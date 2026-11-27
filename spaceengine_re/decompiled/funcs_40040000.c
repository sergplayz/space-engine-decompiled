/* SpaceEngine decompilation, addresses 0x140040000-0x14004ffff */

/* 140040050  FUN_140040050  size=538 */

/* [analysis] engine; 538 bytes, 146 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140040050(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar3 = *param_1;
  lVar7 = (param_1[1] - lVar3) / 0x28;
  if (lVar7 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x28;
  if (0x666666666666666 - (uVar2 >> 1) < uVar2) {
    uVar6 = 0x666666666666666;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x666666666666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar6 * 0x28);
  lVar3 = lVar4 + ((param_2 - lVar3) / 0x28) * 0x28;
  FUN_14001a730(lVar3,param_3);
  *(undefined4 *)(lVar3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  lVar7 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar4;
  if (param_2 != lVar7) {
    FUN_140040270(*param_1,param_2,lVar4);
    lVar7 = param_1[1];
    lVar5 = param_2;
    lVar8 = lVar3 + 0x28;
  }
  FUN_140040270(lVar5,lVar7,lVar8);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar5 = param_1[1];
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x28) {
      FUN_14001b7b0(lVar7);
    }
    lVar7 = *param_1;
    lVar5 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x28) * 0x28)) &&
       (lVar5 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 0x28;
  param_1[2] = lVar4 + uVar6 * 0x28;
  return lVar3;
}



/* 140040270  FUN_140040270  size=108 */

/* [analysis] engine; 108 bytes, 27 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140040270(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 3;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -8) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      uVar2 = puVar3[-2];
      *param_3 = puVar3[-3];
      param_3[1] = uVar2;
      uVar2 = *puVar3;
      param_3[2] = puVar3[-1];
      param_3[3] = uVar2;
      puVar3[-1] = 0;
      param_3 = param_3 + 5;
      *puVar3 = 0xf;
      *(undefined1 *)(puVar3 + -3) = 0;
      *(undefined4 *)((longlong)puVar3 + lVar4 + 8) = *(undefined4 *)(puVar3 + 1);
      puVar1 = puVar3 + 2;
      puVar3 = puVar3 + 5;
    } while (puVar1 != param_2);
  }
  return;
}



/* 1400402e0  FUN_1400402e0  size=5702 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5702 bytes, 880 instrs, 0 branches; text: "SpaceEngine" "SpaceEngine" "%s beta
   | Steam" "0.0.0.0 beta | Steam" "addons" "user-addons"; callers: 1, callees: 4 */

undefined8 * FUN_1400402e0(void)

{
  DAT_140d943f0 = L"SpaceEngine";
  DAT_140d943f8 = "SpaceEngine";
  _DAT_140d94400 = "%s beta | Steam";
  _DAT_140d94408 = (char *)0x0;
  uRam0000000140d94410 = 0;
  _DAT_140d94418 = 0;
  _DAT_140d94420 = 0;
  _DAT_140d94408 = (char *)FUN_14001ae20(0x20);
  _DAT_140d94418 = 0x14;
  _DAT_140d94420 = 0x1f;
  builtin_strncpy(_DAT_140d94408,"0.0.0.0 beta | Steam",0x15);
  uRam0000000140d94430 = 0;
  _DAT_140d94438 = 0;
  DAT_140d94440 = 0xf;
  DAT_140d94428 = 0;
  uRam0000000140d94450 = 0;
  DAT_140d94458 = 0;
  DAT_140d94460 = 7;
  DAT_140d94448 = 0;
  uRam0000000140d94470 = 0;
  DAT_140d94478 = 0;
  DAT_140d94480 = 0xf;
  DAT_140d94468 = 0;
  uRam0000000140d94490 = 0;
  DAT_140d94498 = 0;
  DAT_140d944a0 = 7;
  DAT_140d94488 = 0;
  DAT_140d944a8 = 0;
  _DAT_140d944ac = 0xffffffffffffffff;
  _DAT_140d944b4 = 0xffffffffffffffff;
  uRam0000000140d944c8 = 0;
  _DAT_140d944d0 = 0;
  DAT_140d944d8 = 0xf;
  DAT_140d944c0 = 0;
  _DAT_140d944e0 = 0xffffffffffffffff;
  _DAT_140d944e8 = 0xffffffff;
  uRam0000000140d944f8 = 0;
  _DAT_140d94500 = 4;
  _DAT_140d94508 = 0xf;
  _DAT_140d944f0 = 0x61746164;
  uRam0000000140d94518 = 0;
  _DAT_140d94520 = 6;
  _DAT_140d94528 = 0xf;
  _DAT_140d94510 = 0x736e6f646461;
  _DAT_140d94540 = 0xb;
  _DAT_140d94548 = 0xf;
  _DAT_140d94530 = 0x6464612d72657375;
  _DAT_140d94538 = 0x736e6f;
  uRam0000000140d94558 = 0;
  DAT_140d94560 = 5;
  DAT_140d94568 = 0xf;
  DAT_140d94550 = 0x2f61746164;
  uRam0000000140d94578 = 0;
  _DAT_140d94580 = 7;
  _DAT_140d94588 = 0xf;
  _DAT_140d94570 = 0x2f736e6f646461;
  _DAT_140d945a0 = 0xc;
  _DAT_140d945a8 = 0xf;
  _DAT_140d94590 = 0x6464612d72657375;
  _DAT_140d94598 = 0x2f736e6f;
  _DAT_140d945c0 = 8;
  _DAT_140d945c8 = 0xf;
  _DAT_140d945b0 = 0x73676f6c61746163;
  _DAT_140d945b8 = 0;
  _DAT_140d945e0 = 0xb;
  _DAT_140d945e8 = 0xf;
  _DAT_140d945d0 = 0x6972656d65687065;
  _DAT_140d945d8 = 0x736564;
  uRam0000000140d945f8 = 0;
  _DAT_140d94600 = 6;
  _DAT_140d94608 = 0xf;
  _DAT_140d945f0 = 0x656c61636f6c;
  uRam0000000140d94618 = 0;
  _DAT_140d94620 = 6;
  _DAT_140d94628 = 0xf;
  _DAT_140d94610 = 0x736c65646f6d;
  uRam0000000140d94638 = 0;
  _DAT_140d94640 = 5;
  _DAT_140d94648 = 0xf;
  _DAT_140d94630 = 0x636973756d;
  uRam0000000140d94658 = 0;
  _DAT_140d94660 = 7;
  _DAT_140d94668 = 0xf;
  _DAT_140d94650 = 0x73747069726373;
  uRam0000000140d94678 = 0;
  _DAT_140d94680 = 7;
  _DAT_140d94688 = 0xf;
  _DAT_140d94670 = 0x73726564616873;
  uRam0000000140d94698 = 0;
  _DAT_140d946a0 = 6;
  _DAT_140d946a8 = 0xf;
  _DAT_140d94690 = 0x73646e756f73;
  _DAT_140d946c0 = 8;
  _DAT_140d946c8 = 0xf;
  _DAT_140d946b0 = 0x7365727574786574;
  _DAT_140d946b8 = 0;
  DAT_140d946d0 = 0xffffffff43e6ec80;
  DAT_140d946d8 = 0xfffffff8a7053d00;
  DAT_140d946e0 = 0;
  DAT_140d946e8 = 0;
  _DAT_140d946f0 = 0;
  uRam0000000140d94700 = 0;
  DAT_140d94708 = 0;
  DAT_140d94710 = 0xf;
  DAT_140d946f8 = 0;
  uRam0000000140d94720 = 0;
  _DAT_140d94728 = 0;
  _DAT_140d94730 = 0xf;
  _DAT_140d94718 = 0;
  uRam0000000140d94740 = 0;
  DAT_140d94748 = 0;
  DAT_140d94750 = 0xf;
  DAT_140d94738 = 0;
  uRam0000000140d94760 = 0;
  DAT_140d94768 = 0;
  DAT_140d94770 = 0xf;
  DAT_140d94758 = 0;
  uRam0000000140d94780 = 0;
  _DAT_140d94788 = 0;
  _DAT_140d94790 = 7;
  _DAT_140d94778 = 0;
  uRam0000000140d947a0 = 0;
  DAT_140d947a8 = 7;
  DAT_140d947b0 = 0xf;
  DAT_140d94798 = 0x2f6769666e6f63;
  uRam0000000140d947c0 = 0;
  _DAT_140d947c8 = 5;
  _DAT_140d947d0 = 0xf;
  _DAT_140d947b8 = 0x2f65766173;
  DAT_140d947e8 = 0xe;
  DAT_140d947f0 = 0xf;
  DAT_140d947d8 = 0x6572702f65766173;
  _DAT_140d947e0 = 0x2f7377656976;
  uRam0000000140d94800 = 0;
  _DAT_140d94808 = 5;
  _DAT_140d94810 = 0xf;
  _DAT_140d947f8 = 0x2f61746164;
  uRam0000000140d94820 = 0;
  _DAT_140d94828 = 7;
  _DAT_140d94830 = 0xf;
  _DAT_140d94818 = 0x2f736e6f646461;
  _DAT_140d94838 = (char *)0x0;
  uRam0000000140d94840 = 0;
  _DAT_140d94848 = 0;
  _DAT_140d94850 = 0;
  _DAT_140d94838 = (char *)FUN_14001ae20(0x40);
  _DAT_140d94848 = 0x38;
  _DAT_140d94850 = 0x3f;
  builtin_strncpy(_DAT_140d94838,"%USERPROFILE%/Documents/Cosmographic/SpaceEngine/addons/",0x39);
  DAT_140d94858 = (char *)0x0;
  uRam0000000140d94860 = 0;
  _DAT_140d94868 = 0;
  DAT_140d94870 = 0;
  DAT_140d94858 = (char *)FUN_14001ae20(0x40);
  _DAT_140d94868 = 0x31;
  DAT_140d94870 = 0x3f;
  builtin_strncpy(DAT_140d94858,"%USERPROFILE%/Documents/Cosmographic/SpaceEngine/",0x32);
  DAT_140d94878 = (char *)0x0;
  uRam0000000140d94880 = 0;
  DAT_140d94888 = 0;
  DAT_140d94890 = 0;
  DAT_140d94878 = (char *)FUN_14001ae20(0x20);
  DAT_140d94888 = 0x1c;
  DAT_140d94890 = 0x1f;
  builtin_strncpy(DAT_140d94878,"%APPDATA%/SpaceEngine/cache/",0x1d);
  uRam0000000140d948a0 = 0;
  DAT_140d948a8 = 7;
  DAT_140d948b0 = 0xf;
  DAT_140d94898 = 0x2f6769666e6f63;
  uRam0000000140d948c0 = 0;
  DAT_140d948c8 = 5;
  DAT_140d948d0 = 0xf;
  DAT_140d948b8 = 0x2f65766173;
  DAT_140d948e8 = 0xe;
  DAT_140d948f0 = 0xf;
  DAT_140d948d8 = 0x6572702f65766173;
  _DAT_140d948e0 = 0x2f7377656976;
  _DAT_140d94908 = 0xc;
  DAT_140d94910 = 0xf;
  DAT_140d948f8 = 0x68736e6565726373;
  _DAT_140d94900 = 0x2f73746f;
  DAT_140d94928 = 0xf;
  DAT_140d94930 = 0xf;
  DAT_140d94918 = 0x68736e6565726373;
  _DAT_140d94920 = 0x2f64682d73746f;
  uRam0000000140d94940 = 0;
  DAT_140d94948 = 6;
  DAT_140d94950 = 0xf;
  DAT_140d94938 = 0x2f6f65646976;
  uRam0000000140d94960 = 0;
  _DAT_140d94968 = 5;
  DAT_140d94970 = 0xf;
  DAT_140d94958 = 0x2f73676f6c;
  uRam0000000140d94980 = 0;
  DAT_140d94988 = 7;
  DAT_140d94990 = 0xf;
  DAT_140d94978 = 0x2f74726f707865;
  uRam0000000140d949a0 = 0;
  DAT_140d949a8 = 7;
  DAT_140d949b0 = 0xf;
  DAT_140d94998 = 0x2f74726f706d69;
  _DAT_140d949c8 = 9;
  _DAT_140d949d0 = 0xf;
  _DAT_140d949b8 = 0x706f68736b726f77;
  _DAT_140d949c0 = 0x2f;
  DAT_140d949e8 = 8;
  DAT_140d949f0 = 0xf;
  DAT_140d949d8 = 0x2f73726564616873;
  _DAT_140d949e0 = 0;
  DAT_140d94a08 = 0xf;
  DAT_140d94a10 = 0xf;
  DAT_140d949f8 = 0x2f73726564616873;
  _DAT_140d94a00 = 0x2f726576697264;
  uRam0000000140d94a20 = 0;
  _DAT_140d94a28 = 7;
  _DAT_140d94a30 = 0xf;
  _DAT_140d94a18 = 0x2f736c65646f6d;
  DAT_140d94a38 = (char *)0x0;
  uRam0000000140d94a40 = 0;
  DAT_140d94a48 = 0;
  DAT_140d94a50 = 0;
  DAT_140d94a38 = (char *)FUN_14001ae20(0x20);
  DAT_140d94a48 = 0x10;
  DAT_140d94a50 = 0x1f;
  builtin_strncpy(DAT_140d94a38,"models/galaxies/",0x11);
  DAT_140d94a68 = 0xf;
  DAT_140d94a70 = 0xf;
  DAT_140d94a58 = 0x6e2f736c65646f6d;
  _DAT_140d94a60 = 0x2f65616c756265;
  _DAT_140d94a88 = 0xb;
  _DAT_140d94a90 = 0xf;
  _DAT_140d94a78 = 0x6f6c617461632f23;
  _DAT_140d94a80 = 0x2f7367;
  DAT_140d94aa8 = 0xe;
  DAT_140d94ab0 = 0xf;
  DAT_140d94a98 = 0x656d656870652f23;
  _DAT_140d94aa0 = 0x2f7365646972;
  DAT_140d94ac8 = 9;
  DAT_140d94ad0 = 0xf;
  DAT_140d94ab8 = 0x656c61636f6c2f23;
  _DAT_140d94ac0 = 0x2f;
  DAT_140d94ae8 = 9;
  DAT_140d94af0 = 0xf;
  DAT_140d94ad8 = 0x736c65646f6d2f23;
  _DAT_140d94ae0 = 0x2f;
  DAT_140d94af8 = 0;
  uRam0000000140d94b00 = 0;
  DAT_140d94b08 = 0;
  DAT_140d94b10 = 0;
  FUN_14001ae90(&DAT_140d94af8,"#/music/",8);
  DAT_140d94b18 = 0;
  uRam0000000140d94b20 = 0;
  DAT_140d94b28 = 0;
  DAT_140d94b30 = 0;
  FUN_14001ae90(&DAT_140d94b18,"#/scripts/",10);
  DAT_140d94b38 = 0;
  uRam0000000140d94b40 = 0;
  DAT_140d94b48 = 0;
  DAT_140d94b50 = 0;
  FUN_14001ae90(&DAT_140d94b38,"#/shaders/",10);
  _DAT_140d94b58 = 0;
  uRam0000000140d94b60 = 0;
  _DAT_140d94b68 = 0;
  _DAT_140d94b70 = 0;
  FUN_14001ae90(&DAT_140d94b58,"#/sounds/",9);
  DAT_140d94b78 = 0;
  uRam0000000140d94b80 = 0;
  DAT_140d94b88 = 0;
  DAT_140d94b90 = 0;
  FUN_14001ae90(&DAT_140d94b78,"#/textures/",0xb);
  _DAT_140d94b98 = 0;
  uRam0000000140d94ba0 = 0;
  _DAT_140d94ba8 = 0;
  _DAT_140d94bb0 = 0;
  FUN_14001ae90(&DAT_140d94b98,"#/catalogs/galaxies/",0x14);
  DAT_140d94bb8 = 0;
  uRam0000000140d94bc0 = 0;
  DAT_140d94bc8 = 0;
  DAT_140d94bd0 = 0;
  FUN_14001ae90(&DAT_140d94bb8,"#/catalogs/stars/",0x11);
  _DAT_140d94bd8 = 0;
  uRam0000000140d94be0 = 0;
  _DAT_140d94be8 = 0;
  _DAT_140d94bf0 = 0;
  FUN_14001ae90(&DAT_140d94bd8,"#/catalogs/clusters/",0x14);
  _DAT_140d94bf8 = 0;
  uRam0000000140d94c00 = 0;
  _DAT_140d94c08 = 0;
  _DAT_140d94c10 = 0;
  FUN_14001ae90(&DAT_140d94bf8,"#/catalogs/nebulae/",0x13);
  _DAT_140d94c18 = 0;
  uRam0000000140d94c20 = 0;
  _DAT_140d94c28 = 0;
  _DAT_140d94c30 = 0;
  FUN_14001ae90(&DAT_140d94c18,"#/catalogs/planets/",0x13);
  DAT_140d94c38 = 0;
  uRam0000000140d94c40 = 0;
  DAT_140d94c48 = 0;
  DAT_140d94c50 = 0;
  FUN_14001ae90(&DAT_140d94c38,"#/textures/common/",0x12);
  DAT_140d94c58 = 0;
  uRam0000000140d94c60 = 0;
  DAT_140d94c68 = 0;
  DAT_140d94c70 = 0;
  FUN_14001ae90(&DAT_140d94c58,"#/textures/planets/",0x13);
  DAT_140d94c78 = 0;
  uRam0000000140d94c80 = 0;
  DAT_140d94c88 = 0;
  DAT_140d94c90 = 0;
  FUN_14001ae90(&DAT_140d94c78,"#/textures/terrain/materials/",0x1d);
  _DAT_140d94c98 = 0;
  uRam0000000140d94ca0 = 0;
  _DAT_140d94ca8 = 0;
  _DAT_140d94cb0 = 0;
  FUN_14001ae90(&DAT_140d94c98,"#/textures/terrain/samples/",0x1b);
  DAT_140d94cb8 = 0;
  uRam0000000140d94cc0 = 0;
  DAT_140d94cc8 = 0;
  DAT_140d94cd0 = 0;
  FUN_14001ae90(&DAT_140d94cb8,"#/textures/galaxies/",0x14);
  DAT_140d94cd8 = 0;
  uRam0000000140d94ce0 = 0;
  DAT_140d94ce8 = 0;
  DAT_140d94cf0 = 0;
  FUN_14001ae90(&DAT_140d94cd8,"#/textures/nebulae/",0x13);
  DAT_140d94cf8 = 0;
  uRam0000000140d94d00 = 0;
  DAT_140d94d08 = 0;
  DAT_140d94d10 = 0;
  FUN_14001ae90(&DAT_140d94cf8,"#/textures/spacecraft/",0x16);
  DAT_140d94d18 = 0;
  uRam0000000140d94d20 = 0;
  DAT_140d94d28 = 0;
  DAT_140d94d30 = 0;
  FUN_14001ae90(&DAT_140d94d18,"#/textures/buildings/",0x15);
  DAT_140d94d38 = 0;
  uRam0000000140d94d40 = 0;
  DAT_140d94d48 = 0;
  DAT_140d94d50 = 0;
  FUN_14001ae90(&DAT_140d94d38,"#/textures/flares/",0x12);
  DAT_140d94d58 = 0;
  uRam0000000140d94d60 = 0;
  DAT_140d94d68 = 0;
  DAT_140d94d70 = 0;
  FUN_14001ae90(&DAT_140d94d58,"#/textures/custom/",0x12);
  _DAT_140d94d78 = 0;
  uRam0000000140d94d80 = 0;
  _DAT_140d94d88 = 0;
  _DAT_140d94d90 = 0;
  FUN_14001ae90(&DAT_140d94d78,"#/models/atmospheres/",0x15);
  DAT_140d94d98 = 0;
  uRam0000000140d94da0 = 0;
  DAT_140d94da8 = 0;
  DAT_140d94db0 = 0;
  FUN_14001ae90(&DAT_140d94d98,"#/models/buildings/",0x13);
  _DAT_140d94db8 = 0;
  uRam0000000140d94dc0 = 0;
  _DAT_140d94dc8 = 0;
  _DAT_140d94dd0 = 0;
  FUN_14001ae90(&DAT_140d94db8,"#/models/galaxies/",0x12);
  _DAT_140d94dd8 = 0;
  uRam0000000140d94de0 = 0;
  _DAT_140d94de8 = 0;
  _DAT_140d94df0 = 0;
  FUN_14001ae90(&DAT_140d94dd8,"#/models/nebulae/",0x11);
  _DAT_140d94df8 = 0;
  uRam0000000140d94e00 = 0;
  _DAT_140d94e08 = 0;
  _DAT_140d94e10 = 0;
  FUN_14001ae90(&DAT_140d94df8,"#/models/custom/",0x10);
  _DAT_140d94e18 = 0;
  uRam0000000140d94e20 = 0;
  _DAT_140d94e28 = 0;
  _DAT_140d94e30 = 0;
  FUN_14001ae90(&DAT_140d94e18,"#/models/planets/",0x11);
  _DAT_140d94e38 = 0;
  uRam0000000140d94e40 = 0;
  _DAT_140d94e48 = 0;
  _DAT_140d94e50 = 0;
  FUN_14001ae90(&DAT_140d94e38,"#/models/spacecraft/",0x14);
  _DAT_140d94e58 = 0;
  uRam0000000140d94e60 = 0;
  _DAT_140d94e68 = 0;
  _DAT_140d94e70 = 0;
  FUN_14001ae90(&DAT_140d94e58,"#/sounds/spacecraft/",0x14);
  DAT_140d94e78 = 0;
  uRam0000000140d94e80 = 0;
  DAT_140d94e88 = 0;
  DAT_140d94e90 = 0;
  FUN_14001ae90(&DAT_140d94e78,"#/sounds/menu/",0xe);
  DAT_140d94e98 = 0;
  uRam0000000140d94ea0 = 0;
  _DAT_140d94ea8 = 0;
  DAT_140d94eb0 = 0;
  FUN_14001ae90(&DAT_140d94e98,"main-def.cfg",0xc);
  DAT_140d94eb8 = 0;
  uRam0000000140d94ec0 = 0;
  _DAT_140d94ec8 = 0;
  DAT_140d94ed0 = 0;
  FUN_14001ae90(&DAT_140d94eb8,"main-user.cfg",0xd);
  _DAT_140d94ed8 = 0;
  uRam0000000140d94ee0 = 0;
  _DAT_140d94ee8 = 0;
  _DAT_140d94ef0 = 0;
  FUN_14001ae90(&DAT_140d94ed8,"main-update.cfg",0xf);
  DAT_140d94ef8 = 0;
  _DAT_140d94f00 = 0;
  _DAT_140d94f08 = 0;
  DAT_140d94f10 = 0;
  FUN_14001ae90(&DAT_140d94ef8,"save-def.cfg",0xc);
  DAT_140d94f18 = 0;
  uRam0000000140d94f20 = 0;
  _DAT_140d94f28 = 0;
  DAT_140d94f30 = 0;
  FUN_14001ae90(&DAT_140d94f18,"save-user.cfg",0xd);
  DAT_140d94f38 = 0;
  uRam0000000140d94f40 = 0;
  DAT_140d94f48 = 0;
  DAT_140d94f50 = 0;
  FUN_14001ae90(&DAT_140d94f38,"places-def.cfg",0xe);
  _DAT_140d94f58 = 0;
  uRam0000000140d94f60 = 0;
  DAT_140d94f68 = 0;
  _DAT_140d94f70 = 0;
  FUN_14001ae90(&DAT_140d94f58,"places-user.cfg",0xf);
  _DAT_140d94f78 = 0;
  uRam0000000140d94f80 = 0;
  _DAT_140d94f88 = 0;
  _DAT_140d94f90 = 0;
  FUN_14001ae90(&DAT_140d94f78,"ffmpeg.cfg",10);
  DAT_140d94f98 = 0;
  uRam0000000140d94fa0 = 0;
  _DAT_140d94fa8 = 0;
  DAT_140d94fb0 = 0;
  FUN_14001ae90(&DAT_140d94f98,"keys.cfg",8);
  FUN_14001af50(&DAT_140d94fb8,"spacecraft.cfg");
  FUN_14001af50(&DAT_140d94fd8,"journal.cfg");
  FUN_14001af50(&DAT_140d94ff8,"console.cfg");
  FUN_14001af50(&DAT_140d95018,"addons.cfg");
  FUN_14001af50(&DAT_140d95038,"se.log");
  FUN_14001af50(&DAT_140d95058,"shader.log");
  FUN_14001af50(&DAT_140d95078,"paths-def.cfg");
  FUN_14001af50(&DAT_140d95098,"paths-port.cfg");
  FUN_14001b4b0(&DAT_140d950b8);
  DAT_140d950d8 = 1;
  FUN_14001af50(&DAT_140d950e0,"spacecraft/");
  FUN_14001af50(&DAT_140d95100,"addons/scripts/");
  FUN_14001b4b0(&DAT_140d95120);
  return &DAT_140d943f0;
}



/* 140041930  FUN_140041930  size=1160 */

/* [analysis] engine; 1160 bytes, 198 instrs, 0 branches; callers: 1, callees: 4 */

void FUN_140041930(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xd30);
  FUN_14001b7b0(param_1 + 0xd10);
  FUN_14001b7b0(param_1 + 0xcf0);
  FUN_14001b7b0(param_1 + 0xcc8);
  FUN_14001b7b0(param_1 + 0xca8);
  FUN_14001b7b0(param_1 + 0xc88);
  FUN_14001b7b0(param_1 + 0xc68);
  FUN_14001b7b0(param_1 + 0xc48);
  FUN_14001b7b0(param_1 + 0xc28);
  FUN_14001b7b0(param_1 + 0xc08);
  FUN_14001b7b0(param_1 + 0xbe8);
  FUN_14001b7b0(param_1 + 0xbc8);
  FUN_14001b7b0(param_1 + 0xba8);
  FUN_14001b7b0(param_1 + 0xb88);
  FUN_14001b7b0(param_1 + 0xb68);
  FUN_14001b7b0(param_1 + 0xb48);
  FUN_14001b7b0(param_1 + 0xb28);
  FUN_14001b7b0(param_1 + 0xb08);
  FUN_14001b7b0(param_1 + 0xae8);
  FUN_14001b7b0(param_1 + 0xac8);
  FUN_14001b7b0(param_1 + 0xaa8);
  FUN_14001b7b0(param_1 + 0xa88);
  FUN_14001b7b0(param_1 + 0xa68);
  FUN_14001b7b0(param_1 + 0xa48);
  FUN_14001b7b0(param_1 + 0xa28);
  FUN_14001b7b0(param_1 + 0xa08);
  FUN_14001b7b0(param_1 + 0x9e8);
  FUN_14001b7b0(param_1 + 0x9c8);
  FUN_14001b7b0(param_1 + 0x9a8);
  FUN_14001b7b0(param_1 + 0x988);
  FUN_14001b7b0(param_1 + 0x968);
  FUN_14001b7b0(param_1 + 0x948);
  FUN_14001b7b0(param_1 + 0x928);
  FUN_14001b7b0(param_1 + 0x908);
  FUN_14001b7b0(param_1 + 0x8e8);
  FUN_14001b7b0(param_1 + 0x8c8);
  FUN_14001b7b0(param_1 + 0x8a8);
  FUN_14001b7b0(param_1 + 0x888);
  FUN_14001b7b0(param_1 + 0x868);
  FUN_14001b7b0(param_1 + 0x848);
  FUN_14001b7b0(param_1 + 0x828);
  FUN_14001b7b0(param_1 + 0x808);
  FUN_14001b7b0(param_1 + 0x7e8);
  FUN_14001b7b0(param_1 + 0x7c8);
  FUN_14001b7b0(param_1 + 0x7a8);
  FUN_14001b7b0(param_1 + 0x788);
  FUN_14001b7b0(param_1 + 0x768);
  FUN_14001b7b0(param_1 + 0x748);
  FUN_14001b7b0(param_1 + 0x728);
  FUN_14001b7b0(param_1 + 0x708);
  FUN_14001b7b0(param_1 + 0x6e8);
  FUN_14001b7b0(param_1 + 0x6c8);
  FUN_14001b7b0(param_1 + 0x6a8);
  FUN_14001b7b0(param_1 + 0x688);
  FUN_14001b7b0(param_1 + 0x668);
  FUN_14001b7b0(param_1 + 0x648);
  FUN_14001b7b0(param_1 + 0x628);
  FUN_14001b7b0(param_1 + 0x608);
  FUN_14001b7b0(param_1 + 0x5e8);
  FUN_14001b7b0(param_1 + 0x5c8);
  FUN_14001b7b0(param_1 + 0x5a8);
  FUN_14001b7b0(param_1 + 0x588);
  FUN_14001b7b0(param_1 + 0x568);
  FUN_14001b7b0(param_1 + 0x548);
  FUN_14001b7b0(param_1 + 0x528);
  FUN_14001b7b0(param_1 + 0x508);
  FUN_14001b7b0(param_1 + 0x4e8);
  FUN_14001b7b0(param_1 + 0x4c8);
  FUN_14001b7b0(param_1 + 0x4a8);
  FUN_14001b7b0(param_1 + 0x488);
  FUN_14001b7b0(param_1 + 0x468);
  FUN_14001b7b0(param_1 + 0x448);
  FUN_14001b7b0(param_1 + 0x428);
  FUN_14001b7b0(param_1 + 0x408);
  FUN_14001b7b0(param_1 + 1000);
  FUN_14001b7b0(param_1 + 0x3c8);
  FUN_14001b7b0(param_1 + 0x3a8);
  FUN_14001b890(param_1 + 0x388);
  FUN_14001b7b0(param_1 + 0x368);
  FUN_14001b7b0(param_1 + 0x348);
  FUN_14001b7b0(param_1 + 0x328);
  FUN_14001b7b0(param_1 + 0x308);
  FUN_140042b00(param_1 + 0x2f0);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1c0),0x20,9,thunk_FUN_14001b7b0);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x160),0x20,3,thunk_FUN_14001b7b0);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x100),0x20,3,thunk_FUN_14001b7b0);
  FUN_14001b7b0(param_1 + 0xd0);
  FUN_14001b890(param_1 + 0x98);
  FUN_14001b7b0(param_1 + 0x78);
  FUN_14001b890(param_1 + 0x58);
  FUN_14001b7b0(param_1 + 0x38);
  FUN_14001b7b0(param_1 + 0x18);
  return;
}



/* 140041dc0  FUN_140041dc0  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140041dc0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x40);
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140041df0  FUN_140041df0  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 0 branches; callers: 2, callees: 2 */

int FUN_140041df0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_140135528(*puVar2,param_1,0x2800,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 140041e50  FUN_140041e50  size=137 */

/* [analysis] engine; 137 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_140041e50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x24) * 0x24)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140041ee0  FUN_140041ee0  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 2 branches; callers: 23, callees: 1 */

void FUN_140041ee0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_14001b7b0(lVar2 + 0x40);
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b7b0(lVar2);
      lVar2 = lVar2 + 0x78;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}



/* 140041f40  FUN_140041f40  size=210 */

/* [analysis] engine; 210 bytes, 58 instrs, 5 branches; api: FUN_14014aa00; callers: 30, callees: 2
    */

void FUN_140041f40(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[1];
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x78) {
      FUN_14001b7b0(lVar2 + 0x40);
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b7b0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((lVar1 >> 6) - (lVar1 >> 0x3f)) * 0x78)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar3);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140042020  FUN_140042020  size=124 */

/* [analysis] engine; 124 bytes, 38 instrs, 6 branches; api: FUN_1400a3d30; callers: 2, callees: 0
    */

ulonglong FUN_140042020(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar4 = 0xffffffffffffffff;
  do {
    uVar4 = uVar4 + 1;
  } while (*(short *)(param_2 + uVar4 * 2) != 0);
  uVar2 = param_1[2];
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if ((uVar4 <= uVar2) && (param_3 <= uVar2 - uVar4)) {
    if (uVar4 == 0) {
      return param_3;
    }
    lVar1 = (longlong)param_1 + uVar2 * 2;
    lVar3 = thunk_FUN_1400a3d30((longlong)param_1 + param_3 * 2,lVar1,param_2);
    if (lVar3 != lVar1) {
      return lVar3 - (longlong)param_1 >> 1;
    }
  }
  return 0xffffffffffffffff;
}



/* 1400420a0  FUN_1400420a0  size=117 */

/* [analysis] engine; 117 bytes, 37 instrs, 6 branches; api: FUN_1400a3b40; callers: 7, callees: 0
    */

ulonglong FUN_1400420a0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar2 = param_1[2];
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if ((uVar1 <= uVar2) && (param_3 <= uVar2 - uVar1)) {
    if (uVar1 == 0) {
      return param_3;
    }
    lVar3 = thunk_FUN_1400a3b40((longlong)param_1 + param_3,uVar2 + (longlong)param_1,param_2);
    if (lVar3 != uVar2 + (longlong)param_1) {
      return lVar3 - (longlong)param_1;
    }
  }
  return 0xffffffffffffffff;
}



/* 140042120  FUN_140042120  size=353 */

/* [analysis] engine; 353 bytes, 96 instrs, 7 branches; callers: 3, callees: 7 */

longlong FUN_140042120(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar2 = param_1[1];
  if (lVar2 == param_1[2]) {
    lVar8 = lVar2 - *param_1 >> 5;
    if (lVar8 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    uVar1 = lVar8 + 1;
    uVar4 = param_1[2] - *param_1 >> 5;
    if (0x7ffffffffffffff - (uVar4 >> 1) < uVar4) {
      uVar7 = 0x7ffffffffffffff;
    }
    else {
      uVar4 = (uVar4 >> 1) + uVar4;
      uVar7 = uVar1;
      if (uVar1 <= uVar4) {
        uVar7 = uVar4;
      }
      if (0x7ffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    lVar3 = FUN_14001ae20(uVar7 << 5);
    lVar9 = lVar8 * 0x20 + lVar3;
    lVar8 = lVar9 + 0x20;
    local_58 = param_1;
    local_50 = lVar3;
    local_48 = uVar7;
    local_40 = lVar8;
    local_38 = lVar8;
    FUN_14001a730(lVar9,param_2);
    lVar6 = param_1[1];
    lVar5 = *param_1;
    lVar10 = lVar3;
    local_40 = lVar9;
    if (lVar2 != lVar6) {
      FUN_140042870(*param_1,lVar2,lVar3);
      lVar6 = param_1[1];
      lVar5 = lVar2;
      lVar10 = lVar8;
      local_40 = lVar3;
    }
    FUN_140042870(lVar5,lVar6,lVar10);
    local_50 = 0;
    FUN_140042a30(param_1,lVar3,uVar1,uVar7);
    FUN_140042990(&local_58);
  }
  else {
    FUN_14001a730(lVar2);
    lVar9 = param_1[1];
    param_1[1] = lVar9 + 0x20;
  }
  return lVar9;
}



/* 140042290  FUN_140042290  size=106 */

/* [analysis] engine; 106 bytes, 35 instrs, 4 branches; api: FUN_1400a3d30; callers: 1, callees: 0
    */

ulonglong FUN_140042290(longlong param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                       ulonglong param_5)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((param_5 <= param_2) && (param_3 <= param_2 - param_5)) {
    if (param_5 == 0) {
      return param_3;
    }
    lVar1 = param_1 + param_2 * 2;
    lVar2 = thunk_FUN_1400a3d30(param_1 + param_3 * 2,lVar1,param_4);
    if (lVar2 != lVar1) {
      return lVar2 - param_1 >> 1;
    }
  }
  return 0xffffffffffffffff;
}



/* 140042300  FUN_140042300  size=486 */

/* [analysis] engine; 486 bytes, 134 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

undefined4 * FUN_140042300(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar4 = *param_1;
  lVar11 = (param_2 - lVar4) / 0x12 + (param_2 - lVar4 >> 0x3f);
  lVar12 = (param_1[1] - lVar4) / 0x24;
  if (lVar12 == 0x71c71c71c71c71c) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar12 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x24;
  if (0x71c71c71c71c71c - (uVar3 >> 1) < uVar3) {
    uVar9 = 0x71c71c71c71c71c;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar9 = uVar1;
    if (uVar1 <= uVar3) {
      uVar9 = uVar3;
    }
    if (0x71c71c71c71c71c < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar8 = (undefined4 *)FUN_14001ae20(uVar9 * 0x24);
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  puVar2 = puVar8 + ((lVar11 >> 1) - (lVar11 >> 0x3f)) * 9;
  *puVar2 = *param_3;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  uVar5 = param_3[5];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  puVar2[4] = param_3[4];
  puVar2[5] = uVar5;
  puVar2[6] = uVar6;
  puVar2[7] = uVar7;
  puVar2[8] = param_3[8];
  lVar4 = *param_1;
  if (param_2 == param_1[1]) {
    lVar12 = param_1[1] - lVar4;
    puVar10 = puVar8;
    param_2 = lVar4;
  }
  else {
    FUN_1405f3b80(puVar8,lVar4,param_2 - lVar4);
    puVar10 = puVar2 + 9;
    lVar12 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar10,param_2,lVar12);
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar12 = lVar4;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x24) * 0x24)) &&
       (lVar12 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar12);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + uVar1 * 9);
  param_1[2] = (longlong)(puVar8 + uVar9 * 9);
  return puVar2;
}



/* 1400424f0  FUN_1400424f0  size=602 */

/* [analysis] engine; 602 bytes, 164 instrs, 10 branches; api: FUN_14014aa00; callers: 5, callees: 7
    */

longlong FUN_1400424f0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar4 = *param_1;
  lVar7 = (param_2 - lVar4) + SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_2 - lVar4),8);
  lVar3 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar4),8) +
          (param_1[1] - lVar4);
  lVar3 = (lVar3 >> 6) - (lVar3 >> 0x3f);
  if (lVar3 == 0x222222222222222) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar3 + 1;
  lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[2] - lVar4),8) +
          (param_1[2] - lVar4);
  uVar5 = (lVar4 >> 6) - (lVar4 >> 0x3f);
  if (0x222222222222222 - (uVar5 >> 1) < uVar5) {
    uVar6 = 0x222222222222222;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar6 = uVar1;
    if (uVar1 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x222222222222222 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar6 * 0x78);
  lVar8 = ((lVar7 >> 6) - (lVar7 >> 0x3f)) * 0x78 + lVar2;
  FUN_14001a730(lVar8,param_3);
  FUN_14001a730(lVar8 + 0x20,param_3 + 0x20);
  FUN_14001a730(lVar8 + 0x40,param_3 + 0x40);
  *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(param_3 + 0x60);
  *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(param_3 + 0x68);
  *(undefined4 *)(lVar8 + 0x70) = *(undefined4 *)(param_3 + 0x70);
  lVar7 = param_1[1];
  lVar4 = *param_1;
  lVar3 = lVar2;
  if (param_2 != lVar7) {
    FUN_140042750(*param_1,param_2,lVar2);
    lVar7 = param_1[1];
    lVar4 = param_2;
    lVar3 = lVar8 + 0x78;
  }
  FUN_140042750(lVar4,lVar7,lVar3);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar4 = param_1[1];
    for (; lVar7 != lVar4; lVar7 = lVar7 + 0x78) {
      FUN_14001b7b0(lVar7 + 0x40);
      FUN_14001b7b0(lVar7 + 0x20);
      FUN_14001b7b0(lVar7);
    }
    lVar7 = *param_1;
    lVar3 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[2] - lVar7),8) +
            (param_1[2] - lVar7);
    lVar4 = lVar7;
    if ((0xfff < (ulonglong)(((lVar3 >> 6) - (lVar3 >> 0x3f)) * 0x78)) &&
       (lVar4 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = uVar1 * 0x78 + lVar2;
  param_1[2] = uVar6 * 0x78 + lVar2;
  return lVar8;
}



/* 140042750  FUN_140042750  size=277 */

/* [analysis] engine; 277 bytes, 53 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140042750(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 7;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -0x28) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -0x20) = 0;
      uVar2 = puVar3[-6];
      *param_3 = puVar3[-7];
      param_3[1] = uVar2;
      uVar2 = puVar3[-4];
      param_3[2] = puVar3[-5];
      param_3[3] = uVar2;
      puVar3[-5] = 0;
      param_3 = param_3 + 0xf;
      puVar3[-4] = 0xf;
      *(undefined1 *)(puVar3 + -7) = 0;
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + -0x18);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -8) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      uVar2 = puVar3[-2];
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + -0x18);
      *puVar1 = puVar3[-3];
      puVar1[1] = uVar2;
      uVar2 = *puVar3;
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + -8);
      *puVar1 = puVar3[-1];
      puVar1[1] = uVar2;
      puVar3[-1] = 0;
      *puVar3 = 0xf;
      *(undefined1 *)(puVar3 + -3) = 0;
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 8);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x18) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x20) = 0;
      uVar2 = puVar3[2];
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 8);
      *puVar1 = puVar3[1];
      puVar1[1] = uVar2;
      uVar2 = puVar3[4];
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 0x18);
      *puVar1 = puVar3[3];
      puVar1[1] = uVar2;
      puVar3[3] = 0;
      puVar3[4] = 0xf;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x28) = puVar3[5];
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x30) = puVar3[6];
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x38) = *(undefined4 *)(puVar3 + 7);
      puVar1 = puVar3 + 8;
      puVar3 = puVar3 + 0xf;
    } while (puVar1 != param_2);
  }
  return;
}



/* 140042870  FUN_140042870  size=99 */

/* [analysis] engine; 99 bytes, 25 instrs, 2 branches; callers: 4, callees: 0 */

void FUN_140042870(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 3;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -8) = 0;
      puVar1 = puVar3 + 1;
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      uVar2 = puVar3[-2];
      *param_3 = puVar3[-3];
      param_3[1] = uVar2;
      uVar2 = *puVar3;
      param_3[2] = puVar3[-1];
      param_3[3] = uVar2;
      puVar3[-1] = 0;
      param_3 = param_3 + 4;
      *puVar3 = 0xf;
      *(undefined1 *)(puVar3 + -3) = 0;
      puVar3 = puVar3 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



/* 1400428e0  FUN_1400428e0  size=166 */

/* [analysis] engine; 166 bytes, 45 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1400428e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
    FUN_14001b7b0(lVar2 + 0x40);
    FUN_14001b7b0(lVar2 + 0x20);
    FUN_14001b7b0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x78)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140042990  FUN_140042990  size=151 */

/* [analysis] engine; 151 bytes, 42 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140042990(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    FUN_14001b7b0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x20)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140042a30  FUN_140042a30  size=196 */

/* [analysis] engine; 196 bytes, 57 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140042a30(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
      FUN_14001b7b0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar1);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x20 + param_2;
  param_1[2] = param_4 * 0x20 + param_2;
  return;
}



/* 140042b00  FUN_140042b00  size=155 */

/* [analysis] engine; 155 bytes, 46 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140042b00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
      FUN_14001b7b0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140042ba0  FUN_140042ba0  size=125 */

/* [analysis] engine; 125 bytes, 34 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_140042ba0(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[1] * param_1[1] + *param_1 * *param_1 + param_1[2] * param_1[2];
  if (0.0 < fVar1) {
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1405eeca0(fVar1);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    fVar1 = 1.0 / fVar1;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
  }
  return;
}



/* 140042c20  FUN_140042c20  size=93 */

/* [analysis] engine; 93 bytes, 27 instrs, 0 branches; callers: 15, callees: 2 */

int FUN_140042c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (ulonglong *)FUN_14001af90();
  iVar1 = FUN_1401352d4(*puVar2 | 1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 140042c80  FUN_140042c80  size=68 */

/* [analysis] engine; 68 bytes, 22 instrs, 0 branches; callers: 5, callees: 2 */

void FUN_140042c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)FUN_14001af90();
  FUN_1401351b0(*puVar1,param_1,param_2,0,&local_res18);
  return;
}



/* 140042cd0  FUN_140042cd0  size=620 */

/* [analysis] engine; 620 bytes, 164 instrs, 12 branches; api: FUN_14014aa00; callers: 4, callees: 7
    */

longlong FUN_140042cd0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = *param_1;
  lVar4 = (param_2 - lVar7) / 0x36 + (param_2 - lVar7 >> 0x3f);
  lVar6 = (param_1[1] - lVar7) / 0x6c0;
  uVar5 = 0x25ed097b425ed0;
  if (lVar6 == 0x25ed097b425ed0) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (param_1[2] - lVar7) / 0x6c0;
  if (uVar2 <= 0x25ed097b425ed0 - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x25ed097b425ed0 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar3 = FUN_14001ae20(uVar5 * 0x6c0);
  lVar8 = ((lVar4 >> 5) - (lVar4 >> 0x3f)) * 0x6c0 + lVar3;
  FUN_140043050(lVar8,param_3);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar4 = lVar3;
  if (param_2 == lVar7) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x6c0) {
      FUN_140043050(lVar4,lVar6);
      lVar4 = lVar4 + 0x6c0;
    }
  }
  else {
    FUN_140042f40(lVar6,param_2,lVar3,param_1);
    FUN_140042f40(param_2,param_1[1],lVar8 + 0x6c0);
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar6 = param_1[1];
    for (; lVar7 != lVar6; lVar7 = lVar7 + 0x6c0) {
      FUN_140043500(lVar7);
    }
    lVar7 = *param_1;
    lVar6 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x6c0) * 0x6c0)) &&
       (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar3;
  param_1[1] = uVar1 * 0x6c0 + lVar3;
  param_1[2] = uVar5 * 0x6c0 + lVar3;
  return lVar8;
}



/* 140042f40  FUN_140042f40  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_140042f40(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x6c0) {
    FUN_140043050(param_3,param_1);
    param_3 = param_3 + 0x6c0;
  }
  return param_3;
}



/* 140042fb0  FUN_140042fb0  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140042fb0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x6c0) {
    FUN_140043500(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x6c0)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140043050  FUN_140043050  size=1134 */

/* [analysis] engine; 1134 bytes, 207 instrs, 1 branches; callers: 7, callees: 1 */

longlong FUN_140043050(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  FUN_14001a730();
  FUN_14001a730(param_1 + 0x20,param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  FUN_14001a730(param_1 + 0x58,param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  FUN_14001a730(param_1 + 0x90,param_2 + 0x90);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  FUN_14001a730(param_1 + 200,param_2 + 200);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0xfc);
  FUN_14001a730(param_1 + 0x100,param_2 + 0x100);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_2 + 0x124);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_2 + 0x134);
  FUN_14001a730(param_1 + 0x138,param_2 + 0x138);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x158);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_2 + 0x168);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_2 + 0x16c);
  FUN_14001a730(param_1 + 0x170,param_2 + 0x170);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_2 + 400);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_2 + 0x194);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_2 + 0x1a4);
  FUN_14001a730(param_1 + 0x1a8,param_2 + 0x1a8);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_2 + 0x1c8);
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_2 + 0x1cc);
  *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_2 + 0x1d8);
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x1dc);
  FUN_14001a730(param_1 + 0x1e0,param_2 + 0x1e0);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x200);
  *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_2 + 0x204);
  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_2 + 0x208);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_2 + 0x210);
  *(undefined8 *)(param_1 + 0x214) = *(undefined8 *)(param_2 + 0x214);
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_2 + 0x21c);
  *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_2 + 0x220);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_2 + 0x228);
  *(undefined8 *)(param_1 + 0x22c) = *(undefined8 *)(param_2 + 0x22c);
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_2 + 0x234);
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_2 + 0x238);
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_2 + 0x23c);
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x240);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_2 + 0x244);
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 0x248);
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_2 + 0x24c);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_2 + 0x250);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_2 + 0x254);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_2 + 600);
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_2 + 0x25c);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_2 + 0x260);
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_2 + 0x264);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_2 + 0x268);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_2 + 0x26c);
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_2 + 0x270);
  *(undefined2 *)(param_1 + 0x274) = *(undefined2 *)(param_2 + 0x274);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_2 + 0x278);
  lVar5 = 8;
  puVar2 = (undefined8 *)(param_1 + 0x280);
  puVar3 = (undefined8 *)(param_2 + 0x280);
  do {
    puVar6 = puVar3;
    puVar4 = puVar2;
    uVar1 = puVar6[1];
    *puVar4 = *puVar6;
    puVar4[1] = uVar1;
    uVar1 = puVar6[3];
    puVar4[2] = puVar6[2];
    puVar4[3] = uVar1;
    uVar1 = puVar6[5];
    puVar4[4] = puVar6[4];
    puVar4[5] = uVar1;
    uVar1 = puVar6[7];
    puVar4[6] = puVar6[6];
    puVar4[7] = uVar1;
    uVar1 = puVar6[9];
    puVar4[8] = puVar6[8];
    puVar4[9] = uVar1;
    uVar1 = puVar6[0xb];
    puVar4[10] = puVar6[10];
    puVar4[0xb] = uVar1;
    uVar1 = puVar6[0xd];
    puVar4[0xc] = puVar6[0xc];
    puVar4[0xd] = uVar1;
    uVar1 = puVar6[0xf];
    puVar4[0xe] = puVar6[0xe];
    puVar4[0xf] = uVar1;
    lVar5 = lVar5 + -1;
    puVar2 = puVar4 + 0x10;
    puVar3 = puVar6 + 0x10;
  } while (lVar5 != 0);
  uVar1 = puVar6[0x11];
  puVar4[0x10] = puVar6[0x10];
  puVar4[0x11] = uVar1;
  uVar1 = puVar6[0x13];
  puVar4[0x12] = puVar6[0x12];
  puVar4[0x13] = uVar1;
  uVar1 = puVar6[0x15];
  puVar4[0x14] = puVar6[0x14];
  puVar4[0x15] = uVar1;
  uVar1 = puVar6[0x17];
  puVar4[0x16] = puVar6[0x16];
  puVar4[0x17] = uVar1;
  return param_1;
}



/* 1400434c0  FUN_1400434c0  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1400434c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x6c0) {
    FUN_140043500(lVar2);
  }
  return;
}



/* 140043500  FUN_140043500  size=124 */

/* [analysis] engine; 124 bytes, 25 instrs, 0 branches; callers: 6, callees: 1 */

void FUN_140043500(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x1e0);
  FUN_14001b7b0(param_1 + 0x1a8);
  FUN_14001b7b0(param_1 + 0x170);
  FUN_14001b7b0(param_1 + 0x138);
  FUN_14001b7b0(param_1 + 0x100);
  FUN_14001b7b0(param_1 + 200);
  FUN_14001b7b0(param_1 + 0x90);
  FUN_14001b7b0(param_1 + 0x58);
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140043580  FUN_140043580  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140043580(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x6c0) {
      FUN_140043500(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x6c0) * 0x6c0)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140043650  FUN_140043650  size=62 */

/* [analysis] engine; 62 bytes, 17 instrs, 0 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

__uint64 * FUN_140043650(void *param_1)

{
  __uint64 *p_Var1;
  
  p_Var1 = (__uint64 *)((longlong)param_1 + -8);
  _eh_vector_destructor_iterator_(param_1,0x90,*p_Var1,FUN_14048dab0);
  thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x90 + 8);
  return p_Var1;
}



/* 140043690  FUN_140043690  size=55 */

/* [analysis] engine; 55 bytes, 15 instrs, 0 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

__uint64 * FUN_140043690(void *param_1)

{
  __uint64 *p_Var1;
  
  p_Var1 = (__uint64 *)((longlong)param_1 + -8);
  _eh_vector_destructor_iterator_(param_1,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_14048d110);
  thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
  return p_Var1;
}



/* 1400436d0  FUN_1400436d0  size=196 */

/* [analysis] engine; 196 bytes, 54 instrs, 4 branches; callers: 3, callees: 1 */

undefined8 * FUN_1400436d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,puVar2,param_2[2]);
  }
  uVar1 = param_2[5];
  plVar3 = param_2 + 0xd;
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  param_1[6] = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined8 *)((longlong)param_1 + 0x3c) = *(undefined8 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x44);
  param_1[9] = param_2[9];
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_2 + 100);
  if (param_1 + 0xd != plVar3) {
    if (0xf < (ulonglong)param_2[0x10]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140019160(param_1 + 0xd,plVar3,param_2[0xf]);
  }
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  return param_1;
}



/* 1400437a0  FUN_1400437a0  size=130 */

/* [analysis] engine; 130 bytes, 37 instrs, 2 branches; callers: 3, callees: 1 */

undefined8 * FUN_1400437a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,puVar2,param_2[2]);
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar1 = param_2[6];
  param_1[5] = param_2[5];
  param_1[6] = uVar1;
  param_1[7] = param_2[7];
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)((longlong)param_1 + 0x44) = *(undefined8 *)((longlong)param_2 + 0x44);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
  param_1[10] = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  uVar1 = *(undefined8 *)((longlong)param_2 + 100);
  *(undefined8 *)((longlong)param_1 + 0x5c) = *(undefined8 *)((longlong)param_2 + 0x5c);
  *(undefined8 *)((longlong)param_1 + 100) = uVar1;
  return param_1;
}



/* 140043830  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor  size=116 */

/* [analysis] engine; 116 bytes, 29 instrs, 0 branches; callers: 1, callees: 2 */

void std::basic_istream<char,std::char_traits<char>_>::
     basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor(longlong *param_1)

{
                    /* inlined constructor or destructor (approx location) for
                       std::basic_ifstream<char,std::char_traits<char>_> */
  *(basic_ifstream<char,std::char_traits<char>_>_vftable **)
   ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) =
       &basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  basic_filebuf<char,std::char_traits<char>_>::~basic_filebuf<char,std::char_traits<char>_>
            ((basic_filebuf<char,std::char_traits<char>_> *)(param_1 + 2));
                    /* inlined constructor or destructor (approx location) for
                       std::basic_istream<char,std::char_traits<char>_> */
  *(basic_istream<char,std::char_traits<char>_>_vftable **)
   ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &vftable;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
                    /* inlined constructor or destructor (approx location) for std::ios_base */
  *(ios_base_vftable **)(param_1 + 0x16) = &ios_base::vftable;
  ios_base::_Ios_base_dtor((ios_base *)(param_1 + 0x16));
  return;
}



/* 1400438c0  FUN_1400438c0  size=73 */

/* [analysis] engine; 73 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400438c0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xa0);
  FUN_14001b7b0(param_1 + 0x80);
  FUN_14001b7b0(param_1 + 0x60);
  FUN_14001b7b0(param_1 + 0x40);
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140043910  FUN_140043910  size=376 */

/* [analysis] engine; 376 bytes, 86 instrs, 0 branches; callers: 6, callees: 3 */

undefined8 FUN_140043910(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  
  uVar1 = *param_2;
  fVar2 = (float)FUN_1405ea8a0(uVar1);
  fVar3 = (float)FUN_1405ee1b0(uVar1);
  uVar1 = param_2[1];
  fVar4 = (float)FUN_1405ea8a0(uVar1);
  fVar5 = (float)FUN_1405ee1b0(uVar1);
  uVar1 = param_2[2];
  fVar6 = (float)FUN_1405ea8a0(uVar1);
  fVar7 = (float)FUN_1405ee1b0(uVar1);
  local_94 = fVar7 * fVar4;
  local_98 = fVar6 * fVar4;
  local_90 = -fVar5;
  local_8c = fVar6 * fVar5 * fVar3 - fVar7 * fVar2;
  local_88 = fVar6 * fVar2 + fVar7 * fVar5 * fVar3;
  local_84 = fVar4 * fVar3;
  local_78 = fVar4 * fVar2;
  local_80 = fVar7 * fVar3 + fVar6 * fVar5 * fVar2;
  local_7c = fVar7 * fVar5 * fVar2 - fVar6 * fVar3;
  FUN_14001ba70(param_1,&local_98);
  return param_1;
}



/* 140043a90  FUN_140043a90  size=225 */

/* [analysis] engine; 225 bytes, 52 instrs, 3 branches; callers: 6, callees: 4 */

undefined4 * FUN_140043a90(undefined4 *param_1,undefined8 param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined1 local_58 [80];
  
  pfVar1 = (float *)FUN_1400477f0(param_2,local_58);
  fVar3 = pfVar1[2];
  fVar6 = -1.0;
  if ((-1.0 <= fVar3) && (fVar6 = 1.0, fVar3 <= 1.0)) {
    fVar6 = fVar3;
  }
  uVar2 = FUN_1405e8ed0(fVar6);
  param_1[1] = uVar2 ^ 0x80000000;
  fVar3 = (float)FUN_1405ea8a0();
  if (ABS(fVar3) <= 0.0005) {
    uVar4 = 0;
    fVar5 = -pfVar1[3];
    fVar6 = pfVar1[4];
  }
  else {
    fVar6 = *pfVar1 / fVar3;
    fVar5 = pfVar1[1] / fVar3;
    uVar4 = FUN_1405e99c0(pfVar1[5] / fVar3,pfVar1[8] / fVar3);
  }
  *param_1 = uVar4;
  uVar4 = FUN_1405e99c0(fVar5,fVar6);
  param_1[2] = uVar4;
  return param_1;
}



/* 140043b80  FUN_140043b80  size=149 */

/* [analysis] engine; 149 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140043b80(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_1400461f0(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x118) * 0x118)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140043c20  FUN_140043c20  size=193 */

/* [analysis] engine; 193 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140043c20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x24) {
      FUN_14001b7b0(lVar1 + 4);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x24) * 0x24)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140043cf0  FUN_140043cf0  size=137 */

/* [analysis] engine; 137 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_140043cf0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0xc) * 0xc)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140043d80  FUN_140043d80  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; text: "ios_base::badbit set"
   "ios_base::failbit set" "ios_base::eofbit set"; callers: 2, callees: 4 */

void FUN_140043d80(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  lVar2 = FUN_140045880();
  if (lVar2 == 0) {
    lVar2 = (longlong)*(int *)(*param_1 + 4);
    uVar1 = 4;
    if (*(longlong *)(lVar2 + 0x48 + (longlong)param_1) != 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 | *(uint *)(lVar2 + 0x10 + (longlong)param_1) & 0x15 | 2;
    *(uint *)(lVar2 + 0x10 + (longlong)param_1) = uVar1;
    uVar1 = uVar1 & *(uint *)(lVar2 + 0x14 + (longlong)param_1);
    if (uVar1 != 0) {
      if ((uVar1 & 4) == 0) {
        pcVar4 = "ios_base::failbit set";
        if ((uVar1 & 2) == 0) {
          pcVar4 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar4 = "ios_base::badbit set";
      }
      uVar3 = FUN_140047150(local_48,1);
      FUN_140046ef0(local_38,pcVar4,uVar3);
                    /* WARNING: Subroutine does not return */
      FUN_14012b710(local_38,&DAT_140753660);
    }
  }
  return;
}



/* 140043e20  FUN_140043e20  size=694 */

/* [analysis] engine; 694 bytes, 171 instrs, 5 branches; text: "ios_base::badbit set"
   "ios_base::failbit set" "ios_base::eofbit set"; callers: 2, callees: 10 */

basic_istream<char,std::char_traits<char>_> *
FUN_140043e20(basic_istream<char,std::char_traits<char>_> *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  basic_istream<char,std::char_traits<char>_>_vftable **ppbVar2;
  basic_istream<char,std::char_traits<char>_> *pbVar3;
  basic_istream<char,std::char_traits<char>_>_vftable **ppbVar4;
  basic_istream<char,std::char_traits<char>_> *pbVar5;
  basic_istream<char,std::char_traits<char>_>_vftable **ppbVar6;
  int iVar7;
  longlong *plVar8;
  uint uVar9;
  void *pvVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined1 local_70 [8];
  longlong *local_68;
  undefined1 local_60 [40];
  
  param_1->vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)&DAT_140694dd8;
  param_1[5].vftablePtr = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  param_1[6].vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *(undefined4 *)&param_1[6].basic_istream<char,std::char_traits<char>_>_data = 0;
  *(undefined8 *)&param_1[6].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = 0;
  param_1[6].vftablePtr = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  param_1[7].vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *(undefined8 *)&param_1[7].basic_istream<char,std::char_traits<char>_>_data = 0;
  *(undefined8 *)&param_1[7].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = 0;
                    /* inlined constructor or destructor (approx location) for
                       std::basic_ios<char,std::char_traits<char>_> */
  *(basic_ios<char,std::char_traits<char>_>_vftable **)
   &param_1[5].basic_istream<char,std::char_traits<char>_>_data.field_0x8 =
       &std::basic_ios<char,std::char_traits<char>_>::vftable;
  param_1[7].vftablePtr = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  param_1[8].vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *(undefined1 *)&param_1[8].basic_istream<char,std::char_traits<char>_>_data = 0;
  puVar1 = &(param_1->basic_istream<char,std::char_traits<char>_>_data).field_0x8;
  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
            (param_1,puVar1);
                    /* inlined constructor or destructor (approx location) for
                       std::basic_ifstream<char,std::char_traits<char>_> */
  *(basic_ifstream<char,std::char_traits<char>_>_vftable **)
   ((longlong)&param_1->vbtablePtr +
   (longlong)param_1->vbtablePtr->basic_ios<char,std::char_traits<char>_>_offset) =
       &std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  iVar7 = param_1->vbtablePtr->basic_ios<char,std::char_traits<char>_>_offset;
  *(int *)((longlong)iVar7 + -4 + (longlong)param_1) = iVar7 + -0xb0;
                    /* inlined constructor or destructor (approx location) for
                       std::basic_streambuf<char,std::char_traits<char>_> */
  *(basic_streambuf<char,std::char_traits<char>_>_vftable **)puVar1 =
       &std::basic_streambuf<char,std::char_traits<char>_>::vftable;
  ppbVar2 = &param_1->vftablePtr;
  *ppbVar2 = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  pbVar3 = param_1 + 1;
  pbVar3->vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *(undefined8 *)&param_1[1].basic_istream<char,std::char_traits<char>_>_data = 0;
  *(undefined8 *)&param_1[1].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = 0;
  ppbVar4 = &param_1[1].vftablePtr;
  *ppbVar4 = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  pbVar5 = param_1 + 2;
  pbVar5->vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *(undefined8 *)&param_1[2].basic_istream<char,std::char_traits<char>_>_data = 0;
  *(undefined8 *)&param_1[2].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = 0;
  ppbVar6 = &param_1[2].vftablePtr;
  *(undefined4 *)ppbVar6 = 0;
  puVar15 = (undefined4 *)((longlong)&param_1[2].vftablePtr + 4);
  *puVar15 = 0;
  param_1[3].vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *(undefined8 *)&param_1[3].basic_istream<char,std::char_traits<char>_>_data = 0;
  pvVar10 = operator_new(0x10);
  uVar11 = FUN_1400a40ec(1);
  *(undefined8 *)((longlong)pvVar10 + 8) = uVar11;
  *(void **)&param_1[3].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = pvVar10;
                    /* inlined constructor or destructor (approx location) for
                       std::basic_filebuf<char,std::char_traits<char>_> */
  *(basic_filebuf<char,std::char_traits<char>_>_vftable **)puVar1 =
       &std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  param_1[4].basic_istream<char,std::char_traits<char>_>_data.field_0x4 = 0;
  *(undefined1 *)((longlong)&param_1[4].vbtablePtr + 1) = 0;
  *(basic_istream<char,std::char_traits<char>_>_vftable ***)
   &param_1[1].basic_istream<char,std::char_traits<char>_>_data = ppbVar2;
  *(basic_istream<char,std::char_traits<char>_> **)
   &param_1[1].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = pbVar3;
  *(basic_istream<char,std::char_traits<char>_>_vftable ***)
   &param_1[2].basic_istream<char,std::char_traits<char>_>_data = ppbVar4;
  *(basic_istream<char,std::char_traits<char>_> **)
   &param_1[2].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = pbVar5;
  param_1[3].vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)ppbVar6;
  *(undefined4 **)&param_1[3].basic_istream<char,std::char_traits<char>_>_data = puVar15;
  pbVar3->vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  pbVar5->vbtablePtr = (basic_istream<char,std::char_traits<char>_>_vbtable *)0x0;
  *puVar15 = 0;
  *ppbVar2 = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  *ppbVar4 = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  *(undefined4 *)ppbVar6 = 0;
  *(undefined8 *)&param_1[4].basic_istream<char,std::char_traits<char>_>_data.field_0x8 = 0;
  *(undefined8 *)((longlong)&param_1[4].vbtablePtr + 4) = DAT_141a0c560;
  param_1[3].vftablePtr = (basic_istream<char,std::char_traits<char>_>_vftable *)0x0;
  lVar12 = FUN_1400a4594(param_2,1,0x40);
  if (lVar12 == 0) {
    iVar7 = param_1->vbtablePtr->basic_ios<char,std::char_traits<char>_>_offset;
    uVar9 = 6;
    if (*(longlong *)
         (&param_1[2].basic_istream<char,std::char_traits<char>_>_data.field_0x0 + iVar7) != 0) {
      uVar9 = 2;
    }
    uVar9 = uVar9 | *(uint *)(&(param_1->basic_istream<char,std::char_traits<char>_>_data).field_0x8
                             + iVar7) & 0x17;
    *(uint *)(&(param_1->basic_istream<char,std::char_traits<char>_>_data).field_0x8 + iVar7) =
         uVar9;
    uVar9 = uVar9 & *(uint *)(&(param_1->basic_istream<char,std::char_traits<char>_>_data).field_0xc
                             + iVar7);
    if (uVar9 != 0) {
      if ((uVar9 & 4) == 0) {
        pcVar14 = "ios_base::failbit set";
        if ((uVar9 & 2) == 0) {
          pcVar14 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar14 = "ios_base::badbit set";
      }
      uVar11 = FUN_140047150(local_70,1);
      FUN_140046ef0(local_60,pcVar14,uVar11);
                    /* WARNING: Subroutine does not return */
      FUN_14012b710(local_60,&DAT_140753660);
    }
  }
  else {
    FUN_1400457b0(puVar1,lVar12,1);
    plVar8 = *(longlong **)
              (*(longlong *)&param_1[3].basic_istream<char,std::char_traits<char>_>_data.field_0x8 +
              8);
    local_68 = plVar8;
    (**(code **)(*plVar8 + 8))(plVar8);
    uVar11 = FUN_140045460(local_70);
    FUN_140045640(puVar1,uVar11);
    puVar13 = (undefined8 *)(**(code **)(*plVar8 + 0x10))(plVar8);
    if (puVar13 != (undefined8 *)0x0) {
      (**(code **)*puVar13)(puVar13,1);
    }
  }
  return param_1;
}



/* 1400440e0  std::basic_filebuf<char,std::char_traits<char>_>::vfunction15  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction15
          (basic_filebuf<char,std::char_traits<char>_> *this,undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_140045460(param_1);
  FUN_140045640(this,uVar1);
  return;
}



/* 140044110  std::basic_filebuf<char,std::char_traits<char>_>::vfunction14  size=71 */

/* [analysis] engine; 71 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

int __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction14
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  int iVar1;
  
  if (this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    iVar1 = (*this->vftablePtr->vfunction4)(this,0xffffffff);
    if (iVar1 != -1) {
      iVar1 = fflush((FILE *)this[0x10].vftablePtr);
      return (-1 < iVar1) - 1;
    }
  }
  return 0;
}



/* 140044160  std::basic_filebuf<char,std::char_traits<char>_>::vfunction13  size=92 */

/* [analysis] engine; 92 bytes, 29 instrs, 5 branches; callers: 0, callees: 2 */

basic_filebuf<char,std::char_traits<char>_> * __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction13
          (basic_filebuf<char,std::char_traits<char>_> *this,longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  if (this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    iVar1 = FUN_140142498(this[0x10].vftablePtr,param_1,uVar2,param_2);
    if (iVar1 == 0) {
      FUN_1400457b0(this,this[0x10].vftablePtr,1);
      return this;
    }
  }
  return (basic_filebuf<char,std::char_traits<char>_> *)0x0;
}



/* 1400441c0  std::basic_filebuf<char,std::char_traits<char>_>::vfunction12  size=212 */

/* [analysis] engine; 212 bytes, 55 instrs, 4 branches; callers: 0, callees: 2 */

longlong * __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction12
          (basic_filebuf<char,std::char_traits<char>_> *this,longlong *param_1,longlong *param_2)

{
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar1;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar2;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong local_res8;
  
  local_res8 = param_2[1] + *param_2;
  if (this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    cVar5 = FUN_1400456c0();
    if (cVar5 != '\0') {
      iVar6 = fsetpos((FILE *)this[0x10].vftablePtr,&local_res8);
      if (iVar6 == 0) {
        pbVar1 = this[3].vftablePtr;
        *(longlong *)((longlong)&this[0xe].vftablePtr + 4) = param_2[2];
        if ((basic_filebuf<char,std::char_traits<char>_> *)pbVar1->deleting_destructor == this + 0xe
           ) {
          pbVar2 = this[0x11].vftablePtr;
          pbVar3 = this[0x12].vftablePtr;
          pbVar1->deleting_destructor = (deleting_destructor *)pbVar2;
          (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
          *(int *)&(this[10].vftablePtr)->deleting_destructor = (int)pbVar3 - (int)pbVar2;
        }
        lVar4 = *(longlong *)((longlong)&this[0xe].vftablePtr + 4);
        *param_1 = local_res8;
        param_1[1] = 0;
        param_1[2] = lVar4;
        return param_1;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



/* 1400442a0  std::basic_filebuf<char,std::char_traits<char>_>::vfunction11  size=212 */

/* [analysis] engine; 212 bytes, 57 instrs, 10 branches; callers: 0, callees: 4 */

fpos_t * __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction11
          (basic_filebuf<char,std::char_traits<char>_> *this,fpos_t *param_1,longlong param_2,
          int param_3)

{
  fpos_t fVar1;
  char cVar2;
  int iVar3;
  fpos_t local_res8;
  
  if ((((basic_filebuf<char,std::char_traits<char>_> *)(this[7].vftablePtr)->deleting_destructor ==
        this + 0xe) && (param_3 == 1)) &&
     (this[0xd].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0)) {
    param_2 = param_2 + -1;
  }
  if ((((this[0x10].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) ||
       (cVar2 = FUN_1400456c0(), cVar2 == '\0')) ||
      (((param_2 != 0 || (param_3 != 1)) &&
       (iVar3 = FUN_140141530(this[0x10].vftablePtr,param_2,param_3), iVar3 != 0)))) ||
     (iVar3 = fgetpos((FILE *)this[0x10].vftablePtr,&local_res8), iVar3 != 0)) {
    *param_1 = -1;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  _Reset_back(this);
  fVar1 = *(fpos_t *)((longlong)&this[0xe].vftablePtr + 4);
  *param_1 = local_res8;
  param_1[1] = 0;
  param_1[2] = fVar1;
  return param_1;
}



/* 140044380  std::basic_filebuf<char,std::char_traits<char>_>::vfunction10  size=302 */

/* [analysis] engine; 302 bytes, 97 instrs, 14 branches; callers: 0, callees: 2 */

longlong __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction10
          (basic_filebuf<char,std::char_traits<char>_> *this,undefined1 *param_1,longlong param_2)

{
  deleting_destructor *pdVar1;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = param_2;
  if (this[0xd].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    pdVar1 = (this[8].vftablePtr)->deleting_destructor;
    if (pdVar1 == (deleting_destructor *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)&(this[0xb].vftablePtr)->deleting_destructor;
    }
    if (0 < param_2) {
      if (0 < iVar3) {
        lVar4 = (longlong)iVar3;
        if (param_2 < iVar3) {
          lVar4 = param_2;
        }
        FUN_1405f3b80(pdVar1,param_1,lVar4);
        lVar5 = param_2 - lVar4;
        param_1 = param_1 + lVar4;
        *(int *)&(this[0xb].vftablePtr)->deleting_destructor =
             *(int *)&(this[0xb].vftablePtr)->deleting_destructor - (int)lVar4;
        (this[8].vftablePtr)->deleting_destructor =
             (this[8].vftablePtr)->deleting_destructor + (int)lVar4;
        if (lVar5 < 1) goto LAB_140044495;
      }
      if (this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
        lVar4 = FUN_140141128(param_1,1,lVar5);
        lVar5 = lVar5 - lVar4;
      }
    }
  }
  else {
    while (0 < lVar5) {
      pdVar1 = (this[8].vftablePtr)->deleting_destructor;
      if ((pdVar1 == (deleting_destructor *)0x0) ||
         (iVar3 = *(int *)&(this[0xb].vftablePtr)->deleting_destructor, iVar3 < 1)) {
        iVar3 = (*this->vftablePtr->vfunction4)(this,(ulonglong)(byte)*param_1);
        if (iVar3 == -1) break;
        lVar5 = lVar5 + -1;
        lVar4 = 1;
      }
      else {
        lVar4 = lVar5;
        if (iVar3 <= lVar5) {
          lVar4 = (longlong)iVar3;
        }
        FUN_1405f3b80(pdVar1,param_1,lVar4);
        pbVar2 = this[0xb].vftablePtr;
        lVar5 = lVar5 - lVar4;
        *(int *)&pbVar2->deleting_destructor = *(int *)&pbVar2->deleting_destructor - (int)lVar4;
        (this[8].vftablePtr)->deleting_destructor =
             (this[8].vftablePtr)->deleting_destructor + (int)lVar4;
      }
      param_1 = param_1 + lVar4;
    }
  }
LAB_140044495:
  return param_2 - lVar5;
}



/* 1400444b0  std::basic_filebuf<char,std::char_traits<char>_>::vfunction9  size=421 */

/* [analysis] engine; 421 bytes, 129 instrs, 17 branches; callers: 0, callees: 2 */

longlong __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction9
          (basic_filebuf<char,std::char_traits<char>_> *this,undefined1 *param_1,ulonglong param_2)

{
  deleting_destructor *pdVar1;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar2;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar3;
  ulonglong uVar4;
  size_t sVar5;
  int iVar6;
  ulonglong uVar7;
  
  if ((longlong)param_2 < 1) {
    return 0;
  }
  uVar7 = param_2;
  if (this[0xd].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    pdVar1 = (this[7].vftablePtr)->deleting_destructor;
    if (pdVar1 == (deleting_destructor *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)&(this[10].vftablePtr)->deleting_destructor;
    }
    if (iVar6 != 0) {
      uVar4 = param_2;
      if ((ulonglong)(longlong)iVar6 < param_2) {
        uVar4 = (longlong)iVar6;
      }
      FUN_1405f3b80(param_1,pdVar1,uVar4);
      param_1 = param_1 + uVar4;
      uVar7 = param_2 - uVar4;
      *(int *)&(this[10].vftablePtr)->deleting_destructor =
           *(int *)&(this[10].vftablePtr)->deleting_destructor - (int)uVar4;
      (this[7].vftablePtr)->deleting_destructor =
           (this[7].vftablePtr)->deleting_destructor + (int)uVar4;
    }
    if (this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
      if ((basic_filebuf<char,std::char_traits<char>_> *)(this[3].vftablePtr)->deleting_destructor
          == this + 0xe) {
        pbVar2 = this[0x11].vftablePtr;
        pbVar3 = this[0x12].vftablePtr;
        (this[3].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
        (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
        *(int *)&(this[10].vftablePtr)->deleting_destructor = (int)pbVar3 - (int)pbVar2;
      }
      do {
        if (uVar7 < 0x1000) {
          if (uVar7 != 0) {
            sVar5 = fread(param_1,1,uVar7,(FILE *)this[0x10].vftablePtr);
            uVar7 = uVar7 - sVar5;
          }
          break;
        }
        sVar5 = fread(param_1,1,0xfff,(FILE *)this[0x10].vftablePtr);
        param_1 = param_1 + sVar5;
        uVar7 = uVar7 - sVar5;
      } while (sVar5 == 0xfff);
    }
  }
  else {
    do {
      pdVar1 = (this[7].vftablePtr)->deleting_destructor;
      if ((pdVar1 == (deleting_destructor *)0x0) ||
         (iVar6 = *(int *)&(this[10].vftablePtr)->deleting_destructor, iVar6 < 1)) {
        uVar4 = (*this->vftablePtr->vfunction8)(this);
        if ((int)uVar4 == -1) break;
        *param_1 = (char)uVar4;
        uVar7 = uVar7 - 1;
        uVar4 = 1;
      }
      else {
        uVar4 = uVar7;
        if ((longlong)iVar6 <= (longlong)uVar7) {
          uVar4 = (longlong)iVar6;
        }
        FUN_1405f3b80(param_1,pdVar1,uVar4);
        pbVar2 = this[10].vftablePtr;
        uVar7 = uVar7 - uVar4;
        *(int *)&pbVar2->deleting_destructor = *(int *)&pbVar2->deleting_destructor - (int)uVar4;
        (this[7].vftablePtr)->deleting_destructor =
             (this[7].vftablePtr)->deleting_destructor + (int)uVar4;
      }
      param_1 = param_1 + uVar4;
    } while (0 < (longlong)uVar7);
  }
  return param_2 - uVar7;
}



/* 140044660  std::basic_filebuf<char,std::char_traits<char>_>::vfunction8  size=948 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 948 bytes, 247 instrs, 34 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

uint __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction8
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  ulonglong uVar1;
  ulonglong uVar2;
  deleting_destructor *pdVar3;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar4;
  uint uVar5;
  int iVar6;
  char *******pppppppcVar7;
  char *******pppppppcVar8;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar9;
  uint uVar10;
  ulonglong uVar11;
  char *******pppppppcVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong uVar15;
  char cVar16;
  undefined1 auStackY_a8 [32];
  byte local_68 [8];
  longlong local_60;
  byte *local_58;
  char *******local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  pdVar3 = (this[7].vftablePtr)->deleting_destructor;
  if (pdVar3 != (deleting_destructor *)0x0) {
    iVar6 = *(int *)&(this[10].vftablePtr)->deleting_destructor;
    if (pdVar3 < pdVar3 + iVar6) {
      *(int *)&(this[10].vftablePtr)->deleting_destructor = iVar6 + -1;
      pdVar3 = (this[7].vftablePtr)->deleting_destructor;
      (this[7].vftablePtr)->deleting_destructor = pdVar3 + 1;
      return (uint)(byte)*pdVar3;
    }
  }
  if (this[0x10].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    uVar10 = 0xffffffff;
  }
  else {
    if ((basic_filebuf<char,std::char_traits<char>_> *)(this[3].vftablePtr)->deleting_destructor ==
        this + 0xe) {
      pbVar9 = this[0x12].vftablePtr;
      pbVar4 = this[0x11].vftablePtr;
      (this[3].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar4;
      (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar4;
      *(int *)&(this[10].vftablePtr)->deleting_destructor = (int)pbVar9 - (int)pbVar4;
    }
    pbVar9 = this[0x10].vftablePtr;
    if (this[0xd].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
      uVar5 = FUN_1401426a0(pbVar9);
      uVar10 = 0xffffffff;
      if (uVar5 != 0xffffffff) {
        uVar10 = uVar5 & 0xff;
      }
    }
    else {
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0xf;
      local_50 = (char *******)0x0;
LAB_140044750:
      iVar6 = FUN_1401426a0(pbVar9);
      uVar13 = local_38;
      uVar15 = local_40;
      if (iVar6 != -1) {
        cVar16 = (char)iVar6;
        if (local_40 < local_38) {
          pppppppcVar8 = (char *******)&local_50;
          if (0xf < local_38) {
            pppppppcVar8 = local_50;
          }
          pcVar14 = (char *)((longlong)pppppppcVar8 + local_40);
          local_40 = local_40 + 1;
          *pcVar14 = cVar16;
          *(char *)((longlong)pppppppcVar8 + uVar15 + 1) = '\0';
        }
        else {
          if (local_40 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar1 = local_40 + 1;
          uVar11 = uVar1 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (local_38 >> 1) < local_38) {
              uVar11 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = (local_38 >> 1) + local_38;
              if (uVar11 < uVar2) {
                uVar11 = uVar2;
              }
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          pppppppcVar7 = (char *******)FUN_14001ae20(uVar11 + 1);
          pppppppcVar8 = local_50;
          local_40 = uVar1;
          local_38 = uVar11;
          if (uVar13 < 0x10) {
            FUN_1405f3b80(pppppppcVar7,&local_50);
            *(char *)((longlong)pppppppcVar7 + uVar15) = cVar16;
            *(char *)((longlong)pppppppcVar7 + uVar15 + 1) = '\0';
          }
          else {
            FUN_1405f3b80(pppppppcVar7,local_50);
            *(char *)((longlong)pppppppcVar7 + uVar15) = cVar16;
            *(char *)((longlong)pppppppcVar7 + uVar15 + 1) = '\0';
            pppppppcVar12 = pppppppcVar8;
            if ((0xfff < uVar13 + 1) &&
               (pppppppcVar12 = (char *******)pppppppcVar8[-1],
               (char *)0x1f < (char *)((longlong)pppppppcVar8 + (-8 - (longlong)pppppppcVar12)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(pppppppcVar12);
          }
          local_50 = pppppppcVar7;
        }
        iVar6 = (**(code **)((this[0xd].vftablePtr)->deleting_destructor + 0x30))
                          (this[0xd].vftablePtr,(undefined1 *)((longlong)&this[0xe].vftablePtr + 4))
        ;
        if ((iVar6 == 0) || (iVar6 == 1)) {
          if (local_58 == local_68) goto code_r0x0001400448cc;
          pppppppcVar8 = (char *******)&local_50;
          if (0xf < local_38) {
            pppppppcVar8 = local_50;
          }
          pcVar14 = (char *)((longlong)pppppppcVar8 + (local_40 - local_60));
          while (0 < (longlong)pcVar14) {
            pcVar14 = pcVar14 + -1;
            ungetc((int)pcVar14[local_60],(FILE *)this[0x10].vftablePtr);
          }
          uVar10 = (uint)local_68[0];
          goto LAB_140044979;
        }
        if (iVar6 == 3) {
          pppppppcVar8 = (char *******)&local_50;
          if (0xf < local_38) {
            pppppppcVar8 = local_50;
          }
          uVar10 = (uint)*(char *)pppppppcVar8;
          goto LAB_140044979;
        }
      }
      uVar10 = 0xffffffff;
LAB_140044979:
      if (0xf < local_38) {
        if ((0xfff < local_38 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return uVar10;
code_r0x0001400448cc:
  pppppppcVar8 = (char *******)&local_50;
  if (0xf < local_38) {
    pppppppcVar8 = local_50;
  }
  uVar15 = local_60 - (longlong)pppppppcVar8;
  if (local_40 < (ulonglong)(local_60 - (longlong)pppppppcVar8)) {
    uVar15 = local_40;
  }
  pppppppcVar8 = (char *******)&local_50;
  if (0xf < local_38) {
    pppppppcVar8 = local_50;
  }
  uVar13 = local_40 - uVar15;
  FUN_1405f3b80(pppppppcVar8,(char *)((longlong)pppppppcVar8 + uVar15));
  pbVar9 = this[0x10].vftablePtr;
  local_40 = uVar13;
  goto LAB_140044750;
}



/* 140044a20  std::basic_filebuf<char,std::char_traits<char>_>::vfunction7  size=101 */

/* [analysis] engine; 101 bytes, 36 instrs, 3 branches; callers: 0, callees: 0 */

ulonglong __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction7
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  deleting_destructor *pdVar1;
  ulonglong uVar2;
  
  pdVar1 = (this[7].vftablePtr)->deleting_destructor;
  if ((pdVar1 != (deleting_destructor *)0x0) &&
     (pdVar1 < pdVar1 + *(int *)&(this[10].vftablePtr)->deleting_destructor)) {
    return (ulonglong)(byte)*pdVar1;
  }
  uVar2 = (*this->vftablePtr->vfunction8)(this);
  if ((uint)uVar2 == 0xffffffff) {
    return uVar2;
  }
  (*this->vftablePtr->vfunction5)(this,(uint)uVar2);
  return uVar2 & 0xffffffff;
}



/* 140044a90  std::basic_filebuf<char,std::char_traits<char>_>::vfunction5  size=225 */

/* [analysis] engine; 225 bytes, 72 instrs, 10 branches; callers: 0, callees: 1 */

uint __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction5
          (basic_filebuf<char,std::char_traits<char>_> *this,uint param_1)

{
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar1;
  deleting_destructor *pdVar2;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar3;
  int iVar4;
  
  pdVar2 = (this[7].vftablePtr)->deleting_destructor;
  if (((pdVar2 != (deleting_destructor *)0x0) &&
      ((this[3].vftablePtr)->deleting_destructor < pdVar2)) &&
     ((param_1 == 0xffffffff || ((byte)pdVar2[-1] == param_1)))) {
    *(int *)&(this[10].vftablePtr)->deleting_destructor =
         *(int *)&(this[10].vftablePtr)->deleting_destructor + 1;
    (this[7].vftablePtr)->deleting_destructor = (this[7].vftablePtr)->deleting_destructor + -1;
    if (param_1 == 0xffffffff) {
      param_1 = 0;
    }
    return param_1;
  }
  if ((this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) &&
     (param_1 != 0xffffffff)) {
    if ((this[0xd].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) &&
       (iVar4 = ungetc(param_1 & 0xff,(FILE *)this[0x10].vftablePtr), iVar4 != -1)) {
      return param_1;
    }
    pbVar1 = (basic_filebuf<char,std::char_traits<char>_>_vftable *)(this + 0xe);
    if ((basic_filebuf<char,std::char_traits<char>_>_vftable *)
        (this[7].vftablePtr)->deleting_destructor != pbVar1) {
      *(code *)&pbVar1->deleting_destructor = SUB41(param_1,0);
      pbVar3 = (basic_filebuf<char,std::char_traits<char>_>_vftable *)
               (this[3].vftablePtr)->deleting_destructor;
      if (pbVar3 != pbVar1) {
        this[0x11].vftablePtr = pbVar3;
        this[0x12].vftablePtr =
             (basic_filebuf<char,std::char_traits<char>_>_vftable *)
             ((this[7].vftablePtr)->deleting_destructor +
             *(int *)&(this[10].vftablePtr)->deleting_destructor);
      }
      (this[3].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar1;
      (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar1;
      *(int *)&(this[10].vftablePtr)->deleting_destructor = ((int)this - (int)pbVar1) + 0x71;
      return param_1;
    }
  }
  return 0xffffffff;
}



/* 140044b80  std::basic_filebuf<char,std::char_traits<char>_>::vfunction4  size=409 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 409 bytes, 105 instrs, 16 branches; callers: 0, callees: 3 */

int __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction4
          (basic_filebuf<char,std::char_traits<char>_> *this,int param_1)

{
  deleting_destructor *pdVar1;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar2;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  undefined1 auStack_88 [32];
  char **local_68;
  undefined1 *local_60;
  ulonglong *local_58;
  longlong *local_50;
  char local_48;
  undefined1 local_47 [7];
  longlong local_40;
  char *local_38;
  undefined1 local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_88;
  if (param_1 == -1) {
    return 0;
  }
  pdVar1 = (this[8].vftablePtr)->deleting_destructor;
  cVar8 = (char)param_1;
  if (pdVar1 != (deleting_destructor *)0x0) {
    iVar4 = *(int *)&(this[0xb].vftablePtr)->deleting_destructor;
    if (pdVar1 < pdVar1 + iVar4) {
      *(int *)&(this[0xb].vftablePtr)->deleting_destructor = iVar4 + -1;
      pdVar1 = (this[8].vftablePtr)->deleting_destructor;
      (this[8].vftablePtr)->deleting_destructor = pdVar1 + 1;
      *pdVar1 = (deleting_destructor)cVar8;
      return param_1;
    }
  }
  if (this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    if ((basic_filebuf<char,std::char_traits<char>_> *)(this[3].vftablePtr)->deleting_destructor ==
        this + 0xe) {
      pbVar2 = this[0x11].vftablePtr;
      pbVar3 = this[0x12].vftablePtr;
      (this[3].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
      (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
      *(int *)&(this[10].vftablePtr)->deleting_destructor = (int)pbVar3 - (int)pbVar2;
    }
    pbVar2 = this[0xd].vftablePtr;
    if (pbVar2 == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
LAB_140044c8d:
      iVar5 = FUN_140142aa8((int)cVar8,this[0x10].vftablePtr);
      iVar4 = -1;
      if (iVar5 != -1) {
        iVar4 = param_1;
      }
      return iVar4;
    }
    local_50 = &local_40;
    local_58 = &local_10;
    local_60 = local_30;
    local_68 = &local_38;
    local_48 = cVar8;
    iVar4 = (**(code **)(pbVar2->deleting_destructor + 0x38))
                      (pbVar2,(undefined1 *)((longlong)&this[0xe].vftablePtr + 4),&local_48,local_47
                      );
    if ((iVar4 == 0) || (iVar4 == 1)) {
      lVar7 = local_40 - (longlong)local_30;
      if ((lVar7 == 0) ||
         (lVar6 = FUN_140141128(local_30,1,lVar7,this[0x10].vftablePtr), lVar7 == lVar6)) {
        *(undefined1 *)((longlong)&this[0xe].vftablePtr + 1) = 1;
        iVar4 = -1;
        if (local_38 != &local_48) {
          iVar4 = param_1;
        }
        return iVar4;
      }
    }
    else if (iVar4 == 3) {
      cVar8 = local_48;
      goto LAB_140044c8d;
    }
  }
  return -1;
}



/* 140044d20  std::basic_filebuf<char,std::char_traits<char>_>::vfunction3  size=17 */

/* [analysis] engine; 17 bytes, 4 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction3
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  if (this[0x10].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140142d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&(this[0x10].vftablePtr)->vfunction7);
  return;
}



/* 140044d40  std::basic_filebuf<char,std::char_traits<char>_>::vfunction2  size=17 */

/* [analysis] engine; 17 bytes, 4 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::vfunction2
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  if (this[0x10].vftablePtr == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140142d1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)&(this[0x10].vftablePtr)->vfunction7);
  return;
}



/* 140044d60  std::basic_filebuf<char,std::char_traits<char>_>::~basic_filebuf<char,std::char_traits<char>_>  size=170 */

/* [analysis] engine; 170 bytes, 48 instrs, 6 branches; api: FUN_14014aa00; callers: 4, callees: 1
    */

void __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::~basic_filebuf<char,std::char_traits<char>_>
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar1;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar2;
  undefined8 *puVar3;
  
  this->vftablePtr = &vftable;
  if ((this[0x10].vftablePtr != (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) &&
     ((basic_filebuf<char,std::char_traits<char>_> *)(this[3].vftablePtr)->deleting_destructor ==
      this + 0xe)) {
    pbVar1 = this[0x12].vftablePtr;
    pbVar2 = this[0x11].vftablePtr;
    (this[3].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
    (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar2;
    *(int *)&(this[10].vftablePtr)->deleting_destructor = (int)pbVar1 - (int)pbVar2;
  }
  if (*(char *)((longlong)&this[0xf].vftablePtr + 4) != '\0') {
    FUN_140045880(this);
  }
                    /* inlined destructor:
                       std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
                        */
  this->vftablePtr =
       (basic_filebuf<char,std::char_traits<char>_>_vftable *)
       &basic_streambuf<char,std::char_traits<char>_>::vftable;
  pbVar1 = this[0xc].vftablePtr;
  if (pbVar1 == (basic_filebuf<char,std::char_traits<char>_>_vftable *)0x0) {
    return;
  }
  if (pbVar1->vfunction2 != (vfunction2 *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*(longlong *)pbVar1->vfunction2 + 0x10))();
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
    }
  }
  thunk_FUN_14014aa00(pbVar1,0x10);
  return;
}



/* 140044e10  FUN_140044e10  size=528 */

/* [analysis] engine; 528 bytes, 156 instrs, 23 branches; text: "ios_base::badbit set"
   "ios_base::failbit set" "ios_base::eofbit set"; callers: 4, callees: 5 */

longlong * FUN_140044e10(longlong *param_1,undefined1 *param_2)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 *local_res10;
  undefined1 **local_res18;
  uint local_res20;
  undefined1 local_78 [16];
  undefined1 local_68 [48];
  
  lVar8 = 0x400;
  uVar7 = 0;
  local_res20 = 0;
  param_1[1] = 0;
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_res10 = param_2;
  local_res18 = &local_res10;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  cVar3 = FUN_1400463e0(param_1);
  if (cVar3 != '\0') {
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if ((*(byte **)plVar2[7] == (byte *)0x0) || (*(int *)plVar2[10] < 1)) {
      uVar4 = (**(code **)(*plVar2 + 0x30))();
    }
    else {
      uVar4 = (uint)**(byte **)plVar2[7];
    }
    while (uVar4 != 0xffffffff) {
      if (uVar4 == 10) {
        if (param_1[1] != 0x7fffffffffffffff) {
          param_1[1] = param_1[1] + 1;
        }
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        if (*(longlong *)plVar2[7] != 0) {
          iVar1 = *(int *)plVar2[10];
          if (0 < iVar1) {
            *(int *)plVar2[10] = iVar1 + -1;
            *(longlong *)plVar2[7] = *(longlong *)plVar2[7] + 1;
            goto LAB_140044f86;
          }
        }
        (**(code **)(*plVar2 + 0x38))();
        goto LAB_140044f86;
      }
      lVar8 = lVar8 + -1;
      if (lVar8 < 1) {
        uVar7 = 2;
        local_res20 = uVar7;
        goto LAB_140044f86;
      }
      *local_res10 = (char)uVar4;
      local_res10 = local_res10 + 1;
      if (param_1[1] != 0x7fffffffffffffff) {
        param_1[1] = param_1[1] + 1;
      }
      uVar4 = FUN_140045b00(*(undefined8 *)
                             ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1));
    }
    uVar7 = 1;
    local_res20 = uVar7;
  }
LAB_140044f86:
  iVar1 = *(int *)(*param_1 + 4);
  if (param_1[1] == 0) {
    uVar7 = uVar7 | 2;
  }
  uVar4 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
    uVar4 = 0;
  }
  uVar7 = uVar4 | uVar7 | *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) & 0x17;
  *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar7;
  uVar7 = uVar7 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
  if (uVar7 == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))();
    }
    if (&local_res10 != (undefined1 **)0x0) {
      *local_res10 = 0;
    }
    return param_1;
  }
  if ((uVar7 & 4) == 0) {
    pcVar6 = "ios_base::failbit set";
    if ((uVar7 & 2) == 0) {
      pcVar6 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar6 = "ios_base::badbit set";
  }
  uVar5 = FUN_140047150(local_78,1);
  FUN_140046ef0(local_68,pcVar6,uVar5);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(local_68,&DAT_140753660);
}



/* 140045070  std::basic_streambuf<char,std::char_traits<char>_>::vfunction11  size=25 */

/* [analysis] engine; 25 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 * __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::vfunction11
          (basic_streambuf<char,std::char_traits<char>_> *this,undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



/* 140045090  std::basic_streambuf<char,std::char_traits<char>_>::vfunction10  size=181 */

/* [analysis] engine; 181 bytes, 57 instrs, 6 branches; callers: 0, callees: 1 */

longlong __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::vfunction10
          (basic_streambuf<char,std::char_traits<char>_> *this,undefined1 *param_1,longlong param_2)

{
  deleting_destructor *pdVar1;
  basic_streambuf<char,std::char_traits<char>_>_vftable *pbVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = param_2;
  while (0 < lVar4) {
    pdVar1 = (this[8].vftablePtr)->deleting_destructor;
    if ((pdVar1 == (deleting_destructor *)0x0) ||
       (iVar3 = *(int *)&(this[0xb].vftablePtr)->deleting_destructor, iVar3 < 1)) {
      iVar3 = (*this->vftablePtr->vfunction4)(this,(ulonglong)(byte)*param_1);
      if (iVar3 == -1) break;
      lVar4 = lVar4 + -1;
      lVar5 = 1;
    }
    else {
      lVar5 = lVar4;
      if (iVar3 <= lVar4) {
        lVar5 = (longlong)iVar3;
      }
      FUN_1405f3b80(pdVar1,param_1,lVar5);
      pbVar2 = this[0xb].vftablePtr;
      lVar4 = lVar4 - lVar5;
      *(int *)&pbVar2->deleting_destructor = *(int *)&pbVar2->deleting_destructor - (int)lVar5;
      (this[8].vftablePtr)->deleting_destructor =
           (this[8].vftablePtr)->deleting_destructor + (int)lVar5;
    }
    param_1 = param_1 + lVar5;
  }
  return param_2 - lVar4;
}



/* 140045150  std::basic_streambuf<char,std::char_traits<char>_>::vfunction9  size=179 */

/* [analysis] engine; 179 bytes, 58 instrs, 6 branches; callers: 0, callees: 1 */

longlong __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::vfunction9
          (basic_streambuf<char,std::char_traits<char>_> *this,undefined1 *param_1,longlong param_2)

{
  int iVar1;
  deleting_destructor *pdVar2;
  basic_streambuf<char,std::char_traits<char>_>_vftable *pbVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = param_2;
  while (0 < lVar5) {
    pdVar2 = (this[7].vftablePtr)->deleting_destructor;
    if ((pdVar2 == (deleting_destructor *)0x0) ||
       (iVar1 = *(int *)&(this[10].vftablePtr)->deleting_destructor, iVar1 < 1)) {
      uVar4 = (*this->vftablePtr->vfunction8)(this);
      if ((int)uVar4 == -1) break;
      *param_1 = (char)uVar4;
      lVar5 = lVar5 + -1;
      lVar6 = 1;
    }
    else {
      lVar6 = lVar5;
      if (iVar1 <= lVar5) {
        lVar6 = (longlong)iVar1;
      }
      FUN_1405f3b80(param_1,pdVar2,lVar6);
      pbVar3 = this[10].vftablePtr;
      lVar5 = lVar5 - lVar6;
      *(int *)&pbVar3->deleting_destructor = *(int *)&pbVar3->deleting_destructor - (int)lVar6;
      (this[7].vftablePtr)->deleting_destructor =
           (this[7].vftablePtr)->deleting_destructor + (int)lVar6;
    }
    param_1 = param_1 + lVar6;
  }
  return param_2 - lVar5;
}



/* 140045210  std::basic_streambuf<char,std::char_traits<char>_>::vfunction8  size=55 */

/* [analysis] engine; 55 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

ulonglong __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::vfunction8
          (basic_streambuf<char,std::char_traits<char>_> *this)

{
  deleting_destructor *pdVar1;
  ulonglong uVar2;
  
  uVar2 = (*this->vftablePtr->vfunction4)();
  if ((int)uVar2 == -1) {
    return uVar2;
  }
  *(int *)&(this[10].vftablePtr)->deleting_destructor =
       *(int *)&(this[10].vftablePtr)->deleting_destructor + -1;
  pdVar1 = (this[7].vftablePtr)->deleting_destructor;
  (this[7].vftablePtr)->deleting_destructor = pdVar1 + 1;
  return (ulonglong)(byte)*pdVar1;
}



/* 140045250  std::basic_streambuf<char,std::char_traits<char>_>::vfunction4  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall std::basic_streambuf<char,std::char_traits<char>_>::vfunction4(void)

{
  return 0xffffffff;
}



/* 140045260  std::ios_base::~ios_base  size=25 */

/* [analysis] engine; 25 bytes, 7 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall std::ios_base::~ios_base(ios_base *this)

{
  this->vftablePtr = &vftable;
  _Ios_base_dtor((ios_base *)this);
  return;
}



/* 140045280  FUN_140045280  size=59 */

/* [analysis] engine; 59 bytes, 17 instrs, 1 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

longlong * FUN_140045280(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0xb0);
  std::basic_istream<char,std::char_traits<char>_>::
  basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor(plVar1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_14014aa00(plVar1,0x110);
  }
  return plVar1;
}



/* 1400452c0  std::basic_filebuf<char,std::char_traits<char>_>::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

basic_filebuf<char,std::char_traits<char>_> * __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::scalar_deleting_destructor
          (basic_filebuf<char,std::char_traits<char>_> *this,uint param_1)

{
  ~basic_filebuf<char,std::char_traits<char>_>(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x98);
  }
  return this;
}



/* 140045300  FUN_140045300  size=36 */

/* [analysis] engine; 36 bytes, 12 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140045300(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}



/* 140045330  FID_conflict:`scalar_deleting_destructor'  size=99 */

/* [analysis] engine; 99 bytes, 27 instrs, 1 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

void * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,uint param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)((longlong)this + -0x18);
                    /* inlined constructor or destructor (approx location) for
                       std::basic_istream<char,std::char_traits<char>_> */
  *(basic_istream<char,std::char_traits<char>_>_vftable **)
   ((longlong)*(int *)(*plVar1 + 4) + -0x18 + (longlong)this) =
       &std::basic_istream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)*(int *)(*plVar1 + 4) + -0x1c + (longlong)this) = *(int *)(*plVar1 + 4) + -0x18
  ;
                    /* inlined constructor or destructor (approx location) for std::ios_base */
  *(ios_base_vftable **)this = &std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(plVar1,0x78);
  }
  return plVar1;
}



/* 1400453a0  std::basic_streambuf<char,std::char_traits<char>_>::scalar_deleting_destructor  size=127 */

/* [analysis] engine; 127 bytes, 37 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

basic_streambuf<char,std::char_traits<char>_> * __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::scalar_deleting_destructor
          (basic_streambuf<char,std::char_traits<char>_> *this,ulonglong param_1)

{
  basic_streambuf<char,std::char_traits<char>_>_vftable *pbVar1;
  undefined8 *puVar2;
  
  pbVar1 = this[0xc].vftablePtr;
                    /* inlined destructor:
                       std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
                        */
  this->vftablePtr = &vftable;
  if (pbVar1 != (basic_streambuf<char,std::char_traits<char>_>_vftable *)0x0) {
    if (pbVar1->vfunction4 != (vfunction4 *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(*(longlong *)pbVar1->vfunction4 + 0x10))();
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
    }
    thunk_FUN_14014aa00(pbVar1,0x10);
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x68);
  }
  return this;
}



/* 140045420  std::basic_ios<char,std::char_traits<char>_>::scalar_deleting_destructor  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

basic_ios<char,std::char_traits<char>_> * __thiscall
std::basic_ios<char,std::char_traits<char>_>::scalar_deleting_destructor
          (basic_ios<char,std::char_traits<char>_> *this,uint param_1)

{
                    /* inlined destructor: std::ios_base::~ios_base */
  this->vftablePtr = (basic_ios<char,std::char_traits<char>_>_vftable *)&ios_base::vftable;
  ios_base::_Ios_base_dtor((ios_base *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x60);
  }
  return this;
}



/* 140045460  FUN_140045460  size=274 */

/* [analysis] engine; 274 bytes, 79 instrs, 11 branches; callers: 2, callees: 6 */

longlong * FUN_140045460(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_res8;
  _Lockit local_res10 [8];
  longlong *local_res18 [2];
  
  std::_Lockit::_Lockit(local_res10,0);
  plVar5 = DAT_141a0c360;
  local_res18[0] = DAT_141a0c360;
  if (DAT_141a0c568 == 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_res8,0);
    if (DAT_141a0c568 == 0) {
      DAT_140800080 = DAT_140800080 + 1;
      DAT_141a0c568 = (ulonglong)DAT_140800080;
    }
    std::_Lockit::~_Lockit((_Lockit *)&local_res8);
  }
  uVar2 = DAT_141a0c568;
  lVar3 = *(longlong *)(param_1 + 8);
  lVar4 = DAT_141a0c568 * 8;
  if (DAT_141a0c568 < *(ulonglong *)(lVar3 + 0x18)) {
    plVar6 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
    if (plVar6 != (longlong *)0x0) goto LAB_140045553;
  }
  else {
    plVar6 = (longlong *)0x0;
  }
  if (*(char *)(lVar3 + 0x24) == '\0') {
LAB_14004550c:
    if (plVar6 != (longlong *)0x0) goto LAB_140045553;
  }
  else {
    lVar3 = FUN_1400a40e4();
    if (uVar2 < *(ulonglong *)(lVar3 + 0x18)) {
      plVar6 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
      goto LAB_14004550c;
    }
  }
  if (plVar5 == (longlong *)0x0) {
    lVar4 = FUN_140046260(local_res18,param_1);
    plVar6 = local_res18[0];
    if (lVar4 == -1) {
      FUN_140047790();
      pcVar1 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar1)();
      return plVar5;
    }
    local_res8 = local_res18[0];
    FUN_1400a40a8(local_res18[0]);
    (**(code **)(*plVar6 + 8))(plVar6);
    DAT_141a0c360 = plVar6;
  }
  else {
    plVar6 = plVar5;
  }
LAB_140045553:
  std::_Lockit::~_Lockit(local_res10);
  return plVar6;
}



/* 140045590  std::codecvt<char,char,_Mbstatet>::vfunction10  size=28 */

/* [analysis] engine; 28 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

ulonglong __thiscall
std::codecvt<char,char,_Mbstatet>::vfunction10
          (codecvt<char,char,_Mbstatet> *this,undefined8 param_1,longlong param_2,longlong param_3,
          ulonglong param_4)

{
  ulonglong uVar1;
  
  uVar1 = param_3 - param_2;
  if (0x7fffffff < (longlong)uVar1) {
    uVar1 = 0x7fffffff;
  }
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  return param_4 & 0xffffffff;
}



/* 1400455b0  std::codecvt<char,char,_Mbstatet>::vfunction9  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall
std::codecvt<char,char,_Mbstatet>::vfunction9
          (codecvt<char,char,_Mbstatet> *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}



/* 1400455c0  std::codecvt<char,char,_Mbstatet>::vfunction7  size=27 */

/* [analysis] engine; 27 bytes, 7 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall
std::codecvt<char,char,_Mbstatet>::vfunction7
          (codecvt<char,char,_Mbstatet> *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 *param_4,undefined8 param_5,undefined8 param_6,
          undefined8 *param_7)

{
  *param_4 = param_2;
  *param_7 = param_5;
  return 3;
}



/* 1400455e0  FUN_1400455e0  size=36 */

/* [analysis] engine; 36 bytes, 12 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1400455e0(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}



/* 140045610  std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back  size=48 */

/* [analysis] engine; 48 bytes, 13 instrs, 1 branches; callers: 1, callees: 0 */

void __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar1;
  basic_filebuf<char,std::char_traits<char>_>_vftable *pbVar2;
  
  if ((basic_filebuf<char,std::char_traits<char>_> *)(this[3].vftablePtr)->deleting_destructor ==
      this + 0xe) {
    pbVar1 = this[0x11].vftablePtr;
    pbVar2 = this[0x12].vftablePtr;
    (this[3].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar1;
    (this[7].vftablePtr)->deleting_destructor = (deleting_destructor *)pbVar1;
    *(int *)&(this[10].vftablePtr)->deleting_destructor = (int)pbVar2 - (int)pbVar1;
  }
  return;
}



/* 140045640  FUN_140045640  size=128 */

/* [analysis] engine; 128 bytes, 39 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_140045640(longlong param_1,longlong *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x18))(param_2);
  if (cVar1 == '\0') {
    *(longlong **)(param_1 + 0x68) = param_2;
    *(undefined8 **)(param_1 + 0x18) = (undefined8 *)(param_1 + 8);
    *(undefined8 **)(param_1 + 0x20) = (undefined8 *)(param_1 + 0x10);
    *(undefined8 **)(param_1 + 0x38) = (undefined8 *)(param_1 + 0x28);
    *(undefined8 **)(param_1 + 0x40) = (undefined8 *)(param_1 + 0x30);
    *(undefined4 **)(param_1 + 0x50) = (undefined4 *)(param_1 + 0x48);
    *(undefined4 **)(param_1 + 0x58) = (undefined4 *)(param_1 + 0x4c);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}



/* 1400456c0  FUN_1400456c0  size=231 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 231 bytes, 63 instrs, 10 branches; callers: 3, callees: 2 */

bool FUN_1400456c0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_68 [32];
  longlong *local_48;
  longlong local_38;
  undefined1 local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_68;
  if ((param_1[0xd] == 0) || (*(char *)((longlong)param_1 + 0x71) == '\0')) {
    return true;
  }
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (iVar1 != -1) {
    local_48 = &local_38;
    iVar1 = (**(code **)(*(longlong *)param_1[0xd] + 0x40))
                      ((longlong *)param_1[0xd],(longlong)param_1 + 0x74,local_30,&local_10);
    if (iVar1 == 0) {
      *(undefined1 *)((longlong)param_1 + 0x71) = 0;
    }
    else if (iVar1 != 1) {
      if (iVar1 == 3) {
        *(undefined1 *)((longlong)param_1 + 0x71) = 0;
        return true;
      }
      return false;
    }
    lVar3 = local_38 - (longlong)local_30;
    if ((lVar3 == 0) || (lVar2 = FUN_140141128(local_30,1,lVar3,param_1[0x10]), lVar3 == lVar2)) {
      return *(char *)((longlong)param_1 + 0x71) == '\0';
    }
  }
  return false;
}



/* 1400457b0  FUN_1400457b0  size=206 */

/* [analysis] engine; 206 bytes, 57 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_1400457b0(longlong param_1,longlong param_2,int param_3)

{
  undefined8 local_res8;
  undefined8 local_res10 [2];
  undefined8 local_res20;
  
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined8 **)(param_1 + 0x18) = (undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 0x38) = (undefined8 *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x20) = (undefined8 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x50) = (undefined4 *)(param_1 + 0x48);
  *(bool *)(param_1 + 0x7c) = param_3 == 1;
  *(undefined8 **)(param_1 + 0x40) = (undefined8 *)(param_1 + 0x30);
  *(undefined4 **)(param_1 + 0x58) = (undefined4 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (param_2 != 0) {
    local_res8 = 0;
    local_res10[0] = 0;
    local_res20 = 0;
    _get_stream_buffer_pointers(param_2,&local_res8,local_res10,&local_res20);
    *(undefined8 *)(param_1 + 0x18) = local_res8;
    *(undefined8 *)(param_1 + 0x20) = local_res8;
    *(undefined8 *)(param_1 + 0x38) = local_res10[0];
    *(undefined8 *)(param_1 + 0x40) = local_res10[0];
    *(undefined8 *)(param_1 + 0x50) = local_res20;
    *(undefined8 *)(param_1 + 0x58) = local_res20;
  }
  *(undefined8 *)(param_1 + 0x74) = DAT_141a0c560;
  *(longlong *)(param_1 + 0x80) = param_2;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}



/* 140045880  FUN_140045880  size=262 */

/* [analysis] engine; 262 bytes, 72 instrs, 3 branches; callers: 2, callees: 2 */

longlong FUN_140045880(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    lVar5 = 0;
  }
  else {
    if (**(longlong **)(param_1 + 0x18) == param_1 + 0x70) {
      uVar1 = *(undefined8 *)(param_1 + 0x90);
      lVar5 = *(longlong *)(param_1 + 0x88);
      **(longlong **)(param_1 + 0x18) = lVar5;
      **(longlong **)(param_1 + 0x38) = lVar5;
      **(int **)(param_1 + 0x50) = (int)uVar1 - (int)lVar5;
    }
    cVar2 = FUN_1400456c0(param_1);
    lVar4 = 0;
    if (cVar2 != '\0') {
      lVar4 = param_1;
    }
    iVar3 = FUN_1401405fc(*(undefined8 *)(param_1 + 0x80));
    lVar5 = 0;
    if (iVar3 == 0) {
      lVar5 = lVar4;
    }
  }
  *(undefined4 **)(param_1 + 0x58) = (undefined4 *)(param_1 + 0x4c);
  *(longlong *)(param_1 + 0x18) = param_1 + 8;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(longlong *)(param_1 + 0x38) = param_1 + 0x28;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(longlong *)(param_1 + 0x50) = param_1 + 0x48;
  *(undefined8 **)(param_1 + 0x20) = (undefined8 *)(param_1 + 0x10);
  *(undefined8 **)(param_1 + 0x40) = (undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  **(undefined8 **)(param_1 + 0x18) = 0;
  **(undefined8 **)(param_1 + 0x38) = 0;
  **(undefined4 **)(param_1 + 0x50) = 0;
  uVar1 = DAT_141a0c560;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x74) = uVar1;
  return lVar5;
}



/* 140045990  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>  size=367 */

/* [analysis] engine; 367 bytes, 100 instrs, 5 branches; text: "ios_base::badbit set"
   "ios_base::failbit set" "ios_base::eofbit set"; callers: 1, callees: 6 */

basic_istream<char,std::char_traits<char>_> * __thiscall
std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
          (basic_istream<char,std::char_traits<char>_> *this,undefined8 param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined1 uVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined1 local_58 [8];
  longlong *local_50;
  undefined1 local_48 [48];
  
  *(basic_istream<char,std::char_traits<char>_>_vftable **)
   ((longlong)&this->vbtablePtr +
   (longlong)this->vbtablePtr->basic_ios<char,std::char_traits<char>_>_offset) = &vftable;
  iVar1 = this->vbtablePtr->basic_ios<char,std::char_traits<char>_>_offset;
  *(int *)((longlong)iVar1 + -4 + (longlong)this) = iVar1 + -0x18;
  *(undefined8 *)&this->basic_istream<char,std::char_traits<char>_>_data = 0;
  iVar1 = this->vbtablePtr->basic_ios<char,std::char_traits<char>_>_offset;
  *(undefined8 *)((longlong)&this[2].vbtablePtr + (longlong)iVar1) = 0;
  *(undefined8 *)(&(this->basic_istream<char,std::char_traits<char>_>_data).field_0x0 + iVar1) = 0;
  *(undefined4 *)(&(this->basic_istream<char,std::char_traits<char>_>_data).field_0xc + iVar1) = 0;
  *(undefined4 *)((longlong)&this->vftablePtr + (longlong)iVar1) = 0x201;
  *(undefined8 *)((longlong)&this[1].vbtablePtr + (longlong)iVar1) = 6;
  *(undefined8 *)(&this[1].basic_istream<char,std::char_traits<char>_>_data.field_0x0 + iVar1) = 0;
  *(undefined8 *)(&this[1].basic_istream<char,std::char_traits<char>_>_data.field_0x8 + iVar1) = 0;
  *(undefined8 *)((longlong)&this[1].vftablePtr + (longlong)iVar1) = 0;
  *(undefined4 *)(&(this->basic_istream<char,std::char_traits<char>_>_data).field_0x8 + iVar1) = 0;
  pvVar5 = operator_new(0x10);
  uVar6 = FUN_1400a40ec(1);
  *(undefined8 *)((longlong)pvVar5 + 8) = uVar6;
  *(void **)((longlong)&this[2].vbtablePtr + (longlong)iVar1) = pvVar5;
  *(undefined8 *)(&this[2].basic_istream<char,std::char_traits<char>_>_data.field_0x0 + iVar1) =
       param_1;
  *(undefined8 *)(&this[2].basic_istream<char,std::char_traits<char>_>_data.field_0x8 + iVar1) = 0;
  plVar2 = *(longlong **)((longlong)pvVar5 + 8);
  local_50 = plVar2;
  (**(code **)(*plVar2 + 8))(plVar2);
  plVar7 = (longlong *)FUN_1400475e0(local_58);
  uVar3 = (**(code **)(*plVar7 + 0x40))(plVar7,CONCAT71((int7)((ulonglong)*plVar7 >> 8),0x20));
  puVar8 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2);
  if (puVar8 != (undefined8 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
  }
  *(undefined1 *)((longlong)&this[2].vftablePtr + (longlong)iVar1) = uVar3;
  if (*(longlong *)(&this[2].basic_istream<char,std::char_traits<char>_>_data.field_0x0 + iVar1) ==
      0) {
    uVar4 = *(uint *)(&(this->basic_istream<char,std::char_traits<char>_>_data).field_0x8 + iVar1) &
            0x13 | 4;
    *(uint *)(&(this->basic_istream<char,std::char_traits<char>_>_data).field_0x8 + iVar1) = uVar4;
    uVar4 = uVar4 & *(uint *)(&(this->basic_istream<char,std::char_traits<char>_>_data).field_0xc +
                             iVar1);
    if (uVar4 != 0) {
      if ((uVar4 & 4) == 0) {
        pcVar9 = "ios_base::failbit set";
        if ((uVar4 & 2) == 0) {
          pcVar9 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar9 = "ios_base::badbit set";
      }
      uVar6 = FUN_140047150(local_58,1);
      FUN_140046ef0(local_48,pcVar9,uVar6);
                    /* WARNING: Subroutine does not return */
      FUN_14012b710(local_48,&DAT_140753660);
    }
  }
  return this;
}



/* 140045b00  FUN_140045b00  size=174 */

/* [analysis] engine; 174 bytes, 59 instrs, 8 branches; callers: 1, callees: 0 */

ulonglong FUN_140045b00(longlong *param_1)

{
  int iVar1;
  int *piVar2;
  longlong *plVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  if (*(longlong *)param_1[7] != 0) {
    piVar2 = (int *)param_1[10];
    iVar1 = *piVar2;
    if (1 < iVar1) {
      *piVar2 = iVar1 + -1;
      plVar3 = (longlong *)param_1[7];
      *plVar3 = *plVar3 + 1;
      return (ulonglong)*(byte *)*plVar3;
    }
    if (0 < iVar1) {
      *piVar2 = iVar1 + -1;
      pbVar4 = *(byte **)param_1[7];
      *(byte **)param_1[7] = pbVar4 + 1;
      uVar5 = (ulonglong)*pbVar4;
      goto LAB_140045b67;
    }
  }
  uVar5 = (**(code **)(*param_1 + 0x38))(param_1);
LAB_140045b67:
  if ((int)uVar5 == -1) {
    return uVar5;
  }
  if ((*(byte **)param_1[7] == (byte *)0x0) || (*(int *)param_1[10] < 1)) {
                    /* WARNING: Could not recover jumptable at 0x000140045baa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1);
    return uVar5;
  }
  return (ulonglong)**(byte **)param_1[7];
}



/* 140045bb0  std::codecvt<char,char,_Mbstatet>::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

codecvt<char,char,_Mbstatet> * __thiscall
std::codecvt<char,char,_Mbstatet>::scalar_deleting_destructor
          (codecvt<char,char,_Mbstatet> *this,ulonglong param_1)

{
                    /* inlined destructor: std::_Facet_base::~_Facet_base */
  this->vftablePtr = (codecvt<char,char,_Mbstatet>_vftable *)&_Facet_base::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x10);
  }
  return this;
}



/* 140045be0  FUN_140045be0  size=514 */

/* [analysis] engine; 514 bytes, 135 instrs, 8 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140045be0(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar5 = *param_1;
  lVar4 = (param_1[1] - lVar5) / 0x118;
  if (lVar4 == 0xea0ea0ea0ea0ea) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar4 + 1;
  uVar2 = (param_1[2] - lVar5) / 0x118;
  if (0xea0ea0ea0ea0ea - (uVar2 >> 1) < uVar2) {
    uVar6 = 0xea0ea0ea0ea0ea;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0xea0ea0ea0ea0ea < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar3 = FUN_14001ae20(uVar6 * 0x118);
  lVar8 = ((param_2 - lVar5) / 0x118) * 0x118 + lVar3;
  FUN_1400464a0();
  lVar5 = param_1[1];
  lVar4 = *param_1;
  lVar7 = lVar3;
  if (param_2 != lVar5) {
    FUN_140046600(*param_1,param_2,lVar3);
    lVar5 = param_1[1];
    lVar4 = param_2;
    lVar7 = lVar8 + 0x118;
  }
  FUN_140046600(lVar4,lVar5,lVar7);
  if (*param_1 != 0) {
    FUN_1400461f0(*param_1,param_1[1]);
    lVar5 = *param_1;
    lVar4 = lVar5;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar5) / 0x118) * 0x118)) &&
       (lVar4 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar3;
  param_1[1] = uVar1 * 0x118 + lVar3;
  param_1[2] = uVar6 * 0x118 + lVar3;
  return lVar8;
}



/* 140045df0  FUN_140045df0  size=537 */

/* [analysis] engine; 537 bytes, 147 instrs, 10 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

undefined4 * FUN_140045df0(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  
  lVar8 = *param_1;
  lVar6 = (param_2 - lVar8) / 0x12 + (param_2 - lVar8 >> 0x3f);
  lVar5 = (param_1[1] - lVar8) / 0x24;
  if (lVar5 == 0x71c71c71c71c71c) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar5 + 1;
  uVar3 = (param_1[2] - lVar8) / 0x24;
  if (0x71c71c71c71c71c - (uVar3 >> 1) < uVar3) {
    uVar7 = 0x71c71c71c71c71c;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar7 = uVar1;
    if (uVar1 <= uVar3) {
      uVar7 = uVar3;
    }
    if (0x71c71c71c71c71c < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar4 = (undefined4 *)FUN_14001ae20(uVar7 * 0x24);
  puVar2 = puVar4 + ((lVar6 >> 1) - (lVar6 >> 0x3f)) * 9;
  *puVar2 = *param_3;
  FUN_14001a730(puVar2 + 1,param_3 + 1);
  lVar8 = param_1[1];
  lVar5 = *param_1;
  puVar9 = puVar4;
  if (param_2 != lVar8) {
    FUN_1400468b0(*param_1,param_2,puVar4);
    lVar8 = param_1[1];
    lVar5 = param_2;
    puVar9 = puVar2 + 9;
  }
  FUN_1400468b0(lVar5,lVar8,puVar9);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    lVar5 = param_1[1];
    for (; lVar8 != lVar5; lVar8 = lVar8 + 0x24) {
      FUN_14001b7b0(lVar8 + 4);
    }
    lVar8 = *param_1;
    lVar5 = lVar8;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar8) / 0x24) * 0x24)) &&
       (lVar5 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar4 + uVar1 * 9);
  param_1[2] = (longlong)(puVar4 + uVar7 * 9);
  return puVar2;
}



/* 140046010  FUN_140046010  size=465 */

/* [analysis] engine; 465 bytes, 132 instrs, 9 branches; api: FUN_14014aa00; callers: 3, callees: 5
    */

longlong FUN_140046010(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar3 = *param_1;
  lVar6 = (param_2 - lVar3) / 6 + (param_2 - lVar3 >> 0x3f);
  lVar8 = (lVar6 >> 1) - (lVar6 >> 0x3f);
  lVar6 = (param_1[1] - lVar3) / 0xc;
  if (lVar6 == 0x1555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (param_1[2] - lVar3) / 0xc;
  if (0x1555555555555555 - (uVar2 >> 1) < uVar2) {
    uVar5 = 0x1555555555555555;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x1555555555555555 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar5 * 0xc);
  *(undefined8 *)(lVar4 + lVar8 * 0xc) = *param_3;
  lVar3 = lVar4 + lVar8 * 0xc;
  *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(param_3 + 1);
  lVar6 = *param_1;
  if (param_2 == param_1[1]) {
    lVar7 = param_1[1] - lVar6;
    lVar8 = lVar4;
    param_2 = lVar6;
  }
  else {
    FUN_1405f3b80(lVar4,lVar6,param_2 - lVar6);
    lVar8 = lVar3 + 0xc;
    lVar7 = param_1[1] - param_2;
  }
  FUN_1405f3b80(lVar8,param_2,lVar7);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar8 = lVar6;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar6) / 0xc) * 0xc)) &&
       (lVar8 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 0xc;
  param_1[2] = uVar5 * 0xc + lVar4;
  return lVar3;
}



/* 1400461f0  FUN_1400461f0  size=112 */

/* [analysis] engine; 112 bytes, 28 instrs, 2 branches; callers: 5, callees: 1 */

void FUN_1400461f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0x80;
    do {
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b7b0(lVar2);
      FUN_14001b7b0(lVar2 + -0x20);
      FUN_14001b7b0(lVar2 + -0x40);
      FUN_14001b7b0(lVar2 + -0x60);
      FUN_14001b7b0(lVar2 + -0x80);
      lVar1 = lVar2 + 0x98;
      lVar2 = lVar2 + 0x118;
    } while (lVar1 != param_2);
  }
  return;
}



/* 140046260  FUN_140046260  size=371 */

/* [analysis] engine; 371 bytes, 100 instrs, 12 branches; api: FUN_14014aa00; text: "bad locale
   name"; callers: 1, callees: 6 */

undefined8 FUN_140046260(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  _Lockit local_88 [8];
  longlong local_80;
  undefined1 local_78;
  longlong local_70;
  undefined1 local_68;
  longlong local_60;
  undefined2 local_58;
  longlong local_50;
  undefined2 local_48;
  longlong local_40;
  undefined1 local_38;
  longlong local_30;
  undefined1 local_28;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar3 = operator_new(0x10);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == 0) {
      pcVar5 = "";
    }
    else {
      pcVar5 = *(char **)(lVar1 + 0x28);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = (char *)(lVar1 + 0x30);
      }
    }
    std::_Lockit::_Lockit(local_88,0);
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if (pcVar5 == (char *)0x0) {
      FUN_1400a2b0c("bad locale name");
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_88,pcVar5);
    *(undefined4 *)(puVar3 + 1) = 0;
                    /* inlined constructor or destructor (approx location) for
                       std::codecvt<char,char,_Mbstatet> */
    *puVar3 = &std::codecvt<char,char,_Mbstatet>::vftable;
    *param_1 = (longlong)puVar3;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_88);
    if (local_30 != 0) {
      thunk_FUN_14014aa00();
    }
    local_30 = 0;
    if (local_40 != 0) {
      thunk_FUN_14014aa00();
    }
    local_40 = 0;
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
    }
    local_50 = 0;
    if (local_60 != 0) {
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    if (local_70 != 0) {
      thunk_FUN_14014aa00();
    }
    local_70 = 0;
    if (local_80 != 0) {
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    std::_Lockit::~_Lockit(local_88);
  }
  return 2;
}



/* 1400463e0  FUN_1400463e0  size=180 */

/* [analysis] engine; 180 bytes, 51 instrs, 5 branches; text: "ios_base::badbit set"
   "ios_base::failbit set" "ios_base::eofbit set"; callers: 1, callees: 4 */

undefined8 FUN_1400463e0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar3 = *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10);
  if (uVar3 == 0) {
    if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x50) != 0) {
      FUN_140046a50();
    }
    return CONCAT71((int7)((ulonglong)*param_1 >> 8),
                    *(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0);
  }
  uVar2 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
    uVar2 = 0;
  }
  uVar3 = uVar2 | uVar3 & 0x15 | 2;
  *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar3;
  uVar3 = uVar3 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
  if (uVar3 == 0) {
    return 0;
  }
  if ((uVar3 & 4) == 0) {
    pcVar5 = "ios_base::failbit set";
    if ((uVar3 & 2) == 0) {
      pcVar5 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar5 = "ios_base::badbit set";
  }
  uVar4 = FUN_140047150(local_48,1);
  FUN_140046ef0(local_38,pcVar5,uVar4);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(local_38,&DAT_140753660);
}



/* 1400464a0  FUN_1400464a0  size=342 */

/* [analysis] engine; 342 bytes, 66 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_1400464a0(undefined8 param_1,longlong param_2,longlong param_3)

{
  FUN_14001a730(param_2,param_3);
  FUN_14001a730(param_2 + 0x20,param_3 + 0x20);
  FUN_14001a730(param_2 + 0x40,param_3 + 0x40);
  FUN_14001a730(param_2 + 0x60,param_3 + 0x60);
  FUN_14001a730(param_2 + 0x80,param_3 + 0x80);
  FUN_14001a730(param_2 + 0xa0,param_3 + 0xa0);
  *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_3 + 0xc0);
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_3 + 0xc4);
  *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_3 + 200);
  *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(param_3 + 0xcc);
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_3 + 0xd0);
  *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_3 + 0xd4);
  *(undefined8 *)(param_2 + 0xd8) = *(undefined8 *)(param_3 + 0xd8);
  *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_3 + 0xe0);
  *(undefined8 *)(param_2 + 0xe4) = *(undefined8 *)(param_3 + 0xe4);
  *(undefined4 *)(param_2 + 0xec) = *(undefined4 *)(param_3 + 0xec);
  *(undefined8 *)(param_2 + 0xf0) = *(undefined8 *)(param_3 + 0xf0);
  *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_3 + 0xf8);
  *(undefined8 *)(param_2 + 0xfc) = *(undefined8 *)(param_3 + 0xfc);
  *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_3 + 0x104);
  *(undefined8 *)(param_2 + 0x108) = *(undefined8 *)(param_3 + 0x108);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_3 + 0x110);
  return;
}



/* 140046600  FUN_140046600  size=677 */

/* [analysis] engine; 677 bytes, 120 instrs, 2 branches; callers: 2, callees: 1 */

undefined8 * FUN_140046600(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  if (param_1 != param_2) {
    lVar8 = (longlong)param_3 - (longlong)param_1;
    puVar7 = param_1 + 7;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + -0x28) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + -0x20) = 0;
      uVar6 = puVar7[-6];
      *param_3 = puVar7[-7];
      param_3[1] = uVar6;
      uVar6 = puVar7[-4];
      param_3[2] = puVar7[-5];
      param_3[3] = uVar6;
      puVar7[-5] = 0;
      puVar7[-4] = 0xf;
      *(undefined1 *)(puVar7 + -7) = 0;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + -0x18);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + -8) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8) = 0;
      uVar6 = puVar7[-2];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + -0x18);
      *puVar1 = puVar7[-3];
      puVar1[1] = uVar6;
      uVar6 = *puVar7;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + -8);
      *puVar1 = puVar7[-1];
      puVar1[1] = uVar6;
      puVar7[-1] = 0;
      *puVar7 = 0xf;
      *(undefined1 *)(puVar7 + -3) = 0;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 8);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x18) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x20) = 0;
      uVar6 = puVar7[2];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 8);
      *puVar1 = puVar7[1];
      puVar1[1] = uVar6;
      uVar6 = puVar7[4];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x18);
      *puVar1 = puVar7[3];
      puVar1[1] = uVar6;
      puVar7[3] = 0;
      puVar7[4] = 0xf;
      *(undefined1 *)(puVar7 + 1) = 0;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x28);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x38) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x40) = 0;
      uVar6 = puVar7[6];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x28);
      *puVar1 = puVar7[5];
      puVar1[1] = uVar6;
      uVar6 = puVar7[8];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x38);
      *puVar1 = puVar7[7];
      puVar1[1] = uVar6;
      puVar7[7] = 0;
      puVar7[8] = 0xf;
      *(undefined1 *)(puVar7 + 5) = 0;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x48);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x58) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x60) = 0;
      uVar6 = puVar7[10];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x48);
      *puVar1 = puVar7[9];
      puVar1[1] = uVar6;
      uVar6 = puVar7[0xc];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x58);
      *puVar1 = puVar7[0xb];
      puVar1[1] = uVar6;
      puVar7[0xb] = 0;
      puVar7[0xc] = 0xf;
      *(undefined1 *)(puVar7 + 9) = 0;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x68);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x78) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x80) = 0;
      uVar6 = puVar7[0xe];
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 0x68);
      *puVar1 = puVar7[0xd];
      puVar1[1] = uVar6;
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x7c);
      uVar4 = *(undefined4 *)(puVar7 + 0x10);
      uVar5 = *(undefined4 *)((longlong)puVar7 + 0x84);
      puVar2 = (undefined4 *)((longlong)puVar7 + lVar8 + 0x78);
      *puVar2 = *(undefined4 *)(puVar7 + 0xf);
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      puVar7[0xf] = 0;
      puVar7[0x10] = 0xf;
      *(undefined1 *)(puVar7 + 0xd) = 0;
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x88) = *(undefined4 *)(puVar7 + 0x11);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x8c) = *(undefined4 *)((longlong)puVar7 + 0x8c);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x90) = *(undefined4 *)(puVar7 + 0x12);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x94) = *(undefined4 *)((longlong)puVar7 + 0x94);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x98) = *(undefined4 *)(puVar7 + 0x13);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x9c) = *(undefined4 *)((longlong)puVar7 + 0x9c);
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0xa0) = puVar7[0x14];
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0xa8) = *(undefined4 *)(puVar7 + 0x15);
      param_3 = param_3 + 0x23;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0xac) = *(undefined8 *)((longlong)puVar7 + 0xac);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0xb4) = *(undefined4 *)((longlong)puVar7 + 0xb4);
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0xb8) = puVar7[0x17];
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0xc0) = *(undefined4 *)(puVar7 + 0x18);
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0xc4) = *(undefined8 *)((longlong)puVar7 + 0xc4);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0xcc) = *(undefined4 *)((longlong)puVar7 + 0xcc);
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0xd0) = puVar7[0x1a];
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0xd8) = *(undefined4 *)(puVar7 + 0x1b);
      puVar1 = puVar7 + 0x1c;
      puVar7 = puVar7 + 0x23;
    } while (puVar1 != param_2);
  }
  FUN_1400461f0(param_3,param_3);
  return param_3;
}



/* 1400468b0  FUN_1400468b0  size=117 */

/* [analysis] engine; 117 bytes, 28 instrs, 2 branches; callers: 2, callees: 0 */

undefined4 * FUN_1400468b0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar4 = (undefined8 *)((longlong)param_1 + 4);
    do {
      *param_3 = *(undefined4 *)((longlong)puVar4 + -4);
      puVar1 = puVar4 + 4;
      param_3 = param_3 + 9;
      *(undefined8 *)((longlong)puVar4 + lVar5) = 0;
      ((undefined8 *)((longlong)puVar4 + lVar5))[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x10) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x18) = 0;
      uVar3 = puVar4[1];
      *(undefined8 *)((longlong)puVar4 + lVar5) = *puVar4;
      ((undefined8 *)((longlong)puVar4 + lVar5))[1] = uVar3;
      uVar3 = puVar4[3];
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar5 + 0x10);
      *puVar2 = puVar4[2];
      puVar2[1] = uVar3;
      puVar4[2] = 0;
      puVar4[3] = 0xf;
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined8 *)((longlong)puVar4 + 0x24);
    } while (puVar1 != param_2);
  }
  return param_3;
}



/* 140046930  FUN_140046930  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140046930(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  FUN_1400461f0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x118)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 1400469b0  FUN_1400469b0  size=156 */

/* [analysis] engine; 156 bytes, 43 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1400469b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x24) {
    FUN_14001b7b0(lVar2 + 4);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x24)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140046a50  FUN_140046a50  size=359 */

/* [analysis] engine; 359 bytes, 99 instrs, 13 branches; api: __uncaught_exception; text:
   "ios_base::badbit set" "ios_base::failbit set" "ios_base::eofbit set"; callers: 2, callees: 4 */

longlong * FUN_140046a50(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  longlong *plVar11;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    plVar11 = param_1;
    (**(code **)(*plVar1 + 8))(plVar1);
    if (*(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0) {
      plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x50 + (longlong)param_1);
      if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
        bVar10 = true;
      }
      else {
        FUN_140046a50();
        bVar10 = *(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0;
      }
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      iVar4 = (**(code **)(*plVar1 + 0x68))(plVar1);
      uVar9 = 0;
      if (iVar4 == -1) {
        uVar9 = 4;
      }
      lVar6 = (longlong)*(int *)(*param_1 + 4);
      uVar7 = 4;
      if (*(longlong *)(lVar6 + 0x48 + (longlong)param_1) != 0) {
        uVar7 = 0;
      }
      uVar7 = uVar7 | *(uint *)(lVar6 + 0x10 + (longlong)param_1) & 0x17 | uVar9;
      *(uint *)(lVar6 + 0x10 + (longlong)param_1) = uVar7;
      uVar7 = uVar7 & *(uint *)(lVar6 + 0x14 + (longlong)param_1);
      if (uVar7 != 0) {
        if ((uVar7 & 4) == 0) {
          pcVar8 = "ios_base::failbit set";
          if ((uVar7 & 2) == 0) {
            pcVar8 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar8 = "ios_base::badbit set";
        }
        uVar5 = FUN_140047150(local_48,1,uVar9,param_4,plVar11);
        FUN_140046ef0(local_38,pcVar8,uVar5);
                    /* WARNING: Subroutine does not return */
        FUN_14012b710(local_38,&DAT_140753660);
      }
    }
    cVar3 = __uncaught_exception();
    if (cVar3 == '\0') {
      FUN_140046c10(param_1);
    }
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}



/* 140046bd0  ~sentry  size=60 */

/* [analysis] engine; 60 bytes, 21 instrs, 2 branches; api: __uncaught_exception; callers: 0,
   callees: 1 */

void ~sentry(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  
  cVar2 = __uncaught_exception();
  if (cVar2 == '\0') {
    FUN_140046c10(*param_1);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}



/* 140046c10  FUN_140046c10  size=175 */

/* [analysis] engine; 175 bytes, 47 instrs, 6 branches; text: "ios_base::badbit set"
   "ios_base::failbit set" "ios_base::eofbit set"; callers: 2, callees: 3 */

void FUN_140046c10(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  lVar4 = (longlong)*(int *)(*param_1 + 4);
  if (((*(int *)(lVar4 + 0x10 + (longlong)param_1) == 0) &&
      ((*(byte *)(lVar4 + 0x18 + (longlong)param_1) & 2) != 0)) &&
     (iVar1 = (**(code **)(**(longlong **)(lVar4 + 0x48 + (longlong)param_1) + 0x68))(), iVar1 == -1
     )) {
    lVar4 = (longlong)*(int *)(*param_1 + 4);
    uVar2 = *(uint *)(lVar4 + 0x10 + (longlong)param_1) & 0x13 | 4;
    *(uint *)(lVar4 + 0x10 + (longlong)param_1) = uVar2;
    uVar2 = uVar2 & *(uint *)(lVar4 + 0x14 + (longlong)param_1);
    if (uVar2 != 0) {
      if ((uVar2 & 4) == 0) {
        pcVar5 = "ios_base::failbit set";
        if ((uVar2 & 2) == 0) {
          pcVar5 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar5 = "ios_base::badbit set";
      }
      uVar3 = FUN_140047150(local_48,1);
      FUN_140046ef0(local_38,pcVar5,uVar3);
                    /* WARNING: Subroutine does not return */
      FUN_14012b710(local_38,&DAT_140753660);
    }
  }
  return;
}



/* 140046cc4  std::basic_ifstream<char,std::char_traits<char>_>::vfunction1  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall
std::basic_ifstream<char,std::char_traits<char>_>::vfunction1
          (basic_ifstream<char,std::char_traits<char>_> *this)

{
  FUN_140045280((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 140046cd0  std::basic_istream<char,std::char_traits<char>_>::vfunction1  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall
std::basic_istream<char,std::char_traits<char>_>::vfunction1
          (basic_istream<char,std::char_traits<char>_> *this,uint param_1)

{
  FID_conflict__scalar_deleting_destructor_
            ((void *)((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4)),
             param_1);
  return;
}



/* 140046ce0  FUN_140046ce0  size=522 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 522 bytes, 121 instrs, 7 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined8 ***** FUN_140046ce0(undefined8 *****param_1,ulonglong *param_2,undefined8 param_3)

{
  undefined8 ****ppppuVar1;
  undefined8 ****ppppuVar2;
  undefined8 *****pppppuVar3;
  undefined8 ******ppppppuVar4;
  undefined1 auStackY_d8 [32];
  undefined8 ******local_a8;
  undefined1 local_a0;
  undefined1 local_98 [32];
  undefined8 ******local_78;
  undefined8 ****ppppuStack_70;
  undefined8 ****local_68;
  undefined8 ****ppppuStack_60;
  undefined8 ******local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  local_a8 = (undefined8 ******)param_1;
  pppppuVar3 = (undefined8 *****)FUN_14001a730(local_98,param_3);
  ppppuVar1 = (undefined8 ****)*param_2;
  ppppuVar2 = (undefined8 ****)param_2[1];
  local_a8 = (undefined8 ******)pppppuVar3;
  if (pppppuVar3[2] != (undefined8 ****)0x0) {
    FUN_14001a5f0(pppppuVar3,&DAT_140694c68,2);
  }
  (*(code *)(*ppppuVar2)[2])(ppppuVar2,local_58,(ulonglong)ppppuVar1 & 0xffffffff);
  ppppppuVar4 = local_58;
  if (0xf < local_40) {
    ppppppuVar4 = local_58[0];
  }
  FUN_14001a5f0(pppppuVar3,ppppppuVar4);
  if (0xf < local_40) {
    if (0xfff < local_40 + 1) {
      if (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_78 = (undefined8 ******)*pppppuVar3;
  ppppuStack_70 = pppppuVar3[1];
  local_68 = pppppuVar3[2];
  ppppuStack_60 = pppppuVar3[3];
  pppppuVar3[2] = (undefined8 ****)0x0;
  pppppuVar3[3] = (undefined8 ****)0xf;
  *(undefined1 *)pppppuVar3 = 0;
  local_a8 = &local_78;
  if ((undefined8 ****)0xf < ppppuStack_60) {
    local_a8 = local_78;
  }
                    /* inlined constructor: std::exception::exception
                       inlined constructor: std::runtime_error::runtime_error
                       inlined constructor: std::_System_error::_System_error */
  *param_1 = (undefined8 ****)&std::exception::vftable;
  param_1[1] = (undefined8 ****)0x0;
  param_1[2] = (undefined8 ****)0x0;
  local_a0 = 1;
  FUN_14012b3e0(&local_a8);
  *param_1 = (undefined8 ****)&std::runtime_error::vftable;
  if ((undefined8 ****)0xf < ppppuStack_60) {
    if (0xfff < (longlong)ppppuStack_60 + 1U) {
      if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *param_1 = (undefined8 ****)&std::_System_error::vftable;
  param_1[3] = ppppuVar1;
  param_1[4] = ppppuVar2;
  return param_1;
}



/* 140046ef0  FUN_140046ef0  size=232 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 232 bytes, 57 instrs, 4 branches; api: FUN_14014aa00; callers: 7, callees: 4
    */

undefined8 * FUN_140046ef0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStackY_88 [32];
  undefined8 *local_58;
  undefined8 uStack_50;
  longlong local_48 [8];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  puVar1 = (undefined8 *)*param_3;
  uVar2 = param_3[1];
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_2 + lVar3) != '\0');
  local_58 = param_1;
  FUN_14001ae90(local_48);
  local_58 = puVar1;
  uStack_50 = uVar2;
  FUN_140046ce0(param_1,&local_58);
  if (0xf < (ulonglong)local_48[3]) {
    if (0xfff < local_48[3] + 1U) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
                    /* inlined constructor: std::ios_base::failure::failure */
  *param_1 = &std::ios_base::failure::vftable;
  return param_1;
}



/* 140046fe0  std::_Iostream_error_category2::vfunction1  size=33 */

/* [analysis] engine; 33 bytes, 11 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

_Iostream_error_category2 * __thiscall
std::_Iostream_error_category2::vfunction1(_Iostream_error_category2 *this,ulonglong param_1)

{
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x10);
  }
  return this;
}



/* 140047010  std::_Iostream_error_category2::vfunction2  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; text: "iostream"; callers: 0, callees: 0 */

char * __thiscall std::_Iostream_error_category2::vfunction2(void)

{
  return "iostream";
}



/* 140047020  std::_Iostream_error_category2::vfunction3  size=178 */

/* [analysis] engine; 178 bytes, 47 instrs, 2 branches; text: "iostream stream error"; callers: 0,
   callees: 3 */

undefined8 * __thiscall
std::_Iostream_error_category2::vfunction3
          (_Iostream_error_category2 *this,undefined8 *param_1,int param_2)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_2 == 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    pcVar1 = (char *)FUN_14001ae20(0x20);
    *param_1 = pcVar1;
    param_1[2] = 0x15;
    param_1[3] = 0x1f;
    builtin_strncpy(pcVar1,"iostream stream error",0x16);
    return param_1;
  }
  lVar2 = FUN_1400a4980(param_2);
  lVar3 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(lVar2 + lVar3) != '\0');
  FUN_14001ae90(param_1,lVar2);
  return param_1;
}



/* 1400470e0  std::_Generic_error_category::vfunction5  size=25 */

/* [analysis] engine; 25 bytes, 10 instrs, 2 branches; callers: 0, callees: 0 */

longlong __thiscall
std::_Generic_error_category::vfunction5(_Generic_error_category *this,int *param_1,int param_2)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)*(longlong *)(param_1 + 2) >> 8);
  if ((this[1].vftablePtr == *(_Generic_error_category_vftable **)(*(longlong *)(param_1 + 2) + 8))
     && (*param_1 == param_2)) {
    return CONCAT71(uVar1,1);
  }
  return (ulonglong)uVar1 << 8;
}



/* 140047100  std::_Generic_error_category::vfunction4  size=11 */

/* [analysis] engine; 11 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 * __thiscall
std::_Generic_error_category::vfunction4
          (_Generic_error_category *this,undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(_Generic_error_category **)(param_1 + 2) = this;
  return param_1;
}



/* 140047110  std::_Generic_error_category::vfunction6  size=63 */

/* [analysis] engine; 63 bytes, 23 instrs, 2 branches; callers: 0, callees: 0 */

undefined8 __thiscall
std::_Generic_error_category::vfunction6
          (_Generic_error_category *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint7 uVar2;
  undefined4 local_18 [4];
  
  piVar1 = (*this->vftablePtr->vfunction4)(this,local_18,param_1);
  uVar2 = (uint7)((ulonglong)piVar1 >> 8);
  if ((*(longlong *)(*(longlong *)(piVar1 + 2) + 8) == *(longlong *)(*(longlong *)(param_2 + 2) + 8)
      ) && (*piVar1 == *param_2)) {
    return CONCAT71(uVar2,1);
  }
  return (ulonglong)uVar2 << 8;
}



/* 140047150  FUN_140047150  size=17 */

/* [analysis] engine; 17 bytes, 5 instrs, 0 branches; callers: 7, callees: 0 */

undefined4 * FUN_140047150(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined ***)(param_1 + 2) = &PTR_vftable_1407fbb00;
  return param_1;
}



/* 140047170  std::ios_base::failure::scalar_deleting_destructor  size=66 */

/* [analysis] engine; 66 bytes, 19 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

_System_error * __thiscall
std::ios_base::failure::scalar_deleting_destructor(failure *this,ulonglong param_1)

{
                    /* inlined destructor: std::exception::~exception */
  this->vftablePtr = (failure_vftable *)&exception::vftable;
  FUN_14012b460(&this->exception_data);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x28);
  }
  return (_System_error *)this;
}



/* 1400471c0  std::ios_base::failure::failure  size=87 */

/* [analysis] engine; 87 bytes, 23 instrs, 0 branches; callers: 0, callees: 1 */

failure * __thiscall std::ios_base::failure::failure(failure *this,longlong param_1)

{
  undefined8 ****ppppuVar1;
  undefined8 ****ppppuVar2;
  
                    /* inlined constructor: std::exception::exception
                       inlined constructor: std::_System_error::_System_error */
  this->vftablePtr = (failure_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = (failure_vftable *)&_System_error::vftable;
  ppppuVar1 = *(undefined8 *****)(param_1 + 0x18);
  ppppuVar2 = *(undefined8 *****)(param_1 + 0x20);
  this->vftablePtr = &vftable;
  (this->exception_data).offset_0x10 = ppppuVar1;
  (this->exception_data).offset_0x18 = ppppuVar2;
  return this;
}



/* 140047220  std::system_error::system_error  size=87 */

/* [analysis] engine; 87 bytes, 23 instrs, 0 branches; callers: 0, callees: 1 */

system_error * __thiscall std::system_error::system_error(system_error *this,longlong param_1)

{
  undefined8 ****ppppuVar1;
  undefined8 ****ppppuVar2;
  
                    /* inlined constructor: std::exception::exception
                       inlined constructor: std::_System_error::_System_error */
  this->vftablePtr = (system_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = (system_error_vftable *)&_System_error::vftable;
  ppppuVar1 = *(undefined8 *****)(param_1 + 0x18);
  ppppuVar2 = *(undefined8 *****)(param_1 + 0x20);
  this->vftablePtr = &vftable;
  (this->exception_data).offset_0x10 = ppppuVar1;
  (this->exception_data).offset_0x18 = ppppuVar2;
  return this;
}



/* 140047280  std::_System_error::_System_error  size=77 */

/* [analysis] engine; 77 bytes, 21 instrs, 0 branches; callers: 0, callees: 1 */

_System_error * __thiscall std::_System_error::_System_error(_System_error *this,longlong param_1)

{
  undefined8 ****ppppuVar1;
  
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (_System_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  ppppuVar1 = *(undefined8 *****)(param_1 + 0x20);
  (this->exception_data).offset_0x10 = *(undefined8 *****)(param_1 + 0x18);
  (this->exception_data).offset_0x18 = ppppuVar1;
  return this;
}



/* 1400472d0  std::ctype<char>::scalar_deleting_destructor  size=106 */

/* [analysis] engine; 106 bytes, 30 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void * __thiscall std::ctype<char>::scalar_deleting_destructor(ctype<char> *this,uint param_1)

{
                    /* inlined destructor: std::ctype<char>::~ctype<char> */
  this->vftablePtr = &vftable;
  if (*(int *)&this[2].vftablePtr < 1) {
    if (*(int *)&this[2].vftablePtr < 0) {
      thunk_FUN_14014aa00(this[1]._Crt_new_delete);
    }
  }
  else {
    thunk_FUN_14014aa00(this[1]._Crt_new_delete);
  }
  thunk_FUN_14014aa00(this[2]._Crt_new_delete);
                    /* inlined destructor: std::_Facet_base::~_Facet_base */
  this->vftablePtr = (ctype<char>_vftable *)&_Facet_base::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x30);
  }
  return this;
}



/* 140047340  std::ctype<char>::vfunction4  size=72 */

/* [analysis] engine; 72 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

undefined1 * __thiscall
std::ctype<char>::vfunction4(ctype<char> *this,undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  if (param_1 != param_2) {
    do {
      uVar1 = FUN_1400a4710(*param_1,this + 1);
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1;
}



/* 140047390  std::ctype<char>::vfunction5  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall std::ctype<char>::vfunction5(ctype<char> *this,undefined1 param_1)

{
  FUN_1400a4710(param_1,this + 1);
  return;
}



/* 1400473a0  std::ctype<char>::vfunction6  size=72 */

/* [analysis] engine; 72 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

undefined1 * __thiscall
std::ctype<char>::vfunction6(ctype<char> *this,undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  if (param_1 != param_2) {
    do {
      uVar1 = FUN_1400a4840(*param_1,this + 1);
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1;
}



/* 1400473f0  std::ctype<char>::vfunction7  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall std::ctype<char>::vfunction7(ctype<char> *this,undefined1 param_1)

{
  FUN_1400a4840(param_1,this + 1);
  return;
}



/* 140047400  std::ctype<char>::vfunction8  size=29 */

/* [analysis] engine; 29 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

longlong __thiscall
std::ctype<char>::vfunction8(ctype<char> *this,longlong param_1,longlong param_2,undefined8 param_3)

{
  FUN_1405f3b80(param_3,param_1,param_2 - param_1);
  return param_2;
}



/* 140047420  std::ctype<char>::vfunction9  size=4 */

/* [analysis] engine; 4 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall std::ctype<char>::vfunction9(ctype<char> *this,undefined1 param_1)

{
  return param_1;
}



/* 140047430  std::ctype<char>::vfunction10  size=31 */

/* [analysis] engine; 31 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

longlong __thiscall
std::ctype<char>::vfunction10
          (ctype<char> *this,longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4
          )

{
  FUN_1405f3b80(param_4,param_1,param_2 - param_1);
  return param_2;
}



/* 140047450  FUN_140047450  size=395 */

/* [analysis] engine; 395 bytes, 106 instrs, 12 branches; api: FUN_14014aa00; text: "bad locale
   name"; callers: 1, callees: 7 */

undefined8 FUN_140047450(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  _Lockit local_a8 [8];
  longlong local_a0;
  undefined1 local_98;
  longlong local_90;
  undefined1 local_88;
  longlong local_80;
  undefined2 local_78;
  longlong local_70;
  undefined2 local_68;
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  undefined1 local_40 [40];
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar3 = operator_new(0x30);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == 0) {
      pcVar6 = "";
    }
    else {
      pcVar6 = *(char **)(lVar1 + 0x28);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = (char *)(lVar1 + 0x30);
      }
    }
    std::_Lockit::_Lockit(local_a8,0);
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    if (pcVar6 == (char *)0x0) {
      FUN_1400a2b0c("bad locale name");
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_a8,pcVar6);
    *(undefined4 *)(puVar3 + 1) = 0;
                    /* inlined constructor or destructor (approx location) for std::ctype<char> */
    *puVar3 = &std::ctype<char>::vftable;
    puVar4 = (undefined8 *)FUN_1400a4648(local_40);
    uVar5 = puVar4[1];
    puVar3[2] = *puVar4;
    puVar3[3] = uVar5;
    uVar5 = puVar4[3];
    puVar3[4] = puVar4[2];
    puVar3[5] = uVar5;
    *param_1 = (longlong)puVar3;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_a8);
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
    }
    local_50 = 0;
    if (local_60 != 0) {
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    if (local_70 != 0) {
      thunk_FUN_14014aa00();
    }
    local_70 = 0;
    if (local_80 != 0) {
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    if (local_90 != 0) {
      thunk_FUN_14014aa00();
    }
    local_90 = 0;
    if (local_a0 != 0) {
      thunk_FUN_14014aa00();
    }
    local_a0 = 0;
    std::_Lockit::~_Lockit(local_a8);
  }
  return 2;
}



/* 1400475e0  FUN_1400475e0  size=274 */

/* [analysis] engine; 274 bytes, 79 instrs, 11 branches; callers: 1, callees: 6 */

longlong * FUN_1400475e0(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_res8;
  _Lockit local_res10 [8];
  longlong *local_res18 [2];
  
  std::_Lockit::_Lockit(local_res10,0);
  plVar5 = DAT_141a0c358;
  local_res18[0] = DAT_141a0c358;
  if (DAT_140800098 == 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_res8,0);
    if (DAT_140800098 == 0) {
      DAT_140800080 = DAT_140800080 + 1;
      DAT_140800098 = (ulonglong)DAT_140800080;
    }
    std::_Lockit::~_Lockit((_Lockit *)&local_res8);
  }
  uVar2 = DAT_140800098;
  lVar3 = *(longlong *)(param_1 + 8);
  lVar4 = DAT_140800098 * 8;
  if (DAT_140800098 < *(ulonglong *)(lVar3 + 0x18)) {
    plVar6 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
    if (plVar6 != (longlong *)0x0) goto LAB_1400476d3;
  }
  else {
    plVar6 = (longlong *)0x0;
  }
  if (*(char *)(lVar3 + 0x24) == '\0') {
LAB_14004768c:
    if (plVar6 != (longlong *)0x0) goto LAB_1400476d3;
  }
  else {
    lVar3 = FUN_1400a40e4();
    if (uVar2 < *(ulonglong *)(lVar3 + 0x18)) {
      plVar6 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
      goto LAB_14004768c;
    }
  }
  if (plVar5 == (longlong *)0x0) {
    lVar4 = FUN_140047450(local_res18,param_1);
    plVar6 = local_res18[0];
    if (lVar4 == -1) {
      FUN_140047790();
      pcVar1 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar1)();
      return plVar5;
    }
    local_res8 = local_res18[0];
    FUN_1400a40a8(local_res18[0]);
    (**(code **)(*plVar6 + 8))(plVar6);
    DAT_141a0c358 = plVar6;
  }
  else {
    plVar6 = plVar5;
  }
LAB_1400476d3:
  std::_Lockit::~_Lockit(local_res10);
  return plVar6;
}



/* 140047720  std::bad_cast::bad_cast  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; text: "bad cast"; callers: 1, callees: 0 */

bad_cast * __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x0 = (undefined8 ****)"bad cast";
  this->vftablePtr = &vftable;
  return this;
}



/* 140047750  std::bad_cast::bad_cast  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

bad_cast * __thiscall std::bad_cast::bad_cast(bad_cast *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (bad_cast_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 140047790  FUN_140047790  size=31 */

/* [analysis] engine; 31 bytes, 6 instrs, 0 branches; callers: 2, callees: 2 */

void FUN_140047790(void)

{
  bad_cast local_28;
  
  std::bad_cast::bad_cast(&local_28);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(&local_28,&DAT_1407536c0);
}



/* 1400477b0  std::ios_base::scalar_deleting_destructor  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void * __thiscall std::ios_base::scalar_deleting_destructor(ios_base *this,uint param_1)

{
                    /* inlined destructor: std::ios_base::~ios_base */
  this->vftablePtr = &vftable;
  _Ios_base_dtor((ios_base *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x48);
  }
  return this;
}



/* 1400477f0  FUN_1400477f0  size=314 */

/* [analysis] engine; 314 bytes, 70 instrs, 0 branches; callers: 12, callees: 0 */

float * FUN_1400477f0(float *param_1,float *param_2)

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
  
  fVar1 = param_1[3];
  fVar2 = param_1[2];
  fVar9 = *param_1 + *param_1;
  fVar3 = param_1[1];
  fVar6 = fVar3 + fVar3;
  fVar4 = (fVar1 + fVar1) * fVar1;
  fVar7 = (fVar2 + fVar2) * fVar2;
  fVar8 = (fVar2 + fVar2) * fVar1;
  fVar5 = 1.0 - fVar6 * fVar3;
  param_2[2] = fVar6 * fVar1 + fVar9 * fVar2;
  *param_2 = (1.0 - fVar7) - fVar4;
  param_2[6] = fVar6 * fVar1 - fVar9 * fVar2;
  param_2[7] = fVar8 + fVar9 * fVar3;
  param_2[1] = fVar6 * fVar2 - fVar9 * fVar1;
  param_2[3] = fVar6 * fVar2 + fVar9 * fVar1;
  param_2[5] = fVar8 - fVar9 * fVar3;
  param_2[8] = fVar5 - fVar7;
  param_2[4] = fVar5 - fVar4;
  return param_2;
}



/* 1400479a0  FUN_1400479a0  size=191 */

/* [analysis] engine; 191 bytes, 48 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_1400479a0(longlong param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (*DAT_140801200)(1,param_1 + 4);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*DAT_140802030)(1,param_1 + 8);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (*DAT_140802030)(1,param_1 + 0xc);
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  return;
}



/* 140047a60  seButton::~seButton  size=1587 */

/* [analysis] engine; 1587 bytes, 294 instrs, 19 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x6d8);
  FUN_14001b890(&this[0xd].seButton_data.field_0x690);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x670);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x650);
  FUN_14001b890(&this[0xd].seButton_data.field_0x598);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x578);
  FUN_14001b890(&this[0xd].seButton_data.field_0x558);
  FUN_14001b890(&this[0xd].seButton_data.field_0x538);
  FUN_14001b890(&this[0xd].seButton_data.field_0x518);
  FUN_14001b890(&this[0xd].seButton_data.field_0x4f8);
  FUN_14001b890(&this[0xd].seButton_data.field_0x4d8);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x498);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x478);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x458);
  FUN_14001b7b0(&this[0xd].seButton_data.field_0x438);
  FUN_14017cbf0(&this[0xc].seButton_data.field_0xbf0);
  FUN_1402e58f0(&this[0xc].seButton_data.field_0xbd0);
  *(undefined8 *)&this[0xc].seButton_data.field_0xb60 = 0;
  FUN_14001b7b0(&this[0xc].seButton_data.field_0xb88);
  if (*(longlong *)&this[0xc].seButton_data.field_0xb78 != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(&this[0xc].seButton_data.field_0xb1c);
  *(undefined8 *)&this[0xc].seButton_data.field_0xaac = 0;
  FUN_14001b7b0(&this[0xc].seButton_data.field_0xad4);
  if (*(longlong *)&this[0xc].seButton_data.field_0xac4 != 0) {
    (*DAT_140800db8)();
  }
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xc].seButton_data.field_0x740 = &vftable;
  lVar1 = *(longlong *)&this[0xc].seButton_data.field_0xa20;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xc].seButton_data.field_0x9d8);
  FUN_14001b890(&this[0xc].seButton_data.field_0x990);
  seWidget::~seWidget((seWidget *)&this[0xc].seButton_data.field_0x740);
  seInput::~seInput((seInput *)&this[0xc].seButton_data.field_0x418);
  seLabel::~seLabel((seLabel *)&this[0xc].seWidget_data.offset_0x98);
  seListBox::~seListBox((seListBox *)&this[0xb].seButton_data.field_0x438);
  seLabel::~seLabel((seLabel *)&this[0xb].seWidget_data.offset_0xb8);
  seListBox::~seListBox((seListBox *)&this[10].seButton_data.field_0x458);
  seLabel::~seLabel((seLabel *)&this[10].seWidget_data.offset_0xd8);
  seListBox::~seListBox((seListBox *)&this[9].seButton_data.field_0x478);
  seLabel::~seLabel((seLabel *)&this[9].seWidget_data.offset_0xf8);
  seListBox::~seListBox((seListBox *)&this[8].seButton_data.field_0x498);
  seLabel::~seLabel((seLabel *)&this[8].seWidget_data.offset_0x118);
  *(seButton_vftable **)&this[7].seButton_data.field_0xa58 = &vftable;
  lVar1 = this[8].seWidget_data.offset_0x110;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seWidget_data.offset_0xc8);
  FUN_14001b890(&this[8].seWidget_data.offset_0x80);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0xa58);
  *(seButton_vftable **)&this[7].seButton_data.field_0x770 = &vftable;
  lVar1 = *(longlong *)&this[7].seButton_data.field_0xa50;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[7].seButton_data.field_0xa08);
  FUN_14001b890(&this[7].seButton_data.field_0x9c0);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x770);
  *(seButton_vftable **)&this[7].seButton_data.field_0x488 = &vftable;
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x768;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[7].seButton_data.field_0x720);
  FUN_14001b890(&this[7].seButton_data.field_0x6d8);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x488);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[7].seButton_data.field_0x1d8 = &seCheckBox::vftable;
  FUN_14001b890(&this[7].seButton_data.field_0x438);
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x430;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x1d8);
  this[7].seWidget_data.offset_0x168 = (longlong)&seCheckBox::vftable;
  FUN_14001b890(&this[7].seButton_data.field_0x188);
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x180;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seWidget_data.offset_0x168);
  seLabel::~seLabel((seLabel *)&this[6].seButton_data.field_0x7d0);
  seLabel::~seLabel((seLabel *)&this[6].seButton_data.field_0x210);
  this[6].seWidget_data.offset_0x168 = (longlong)&vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x208;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x1c0);
  FUN_14001b890(&this[6].seButton_data.field_0x178);
  seWidget::~seWidget((seWidget *)&this[6].seWidget_data.offset_0x168);
  *(seCheckBox_vftable **)&this[5].seButton_data.field_0xae0 = &seCheckBox::vftable;
  FUN_14001b890(&this[6].seWidget_data.offset_0x118);
  lVar1 = this[6].seWidget_data.offset_0x110;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0xae0);
  seInput::~seInput((seInput *)&this[5].seButton_data.field_0x7b8);
  seInput::~seInput((seInput *)&this[5].seButton_data.field_0x490);
  seLabel::~seLabel((seLabel *)&this[5].seWidget_data.offset_0x110);
  seListBox::~seListBox((seListBox *)&this[4].seButton_data.field_0x4b0);
  seLabel::~seLabel((seLabel *)&this[4].seWidget_data.offset_0x130);
  *(seCheckBox_vftable **)&this[3].seButton_data.field_0xaa8 = &seCheckBox::vftable;
  FUN_14001b890(&this[4].seWidget_data.offset_0xe0);
  lVar1 = this[4].seWidget_data.offset_0xd8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0xaa8);
  *(seCheckBox_vftable **)&this[3].seButton_data.field_0x7f8 = &seCheckBox::vftable;
  FUN_14001b890(&this[3].seButton_data.field_0xa58);
  lVar1 = *(longlong *)&this[3].seButton_data.field_0xa50;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x7f8);
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x238);
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0xae0);
  seListBox::~seListBox((seListBox *)&this[2].seButton_data.field_0x258);
  *(seCheckBox_vftable **)((longlong)&this[2].seWidget_data.offset_0x1e4 + 4) = &seCheckBox::vftable
  ;
  FUN_14001b890(&this[2].seButton_data.field_0x208);
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x200;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[2].seWidget_data.offset_0x1e4 + 4));
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0xb60 = &seCheckBox::vftable;
  FUN_14001b890(&this[2].seWidget_data.offset_0x198);
  lVar1 = this[2].seWidget_data.offset_0x190;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xb60);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x8b0 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0xb10);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0xb08;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x8b0);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x600 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x860);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x858;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x600);
  seInput::~seInput((seInput *)&this[1].seButton_data.field_0x2d8);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0xb80);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x8d0 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0xb30);
  lVar1 = *(longlong *)&(this->seButton_data).field_0xb28;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x8d0);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x620 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0x880);
  lVar1 = *(longlong *)&(this->seButton_data).field_0x878;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x620);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x370 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0x5d0);
  lVar1 = *(longlong *)&(this->seButton_data).field_0x5c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 1400480a0  FUN_1400480a0  size=58 */

/* [analysis] engine; 58 bytes, 15 instrs, 0 branches; api: FUN_14014aa00; callers: 2, callees: 1 */

__uint64 * FUN_1400480a0(void *param_1)

{
  __uint64 *p_Var1;
  
  p_Var1 = (__uint64 *)((longlong)param_1 + -8);
  _eh_vector_destructor_iterator_(param_1,0xa8,*p_Var1,FUN_1402e6c90);
  thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa8 + 8);
  return p_Var1;
}



/* 1400480e0  FUN_1400480e0  size=346 */

/* [analysis] engine; 346 bytes, 103 instrs, 28 branches; callers: 2, callees: 1 */

void FUN_1400480e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  cVar4 = *(char *)*param_2;
  do {
    if ((cVar4 == '\0') || (lVar1 = FUN_14012b690(&DAT_140696208,(int)cVar4), lVar1 == 0)) {
      return;
    }
    pcVar2 = (char *)*param_2;
    cVar4 = *pcVar2;
    pcVar3 = pcVar2 + 1;
    *param_2 = (longlong)pcVar3;
    if (cVar4 == '\n') {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      if (*pcVar3 == '\r') {
        pcVar3 = pcVar2 + 2;
LAB_140048221:
        *param_2 = (longlong)pcVar3;
      }
    }
    else if (cVar4 == '\r') {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      if (*pcVar3 == '\n') {
        pcVar3 = pcVar2 + 2;
        goto LAB_140048221;
      }
    }
    else if (cVar4 == '/') {
      if (*pcVar3 == '/') {
        pcVar2 = pcVar2 + 2;
        do {
          if ((pcVar2[-1] == '\n') || (pcVar2[-1] == '\r')) break;
          *param_2 = (longlong)pcVar2;
          cVar4 = *pcVar2;
          pcVar3 = pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar4 != '\0');
      }
      else if (*pcVar3 == '*') {
        cVar4 = pcVar2[2];
        pcVar2 = pcVar2 + 2;
        *param_2 = (longlong)pcVar2;
        if (cVar4 != '\0') {
          do {
            pcVar3 = pcVar2 + 1;
            if (cVar4 == '*') {
              if (*pcVar3 == '/') break;
            }
            else {
              if (cVar4 == '\n') {
                *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
                if (*pcVar3 == '\r') {
                  pcVar3 = pcVar2 + 2;
                }
              }
              else {
                if (cVar4 != '\r') goto LAB_1400481dd;
                *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
                if (*pcVar3 == '\n') {
                  pcVar3 = pcVar2 + 2;
                }
              }
              pcVar2 = pcVar3 + -1;
            }
LAB_1400481dd:
            cVar4 = pcVar2[1];
            pcVar2 = pcVar2 + 1;
            *param_2 = (longlong)pcVar2;
          } while (cVar4 != '\0');
        }
        if (*pcVar2 == '\0') {
          return;
        }
        pcVar3 = pcVar2 + 2;
        goto LAB_140048221;
      }
    }
    else {
    }
    cVar4 = *pcVar3;
  } while( true );
}



/* 140048240  FUN_140048240  size=363 */

/* [analysis] engine; 363 bytes, 100 instrs, 6 branches; callers: 5, callees: 5 */

longlong FUN_140048240(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  lVar4 = *param_1;
  lVar5 = (param_2 - lVar4) / 0x28;
  lVar10 = (param_1[1] - lVar4) / 0x28;
  if (lVar10 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar10 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x28;
  if (0x666666666666666 - (uVar3 >> 1) < uVar3) {
    uVar12 = 0x666666666666666;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar12 = uVar1;
    if (uVar1 <= uVar3) {
      uVar12 = uVar3;
    }
    if (0x666666666666666 < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar10 = FUN_14001ae20(uVar12 * 0x28);
  uVar9 = param_3[1];
  puVar2 = (undefined8 *)(lVar10 + lVar5 * 0x28);
  *puVar2 = *param_3;
  puVar2[1] = uVar9;
  lVar4 = lVar10 + lVar5 * 0x28;
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar7 = *(undefined4 *)(param_3 + 3);
  uVar8 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(lVar4 + 0x10) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(lVar4 + 0x14) = uVar6;
  *(undefined4 *)(lVar4 + 0x18) = uVar7;
  *(undefined4 *)(lVar4 + 0x1c) = uVar8;
  *(undefined8 *)(lVar4 + 0x20) = param_3[4];
  lVar5 = *param_1;
  if (param_2 == param_1[1]) {
    lVar13 = param_1[1] - lVar5;
    lVar11 = lVar10;
    param_2 = lVar5;
  }
  else {
    FUN_1405f3b80(lVar10,lVar5,param_2 - lVar5);
    lVar11 = lVar4 + 0x28;
    lVar13 = param_1[1] - param_2;
  }
  FUN_1405f3b80(lVar11,param_2,lVar13);
  FUN_1400483b0(param_1,lVar10,uVar1,uVar12);
  return lVar4;
}



/* 1400483b0  FUN_1400483b0  size=194 */

/* [analysis] engine; 194 bytes, 51 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_1400483b0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x28) * 0x28)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 0x28;
  param_1[2] = param_2 + param_4 * 0x28;
  return;
}



/* 140048480  FUN_140048480  size=66 */

/* [analysis] engine; 66 bytes, 20 instrs, 4 branches; callers: 1, callees: 1 */

undefined8 FUN_140048480(undefined8 param_1,int param_2)

{
  longlong lVar1;
  
  if (((0x2a < (byte)(param_2 - 0x30U)) ||
      ((0x7fffffe03ffU >> ((ulonglong)(param_2 - 0x30U) & 0x3f) & 1) == 0)) &&
     (0x19 < (byte)((char)param_2 + 0x9fU))) {
    lVar1 = FUN_14012b690(&DAT_1406961f4,(int)(char)param_2);
    if (lVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* 1400484d0  FUN_1400484d0  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 0 branches; callers: 1, callees: 2 */

int FUN_1400484d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_140135528(*puVar2,param_1,0x20,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 140048530  FUN_140048530  size=331 */

/* [analysis] engine; 331 bytes, 89 instrs, 10 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

void FUN_140048530(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  uVar6 = lVar1 - lVar2;
  if (param_2 < uVar6) {
    param_1[1] = lVar2 + param_2;
  }
  else if (uVar6 < param_2) {
    uVar3 = param_1[2] - lVar2;
    if (uVar3 < param_2) {
      if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_140019a30();
      }
      uVar5 = 0x7fffffffffffffff;
      if ((uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1)) &&
         (uVar5 = uVar3 + (uVar3 >> 1), uVar5 < param_2)) {
        uVar5 = param_2;
      }
      lVar2 = FUN_14001ae20(uVar5);
      FUN_1405f43a0(uVar6 + lVar2,0,param_2 - uVar6);
      FUN_1405f3b80(lVar2);
      lVar1 = *param_1;
      if (lVar1 != 0) {
        lVar4 = lVar1;
        if ((0xfff < (ulonglong)(param_1[2] - lVar1)) &&
           (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar4);
      }
      *param_1 = lVar2;
      param_1[1] = lVar2 + param_2;
      param_1[2] = uVar5 + lVar2;
    }
    else {
      FUN_1405f43a0(lVar1,0,param_2 - uVar6);
      param_1[1] = (param_2 - uVar6) + lVar1;
    }
  }
  return;
}



/* 140048680  FUN_140048680  size=103 */

/* [analysis] engine; 103 bytes, 32 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_140048680(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(param_1[2] - lVar1)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 1400486f0  FUN_1400486f0  size=629 */

/* [analysis] engine; 629 bytes, 177 instrs, 20 branches; callers: 7, callees: 5 */

longlong *
FUN_1400486f0(longlong *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  uVar8 = param_1[2];
  if (uVar8 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar10 = uVar8 - param_2;
  if (uVar10 < param_3) {
    param_3 = uVar10;
  }
  if (param_3 == param_5) {
    plVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      plVar5 = (longlong *)*param_1;
    }
    FUN_1405f3b80((longlong)plVar5 + param_2,param_4,param_5);
  }
  else {
    uVar3 = param_1[3];
    lVar11 = (uVar10 - param_3) + 1;
    if (param_5 < param_3) {
      plVar5 = param_1;
      if (0xf < uVar3) {
        plVar5 = (longlong *)*param_1;
      }
      lVar1 = (longlong)plVar5 + param_2;
      FUN_1405f3b80(lVar1,param_4,param_5);
      FUN_1405f3b80(lVar1 + param_5,lVar1 + param_3,lVar11);
      param_1[2] = (uVar8 - param_3) + param_5;
    }
    else {
      uVar10 = param_5 - param_3;
      if (uVar3 - uVar8 < uVar10) {
        if (0x7fffffffffffffff - uVar8 < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        uVar7 = uVar8 + uVar10 | 0xf;
        uVar9 = 0x7fffffffffffffff;
        if (((uVar7 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
           (uVar2 = uVar3 + (uVar3 >> 1), uVar9 = uVar7, uVar7 < uVar2)) {
          uVar9 = uVar2;
        }
        lVar6 = FUN_14001ae20(uVar9 + 1);
        param_1[3] = uVar9;
        param_1[2] = uVar8 + uVar10;
        lVar1 = lVar6 + param_2;
        if (uVar3 < 0x10) {
          FUN_1405f3b80(lVar6,param_1,param_2);
          FUN_1405f3b80(lVar1,param_4,param_5);
          FUN_1405f3b80(lVar1 + param_5,param_3 + param_2 + (longlong)param_1,lVar11);
        }
        else {
          lVar4 = *param_1;
          FUN_1405f3b80(lVar6,lVar4,param_2);
          FUN_1405f3b80(lVar1,param_4,param_5);
          FUN_1405f3b80(lVar1 + param_5,lVar4 + param_3 + param_2,lVar11);
          FUN_14001b750(param_1,lVar4,uVar3);
        }
        *param_1 = lVar6;
      }
      else {
        param_1[2] = uVar8 + uVar10;
        plVar5 = param_1;
        if (0xf < uVar3) {
          plVar5 = (longlong *)*param_1;
        }
        param_2 = param_2 + (longlong)plVar5;
        param_3 = param_3 + param_2;
        if ((param_2 < param_4 + param_5) && (param_4 <= uVar8 + (longlong)plVar5)) {
          if (param_4 < param_3) {
            uVar8 = param_3 - param_4;
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = param_5;
        }
        FUN_1405f3b80(param_3 + uVar10,param_3,lVar11);
        FUN_1405f3b80(param_2,param_4,uVar8);
        FUN_1405f3b80(uVar8 + param_2,uVar10 + uVar8 + param_4,param_5 - uVar8);
      }
    }
  }
  return param_1;
}



/* 140048970  FUN_140048970  size=395 */

/* [analysis] engine; 395 bytes, 113 instrs, 9 branches; callers: 2, callees: 6 */

longlong * FUN_140048970(longlong *param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar3 = param_1[2];
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar4 = param_1[3];
  if (uVar4 - uVar3 < param_3) {
    if (0x7fffffffffffffff - uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    uVar8 = uVar3 + param_3 | 0xf;
    uVar9 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) &&
       (uVar2 = uVar4 + (uVar4 >> 1), uVar9 = uVar8, uVar8 < uVar2)) {
      uVar9 = uVar2;
    }
    lVar7 = FUN_14001ae20(uVar9 + 1);
    param_1[2] = uVar3 + param_3;
    param_1[3] = uVar9;
    lVar1 = lVar7 + param_2;
    if (uVar4 < 0x10) {
      FUN_1405f3b80(lVar7,param_1,param_2);
      FUN_1405f43a0(lVar1,(int)param_4,param_3);
      FUN_1405f3b80(param_3 + lVar1,param_2 + (longlong)param_1,(uVar3 - param_2) + 1);
    }
    else {
      lVar5 = *param_1;
      FUN_1405f3b80(lVar7,lVar5,param_2);
      FUN_1405f43a0(lVar1,(int)param_4,param_3);
      FUN_1405f3b80(param_3 + lVar1,lVar5 + param_2,(uVar3 - param_2) + 1);
      FUN_14001b750(param_1,lVar5,uVar4);
    }
    *param_1 = lVar7;
  }
  else {
    param_1[2] = uVar3 + param_3;
    plVar6 = param_1;
    if (0xf < uVar4) {
      plVar6 = (longlong *)*param_1;
    }
    lVar1 = (longlong)plVar6 + param_2;
    FUN_1405f3b80(lVar1 + param_3,lVar1,(uVar3 - param_2) + 1);
    FUN_1405f43a0(lVar1,(int)param_4,param_3);
  }
  return param_1;
}



/* 140048b00  FUN_140048b00  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 * FUN_140048b00(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_1402d31c0(param_1 + 2);
  return param_1;
}



/* 140048b40  FUN_140048b40  size=157 */

/* [analysis] engine; 157 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_140048b40(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  
  if (DAT_140da27c0 != 0) {
    lVar1 = DAT_140da27c0;
    if ((0xfff < (DAT_140da27d0 - DAT_140da27c0 & 0xfffffffffffffff8U)) &&
       (lVar1 = *(longlong *)(DAT_140da27c0 + -8), 0x1f < (DAT_140da27c0 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar1);
  }
  DAT_140da27c0 = param_2;
  DAT_140da27c8 = param_2 + param_3 * 8;
  DAT_140da27d0 = param_2 + param_4 * 8;
  return;
}



/* 140048be0  FUN_140048be0  size=982 */

/* [analysis] engine; 982 bytes, 211 instrs, 6 branches; callers: 2, callees: 3 */

float FUN_140048be0(undefined8 param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_e8;
  float local_e0;
  undefined1 local_d8 [176];
  
  local_e8 = *(undefined8 *)param_2;
  local_e0 = param_2[2];
  pfVar11 = (float *)FUN_1400490a0(local_e8,local_d8,&local_e8);
  fVar25 = 0.0;
  iVar14 = 0;
  fVar23 = param_3 * *pfVar11 + *param_2;
  fVar24 = param_3 * pfVar11[1] + param_2[1];
  fVar22 = param_3 * pfVar11[2] + param_2[2];
  while( true ) {
    pvVar7 = ThreadLocalStoragePointer;
    param_2[2] = fVar22;
    param_2[1] = fVar24;
    lVar4 = *(longlong *)pvVar7;
    *param_2 = fVar23;
    if (*(char *)(lVar4 + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa0c) <= (float)iVar14) break;
    uVar3 = *(undefined8 *)param_2;
    fVar21 = param_2[2];
    fVar19 = (float)uVar3;
    local_e8._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    uVar12 = (int)fVar19;
    if (fVar19 < 0.0) {
      uVar12 = (int)fVar19 - 1;
    }
    fVar19 = fVar19 - (float)(int)uVar12;
    uVar13 = (int)local_e8._4_4_;
    if (local_e8._4_4_ < 0.0) {
      uVar13 = (int)local_e8._4_4_ - 1;
    }
    uVar16 = (int)fVar21;
    if (fVar21 < 0.0) {
      uVar16 = (int)fVar21 - 1;
    }
    uVar15 = uVar16 & 0xff;
    iVar8 = (&DAT_1410af7f0)[(ulonglong)uVar12 & 0xff] + (uVar13 & 0xff);
    fVar5 = (3.0 - (fVar19 + fVar19)) * fVar19 * fVar19;
    local_e8._4_4_ = local_e8._4_4_ - (float)(int)uVar13;
    iVar9 = (&DAT_1410af7f4)[(ulonglong)uVar12 & 0xff] + (uVar13 & 0xff);
    iVar10 = (&DAT_1410af7f4)[iVar8] + uVar15;
    iVar8 = (&DAT_1410af7f0)[iVar8] + uVar15;
    fVar6 = (3.0 - (local_e8._4_4_ + local_e8._4_4_)) * local_e8._4_4_ * local_e8._4_4_;
    fVar18 = ((float)(&DAT_1410aeff0)[(int)((&DAT_1410af7f0)[iVar9] + uVar15)] -
             (float)(&DAT_1410aeff0)[iVar8]) * fVar5 + (float)(&DAT_1410aeff0)[iVar8];
    fVar21 = fVar21 - (float)(int)uVar16;
    fVar20 = ((float)(&DAT_1410aeff4)[(int)((&DAT_1410af7f0)[iVar9] + uVar15)] -
             (float)(&DAT_1410aeff4)[iVar8]) * fVar5 + (float)(&DAT_1410aeff4)[iVar8];
    fVar18 = ((((float)(&DAT_1410aeff0)[(int)((&DAT_1410af7f4)[iVar9] + uVar15)] -
               (float)(&DAT_1410aeff0)[iVar10]) * fVar5 + (float)(&DAT_1410aeff0)[iVar10]) - fVar18)
             * fVar6 + fVar18;
    fVar19 = (float)(&DAT_1410aeff4)[(int)((&DAT_1410af7f4)[iVar9] + uVar15)];
    fVar1 = (float)(&DAT_1410aeff4)[iVar10];
    fVar2 = (float)(&DAT_1410aeff4)[iVar10];
    local_e8 = uVar3;
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    fVar17 = (float)FUN_1405eca10(*(undefined4 *)(lVar4 + 0xaa04),
                                  -*(float *)(lVar4 + 0xaa08) * (float)iVar14);
    fVar25 = fVar25 + fVar17 * ((3.0 - (fVar21 + fVar21)) * fVar21 * fVar21 *
                                (((((fVar19 - fVar1) * fVar5 + fVar2) - fVar20) * fVar6 + fVar20) -
                                fVar18) + fVar18);
    if (*(char *)(lVar4 + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    iVar14 = iVar14 + 1;
    fVar21 = *(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa04);
    fVar23 = fVar23 * fVar21;
    fVar24 = fVar24 * fVar21;
    fVar22 = fVar22 * fVar21;
  }
  return fVar25;
}



/* 140048fc0  FUN_140048fc0  size=211 */

/* [analysis] engine; 211 bytes, 48 instrs, 4 branches; callers: 4, callees: 1 */

void FUN_140048fc0(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  
  if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(float *)(lVar1 + 0xaa0c) = (float)param_2;
  if (*(char *)(lVar1 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar1 + 0xaa08) = param_3;
  if (*(char *)(lVar1 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar1 + 0xaa04) = param_4;
  if (*(char *)(lVar1 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0xaa00) = param_5;
  return;
}



/* 1400490a0  FUN_1400490a0  size=748 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 748 bytes, 148 instrs, 9 branches; callers: 3, callees: 4 */

float * FUN_1400490a0(undefined8 param_1,float *param_2,float *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  
  iVar4 = 0;
  fVar8 = 1.0;
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  while( true ) {
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa0c) <= (float)iVar4) break;
    local_88 = *(undefined8 *)param_3;
    if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c384) {
      FUN_1400ca814(&DAT_141a0c384);
      if (DAT_141a0c384 == -1) {
        _DAT_141a0c378 = 3.33;
        _DAT_141a0c37c = 5.71;
        _DAT_141a0c380 = 1.96;
        _Init_thread_footer(&DAT_141a0c384);
      }
    }
    if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c374) {
      FUN_1400ca814(&DAT_141a0c374);
      if (DAT_141a0c374 == -1) {
        _DAT_141a0c368 = 7.77;
        _DAT_141a0c36c = 2.65;
        _DAT_141a0c370 = 4.37;
        _Init_thread_footer(&DAT_141a0c374);
      }
    }
    local_98 = *(undefined8 *)param_3;
    local_90 = param_3[2];
    uVar6 = FUN_140049390(local_98,&local_98);
    fVar2 = (float)local_88;
    fVar3 = local_88._4_4_;
    local_b8 = (float)local_88 + _DAT_141a0c378;
    local_b4 = local_88._4_4_ + _DAT_141a0c37c;
    fVar5 = param_3[2];
    local_b0 = fVar5 + _DAT_141a0c380;
    uVar7 = FUN_140049390(uVar6,&local_b8);
    local_a8 = fVar2 + _DAT_141a0c368;
    local_a4 = fVar3 + _DAT_141a0c36c;
    local_a0 = fVar5 + _DAT_141a0c370;
    fVar5 = (float)FUN_140049390(uVar7,&local_a8);
    cVar1 = *(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14);
    param_2[2] = fVar5 * fVar8 + param_2[2];
    *param_2 = (float)uVar6 * fVar8 + *param_2;
    param_2[1] = (float)uVar7 * fVar8 + param_2[1];
    if (cVar1 == '\0') {
      __dyn_tls_on_demand_init();
    }
    fVar8 = fVar8 * *(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa08);
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    iVar4 = iVar4 + 1;
    fVar5 = *(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa04);
    *param_3 = fVar5 * *param_3;
    param_3[1] = fVar5 * param_3[1];
    param_3[2] = fVar5 * param_3[2];
  }
  return param_2;
}



/* 140049390  FUN_140049390  size=486 */

/* [analysis] engine; 486 bytes, 108 instrs, 0 branches; callers: 3, callees: 0 */

float FUN_140049390(undefined8 param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar8 = *param_2;
  fVar10 = param_2[1];
  uVar4 = (int)fVar8;
  if (fVar8 < 0.0) {
    uVar4 = (int)fVar8 - 1;
  }
  uVar6 = (int)fVar10;
  if (fVar10 < 0.0) {
    uVar6 = (int)fVar10 - 1;
  }
  fVar12 = param_2[2];
  fVar8 = fVar8 - (float)(int)uVar4;
  fVar10 = fVar10 - (float)(int)uVar6;
  uVar5 = (int)fVar12;
  if (fVar12 < 0.0) {
    uVar5 = (int)fVar12 - 1;
  }
  uVar7 = uVar5 & 0xff;
  iVar1 = (&DAT_1410af7f0)[(ulonglong)uVar4 & 0xff] + (uVar6 & 0xff);
  fVar12 = fVar12 - (float)(int)uVar5;
  iVar2 = (&DAT_1410af7f4)[(ulonglong)uVar4 & 0xff] + (uVar6 & 0xff);
  iVar3 = (&DAT_1410af7f4)[iVar1] + uVar7;
  iVar1 = (&DAT_1410af7f0)[iVar1] + uVar7;
  fVar8 = (3.0 - (fVar8 + fVar8)) * fVar8 * fVar8;
  fVar11 = ((float)(&DAT_1410aeff4)[(int)((&DAT_1410af7f0)[iVar2] + uVar7)] -
           (float)(&DAT_1410aeff4)[iVar1]) * fVar8 + (float)(&DAT_1410aeff4)[iVar1];
  fVar10 = (3.0 - (fVar10 + fVar10)) * fVar10 * fVar10;
  fVar9 = ((float)(&DAT_1410aeff0)[(int)((&DAT_1410af7f0)[iVar2] + uVar7)] -
          (float)(&DAT_1410aeff0)[iVar1]) * fVar8 + (float)(&DAT_1410aeff0)[iVar1];
  fVar9 = ((((float)(&DAT_1410aeff0)[(int)((&DAT_1410af7f4)[iVar2] + uVar7)] -
            (float)(&DAT_1410aeff0)[iVar3]) * fVar8 + (float)(&DAT_1410aeff0)[iVar3]) - fVar9) *
          fVar10 + fVar9;
  return (3.0 - (fVar12 + fVar12)) * fVar12 * fVar12 *
         ((((((float)(&DAT_1410aeff4)[(int)((&DAT_1410af7f4)[iVar2] + uVar7)] -
             (float)(&DAT_1410aeff4)[iVar3]) * fVar8 + (float)(&DAT_1410aeff4)[iVar3]) - fVar11) *
           fVar10 + fVar11) - fVar9) + fVar9;
}



/* 140049580  FUN_140049580  size=229 */

/* [analysis] engine; 229 bytes, 67 instrs, 4 branches; callers: 4, callees: 0 */

ushort * FUN_140049580(ushort *param_1,uint param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = param_2 >> 0x17 & 0xff;
  uVar1 = param_2 & 0x7fffff;
  uVar2 = (ushort)(param_2 >> 0x10) & 0x8000;
  if (uVar3 < 0x71) {
    *param_1 = (ushort)(((int)(uVar1 | 0x800000) >> (0x71U - (char)(param_2 >> 0x17) & 0x1f)) +
                        0x1000 >> 0xd) | uVar2;
    return param_1;
  }
  if (uVar3 == 0xff) {
    *param_1 = uVar2 | 0x7c00;
    if (uVar1 != 0) {
      *param_1 = (ushort)(uVar1 >> 0xd == 0) | uVar2 | 0x7c00 | (ushort)(uVar1 >> 0xd);
    }
    return param_1;
  }
  uVar5 = uVar1 + 0x1000 & 0x800000;
  iVar4 = ((uVar5 != 0) - 0x70) + uVar3;
  if (0x1e < iVar4) {
    *param_1 = uVar2 | 0x7c00;
    return param_1;
  }
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = uVar1 + 0x1000;
  }
  *param_1 = (ushort)(uVar3 >> 0xd) | (short)iVar4 << 10 | uVar2;
  return param_1;
}



/* 140049670  FUN_140049670  size=194 */

/* [analysis] engine; 194 bytes, 29 instrs, 0 branches; callers: 4, callees: 0 */

longlong FUN_140049670(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x58) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0x60) = 0x400df855;
  *(undefined4 *)(param_1 + 100) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x68) = 8;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x90) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  return param_1;
}



/* 140049740  FUN_140049740  size=151 */

/* [analysis] engine; 151 bytes, 39 instrs, 1 branches; callers: 3, callees: 1 */

void FUN_140049740(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  puVar2 = (undefined8 *)FUN_140195db0(param_1,0x1c0,0);
  lVar4 = 3;
  do {
    puVar5 = param_2;
    puVar3 = puVar2;
    uVar1 = puVar5[1];
    *puVar3 = *puVar5;
    puVar3[1] = uVar1;
    uVar1 = puVar5[3];
    puVar3[2] = puVar5[2];
    puVar3[3] = uVar1;
    uVar1 = puVar5[5];
    puVar3[4] = puVar5[4];
    puVar3[5] = uVar1;
    uVar1 = puVar5[7];
    puVar3[6] = puVar5[6];
    puVar3[7] = uVar1;
    uVar1 = puVar5[9];
    puVar3[8] = puVar5[8];
    puVar3[9] = uVar1;
    uVar1 = puVar5[0xb];
    puVar3[10] = puVar5[10];
    puVar3[0xb] = uVar1;
    uVar1 = puVar5[0xd];
    puVar3[0xc] = puVar5[0xc];
    puVar3[0xd] = uVar1;
    uVar1 = puVar5[0xf];
    puVar3[0xe] = puVar5[0xe];
    puVar3[0xf] = uVar1;
    lVar4 = lVar4 + -1;
    puVar2 = puVar3 + 0x10;
    param_2 = puVar5 + 0x10;
  } while (lVar4 != 0);
  uVar1 = puVar5[0x11];
  puVar3[0x10] = puVar5[0x10];
  puVar3[0x11] = uVar1;
  uVar1 = puVar5[0x13];
  puVar3[0x12] = puVar5[0x12];
  puVar3[0x13] = uVar1;
  uVar1 = puVar5[0x15];
  puVar3[0x14] = puVar5[0x14];
  puVar3[0x15] = uVar1;
  uVar1 = puVar5[0x17];
  puVar3[0x16] = puVar5[0x16];
  puVar3[0x17] = uVar1;
  return;
}



/* 1400497e0  FUN_1400497e0  size=877 */

/* [analysis] engine; 877 bytes, 196 instrs, 6 branches; callers: 3, callees: 2 */

float FUN_1400497e0(undefined8 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_b4;
  
  iVar11 = 0;
  fVar19 = 0.0;
  while( true ) {
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa0c) <= (float)iVar11) break;
    fVar18 = param_2[2];
    fVar16 = (float)*(undefined8 *)param_2;
    fStack_b4 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
    uVar9 = (int)fVar16;
    if (fVar16 < 0.0) {
      uVar9 = (int)fVar16 - 1;
    }
    fVar16 = fVar16 - (float)(int)uVar9;
    uVar10 = (int)fStack_b4;
    if (fStack_b4 < 0.0) {
      uVar10 = (int)fStack_b4 - 1;
    }
    uVar13 = (int)fVar18;
    if (fVar18 < 0.0) {
      uVar13 = (int)fVar18 - 1;
    }
    uVar12 = uVar13 & 0xff;
    iVar6 = (&DAT_1410af7f0)[(ulonglong)uVar9 & 0xff] + (uVar10 & 0xff);
    fVar4 = (3.0 - (fVar16 + fVar16)) * fVar16 * fVar16;
    fStack_b4 = fStack_b4 - (float)(int)uVar10;
    iVar7 = (&DAT_1410af7f4)[(ulonglong)uVar9 & 0xff] + (uVar10 & 0xff);
    iVar8 = (&DAT_1410af7f4)[iVar6] + uVar12;
    iVar6 = (&DAT_1410af7f0)[iVar6] + uVar12;
    fVar5 = (3.0 - (fStack_b4 + fStack_b4)) * fStack_b4 * fStack_b4;
    fVar15 = ((float)(&DAT_1410aeff0)[(int)((&DAT_1410af7f0)[iVar7] + uVar12)] -
             (float)(&DAT_1410aeff0)[iVar6]) * fVar4 + (float)(&DAT_1410aeff0)[iVar6];
    fVar17 = ((float)(&DAT_1410aeff4)[(int)((&DAT_1410af7f0)[iVar7] + uVar12)] -
             (float)(&DAT_1410aeff4)[iVar6]) * fVar4 + (float)(&DAT_1410aeff4)[iVar6];
    fVar15 = ((((float)(&DAT_1410aeff0)[(int)((&DAT_1410af7f4)[iVar7] + uVar12)] -
               (float)(&DAT_1410aeff0)[iVar8]) * fVar4 + (float)(&DAT_1410aeff0)[iVar8]) - fVar15) *
             fVar5 + fVar15;
    fVar18 = fVar18 - (float)(int)uVar13;
    fVar16 = (float)(&DAT_1410aeff4)[(int)((&DAT_1410af7f4)[iVar7] + uVar12)];
    fVar1 = (float)(&DAT_1410aeff4)[iVar8];
    fVar2 = (float)(&DAT_1410aeff4)[iVar8];
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    fVar14 = *(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa08);
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    lVar3 = *(longlong *)ThreadLocalStoragePointer;
    fVar14 = (float)FUN_1405eca10(*(undefined4 *)(lVar3 + 0xaa04),-fVar14 * (float)iVar11);
    fVar19 = fVar19 + fVar14 * ((3.0 - (fVar18 + fVar18)) * fVar18 * fVar18 *
                                (((((fVar16 - fVar1) * fVar4 + fVar2) - fVar17) * fVar5 + fVar17) -
                                fVar15) + fVar15);
    if (*(char *)(lVar3 + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    iVar11 = iVar11 + 1;
    fVar18 = *(float *)(*(longlong *)ThreadLocalStoragePointer + 0xaa04);
    *param_2 = fVar18 * *param_2;
    param_2[1] = fVar18 * param_2[1];
    param_2[2] = fVar18 * param_2[2];
  }
  return fVar19;
}



/* 140049b50  FUN_140049b50  size=49 */

/* [analysis] engine; 49 bytes, 17 instrs, 6 branches; callers: 5, callees: 0 */

undefined1 FUN_140049b50(float *param_1)

{
  if (((*param_1 == 1.0) && (param_1[1] == 1.0)) && (param_1[2] == 1.0)) {
    return 1;
  }
  return 0;
}



/* 140049bb0  FUN_140049bb0  size=19 */

/* [analysis] engine; 19 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140049bb0(longlong param_1)

{
  FUN_140331260(param_1 + 4);
  return;
}



/* 140049c90  FUN_140049c90  size=112 */

/* [analysis] win32-platform; 112 bytes, 33 instrs, 3 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 0 */

longlong FUN_140049c90(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  lVar1 = *(longlong *)(param_1 + 0x3c);
  if (lVar1 == 0) {
LAB_140049ce4:
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
    return 0;
  }
  if (*(code **)(param_1 + 0x70) != (code *)0x0) {
    cVar2 = (**(code **)(param_1 + 0x70))(lVar1);
    if (cVar2 == '\0') goto LAB_140049ce4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return lVar1;
}



/* 140049d00  seCatalog<seCatCluster>::vfunction10  size=22 */

/* [analysis] engine; 22 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

longlong __thiscall seCatalog<seCatCluster>::vfunction10(seCatalog<seCatCluster> *this)

{
  return ((longlong)*(int *)&this->seCatalog<seCatCluster>_data * 0x4e +
         (longlong)*(int *)&this[1].seCatalog<seCatCluster>_data.field_0x28) * 2;
}



/* 140049d20  seCatalog<seCatStar>::vfunction10  size=22 */

/* [analysis] engine; 22 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

longlong __thiscall seCatalog<seCatStar>::vfunction10(seCatalog<seCatStar> *this)

{
  return ((longlong)*(int *)&this->seCatalog<seCatStar>_data * 0x2d +
         (longlong)*(int *)&this[1].seCatalog<seCatStar>_data.field_0x28) * 2;
}



/* 140049d40  seCatalog<seCatSpaceBody>::vfunction10  size=25 */

/* [analysis] engine; 25 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

longlong __thiscall seCatalog<seCatSpaceBody>::vfunction10(seCatalog<seCatSpaceBody> *this)

{
  return ((longlong)*(int *)&(this->seCatalog<seCatSpaceBody>_data).field_0x8 * 0x1c08 +
         (longlong)*(int *)&this[0x106].vftablePtr) * 2;
}



/* 140049d60  FUN_140049d60  size=42 */

/* [analysis] opengl-renderer; 42 bytes, 12 instrs, 1 branches; api: glBindTexture (OPENGL32.DLL);
   callers: 351, callees: 0 */

void FUN_140049d60(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  (*DAT_140801718)();
                    /* WARNING: Could not recover jumptable at 0x000140049d83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glBindTexture(param_2,param_3);
  return;
}



/* 140049da0  FUN_140049da0  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 0 branches; callers: 15, callees: 2 */

int FUN_140049da0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_140135898(*puVar2,param_1,0x400,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 140049e00  FUN_140049e00  size=135 */

/* [analysis] engine; 135 bytes, 29 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 2, callees: 2 */

void FUN_140049e00(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((*(byte *)(param_1 + 0x108) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar2 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
    return;
  }
  if (*(undefined8 **)(param_1 + 0x30) == (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x38) = param_2;
  }
  else {
    **(undefined8 **)(param_1 + 0x30) = param_2;
  }
  if (DAT_14075e8a8 != '\0') {
    *(undefined8 *)(param_1 + 0x60) = param_2;
    *(undefined8 *)(param_1 + 0x88) = param_2;
    *(undefined8 *)(param_1 + 0xb0) = param_2;
    *(undefined8 *)(param_1 + 0xd8) = param_2;
  }
  return;
}



/* 140049e90  FUN_140049e90  size=387 */

/* [analysis] engine; 387 bytes, 97 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

longlong FUN_140049e90(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = param_2 - DAT_140e63918 >> 3;
  lVar2 = DAT_140e63920 - DAT_140e63918 >> 3;
  if (lVar2 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar4 = DAT_140e63928 - DAT_140e63918 >> 3;
  uVar1 = lVar2 + 1;
  if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar5 = 0x1fffffffffffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar5 = uVar1;
    if (uVar1 <= uVar4) {
      uVar5 = uVar4;
    }
    if (0x1fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar3 = FUN_14001ae20(uVar5 * 8);
  *(undefined8 *)(lVar3 + lVar7 * 8) = *param_3;
  lVar2 = lVar3 + lVar7 * 8;
  lVar7 = lVar3;
  lVar6 = DAT_140e63918;
  if (param_2 != DAT_140e63920) {
    FUN_1405f3b80(lVar3,DAT_140e63918,param_2 - DAT_140e63918);
    lVar7 = lVar2 + 8;
    lVar6 = param_2;
  }
  FUN_1405f3b80(lVar7,lVar6);
  if (DAT_140e63918 != 0) {
    lVar7 = DAT_140e63918;
    if ((0xfff < (DAT_140e63928 - DAT_140e63918 & 0xfffffffffffffff8U)) &&
       (lVar7 = *(longlong *)(DAT_140e63918 + -8), 0x1f < (DAT_140e63918 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  DAT_140e63918 = lVar3;
  DAT_140e63920 = lVar3 + uVar1 * 8;
  DAT_140e63928 = uVar5 * 8 + lVar3;
  return lVar2;
}



/* 14004a020  FUN_14004a020  size=489 */

/* [analysis] engine; 489 bytes, 70 instrs, 0 branches; callers: 19, callees: 0 */

undefined8 * FUN_14004a020(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[0x27] = 0x3ff0000000000000;
  param_1[0x23] = 0x3ff0000000000000;
  param_1[0x1f] = 0x3ff0000000000000;
  param_1[0x30] = 0x3ff0000000000000;
  param_1[0x2c] = 0x3ff0000000000000;
  param_1[0x28] = 0x3ff0000000000000;
  param_1[0x39] = 0x3ff0000000000000;
  param_1[0x35] = 0x3ff0000000000000;
  param_1[0x31] = 0x3ff0000000000000;
  param_1[0x42] = 0x3ff0000000000000;
  param_1[0x3e] = 0x3ff0000000000000;
  param_1[0x3a] = 0x3ff0000000000000;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  return param_1;
}



/* 14004a210  FUN_14004a210  size=133 */

/* [analysis] engine; 133 bytes, 40 instrs, 6 branches; callers: 39, callees: 0 */

void FUN_14004a210(undefined8 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 5);
  if ((int *)param_1[4] == (int *)0x0) {
    *piVar2 = param_2;
  }
  else {
    *(int *)param_1[4] = param_2;
  }
  if (DAT_14075e8a8 != '\0') {
    *(int *)(param_1 + 8) = param_2;
    *(int *)(param_1 + 0xb) = param_2;
    *(int *)(param_1 + 0xe) = param_2;
    *(int *)(param_1 + 0x11) = param_2;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    piVar1 = piVar2;
    if ((int *)param_1[4] != (int *)0x0) {
      piVar1 = (int *)param_1[4];
    }
    if (*(int *)((longlong)param_1 + 0x14) != *piVar1) {
      (*(code *)param_1[0x14])();
      if ((int *)param_1[4] != (int *)0x0) {
        piVar2 = (int *)param_1[4];
      }
      *(int *)((longlong)param_1 + 0x14) = *piVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014004a292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 14004a2a0  FUN_14004a2a0  size=179 */

/* [analysis] engine; 179 bytes, 49 instrs, 7 branches; text: "Attempt to change read-only variable
   %s "; callers: 11, callees: 2 */

void FUN_14004a2a0(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong *plVar3;
  int *piVar4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  piVar4 = (int *)(param_1 + 5);
  if ((int *)param_1[4] == (int *)0x0) {
    *piVar4 = param_2;
  }
  else {
    *(int *)param_1[4] = param_2;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    piVar2 = piVar4;
    if ((int *)param_1[4] != (int *)0x0) {
      piVar2 = (int *)param_1[4];
    }
    if (*(int *)((longlong)param_1 + 0x14) != *piVar2) {
      (*(code *)param_1[0x14])();
      if ((int *)param_1[4] != (int *)0x0) {
        piVar4 = (int *)param_1[4];
      }
      *(int *)((longlong)param_1 + 0x14) = *piVar4;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014004a350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 14004a360  FUN_14004a360  size=127 */

/* [analysis] engine; 127 bytes, 34 instrs, 2 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_14004a360(longlong param_1)

{
                    /* inlined constructor or destructor (approx location) for seBodyPartVBO */
  *(seBodyPartVBO_vftable **)(param_1 + 0x58) = &seBodyPartVBO::vftable;
  if (*(longlong *)(param_1 + 0x88) != 0) {
    thunk_FUN_14014aa00();
  }
                    /* inlined constructor or destructor (approx location) for sePartVBO */
  *(sePartVBO_vftable **)(param_1 + 0x58) = &sePartVBO::vftable;
  FUN_140335eb0(param_1 + 0x58);
  *(seBodyPartVBO_vftable **)(param_1 + 0x20) = &seBodyPartVBO::vftable;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(sePartVBO_vftable **)(param_1 + 0x20) = &sePartVBO::vftable;
  FUN_140335eb0(param_1 + 0x20);
  return;
}



/* 14004a3e0  seBodyPartVBO::scalar_deleting_destructor  size=92 */

/* [analysis] engine; 92 bytes, 27 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seBodyPartVBO * __thiscall
seBodyPartVBO::scalar_deleting_destructor(seBodyPartVBO *this,ulonglong param_1)

{
                    /* inlined destructor: seBodyPartVBO::~seBodyPartVBO */
  this->vftablePtr = &vftable;
  if ((this->sePartVBO_data).offset_0x28 != (undefined **)0x0) {
    thunk_FUN_14014aa00();
  }
                    /* inlined destructor: sePartVBO::~sePartVBO */
  this->vftablePtr = (seBodyPartVBO_vftable *)&sePartVBO::vftable;
  FUN_140335eb0(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x38);
  }
  return this;
}



/* 14004a450  seButton::~seButton  size=7009 */

/* [analysis] engine; 7009 bytes, 1265 instrs, 79 branches; api: FUN_14014aa00; callers: 1, callees:
   8 */

void __thiscall seButton::~seButton(seButton *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined **ppuVar3;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0x2d].seButton_data.field_0x740 = &vftable;
  lVar2 = *(longlong *)&this[0x2d].seButton_data.field_0xa20;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x2d].seButton_data.field_0x9d8);
  FUN_14001b890(&this[0x2d].seButton_data.field_0x990);
  seWidget::~seWidget((seWidget *)&this[0x2d].seButton_data.field_0x740);
  *(seButton_vftable **)&this[0x2d].seButton_data.field_0x458 = &vftable;
  lVar2 = *(longlong *)&this[0x2d].seButton_data.field_0x738;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x2d].seButton_data.field_0x6f0);
  FUN_14001b890(&this[0x2d].seButton_data.field_0x6a8);
  seWidget::~seWidget((seWidget *)&this[0x2d].seButton_data.field_0x458);
  *(seButton_vftable **)&this[0x2d].seButton_data.field_0x170 = &vftable;
  lVar2 = *(longlong *)&this[0x2d].seButton_data.field_0x450;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x2d].seButton_data.field_0x408);
  FUN_14001b890(&this[0x2d].seButton_data.field_0x3c0);
  seWidget::~seWidget((seWidget *)&this[0x2d].seButton_data.field_0x170);
  *(seButton_vftable **)&this[0x2d].seWidget_data.offset_0xc8 = &vftable;
  lVar2 = *(longlong *)&this[0x2d].seButton_data.field_0x168;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x2d].seButton_data.field_0x120);
  FUN_14001b890(&this[0x2d].seButton_data.field_0xd8);
  seWidget::~seWidget((seWidget *)&this[0x2d].seWidget_data.offset_0xc8);
  seSlider::~seSlider((seSlider *)&this[0x2b].seButton_data.field_0x750);
  seSlider::~seSlider((seSlider *)&this[0x2a].seButton_data.field_0x1b0);
  seSlider::~seSlider((seSlider *)&this[0x28].seButton_data.field_0xa78);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x28].seButton_data.field_0x7c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x28].seButton_data.field_0xa28);
  lVar2 = *(longlong *)&this[0x28].seButton_data.field_0xa20;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x28].seButton_data.field_0x7c8);
  *(seCheckBox_vftable **)&this[0x28].seButton_data.field_0x518 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x28].seButton_data.field_0x778);
  lVar2 = *(longlong *)&this[0x28].seButton_data.field_0x770;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x28].seButton_data.field_0x518);
  *(seCheckBox_vftable **)&this[0x28].seButton_data.field_0x268 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x28].seButton_data.field_0x4c8);
  lVar2 = *(longlong *)&this[0x28].seButton_data.field_0x4c0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x28].seButton_data.field_0x268);
  this[0x28].seWidget_data.offset_0x1f8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x28].seButton_data.field_0x218);
  lVar2 = *(longlong *)&this[0x28].seButton_data.field_0x210;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x28].seWidget_data.offset_0x1f8);
  *(seCheckBox_vftable **)&this[0x27].seButton_data.field_0xb70 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x28].seWidget_data.offset_0x1a8);
  lVar2 = this[0x28].seWidget_data.offset_0x1a0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x27].seButton_data.field_0xb70);
  *(seCheckBox_vftable **)&this[0x27].seButton_data.field_0x8c0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x27].seButton_data.field_0xb20);
  lVar2 = *(longlong *)&this[0x27].seButton_data.field_0xb18;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x27].seButton_data.field_0x8c0);
  *(seCheckBox_vftable **)&this[0x27].seButton_data.field_0x610 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x27].seButton_data.field_0x870);
  lVar2 = *(longlong *)&this[0x27].seButton_data.field_0x868;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x27].seButton_data.field_0x610);
  *(seCheckBox_vftable **)&this[0x27].seButton_data.field_0x360 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x27].seButton_data.field_0x5c0);
  lVar2 = *(longlong *)&this[0x27].seButton_data.field_0x5b8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x27].seButton_data.field_0x360);
  *(seCheckBox_vftable **)&this[0x27].seButton_data.field_0xb0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x27].seButton_data.field_0x310);
  lVar2 = *(longlong *)&this[0x27].seButton_data.field_0x308;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x27].seButton_data.field_0xb0);
  this[0x27].seWidget_data.offset_0x40 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x27].seButton_data.offset_0x60);
  lVar2 = this[0x27].seButton_data.offset_0x58;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x27].seWidget_data.offset_0x40);
  *(seCheckBox_vftable **)&this[0x26].seButton_data.field_0x9b8 = &seCheckBox::vftable;
  FUN_14001b890(this + 0x27);
  ppuVar3 = this[0x26].seButton_data.offset_0xc10;
  if (ppuVar3 != (undefined **)0x0) {
    thunk_FUN_14014aa00(ppuVar3,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x26].seButton_data.field_0x9b8);
  *(seCheckBox_vftable **)&this[0x26].seButton_data.field_0x708 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x26].seButton_data.field_0x968);
  lVar2 = *(longlong *)&this[0x26].seButton_data.field_0x960;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x26].seButton_data.field_0x708);
  *(seCheckBox_vftable **)&this[0x26].seButton_data.field_0x458 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x26].seButton_data.field_0x6b8);
  lVar2 = *(longlong *)&this[0x26].seButton_data.field_0x6b0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x26].seButton_data.field_0x458);
  *(seCheckBox_vftable **)&this[0x26].seButton_data.field_0x1a8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x26].seButton_data.field_0x408);
  lVar2 = *(longlong *)&this[0x26].seButton_data.field_0x400;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x26].seButton_data.field_0x1a8);
  this[0x26].seWidget_data.offset_0x138 = (longlong)&seCheckBox::vftable;
  FUN_14001b890(&this[0x26].seButton_data.field_0x158);
  lVar2 = *(longlong *)&this[0x26].seButton_data.field_0x150;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x26].seWidget_data.offset_0x138);
  *(seCheckBox_vftable **)&this[0x25].seButton_data.field_0xab0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x26].seWidget_data.offset_0xe8);
  lVar2 = this[0x26].seWidget_data.offset_0xe0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x25].seButton_data.field_0xab0);
  *(seCheckBox_vftable **)&this[0x25].seButton_data.field_0x800 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x25].seButton_data.field_0xa60);
  lVar2 = *(longlong *)&this[0x25].seButton_data.field_0xa58;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x25].seButton_data.field_0x800);
  *(seCheckBox_vftable **)&this[0x25].seButton_data.field_0x550 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x25].seButton_data.field_0x7b0);
  lVar2 = *(longlong *)&this[0x25].seButton_data.field_0x7a8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x25].seButton_data.field_0x550);
  *(seCheckBox_vftable **)&this[0x25].seButton_data.field_0x2a0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x25].seButton_data.field_0x500);
  lVar2 = *(longlong *)&this[0x25].seButton_data.field_0x4f8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x25].seButton_data.field_0x2a0);
  *(seCheckBox_vftable **)&this[0x25].seWidget_data.offset_0x230 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x25].seButton_data.field_0x250);
  lVar2 = *(longlong *)&this[0x25].seButton_data.field_0x248;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x25].seWidget_data.offset_0x230);
  *(seCheckBox_vftable **)&this[0x24].seButton_data.field_0xba8 = &seCheckBox::vftable;
  FUN_14001b890((undefined1 *)((longlong)&this[0x25].seWidget_data.offset_0x1dc + 4));
  lVar2 = *(longlong *)&this[0x25].seWidget_data.offset_0x1d8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seButton_data.field_0xba8);
  *(seCheckBox_vftable **)&this[0x24].seButton_data.field_0x8f8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24].seButton_data.field_0xb58);
  lVar2 = *(longlong *)&this[0x24].seButton_data.field_0xb50;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seButton_data.field_0x8f8);
  *(seCheckBox_vftable **)&this[0x24].seButton_data.field_0x648 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24].seButton_data.field_0x8a8);
  lVar2 = *(longlong *)&this[0x24].seButton_data.field_0x8a0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seButton_data.field_0x648);
  *(seCheckBox_vftable **)&this[0x24].seButton_data.field_0x398 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24].seButton_data.field_0x5f8);
  lVar2 = *(longlong *)&this[0x24].seButton_data.field_0x5f0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seButton_data.field_0x398);
  *(seCheckBox_vftable **)&this[0x24].seButton_data.field_0xe8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24].seButton_data.field_0x348);
  lVar2 = *(longlong *)&this[0x24].seButton_data.field_0x340;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seButton_data.field_0xe8);
  this[0x24].seWidget_data.offset_0x78 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24].seButton_data.field_0x98);
  lVar2 = this[0x24].seButton_data.offset_0x90;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seWidget_data.offset_0x78);
  *(seCheckBox_vftable **)&this[0x23].seButton_data.field_0x9f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24].seWidget_data.offset_0x28);
  lVar2 = this[0x24].seWidget_data.offset_0x20;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x23].seButton_data.field_0x9f0);
  seSlider::~seSlider((seSlider *)&this[0x22].seButton_data.field_0x450);
  seListBox::~seListBox((seListBox *)&this[0x21].seButton_data.field_0xa30);
  seSlider::~seSlider((seSlider *)&this[0x20].seButton_data.field_0x490);
  seListBox::~seListBox((seListBox *)&this[0x1f].seButton_data.field_0xa70);
  seSlider::~seSlider((seSlider *)&this[0x1e].seButton_data.field_0x4d0);
  *(seCheckBox_vftable **)&this[0x1e].seButton_data.field_0x220 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1e].seButton_data.field_0x480);
  lVar2 = *(longlong *)&this[0x1e].seButton_data.field_0x478;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1e].seButton_data.field_0x220);
  *(seCheckBox_vftable **)((longlong)&this[0x1e].seWidget_data.offset_0x1ac + 4) =
       &seCheckBox::vftable;
  FUN_14001b890(&this[0x1e].seButton_data.field_0x1d0);
  lVar2 = *(longlong *)&this[0x1e].seButton_data.field_0x1c8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[0x1e].seWidget_data.offset_0x1ac + 4));
  *(seCheckBox_vftable **)&this[0x1d].seButton_data.field_0xb28 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1e].seWidget_data.offset_0x160);
  lVar2 = this[0x1e].seWidget_data.offset_0x158;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1d].seButton_data.field_0xb28);
  *(seCheckBox_vftable **)&this[0x1d].seButton_data.field_0x878 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1d].seButton_data.field_0xad8);
  lVar2 = *(longlong *)&this[0x1d].seButton_data.field_0xad0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1d].seButton_data.field_0x878);
  seListBox::~seListBox((seListBox *)&this[0x1d].seWidget_data.offset_0x230);
  seListBox::~seListBox((seListBox *)&this[0x1c].seButton_data.field_0x5d0);
  *(seCheckBox_vftable **)&this[0x1c].seButton_data.field_0x320 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.field_0x580);
  lVar2 = *(longlong *)&this[0x1c].seButton_data.field_0x578;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1c].seButton_data.field_0x320);
  *(seCheckBox_vftable **)&this[0x1c].seButton_data.offset_0x70 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.field_0x2d0);
  lVar2 = *(longlong *)&this[0x1c].seButton_data.field_0x2c8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1c].seButton_data.offset_0x70);
  seSlider::~seSlider((seSlider *)&this[0x1a].seButton_data.field_0x938);
  seSlider::~seSlider((seSlider *)&this[0x19].seButton_data.field_0x398);
  seSlider::~seSlider((seSlider *)&this[0x18].seWidget_data.offset_0x38);
  seSlider::~seSlider((seSlider *)&this[0x16].seButton_data.field_0x6c0);
  seSlider::~seSlider((seSlider *)&this[0x15].seButton_data.field_0x120);
  seSlider::~seSlider((seSlider *)&this[0x13].seButton_data.field_0x9e8);
  seSlider::~seSlider((seSlider *)&this[0x12].seButton_data.field_0x448);
  *(seCheckBox_vftable **)&this[0x12].seButton_data.field_0x198 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seButton_data.field_0x3f8);
  lVar2 = *(longlong *)&this[0x12].seButton_data.field_0x3f0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seButton_data.field_0x198);
  this[0x12].seWidget_data.offset_0x128 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seButton_data.field_0x148);
  lVar2 = *(longlong *)&this[0x12].seButton_data.field_0x140;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seWidget_data.offset_0x128);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0xaa0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seWidget_data.offset_0xd8);
  lVar2 = *(longlong *)((longlong)&this[0x12].seWidget_data.offset_0xcc + 4);
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0xaa0);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x7f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0xa50);
  lVar2 = *(longlong *)&this[0x11].seButton_data.field_0xa48;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x7f0);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x540 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0x7a0);
  lVar2 = *(longlong *)&this[0x11].seButton_data.field_0x798;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x540);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x290 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0x4f0);
  lVar2 = *(longlong *)&this[0x11].seButton_data.field_0x4e8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x290);
  *(seCheckBox_vftable **)&this[0x11].seWidget_data.offset_0x220 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0x240);
  lVar2 = *(longlong *)&this[0x11].seButton_data.field_0x238;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seWidget_data.offset_0x220);
  *(seCheckBox_vftable **)&this[0x10].seButton_data.field_0xb98 = &seCheckBox::vftable;
  FUN_14001b890((undefined1 *)((longlong)&this[0x11].seWidget_data.offset_0x1cc + 4));
  lVar2 = *(longlong *)((longlong)&this[0x11].seWidget_data.offset_0x1c4 + 4);
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seButton_data.field_0xb98);
  *(seCheckBox_vftable **)&this[0x10].seButton_data.field_0x8e8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seButton_data.field_0xb48);
  lVar2 = *(longlong *)&this[0x10].seButton_data.field_0xb40;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seButton_data.field_0x8e8);
  *(seCheckBox_vftable **)&this[0x10].seButton_data.field_0x638 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seButton_data.field_0x898);
  lVar2 = *(longlong *)&this[0x10].seButton_data.field_0x890;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seButton_data.field_0x638);
  *(seCheckBox_vftable **)&this[0x10].seButton_data.field_0x388 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seButton_data.field_0x5e8);
  lVar2 = *(longlong *)&this[0x10].seButton_data.field_0x5e0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seButton_data.field_0x388);
  *(seCheckBox_vftable **)&this[0x10].seButton_data.field_0xd8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seButton_data.field_0x338);
  lVar2 = *(longlong *)&this[0x10].seButton_data.field_0x330;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seButton_data.field_0xd8);
  seLabel::~seLabel((seLabel *)&this[0xf].seButton_data.field_0x980);
  *(seCheckBox_vftable **)&this[0xf].seButton_data.field_0x6d0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seButton_data.field_0x930);
  lVar2 = *(longlong *)&this[0xf].seButton_data.field_0x928;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seButton_data.field_0x6d0);
  *(seCheckBox_vftable **)&this[0xf].seButton_data.field_0x420 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seButton_data.field_0x680);
  lVar2 = *(longlong *)&this[0xf].seButton_data.field_0x678;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seButton_data.field_0x420);
  *(seCheckBox_vftable **)&this[0xf].seButton_data.field_0x170 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seButton_data.field_0x3d0);
  lVar2 = *(longlong *)&this[0xf].seButton_data.field_0x3c8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seButton_data.field_0x170);
  this[0xf].seWidget_data.offset_0x100 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seButton_data.field_0x120);
  lVar2 = *(longlong *)&this[0xf].seButton_data.field_0x118;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seWidget_data.offset_0x100);
  *(seCheckBox_vftable **)&this[0xe].seButton_data.field_0xa78 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seWidget_data.offset_0xb0);
  lVar2 = this[0xf].seWidget_data.offset_0xa8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seButton_data.field_0xa78);
  *(seCheckBox_vftable **)&this[0xe].seButton_data.field_0x7c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seButton_data.field_0xa28);
  lVar2 = *(longlong *)&this[0xe].seButton_data.field_0xa20;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seButton_data.field_0x7c8);
  *(seCheckBox_vftable **)&this[0xe].seButton_data.field_0x518 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seButton_data.field_0x778);
  lVar2 = *(longlong *)&this[0xe].seButton_data.field_0x770;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seButton_data.field_0x518);
  *(seCheckBox_vftable **)&this[0xe].seButton_data.field_0x268 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seButton_data.field_0x4c8);
  lVar2 = *(longlong *)&this[0xe].seButton_data.field_0x4c0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seButton_data.field_0x268);
  this[0xe].seWidget_data.offset_0x1f8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seButton_data.field_0x218);
  lVar2 = *(longlong *)&this[0xe].seButton_data.field_0x210;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seWidget_data.offset_0x1f8);
  seListBox::~seListBox((seListBox *)&this[0xd].seButton_data.field_0x598);
  *(seCheckBox_vftable **)&this[0xd].seButton_data.field_0x2e8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xd].seButton_data.field_0x548);
  lVar2 = *(longlong *)&this[0xd].seButton_data.field_0x540;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xd].seButton_data.field_0x2e8);
  this[0xd].seButton_data.offset_0x38 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xd].seButton_data.field_0x298);
  lVar2 = *(longlong *)&this[0xd].seButton_data.field_0x290;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xd].seButton_data.offset_0x38);
  *(seCheckBox_vftable **)&this[0xc].seButton_data.field_0xbf0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xd].seWidget_data.offset_0x228);
  lVar2._0_4_ = this[0xd].seWidget_data.offset_0x220;
  lVar2._4_4_ = this[0xd].seWidget_data.offset_0x224;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seButton_data.field_0xbf0);
  *(seCheckBox_vftable **)&this[0xc].seButton_data.field_0x940 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seButton_data.field_0xba0);
  lVar2 = *(longlong *)&this[0xc].seButton_data.field_0xb98;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seButton_data.field_0x940);
  *(seCheckBox_vftable **)&this[0xc].seButton_data.field_0x690 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seButton_data.field_0x8f0);
  lVar2 = *(longlong *)&this[0xc].seButton_data.field_0x8e8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seButton_data.field_0x690);
  *(seCheckBox_vftable **)&this[0xc].seButton_data.field_0x3e0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seButton_data.field_0x640);
  lVar2 = *(longlong *)&this[0xc].seButton_data.field_0x638;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seButton_data.field_0x3e0);
  *(seCheckBox_vftable **)&this[0xc].seButton_data.field_0x130 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seButton_data.field_0x390);
  lVar2 = *(longlong *)&this[0xc].seButton_data.field_0x388;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seButton_data.field_0x130);
  *(seCheckBox_vftable **)&this[0xc].seWidget_data.offset_0xc0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seButton_data.field_0xe0);
  lVar2 = *(longlong *)&this[0xc].seButton_data.field_0xd8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seWidget_data.offset_0xc0);
  *(seCheckBox_vftable **)&this[0xb].seButton_data.field_0xa38 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seWidget_data.offset_0x70);
  lVar2 = this[0xc].seWidget_data.offset_0x68;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seButton_data.field_0xa38);
  *(seCheckBox_vftable **)&this[0xb].seButton_data.field_0x788 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seButton_data.field_0x9e8);
  lVar2 = *(longlong *)&this[0xb].seButton_data.field_0x9e0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seButton_data.field_0x788);
  *(seCheckBox_vftable **)&this[0xb].seButton_data.field_0x4d8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seButton_data.field_0x738);
  lVar2 = *(longlong *)&this[0xb].seButton_data.field_0x730;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seButton_data.field_0x4d8);
  *(seCheckBox_vftable **)&this[0xb].seButton_data.field_0x228 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seButton_data.field_0x488);
  lVar2 = *(longlong *)&this[0xb].seButton_data.field_0x480;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seButton_data.field_0x228);
  *(seCheckBox_vftable **)&this[0xb].seWidget_data.offset_0x1b8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seButton_data.field_0x1d8);
  lVar2 = *(longlong *)&this[0xb].seButton_data.field_0x1d0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seWidget_data.offset_0x1b8);
  *(seCheckBox_vftable **)&this[10].seButton_data.field_0xb30 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seWidget_data.offset_0x168);
  lVar2 = this[0xb].seWidget_data.offset_0x160;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0xb30);
  *(seCheckBox_vftable **)&this[10].seButton_data.field_0x880 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seButton_data.field_0xae0);
  lVar2 = *(longlong *)&this[10].seButton_data.field_0xad8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x880);
  *(seCheckBox_vftable **)&this[10].seButton_data.field_0x5d0 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seButton_data.field_0x830);
  lVar2 = *(longlong *)&this[10].seButton_data.field_0x828;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x5d0);
  *(seCheckBox_vftable **)&this[10].seButton_data.field_0x320 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seButton_data.field_0x580);
  lVar2 = *(longlong *)&this[10].seButton_data.field_0x578;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x320);
  seListBox::~seListBox((seListBox *)&this[9].seButton_data.field_0x900);
                    /* inlined destructor: seGroup::~seGroup */
  *(seGroup_vftable **)&this[9].seButton_data.field_0x688 = &seGroup::vftable;
  FUN_14001b890(&this[9].seButton_data.field_0x8d8);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x688);
  *(seGroup_vftable **)&this[9].seButton_data.field_0x410 = &seGroup::vftable;
  FUN_14001b890(&this[9].seButton_data.field_0x660);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x410);
  *(seGroup_vftable **)&this[9].seButton_data.field_0x198 = &seGroup::vftable;
  FUN_14001b890(&this[9].seButton_data.field_0x3e8);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x198);
  this[9].seWidget_data.offset_0x160 = (longlong)&seGroup::vftable;
  FUN_14001b890(&this[9].seButton_data.field_0x170);
  seWidget::~seWidget((seWidget *)&this[9].seWidget_data.offset_0x160);
  *(seGroup_vftable **)&this[8].seButton_data.field_0xb10 = &seGroup::vftable;
  FUN_14001b890(&this[9].seWidget_data.offset_0x138);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0xb10);
  *(seGroup_vftable **)&this[8].seButton_data.field_0x898 = &seGroup::vftable;
  FUN_14001b890(&this[8].seButton_data.field_0xae8);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0x898);
  *(seButton_vftable **)&this[8].seButton_data.field_0x5b0 = &vftable;
  lVar2 = *(longlong *)&this[8].seButton_data.field_0x890;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0x848);
  FUN_14001b890(&this[8].seButton_data.field_0x800);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0x5b0);
  *(seButton_vftable **)&this[8].seButton_data.field_0x2c8 = &vftable;
  lVar2 = *(longlong *)&this[8].seButton_data.field_0x5a8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0x560);
  FUN_14001b890(&this[8].seButton_data.field_0x518);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0x2c8);
  *(seButton_vftable **)&this[8].seWidget_data.offset_0x220 = &vftable;
  lVar2 = *(longlong *)&this[8].seButton_data.field_0x2c0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0x278);
  FUN_14001b890(&this[8].seButton_data.field_0x230);
  seWidget::~seWidget((seWidget *)&this[8].seWidget_data.offset_0x220);
  puVar1 = &this[7].seButton_data.field_0xbf0;
                    /* inlined destructor: seLine::~seLine */
  *(seLine_vftable **)puVar1 = &seLine::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  puVar1 = &this[7].seButton_data.field_0x998;
  *(seLine_vftable **)puVar1 = &seLine::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seInput::~seInput((seInput *)&this[7].seButton_data.field_0x670);
  puVar1 = &this[4].seButton_data.field_0x6d0;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)puVar1 = &seForm::vftable;
  lVar2 = *(longlong *)&this[7].seButton_data.field_0x648;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seSlider::~seSlider((seSlider *)&this[6].seButton_data.offset_0x78);
  seSlider::~seSlider((seSlider *)&this[4].seButton_data.field_0x940);
  FUN_14001b890(&this[4].seButton_data.field_0x920);
  seWidget::~seWidget((seWidget *)puVar1);
  FUN_14001b890(&this[4].seButton_data.field_0x6a0);
  FUN_14001b7b0(&this[4].seButton_data.field_0x680);
  FUN_14001b7b0(&this[4].seButton_data.field_0x660);
  FUN_14001b890(&this[4].seButton_data.field_0x570);
  FUN_14001b7b0(&this[4].seButton_data.field_0x550);
  FUN_14001b7b0(&this[4].seButton_data.field_0x530);
  FUN_14001b890(&this[4].seButton_data.field_0x440);
  FUN_14001b7b0(&this[4].seButton_data.field_0x420);
  FUN_14001b7b0(&this[4].seButton_data.field_0x400);
  FUN_14001b890(&this[4].seButton_data.field_0x310);
  FUN_14001b7b0(&this[4].seButton_data.field_0x2f0);
  FUN_14001b7b0(&this[4].seButton_data.field_0x2d0);
  FUN_14001b890(&this[4].seButton_data.field_0x218);
  FUN_14001b7b0(&this[4].seButton_data.field_0x1f8);
  FUN_14001b7b0(&this[4].seButton_data.field_0x1d8);
  FUN_14001b890(&this[4].seButton_data.field_0x120);
  FUN_14001b7b0(&this[4].seButton_data.field_0x100);
  FUN_14001b7b0(&this[4].seButton_data.field_0xe0);
  FUN_14001b890(&this[4].seButton_data.offset_0x28);
  FUN_14001b7b0(&this[4].seButton_data.offset_0x8);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x228);
  FUN_14001b890(&this[4].seWidget_data.offset_0x170);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x150);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x130);
  FUN_14001b890(&this[4].seWidget_data.offset_0x78);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x58);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x38);
  FUN_14001b890(&this[3].seButton_data.field_0xba8);
  FUN_14001b7b0(&this[3].seButton_data.field_0xb88);
  FUN_14001b7b0(&this[3].seButton_data.field_0xb68);
  FUN_14001b890(&this[3].seButton_data.field_0xab0);
  FUN_14001b7b0(&this[3].seButton_data.field_0xa90);
  FUN_14001b7b0(&this[3].seButton_data.field_0xa70);
  FUN_14001b890(&this[3].seButton_data.field_0x9b8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x998);
  FUN_14001b7b0(&this[3].seButton_data.field_0x978);
  FUN_14001b890(&this[3].seButton_data.field_0x8c0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x8a0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x880);
  FUN_14001b890(&this[3].seButton_data.field_0x7c8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x7a8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x788);
  FUN_14001b890(&this[3].seButton_data.field_0x6d0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x6b0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x690);
  FUN_14001b890(&this[3].seButton_data.field_0x5d8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x5b8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x598);
  FUN_14001b890(&this[3].seButton_data.field_0x4e0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x4c0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x4a0);
  FUN_14001b890(&this[3].seButton_data.field_0x3e8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x3c8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x3a8);
  FUN_14001b890(&this[3].seButton_data.field_0x2f0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x2d0);
  FUN_14001b7b0(&this[3].seButton_data.field_0x2b0);
  FUN_14001b890(&this[3].seButton_data.field_0x1f8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x1d8);
  FUN_14001b7b0(&this[3].seButton_data.field_0x1b8);
  FUN_14001b890(&this[3].seButton_data.field_0x100);
  FUN_14001b7b0(&this[3].seButton_data.field_0xe0);
  FUN_14001b7b0(&this[3].seButton_data.field_0xc0);
  FUN_14001b890(&this[3].seButton_data.offset_0x8);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x228);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x208);
  FUN_14001b890(&this[3].seWidget_data.offset_0x150);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x130);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x110);
  FUN_14001b890(&this[3].seWidget_data.offset_0x58);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x38);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x18);
  FUN_14001b890(&this[2].seButton_data.field_0xb88);
  FUN_14001b7b0(&this[2].seButton_data.field_0xb68);
  FUN_14001b7b0(&this[2].seButton_data.field_0xb48);
  FUN_14001b890(&this[2].seButton_data.field_0xa90);
  FUN_14001b7b0(&this[2].seButton_data.field_0xa70);
  FUN_14001b7b0(&this[2].seButton_data.field_0xa50);
  FUN_14001b890(&this[2].seButton_data.field_0x998);
  FUN_14001b7b0(&this[2].seButton_data.field_0x978);
  FUN_14001b7b0(&this[2].seButton_data.field_0x958);
  FUN_14001b890(&this[2].seButton_data.field_0x8a0);
  FUN_14001b7b0(&this[2].seButton_data.field_0x880);
  FUN_14001b7b0(&this[2].seButton_data.field_0x860);
  FUN_14001b890(&this[2].seButton_data.field_0x7a8);
  FUN_14001b7b0(&this[2].seButton_data.field_0x788);
  FUN_14001b7b0(&this[2].seButton_data.field_0x768);
  FUN_14001b890(&this[2].seButton_data.field_0x6b0);
  FUN_14001b7b0(&this[2].seButton_data.field_0x690);
  FUN_14001b7b0(&this[2].seButton_data.field_0x670);
  FUN_14001b890(&this[2].seButton_data.field_0x580);
  FUN_14001b7b0(&this[2].seButton_data.field_0x560);
  FUN_14001b7b0(&this[2].seButton_data.field_0x540);
  FUN_14001b890(&this[2].seButton_data.field_0x450);
  FUN_14001b7b0(&this[2].seButton_data.field_0x430);
  FUN_14001b7b0(&this[2].seButton_data.field_0x410);
  FUN_14001b890(&this[2].seButton_data.field_0x358);
  FUN_14001b7b0(&this[2].seButton_data.field_0x338);
  FUN_14001b7b0(&this[2].seButton_data.field_0x318);
  FUN_14001b890(&this[2].seButton_data.field_0x260);
  FUN_14001b7b0(&this[2].seButton_data.field_0x240);
  FUN_14001b7b0(&this[2].seButton_data.field_0x220);
  FUN_14001b890(&this[2].seButton_data.field_0x168);
  FUN_14001b7b0(&this[2].seButton_data.field_0x148);
  FUN_14001b7b0(&this[2].seButton_data.field_0x128);
  FUN_14001b890(&this[2].seButton_data.offset_0x38);
  FUN_14001b7b0(&this[2].seButton_data.offset_0x18);
  FUN_14001b7b0(&this[2].seWidget_data.offset_0x238);
  FUN_14001b890(&this[2].seWidget_data.offset_0x148);
  FUN_14001b7b0(&this[2].seWidget_data.offset_0x128);
  FUN_14001b7b0(&this[2].seWidget_data.offset_0x108);
  FUN_14001b890(&this[2].seWidget_data.offset_0x18);
  FUN_14001b7b0(&this[2].seWidgetProperties);
  FUN_14001b7b0(&this[1].seButton_data.field_0xc00);
  FUN_14001b890(&this[1].seButton_data.field_0xb10);
  FUN_14001b7b0(&this[1].seButton_data.field_0xaf0);
  FUN_14001b7b0(&this[1].seButton_data.field_0xad0);
  FUN_14001b890(&this[1].seButton_data.field_0x9e0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x9c0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x9a0);
  FUN_14001b890(&this[1].seButton_data.field_0x8e8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x8c8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x8a8);
  FUN_14001b890(&this[1].seButton_data.field_0x7f0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x7d0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x7b0);
  FUN_14001b890(&this[1].seButton_data.field_0x6f8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x6d8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x6b8);
  FUN_14001b890(&this[1].seButton_data.field_0x600);
  FUN_14001b7b0(&this[1].seButton_data.field_0x5e0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x5c0);
  FUN_14001b890(&this[1].seButton_data.field_0x4d0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x4b0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x490);
  FUN_14001b890(&this[1].seButton_data.field_0x3d8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x3b8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x398);
  FUN_14001b890(&this[1].seButton_data.field_0x2e0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x2c0);
  FUN_14001b7b0(&this[1].seButton_data.field_0x2a0);
  FUN_14001b890(&this[1].seButton_data.field_0x1e8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x1c8);
  FUN_14001b7b0(&this[1].seButton_data.field_0x1a8);
  FUN_14001b890(&this[1].seButton_data.field_0xf0);
  FUN_14001b7b0(&this[1].seButton_data.field_0xd0);
  FUN_14001b7b0(&this[1].seButton_data.field_0xb0);
  FUN_14001b890(&this[1].seWidget_data.offset_0x200);
  FUN_14001b7b0((undefined1 *)((longlong)&this[1].seWidget_data.offset_0x1dc + 4));
  FUN_14001b7b0(&this[1].seWidget_data.offset_0x1c0);
  FUN_14001b890(&this[1].seWidget_data.offset_0x108);
  FUN_14001b7b0(&this[1].seWidget_data.offset_0xe8);
  FUN_14001b7b0(&this[1].seWidget_data.offset_0xc8);
  FUN_14001b890(&this[1].seWidget_data.offset_0x10);
  FUN_14001b7b0(this + 1);
  FUN_14001b7b0(&(this->seButton_data).field_0xbf8);
  FUN_14001b890(&(this->seButton_data).field_0xb40);
  FUN_14001b7b0(&(this->seButton_data).field_0xb20);
  FUN_14001b7b0(&(this->seButton_data).field_0xb00);
  FUN_14001b890(&(this->seButton_data).field_0xa48);
  FUN_14001b7b0(&(this->seButton_data).field_0xa28);
  FUN_14001b7b0(&(this->seButton_data).field_0xa08);
  FUN_14001b890(&(this->seButton_data).field_0x950);
  FUN_14001b7b0(&(this->seButton_data).field_0x930);
  FUN_14001b7b0(&(this->seButton_data).field_0x910);
  FUN_14001b890(&(this->seButton_data).field_0x858);
  FUN_14001b7b0(&(this->seButton_data).field_0x838);
  FUN_14001b7b0(&(this->seButton_data).field_0x818);
  FUN_14001b890(&(this->seButton_data).field_0x760);
  FUN_14001b7b0(&(this->seButton_data).field_0x740);
  FUN_14001b7b0(&(this->seButton_data).field_0x720);
  FUN_14001b890(&(this->seButton_data).field_0x668);
  FUN_14001b7b0(&(this->seButton_data).field_0x648);
  FUN_14001b7b0(&(this->seButton_data).field_0x628);
  FUN_14001b890(&(this->seButton_data).field_0x570);
  FUN_14001b7b0(&(this->seButton_data).field_0x550);
  FUN_14001b7b0(&(this->seButton_data).field_0x530);
  FUN_14001b890(&(this->seButton_data).field_0x478);
  FUN_14001b7b0(&(this->seButton_data).field_0x458);
  FUN_14001b7b0(&(this->seButton_data).field_0x438);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 14004bfc0  seButton::~seButton  size=1243 */

/* [analysis] engine; 1243 bytes, 233 instrs, 19 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_1404bae10(&this[4].seButton_data.field_0x590);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[4].seButton_data.field_0x2a8 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x588;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x540);
  FUN_14001b890(&this[4].seButton_data.field_0x4f8);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x2a8);
  this[4].seWidget_data.offset_0x200 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x2a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x258);
  FUN_14001b890(&this[4].seButton_data.field_0x210);
  seWidget::~seWidget((seWidget *)&this[4].seWidget_data.offset_0x200);
  *(seButton_vftable **)&this[3].seButton_data.field_0xb40 = &vftable;
  lVar1 = this[4].seWidget_data.offset_0x1f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[4].seWidget_data.offset_0x1ac + 4));
  FUN_14001b890(&this[4].seWidget_data.offset_0x168);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0xb40);
  *(seButton_vftable **)&this[3].seButton_data.field_0x858 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0xb38;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0xaf0);
  FUN_14001b890(&this[3].seButton_data.field_0xaa8);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x858);
  *(seButton_vftable **)&this[3].seButton_data.field_0x570 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x850;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x808);
  FUN_14001b890(&this[3].seButton_data.field_0x7c0);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x570);
  *(seButton_vftable **)&this[3].seButton_data.field_0x288 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x568;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x520);
  FUN_14001b890(&this[3].seButton_data.field_0x4d8);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x288);
  *(seButton_vftable **)((longlong)&this[3].seWidget_data.offset_0x1dc + 4) = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x280;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x238);
  FUN_14001b890(&this[3].seButton_data.field_0x1f0);
  seWidget::~seWidget((seWidget *)((longlong)&this[3].seWidget_data.offset_0x1dc + 4));
  *(seButton_vftable **)&this[2].seButton_data.field_0xb20 = &vftable;
  lVar1 = *(longlong *)&this[3].seWidget_data.offset_0x1d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x190);
  FUN_14001b890(&this[3].seWidget_data.offset_0x148);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0xb20);
  *(seButton_vftable **)&this[2].seButton_data.field_0x838 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0xb18;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0xad0);
  FUN_14001b890(&this[2].seButton_data.field_0xa88);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x838);
  *(seButton_vftable **)&this[2].seButton_data.field_0x550 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x830;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x7e8);
  FUN_14001b890(&this[2].seButton_data.field_0x7a0);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x550);
  *(seButton_vftable **)&this[2].seButton_data.field_0x268 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x548;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x500);
  FUN_14001b890(&this[2].seButton_data.field_0x4b8);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x268);
  *(seButton_vftable **)&this[2].seWidget_data.offset_0x1c0 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x260;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x218);
  FUN_14001b890(&this[2].seButton_data.field_0x1d0);
  seWidget::~seWidget((seWidget *)&this[2].seWidget_data.offset_0x1c0);
  *(seButton_vftable **)&this[1].seButton_data.field_0xb00 = &vftable;
  lVar1._0_4_ = this[2].seWidget_data.offset_0x1b8;
  lVar1._4_4_ = this[2].seWidget_data.offset_0x1bc;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seWidget_data.offset_0x170);
  FUN_14001b890(&this[2].seWidget_data.offset_0x128);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xb00);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x850 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0xab0);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0xaa8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x850);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x5a0 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x800);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x7f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x5a0);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x2f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x550);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x548;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x2f0);
  *(seCheckBox_vftable **)&this[1].seButton_data.offset_0x40 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x2a0);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x298;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.offset_0x40);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0xbf8 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seWidget_data.offset_0x230);
  lVar2._0_4_ = this[1].seWidget_data.offset_0x228;
  lVar2._4_4_ = this[1].seWidget_data.offset_0x22c;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0xbf8);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x948 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0xba8);
  lVar1 = *(longlong *)&(this->seButton_data).field_0xba0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x948);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x388);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 14004c4a0  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>::seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 1 */

void seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>::
     seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x18);
  puVar1[1] = param_2;
  *puVar1 = &vftable;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
  return;
}



/* 14004c500  FUN_14004c500  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_14004c500(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seDebugToolbox::seDebugDialogMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>
                        */
  *puVar1 = &seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_14033a1a0;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seDebugToolbox::seDebugDialogMode,seNIL,seNIL> */
  local_18 = &seArguments<seDebugToolbox::seDebugDialogMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 14004c590  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>
::vfunction3(seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seDebugToolbox::seDebugDialogMode,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014004c5d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 14004c5e0  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>
::vfunction1(seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seDebugToolbox::seDebugDialogMode,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 14004c620  seHint::scalar_deleting_destructor  size=96 */

/* [analysis] engine; 96 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

seHint * __thiscall seHint::scalar_deleting_destructor(seHint *this,uint param_1)

{
                    /* inlined destructor: seHint::~seHint */
  this->vftablePtr = &vftable;
  _eh_vector_destructor_iterator_(&(this->seHint_data).field_0x20,0x28,0x10,thunk_FUN_14001b890);
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x4f8);
  }
  return this;
}



/* 14004c680  seListBox::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seListBox * __thiscall seListBox::scalar_deleting_destructor(seListBox *this,uint param_1)

{
  ~seListBox(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x888);
  }
  return this;
}



/* 14004c6c0  FUN_14004c6c0  size=62 */

/* [analysis] engine; 62 bytes, 16 instrs, 0 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

__uint64 * FUN_14004c6c0(void *param_1)

{
  __uint64 *p_Var1;
  
  p_Var1 = (__uint64 *)((longlong)param_1 + -8);
  _eh_vector_destructor_iterator_(param_1,0x28,*p_Var1,thunk_FUN_14001b890);
  thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
  return p_Var1;
}



/* 14004c700  seSlideBar::scalar_deleting_destructor  size=112 */

/* [analysis] engine; 112 bytes, 28 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seSlideBar * __thiscall seSlideBar::scalar_deleting_destructor(seSlideBar *this,uint param_1)

{
  longlong lVar1;
  
                    /* inlined destructor: seSlideBar::~seSlideBar */
  this->vftablePtr = &vftable;
  lVar1 = (this->seSlideBar_data).offset_0xb98;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&(this->seSlideBar_data).field_0x5d0);
  seLabel::~seLabel((seLabel *)&(this->seSlideBar_data).field_0x10);
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xe28);
  }
  return this;
}



/* 14004c770  seTable::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seTable * __thiscall seTable::scalar_deleting_destructor(seTable *this,uint param_1)

{
  ~seTable(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x2e0);
  }
  return this;
}



/* 14004c7b0  seTableCell::scalar_deleting_destructor  size=145 */

/* [analysis] engine; 145 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seTableCell * __thiscall seTableCell::scalar_deleting_destructor(seTableCell *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
                    /* inlined destructor: seTableCell::~seTableCell */
    this->vftablePtr = &vftable;
    seLabel::~seLabel((seLabel *)this);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00(this,0x5d8);
    }
    return this;
  }
  _eh_vector_destructor_iterator_
            (this,0x5d8,*(__uint64 *)&this[-1].seTableCell_data.offset_0x10,~seTableCell);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(&this[-1].seTableCell_data.offset_0x10,
                        *(longlong *)&this[-1].seTableCell_data.offset_0x10 * 0x5d8 + 8);
  }
  return (seTableCell *)&this[-1].seTableCell_data.offset_0x10;
}



/* 14004c880  FUN_14004c880  size=471 */

/* [analysis] engine; 471 bytes, 121 instrs, 14 branches; text: "Attempt to change read-only
   variable %s " "seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s "; callers: 2,
   callees: 3 */

void FUN_14004c880(undefined8 *param_1,byte param_2)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  byte *pbVar4;
  char *pcVar5;
  longlong *plVar6;
  byte local_res10 [24];
  
  local_res10[0] = param_2;
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    lVar3 = FUN_1405e85cc(param_1,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar6 = (longlong *)(lVar3 + 0x30);
    if (0xf < *(ulonglong *)(lVar3 + 0x48)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar6);
    return;
  }
  if (param_1[2] == 0) {
    if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
      bVar2 = *(byte *)((longlong)param_1 + 9);
      pbVar4 = local_res10;
      if (param_2 < *(byte *)(param_1 + 1)) {
        pbVar4 = (byte *)(param_1 + 1);
      }
    }
    else {
      pbVar1 = (byte *)(param_1 + 1);
      pbVar4 = local_res10;
      if (param_2 < *(byte *)(param_1 + 1)) {
        pbVar4 = pbVar1;
      }
      if (*(byte *)((longlong)param_1 + 9) < param_2) {
        pbVar4 = (byte *)((longlong)param_1 + 9);
      }
      *(byte *)(param_1 + (longlong)DAT_14075ebb0 * 2 + 5) = *pbVar4;
      if ((*(byte *)(param_1 + 0xe) & 4) == 0) goto LAB_14004ca02;
      bVar2 = *(byte *)((longlong)param_1 + 9);
      pbVar4 = local_res10;
      if (param_2 < *pbVar1) {
        pbVar4 = pbVar1;
      }
    }
    if (bVar2 < param_2) {
      pbVar4 = (byte *)((longlong)param_1 + 9);
    }
    *(byte *)(param_1 + 3) = *pbVar4;
  }
  else {
    if ((DAT_14075e8a8 != '\0') && (*(int *)PTR_DAT_14075eba8 == 0)) {
      lVar3 = FUN_1405e85cc(param_1,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar6 = (longlong *)(lVar3 + 0x30);
      if (0xf < *(ulonglong *)(lVar3 + 0x48)) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029dfe0("seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s\n",plVar6);
    }
    pbVar4 = local_res10;
    if (param_2 < *(byte *)(param_1 + 1)) {
      pbVar4 = (byte *)(param_1 + 1);
    }
    if (*(byte *)((longlong)param_1 + 9) < param_2) {
      pbVar4 = (byte *)((longlong)param_1 + 9);
    }
    *(byte *)param_1[2] = *pbVar4;
  }
LAB_14004ca02:
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_14004ca80(param_1);
  if ((code *)param_1[0xd] != (code *)0x0) {
    pcVar5 = (char *)(param_1 + 3);
    if ((char *)param_1[2] != (char *)0x0) {
      pcVar5 = (char *)param_1[2];
    }
    if (*(char *)((longlong)param_1 + 0xb) != *pcVar5) {
      (*(code *)param_1[0xd])();
      pcVar5 = (char *)(param_1 + 3);
      if ((char *)param_1[2] != (char *)0x0) {
        pcVar5 = (char *)param_1[2];
      }
      *(char *)((longlong)param_1 + 0xb) = *pcVar5;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014004ca54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 14004ca60  seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::vfunction3  size=18 */

/* [analysis] engine; 18 bytes, 5 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::vfunction3
          (seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64> *this)

{
                    /* WARNING: Could not recover jumptable at 0x00014004ca6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            ((longlong)&(this[1].vftablePtr)->vfunction4 + (longlong)*(int *)&this[3].vftablePtr);
  return;
}



/* 14004ca80  FUN_14004ca80  size=91 */

/* [analysis] engine; 91 bytes, 26 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_14004ca80(longlong param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  
  pbVar3 = *(byte **)(param_1 + 0x10);
  pbVar1 = (byte *)(param_1 + 9);
  pbVar2 = (byte *)(param_1 + 8);
  if (pbVar3 != (byte *)0x0) {
    pbVar5 = pbVar3;
    if (*pbVar3 < *pbVar2) {
      pbVar5 = pbVar2;
    }
    if (*pbVar1 < *pbVar3) {
      pbVar5 = pbVar1;
    }
    *pbVar3 = *pbVar5;
    return;
  }
  uVar4 = 0x18;
  if (*(byte *)(param_1 + 0x18) < *pbVar2) {
    uVar4 = 8;
  }
  uVar6 = (ulonglong)uVar4;
  if (*pbVar1 < *(byte *)(param_1 + 0x18)) {
    uVar6 = 9;
  }
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(uVar6 + param_1);
  return;
}



/* 14004cae0  FUN_14004cae0  size=170 */

/* [analysis] engine; 170 bytes, 43 instrs, 7 branches; text: "seVariable::GetForUI(): Reading
   attachment in GM_MENU mode: %s "; callers: 1, callees: 2 */

undefined8 FUN_14004cae0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x30) != 0) {
    if (((DAT_14075e8a8 != '\0') && ((*(byte *)(param_1 + 0x108) & 4) == 0)) &&
       (*(int *)PTR_DAT_14075eba8 == 0)) {
      lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar2 = (longlong *)(lVar1 + 0x30);
      if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_14029dfe0("seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s\n",plVar2);
    }
    return **(undefined8 **)(param_1 + 0x30);
  }
  if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
    return *(undefined8 *)(param_1 + 0x38);
  }
  return *(undefined8 *)(param_1 + 0x60 + (longlong)DAT_14075ebb0 * 0x28);
}



/* 14004cbc0  seDialog::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seDialog * __thiscall seDialog::scalar_deleting_destructor(seDialog *this,uint param_1)

{
  ~seDialog(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x5b0);
  }
  return this;
}



/* 14004cc00  seLine::scalar_deleting_destructor  size=62 */

/* [analysis] engine; 62 bytes, 18 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seLine * __thiscall seLine::scalar_deleting_destructor(seLine *this,uint param_1)

{
                    /* inlined destructor: seLine::~seLine */
  this->vftablePtr = &vftable;
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,600);
  }
  return this;
}



/* 14004cc40  seGroup::scalar_deleting_destructor  size=77 */

/* [analysis] engine; 77 bytes, 21 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

seGroup * __thiscall seGroup::scalar_deleting_destructor(seGroup *this,ulonglong param_1)

{
                    /* inlined destructor: seGroup::~seGroup */
  this->vftablePtr = &vftable;
  FUN_14001b890(&this->seGroup_data);
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x278);
  }
  return this;
}



/* 14004cc90  seMenu::scalar_deleting_destructor  size=112 */

/* [analysis] engine; 112 bytes, 32 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

seMenu * __thiscall seMenu::scalar_deleting_destructor(seMenu *this,uint param_1)

{
  undefined8 *puVar1;
  
                    /* inlined destructor: seMenu::~seMenu */
  this->vftablePtr = &vftable;
  puVar1 = (this->seMenu_data).offset_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x268);
  }
  return this;
}



/* 14004cd00  seMenuItem::scalar_deleting_destructor  size=172 */

/* [analysis] engine; 172 bytes, 44 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

seMenuItem * __thiscall seMenuItem::scalar_deleting_destructor(seMenuItem *this,ulonglong param_1)

{
  __uint64 _Var1;
  
  if ((param_1 & 2) == 0) {
                    /* inlined destructor: seMenuItem::~seMenuItem */
    this->vftablePtr = &vftable;
    FUN_14001b890(&(this->seMenuItem_data).offset_0x28);
    FUN_14001b890(&(this->seMenuItem_data).offset_0x8);
    seWidget::~seWidget((seWidget *)this);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00(this,0x2a0);
    }
    return this;
  }
  _Var1._0_4_ = this[-1].seMenuItem_data.offset_0x48;
  _Var1._4_1_ = this[-1].seMenuItem_data.offset_0x4c;
  _Var1._5_3_ = *(undefined3 *)&this[-1].seMenuItem_data.field_0x4d;
  _eh_vector_destructor_iterator_(this,0x2a0,_Var1,~seMenuItem);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(&this[-1].seMenuItem_data.offset_0x48,
                        *(longlong *)&this[-1].seMenuItem_data.offset_0x48 * 0x2a0 + 8);
  }
  return (seMenuItem *)&this[-1].seMenuItem_data.offset_0x48;
}



/* 14004cdb0  seCanvas::scalar_deleting_destructor  size=77 */

/* [analysis] engine; 77 bytes, 21 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

seCanvas * __thiscall seCanvas::scalar_deleting_destructor(seCanvas *this,ulonglong param_1)

{
                    /* inlined destructor: seCanvas::~seCanvas */
  this->vftablePtr = &vftable;
  FUN_14001b890(&this->seCanvas_data);
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x270);
  }
  return this;
}



/* 14004ce10  seDialog::vfunction14  size=26 */

/* [analysis] engine; 26 bytes, 5 instrs, 1 branches; callers: 0, callees: 0 */

float __thiscall seDialog::vfunction14(seDialog *this)

{
  float fVar1;
  
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1ac;
  if (((this->seDialog_data).offset_0x358 & 2) != 0) {
    fVar1 = fVar1 - *(float *)&(this->seDialog_data).field_0x31c;
  }
  return fVar1;
}



/* 14004ce30  seInput::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seInput * __thiscall seInput::scalar_deleting_destructor(seInput *this,uint param_1)

{
  ~seInput(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x328);
  }
  return this;
}



/* 14004ce70  FUN_14004ce70  size=188 */

/* [analysis] engine; 188 bytes, 52 instrs, 4 branches; callers: 2, callees: 3 */

undefined8 *
FUN_14004ce70(undefined8 *param_1,ulonglong param_2,ulonglong param_3,undefined2 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  
  uVar1 = param_1[2];
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (param_1[3] - uVar1 < param_3) {
    puVar2 = (undefined8 *)FUN_14004cf30(param_1,param_3,uVar1,param_2,param_3,param_4);
    return puVar2;
  }
  param_1[2] = uVar1 + param_3;
  puVar2 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  puVar3 = (undefined2 *)((longlong)puVar2 + param_2 * 2);
  FUN_1405f3b80(puVar3 + param_3,puVar3,(uVar1 - param_2) * 2 + 2);
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *puVar3 = param_4;
      puVar3 = puVar3 + 1;
    }
  }
  return param_1;
}



/* 14004cf30  FUN_14004cf30  size=369 */

/* [analysis] engine; 369 bytes, 98 instrs, 9 branches; callers: 2, callees: 5 */

longlong *
FUN_14004cf30(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
             longlong param_5,undefined2 param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  
  lVar2 = param_1[2];
  uVar9 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar3 = param_1[3];
  uVar8 = lVar2 + param_2 | 7;
  if ((uVar8 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = (uVar3 >> 1) + uVar3;
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    uVar8 = uVar9 + 1;
    if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  else {
    uVar8 = 0x7fffffffffffffff;
  }
  lVar5 = FUN_14001ae20(uVar8 * 2);
  param_1[2] = lVar2 + param_2;
  lVar4 = param_4 * 2;
  param_1[3] = uVar9;
  if (uVar3 < 8) {
    FUN_1405f3b80(lVar5,param_1,lVar4);
    if (param_5 != 0) {
      puVar10 = (undefined2 *)(lVar4 + lVar5);
      for (lVar7 = param_5; lVar7 != 0; lVar7 = lVar7 + -1) {
        *puVar10 = param_6;
        puVar10 = puVar10 + 1;
      }
    }
    FUN_1405f3b80(lVar5 + (param_4 + param_5) * 2,lVar4 + (longlong)param_1,
                  (lVar2 - param_4) * 2 + 2);
  }
  else {
    lVar7 = *param_1;
    FUN_1405f3b80(lVar5,lVar7,lVar4);
    if (param_5 != 0) {
      puVar10 = (undefined2 *)(lVar4 + lVar5);
      for (lVar6 = param_5; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar10 = param_6;
        puVar10 = puVar10 + 1;
      }
    }
    FUN_1405f3b80(lVar5 + (param_4 + param_5) * 2,lVar4 + lVar7,(lVar2 - param_4) * 2 + 2);
    FUN_14001b830(param_1,lVar7,uVar3);
  }
  *param_1 = lVar5;
  return param_1;
}



/* 14004d140  FUN_14004d140  size=52 */

/* [analysis] engine; 52 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14004d140(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x90);
  FUN_14001b7b0(param_1 + 0x60);
  FUN_14001b7b0(param_1 + 0x30);
  FUN_14001b7b0(param_1);
  return;
}



/* 14004d250  FUN_14004d250  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14004d250(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xc0);
  FUN_14001b7b0(param_1 + 0x80);
  FUN_14001b7b0(param_1 + 0x40);
  FUN_14001b7b0(param_1);
  return;
}



/* 14004d370  FUN_14004d370  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14004d370(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xd8);
  FUN_14001b7b0(param_1 + 0x90);
  FUN_14001b7b0(param_1 + 0x48);
  FUN_14001b7b0(param_1);
  return;
}



/* 14004d4b0  FUN_14004d4b0  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14004d4b0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xf0);
  FUN_14001b7b0(param_1 + 0xa0);
  FUN_14001b7b0(param_1 + 0x50);
  FUN_14001b7b0(param_1);
  return;
}



/* 14004d4f0  FUN_14004d4f0  size=1011 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1011 bytes, 266 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void FUN_14004d4f0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar2 = param_2[2];
  if (4 < 0x7fffffffffffffffU - lVar2) {
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar5 = 0xf;
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x726f4e2e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x6d;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004d8c6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 5) goto LAB_14004d8df;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x6769482e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x68;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x50,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004d8c6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 4) goto LAB_14004d8df;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 4;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7463412e;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0xa0,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004d8c6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (3 < 0x7fffffffffffffffU - lVar2) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      uVar1 = lVar2 + 4;
      ppppuVar3 = &local_68;
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      if (0xf < uVar1) {
        uVar5 = uVar1 | 0xf;
        if (uVar5 < 0x8000000000000000) {
          if (uVar5 < 0x16) {
            uVar5 = 0x16;
          }
        }
        else {
          uVar5 = 0x7fffffffffffffff;
        }
        ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
        local_68 = ppppuVar3;
      }
      local_58 = uVar1;
      local_50 = uVar5;
      FUN_1405f3b80(ppppuVar3,param_2);
      *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7369442e;
      *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
      FUN_14001b050(param_1 + 0xf0,&local_68);
      if (0xf < local_50) {
        if (0xfff < local_50 + 1) {
          if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
LAB_14004d8c6:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  }
LAB_14004d8df:
                    /* WARNING: Subroutine does not return */
  FUN_14001ac60();
}



/* 14004d8f0  FUN_14004d8f0  size=1011 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1011 bytes, 266 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void FUN_14004d8f0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar2 = param_2[2];
  if (4 < 0x7fffffffffffffffU - lVar2) {
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar5 = 0xf;
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x726f4e2e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x6d;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004dcc6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 5) goto LAB_14004dcdf;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x6769482e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x68;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x48,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004dcc6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 4) goto LAB_14004dcdf;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 4;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7463412e;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x90,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004dcc6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (3 < 0x7fffffffffffffffU - lVar2) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      uVar1 = lVar2 + 4;
      ppppuVar3 = &local_68;
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      if (0xf < uVar1) {
        uVar5 = uVar1 | 0xf;
        if (uVar5 < 0x8000000000000000) {
          if (uVar5 < 0x16) {
            uVar5 = 0x16;
          }
        }
        else {
          uVar5 = 0x7fffffffffffffff;
        }
        ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
        local_68 = ppppuVar3;
      }
      local_58 = uVar1;
      local_50 = uVar5;
      FUN_1405f3b80(ppppuVar3,param_2);
      *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7369442e;
      *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
      FUN_14001b050(param_1 + 0xd8,&local_68);
      if (0xf < local_50) {
        if (0xfff < local_50 + 1) {
          if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
LAB_14004dcc6:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  }
LAB_14004dcdf:
                    /* WARNING: Subroutine does not return */
  FUN_14001ac60();
}



/* 14004dcf0  FUN_14004dcf0  size=1011 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1011 bytes, 266 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void FUN_14004dcf0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar2 = param_2[2];
  if (4 < 0x7fffffffffffffffU - lVar2) {
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar5 = 0xf;
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x726f4e2e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x6d;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004e0c6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 5) goto LAB_14004e0df;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x6769482e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x68;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x40,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004e0c6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 4) goto LAB_14004e0df;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 4;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7463412e;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x80,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004e0c6;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (3 < 0x7fffffffffffffffU - lVar2) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      uVar1 = lVar2 + 4;
      ppppuVar3 = &local_68;
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      if (0xf < uVar1) {
        uVar5 = uVar1 | 0xf;
        if (uVar5 < 0x8000000000000000) {
          if (uVar5 < 0x16) {
            uVar5 = 0x16;
          }
        }
        else {
          uVar5 = 0x7fffffffffffffff;
        }
        ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
        local_68 = ppppuVar3;
      }
      local_58 = uVar1;
      local_50 = uVar5;
      FUN_1405f3b80(ppppuVar3,param_2);
      *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7369442e;
      *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
      FUN_14001b050(param_1 + 0xc0,&local_68);
      if (0xf < local_50) {
        if (0xfff < local_50 + 1) {
          if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
LAB_14004e0c6:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  }
LAB_14004e0df:
                    /* WARNING: Subroutine does not return */
  FUN_14001ac60();
}



/* 14004e0f0  FUN_14004e0f0  size=1008 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1008 bytes, 266 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void FUN_14004e0f0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar2 = param_2[2];
  if (4 < 0x7fffffffffffffffU - lVar2) {
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar5 = 0xf;
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x726f4e2e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x6d;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004e4c3;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 5) goto LAB_14004e4dc;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 5;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x6769482e;
    *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 4) = 0x68;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x30,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004e4c3;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (0x7fffffffffffffffU - lVar2 < 4) goto LAB_14004e4dc;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar1 = lVar2 + 4;
    ppppuVar3 = &local_68;
    uVar4 = 0xf;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    local_50 = uVar4;
    FUN_1405f3b80(ppppuVar3,puVar6);
    *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7463412e;
    *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
    FUN_14001b050(param_1 + 0x60,&local_68);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))
        goto LAB_14004e4c3;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = param_2[2];
    if (3 < 0x7fffffffffffffffU - lVar2) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      uVar1 = lVar2 + 4;
      ppppuVar3 = &local_68;
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      if (0xf < uVar1) {
        uVar5 = uVar1 | 0xf;
        if (uVar5 < 0x8000000000000000) {
          if (uVar5 < 0x16) {
            uVar5 = 0x16;
          }
        }
        else {
          uVar5 = 0x7fffffffffffffff;
        }
        ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
        local_68 = ppppuVar3;
      }
      local_58 = uVar1;
      local_50 = uVar5;
      FUN_1405f3b80(ppppuVar3,param_2);
      *(undefined4 *)((longlong)ppppuVar3 + lVar2) = 0x7369442e;
      *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
      FUN_14001b050(param_1 + 0x90,&local_68);
      if (0xf < local_50) {
        if (0xfff < local_50 + 1) {
          if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
LAB_14004e4c3:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  }
LAB_14004e4dc:
                    /* WARNING: Subroutine does not return */
  FUN_14001ac60();
}



/* 14004e4f0  FUN_14004e4f0  size=139 */

/* [analysis] engine; 139 bytes, 41 instrs, 5 branches; text: "Can't read texture coordinates for
   widget "%s" "; callers: 4, callees: 4 */

undefined1 FUN_14004e4f0(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  cVar1 = FUN_1402c53c0(param_2,puVar2);
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0();
  }
  else {
    cVar1 = FUN_1402c6f00();
  }
  if (cVar1 != '\0') {
    return 1;
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",param_1);
  return 0;
}



/* 14004e580  FUN_14004e580  size=139 */

/* [analysis] engine; 139 bytes, 41 instrs, 5 branches; text: "Can't read texture coordinates for
   widget "%s" "; callers: 4, callees: 4 */

undefined1 FUN_14004e580(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  cVar1 = FUN_1402c53c0(param_2,puVar2);
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0();
  }
  else {
    cVar1 = FUN_1402c6f00();
  }
  if (cVar1 != '\0') {
    return 1;
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",param_1);
  return 0;
}



/* 14004e620  FUN_14004e620  size=391 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 391 bytes, 99 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined8 * FUN_14004e620(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 auStackY_98 [32];
  longlong local_60 [4];
  undefined8 *local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_40 = param_2;
  if (((DAT_1419d26a4 & 1) == 0) || (DAT_1419d2638 == 0)) {
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0xf;
    local_60[0] = 0;
    plVar6 = local_60;
    bVar4 = false;
    bVar3 = true;
  }
  else {
    plVar6 = (longlong *)FUN_14001a730(local_38,DAT_1419d2638 + 0x428);
    bVar4 = true;
    bVar3 = false;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar1 = *(undefined4 *)((longlong)plVar6 + 4);
  lVar5 = plVar6[1];
  uVar2 = *(undefined4 *)((longlong)plVar6 + 0xc);
  *(int *)param_2 = (int)*plVar6;
  *(undefined4 *)((longlong)param_2 + 4) = uVar1;
  *(int *)(param_2 + 1) = (int)lVar5;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar2;
  lVar5 = plVar6[3];
  param_2[2] = plVar6[2];
  param_2[3] = lVar5;
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  *(undefined1 *)plVar6 = 0;
  if (bVar3) {
    if (0xf < (ulonglong)local_60[3]) {
      if (0xfff < local_60[3] + 1U) {
        if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar4) && (0xf < local_20)) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 14004e7b0  FUN_14004e7b0  size=214 */

/* [analysis] engine; 214 bytes, 58 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_14004e7b0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0xa0) {
      FUN_14001b890(lVar1 + 0x40);
      FUN_14001b890(lVar1 + 0x20);
      FUN_14001b890(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0xa0) * 0xa0)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14004e890  FUN_14004e890  size=641 */

/* [analysis] engine; 641 bytes, 170 instrs, 12 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

longlong FUN_14004e890(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar6 = *param_1;
  lVar8 = (param_1[1] - lVar6) / 0xa0;
  uVar5 = 0x199999999999999;
  if (lVar8 == 0x199999999999999) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar8 + 1;
  uVar2 = (param_1[2] - lVar6) / 0xa0;
  if (uVar2 <= 0x199999999999999 - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x199999999999999 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar5 * 0xa0);
  lVar7 = ((param_2 - lVar6) / 0xa0) * 0xa0 + lVar4;
  FUN_14004ec50(lVar7,param_3);
  lVar6 = param_1[1];
  lVar8 = *param_1;
  lVar3 = lVar4;
  if (param_2 == lVar6) {
    for (; lVar8 != lVar6; lVar8 = lVar8 + 0xa0) {
      FUN_14004ec50(lVar3,lVar8);
      lVar3 = lVar3 + 0xa0;
    }
  }
  else {
    FUN_14004eb20(lVar8,param_2,lVar4,param_1);
    FUN_14004eb20(param_2,param_1[1],lVar7 + 0xa0);
  }
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar8 = param_1[1];
    for (; lVar6 != lVar8; lVar6 = lVar6 + 0xa0) {
      FUN_14001b890(lVar6 + 0x40);
      FUN_14001b890(lVar6 + 0x20);
      FUN_14001b890(lVar6);
    }
    lVar6 = *param_1;
    lVar8 = lVar6;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar6) / 0xa0) * 0xa0)) &&
       (lVar8 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0xa0 + lVar4;
  param_1[2] = uVar5 * 0xa0 + lVar4;
  return lVar7;
}



/* 14004eb20  FUN_14004eb20  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_14004eb20(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xa0) {
    FUN_14004ec50(param_3,param_1);
    param_3 = param_3 + 0xa0;
  }
  return param_3;
}



/* 14004eb90  FUN_14004eb90  size=185 */

/* [analysis] engine; 185 bytes, 48 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14004eb90(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0xa0) {
    FUN_14001b890(lVar2 + 0x40);
    FUN_14001b890(lVar2 + 0x20);
    FUN_14001b890(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0xa0)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14004ec50  FUN_14004ec50  size=112 */

/* [analysis] engine; 112 bytes, 28 instrs, 0 branches; callers: 5, callees: 1 */

longlong FUN_14004ec50(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_14001a040();
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  FUN_14001a040(param_1 + 0x40,param_2 + 0x40);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  return param_1;
}



/* 14004ecc0  FUN_14004ecc0  size=71 */

/* [analysis] engine; 71 bytes, 20 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14004ecc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xa0) {
    FUN_14001b890(lVar2 + 0x40);
    FUN_14001b890(lVar2 + 0x20);
    FUN_14001b890(lVar2);
  }
  return;
}



/* 14004ed10  FUN_14004ed10  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14004ed10(longlong param_1)

{
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 14004ed40  FUN_14004ed40  size=49 */

/* [analysis] engine; 49 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14004ed40(longlong param_1)

{
  FUN_14001b890(param_1 + 0x60);
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 14004ed80  FUN_14004ed80  size=81 */

/* [analysis] engine; 81 bytes, 24 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_14004ed80(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_14001b890(lVar2 + 0x20);
      FUN_14001b890(lVar2);
      lVar2 = lVar2 + 0x40;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}



/* 14004ede0  FUN_14004ede0  size=164 */

/* [analysis] engine; 164 bytes, 48 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14004ede0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
      FUN_14001b890(lVar2 + 0x20);
      FUN_14001b890(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffc0U)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14004ee90  FUN_14004ee90  size=10 */

/* [analysis] engine; 10 bytes, 4 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 FUN_14004ee90(longlong *param_1,longlong *param_2)

{
  return CONCAT71((int7)((ulonglong)*param_2 >> 8),*param_1 != *param_2);
}



/* 14004eea0  FUN_14004eea0  size=17 */

/* [analysis] engine; 17 bytes, 6 instrs, 0 branches; callers: 1, callees: 0 */

longlong * FUN_14004eea0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_2 = lVar1;
  *param_1 = lVar1 + 0x5c;
  return param_2;
}



/* 14004eec0  FUN_14004eec0  size=4 */

/* [analysis] engine; 4 bytes, 2 instrs, 0 branches; callers: 10, callees: 0 */

undefined8 FUN_14004eec0(undefined8 *param_1)

{
  return *param_1;
}



/* 14004eed0  FUN_14004eed0  size=8 */

/* [analysis] engine; 8 bytes, 3 instrs, 0 branches; callers: 2, callees: 0 */

longlong FUN_14004eed0(longlong *param_1,longlong param_2)

{
  return param_2 * 0x5c + *param_1;
}



/* 14004eee0  FUN_14004eee0  size=11 */

/* [analysis] engine; 11 bytes, 4 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 * FUN_14004eee0(longlong param_1,undefined8 *param_2)

{
  *param_2 = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* 14004eef0  FUN_14004eef0  size=10 */

/* [analysis] engine; 10 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_14004eef0(undefined8 *param_1,undefined8 *param_2)

{
  *param_2 = *param_1;
  return param_2;
}



/* 14004ef00  FUN_14004ef00  size=81 */

/* [analysis] engine; 81 bytes, 24 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_14004ef00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_14001b890(lVar2 + 0x20);
      FUN_14001b890(lVar2);
      lVar2 = lVar2 + 0x5c;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}



/* 14004ef60  FUN_14004ef60  size=201 */

/* [analysis] engine; 201 bytes, 56 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14004ef60(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[1];
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x5c) {
      FUN_14001b890(lVar2 + 0x20);
      FUN_14001b890(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((lVar1 >> 6) - (lVar1 >> 0x3f)) * 0x5c)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar3);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14004f030  FUN_14004f030  size=113 */

/* [analysis] engine; 113 bytes, 32 instrs, 1 branches; callers: 1, callees: 2 */

void FUN_14004f030(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == *(longlong *)(param_1 + 0x10)) {
    FUN_14004f150(param_1,lVar1,param_2);
    return;
  }
  FUN_14001a040(lVar1);
  FUN_14001a040(lVar1 + 0x20,param_2 + 0x20);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x40;
  return;
}



/* 14004f0b0  FUN_14004f0b0  size=146 */

/* [analysis] engine; 146 bytes, 41 instrs, 1 branches; callers: 1, callees: 2 */

void FUN_14004f0b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == *(longlong *)(param_1 + 0x10)) {
    FUN_14004f310(param_1,lVar1,param_2);
    return;
  }
  FUN_14001a040(lVar1);
  FUN_14001a040(lVar1 + 0x20,param_2 + 0x20);
  *(undefined8 *)(lVar1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(lVar1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(lVar1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(lVar1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x5c;
  return;
}



/* 14004f150  FUN_14004f150  size=445 */

/* [analysis] engine; 445 bytes, 125 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_14004f150(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar1 = *param_1;
  lVar6 = param_1[1] - lVar1 >> 6;
  if (lVar6 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar7 = lVar6 + 1;
  uVar3 = param_1[2] - lVar1 >> 6;
  if (0x3ffffffffffffff - (uVar3 >> 1) < uVar3) {
    uVar5 = 0x3ffffffffffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar5 = uVar7;
    if (uVar7 <= uVar3) {
      uVar5 = uVar3;
    }
    if (0x3ffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar5 * 0x40);
  lVar1 = (param_2 - lVar1 & 0xffffffffffffffc0U) + lVar2;
  FUN_14001a040(lVar1,param_3);
  FUN_14001a040(lVar1 + 0x20,param_3 + 0x20);
  lVar6 = param_1[1];
  lVar4 = *param_1;
  if (param_2 != lVar6) {
    FUN_14004f570(*param_1,param_2);
    lVar6 = param_1[1];
    lVar4 = param_2;
  }
  FUN_14004f570(lVar4,lVar6);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar4 = param_1[1];
    for (; lVar6 != lVar4; lVar6 = lVar6 + 0x40) {
      FUN_14001b890(lVar6 + 0x20);
      FUN_14001b890(lVar6);
    }
    lVar6 = *param_1;
    lVar4 = lVar6;
    if ((0xfff < (param_1[2] - lVar6 & 0xffffffffffffffc0U)) &&
       (lVar4 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = uVar7 * 0x40 + lVar2;
  param_1[2] = uVar5 * 0x40 + lVar2;
  return lVar1;
}



/* 14004f310  FUN_14004f310  size=593 */

/* [analysis] engine; 593 bytes, 163 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_14004f310(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar4 = *param_1;
  lVar7 = (param_2 - lVar4) + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_2 - lVar4),8);
  lVar3 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[1] - lVar4),8) +
          (param_1[1] - lVar4);
  lVar3 = (lVar3 >> 6) - (lVar3 >> 0x3f);
  if (lVar3 == 0x2c8590b21642c85) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar3 + 1;
  lVar4 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar4),8) +
          (param_1[2] - lVar4);
  uVar5 = (lVar4 >> 6) - (lVar4 >> 0x3f);
  if (0x2c8590b21642c85 - (uVar5 >> 1) < uVar5) {
    uVar6 = 0x2c8590b21642c85;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar6 = uVar1;
    if (uVar1 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x2c8590b21642c85 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar6 * 0x5c);
  lVar8 = ((lVar7 >> 6) - (lVar7 >> 0x3f)) * 0x5c + lVar2;
  FUN_14001a040(lVar8,param_3);
  FUN_14001a040(lVar8 + 0x20,param_3 + 0x20);
  *(undefined8 *)(lVar8 + 0x40) = *(undefined8 *)(param_3 + 0x40);
  *(undefined8 *)(lVar8 + 0x48) = *(undefined8 *)(param_3 + 0x48);
  *(undefined4 *)(lVar8 + 0x50) = *(undefined4 *)(param_3 + 0x50);
  *(undefined4 *)(lVar8 + 0x54) = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(lVar8 + 0x58) = *(undefined4 *)(param_3 + 0x58);
  lVar7 = param_1[1];
  lVar4 = *param_1;
  lVar3 = lVar2;
  if (param_2 != lVar7) {
    FUN_14004f610(*param_1,param_2,lVar2);
    lVar7 = param_1[1];
    lVar4 = param_2;
    lVar3 = lVar8 + 0x5c;
  }
  FUN_14004f610(lVar4,lVar7,lVar3);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar4 = param_1[1];
    for (; lVar7 != lVar4; lVar7 = lVar7 + 0x5c) {
      FUN_14001b890(lVar7 + 0x20);
      FUN_14001b890(lVar7);
    }
    lVar7 = *param_1;
    lVar3 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar7),8) +
            (param_1[2] - lVar7);
    lVar4 = lVar7;
    if ((0xfff < (ulonglong)(((lVar3 >> 6) - (lVar3 >> 0x3f)) * 0x5c)) &&
       (lVar4 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = uVar1 * 0x5c + lVar2;
  param_1[2] = uVar6 * 0x5c + lVar2;
  return lVar8;
}



/* 14004f570  FUN_14004f570  size=158 */

/* [analysis] engine; 158 bytes, 36 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_14004f570(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 7;
    do {
      puVar1 = puVar5 + 8;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x28) = 0;
      puVar2 = puVar5 + 1;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x20) = 0;
      uVar4 = puVar5[-6];
      *param_3 = puVar5[-7];
      param_3[1] = uVar4;
      uVar4 = puVar5[-4];
      param_3[2] = puVar5[-5];
      param_3[3] = uVar4;
      puVar5[-5] = 0;
      param_3 = param_3 + 8;
      puVar5[-4] = 7;
      *(undefined2 *)(puVar5 + -7) = 0;
      puVar3 = (undefined8 *)(lVar6 + -0x58 + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -8) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6) = 0;
      uVar4 = puVar5[-2];
      puVar3 = (undefined8 *)(lVar6 + -0x58 + (longlong)puVar1);
      *puVar3 = puVar5[-3];
      puVar3[1] = uVar4;
      uVar4 = *puVar5;
      puVar3 = (undefined8 *)(lVar6 + -0x48 + (longlong)puVar1);
      *puVar3 = puVar5[-1];
      puVar3[1] = uVar4;
      puVar5[-1] = 0;
      *puVar5 = 7;
      *(undefined2 *)(puVar5 + -3) = 0;
      puVar5 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}



/* 14004f610  FUN_14004f610  size=228 */

/* [analysis] engine; 228 bytes, 47 instrs, 2 branches; callers: 2, callees: 0 */

undefined8 * FUN_14004f610(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - param_1;
    puVar5 = (undefined8 *)(param_1 + 0x38);
    do {
      puVar1 = (undefined8 *)((longlong)puVar5 + 0x5c);
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x28) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x20) = 0;
      uVar4 = puVar5[-6];
      *param_3 = puVar5[-7];
      param_3[1] = uVar4;
      uVar4 = puVar5[-4];
      param_3[2] = puVar5[-5];
      param_3[3] = uVar4;
      puVar5[-5] = 0;
      param_3 = (undefined8 *)((longlong)param_3 + 0x5c);
      puVar5[-4] = 7;
      *(undefined2 *)(puVar5 + -7) = 0;
      puVar3 = (undefined8 *)(lVar6 + -0x74 + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -8) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6) = 0;
      uVar4 = puVar5[-2];
      puVar3 = (undefined8 *)(lVar6 + -0x74 + (longlong)puVar1);
      *puVar3 = puVar5[-3];
      puVar3[1] = uVar4;
      uVar4 = *puVar5;
      puVar3 = (undefined8 *)(lVar6 + -100 + (longlong)puVar1);
      *puVar3 = puVar5[-1];
      puVar3[1] = uVar4;
      puVar5[-1] = 0;
      *puVar5 = 7;
      *(undefined2 *)(puVar5 + -3) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 8) = puVar5[1];
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x10) = puVar5[2];
      *(undefined4 *)((longlong)puVar5 + lVar6 + 0x18) = *(undefined4 *)(puVar5 + 3);
      *(undefined4 *)((longlong)puVar5 + lVar6 + 0x1c) = *(undefined4 *)((longlong)puVar5 + 0x1c);
      *(undefined4 *)((longlong)puVar5 + lVar6 + 0x20) = *(undefined4 *)(puVar5 + 4);
      lVar2 = (longlong)puVar5 + 0x24;
      puVar5 = puVar1;
    } while (lVar2 != param_2);
  }
  return param_3;
}



/* 14004f700  FUN_14004f700  size=160 */

/* [analysis] engine; 160 bytes, 44 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14004f700(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    FUN_14001b890(lVar2 + 0x20);
    FUN_14001b890(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x40)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14004f7b0  FUN_14004f7b0  size=157 */

/* [analysis] engine; 157 bytes, 43 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14004f7b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x5c) {
    FUN_14001b890(lVar2 + 0x20);
    FUN_14001b890(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x5c)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14004f8c0  FUN_14004f8c0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14004f8c0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 14004f950  FUN_14004f950  size=182 */

/* [analysis] engine; 182 bytes, 44 instrs, 3 branches; callers: 2, callees: 2 */

void FUN_14004f950(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = -1.0;
  if ((-1.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  fVar1 = (float)FUN_1405e8a00(fVar2);
  if (fVar1 <= 1e-08) {
    param_2[0] = 1.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    *param_3 = 0.0;
  }
  else {
    fVar2 = (float)FUN_1405ee1b0();
    fVar2 = 1.0 / fVar2;
    *param_2 = fVar2 * param_1[1];
    param_2[1] = fVar2 * param_1[2];
    param_2[2] = fVar2 * param_1[3];
    *param_3 = fVar1 + fVar1;
  }
  return;
}



/* 14004fa10  FUN_14004fa10  size=32 */

/* [analysis] engine; 32 bytes, 11 instrs, 3 branches; callers: 1, callees: 0 */

undefined8 FUN_14004fa10(longlong param_1)

{
  if (((*(longlong *)(param_1 + 0x60) == 0) ||
      ((*(byte *)(*(longlong *)(param_1 + 0x60) + 400) & 1) == 0)) ||
     (*(int *)(param_1 + 0x20) != 6)) {
    return 0;
  }
  return *(undefined8 *)(param_1 + 0x58);
}



/* 14004fa30  FUN_14004fa30  size=70 */

/* [analysis] engine; 70 bytes, 18 instrs, 3 branches; callers: 4, callees: 0 */

undefined8 FUN_14004fa30(longlong param_1)

{
  char *pcVar1;
  
  if ((*(uint *)(param_1 + 0xac) & 0x80000) == 0) {
    pcVar1 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar1 = DAT_1419c0280;
    }
    if (*pcVar1 == '\0') {
      pcVar1 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar1 = DAT_1419c0680;
      }
      if (*pcVar1 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}



/* 14004fa80  FUN_14004fa80  size=404 */

/* [analysis] engine; 404 bytes, 116 instrs, 19 branches; callers: 8, callees: 0 */

longlong FUN_14004fa80(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  byte local_28 [40];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  *(float *)(param_1 + 4) = (float)*(double *)(param_2 + 0x38);
  *(float *)(param_1 + 8) = (float)*(double *)(param_2 + 0x40);
  *(float *)(param_1 + 0x1c) = (float)(*(double *)(param_2 + 0x30) - *(double *)(param_2 + 8));
  *(float *)(param_1 + 0x20) = (float)*(double *)(param_2 + 0x18);
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (local_28[lVar3] != local_28[lVar3 + 4]) {
      uVar1 = -(uint)(local_28[lVar3] < local_28[lVar3 + 4]) | 1;
      goto LAB_14004faff;
    }
    lVar3 = lVar2;
  } while (lVar2 != 4);
  uVar1 = 0;
LAB_14004faff:
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0xc] = 0;
  local_28[0xd] = 0;
  local_28[0xe] = 0;
  local_28[0xf] = 0;
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (local_28[lVar3 + 8] != local_28[lVar3 + 0xc]) {
      uVar1 = -(uint)(local_28[lVar3 + 8] < local_28[lVar3 + 0xc]) | 1;
      goto LAB_14004fb4f;
    }
    lVar3 = lVar2;
  } while (lVar2 != 4);
  uVar1 = 0;
LAB_14004fb4f:
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  local_28[0x10] = 0;
  local_28[0x11] = 0;
  local_28[0x12] = 0;
  local_28[0x13] = 0;
  local_28[0x14] = 0;
  local_28[0x15] = 0;
  local_28[0x16] = 0;
  local_28[0x17] = 0;
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (local_28[lVar3 + 0x10] != local_28[lVar3 + 0x14]) {
      uVar1 = -(uint)(local_28[lVar3 + 0x10] < local_28[lVar3 + 0x14]) | 1;
      goto LAB_14004fb9f;
    }
    lVar3 = lVar2;
  } while (lVar2 != 4);
  uVar1 = 0;
LAB_14004fb9f:
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  local_28[0x18] = 0;
  local_28[0x19] = 0;
  local_28[0x1a] = 0;
  local_28[0x1b] = 0;
  local_28[0x1c] = 0;
  local_28[0x1d] = 0;
  local_28[0x1e] = 0;
  local_28[0x1f] = 0;
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (local_28[lVar3 + 0x18] != local_28[lVar3 + 0x1c]) {
      uVar1 = -(uint)(local_28[lVar3 + 0x18] < local_28[lVar3 + 0x1c]) | 1;
      goto LAB_14004fbef;
    }
    lVar3 = lVar2;
  } while (lVar2 != 4);
  uVar1 = 0;
LAB_14004fbef:
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    return param_1;
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return param_1;
}



/* 14004fc20  FUN_14004fc20  size=268 */

/* [analysis] engine; 268 bytes, 72 instrs, 7 branches; callers: 3, callees: 1 */

undefined8 * FUN_14004fc20(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar2 = DAT_1407f1454;
  lVar1 = DAT_1407f144c;
  lVar4 = DAT_1407f1444;
  lVar5 = DAT_1407f13f4;
  iVar3 = (*(int *)(param_1 + 0x44) << 4) >> 0x1c;
  if (iVar3 == 1) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar4 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (iVar3 == 2) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar1 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (iVar3 == 3) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar2 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(lVar5 + lVar4 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 14004fd30  FUN_14004fd30  size=316 */

/* [analysis] engine; 316 bytes, 85 instrs, 8 branches; callers: 3, callees: 1 */

undefined8 * FUN_14004fd30(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = DAT_1407f143c;
  lVar3 = DAT_1407f1434;
  lVar4 = DAT_1407f13f4;
  iVar2 = (*(int *)(param_1 + 0x4c) << 4) >> 0x1c;
  if (iVar2 == 1) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar3 + lVar4 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (iVar2 == 2) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar3 + lVar4 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (iVar2 == 3) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar1 + lVar4 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (iVar2 == 4) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(lVar4 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 14004fe70  seMenu::~seMenu  size=985 */

/* [analysis] engine; 985 bytes, 191 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void __thiscall seMenu::~seMenu(seMenu *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  FUN_140300ee0(&this[0x3b].seWidget_data.offset_0x178);
  FUN_1402e58f0(&this[0x3b].seWidget_data.offset_0x158);
  this[0x3b].seWidget_data.offset_0xe8 = 0;
  FUN_14001b7b0(&this[0x3b].seWidget_data.offset_0x110);
  if (this[0x3b].seWidget_data.offset_0x100 != 0) {
    (*DAT_140800db8)();
  }
  FUN_140300610(&this[0x3a].seWidget_data.offset_0x78);
  FUN_14001b7b0(&this[0x3a].seWidget_data.offset_0x58);
  FUN_14001b890(&this[0x3a].seWidget_data.offset_0x38);
  FUN_14001b890(&this[0x39].seWidget_data.offset_0x210);
  FUN_14001b890(&this[0x39].seWidget_data.offset_0x1f0);
  FUN_14001b890(&this[0x39].seWidget_data.offset_0x178);
  _eh_vector_destructor_iterator_(&this[0x39].seWidget_data.offset_0x140,0x18,2,FUN_1400504f0);
  _eh_vector_destructor_iterator_
            ((void *)((longlong)&this[0x36].seWidget_data.offset_0x214 + 4),0x328,2,
             seInput::~seInput);
                    /* inlined destructor: seMenu::~seMenu */
  *(seMenu_vftable **)((longlong)&this[0x35].seWidget_data.offset_0x214 + 4) = &vftable;
  puVar1 = (undefined8 *)this[0x36].seWidget_data.offset_0x200;
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[0x35].seWidget_data.offset_0x214 + 4));
  *(seMenu_vftable **)((longlong)&this[0x34].seWidget_data.offset_0x214 + 4) = &vftable;
  puVar1 = (undefined8 *)this[0x35].seWidget_data.offset_0x200;
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[0x34].seWidget_data.offset_0x214 + 4));
                    /* inlined destructor: seButton::~seButton */
  this[0x33].seWidget_data.offset_0x198 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x34].seWidget_data.offset_0x210;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x34].seWidget_data.offset_0x1c4 + 4));
  FUN_14001b890(&this[0x34].seWidget_data.offset_0x180);
  seWidget::~seWidget((seWidget *)&this[0x33].seWidget_data.offset_0x198);
  this[0x32].seWidget_data.offset_0x118 = &seButton::vftable;
  lVar2 = this[0x33].seWidget_data.offset_0x190;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x33].seWidget_data.offset_0x148);
  FUN_14001b890(&this[0x33].seWidget_data.offset_0x100);
  seWidget::~seWidget((seWidget *)&this[0x32].seWidget_data.offset_0x118);
  this[0x31].seWidget_data.offset_0x98 = &seButton::vftable;
  lVar2 = this[0x32].seWidget_data.offset_0x110;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x32].seWidget_data.offset_0xc8);
  FUN_14001b890(&this[0x32].seWidget_data.offset_0x80);
  seWidget::~seWidget((seWidget *)&this[0x31].seWidget_data.offset_0x98);
  this[0x30].seWidget_data.offset_0x18 = &seButton::vftable;
  lVar2 = this[0x31].seWidget_data.offset_0x90;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x31].seWidget_data.offset_0x48);
  FUN_14001b890(&this[0x31].seWidget_data);
  seWidget::~seWidget((seWidget *)&this[0x30].seWidget_data.offset_0x18);
  this[0x2e].seWidget_data.offset_0x200 = &seButton::vftable;
  lVar2 = this[0x30].seWidget_data.offset_0x10;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x2f].seWidget_data.offset_0x230);
  FUN_14001b890((undefined1 *)((longlong)&this[0x2f].seWidget_data.offset_0x1e4 + 4));
  seWidget::~seWidget((seWidget *)&this[0x2e].seWidget_data.offset_0x200);
  this[0x2d].seWidget_data.offset_0x180 = &seButton::vftable;
  lVar2 = this[0x2e].seWidget_data.offset_0x1f8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x2e].seWidget_data.offset_0x1ac + 4));
  FUN_14001b890(&this[0x2e].seWidget_data.offset_0x168);
  seWidget::~seWidget((seWidget *)&this[0x2d].seWidget_data.offset_0x180);
  _eh_vector_destructor_iterator_(&this[5].seWidget_data.offset_0xf0,0x3068,2,seGallery::~seGallery)
  ;
  this[4].seWidget_data.offset_0x70 = &seButton::vftable;
  lVar2 = this[5].seWidget_data.offset_0xe8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[5].seWidget_data.offset_0xa0);
  FUN_14001b890(&this[5].seWidget_data.offset_0x58);
  seWidget::~seWidget((seWidget *)&this[4].seWidget_data.offset_0x70);
  this[3].vftablePtr = (seMenu_vftable *)&seButton::vftable;
  lVar2 = this[4].seWidget_data.offset_0x68;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x20);
  FUN_14001b890(&this[3].seMenu_data);
  seWidget::~seWidget((seWidget *)(this + 3));
  FUN_14001b890(&this[2].seWidget_data.offset_0x210);
  FUN_14001b890(&this[2].seWidget_data.offset_0x180);
  FUN_14001b890(&this[2].seWidget_data.offset_0x160);
  FUN_14001b890(&this[2].seWidget_data.offset_0xe8);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



