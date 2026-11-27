/* SpaceEngine decompilation, addresses 0x140280000-0x14028ffff */

/* 140280ec0  FUN_140280ec0  size=32488 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 32488 bytes, 6871 instrs, 857 branches; api: FUN_14014aa00; resolves:
   glVendor, glRenderer, glVersion, glslVersion, GlowBrightMin; text: "Memory" "VideoMemoryStrategy"
   "VideoMemorySize" "VideoMemoryReserved" "RAMSizeMax" "RAMSizeMaxPercentage"; callers: 11,
   callees: 23 */

void FUN_140280ec0(undefined8 param_1,char param_2)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 auStackY_508 [32];
  undefined4 local_4d8 [2];
  ulonglong local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  ulonglong uStack_4b8;
  ulonglong local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  ulonglong uStack_498;
  longlong local_488;
  longlong lStack_480;
  longlong local_478;
  int local_470;
  undefined8 local_440;
  int local_434 [64];
  undefined4 local_334;
  int local_234;
  char local_134 [68];
  undefined4 local_f0;
  longlong local_e8;
  byte local_e0;
  byte local_df;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_508;
  local_488 = 0;
  lStack_480 = 0;
  local_478 = 0;
  local_e8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0xf;
  local_80 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)0x0;
  local_40 = 0;
  cVar1 = FUN_1402c7c70(&local_488,param_1,0);
  if (cVar1 != '\0') {
    local_df = param_2 << 3 | local_df & 0xf7;
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Memory",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"VideoMemoryStrategy");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoMemoryStrategy");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140e62f90,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoMemorySize");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoMemorySize");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140e62f94,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoMemoryReserved");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoMemoryReserved");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140e62f98,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"RAMSizeMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"RAMSizeMax");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140e62f9c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"RAMSizeMaxPercentage");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"RAMSizeMaxPercentage");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140e62fa0,1);
      }
      FUN_1402c64f0(&local_488,"CacheSizeSolarSystems",&DAT_1419c0220);
      cVar1 = FUN_1402c53c0(&local_488,"CacheSizeLandTextures");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CacheSizeLandTextures");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140830108,1);
      }
      FUN_1402c65e0(&local_488,&DAT_141a00af0);
      FUN_1402c65e0(&local_488,&DAT_141a00c20);
      FUN_1402c65e0(&local_488,&DAT_141a00d50);
      FUN_1402c65e0(&local_488,&DAT_141a00e80);
      FUN_1402c65e0(&local_488,&DAT_141a00fb0);
      FUN_1402c65e0(&local_488,&DAT_141a010e0);
      cVar1 = FUN_1402c53c0(&local_488,"CacheSizeGalModelsVRAM");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CacheSizeGalModelsVRAM");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140d8cd20,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"CacheSizeNebModelsVRAM");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CacheSizeNebModelsVRAM");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140d8dca8,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Vendor",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"glVendor");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"glVendor");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ecd10,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"glRenderer");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"glRenderer");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ecd30,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"glVersion");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"glVersion");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ecd50,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"glslVersion");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"glslVersion");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ecd70,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Platform");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Platform");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ec870,1);
      }
      FUN_1402c7a30(&local_488,"CoreContext",&DAT_140807c22);
      cVar1 = FUN_1402c53c0(&local_488,"CoreContextVersion");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CoreContextVersion");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ecd90,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ShaderVersion");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ShaderVersion");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407ecdb0,1);
      }
      FUN_1402c7a30(&local_488,"IgnoreCriticalCheck",&DAT_140807baf);
      FUN_1402c7a30(&local_488,"IgnoreShaderBinary",&DAT_140807bae);
      FUN_1402c7a30(&local_488,"IgnoreSyncObjects",&DAT_140807bad);
      FUN_1402c65e0(&local_488,&DAT_141a07780);
      FUN_1402c65e0(&local_488,&DAT_141a07878);
      FUN_1402c65e0(&local_488,&DAT_141a07970);
      FUN_1402c65e0(&local_488,&DAT_1419b4400);
      FUN_1402c65e0(&local_488,&DAT_1419b3c10);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Display",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"WindowSizeX");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"WindowSizeX");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_1407fba68,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"WindowSizeY");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"WindowSizeY");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_1407fba6c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"WindowPosX");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"WindowPosX");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_1407fba60,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"WindowPosY");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"WindowPosY");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_1407fba64,1);
      }
      FUN_1402c7a30(&local_488,"Maximized",&DAT_1407fba40);
      cVar1 = FUN_1402c53c0(&local_488,"FullScreen");
      if (cVar1 == '\0') {
        cVar1 = FUN_1402c4fd0(&local_488,"FullScreen");
      }
      else {
        cVar1 = FUN_1402c8a80(&local_488,local_4d8,1);
      }
      if (cVar1 != '\0') {
        DAT_1407fb9f4 = local_4d8[0];
      }
      cVar1 = FUN_1402c53c0(&local_488,"AspectRatio");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"AspectRatio");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_1407fba44,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ScreenResX");
      if (cVar1 == '\0') {
        if ((local_df & 1) != 0) {
          if (local_134[local_440._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","ScreenResX");
          }
          else {
            uStack_4c8 = 0;
            local_4c0 = 0;
            uStack_4b8 = 0xf;
            local_4d0 = 0;
            if ((local_434[local_440._4_4_] < 0) || (local_470 <= local_434[local_440._4_4_])) {
              local_4c0 = 0;
              uStack_4b8 = 0xf;
              local_4d0 = 0;
            }
            else {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","ScreenResX");
              if (0xf < uStack_4b8) {
                if ((0xfff < uStack_4b8 + 1) &&
                   (0x1f < (local_4d0 - *(longlong *)(local_4d0 - 8)) - 8)) goto LAB_140288d95;
                thunk_FUN_14014aa00();
              }
              local_4c0 = 0;
              uStack_4b8 = 0xf;
              local_4d0 = local_4d0 & 0xffffffffffffff00;
            }
          }
        }
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_1407fba50);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"ScreenResY");
      if (cVar1 == '\0') {
        if ((local_df & 1) != 0) {
          if (local_134[local_440._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","ScreenResY");
          }
          else {
            uStack_4a8 = 0;
            local_4a0 = 0;
            uStack_498 = 0xf;
            local_4b0 = 0;
            if ((local_434[local_440._4_4_] < 0) || (local_470 <= local_434[local_440._4_4_])) {
              local_4a0 = 0;
              uStack_498 = 0xf;
              local_4b0 = 0;
            }
            else {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","ScreenResY");
              if (0xf < uStack_498) {
                if ((0xfff < uStack_498 + 1) &&
                   (0x1f < (local_4b0 - *(longlong *)(local_4b0 - 8)) - 8)) {
LAB_140288d95:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_4a0 = 0;
              uStack_498 = 0xf;
              local_4b0 = local_4b0 & 0xffffffffffffff00;
            }
          }
        }
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_1407fba54);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"RefreshRate");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"RefreshRate");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_1407fba4c);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"RenderingQuality",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_140ca9db0);
      FUN_1402c65e0(&local_488,&DAT_140e64560);
      FUN_1402c65e0(&local_488,&DAT_140e65a28);
      FUN_1402c65e0(&local_488,&DAT_140e66538);
      FUN_1402c65e0(&local_488,&DAT_140e66668);
      FUN_1402c65e0(&local_488,&DAT_140e66760);
      FUN_1402c65e0(&local_488,&DAT_140e66858);
      FUN_1402c65e0(&local_488,&DAT_1419fa5c8);
      FUN_1402c65e0(&local_488,&DAT_140e658f8);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"DepthBuffer",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"DepthBufferMode");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"DepthBufferMode");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14080817c);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClipZNear");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClipZNear");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_1406800e0,
                          &DAT_1407611c8);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_1419ffd70);
      FUN_1402c65e0(&local_488,&DAT_1419c0b20);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"PlanetRendering",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419b3780);
      FUN_1402c65e0(&local_488,&DAT_1419b38b0);
      FUN_1402c65e0(&local_488,&DAT_1419b39e0);
      FUN_1402c65e0(&local_488,&DAT_1419b4138);
      FUN_1402c65e0(&local_488,&DAT_1419b3d08);
      cVar1 = FUN_1402c53c0(&local_488,"PlanetTextureRes");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetTextureRes");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e61fe8);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetTextureBorder");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetTextureBorder");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e61ff0);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetSphereMeshLOD");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetSphereMeshLOD");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14075f700);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetCubeMeshLOD");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetCubeMeshLOD");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14075f7d0);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetAtlasSampleScale");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetAtlasSampleScale");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f7cc);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_1419fa6c8);
      FUN_1402c65e0(&local_488,&DAT_1419fa7c8);
      FUN_1402c65e0(&local_488,&DAT_1419b4890);
      FUN_1402c65e0(&local_488,&DAT_1419fa8c8);
      FUN_1402c65e0(&local_488,&DAT_140e62f08);
      FUN_1402c6c50(&local_488,&DAT_1419fbaf0);
      FUN_1402c6c50(&local_488,&DAT_1419fbb90);
      FUN_1402c6c50(&local_488,&DAT_1419fba50);
      FUN_1402c65e0(&local_488,&DAT_1419f9e10);
      FUN_1402c65e0(&local_488,&DAT_1419b53e0);
      FUN_1402c65e0(&local_488,&DAT_140d8ade0);
      FUN_1402c65e0(&local_488,&DAT_140d8af10);
      FUN_1402c65e0(&local_488,&DAT_1419b27c0);
      FUN_1402c65e0(&local_488,&DAT_1419b32a0);
      FUN_1402c65e0(&local_488,&DAT_1419b5510);
      FUN_1402c65e0(&local_488,&DAT_1419b5640);
      FUN_1402c65e0(&local_488,&DAT_1419ff6b0);
      FUN_1402c65e0(&local_488,&DAT_1419ff7e0);
      FUN_1402c65e0(&local_488,&DAT_140764aa0);
      FUN_1402c65e0(&local_488,&DAT_140764b98);
      cVar1 = FUN_1402c53c0(&local_488,"StarCoronaTextures");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarCoronaTextures");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14075f718);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanckColorSystem");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanckColorSystem");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140764770);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"AtmosphereRendering",0);
    if (cVar1 != '\0') {
      FUN_1402c7a30(&local_488,"AtmoHalfPrecision",&DAT_1419b18d5);
      FUN_1402c7a30(&local_488,"AtmoExtinction",&DAT_14075c95b);
      FUN_1402c7a30(&local_488,"AtmoAtSeaLevel",&DAT_14075c95a);
      FUN_1402c7a30(&local_488,"AtmoAnalyticTransm",&DAT_14075c959);
      FUN_1402c7a30(&local_488,"AtmoFixHorizon",&DAT_14075c958);
      FUN_1402c6c50(&local_488,&DAT_1419fb9b0);
      FUN_1402c65e0(&local_488,&DAT_1419b22f8);
      FUN_1402c65e0(&local_488,&DAT_1419b2430);
      FUN_1402c65e0(&local_488,&DAT_1419b2560);
      FUN_1402c65e0(&local_488,&DAT_1419b2690);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"RingsRendering",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"RingsSubdivisions");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"RingsSubdivisions");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14075f818);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_1419bedb0);
      FUN_1402c65e0(&local_488,&DAT_1419beee0);
      FUN_1402c65e0(&local_488,&DAT_1419bf010);
      FUN_1402c65e0(&local_488,&DAT_1419bf140);
      FUN_1402c65e0(&local_488,&DAT_1419bf270);
      FUN_1402c65e0(&local_488,&DAT_1419bf3a0);
      FUN_1402c65e0(&local_488,&DAT_1419bf600);
      cVar1 = FUN_1402c53c0(&local_488,"DefaultRingsRockTexture");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"DefaultRingsRockTexture");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407fb388,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"PointRendering",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419f9f40);
      FUN_1402c65e0(&local_488,&DAT_1419fa038);
      FUN_1402c65e0(&local_488,&DAT_1419fa170);
      FUN_1402c65e0(&local_488,&DAT_1419fa2a0);
      FUN_1402c65e0(&local_488,&DAT_1419f9bb0);
      FUN_1402c65e0(&local_488,&DAT_1419f9ce0);
      FUN_1402c65e0(&local_488,&DAT_1419bc520);
      FUN_1402c65e0(&local_488,&DAT_1419bc780);
      FUN_1402c65e0(&local_488,&DAT_1419bc8b0);
      FUN_1402c65e0(&local_488,&DAT_1419bc9e0);
      FUN_1402c65e0(&local_488,&DAT_1419fa398);
      FUN_1402c65e0(&local_488,&DAT_1419fa4d0);
      FUN_1402c65e0(&local_488,&DAT_1419bcb10);
      FUN_1402c65e0(&local_488,&DAT_1419bcc40);
      FUN_1402c65e0(&local_488,&DAT_1419bcd70);
      FUN_1402c65e0(&local_488,&DAT_1419bcea0);
      FUN_1402c65e0(&local_488,&DAT_1419bcfd0);
      FUN_1402c65e0(&local_488,&DAT_1419bd100);
      cVar1 = FUN_1402c53c0(&local_488,"PlanetBrightMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetBrightMin");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f80c);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"StarBrightMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarBrightMin");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f808);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterBrightMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterBrightMin");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f804);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaBrightMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaBrightMin");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f800);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"GalaxyBrightMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GalaxyBrightMin");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f7f4);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"GlowBrightMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GlowBrightMin");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_14075f7fc);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_1419b3140);
      FUN_1402c65e0(&local_488,&DAT_140764840);
      FUN_1402c65e0(&local_488,&DAT_140764970);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"WarpRendering",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_140d8de20);
      FUN_1402c65e0(&local_488,&DAT_140d8df50);
      FUN_1402c65e0(&local_488,&DAT_140d8e080);
      FUN_1402c65e0(&local_488,&DAT_140d8e1b0);
      FUN_1402c65e0(&local_488,&DAT_140d8e2e0);
      FUN_1402c65e0(&local_488,&DAT_140d8e410);
      FUN_1402c65e0(&local_488,&DAT_140d8e540);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"PostEffects",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_140e63e40);
      FUN_1402c65e0(&local_488,&DAT_140e65280);
      FUN_1402c65e0(&local_488,&DAT_140e64dc0);
      FUN_1402c65e0(&local_488,&DAT_140e64ef0);
      FUN_1402c65e0(&local_488,&DAT_140e65020);
      FUN_1402c65e0(&local_488,&DAT_140e65150);
      FUN_1402c65e0(&local_488,&DAT_1419b8040);
      FUN_1402c65e0(&local_488,&DAT_140e647d0);
      FUN_1402c65e0(&local_488,&DAT_140e64900);
      FUN_1402c65e0(&local_488,&DAT_140e64a30);
      FUN_1402c65e0(&local_488,&DAT_140e64b60);
      FUN_1402c6c50(&local_488,&DAT_1419fbc30);
      FUN_1402c6c50(&local_488,&DAT_1419fbcd0);
      FUN_1402c6c50(&local_488,&DAT_1419fbd70);
      FUN_1402c6c50(&local_488,&DAT_1419fbe10);
      FUN_1402c65e0(&local_488,&DAT_140d8d8d0);
      FUN_1402c65e0(&local_488,&DAT_140d8da00);
      FUN_1402c65e0(&local_488,&DAT_140d8db30);
      FUN_1402c65e0(&local_488,&DAT_140e653b0);
      FUN_1402c65e0(&local_488,&DAT_140e654e0);
      cVar1 = FUN_1402c53c0(&local_488,"LensFlarePreset");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LensFlarePreset");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140d8d760,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LensGhostPreset");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LensGhostPreset");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140d8d7a0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PseudoFlarePreset");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PseudoFlarePreset");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140d8d7e0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ToneMappingShader");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ToneMappingShader");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140e65ab0,1);
      }
      FUN_1402c65e0(&local_488,&DAT_1419b82a0);
      FUN_1402c65e0(&local_488,&DAT_1419b83d0);
      FUN_1402c65e0(&local_488,&DAT_1419b8500);
      FUN_1402c65e0(&local_488,&DAT_1419b8630);
      FUN_1402c65e0(&local_488,&DAT_1419b8760);
      FUN_1402c65e0(&local_488,&DAT_1419b8890);
      FUN_1402c65e0(&local_488,&DAT_1419b89c0);
      FUN_1402c65e0(&local_488,&DAT_1419b8af0);
      FUN_1402c65e0(&local_488,&DAT_1419b8c20);
      FUN_1402c65e0(&local_488,&DAT_1419b8d50);
      FUN_1402c65e0(&local_488,&DAT_1419b8e80);
      FUN_1402c65e0(&local_488,&DAT_1419b8fb0);
      FUN_1402c65e0(&local_488,&DAT_1419b90e0);
      FUN_1402c65e0(&local_488,&DAT_1419b9210);
      FUN_1402c65e0(&local_488,&DAT_1419b9340);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Lighting",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419b4f20);
      FUN_1402c65e0(&local_488,&DAT_1419b5050);
      FUN_1402c65e0(&local_488,&DAT_1419b5180);
      FUN_1402c65e0(&local_488,&DAT_1419b52b0);
      FUN_1402c65e0(&local_488,&DAT_140d8d0c0);
      FUN_1402c65e0(&local_488,&DAT_140d8d1f0);
      FUN_1402c65e0(&local_488,&DAT_140d8d320);
      FUN_1402c65e0(&local_488,&DAT_140d8d450);
      FUN_1402c65e0(&local_488,&DAT_1419b9470);
      FUN_1402c65e0(&local_488,&DAT_1419b95a0);
      FUN_1402c65e0(&local_488,&DAT_1419b96d0);
      FUN_1402c65e0(&local_488,&DAT_1419b9800);
      FUN_1402c65e0(&local_488,&DAT_1419b9930);
      FUN_1402c65e0(&local_488,&DAT_1419b9a60);
      FUN_1402c65e0(&local_488,&DAT_1419b9b90);
      FUN_1402c65e0(&local_488,&DAT_1419b9cc0);
      FUN_1402c65e0(&local_488,&DAT_1419b9df0);
      FUN_1402c65e0(&local_488,&DAT_1419b9f20);
      FUN_1402c65e0(&local_488,&DAT_1419ba050);
      FUN_1402c65e0(&local_488,&DAT_1419ba180);
      FUN_1402c65e0(&local_488,&DAT_1419ba2b0);
      FUN_1402c65e0(&local_488,&DAT_1419ba3e0);
      FUN_1402c65e0(&local_488,&DAT_1419ba510);
      FUN_1402c65e0(&local_488,&DAT_1419ba640);
      FUN_1402c65e0(&local_488,&DAT_1419ba770);
      FUN_1402c65e0(&local_488,&DAT_1419ba8a0);
      FUN_1402c65e0(&local_488,&DAT_1419ba9d0);
      FUN_1402c65e0(&local_488,&DAT_1419bab00);
      FUN_1402c65e0(&local_488,&DAT_1419bac30);
      FUN_1402c65e0(&local_488,&DAT_1419bad60);
      FUN_1402c65e0(&local_488,&DAT_1419bae90);
      FUN_1402c65e0(&local_488,&DAT_1419bafc0);
      FUN_1402c65e0(&local_488,&DAT_1419bb0f0);
      FUN_1402c65e0(&local_488,&DAT_1419bb220);
      FUN_1402c65e0(&local_488,&DAT_1419bb350);
      FUN_1402c65e0(&local_488,&DAT_1419bb480);
      FUN_1402c65e0(&local_488,&DAT_1419bb5b0);
      FUN_1402c65e0(&local_488,&DAT_1419bb6e0);
      FUN_1402c65e0(&local_488,&DAT_1419bb810);
      FUN_1402c65e0(&local_488,&DAT_1419bb940);
      FUN_1402c65e0(&local_488,&DAT_1419bba70);
      FUN_1402c65e0(&local_488,&DAT_1419bbba0);
      FUN_1402c65e0(&local_488,&DAT_1419bbcd0);
      FUN_1402c65e0(&local_488,&DAT_1419bbe00);
      FUN_1402c65e0(&local_488,&DAT_1419bbf30);
      FUN_1402c65e0(&local_488,&DAT_1419bc060);
      FUN_1402c65e0(&local_488,&DAT_1419bc190);
      FUN_1402c65e0(&local_488,&DAT_1419bc2c0);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"TextureRendering",0);
    if (cVar1 != '\0') {
      FUN_1402c7a30(&local_488,"EnableGalaxyFBO",&DAT_14082c211);
      FUN_1402c7a30(&local_488,"EnableGalaxySkybox",&DAT_14082c212);
      FUN_1402c7a30(&local_488,"EnableGalaxyImpostors",&DAT_14082c213);
      FUN_1402c7a30(&local_488,"EnableNebulaFBO",&DAT_14082c214);
      FUN_1402c7a30(&local_488,"EnableNebulaSkybox",&DAT_14082c215);
      FUN_1402c7a30(&local_488,"EnableNebulaImpostors",&DAT_14082c216);
      FUN_1402c7a30(&local_488,"EnableWarpFBO",&DAT_14082c217);
      FUN_1402c7a30(&local_488,"EnableWarpImpostors",&DAT_14082c218);
      FUN_1402c7a30(&local_488,"EnableCometFBO",&DAT_14082c219);
      FUN_1402c7a30(&local_488,"EnableCometImpostors",&DAT_14082c21a);
      FUN_1402c7a30(&local_488,"EnableAuroraFBO",&DAT_14082c21b);
      FUN_1402c7a30(&local_488,"EnableRingsFBO",&DAT_14082c21c);
      FUN_1402c7a30(&local_488,"ColorAbsorption",&DAT_14082c21e);
      cVar1 = FUN_1402c53c0(&local_488,"MaxPlanPickers");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MaxPlanPickers");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,0x140d8af94);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"MaxImpostors");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MaxImpostors");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14082c234,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"MaxSkyboxes");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MaxSkyboxes");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14082c244);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"MaxEnvmaps");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MaxEnvmaps");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14082bd3c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"SkyboxMaxDimensions");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"SkyboxMaxDimensions");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14082dc84);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"EnvmapDimensions");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"EnvmapDimensions");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14082bd48);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"IrrmapDimensions");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"IrrmapDimensions");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_14082bd4c);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_14082dab8);
      FUN_1402c65e0(&local_488,&DAT_14082c138);
      FUN_1402c65e0(&local_488,&DAT_140e66408);
      FUN_1402c65e0(&local_488,&DAT_14082d418);
      FUN_1402c65e0(&local_488,&DAT_14082d5a8);
      FUN_1402c65e0(&local_488,&DAT_14082d738);
      FUN_1402c65e0(&local_488,&DAT_14082d8c8);
      FUN_1402c65e0(&local_488,&DAT_14082c7c0);
      FUN_1402c65e0(&local_488,&DAT_14082c8f0);
      FUN_1402c65e0(&local_488,&DAT_14082c300);
      FUN_1402c65e0(&local_488,&DAT_14082c430);
      FUN_1402c65e0(&local_488,&DAT_14082c560);
      FUN_1402c65e0(&local_488,&DAT_14082c690);
      FUN_1402c65e0(&local_488,&DAT_140e66218);
      FUN_1402c65e0(&local_488,&DAT_140e66310);
      FUN_1402c65e0(&local_488,&DAT_14082c040);
      FUN_1402c65e0(&local_488,&DAT_14082be18);
      FUN_1402c65e0(&local_488,&DAT_14082bf48);
      FUN_1402c65e0(&local_488,&DAT_14082dbe8);
      FUN_1402c65e0(&local_488,&DAT_14082d9c0);
      FUN_1402c65e0(&local_488,&DAT_14082cd08);
      FUN_1402c65e0(&local_488,&DAT_14082ce38);
      FUN_1402c65e0(&local_488,&DAT_14082cf68);
      FUN_1402c65e0(&local_488,&DAT_14082d098);
      FUN_1402c65e0(&local_488,&DAT_14082d190);
      FUN_1402c65e0(&local_488,&DAT_14082d288);
      FUN_1402c65e0(&local_488,&DAT_14082cbd8);
      FUN_1402c65e0(&local_488,&DAT_14082cae0);
      FUN_1402c65e0(&local_488,&DAT_14082c9e8);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Projection",0);
    if (cVar1 != '\0') {
      puVar4 = &DAT_140e63fa0;
      if (0xf < DAT_140e63fb8) {
        puVar4 = DAT_140e63fa0;
      }
      cVar1 = FUN_1402c53c0(&local_488,puVar4);
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,puVar4);
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e64718);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      puVar4 = &DAT_140e640d0;
      if (0xf < DAT_140e640e8) {
        puVar4 = DAT_140e640d0;
      }
      cVar1 = FUN_1402c53c0(&local_488,puVar4);
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,puVar4);
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e6471c);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_140e641d0);
      FUN_1402c7a30(&local_488,"InitInShutterMode",&DAT_140807bab);
      FUN_1402c65e0(&local_488,&DAT_140e65c70);
      FUN_1402c65e0(&local_488,&DAT_140e65d68);
      FUN_1402c65e0(&local_488,&DAT_140e65e98);
      FUN_1402c65e0(&local_488,&DAT_140e65fc8);
      cVar1 = FUN_1402c53c0(&local_488,"GUIResolution");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GUIResolution");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e672f0);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"CubeFaceResolution");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CubeFaceResolution");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e672d0);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"LensFlareResolution");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LensFlareResolution");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_140691644,
                          &DAT_140e672d8);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"AnaglyphLeftHue");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"AnaglyphLeftHue");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_140e66178);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      cVar1 = FUN_1402c53c0(&local_488,"AnaglyphRightHue");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"AnaglyphRightHue");
      }
      else {
        lVar3 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar3 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar3 * 0x28),&DAT_14069165c,
                          &DAT_140e6617c);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar2 = &local_60;
            if (0xf < local_48) {
              ppppuVar2 = local_60;
            }
            FUN_14029ddb0(ppppuVar2,*(undefined4 *)(local_488 + 0x1c + lVar3 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar3 * 0x28));
          }
        }
      }
      FUN_1402c65e0(&local_488,&DAT_140e66e60);
      FUN_1402c65e0(&local_488,&DAT_140e671f0);
      FUN_1402c65e0(&local_488,&DAT_140e66f90);
      FUN_1402c65e0(&local_488,&DAT_140e670c0);
      FUN_1402c65e0(&local_488,&DAT_140e66c38);
      FUN_1402c65e0(&local_488,&DAT_140e66d30);
      FUN_1402c65e0(&local_488,&DAT_140e66b40);
      cVar1 = FUN_1402c53c0(&local_488,"FisheyeOffset");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"FisheyeOffset");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_140e67270,2);
      }
      cVar1 = FUN_1402c53c0(&local_488,"FisheyeWarp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"FisheyeWarp");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_140e67278,3);
      }
      FUN_1402c65e0(&local_488,&DAT_140e655d8);
      FUN_1402c65e0(&local_488,&DAT_140e656d0);
      FUN_1402c65e0(&local_488,&DAT_140e657c8);
      FUN_1402c65e0(&local_488,&DAT_140e64430);
      FUN_1402c65e0(&local_488,&DAT_140e639a8);
      FUN_1402c65e0(&local_488,&DAT_140e63aa8);
      FUN_1402c65e0(&local_488,&DAT_140e63be0);
      FUN_1402c65e0(&local_488,&DAT_140e63d10);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,&DAT_14068fd9c,0);
    if (cVar1 != '\0') {
      FUN_1402c7a30(&local_488,"VRGUIHighQuality",&DAT_141a0b8d7);
      cVar1 = FUN_1402c53c0(&local_488,"VRGUIDepth");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VRGUIDepth");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_141a0b8d8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VRGUISize");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VRGUISize");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_141a0b8dc,1);
      }
      FUN_1402c65e0(&local_488,&DAT_141a095c0);
      FUN_1402c65e0(&local_488,&DAT_141a0a3a8);
      FUN_1402c65e0(&local_488,&DAT_141a0a608);
      FUN_1402c65e0(&local_488,&DAT_141a0a738);
      FUN_1402c65e0(&local_488,&DAT_141a0a868);
      FUN_1402c65e0(&local_488,&DAT_141a0a998);
      FUN_1402c65e0(&local_488,&DAT_141a0aac8);
      FUN_1402c65e0(&local_488,&DAT_141a0a4d8);
      FUN_1402c65e0(&local_488,&DAT_141a09a80);
      FUN_1402c65e0(&local_488,&DAT_141a09950);
      FUN_1402c65e0(&local_488,&DAT_141a09bb0);
      FUN_1402c65e0(&local_488,&DAT_141a0b460);
      FUN_1402c65e0(&local_488,&DAT_141a0b590);
      FUN_1402c65e0(&local_488,&DAT_141a09dd8);
      FUN_1402c65e0(&local_488,&DAT_141a09ed0);
      FUN_1402c65e0(&local_488,&DAT_141a09fc8);
      FUN_1402c65e0(&local_488,&DAT_141a0a0c0);
      FUN_1402c65e0(&local_488,&DAT_141a0a1b8);
      FUN_1402c65e0(&local_488,&DAT_141a0a2b0);
      FUN_1402c65e0(&local_488,&DAT_141a09ce0);
      FUN_1402c65e0(&local_488,&DAT_141a0b200);
      FUN_1402c65e0(&local_488,&DAT_141a0b330);
      cVar1 = FUN_1402c53c0(&local_488,"VRSoftProxTimeout");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VRSoftProxTimeout");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a0b900,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VRSoftProxTolerance");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VRSoftProxTolerance");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a0b908,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Controller1ModelColor");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Controller1ModelColor");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_141a0af30,4);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Controller2ModelColor");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Controller2ModelColor");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_141a0b100,4);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Controller1RayColor");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Controller1RayColor");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_141a0af50,4);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Controller2RayColor");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Controller2RayColor");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_141a0b120,4);
      }
      cVar1 = FUN_1402c53c0(&local_488,"OculusAudioDevices");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"OculusAudioDevices");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407fb9b0,1);
      }
      FUN_1405e7e40();
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Sound",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_140eb7ec0);
      FUN_1402c65e0(&local_488,&DAT_1419d3800);
      FUN_1402c65e0(&local_488,&DAT_140eb7ff0);
      FUN_1402c65e0(&local_488,&DAT_140eb8120);
      FUN_1402c65e0(&local_488,&DAT_140eb8808);
      FUN_1402c65e0(&local_488,&DAT_140eb8250);
      FUN_1402c65e0(&local_488,&DAT_140eb8380);
      FUN_1402c65e0(&local_488,&DAT_140eb84b0);
      FUN_1402c65e0(&local_488,&DAT_140eb85e0);
      FUN_1402c65e0(&local_488,&DAT_140eb8710);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Physics",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"PhysicsTick");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PhysicsTick");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140855128,1);
      }
      FUN_1402c65e0(&local_488,&DAT_1419c02e8);
      FUN_1402c65e0(&local_488,&DAT_1419c06e8);
      FUN_1402c65e0(&local_488,&DAT_1419c07e8);
      FUN_1402c65e0(&local_488,&DAT_1419c08e8);
      FUN_1402c65e0(&local_488,&DAT_1419c05e8);
      FUN_1402c65e0(&local_488,&DAT_1419c04e8);
      FUN_1402c65e0(&local_488,&DAT_1419c03e8);
      FUN_1402c65e0(&local_488,&DAT_1419c09e8);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Export",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"ScreenshotFormat");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ScreenshotFormat");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_140da24d0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoFrameFormat");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoFrameFormat");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_140da24f0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"SkyboxFormat");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"SkyboxFormat");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_140da2510,1);
      }
      FUN_1402c7a30(&local_488,"VideoCaptureInAVI",&DAT_140da2574);
      FUN_1402c7a30(&local_488,"VideoCaptureGUI",&DAT_140da2575);
      cVar1 = FUN_1402c53c0(&local_488,"VideoCaptureSubDir");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoCaptureSubDir");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_140da2550,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoFrameRate");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoFrameRate");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140da2680,1);
      }
      FUN_1402c64f0(&local_488,"VideoBitrate",&DAT_140da2688);
      cVar1 = FUN_1402c53c0(&local_488,"VideoFormat");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoFormat");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140da26b0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoEncoder");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoEncoder");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140da2690,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoQuality");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoQuality");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140da26b4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoBitratePreset");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoBitratePreset");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140da26b8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"VideoFpsCapMethod");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"VideoFpsCapMethod");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140da2480,1);
      }
      FUN_1402c65e0(&local_488,&DAT_140da25f8);
      FUN_1402c65e0(&local_488,&DAT_14082bcb0);
      FUN_1402c65e0(&local_488,&DAT_140855228);
      FUN_1402c65e0(&local_488,&DAT_1408553c0);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Loader",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_141a07c90);
      FUN_1402c65e0(&local_488,&DAT_141a07dc0);
      FUN_1402c65e0(&local_488,&DAT_141a07ef0);
      FUN_1402c65e0(&local_488,&DAT_141a08020);
      FUN_1402c65e0(&local_488,&DAT_141a08150);
      FUN_1402c65e0(&local_488,&DAT_140e63130);
      FUN_1402c65e0(&local_488,&DAT_140e63260);
      cVar1 = FUN_1402c53c0(&local_488,"MaxThreads");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MaxThreads");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141a081d0,1);
      }
      FUN_1402c7a30(&local_488,"MultithreadedStartup",&DAT_141a08225);
      cVar1 = FUN_1402c53c0(&local_488,"LoaderMode");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LoaderMode");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141a0872c,1);
      }
      FUN_1402c7a30(&local_488,"PreloadShipTextures",&DAT_14075c95f);
      cVar1 = FUN_1402c53c0(&local_488,"PreloadShaders");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PreloadShaders");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_1407611d8,1);
      }
      puVar5 = &DAT_141a07b00;
      if (DAT_141a07af8 != (undefined1 *)0x0) {
        puVar5 = DAT_141a07af8;
      }
      FUN_1402c7a30(&local_488,"LoaderBenchmark",puVar5);
      cVar1 = FUN_1402c53c0(&local_488,"LoaderQueueSizeGPU");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LoaderQueueSizeGPU");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141a076fc,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LoaderQueueSizeCPU");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LoaderQueueSizeCPU");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141a076f8,1);
      }
      FUN_1402c7a30(&local_488,"ReplaceDuplicateMat",&DAT_14075a68f);
      FUN_1402c7a30(&local_488,"SplashPrintInfo",&DAT_141a088b9);
      cVar1 = FUN_1402c53c0(&local_488,"PrevEngineLoadItems");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PrevEngineLoadItems");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141a088c0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PrevEngineLoadTime");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PrevEngineLoadTime");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a088c8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PrevPlanLoadItems");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PrevPlanLoadItems");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141a081e8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PrevPlanLoadTime");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PrevPlanLoadTime");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a081f0,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,&DAT_1406900d4,0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_141a01628);
      FUN_1402c65e0(&local_488,&DAT_141a01728);
      cVar1 = FUN_1402c53c0(&local_488,"CatalogLogLevel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CatalogLogLevel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140807ba0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"CsvLogLevel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"CsvLogLevel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14075eb88,1);
      }
      FUN_1402c7a30(&local_488,"CsvPatchWarning",&DAT_14075a68d);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Interface",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"Language");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Language");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_1407efeb4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,&DAT_140690124);
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,&DAT_140690124);
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140eb00c0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PrimaryFont");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PrimaryFont");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_14087a0c8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PrimaryFontBold");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PrimaryFontBold");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_14087a0e8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"SecondaryFont");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"SecondaryFont");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_14087a108,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"SecondaryFontBold");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"SecondaryFontBold");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_14087a128,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"TertiaryFont");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"TertiaryFont");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_14087a148,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"TertiaryFontBold");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"TertiaryFontBold");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_14087a168,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"JournalSize");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"JournalSize");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140eb3924,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"SubDwarfClassStyle");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"SubDwarfClassStyle");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140808178,1);
      }
      FUN_1402c65e0(&local_488,&DAT_1419f9580);
      FUN_1402c65e0(&local_488,&DAT_140eaffa0);
      FUN_1402c65e0(&local_488,&DAT_140eafd78);
      FUN_1402c65e0(&local_488,&DAT_140eafea8);
      FUN_1402c65e0(&local_488,&DAT_1419f8968);
      FUN_1402c65e0(&local_488,&DAT_1407effb4);
      FUN_1402c65e0(&local_488,&DAT_1407f00ac);
      FUN_1402c65e0(&local_488,&DAT_1407f01dc);
      FUN_1402c65e0(&local_488,&DAT_1407f030c);
      FUN_1402c65e0(&local_488,&DAT_1419f9778);
      FUN_1402c65e0(&local_488,&DAT_140eb2fa8);
      FUN_1402c65e0(&local_488,&DAT_141a00888);
      FUN_1402c65e0(&local_488,&DAT_141a009c0);
      FUN_1402c65e0(&local_488,&DAT_141a0abf8);
      FUN_1402c65e0(&local_488,&DAT_140eaf658);
      FUN_1402c65e0(&local_488,&DAT_140eaf788);
      FUN_1402c65e0(&local_488,&DAT_140eaf8b8);
      FUN_1402c65e0(&local_488,&DAT_140eaf9e8);
      FUN_1402c65e0(&local_488,&DAT_140eafb18);
      FUN_1402c65e0(&local_488,&DAT_140eafc48);
      FUN_1402c65e0(&local_488,&DAT_141a01860);
      FUN_1402c65e0(&local_488,&DAT_141a01990);
      FUN_1402c65e0(&local_488,&DAT_141a01ac0);
      FUN_1402c65e0(&local_488,&DAT_141a01bf0);
      FUN_1402c65e0(&local_488,&DAT_141a01d20);
      FUN_1402c65e0(&local_488,&DAT_141a01e50);
      FUN_1402c65e0(&local_488,&DAT_140d8bf58);
      FUN_1402c65e0(&local_488,&DAT_140d8c058);
      FUN_1402c65e0(&local_488,&DAT_140d8c190);
      FUN_1402c65e0(&local_488,&DAT_140d8c2c0);
      FUN_1402c65e0(&local_488,&DAT_140d8c3f0);
      FUN_1402c65e0(&local_488,&DAT_140d8c520);
      FUN_1402c65e0(&local_488,&DAT_140d8c650);
      FUN_1402c65e0(&local_488,&DAT_140ec0908);
      FUN_1402c65e0(&local_488,&DAT_1419f9678);
      FUN_1402c65e0(&local_488,&DAT_1419d2918);
      FUN_1402c65e0(&local_488,&DAT_140eb31e0);
      FUN_1402c65e0(&local_488,&DAT_140eb30a8);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Units",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_140ebfb00);
      FUN_140023810(&DAT_140ebfa50);
      FUN_1402c65e0(&local_488,&DAT_140ebfc30);
      FUN_140023810(&DAT_140ebfb80);
      FUN_1402c65e0(&local_488,&DAT_140ebfd60);
      FUN_140023810(&DAT_140ebfcb0);
      FUN_1402c65e0(&local_488,&DAT_140ec05b0);
      FUN_140023810(&DAT_140ec0500);
      FUN_1402c65e0(&local_488,&DAT_140ec06e0);
      FUN_140023810(&DAT_140ec0630);
      FUN_1402c65e0(&local_488,&DAT_140ec0810);
      FUN_140023810(&DAT_140ec0760);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Toolbars",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"LockShipPanel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LockShipPanel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_141062e80,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LockMainPanel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LockMainPanel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140d6dc00,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LockViewPanel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LockViewPanel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140d70d70,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LockNaviPanel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LockNaviPanel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140d74a80,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LockMagnPanel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LockMagnPanel");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_140d79620,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"SolarSystemBrowser",0);
    if (cVar1 != '\0') {
      FUN_1402c7a30(&local_488,"ShowDwarfPlanets",&DAT_14106d68d);
      FUN_1402c7a30(&local_488,"ShowDwarfMoons",&DAT_14106d68e);
      FUN_1402c7a30(&local_488,"RealSize",&DAT_14106d68c);
      cVar1 = FUN_1402c53c0(&local_488,"LogScaleBase");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LogScaleBase");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14106d688,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ViewAngle");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ViewAngle");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14106d680,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ThumbnailSize");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ThumbnailSize");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14106d684,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"SolarSystemChart",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419d6db8);
      FUN_1402c65e0(&local_488,&DAT_1419d6398);
      FUN_1402c65e0(&local_488,&DAT_1419d6490);
      FUN_1402c65e0(&local_488,&DAT_1419d6588);
      FUN_1402c65e0(&local_488,&DAT_1419d6680);
      FUN_1402c65e0(&local_488,&DAT_1419d6778);
      FUN_1402c65e0(&local_488,&DAT_1419d6870);
      FUN_1402c65e0(&local_488,&DAT_1419d6968);
      FUN_1402c65e0(&local_488,&DAT_1419d6a60);
      FUN_1402c65e0(&local_488,&DAT_1419d6c88);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"UniverseMap",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419efd18);
      FUN_1402c65e0(&local_488,&DAT_1419efe10);
      FUN_1402c6c50(&local_488,&DAT_1419f0220);
      FUN_1402c6c50(&local_488,&DAT_1419f02c0);
      FUN_1402c65e0(&local_488,&DAT_1419eff40);
      FUN_1402c65e0(&local_488,&DAT_1419f0070);
      FUN_1402c65e0(&local_488,&DAT_1419f01a0);
      FUN_1402c65e0(&local_488,&DAT_1419bc650);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"ObjectFilters",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419fa9c8);
      FUN_1402c65e0(&local_488,&DAT_1419faac8);
      FUN_1402c65e0(&local_488,&DAT_1419fabc8);
      FUN_1402c65e0(&local_488,&DAT_1419fadc8);
      FUN_1402c65e0(&local_488,&DAT_1419facc8);
      FUN_1402c65e0(&local_488,&DAT_1419faec8);
      FUN_1402c65e0(&local_488,&DAT_1419fafc8);
      FUN_1402c65e0(&local_488,&DAT_1419fb0c8);
      FUN_1402c65e0(&local_488,&DAT_1419fb1c8);
      FUN_1402c65e0(&local_488,&DAT_1419fb2c8);
      FUN_1402c65e0(&local_488,&DAT_1419fb3c8);
      FUN_1402c65e0(&local_488,&DAT_1419fb4c8);
      FUN_1402c6c50(&local_488,&DAT_1419fb690);
      FUN_1402c6c50(&local_488,&DAT_1419fb5f0);
      FUN_1402c6c50(&local_488,&DAT_1419fb550);
      FUN_1402c6c50(&local_488,&DAT_1419fb730);
      FUN_1402c6c50(&local_488,&DAT_1419fb7d0);
      FUN_1402c6c50(&local_488,&DAT_1419fb870);
      FUN_1402c6c50(&local_488,&DAT_1419fb910);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"OverlayFilters",0);
    if (cVar1 != '\0') {
      FUN_1402c6c50(&local_488,&DAT_1419fc050);
      FUN_1402c6c50(&local_488,&DAT_1419fc0f0);
      FUN_1402c6c50(&local_488,&DAT_1419fc190);
      FUN_1402c6c50(&local_488,&DAT_1419fc230);
      FUN_1402c6c50(&local_488,&DAT_1419fc690);
      FUN_1402c6c50(&local_488,&DAT_1419fc730);
      FUN_1402c6c50(&local_488,&DAT_1419fc2d0);
      FUN_1402c6c50(&local_488,&DAT_1419fc370);
      FUN_1402c6c50(&local_488,&DAT_1419fc410);
      FUN_1402c6c50(&local_488,&DAT_1419fc4b0);
      FUN_1402c6c50(&local_488,&DAT_1419fc550);
      FUN_1402c6c50(&local_488,&DAT_1419fc5f0);
      FUN_1402c6c50(&local_488,&DAT_1419fc7d0);
      FUN_1402c6c50(&local_488,&DAT_1419fcda0);
      FUN_1402c65e0(&local_488,&DAT_1419fcf20);
      FUN_1402c65e0(&local_488,&DAT_1419fd050);
      FUN_1402c65e0(&local_488,&DAT_1419fd180);
      FUN_1402c6c50(&local_488,&DAT_1419fc870);
      FUN_1402c6c50(&local_488,&DAT_1419fc9b0);
      FUN_1402c6c50(&local_488,&DAT_1419fca50);
      FUN_1402c6c50(&local_488,&DAT_1419fcaf0);
      FUN_1402c6c50(&local_488,&DAT_1419fcb90);
      FUN_1402c6c50(&local_488,&DAT_1419fcc30);
      FUN_1402c65e0(&local_488,&DAT_1419fd278);
      FUN_1402c65e0(&local_488,&DAT_1419fd378);
      FUN_1402c65e0(&local_488,&DAT_1419fd478);
      FUN_1402c65e0(&local_488,&DAT_1419fd578);
      FUN_1402c65e0(&local_488,&DAT_1419fd678);
      FUN_1402c65e0(&local_488,&DAT_1419fd778);
      FUN_1402c65e0(&local_488,&DAT_1419fd878);
      FUN_1402c65e0(&local_488,&DAT_1419fd978);
      FUN_1402c65e0(&local_488,&DAT_1419fda78);
      FUN_1402c6c50(&local_488,&DAT_1419fccd0);
      FUN_1402c65e0(&local_488,&DAT_1419fdb78);
      FUN_1402c65e0(&local_488,&DAT_1419fdc78);
      FUN_1402c65e0(&local_488,&DAT_1419fdd78);
      FUN_1402c65e0(&local_488,&DAT_1419fde78);
      FUN_1402c65e0(&local_488,&DAT_1419fdf78);
      FUN_1402c65e0(&local_488,&DAT_1419fe078);
      FUN_1402c65e0(&local_488,&DAT_1419fe178);
      FUN_1402c65e0(&local_488,&DAT_1419fe278);
      FUN_1402c65e0(&local_488,&DAT_1419fe378);
      FUN_1402c65e0(&local_488,&DAT_1419fe478);
      FUN_1402c65e0(&local_488,&DAT_1419fe578);
      FUN_1402c65e0(&local_488,&DAT_1419fe678);
      FUN_1402c65e0(&local_488,&DAT_1419fe778);
      FUN_1402c65e0(&local_488,&DAT_1419fe878);
      FUN_1402c6c50(&local_488,&DAT_1419fc910);
      FUN_1402c65e0(&local_488,&DAT_1419fe978);
      FUN_1402c65e0(&local_488,&DAT_1419fea78);
      FUN_1402c65e0(&local_488,&DAT_1419feb78);
      FUN_1402c65e0(&local_488,&DAT_1419fec78);
      FUN_1402c65e0(&local_488,&DAT_1419fed78);
      FUN_1402c65e0(&local_488,&DAT_1419fee78);
      FUN_1402c65e0(&local_488,&DAT_1419fef78);
      FUN_1402c65e0(&local_488,&DAT_1419ff078);
      FUN_1402c65e0(&local_488,&DAT_1419ff178);
      FUN_1402c65e0(&local_488,&DAT_1419ff278);
      FUN_1402c65e0(&local_488,&DAT_1419ff378);
      FUN_1402c65e0(&local_488,&DAT_1419ff478);
      FUN_1402c65e0(&local_488,&DAT_1419ff578);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"DebugOverlay",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_140e7ec38);
      FUN_1402c65e0(&local_488,&DAT_140e81f98);
      FUN_1402c65e0(&local_488,&DAT_140e82090);
      FUN_1402c65e0(&local_488,&DAT_140e7f110);
      FUN_1402c65e0(&local_488,&DAT_140e7f208);
      FUN_1402c65e0(&local_488,&DAT_140e7f3f8);
      FUN_1402c65e0(&local_488,&DAT_140e7f4f0);
      FUN_1402c65e0(&local_488,&DAT_140e7f810);
      FUN_1402c65e0(&local_488,&DAT_140e7f908);
      FUN_1402c65e0(&local_488,&DAT_140e7fa00);
      FUN_1402c65e0(&local_488,&DAT_140e7faf8);
      FUN_1402c65e0(&local_488,&DAT_140e7fd20);
      FUN_1402c65e0(&local_488,&DAT_140e7fe18);
      FUN_1402c65e0(&local_488,&DAT_140e7ff10);
      FUN_1402c65e0(&local_488,&DAT_140e80008);
      FUN_1402c65e0(&local_488,&DAT_140e80138);
      FUN_1402c65e0(&local_488,&DAT_140e80268);
      FUN_1402c65e0(&local_488,&DAT_140e80398);
      FUN_1402c65e0(&local_488,&DAT_140e804c8);
      FUN_1402c65e0(&local_488,&DAT_140e805f8);
      FUN_1402c65e0(&local_488,&DAT_140e806f0);
      FUN_1402c65e0(&local_488,&DAT_140e807e8);
      FUN_1402c65e0(&local_488,&DAT_140e808e0);
      FUN_1402c65e0(&local_488,&DAT_140e80a10);
      FUN_1402c65e0(&local_488,&DAT_140e80b40);
      FUN_1402c65e0(&local_488,&DAT_140e80c38);
      FUN_1402c65e0(&local_488,&DAT_140e80d30);
      FUN_1402c65e0(&local_488,&DAT_140e80e28);
      FUN_1402c65e0(&local_488,&DAT_140e80f20);
      FUN_1402c65e0(&local_488,&DAT_140e81018);
      FUN_1402c65e0(&local_488,&DAT_140e81110);
      FUN_1402c65e0(&local_488,&DAT_140e81208);
      FUN_1402c65e0(&local_488,&DAT_140e81300);
      FUN_1402c65e0(&local_488,&DAT_140e813f8);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Controls",0);
    if (cVar1 != '\0') {
      FUN_1402c65e0(&local_488,&DAT_1419ffff8);
      FUN_1402c65e0(&local_488,&DAT_1419d3f40);
      FUN_1402c65e0(&local_488,&DAT_1419d4070);
      FUN_1402c65e0(&local_488,&DAT_1419d41a0);
      FUN_1402c65e0(&local_488,&DAT_1419d4330);
      FUN_1402c65e0(&local_488,&DAT_1419d44c0);
      FUN_1402c65e0(&local_488,&DAT_1419d4650);
      cVar1 = FUN_1402c53c0(&local_488,&DAT_140690314);
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,&DAT_140690314);
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1419d5a10,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ZoomFOV");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ZoomFOV");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1419d5a28,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"DefaultFOV");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"DefaultFOV");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1419d5a30,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"MinFOV");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MinFOV");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1419d5a38,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"MaxFOV");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MaxFOV");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1419d5a40,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ZoomAccel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ZoomAccel");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a06d10,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"MoveKeyAccel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MoveKeyAccel");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a06fa8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"MoveKeyDecel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"MoveKeyDecel");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a06fb0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"TurnKeyAccel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"TurnKeyAccel");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a06fb8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"TurnKeyDecel");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"TurnKeyDecel");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a06fc0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ZoomTime");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ZoomTime");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_141a06d08,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"HomeGalaxy");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"HomeGalaxy");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_140850588,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"HomeCluster");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"HomeCluster");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_1408505a8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"HomeSystem");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"HomeSystem");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_1408505c8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"HomeStar");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"HomeStar");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_1408505e8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"HomeWorld");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"HomeWorld");
      }
      else {
        FUN_1402c7120(&local_488,&DAT_140850608,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"VelocityPresets",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"Velocity00");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity00");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761200,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity01");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity01");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761208,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity02");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity02");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761210,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity03");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity03");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761218,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity04");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity04");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761220,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity05");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity05");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761228,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity06");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity06");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761230,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity07");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity07");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761238,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity08");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity08");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761240,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity09");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity09");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761248,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity10");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity10");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761250,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity11");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity11");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761258,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity12");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity12");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761260,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity13");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity13");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761268,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity14");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity14");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761270,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity15");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity15");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761278,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity16");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity16");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761280,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity17");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity17");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761288,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity18");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity18");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761290,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity19");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity19");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_140761298,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity20");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity20");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1407612a0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity21");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity21");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1407612a8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity22");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity22");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1407612b0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity23");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity23");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1407612b8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity24");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity24");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1407612c0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"Velocity25");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"Velocity25");
      }
      else {
        FUN_1402c7580(&local_488,&DAT_1407612c8,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Ephemerides",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"JPLEphemerides");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"JPLEphemerides");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140855ae8,1);
      }
      FUN_1402c7a30(&local_488,"JPLEphemeridesT",&DAT_140855b08);
      cVar1 = FUN_1402c53c0(&local_488,"DEAEphemerides");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"DEAEphemerides");
      }
      else {
        FUN_1402c8860(&local_488,&DAT_140762930,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"SolarSystemGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"ProbBinaryStar");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbBinaryStar");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f81c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbTripleStar");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbTripleStar");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f938,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbQuadrupleStar");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbQuadrupleStar");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f934,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbBrownDwarf");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbBrownDwarf");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f930,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbWolfRayetStar");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbWolfRayetStar");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f824,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCarbonStar");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCarbonStar");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f820,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPlanemo");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPlanemo");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f82c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbSolitaryWD");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbSolitaryWD");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f92c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbSolitaryNS");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbSolitaryNS");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f840,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbSolitaryBH");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbSolitaryBH");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f844,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbKernPlanemo");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbKernPlanemo");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f828,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbKernSolitaryWD");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbKernSolitaryWD");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f928,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbKernSolitaryNS");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbKernSolitaryNS");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f838,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbKernSolitaryBH");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbKernSolitaryBH");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f83c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCompanionWD");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCompanionWD");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f924,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCompanionNS");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCompanionNS");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f830,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCompanionBH");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCompanionBH");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f834,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbGasGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbGasGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f920,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbIceGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbIceGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f91c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbHotGasGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbHotGasGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f918,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbHotIceGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbHotIceGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f914,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbHotTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbHotTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f910,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbColdTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbColdTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f90c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbMassiveMoonGasGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbMassiveMoonGasGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f908,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbMassiveMoonTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbMassiveMoonTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f904,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbBinaryGasGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbBinaryGasGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f900,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbBinaryTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbBinaryTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8fc,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbBinaryPlanetMoons");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbBinaryPlanetMoons");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8f8,1);
      }
      DAT_1408300f8 = DAT_14075f840 + _DAT_14075f92c + DAT_14075f844;
      DAT_1408300fc = DAT_14075f838 + _DAT_14075f928 + DAT_14075f83c;
      DAT_140830d58 = DAT_14075f830 + _DAT_14075f924 + DAT_14075f834;
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"LifeGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeOrgTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeOrgTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8f4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeOrgOceania");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeOrgOceania");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8f0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeOrgDesert");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeOrgDesert");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8ec,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeOrgIceWorld");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeOrgIceWorld");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8e8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeOrgGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeOrgGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8e4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeExotTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeExotTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8e0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeExoOceania");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeExoOceania");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8dc,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeExoDesert");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeExoDesert");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8d8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeExoIceWorld");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeExoIceWorld");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8d4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbLifeExoGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbLifeExoGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8d0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspEjectTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspEjectTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8cc,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspEjectOceania");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspEjectOceania");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8c8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspEjectDesert");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspEjectDesert");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8c4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspEjectIceWorld");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspEjectIceWorld");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8c0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspEjectGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspEjectGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8bc,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspInsertTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspInsertTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8b8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspInsertOceania");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspInsertOceania");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8b4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspInsertDesert");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspInsertDesert");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8b0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspInsertIceWorld");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspInsertIceWorld");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8ac,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbPanspInsertGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbPanspInsertGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8a8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeOrgAgeUni");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeOrgAgeUni");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8a4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeOrgAgeUniDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeOrgAgeUniDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f8a0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeOrgAgeMulti");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeOrgAgeMulti");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f89c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeOrgAgeMultiDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeOrgAgeMultiDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f898,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeOrgAgeComplex");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeOrgAgeComplex");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f894,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeOrgAgeComplexDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeOrgAgeComplexDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f890,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeExoAgeUni");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeExoAgeUni");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f88c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeExoAgeUniDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeExoAgeUniDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f888,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeExoAgeMulti");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeExoAgeMulti");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f884,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeExoAgeMultiDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeExoAgeMultiDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f880,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeExoAgeComplex");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeExoAgeComplex");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f87c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"LifeExoAgeComplexDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"LifeExoAgeComplexDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f878,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"PlanetGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"PlanetMsiniResolve");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetMsiniResolve");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14080b5e0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetCloudsTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetCloudsTerra");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14075f814,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetCloudsGasGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetCloudsGasGiant");
      }
      else {
        FUN_1402c8a80(&local_488,&DAT_14075f810,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetDetailCraters");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetDetailCraters");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f7c8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetDetailTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetDetailTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f7c4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetDetailAsteroid");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetDetailAsteroid");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f7c0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetDetailClouds");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetDetailClouds");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f7bc,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetDetailGasGiant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetDetailGasGiant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f7b8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetDetailSun");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetDetailSun");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f7b4,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetSpecularWater");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetSpecularWater");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f6a0,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetSpecularIceTerra");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetSpecularIceTerra");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f69c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetSpecularIceDesert");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetSpecularIceDesert");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f698,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetSpecularIceTitan");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetSpecularIceTitan");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f694,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetSpecularIceSpace");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetSpecularIceSpace");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f690,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetRoughnessWater");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetRoughnessWater");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f568,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"PlanetRoughnessIce");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"PlanetRoughnessIce");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f3c8,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbRingsDebris");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbRingsDebris");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f874,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbRingsElike");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbRingsElike");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f870,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbRingsThin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbRingsThin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f86c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbRingsNarrow");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbRingsNarrow");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f868,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbRingsSparse");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbRingsSparse");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f864,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbRingsContrast");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbRingsContrast");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f860,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCloudsVenus");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCloudsVenus");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f85c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCloudsTitan");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCloudsTitan");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f858,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbCloudsUranus");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbCloudsUranus");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f854,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbEqRidgeShepherdMoon");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbEqRidgeShepherdMoon");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f850,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbEqRidgeRingedMoon");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbEqRidgeRingedMoon");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f84c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ProbEqRidgeRingedPlanet");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ProbEqRidgeRingedPlanet");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f848,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"StarGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"StarMaxAppMagn");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarMaxAppMagn");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f950,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"StarMinDistNormal");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarMinDistNormal");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f94c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"StarMinDistBrownDwarf");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarMinDistBrownDwarf");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f948,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"StarMinDistRemnant");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarMinDistRemnant");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f944,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"StarDensityInGalaxy");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarDensityInGalaxy");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f940,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"StarDensityInCluster");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"StarDensityInCluster");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f93c,1);
      }
      FUN_1402c7a30(&local_488,"StarProcBifurcation",&DAT_14075c95e);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"ClusterGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"ClusterCatMaxAppMagn");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterCatMaxAppMagn");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f798,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterMaxAppMagn");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterMaxAppMagn");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f794,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobDensity");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobDensity");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f790,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenDensity");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenDensity");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f78c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobRadius");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobRadius");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f788,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobRadiusDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobRadiusDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f784,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobRadiusMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobRadiusMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f780,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobRadiusMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobRadiusMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f77c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenRadius");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenRadius");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f778,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenRadiusDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenRadiusDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f774,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenRadiusMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenRadiusMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f770,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenRadiusMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenRadiusMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f76c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernRadius");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernRadius");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f768,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernRadiusDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernRadiusDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f764,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernRadiusMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernRadiusMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f760,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernRadiusMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernRadiusMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f75c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobLum");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobLum");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f758,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobLumDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobLumDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f754,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobLumMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobLumMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f750,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobLumMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobLumMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f74c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobAbsMagn");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobAbsMagn");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f748,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobAbsMagnDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobAbsMagnDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f744,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobAbsMagnMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobAbsMagnMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f740,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterGlobAbsMagnMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterGlobAbsMagnMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f73c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenLum");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenLum");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f738,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenLumDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenLumDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f734,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenLumMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenLumMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f730,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterOpenLumMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterOpenLumMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f72c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernLum");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernLum");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f728,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernLumDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernLumDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f724,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernLumMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernLumMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f720,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"ClusterKernLumMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"ClusterKernLumMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f71c,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"NebulaGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"NebulaMaxAppMagn");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaMaxAppMagn");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a610,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffDensity");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffDensity");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a61c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanDensity");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanDensity");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a618,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRDensity");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRDensity");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a614,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffRadius");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffRadius");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a67c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffRadiusDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffRadiusDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a678,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffRadiusMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffRadiusMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a674,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffRadiusMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffRadiusMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a670,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanRadius");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanRadius");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a66c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanRadiusDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanRadiusDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a668,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanRadiusMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanRadiusMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a664,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanRadiusMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanRadiusMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a660,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRRadius");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRRadius");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a65c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRRadiusDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRRadiusDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a658,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRRadiusMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRRadiusMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a654,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRRadiusMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRRadiusMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a650,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffLum");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffLum");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a64c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffLumDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffLumDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a648,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffLumMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffLumMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a644,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaDiffLumMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaDiffLumMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a640,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanLum");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanLum");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a63c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanLumDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanLumDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a638,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanLumMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanLumMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a634,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaPlanLumMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaPlanLumMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a630,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRLum");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRLum");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a62c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRLumDisp");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRLumDisp");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a628,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRLumMin");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRLumMin");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a624,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"NebulaSNRLumMax");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"NebulaSNRLumMax");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075a620,1);
      }
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"GalaxyGenerator",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402c53c0(&local_488,"GalaxyMaxAppMagn");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GalaxyMaxAppMagn");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f79c,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"GalaxyEllipticalScale");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GalaxyEllipticalScale");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f714,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"GalaxyEllipticalBright");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GalaxyEllipticalBright");
      }
      else {
        FUN_1402c89e0(&local_488,&DAT_14075f710,1);
      }
      cVar1 = FUN_1402c53c0(&local_488,"GalaxyEllipticalColor");
      if (cVar1 == '\0') {
        FUN_1402c4fd0(&local_488,"GalaxyEllipticalColor");
      }
      else {
        FUN_1402c6f00(&local_488,&DAT_1407f5f60,4);
      }
      FUN_1402c65e0(&local_488,&DAT_140e64c90);
    }
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar1 = FUN_1402c82d0(&local_488,"Engine",0);
    if (cVar1 != '\0') {
      FUN_1402c7a30(&local_488,"EnablePlanetDetailTextures",&DAT_14075a68c);
      FUN_1402c7a30(&local_488,"EnableShipPBR",&DAT_14082c21d);
      FUN_1402c7a30(&local_488,"EnableVariableSlots",&DAT_14075e8a8);
      FUN_1402c65e0(&local_488,&DAT_140e64690);
      FUN_1402c65e0(&local_488,&DAT_140e64300);
      FUN_1405e7f50(&DAT_141a09510,0);
      FUN_1405e7f50(&DAT_141a09510,1);
    }
  }
  local_50 = 0;
  ppppuVar2 = &local_60;
  if (0xf < local_48) {
    ppppuVar2 = local_60;
  }
  *(undefined1 *)ppppuVar2 = 0;
  local_40 = 0;
  local_440 = local_440 & 0xffffffff00000000;
  local_434[0] = -1;
  local_334 = 0;
  local_234 = 0;
  local_134[0] = '\0';
  if (local_488 != lStack_480) {
    lStack_480 = local_488;
  }
  local_f0 = 0;
  if (local_e8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  local_d0 = 0;
  local_e0 = local_e0 & 7;
  local_df = local_df & 0xe4 | 4;
  local_dc = 0;
  local_d8 = 0xffffffff;
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
    goto LAB_140288d80;
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)((ulonglong)local_60 & 0xffffffffffffff00);
  if (0xf < local_68) {
    if ((0xfff < local_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8))
    goto LAB_140288d80;
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = local_80 & 0xffffffffffffff00;
  if (0xf < local_98) {
    if ((0xfff < local_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8))
    goto LAB_140288d80;
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = local_b0 & 0xffffffffffffff00;
  if (local_488 != 0) {
    lVar3 = local_488;
    if ((0xfff < (ulonglong)(((local_478 - local_488) / 0x28) * 0x28)) &&
       (lVar3 = *(longlong *)(local_488 + -8), 0x1f < (local_488 - lVar3) - 8U)) {
LAB_140288d80:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar3);
  }
  return;
}



/* 140288db0  FUN_140288db0  size=455 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 455 bytes, 104 instrs, 8 branches; api: FUN_14014aa00; text:
   "preset-potato.cfg" "preset-low.cfg" "preset-medium.cfg" "preset-high.cfg" "preset-ultra.cfg";
   callers: 2, callees: 5 */

void FUN_140288db0(uint param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined1 auStackY_98 [32];
  char *local_60 [3];
  ulonglong uStack_48;
  char *local_40;
  char *local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  if (param_1 < 5) {
    local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
    local_60[0] = "preset-potato.cfg";
    local_60[1] = "preset-low.cfg";
    local_60[2] = "preset-medium.cfg";
    uStack_48 = 0x140691540;
    local_40 = "preset-ultra.cfg";
    local_60[0] = (char *)0x0;
    local_60[1] = (char *)0x0;
    local_60[2] = (char *)0x0;
    uStack_48 = 0;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (local_60[(int)param_1][lVar2] != '\0');
    FUN_14001ae90(local_60);
    puVar1 = (ulonglong *)FUN_140019750(local_60,0);
    local_38 = (char *)*puVar1;
    uStack_30 = puVar1[1];
    local_28 = puVar1[2];
    uStack_20 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 0xf;
    *(undefined1 *)puVar1 = 0;
    FUN_140280ec0(local_60 + 5,1);
    if (0xf < uStack_20) {
      if ((0xfff < uStack_20 + 1) &&
         (0x1f < ((longlong)local_38 - *(longlong *)((longlong)local_38 - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_28 = 0;
    uStack_20 = 0xf;
    local_38 = (char *)((ulonglong)local_38 & 0xffffffffffffff00);
    if (0xf < uStack_48) {
      if ((0xfff < uStack_48 + 1) &&
         ((char *)0x1f < local_60[0] + (-8 - *(longlong *)(local_60[0] + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140288f80  FUN_140288f80  size=582 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 582 bytes, 123 instrs, 13 branches; api: FUN_14014aa00; text: "LastMode"
   "UserName" "Planetarium"; callers: 7, callees: 9 */

void FUN_140288f80(uint param_1)

{
  char cVar1;
  undefined1 auStackY_da8 [32];
  undefined4 local_d78 [2];
  longlong local_d70 [3];
  ulonglong local_d58;
  undefined4 local_d48;
  undefined4 local_d44;
  undefined4 local_944;
  undefined4 local_544;
  undefined1 local_144;
  undefined4 local_44;
  undefined8 local_3c;
  longlong local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_da8;
  if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
    local_d48 = 0;
    local_d44 = 0xffffffff;
    local_944 = 0;
    local_544 = 0;
    local_144 = 0;
    local_3c = 0;
    local_30 = 0;
    local_28 = 0;
    cVar1 = FUN_1402c0830(&local_d48,&DAT_140d94f18,1);
    if (cVar1 != '\0') {
      if ((param_1 & 1) != 0) {
        local_d78[0] = DAT_14075ebb0;
        FUN_1402c24f0(&local_d48,"LastMode",local_d78);
        FUN_1402542a0(local_d70,&DAT_1410ae8c0);
        FUN_1402c3890(&local_d48,"UserName");
        if (0xf < local_d58) {
          if (0xfff < local_d58 + 1) {
            if (0x1f < (local_d70[0] - *(longlong *)(local_d70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
      }
      if (((param_1 & 2) != 0) && (DAT_140850708 != '\0')) {
        local_44 = 0;
        local_d48 = 0;
        local_d44 = 0xffffffff;
        local_944 = 0;
        local_544 = local_3c._4_4_;
        local_144 = 1;
        cVar1 = FUN_1402c14c0(&local_d48,"Planetarium",0);
        if (cVar1 != '\0') {
          FUN_1401bee90(&DAT_140850630,&local_d48);
        }
      }
      if (((param_1 & 4) != 0) && (DAT_140851f18 != '\0')) {
        local_44 = 0;
        local_d48 = 0;
        local_d44 = 0xffffffff;
        local_944 = 0;
        local_544 = local_3c._4_4_;
        local_144 = 1;
        cVar1 = FUN_1402c14c0(&local_d48,&DAT_1406915a4,0);
        if (cVar1 != '\0') {
          FUN_1401bee90(&DAT_140851e40,&local_d48);
        }
      }
      FUN_1402c1c10(&local_d48,&DAT_140d94f18);
    }
    if (local_30 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1402891d0  FUN_1402891d0  size=384 */

/* [analysis] engine; 384 bytes, 106 instrs, 17 branches; text: "false"; callers: 0, callees: 2 */

void FUN_1402891d0(longlong *param_1,int param_2,char *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined *puVar4;
  
  if (((-1 < param_2) && (param_2 < *(int *)((longlong)param_1 + 0x47c))) &&
     (iVar3 = *(int *)(param_1[0x91] + (longlong)param_2 * 4), iVar3 != -1)) {
    iVar3 = *(int *)(*param_1 + 0x20 + (longlong)iVar3 * 0x28);
    if (iVar3 == 0) {
      if (((*param_3 == '1') && (param_3[1] == '\0')) ||
         (iVar3 = FUN_140144590(param_3,&DAT_140691668), iVar3 == 0)) {
        *(undefined1 *)*param_4 = 1;
      }
      else if (((*param_3 == '0') && (param_3[1] == '\0')) ||
              (iVar3 = FUN_140144590(param_3,"false"), iVar3 == 0)) {
        puVar2 = (undefined1 *)*param_4;
        *param_4 = *param_4 + 1;
        *puVar2 = 0;
        return;
      }
      *param_4 = *param_4 + 1;
      return;
    }
    if (iVar3 == 1) {
      param_1 = param_1 + 0x92;
      puVar4 = &DAT_140691644;
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 == 3) {
          iVar3 = FUN_14002aa90(param_3,&DAT_1406800e0,param_1 + 0x93);
          if (iVar3 == 1) {
            *(longlong *)*param_4 = param_1[0x93];
          }
          *param_4 = *param_4 + 8;
          return;
        }
        if (iVar3 == 4) {
          puVar1 = (undefined8 *)*param_4;
          *puVar1 = param_3;
          *param_4 = (longlong)(puVar1 + 1);
          return;
        }
        return;
      }
      param_1 = (longlong *)((longlong)param_1 + 0x494);
      puVar4 = &DAT_14069165c;
    }
    iVar3 = FUN_14002aa90(param_3,puVar4,param_1);
    if (iVar3 == 1) {
      *(int *)*param_4 = (int)*param_1;
    }
    *param_4 = *param_4 + 4;
  }
  return;
}



/* 1402893f0  FUN_1402893f0  size=1007 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1007 bytes, 273 instrs, 45 branches; api: FUN_14014aa00, operator_new; text:
   "csvFile::Open(): A row with column names does not found in the file "%..." "csvFile::Open():
   Column "%s" does not exist in the file "%s" "; callers: 1, callees: 9 */

void FUN_1402893f0(longlong *param_1,char *param_2)

{
  char cVar1;
  size_t _Size;
  undefined1 auVar2 [16];
  bool bVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  __uint64 _Var8;
  void *pvVar9;
  undefined8 *_Buf1;
  int *piVar10;
  int iVar11;
  longlong *plVar12;
  undefined8 *_Buf2;
  undefined8 *puVar13;
  char *pcVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined1 auStackY_e8 [32];
  int local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  int local_70;
  longlong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  local_a8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0xf;
  local_90 = 0;
  local_70 = 0;
  pcVar14 = param_2;
LAB_140289463:
  do {
    uVar5 = uStack_78;
    cVar1 = *param_2;
    if (cVar1 == '\0') {
LAB_14028948d:
      bVar3 = false;
    }
    else {
      if (((cVar1 != '\n') && (cVar1 != '\r')) && (cVar1 != *(char *)((longlong)param_1 + 0x7a))) {
        param_2 = param_2 + 1;
        goto LAB_140289463;
      }
      if (((cVar1 == '\0') || (cVar1 == '\n')) || (cVar1 == '\r')) goto LAB_14028948d;
      bVar3 = true;
    }
    *param_2 = '\0';
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (pcVar14[lVar15] != '\0');
    FUN_14001ae90(&local_68);
    if (0xf < uVar5) {
      if ((0xfff < uVar5 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar15 = lStack_a0;
    local_90 = local_68;
    uStack_88 = uStack_60;
    local_80 = local_58;
    uStack_78 = uStack_50;
    if (lStack_a0 == local_98) {
      FUN_140040050(&local_a8,lStack_a0,&local_90);
    }
    else {
      FUN_14001a730(lStack_a0);
      *(int *)(lVar15 + 0x20) = local_70;
      lStack_a0 = lStack_a0 + 0x28;
    }
    local_70 = local_70 + 1;
    param_2 = param_2 + 1;
    pcVar14 = param_2;
    if (!bVar3) {
      *(int *)((longlong)param_1 + 0x47c) = local_70;
      if (local_70 == 0) {
        plVar12 = param_1 + 1;
        if (0xf < (ulonglong)param_1[4]) {
          plVar12 = (longlong *)*plVar12;
        }
        FUN_14029dca0("csvFile::Open(): A row with column names does not found in the file \"%s\"\n"
                      ,plVar12);
      }
      else {
        *(undefined4 *)(param_1 + 0x90) = 0;
        if (*(int *)(*param_1 + 0x20) != 5) {
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            *(int *)(param_1 + 0x90) = iVar11;
          } while (*(int *)(*param_1 + 0x20 + (longlong)iVar11 * 0x28) != 5);
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = (longlong)local_70;
        _Var8 = SUB168(ZEXT816(4) * auVar2,0);
        if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
          _Var8 = 0xffffffffffffffff;
        }
        pvVar9 = operator_new(_Var8);
        param_1[0x91] = (longlong)pvVar9;
        local_b8 = 0;
        if (0 < *(int *)((longlong)param_1 + 0x47c)) {
          lVar15 = 0;
          local_b0 = 0;
          do {
            *(undefined4 *)(param_1[0x91] + lVar15) = 0xffffffff;
            iVar11 = 0;
            lVar4 = param_1[0x90];
            if (0 < (int)lVar4) {
              puVar16 = (undefined8 *)(local_a8 + local_b0);
              puVar13 = (undefined8 *)*param_1;
              _Size = puVar16[2];
              do {
                _Buf2 = puVar13;
                if (0xf < (ulonglong)puVar13[3]) {
                  _Buf2 = (undefined8 *)*puVar13;
                }
                _Buf1 = puVar16;
                if (0xf < (ulonglong)puVar16[3]) {
                  _Buf1 = (undefined8 *)*puVar16;
                }
                if ((_Size == puVar13[2]) &&
                   ((_Size == 0 || (iVar6 = memcmp(_Buf1,_Buf2,_Size), iVar6 == 0)))) {
                  *(int *)(param_1[0x91] + lVar15) = iVar11;
                  break;
                }
                iVar11 = iVar11 + 1;
                puVar13 = puVar13 + 5;
              } while (iVar11 < (int)lVar4);
            }
            local_b8 = local_b8 + 1;
            local_b0 = local_b0 + 0x28;
            lVar15 = lVar15 + 4;
          } while (local_b8 < *(int *)((longlong)param_1 + 0x47c));
        }
        iVar11 = 0;
        if (0 < (int)param_1[0x90]) {
          lVar15 = 0;
          do {
            iVar7 = 0;
            iVar6 = *(int *)((longlong)param_1 + 0x47c);
            if (0 < iVar6) {
              piVar10 = (int *)param_1[0x91];
              do {
                if (*piVar10 == iVar11) goto LAB_1402896f3;
                iVar7 = iVar7 + 1;
                piVar10 = piVar10 + 1;
              } while (iVar7 < iVar6);
            }
            if (iVar7 == iVar6) {
              puVar13 = (undefined8 *)(*param_1 + lVar15);
              if (0xf < (ulonglong)puVar13[3]) {
                puVar13 = (undefined8 *)*puVar13;
              }
              FUN_14029dfe0("csvFile::Open(): Column \"%s\" does not exist in the file \"%s\"\n",
                            puVar13);
            }
LAB_1402896f3:
            iVar11 = iVar11 + 1;
            lVar15 = lVar15 + 0x28;
          } while (iVar11 < (int)param_1[0x90]);
        }
      }
      FUN_14001b7b0(&local_90);
      lVar4 = lStack_a0;
      lVar15 = local_a8;
      if (local_a8 != 0) {
        for (; lVar15 != lVar4; lVar15 = lVar15 + 0x28) {
          FUN_14001b7b0(lVar15);
        }
        lVar15 = local_a8;
        if ((0xfff < (ulonglong)(((local_98 - local_a8) / 0x28) * 0x28)) &&
           (lVar15 = *(longlong *)(local_a8 + -8), 0x1f < (local_a8 - lVar15) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar15);
      }
      return;
    }
  } while( true );
}



/* 140289860  FUN_140289860  size=99 */

/* [analysis] engine; 99 bytes, 24 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 2 */

void FUN_140289860(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x488) != 0) {
    FUN_140297ba0(param_1 + 8);
    if (*(longlong *)(param_1 + 0x488) != 0) {
      thunk_FUN_14014aa00();
    }
    *(undefined8 *)(param_1 + 0x488) = 0;
    *(undefined8 *)(param_1 + 0x47c) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_140297ba0(param_1 + 8);
  }
  FUN_14001b7b0(param_1 + 8);
  return;
}



/* 140289900  FUN_140289900  size=696 */

/* [analysis] engine; 696 bytes, 204 instrs, 50 branches; text: "false"; callers: 4, callees: 4 */

undefined8 FUN_140289900(longlong *param_1,longlong *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  
  pcVar6 = (char *)((longlong)param_1 + 0x7b);
  cVar2 = FUN_140297c90(param_1 + 1,pcVar6,0x400);
joined_r0x000140289927:
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = *pcVar6;
  if ((((cVar2 != '#') && (cVar2 != '\0')) && (cVar2 != '\n')) && (cVar2 != '\r')) {
    if (*(char *)((longlong)param_1 + 0x79) != '\0') {
      iVar8 = 0;
      if (0 < (int)param_1[0x90]) {
        lVar7 = 0;
        plVar4 = param_2;
        do {
          iVar3 = *(int *)(lVar7 + 0x20 + *param_1);
          if (iVar3 == 0) {
            *(undefined1 *)plVar4 = 0;
            plVar4 = (longlong *)((longlong)plVar4 + 1);
          }
          else if (iVar3 == 1) {
            *(undefined4 *)plVar4 = 0;
            plVar4 = (longlong *)((longlong)plVar4 + 4);
          }
          else if (iVar3 == 2) {
            *(undefined4 *)plVar4 = 0xfe967699;
            plVar4 = (longlong *)((longlong)plVar4 + 4);
          }
          else if (iVar3 == 3) {
            *plVar4 = -0x382d312ce0000000;
            plVar4 = plVar4 + 1;
          }
          else if (iVar3 == 4) {
            *plVar4 = (longlong)&DAT_140807ba4;
            plVar4 = plVar4 + 1;
          }
          iVar8 = iVar8 + 1;
          lVar7 = lVar7 + 0x28;
        } while (iVar8 < (int)param_1[0x90]);
      }
      lVar7 = 0;
      pcVar5 = pcVar6;
      iVar8 = 0;
LAB_140289a23:
      do {
        cVar2 = *pcVar6;
        if (cVar2 == '\0') {
LAB_140289a4d:
          bVar1 = false;
        }
        else {
          if (((cVar2 != '\n') && (cVar2 != '\r')) && (cVar2 != *(char *)((longlong)param_1 + 0x7a))
             ) {
            pcVar6 = pcVar6 + 1;
            goto LAB_140289a23;
          }
          if (((cVar2 == '\0') || (cVar2 == '\n')) || (cVar2 == '\r')) goto LAB_140289a4d;
          bVar1 = true;
        }
        *pcVar6 = '\0';
        if ((-1 < iVar8) && (iVar8 < *(int *)((longlong)param_1 + 0x47c))) {
          iVar3 = *(int *)(param_1[0x91] + lVar7 * 4);
          if (iVar3 != -1) {
            iVar3 = *(int *)(*param_1 + 0x20 + (longlong)iVar3 * 0x28);
            if (iVar3 == 0) {
              if (((*pcVar5 == '1') && (pcVar5[1] == '\0')) ||
                 (iVar3 = FUN_140144590(pcVar5,&DAT_140691668), iVar3 == 0)) {
                *(undefined1 *)param_2 = 1;
              }
              else if (((*pcVar5 == '0') && (pcVar5[1] == '\0')) ||
                      (iVar3 = FUN_140144590(pcVar5,"false"), iVar3 == 0)) {
                *(undefined1 *)param_2 = 0;
              }
              param_2 = (longlong *)((longlong)param_2 + 1);
            }
            else if (iVar3 == 1) {
              iVar3 = FUN_14002aa90(pcVar5,&DAT_140691644,param_1 + 0x92);
              if (iVar3 == 1) {
                *(int *)param_2 = (int)param_1[0x92];
              }
              param_2 = (longlong *)((longlong)param_2 + 4);
            }
            else if (iVar3 == 2) {
              iVar3 = FUN_14002aa90(pcVar5,&DAT_14069165c,(longlong)param_1 + 0x494);
              if (iVar3 == 1) {
                *(undefined4 *)param_2 = *(undefined4 *)((longlong)param_1 + 0x494);
              }
              param_2 = (longlong *)((longlong)param_2 + 4);
            }
            else if (iVar3 == 3) {
              iVar3 = FUN_14002aa90(pcVar5,&DAT_1406800e0,param_1 + 0x93);
              if (iVar3 == 1) {
                *param_2 = param_1[0x93];
              }
              param_2 = param_2 + 1;
            }
            else if (iVar3 == 4) {
              *param_2 = (longlong)pcVar5;
              param_2 = param_2 + 1;
            }
          }
        }
        pcVar6 = pcVar6 + 1;
        lVar7 = lVar7 + 1;
        pcVar5 = pcVar6;
        iVar8 = iVar8 + 1;
        if (!bVar1) {
          return 1;
        }
      } while( true );
    }
    FUN_1402893f0(param_1,pcVar6);
    *(undefined1 *)((longlong)param_1 + 0x79) = 1;
  }
  cVar2 = FUN_140297c90(param_1 + 1,pcVar6,0x400);
  goto joined_r0x000140289927;
}



/* 140289bc0  FUN_140289bc0  size=57 */

/* [analysis] engine; 57 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_140289bc0(longlong param_1)

{
  FUN_140297ba0(param_1 + 8);
  if (*(longlong *)(param_1 + 0x488) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined8 *)(param_1 + 0x47c) = 0;
  return;
}



/* 140289c10  FUN_140289c10  size=97 */

/* [analysis] engine; 97 bytes, 28 instrs, 4 branches; callers: 0, callees: 3 */

undefined8 FUN_140289c10(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  
  if (param_4 != 0) {
    if ((param_1 == 0) || (param_3 == 0)) {
      puVar1 = (undefined4 *)FUN_140140488();
      *puVar1 = 0x16;
      FUN_14012fb04();
      return 0x16;
    }
    if (param_2 < param_4) {
      puVar1 = (undefined4 *)FUN_140140488();
      *puVar1 = 0x22;
      FUN_14012fb04();
      return 0x22;
    }
    FUN_1405f3b80(param_1,param_3,param_4);
  }
  return 0;
}



/* 140289c80  FUN_140289c80  size=167 */

/* [analysis] engine; 167 bytes, 49 instrs, 6 branches; callers: 0, callees: 4 */

undefined8 FUN_140289c80(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    if ((param_3 != 0) && (param_4 <= param_2)) {
      FUN_1405f3b80(param_1,param_3,param_4);
      return 0;
    }
    FUN_1405f43a0(param_1,0,param_2);
    if (param_3 != 0) {
      if (param_2 < param_4) {
        puVar1 = (undefined4 *)FUN_140140488();
        *puVar1 = 0x22;
        FUN_14012fb04();
        return 0x22;
      }
      return 0x16;
    }
  }
  puVar1 = (undefined4 *)FUN_140140488();
  *puVar1 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140289d30  FUN_140289d30  size=175 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 175 bytes, 46 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

undefined1 FUN_140289d30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_1402542a0(local_30);
  uVar1 = FUN_140298870(param_1,local_30,param_3);
  if (0xf < local_18) {
    lVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      lVar2 = *(longlong *)(local_30[0] + -8);
      if (0x1f < (local_30[0] - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return uVar1;
}



/* 140289df0  FUN_140289df0  size=176 */

/* [analysis] engine; 176 bytes, 50 instrs, 3 branches; callers: 10, callees: 4 */

undefined8 * FUN_140289df0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  iVar3 = FUN_1400420a0(param_2,param_3,0);
  if (iVar3 == -1) {
    FUN_14001a730(param_1,param_2);
    return param_1;
  }
  lVar1 = param_2[2];
  lVar2 = *(longlong *)(param_3 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = lVar2 + iVar3;
  param_1[3] = 0;
  if ((ulonglong)param_2[2] < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar4 = param_2[2] - uVar5;
  uVar6 = lVar1 - 1U;
  if (uVar4 < lVar1 - 1U) {
    uVar6 = uVar4;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14001ae90(param_1,uVar5 + (longlong)param_2,uVar6);
  return param_1;
}



/* 140289eb0  FUN_140289eb0  size=341 */

/* [analysis] engine; 341 bytes, 102 instrs, 11 branches; api: FUN_1400a35a0; callers: 7, callees: 2
    */

undefined8 * FUN_140289eb0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  if (param_2[2] == 0) {
    iVar3 = -1;
  }
  else {
    lVar2 = param_2[2] + -1;
    lVar1 = -1;
    if (lVar2 != -1) {
      lVar1 = lVar2;
    }
    lVar2 = lVar1 + 1 + (longlong)puVar5;
    lVar1 = thunk_FUN_1400a35a0(puVar5,lVar2,0x2f);
    iVar3 = -1;
    if (lVar1 != lVar2) {
      iVar3 = (int)lVar1 - (int)puVar5;
    }
  }
  if (iVar3 == -1) {
    puVar5 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    iVar3 = -1;
    if (param_2[2] != 0) {
      lVar2 = param_2[2] + -1;
      lVar1 = -1;
      if (lVar2 != -1) {
        lVar1 = lVar2;
      }
      lVar2 = lVar1 + 1 + (longlong)puVar5;
      lVar1 = thunk_FUN_1400a35a0(puVar5,lVar2,0x5c);
      if (lVar1 != lVar2) {
        iVar3 = (int)lVar1 - (int)puVar5;
      }
    }
    if (iVar3 == -1) {
      FUN_14001a730(param_1,param_2);
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar4 = (longlong)(iVar3 + 1);
      if ((ulonglong)param_2[2] < (ulonglong)(longlong)(iVar3 + 1)) {
        uVar4 = param_2[2];
      }
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_14001ae90(param_1,param_2,uVar4);
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar4 = (longlong)(iVar3 + 1);
    if ((ulonglong)param_2[2] < (ulonglong)(longlong)(iVar3 + 1)) {
      uVar4 = param_2[2];
    }
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14001ae90(param_1,param_2,uVar4);
  }
  return param_1;
}



/* 14028a010  FUN_14028a010  size=209 */

/* [analysis] engine; 209 bytes, 62 instrs, 8 branches; api: FUN_1400a35a0; callers: 0, callees: 2
    */

undefined1 FUN_14028a010(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  if (param_3 != param_1) {
    puVar6 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    FUN_140019160(param_3,puVar6,param_1[2]);
  }
  plVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  lVar7 = -1;
  if (*plVar1 == 0) {
    iVar5 = -1;
  }
  else {
    lVar4 = *plVar1 + -1;
    lVar3 = -1;
    if (lVar4 != -1) {
      lVar3 = lVar4;
    }
    lVar4 = lVar3 + 1 + (longlong)param_1;
    lVar3 = thunk_FUN_1400a35a0(param_1,lVar4,0x2e);
    iVar5 = -1;
    if (lVar3 != lVar4) {
      iVar5 = (int)lVar3 - (int)param_1;
    }
  }
  if (iVar5 == -1) {
    uVar2 = 0;
  }
  else {
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar7 + param_2) != '\0');
    FUN_140019750(param_3,(longlong)iVar5,param_2,lVar7);
    uVar2 = 1;
  }
  return uVar2;
}



/* 14028a0f0  FUN_14028a0f0  size=69 */

/* [analysis] engine; 69 bytes, 22 instrs, 4 branches; callers: 8, callees: 1 */

bool FUN_14028a0f0(int *param_1)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 4);
  if (lVar2 != 0) {
    piVar1 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 6)) {
      piVar1 = *(int **)param_1;
    }
    if ((lVar2 != 4) || (*piVar1 != 0x454e4f4e)) {
      lVar2 = FUN_140022e20(param_1,CONCAT71((int7)((ulonglong)lVar2 >> 8),0x2e),0);
      return lVar2 == -1;
    }
  }
  return false;
}



/* 14028a190  FUN_14028a190  size=226 */

/* [analysis] engine; 226 bytes, 75 instrs, 18 branches; callers: 6, callees: 1 */

ulonglong FUN_14028a190(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_res8;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
LAB_14028a1dc:
      cVar1 = *param_2;
      while (cVar1 == '*') {
        pcVar4 = param_2 + 1;
        param_2 = param_2 + 1;
        cVar1 = *pcVar4;
      }
      return (ulonglong)(cVar1 == '\0');
    }
    if (*param_2 == '*') {
      if (*param_1 != '\0') {
        cVar1 = '*';
        pcVar4 = local_res8;
        while( true ) {
          if (cVar1 == '*') {
            local_res8 = param_2 + 1;
            if (*local_res8 == '\0') {
              return 1;
            }
            param_2 = local_res8;
            pcVar5 = param_1 + 1;
          }
          else {
            iVar2 = FUN_140141e80(param_2,param_1,1);
            if ((iVar2 == 0) || (*param_2 == '?')) {
              param_2 = param_2 + 1;
              param_1 = param_1 + 1;
              pcVar5 = pcVar4;
            }
            else {
              param_2 = local_res8;
              pcVar5 = pcVar4 + 1;
              param_1 = pcVar4;
            }
          }
          if (*param_1 == '\0') break;
          cVar1 = *param_2;
          pcVar4 = pcVar5;
        }
      }
      goto LAB_14028a1dc;
    }
    uVar3 = FUN_140141e80(param_2,param_1,1);
    if (((int)uVar3 != 0) && (*param_2 != '?')) {
      return uVar3 & 0xffffffffffffff00;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    cVar1 = *param_1;
  } while( true );
}



/* 14028a280  FUN_14028a280  size=136 */

/* [analysis] engine; 136 bytes, 35 instrs, 2 branches; text: "File not found" "Pak file not found"
   "Can't open the pak file" "File not found in the pak file" "Error in pak file crc" "Pak file is
   not a valid zip archive"; callers: 2, callees: 1 */

char * FUN_14028a280(longlong param_1)

{
  char *pcVar1;
  
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 1:
    return "File not found";
  case 2:
    return "Pak file not found";
  case 3:
    return "Can\'t open the pak file";
  case 4:
    return "File not found in the pak file";
  case 5:
    return "Error in pak file crc";
  case 6:
    return "Pak file is not a valid zip archive";
  case 7:
    return "Internal pak file error";
  case 8:
    return "Invalid file open mode";
  case 9:
    return "Writing to the pak file is not supported";
  case 10:
    return "File is already opened";
  case 0xb:
    pcVar1 = (char *)FUN_140141d94(*(undefined4 *)(param_1 + 0x28));
    return pcVar1;
  case 0xc:
    return "Attempt to read after end of file";
  default:
    return "No error";
  }
}



/* 14028a350  FUN_14028a350  size=352 */

/* [analysis] media-codec-image; 352 bytes, 100 instrs, 9 branches; api: Ordinal_61 (ZLIBWAPI.DLL),
   Ordinal_101 (ZLIBWAPI.DLL), Ordinal_79 (ZLIBWAPI.DLL), Ordinal_67 (ZLIBWAPI.DLL); text:
   "[REDACTED_PAK_KEY]"; callers: 0, callees: 0 */

undefined8 FUN_14028a350(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 10;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 **)(param_1 + 0x50) = param_2;
  if (param_2 == (undefined8 *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 2;
    return 0;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar3 = Ordinal_61(param_2);
  *(undefined8 *)
   (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) + (longlong)*(int *)(param_1 + 0x4c) * 8) =
       uVar3;
  lVar1 = *(longlong *)
           (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
           (longlong)*(int *)(param_1 + 0x4c) * 8);
  if (lVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 3;
    return 0;
  }
  iVar2 = Ordinal_101(lVar1,param_3 + 0x4c);
  if (iVar2 != 0) {
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x24) = 4;
    return 0;
  }
  uVar3 = *(undefined8 *)
           (*(longlong *)(*(longlong *)(param_1 + 0x50) + 0x38) +
           (longlong)*(int *)(param_1 + 0x4c) * 8);
  if ((*(byte *)(*(longlong *)(param_1 + 0x50) + 0x2c) & 1) == 0) {
    iVar2 = Ordinal_67(uVar3);
  }
  else {
    iVar2 = Ordinal_79(uVar3,"[REDACTED_PAK_KEY]");
  }
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x20) = 2;
    return 1;
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (iVar2 == -0x69) {
    *(undefined4 *)(param_1 + 0x24) = 5;
    return 0;
  }
  *(uint *)(param_1 + 0x24) = (iVar2 != -0x67) + 6;
  return 0;
}



/* 14028a4c0  FUN_14028a4c0  size=196 */

/* [analysis] engine; 196 bytes, 58 instrs, 8 branches; callers: 2, callees: 3 */

bool FUN_14028a4c0(longlong param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 10;
    return false;
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  cVar1 = *param_3;
  if (cVar1 != 'a') {
    if (cVar1 == 'r') {
      *(undefined4 *)(param_1 + 0x20) = 1;
      goto LAB_14028a53e;
    }
    if (cVar1 != 'w') {
      *(undefined4 *)(param_1 + 0x24) = 8;
      return false;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 1;
  FUN_140295d00(param_2,1);
LAB_14028a53e:
  lVar2 = FUN_14014033c(param_2,param_3);
  *(longlong *)(param_1 + 0x30) = lVar2;
  if (lVar2 != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0xb;
    puVar3 = (undefined4 *)FUN_140140488();
    *(undefined4 *)(param_1 + 0x28) = *puVar3;
  }
  return lVar2 != 0;
}



/* 14028a590  FUN_14028a590  size=309 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 309 bytes, 85 instrs, 10 branches; text: "%s "%s" " "%s: "%s" "; callers: 1,
   callees: 8 */

char FUN_14028a590(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStack_88 [32];
  undefined1 local_68 [40];
  longlong local_40;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_88;
  if (param_1 != param_2) {
    puVar5 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,puVar5,param_2[2]);
  }
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  cVar1 = FUN_14028a4c0(param_1,puVar5,&DAT_14067ff88);
  lVar3 = FUN_1400420a0(param_2,&DAT_140d94550,0);
  lVar6 = 0;
  if (lVar3 == 0) {
    lVar6 = DAT_140d946d0;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  iVar2 = FUN_14013fdb4(param_2,local_68);
  if (iVar2 == 0) {
    param_1[7] = local_40 + lVar6;
    param_1[8] = local_40;
  }
  else {
    param_1[7] = DAT_140d946d8;
    param_1[8] = DAT_140d946d8;
  }
  if (param_4 != 0) {
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    FUN_14029dec0("%s \"%s\"\n",param_4,puVar5);
  }
  if (cVar1 == '\0') {
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    uVar4 = FUN_14028a280(param_1);
    FUN_14029dca0("%s: \"%s\"\n",uVar4,puVar5);
  }
  return cVar1;
}



/* 14028a6d0  FUN_14028a6d0  size=779 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 779 bytes, 211 instrs, 28 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00; callers: 9, callees: 10 */

undefined8 FUN_14028a6d0(undefined8 param_1,undefined8 ****param_2,undefined8 ****param_3)

{
  ulonglong uVar1;
  char cVar2;
  DWORD DVar3;
  undefined8 ****ppppuVar4;
  undefined4 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined1 auStackY_108 [32];
  undefined8 ****local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 *local_a8;
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (DAT_141a08224 != '\0') {
    DVar3 = GetCurrentThreadId();
    iVar10 = 0;
    if (0 < DAT_141a076bc) {
      lVar6 = 0;
      do {
        if (DVar3 == *(DWORD *)(DAT_141a07688 + 0x10 + lVar6)) break;
        iVar10 = iVar10 + 1;
        lVar6 = lVar6 + 0xe0;
      } while (iVar10 < DAT_141a076bc);
    }
  }
  uStack_c0 = 0;
  local_b8 = 0;
  local_b0 = 0xf;
  local_c8 = (undefined8 ****)0x0;
  ppppuVar4 = param_2;
  if ((undefined8 ***)0xf < param_2[3]) {
    ppppuVar4 = (undefined8 ****)*param_2;
  }
  if (*(char *)ppppuVar4 == '#') {
    cVar2 = FUN_14028b6d0();
  }
  else {
    cVar2 = FUN_14028bbb0(&DAT_1407ec890,param_2);
  }
  if (cVar2 == '\0') {
    if (param_3 != param_2) {
      if ((undefined8 ***)0xf < param_2[3]) {
        param_2 = (undefined8 ****)*param_2;
      }
      FUN_140019160(param_3,param_2);
    }
    uVar8 = 0;
  }
  else {
    if (local_a8 == (undefined8 *)0x0) {
      if ((undefined8 *****)param_3 != &local_c8) {
        ppppuVar4 = &local_c8;
        if (0xf < local_b0) {
          ppppuVar4 = local_c8;
        }
        FUN_140019160(param_3,ppppuVar4);
      }
    }
    else {
      lVar6 = local_a8[2];
      if (lVar6 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar9 = local_a8;
      if (0xf < (ulonglong)local_a8[3]) {
        puVar9 = (undefined8 *)*local_a8;
      }
      local_88 = (undefined8 ****)0x0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      uVar1 = lVar6 + 1;
      uVar7 = 0xf;
      ppppuVar4 = &local_88;
      if (0xf < uVar1) {
        uVar7 = uVar1 | 0xf;
        if (uVar7 < 0x8000000000000000) {
          if (uVar7 < 0x16) {
            uVar7 = 0x16;
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
        ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
        local_88 = ppppuVar4;
      }
      local_78 = uVar1;
      uStack_70 = uVar7;
      FUN_1405f3b80(ppppuVar4,puVar9,lVar6);
      *(undefined1 *)((longlong)ppppuVar4 + lVar6) = 0x2f;
      *(undefined1 *)((longlong)ppppuVar4 + uVar1) = 0;
      ppppuVar4 = &local_c8;
      if (0xf < local_b0) {
        ppppuVar4 = local_c8;
      }
      puVar5 = (undefined4 *)FUN_14001a5f0(&local_88,ppppuVar4);
      local_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      local_58 = puVar5[4];
      uStack_54 = puVar5[5];
      uStack_50 = puVar5[6];
      uStack_4c = puVar5[7];
      *(undefined8 *)(puVar5 + 4) = 0;
      *(undefined8 *)(puVar5 + 6) = 0xf;
      *(undefined1 *)puVar5 = 0;
      FUN_14001b050(param_3,&local_68);
      if (0xf < CONCAT44(uStack_4c,uStack_50)) {
        if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
           (0x1f < (CONCAT44(uStack_64,local_68) - *(longlong *)(CONCAT44(uStack_64,local_68) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        uVar8 = 1;
        goto LAB_14028a939;
      }
    }
    uVar8 = 1;
  }
LAB_14028a939:
  if (0xf < local_b0) {
    if ((0xfff < local_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar8;
}



/* 14028a9f0  FUN_14028a9f0  size=2149 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014028aada) */
/* [analysis] engine; 2149 bytes, 545 instrs, 82 branches; api: FUN_1400a35a0, FUN_14014aa00,
   FUN_1400a3b40; text: "seFileManager::FindFilesInPaks(): Only search by mask "*name.ext" is s...";
   callers: 1, callees: 11 */

void FUN_14028a9f0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  char *******pppppppcVar6;
  char *******pppppppcVar7;
  int iVar8;
  longlong lVar9;
  char *******pppppppcVar10;
  int *piVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  char *pcVar16;
  longlong lVar17;
  char *******pppppppcVar18;
  int iVar19;
  undefined1 auStackY_178 [32];
  undefined8 *local_140;
  ulonglong local_138;
  undefined8 local_128;
  char *******local_120;
  undefined8 uStack_118;
  ulonglong local_110;
  ulonglong uStack_108;
  ulonglong local_f8 [13];
  undefined8 local_90;
  undefined4 local_88;
  char *******local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  pppppppcVar7 = (char *******)&local_78;
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_178;
  local_128 = param_5;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  if (param_3[2] == 0) {
    iVar12 = -1;
  }
  else {
    lVar14 = param_3[2] + -1;
    lVar9 = -1;
    if (lVar14 != -1) {
      lVar9 = lVar14;
    }
    lVar14 = lVar9 + 1 + (longlong)puVar5;
    lVar9 = thunk_FUN_1400a35a0(puVar5,lVar14,0x2a);
    iVar12 = -1;
    if (lVar9 != lVar14) {
      iVar12 = (int)lVar9 - (int)puVar5;
    }
  }
  if (iVar12 != 0) {
    FUN_14029dca0(
                 "seFileManager::FindFilesInPaks(): Only search by mask \"*name.ext\" is supported inside paks\n"
                 );
    return;
  }
  lVar9 = param_3[2];
  local_120 = (char *******)0x0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar15 = lVar9 - 1;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  local_138 = 0xf;
  if (uVar15 < 0x10) {
    uStack_108 = 0xf;
    local_110 = uVar15;
    FUN_1405f3b80(&local_120,(longlong)puVar5 + 1);
    *(undefined1 *)((longlong)local_f8 + lVar9 + -0x29) = 0;
  }
  else {
    uVar13 = uVar15 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppcVar6 = (char *******)FUN_14001ae20(uVar13 + 1);
    local_120 = pppppppcVar6;
    local_110 = uVar15;
    uStack_108 = uVar13;
    FUN_1405f3b80(pppppppcVar6,(longlong)puVar5 + 1);
    *(char *)((longlong)pppppppcVar6 + uVar15) = '\0';
  }
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  if ((DAT_1407ec8a0 < 1) || (local_110 == 0)) goto LAB_14028b1ae;
  pppppppcVar6 = (char *******)&local_120;
  if (0xf < uStack_108) {
    pppppppcVar6 = local_120;
  }
  pppppppcVar18 = (char *******)((longlong)pppppppcVar6 + (local_110 - 1));
  iVar19 = 0;
  iVar12 = DAT_1407ec8a0 + -1;
  do {
    iVar4 = (iVar12 + iVar19) / 2;
    lVar14 = (longlong)iVar4;
    lVar9 = (longlong)*(int *)(DAT_1407eca40 + lVar14 * 4) * 0x54;
    iVar8 = 1;
    pppppppcVar10 = pppppppcVar18;
    for (pcVar16 = *(char **)(lVar9 + 0x28 + DAT_1407ec8a8);
        pcVar16 != *(char **)(lVar9 + 8 + DAT_1407ec8a8); pcVar16 = pcVar16 + -1) {
      if (pppppppcVar10 == pppppppcVar6) goto LAB_14028ac37;
      if (*(char *)pppppppcVar10 < *pcVar16) goto LAB_14028ac37;
      if (*pcVar16 < *(char *)pppppppcVar10) goto LAB_14028ac35;
      pppppppcVar10 = (char *******)((longlong)pppppppcVar10 + -1);
      iVar8 = iVar8 + 1;
    }
    if (pppppppcVar10 == pppppppcVar6) {
LAB_14028ad24:
      lVar9 = *(longlong *)
               ((longlong)*(int *)(lVar14 * 4 + DAT_1407eca40) * 0x54 + 0x3c + DAT_1407ec8a8);
      iVar12 = iVar4 + -1;
      if (iVar12 < 1) goto LAB_14028adbe;
      piVar11 = (int *)(DAT_1407eca40 + (longlong)iVar12 * 4);
      goto LAB_14028ad50;
    }
LAB_14028ac35:
    iVar8 = -iVar8;
LAB_14028ac37:
    if (iVar8 == 0) goto LAB_14028ad24;
    lVar9 = (longlong)*(int *)(lVar14 * 4 + DAT_1407eca40);
    iVar8 = 1;
    pppppppcVar10 = pppppppcVar18;
    for (pcVar16 = *(char **)(lVar9 * 0x54 + 0x28 + DAT_1407ec8a8);
        pcVar16 != *(char **)(lVar9 * 0x54 + 8 + DAT_1407ec8a8); pcVar16 = pcVar16 + -1) {
      if (pppppppcVar10 == pppppppcVar6) goto LAB_14028ac94;
      if (*(char *)pppppppcVar10 < *pcVar16) goto LAB_14028ac94;
      if (*pcVar16 < *(char *)pppppppcVar10) goto LAB_14028ac92;
      pppppppcVar10 = (char *******)((longlong)pppppppcVar10 + -1);
      iVar8 = iVar8 + 1;
    }
    if (pppppppcVar10 == pppppppcVar6) {
LAB_14028ac9c:
      iVar19 = iVar4;
    }
    else {
LAB_14028ac92:
      iVar8 = -iVar8;
LAB_14028ac94:
      if (iVar8 < 1) goto LAB_14028ac9c;
      iVar12 = iVar4;
    }
  } while (1 < iVar12 - iVar19);
  cVar2 = FUN_14028a190(*(undefined8 *)
                         ((longlong)*(int *)(DAT_1407eca40 + (longlong)iVar12 * 4) * 0x54 + 8 +
                         DAT_1407ec8a8),puVar5);
  cVar3 = FUN_14028a190(*(undefined8 *)
                         ((longlong)*(int *)(DAT_1407eca40 + (longlong)iVar19 * 4) * 0x54 + 8 +
                         DAT_1407ec8a8),puVar5);
  if (cVar2 == '\0') {
    if (cVar3 == '\0') goto LAB_14028b1ae;
  }
  else if (cVar3 == '\0') {
    iVar19 = iVar12;
  }
  else if (iVar12 < iVar19) {
    iVar19 = iVar12;
  }
  goto LAB_14028adc1;
LAB_14028ad50:
  do {
    iVar19 = 1;
    pppppppcVar10 = pppppppcVar18;
    for (pcVar16 = *(char **)((longlong)*piVar11 * 0x54 + 0x28 + DAT_1407ec8a8);
        pcVar16 != *(char **)((longlong)*piVar11 * 0x54 + 8 + DAT_1407ec8a8); pcVar16 = pcVar16 + -1
        ) {
      if (pppppppcVar10 == pppppppcVar6) goto LAB_14028ad94;
      if (*(char *)pppppppcVar10 < *pcVar16) goto LAB_14028ad94;
      if (*pcVar16 < *(char *)pppppppcVar10) goto LAB_14028ad92;
      pppppppcVar10 = (char *******)((longlong)pppppppcVar10 + -1);
      iVar19 = iVar19 + 1;
    }
    if (pppppppcVar10 != pppppppcVar6) {
LAB_14028ad92:
      iVar19 = -iVar19;
LAB_14028ad94:
      if (iVar19 != 0) break;
    }
    lVar14 = *(longlong *)((longlong)*piVar11 * 0x54 + 0x3c + DAT_1407ec8a8);
    if (lVar9 < lVar14) {
      lVar9 = lVar14;
      iVar4 = iVar12;
    }
    iVar12 = iVar12 + -1;
    piVar11 = piVar11 + -1;
  } while (0 < iVar12);
LAB_14028adbe:
  iVar19 = iVar4 + 1;
LAB_14028adc1:
  if (iVar19 != -1) {
    lVar9 = param_2[2];
    if (0x7fffffffffffffffU - lVar9 < (ulonglong)param_3[2]) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_140 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      local_140 = (undefined8 *)*param_2;
    }
    puVar5 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar5 = (undefined8 *)*param_3;
    }
    local_78 = (char *******)0x0;
    uStack_70 = 0;
    uVar15 = param_3[2] + lVar9;
    if (0xf < uVar15) {
      local_138 = uVar15 | 0xf;
      if (local_138 < 0x8000000000000000) {
        if (local_138 < 0x16) {
          local_138 = 0x16;
        }
      }
      else {
        local_138 = 0x7fffffffffffffff;
      }
      pppppppcVar7 = (char *******)FUN_14001ae20(local_138 + 1);
      local_78 = pppppppcVar7;
    }
    uStack_60 = local_138;
    local_68 = uVar15;
    FUN_1405f3b80(pppppppcVar7,local_140,lVar9);
    FUN_1405f3b80((char *)((longlong)pppppppcVar7 + lVar9),puVar5);
    *(char *)((longlong)pppppppcVar7 + uVar15) = '\0';
    if (0xf < uStack_108) {
      if ((0xfff < uStack_108 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
      goto LAB_14028b241;
      thunk_FUN_14014aa00();
    }
    uStack_118 = uStack_70;
    local_110 = local_68;
    local_120 = local_78;
    uStack_108 = uStack_60;
    pppppppcVar7 = (char *******)&local_120;
    if (0xf < uStack_60) {
      pppppppcVar7 = local_78;
    }
    if ((local_68 < DAT_140d94560) ||
       ((DAT_140d94560 != 0 &&
        ((pppppppcVar6 = (char *******)((longlong)pppppppcVar7 + local_68),
         pppppppcVar18 = (char *******)thunk_FUN_1400a3b40(pppppppcVar7,pppppppcVar6),
         pppppppcVar18 == pppppppcVar6 || (pppppppcVar18 != pppppppcVar7)))))) {
      lVar9 = 0;
    }
    else {
      lVar9 = DAT_140d946d0;
    }
    local_f8[1] = 0;
    local_f8[2] = 0;
    local_f8[3] = 0xf;
    local_f8[0] = 0;
    local_f8[5] = 0;
    local_f8[6] = 0;
    local_f8[7] = 0xf;
    local_f8[4] = 0;
    local_f8[9] = 0;
    local_f8[10] = 0;
    local_f8[0xb] = 0xf;
    local_f8[8] = 0;
    if (iVar19 < DAT_1407ec8a0) {
      lVar14 = (longlong)iVar19 * 4;
      do {
        puVar5 = param_3;
        if (0xf < (ulonglong)param_3[3]) {
          puVar5 = (undefined8 *)*param_3;
        }
        cVar2 = FUN_14028a190(*(undefined8 *)
                               ((longlong)*(int *)(lVar14 + DAT_1407eca40) * 0x54 + 8 +
                               DAT_1407ec8a8),puVar5);
        if (cVar2 == '\0') break;
        pppppppcVar7 = (char *******)&local_120;
        if (0xf < uStack_108) {
          pppppppcVar7 = local_120;
        }
        cVar2 = FUN_14028a190(*(undefined8 *)
                               ((longlong)*(int *)(lVar14 + DAT_1407eca40) * 0x54 + 8 +
                               DAT_1407ec8a8),pppppppcVar7);
        if (cVar2 != '\0') {
          lVar17 = -1;
          do {
            lVar17 = lVar17 + 1;
          } while (*(char *)(*(longlong *)
                              ((longlong)*(int *)(lVar14 + DAT_1407eca40) * 0x54 + 8 + DAT_1407ec8a8
                              ) + lVar17) != '\0');
          FUN_140019160(local_f8 + 8);
          lVar1 = local_128;
          local_f8[0xc] =
               *(longlong *)
                ((longlong)*(int *)(lVar14 + DAT_1407eca40) * 0x54 + 0x3c + DAT_1407ec8a8) + lVar9;
          lVar17 = *(longlong *)(local_128 + 8);
          if (lVar17 == *(longlong *)(local_128 + 0x10)) {
            FUN_1400424f0(local_128,lVar17);
          }
          else {
            FUN_14001a730(lVar17,local_f8);
            FUN_14001a730(lVar17 + 0x20,local_f8 + 4);
            FUN_14001a730(lVar17 + 0x40,local_f8 + 8);
            *(ulonglong *)(lVar17 + 0x60) = local_f8[0xc];
            *(undefined8 *)(lVar17 + 0x68) = local_90;
            *(undefined4 *)(lVar17 + 0x70) = local_88;
            *(longlong *)(lVar1 + 8) = *(longlong *)(lVar1 + 8) + 0x78;
          }
        }
        iVar19 = iVar19 + 1;
        lVar14 = lVar14 + 4;
      } while (iVar19 < DAT_1407ec8a0);
    }
    if (0xf < local_f8[0xb]) {
      if ((0xfff < local_f8[0xb] + 1) && (0x1f < (local_f8[8] - *(longlong *)(local_f8[8] - 8)) - 8)
         ) goto LAB_14028b241;
      thunk_FUN_14014aa00();
    }
    local_f8[10] = 0;
    local_f8[0xb] = 0xf;
    local_f8[8] = local_f8[8] & 0xffffffffffffff00;
    if (0xf < local_f8[7]) {
      if ((0xfff < local_f8[7] + 1) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] - 8)) - 8))
      goto LAB_14028b241;
      thunk_FUN_14014aa00();
    }
    local_f8[6] = 0;
    local_f8[7] = 0xf;
    local_f8[4] = local_f8[4] & 0xffffffffffffff00;
    if (0xf < local_f8[3]) {
      if ((0xfff < local_f8[3] + 1) && (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8))
      {
LAB_14028b241:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_f8[2] = 0;
    local_f8[3] = 0xf;
    local_f8[0] = local_f8[0] & 0xffffffffffffff00;
  }
LAB_14028b1ae:
  if (0xf < uStack_108) {
    if ((0xfff < uStack_108 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_120 + (-8 - (longlong)local_120[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14028b260  FUN_14028b260  size=595 */

/* [analysis] engine; 595 bytes, 176 instrs, 32 branches; callers: 0, callees: 1 */

int FUN_14028b260(undefined8 param_1,char *param_2,undefined8 param_3)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  ulonglong uVar15;
  
  if ((DAT_1407ec8a0 < 1) || (plVar1 = (longlong *)(param_2 + 0x10), *plVar1 == 0)) {
    return -1;
  }
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(char **)param_2;
  }
  pcVar13 = param_2 + *plVar1 + -1;
  uVar15 = (ulonglong)(DAT_1407ec8a0 - 1);
  iVar14 = 0;
  while( true ) {
    iVar4 = ((int)uVar15 + iVar14) / 2;
    iVar5 = 1;
    lVar10 = (longlong)*(int *)(DAT_1407eca40 + (longlong)iVar4 * 4) * 0x54 + DAT_1407ec8a8;
    pcVar8 = *(char **)(lVar10 + 0x28);
    pcVar6 = pcVar13;
    for (pcVar12 = pcVar8; pcVar12 != *(char **)(lVar10 + 8); pcVar12 = pcVar12 + -1) {
      if (pcVar6 == param_2) goto LAB_14028b31e;
      if (*pcVar6 < *pcVar12) goto LAB_14028b31e;
      if (*pcVar12 < *pcVar6) goto LAB_14028b31c;
      pcVar6 = pcVar6 + -1;
      iVar5 = iVar5 + 1;
    }
    if (pcVar6 == param_2) break;
LAB_14028b31c:
    iVar5 = -iVar5;
LAB_14028b31e:
    if (iVar5 == 0) break;
    iVar5 = 1;
    pcVar6 = pcVar13;
    for (; pcVar8 != *(char **)(lVar10 + 8); pcVar8 = pcVar8 + -1) {
      if (pcVar6 == param_2) goto LAB_14028b35b;
      if (*pcVar6 < *pcVar8) goto LAB_14028b35b;
      if (*pcVar8 < *pcVar6) goto LAB_14028b355;
      pcVar6 = pcVar6 + -1;
      iVar5 = iVar5 + 1;
    }
    if (pcVar6 == param_2) {
      iVar5 = 0;
    }
    else {
LAB_14028b355:
      iVar5 = -iVar5;
    }
LAB_14028b35b:
    if (iVar5 < 1) {
      iVar14 = iVar4;
      iVar4 = (int)uVar15;
    }
    uVar15 = (ulonglong)iVar4;
    if (iVar4 - iVar14 < 2) {
      cVar2 = FUN_14028a190(*(undefined8 *)
                             ((longlong)*(int *)(DAT_1407eca40 + uVar15 * 4) * 0x54 + 8 +
                             DAT_1407ec8a8),param_3);
      cVar3 = FUN_14028a190(*(undefined8 *)
                             ((longlong)*(int *)(DAT_1407eca40 + (longlong)iVar14 * 4) * 0x54 + 8 +
                             DAT_1407ec8a8),param_3);
      if (cVar2 == '\0') {
        if (cVar3 == '\0') {
          return -1;
        }
        return iVar14;
      }
      if (cVar3 == '\0') {
        return iVar4;
      }
      if (iVar4 < iVar14) {
        iVar14 = iVar4;
      }
      return iVar14;
    }
  }
  iVar14 = iVar4 + -1;
  if (0 < iVar14) {
    piVar11 = (int *)(DAT_1407eca40 + (longlong)iVar14 * 4);
    lVar10 = *(longlong *)(lVar10 + 0x3c);
    do {
      iVar5 = 1;
      lVar9 = (longlong)*piVar11 * 0x54 + DAT_1407ec8a8;
      pcVar6 = pcVar13;
      for (pcVar8 = *(char **)(lVar9 + 0x28); pcVar8 != *(char **)(lVar9 + 8); pcVar8 = pcVar8 + -1)
      {
        if (pcVar6 == param_2) goto LAB_14028b477;
        if (*pcVar6 < *pcVar8) goto LAB_14028b477;
        if (*pcVar8 < *pcVar6) goto LAB_14028b475;
        pcVar6 = pcVar6 + -1;
        iVar5 = iVar5 + 1;
      }
      if (pcVar6 != param_2) {
LAB_14028b475:
        iVar5 = -iVar5;
LAB_14028b477:
        if (iVar5 != 0) break;
      }
      lVar7 = *(longlong *)(lVar9 + 0x3c);
      iVar5 = iVar14;
      if (*(longlong *)(lVar9 + 0x3c) <= lVar10) {
        lVar7 = lVar10;
        iVar5 = iVar4;
      }
      iVar4 = iVar5;
      iVar14 = iVar14 + -1;
      piVar11 = piVar11 + -1;
      lVar10 = lVar7;
    } while (0 < iVar14);
  }
  return iVar4 + 1;
}



/* 14028b4c0  FUN_14028b4c0  size=472 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 472 bytes, 137 instrs, 23 branches; callers: 2, callees: 0 */

void FUN_14028b4c0(undefined8 param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  char *pcVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  uint local_res10;
  
  uVar7 = (ulonglong)(int)param_2;
  uVar14 = uVar7;
  lVar15 = DAT_1407eca40;
  lVar16 = DAT_1407ec8a8;
  local_res10 = param_2;
  do {
    lVar17 = (longlong)param_3;
    uVar13 = uVar7 & 0xffffffff;
    iVar4 = (int)uVar7 + param_3;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    lVar8 = (longlong)*(int *)(lVar15 + (longlong)(iVar4 >> 1) * 4) * 0x54;
    pcVar2 = *(char **)(lVar8 + 0x28 + lVar16);
    pcVar3 = *(char **)(lVar8 + 8 + lVar16);
    iVar4 = param_3;
LAB_14028b530:
    do {
      iVar1 = *(int *)(lVar15 + uVar14 * 4);
      lVar8 = uVar14 * 4;
      iVar5 = 1;
      uVar12 = (uint)uVar13;
      pcVar9 = pcVar2;
      for (pcVar11 = *(char **)((longlong)iVar1 * 0x54 + 0x28 + lVar16);
          pcVar11 != *(char **)((longlong)iVar1 * 0x54 + 8 + lVar16); pcVar11 = pcVar11 + -1) {
        if (pcVar9 == pcVar3) goto LAB_14028b584;
        if (*pcVar9 < *pcVar11) goto LAB_14028b584;
        if (*pcVar11 < *pcVar9) goto LAB_14028b582;
        pcVar9 = pcVar9 + -1;
        iVar5 = iVar5 + 1;
      }
      if (pcVar9 != pcVar3) {
LAB_14028b582:
        iVar5 = -iVar5;
LAB_14028b584:
        if (iVar5 < 0) {
          uVar13 = (ulonglong)(uVar12 + 1);
          uVar14 = uVar14 + 1;
          goto LAB_14028b530;
        }
      }
      while( true ) {
        iVar5 = *(int *)(lVar15 + lVar17 * 4);
        iVar6 = 1;
        lVar10 = (longlong)iVar5 * 0x54;
        pcVar9 = pcVar2;
        for (pcVar11 = *(char **)(lVar10 + 0x28 + lVar16);
            pcVar11 != *(char **)(lVar10 + 8 + lVar16); pcVar11 = pcVar11 + -1) {
          if (pcVar9 == pcVar3) goto LAB_14028b5e4;
          if (*pcVar9 < *pcVar11) goto LAB_14028b5e4;
          if (*pcVar11 < *pcVar9) goto LAB_14028b5e2;
          pcVar9 = pcVar9 + -1;
          iVar6 = iVar6 + 1;
        }
        if (pcVar9 == pcVar3) break;
LAB_14028b5e2:
        iVar6 = -iVar6;
LAB_14028b5e4:
        if (iVar6 < 1) break;
        iVar4 = iVar4 + -1;
        lVar17 = lVar17 + -1;
      }
      if (iVar4 < (int)uVar12) break;
      iVar4 = iVar4 + -1;
      uVar12 = uVar12 + 1;
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 1;
      _DAT_141a0c558 = iVar1;
      *(int *)(lVar15 + lVar8) = iVar5;
      *(int *)(DAT_1407eca40 + lVar17 * 4) = iVar1;
      lVar17 = lVar17 + -1;
      lVar15 = DAT_1407eca40;
      lVar16 = DAT_1407ec8a8;
    } while ((int)uVar12 <= iVar4);
    if ((int)local_res10 < iVar4) {
      FUN_14028b4c0(&DAT_1407ec890,local_res10,iVar4);
      lVar15 = DAT_1407eca40;
      lVar16 = DAT_1407ec8a8;
    }
    if (param_3 <= (int)uVar12) {
      return;
    }
    uVar7 = (ulonglong)uVar12;
    local_res10 = uVar12;
  } while( true );
}



/* 14028b6d0  FUN_14028b6d0  size=1223 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1223 bytes, 294 instrs, 31 branches; api: FUN_14014aa00; callers: 6, callees:
   8 */

undefined8 FUN_14028b6d0(int *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auStackY_108 [32];
  int local_d8;
  longlong local_d0;
  undefined8 ****local_c8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_108;
  lVar5 = param_2[2];
  uVar13 = lVar5 - 1;
  local_90 = (undefined8 ****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_98 = param_3;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (uVar13 < 0x10) {
    uStack_78 = 0xf;
    local_80 = uVar13;
    FUN_1405f3b80(&local_90,(longlong)param_2 + 1,uVar13);
    *(undefined1 *)((longlong)&local_98 + lVar5 + 7) = 0;
    local_c8 = local_90;
    uVar13 = local_80;
    uVar14 = uStack_78;
  }
  else {
    uVar14 = uVar13 | 0xf;
    if (uVar14 < 0x8000000000000000) {
      if (uVar14 < 0x16) {
        uVar14 = 0x16;
      }
    }
    else {
      uVar14 = 0x7fffffffffffffff;
    }
    local_c8 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
    local_90 = local_c8;
    local_80 = uVar13;
    uStack_78 = uVar14;
    FUN_1405f3b80(local_c8,(longlong)param_2 + 1,uVar13);
    *(undefined1 *)((longlong)local_c8 + uVar13) = 0;
  }
  if (param_4 == -1) {
    param_4 = *param_1 + -1;
  }
  lVar5 = DAT_140d946e8 - DAT_140d946e0 >> 5;
  param_4 = param_4 * (int)lVar5;
  iVar12 = 0;
  if (lVar5 != 0) {
    lVar5 = (longlong)param_4 << 6;
    do {
      *(longlong *)(lVar5 + 0x30 + *(longlong *)(param_1 + 0x14)) = DAT_140d946d8;
      *(longlong *)(lVar5 + 0x38 + *(longlong *)(param_1 + 0x14)) = DAT_140d946d8;
      iVar12 = iVar12 + 1;
      lVar5 = lVar5 + 0x40;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(DAT_140d946e8 - DAT_140d946e0 >> 5));
  }
  local_b0 = DAT_140d946d8;
  local_d8 = -1;
  iVar12 = 0;
  if (DAT_140d946e8 - DAT_140d946e0 >> 5 != 0) {
    local_a8 = 0;
    local_d0 = (longlong)param_4 << 6;
    do {
      lVar5 = *(longlong *)(param_1 + 0x14);
      plVar11 = (longlong *)(local_a8 + DAT_140d946e0);
      lVar2 = plVar11[2];
      if (0x7fffffffffffffffU - lVar2 < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (0xf < (ulonglong)plVar11[3]) {
        plVar11 = (longlong *)*plVar11;
      }
      ppppuVar6 = &local_90;
      if (0xf < uVar14) {
        ppppuVar6 = local_c8;
      }
      local_70 = (undefined8 ****)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      uVar1 = uVar13 + lVar2;
      uVar9 = 0xf;
      ppppuVar7 = &local_70;
      if (0xf < uVar1) {
        uVar9 = uVar1 | 0xf;
        if (uVar9 < 0x8000000000000000) {
          if (uVar9 < 0x16) {
            uVar9 = 0x16;
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
        }
        ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
        local_70 = ppppuVar7;
      }
      local_60 = uVar1;
      uStack_58 = uVar9;
      FUN_1405f3b80(ppppuVar7,plVar11,lVar2);
      FUN_1405f3b80(lVar2 + (longlong)ppppuVar7,ppppuVar6,uVar13);
      *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
      cVar4 = FUN_14028bbb0(param_1,&local_70,(longlong)(iVar12 + param_4) * 0x40 + lVar5);
      if (0xf < uStack_58) {
        if ((0xfff < uStack_58 + 1) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      puVar3 = local_98;
      if ((cVar4 != '\0') &&
         (lVar5 = *(longlong *)(local_d0 + 0x30 + *(longlong *)(param_1 + 0x14)), local_b0 < lVar5))
      {
        local_d8 = iVar12;
        local_b0 = lVar5;
      }
      iVar12 = iVar12 + 1;
      local_d0 = local_d0 + 0x40;
      local_a8 = local_a8 + 0x20;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(DAT_140d946e8 - DAT_140d946e0 >> 5));
    if (local_d8 != -1) {
      lVar5 = (longlong)(param_4 + local_d8) * 0x40;
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x14) + lVar5);
      if (local_98 != puVar8) {
        if (0xf < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_140019160(local_98,puVar8);
      }
      puVar3[4] = *(undefined8 *)(*(longlong *)(param_1 + 0x14) + 0x20 + lVar5);
      puVar3[5] = *(undefined8 *)(*(longlong *)(param_1 + 0x14) + 0x28 + lVar5);
      puVar3[6] = *(undefined8 *)(*(longlong *)(param_1 + 0x14) + 0x30 + lVar5);
      puVar3[7] = *(undefined8 *)(*(longlong *)(param_1 + 0x14) + 0x38 + lVar5);
      uVar10 = 1;
      goto LAB_14028bafc;
    }
  }
  uVar10 = 0;
LAB_14028bafc:
  if (0xf < uVar14) {
    if ((0xfff < uVar14 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar10;
}



/* 14028bbb0  FUN_14028bbb0  size=2490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 2490 bytes, 640 instrs, 87 branches; api: FindFirstFileA
   (KERNEL32.DLL), FUN_14014aa00, FindNextFileA (KERNEL32.DLL), FindClose (KERNEL32.DLL); callers:
   7, callees: 16 */

undefined8 FUN_14028bbb0(longlong param_1,undefined8 *****param_2,undefined8 *****param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  longlong lVar6;
  byte *****pppppbVar7;
  HANDLE hFindFile;
  longlong lVar8;
  longlong *plVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 *****pppppuVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 ****ppppuVar16;
  ulonglong uVar17;
  bool bVar18;
  undefined1 auStackY_2e8 [32];
  int local_2b8;
  undefined8 ****local_2b0;
  undefined8 ****local_290;
  undefined8 *****local_280;
  longlong lStack_278;
  longlong local_270;
  ulonglong uStack_268;
  undefined8 *****local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  ulonglong local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  ulonglong local_230;
  ulonglong uStack_228;
  longlong local_218;
  longlong local_208 [5];
  undefined8 ****local_1e0;
  byte *****local_1d0 [2];
  longlong local_1c0;
  ulonglong local_1b8;
  _WIN32_FIND_DATAA local_1a8;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_2e8;
  FUN_140297ed0(local_1d0);
  lVar6 = FUN_1400420a0(param_2,&DAT_140d94550);
  lVar14 = 0;
  if (lVar6 == 0) {
    lVar14 = DAT_140d946d0;
  }
  pppppbVar7 = (byte *****)local_1d0;
  if (0xf < local_1b8) {
    pppppbVar7 = local_1d0[0];
  }
  if (local_1c0 == 1) {
    if (*(byte *)pppppbVar7 == 0x2a) {
      uVar2 = 0;
    }
    else {
      uVar2 = -(uint)(*(byte *)pppppbVar7 < 0x2a) | 1;
    }
    bVar18 = uVar2 == 0;
  }
  else {
    bVar18 = false;
  }
  if (!bVar18) {
    pppppuVar12 = param_2;
    if ((undefined8 ****)0xf < param_2[3]) {
      pppppuVar12 = (undefined8 *****)*param_2;
    }
    if ((*(int *)(param_1 + 4) == 0) || (*(char *)(param_1 + 0x40) == '\0')) {
      iVar3 = -1;
LAB_14028c297:
      lVar6 = (longlong)iVar3;
      ppppuVar11 = DAT_140d946d8;
      if (-1 < iVar3) goto LAB_14028c2aa;
      local_2b0 = DAT_140d946d8;
    }
    else {
      uVar2 = FUN_14028d110(param_1,pppppuVar12);
      plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1a8) + (ulonglong)uVar2 * 8);
      iVar3 = -1;
      if (plVar9 == (longlong *)0x0) goto LAB_14028c297;
      ppppuVar11 = DAT_140d946d8;
      do {
        iVar5 = FUN_140144590(pppppuVar12,plVar9[1]);
        if ((iVar5 == 0) &&
           ((longlong)ppppuVar11 < (longlong)*(undefined8 *****)((longlong)plVar9 + 0x3c))) {
          iVar3 = *(int *)((longlong)plVar9 + 0x34);
          ppppuVar11 = *(undefined8 *****)((longlong)plVar9 + 0x3c);
        }
        plVar9 = (longlong *)*plVar9;
      } while (plVar9 != (longlong *)0x0);
      if (iVar3 < 0) goto LAB_14028c297;
      lVar6 = (longlong)iVar3;
      ppppuVar11 = (undefined8 ****)
                   (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3c + lVar6 * 0x54) + lVar14);
LAB_14028c2aa:
      local_2b0 = *(undefined8 *****)(*(longlong *)(param_1 + 0x18) + 0x3c + lVar6 * 0x54);
    }
    lVar6 = -1;
    pppppuVar12 = param_2;
    if ((undefined8 ****)0xf < param_2[3]) {
      pppppuVar12 = (undefined8 *****)*param_2;
    }
    iVar5 = FUN_14013fdb4(pppppuVar12,local_208);
    if (iVar5 == 0) {
      ppppuVar16 = (undefined8 ****)(lVar14 + (longlong)local_1e0);
      ppppuVar10 = local_1e0;
    }
    else {
      ppppuVar16 = DAT_140d946d8;
      ppppuVar10 = DAT_140d946d8;
    }
    if ((ppppuVar11 == DAT_140d946d8) && (ppppuVar16 == DAT_140d946d8)) {
      if (param_3 != param_2) {
        if ((undefined8 ****)0xf < param_2[3]) {
          param_2 = (undefined8 *****)*param_2;
        }
        FUN_140019160(param_3,param_2);
      }
      param_3[4] = (undefined8 ****)0x0;
      param_3[5] = (undefined8 ****)0x0;
      param_3[6] = DAT_140d946d8;
      uVar13 = 0;
      param_3[7] = DAT_140d946d8;
    }
    else if ((longlong)ppppuVar16 < (longlong)ppppuVar11) {
      lVar14 = (longlong)iVar3 * 0x54;
      local_208[0] = 0;
      local_208[1] = 0;
      local_208[2] = 0;
      local_208[3] = 0;
      do {
        lVar6 = lVar6 + 1;
      } while (*(char *)(*(longlong *)(lVar14 + 0x10 + *(longlong *)(param_1 + 0x18)) + lVar6) !=
               '\0');
      FUN_14001ae90(local_208);
      FUN_14001b050(param_3,local_208);
      if (0xf < (ulonglong)local_208[3]) {
        if ((0xfff < local_208[3] + 1U) &&
           (0x1f < (local_208[0] - *(longlong *)(local_208[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      param_3[4] = (undefined8 ****)
                   ((ulonglong)*(uint *)(lVar14 + 0x30 + *(longlong *)(param_1 + 0x18)) * 0x40 +
                   *(longlong *)(param_1 + 8));
      param_3[5] = (undefined8 ****)(*(longlong *)(param_1 + 0x18) + lVar14);
      param_3[6] = ppppuVar11;
      uVar13 = 1;
      param_3[7] = local_2b0;
    }
    else {
      if (param_3 != param_2) {
        if ((undefined8 ****)0xf < param_2[3]) {
          param_2 = (undefined8 *****)*param_2;
        }
        FUN_140019160(param_3,param_2);
      }
      param_3[4] = (undefined8 ****)0x0;
      param_3[5] = (undefined8 ****)0x0;
      param_3[6] = ppppuVar16;
      param_3[7] = ppppuVar10;
      uVar13 = 1;
    }
    goto LAB_14028c446;
  }
  pppppuVar12 = param_2;
  if ((undefined8 ****)0xf < param_2[3]) {
    pppppuVar12 = (undefined8 *****)*param_2;
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(char *)(param_1 + 0x40) == '\0')) {
    local_2b8 = -1;
LAB_14028bd59:
    local_290 = DAT_140d946d8;
    local_2b0 = DAT_140d946d8;
  }
  else {
    uVar2 = FUN_14028d110(param_1,pppppuVar12);
    plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1a8) + (ulonglong)uVar2 * 8);
    if (plVar9 == (longlong *)0x0) {
      local_2b8 = -1;
      goto LAB_14028bd59;
    }
    local_2b8 = -1;
    ppppuVar11 = DAT_140d946d8;
    do {
      iVar3 = FUN_140141e80(pppppuVar12);
      if ((iVar3 == 0) &&
         ((longlong)ppppuVar11 < (longlong)*(undefined8 *****)((longlong)plVar9 + 0x3c))) {
        local_2b8 = *(int *)((longlong)plVar9 + 0x34);
        ppppuVar11 = *(undefined8 *****)((longlong)plVar9 + 0x3c);
      }
      plVar9 = (longlong *)*plVar9;
    } while (plVar9 != (longlong *)0x0);
    if (local_2b8 < 0) goto LAB_14028bd59;
    local_2b0 = *(undefined8 *****)
                 ((longlong)local_2b8 * 0x54 + 0x3c + *(longlong *)(param_1 + 0x18));
    local_290 = (undefined8 ****)
                (lVar14 + *(longlong *)
                           ((longlong)local_2b8 * 0x54 + 0x3c + *(longlong *)(param_1 + 0x18)));
  }
  ppppuVar11 = DAT_140d946d8;
  lVar6 = -1;
  FUN_140289eb0(local_208,param_2);
  lStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0xf;
  local_280 = (undefined8 *****)0x0;
  uStack_258 = 0;
  local_250 = 0;
  local_248 = 0xf;
  local_260 = (undefined8 *****)0x0;
  pppppuVar12 = param_2;
  if ((undefined8 ****)0xf < param_2[3]) {
    pppppuVar12 = (undefined8 *****)*param_2;
  }
  hFindFile = FindFirstFileA((LPCSTR)pppppuVar12,&local_1a8);
  uVar17 = 0xf;
  ppppuVar16 = ppppuVar11;
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if (((byte)local_1a8.dwFileAttributes & 0x10) == 0) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        uVar17 = 0xffffffffffffffff;
        do {
          uVar15 = uVar17;
          uVar17 = uVar15 + 1;
        } while (local_1a8.cFileName[uVar15 + 1] != '\0');
        if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (uVar17 < 0x10) {
          uStack_228 = 0xf;
          local_230 = uVar17;
          FUN_1405f3b80(&local_240,local_1a8.cFileName,uVar17);
          *(undefined1 *)((longlong)local_208 + (uVar15 - 0x37)) = 0;
        }
        else {
          uVar15 = uVar17 | 0xf;
          if (uVar15 < 0x8000000000000000) {
            if (uVar15 < 0x16) {
              uVar15 = 0x16;
            }
          }
          else {
            uVar15 = 0x7fffffffffffffff;
          }
          lVar8 = FUN_14001ae20(uVar15 + 1);
          local_240 = lVar8;
          local_230 = uVar17;
          uStack_228 = uVar15;
          FUN_1405f3b80(lVar8,local_1a8.cFileName,uVar17);
          *(undefined1 *)(lVar8 + uVar17) = 0;
        }
        plVar9 = (longlong *)FUN_140019750(&local_240,0);
        pppppuVar12 = (undefined8 *****)*plVar9;
        lVar8 = plVar9[1];
        lVar1 = plVar9[2];
        uVar17 = plVar9[3];
        plVar9[2] = 0;
        plVar9[3] = 0xf;
        *(undefined1 *)plVar9 = 0;
        if (0xf < uStack_268) {
          if ((0xfff < uStack_268 + 1) &&
             (0x1f < (ulonglong)((longlong)local_280 + (-8 - (longlong)local_280[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_280 = pppppuVar12;
        lStack_278 = lVar8;
        local_270 = lVar1;
        uStack_268 = uVar17;
        if (0xf < uStack_228) {
          if ((0xfff < uStack_228 + 1) && (0x1f < (local_240 - *(longlong *)(local_240 + -8)) - 8U))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        pppppuVar12 = &local_280;
        if (0xf < uStack_268) {
          pppppuVar12 = local_280;
        }
        iVar3 = FUN_14013fdb4(pppppuVar12,&local_240);
        if (iVar3 == 0) {
          ppppuVar10 = (undefined8 ****)(local_218 + lVar14);
        }
        else {
          ppppuVar10 = DAT_140d946d8;
        }
        if ((longlong)ppppuVar16 < (longlong)ppppuVar10) {
          pppppuVar12 = &local_280;
          if (0xf < uStack_268) {
            pppppuVar12 = local_280;
          }
          FUN_140019160(&local_260,pppppuVar12);
          ppppuVar16 = ppppuVar10;
        }
      }
      BVar4 = FindNextFileA(hFindFile,&local_1a8);
    } while (BVar4 != 0);
    FindClose(hFindFile);
    uVar17 = local_248;
  }
  if ((local_290 == DAT_140d946d8) && (ppppuVar16 == DAT_140d946d8)) {
    if (param_3 != param_2) {
      if ((undefined8 ****)0xf < param_2[3]) {
        param_2 = (undefined8 *****)*param_2;
      }
      FUN_140019160(param_3,param_2);
    }
    param_3[4] = (undefined8 ****)0x0;
    param_3[5] = (undefined8 ****)0x0;
    param_3[6] = DAT_140d946d8;
    uVar13 = 0;
    ppppuVar11 = DAT_140d946d8;
  }
  else {
    if ((longlong)ppppuVar16 < (longlong)local_290) {
      lVar14 = (longlong)local_2b8 * 0x54;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      do {
        lVar6 = lVar6 + 1;
      } while (*(char *)(*(longlong *)(lVar14 + 0x10 + *(longlong *)(param_1 + 0x18)) + lVar6) !=
               '\0');
      FUN_14001ae90(&local_240);
      FUN_14001b050(param_3,&local_240);
      if (0xf < uStack_228) {
        if ((0xfff < uStack_228 + 1) && (0x1f < (local_240 - *(longlong *)(local_240 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      param_3[4] = (undefined8 ****)
                   ((ulonglong)*(uint *)(*(longlong *)(param_1 + 0x18) + 0x30 + lVar14) * 0x40 +
                   *(longlong *)(param_1 + 8));
      param_3[5] = (undefined8 ****)(*(longlong *)(param_1 + 0x18) + lVar14);
      param_3[6] = local_290;
      ppppuVar11 = local_2b0;
    }
    else {
      if ((undefined8 ******)param_3 != &local_260) {
        pppppuVar12 = &local_260;
        if (0xf < uVar17) {
          pppppuVar12 = local_260;
        }
        FUN_140019160(param_3,pppppuVar12);
        uVar17 = local_248;
      }
      param_3[4] = (undefined8 ****)0x0;
      param_3[5] = (undefined8 ****)0x0;
      param_3[6] = ppppuVar16;
    }
    uVar13 = 1;
  }
  param_3[7] = ppppuVar11;
  if (0xf < uVar17) {
    if ((0xfff < uVar17 + 1) &&
       (0x1f < (ulonglong)((longlong)local_260 + (-8 - (longlong)local_260[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_268) {
    if ((0xfff < uStack_268 + 1) &&
       (0x1f < (ulonglong)((longlong)local_280 + (-8 - (longlong)local_280[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_270 = 0;
  uStack_268 = 0xf;
  local_280 = (undefined8 *****)((ulonglong)local_280 & 0xffffffffffffff00);
  if (0xf < (ulonglong)local_208[3]) {
    if ((0xfff < local_208[3] + 1U) &&
       (0x1f < (local_208[0] - *(longlong *)(local_208[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_14028c446:
  if (0xf < local_1b8) {
    if ((0xfff < local_1b8 + 1) &&
       ((byte *)0x1f < (byte *)((longlong)local_1d0[0] + (-8 - (longlong)local_1d0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar13;
}



/* 14028c580  FUN_14028c580  size=173 */

/* [analysis] engine; 173 bytes, 49 instrs, 6 branches; callers: 0, callees: 2 */

undefined4 FUN_14028c580(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 0x40) != '\0')) {
    uVar1 = FUN_14028d110();
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x1a8) + (ulonglong)uVar1 * 8);
    if (plVar3 != (longlong *)0x0) {
      uVar5 = 0xffffffff;
      lVar4 = DAT_140d946d8;
      do {
        iVar2 = FUN_140141e80(param_2,plVar3[1],plVar3[4] - plVar3[1]);
        if ((iVar2 == 0) && (lVar4 < *(longlong *)((longlong)plVar3 + 0x3c))) {
          uVar5 = *(undefined4 *)((longlong)plVar3 + 0x34);
          lVar4 = *(longlong *)((longlong)plVar3 + 0x3c);
        }
        plVar3 = (longlong *)*plVar3;
      } while (plVar3 != (longlong *)0x0);
      return uVar5;
    }
  }
  return 0xffffffff;
}



/* 14028c640  FUN_14028c640  size=166 */

/* [analysis] engine; 166 bytes, 47 instrs, 6 branches; callers: 0, callees: 2 */

undefined4 FUN_14028c640(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 0x40) != '\0')) {
    uVar1 = FUN_14028d110();
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x1a8) + (ulonglong)uVar1 * 8);
    if (plVar3 != (longlong *)0x0) {
      uVar5 = 0xffffffff;
      lVar4 = DAT_140d946d8;
      do {
        iVar2 = FUN_140144590(param_2,plVar3[1]);
        if ((iVar2 == 0) && (lVar4 < *(longlong *)((longlong)plVar3 + 0x3c))) {
          uVar5 = *(undefined4 *)((longlong)plVar3 + 0x34);
          lVar4 = *(longlong *)((longlong)plVar3 + 0x3c);
        }
        plVar3 = (longlong *)*plVar3;
      } while (plVar3 != (longlong *)0x0);
      return uVar5;
    }
  }
  return 0xffffffff;
}



/* 14028c6f0  FUN_14028c6f0  size=495 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 495 bytes, 118 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

bool FUN_14028c6f0(undefined8 param_1,int param_2,uint *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 auStackY_98 [32];
  longlong local_60 [2];
  int local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar6 = (longlong)param_2 * 0x40 + DAT_1407ec898;
  FUN_140289eb0(local_60,lVar6);
  iVar4 = 0;
  if (0 < *(int *)(lVar6 + 0x28)) {
    do {
      lVar2 = DAT_1407ec8a8;
      lVar5 = (ulonglong)*param_3 * 0x54;
      puVar7 = (undefined8 *)(DAT_1407eca78 + (ulonglong)*param_3 * 0x20);
      *(undefined8 *)(lVar5 + 0x4c + DAT_1407ec8a8) = puVar7[2];
      *(int *)(lVar5 + 0x30 + lVar2) = param_2;
      *(longlong *)(lVar5 + 8 + lVar2) = *param_4;
      *param_4 = *param_4 + (longlong)local_50;
      *(longlong *)(lVar5 + 0x10 + lVar2) = *param_4;
      *param_4 = *param_4 + (ulonglong)*(uint *)(puVar7 + 3) + 1;
      lVar3 = FUN_14012b4b0(*(undefined8 *)(lVar5 + 0x10 + lVar2),0x2f);
      if (lVar3 == 0) {
        lVar3 = *(longlong *)(lVar5 + 0x10 + lVar2);
      }
      else {
        lVar3 = lVar3 + 1;
      }
      *(longlong *)(lVar5 + 0x18 + lVar2) = lVar3;
      lVar3 = FUN_14012b4b0(*(undefined8 *)(lVar5 + 0x10 + lVar2),0x2e);
      *(longlong *)(lVar5 + 0x20 + lVar2) = lVar3;
      if (lVar3 == 0) {
        lVar3 = *param_4 + -1;
      }
      else {
        lVar3 = lVar3 + 1;
      }
      iVar4 = iVar4 + 1;
      *(longlong *)(lVar5 + 0x20 + lVar2) = lVar3;
      *(longlong *)(lVar5 + 0x28 + lVar2) = *param_4 + -2;
      *(undefined8 *)(lVar5 + 0x3c + lVar2) = *puVar7;
      *(undefined8 *)(lVar5 + 0x44 + lVar2) = puVar7[1];
      *(uint *)(lVar5 + 0x34 + lVar2) = *param_3;
      *(undefined4 *)(lVar5 + 0x38 + lVar2) = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined8 *)(lVar5 + lVar2) = 0;
      *param_3 = *param_3 + 1;
    } while (iVar4 < *(int *)(lVar6 + 0x28));
  }
  iVar1 = *(int *)(lVar6 + 0x30);
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return iVar4 == iVar1;
}



/* 14028c8f0  FUN_14028c8f0  size=583 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 583 bytes, 146 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

bool FUN_14028c8f0(undefined8 param_1,int param_2,uint *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  char ****ppppcVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  int iVar11;
  longlong lVar12;
  undefined1 auStackY_98 [32];
  char ****local_60 [2];
  int local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar12 = (longlong)param_2 * 0x40 + DAT_1407ec898;
  FUN_140289eb0(local_60,lVar12);
  iVar11 = 0;
  if (0 < *(int *)(lVar12 + 0x28)) {
    do {
      uVar8 = (ulonglong)*param_3;
      puVar10 = (undefined8 *)(uVar8 * 0x54 + DAT_1407ec8a8);
      puVar1 = (undefined8 *)(DAT_1407ec918 + uVar8 * 0x24);
      *(undefined8 *)((longlong)puVar10 + 0x4c) =
           *(undefined8 *)(DAT_1407ec918 + 0x10 + uVar8 * 0x24);
      *(int *)(puVar10 + 6) = param_2;
      puVar10[1] = *param_4;
      pcVar9 = (char *)*param_4;
      ppppcVar5 = (char ****)local_60;
      if (0xf < local_48) {
        ppppcVar5 = local_60[0];
      }
      do {
        cVar3 = *(char *)ppppcVar5;
        *pcVar9 = cVar3;
        pcVar9 = pcVar9 + 1;
        ppppcVar5 = (char ****)((longlong)ppppcVar5 + 1);
      } while (cVar3 != '\0');
      *param_4 = *param_4 + (longlong)local_50;
      puVar10[2] = *param_4;
      puVar6 = &DAT_1407ec8f8;
      if (0xf < DAT_1407ec910) {
        puVar6 = DAT_1407ec8f8;
      }
      FUN_1405f3b80(*param_4,(ulonglong)*(uint *)(puVar1 + 3) + (longlong)puVar6,
                    *(undefined4 *)((longlong)puVar1 + 0x1c));
      *param_4 = *param_4 + (ulonglong)*(uint *)((longlong)puVar1 + 0x1c);
      *(undefined1 *)*param_4 = 0;
      *param_4 = *param_4 + 1;
      lVar7 = FUN_14012b4b0(puVar10[2],0x2f);
      if (lVar7 == 0) {
        lVar7 = puVar10[2];
      }
      else {
        lVar7 = lVar7 + 1;
      }
      puVar10[3] = lVar7;
      lVar7 = FUN_14012b4b0(puVar10[2],0x2e);
      puVar10[4] = lVar7;
      if (lVar7 == 0) {
        lVar7 = *param_4 + -1;
      }
      else {
        lVar7 = lVar7 + 1;
      }
      puVar10[4] = lVar7;
      puVar10[5] = *param_4 + -2;
      *(undefined8 *)((longlong)puVar10 + 0x3c) = *puVar1;
      *(undefined8 *)((longlong)puVar10 + 0x44) = puVar1[1];
      *(uint *)((longlong)puVar10 + 0x34) = *param_3;
      uVar4 = FUN_14028d110(&DAT_1407ec890,puVar10[1]);
      iVar11 = iVar11 + 1;
      *(undefined4 *)(puVar10 + 7) = uVar4;
      *(undefined4 *)(puVar1 + 4) = uVar4;
      *puVar10 = 0;
      *param_3 = *param_3 + 1;
    } while (iVar11 < *(int *)(lVar12 + 0x28));
  }
  iVar2 = *(int *)(lVar12 + 0x30);
  if (0xf < local_48) {
    ppppcVar5 = local_60[0];
    if ((0xfff < local_48 + 1) &&
       (ppppcVar5 = (char ****)local_60[0][-1],
       (char *)0x1f < (char *)((longlong)local_60[0] + (-8 - (longlong)ppppcVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppcVar5);
  }
  return iVar11 == iVar2;
}



/* 14028cb40  FUN_14028cb40  size=44 */

/* [analysis] engine; 44 bytes, 12 instrs, 1 branches; text: "Loading "%s": %i folders, %i files ";
   callers: 0, callees: 1 */

undefined1 FUN_14028cb40(undefined8 param_1,undefined8 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(param_2 + 6);
  piVar2 = (int *)(param_2 + 5);
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14029dec0("Loading \"%s\":\t%i folders, %i files\n",param_2,*piVar1 - *piVar2);
  return 1;
}



/* 14028cb80  FUN_14028cb80  size=982 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 982 bytes, 242 instrs, 24 branches; api: Ordinal_61 (ZLIBWAPI.DLL),
   Ordinal_63 (ZLIBWAPI.DLL), Ordinal_65 (ZLIBWAPI.DLL), Ordinal_64 (ZLIBWAPI.DLL), Ordinal_100
   (ZLIBWAPI.DLL), FUN_14013ff28, Ordinal_66 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "LOADING PAK FILES:  "%S"" "Loading "%s":" " ERROR: End of list of file " " ERROR: Bad parameter
   " " ERROR: Bad zip file " " ERROR: Internal zip error "; callers: 1, callees: 8 */

ulonglong FUN_14028cb80(undefined8 param_1,undefined8 *param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 auStackY_148 [32];
  undefined1 local_108 [8];
  byte local_100;
  uint local_ec;
  int local_e8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  int iStack_a0;
  int iStack_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  longlong local_68 [2];
  int local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_148;
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING PAK FILES:  \"%S\"",puVar7);
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  FUN_14029dec0("Loading \"%s\":",puVar7);
  *(undefined4 *)(param_2 + 5) = 0;
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  uVar5 = Ordinal_61(puVar7);
  *(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8) = uVar5;
  iVar4 = Ordinal_63(*(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8),param_2 + 6);
  if (iVar4 == 0) {
    FUN_140289eb0(local_68,param_2);
    uVar8 = 0;
    *param_4 = 0;
    Ordinal_65(*(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8));
    if (*(int *)(param_2 + 6) != 0) {
      do {
        iVar4 = Ordinal_64(*(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8),
                           local_108,&DAT_1407ec930);
        if (iVar4 != 0) break;
        if ((local_e8 != 0) && ((&DAT_1407ec930)[local_e8 - 1] != '/')) {
          if ((local_100 & 1) != 0) {
            *(uint *)((longlong)param_2 + 0x2c) = *(uint *)((longlong)param_2 + 0x2c) | 1;
          }
          Ordinal_100(*(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8),&local_a8);
          iStack_a0 = *param_3;
          iStack_9c = local_e8;
          local_7c = (int)((ulonglong)local_c0 >> 0x20) + -0x76c;
          local_80 = (undefined4)local_c0;
          local_84 = (undefined4)((ulonglong)local_c8 >> 0x20);
          local_88 = (undefined4)local_c8;
          local_8c = (undefined4)((ulonglong)local_d0 >> 0x20);
          local_90 = (undefined4)local_d0;
          local_b8 = thunk_FUN_14013ff28(&local_90);
          puVar3 = DAT_1407ec920;
          if (local_b8 == -1) {
            local_b8 = 0;
          }
          uStack_b0 = (ulonglong)local_ec;
          if (DAT_1407ec920 == DAT_1407ec928) {
            FUN_140042300(&DAT_1407ec918,DAT_1407ec920,&local_b8);
          }
          else {
            local_b8._4_4_ = (undefined4)((ulonglong)local_b8 >> 0x20);
            *DAT_1407ec920 = (undefined4)local_b8;
            puVar3[1] = local_b8._4_4_;
            puVar3[2] = local_ec;
            puVar3[3] = 0;
            *(undefined8 *)(puVar3 + 4) = local_a8;
            *(ulonglong *)(puVar3 + 6) = CONCAT44(iStack_9c,iStack_a0);
            puVar3[8] = local_98;
            DAT_1407ec920 = DAT_1407ec920 + 9;
          }
          lVar9 = -1;
          do {
            pcVar1 = &DAT_1407ec931 + lVar9;
            lVar9 = lVar9 + 1;
          } while (*pcVar1 != '\0');
          FUN_14001a5f0(&DAT_1407ec8f8);
          *param_3 = *param_3 + local_e8;
          *param_4 = *param_4 + local_e8 + 1 + local_58;
          *(int *)(param_2 + 5) = *(int *)(param_2 + 5) + 1;
        }
        Ordinal_66(*(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8));
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_2 + 6));
    }
    Ordinal_62(*(undefined8 *)(param_2[7] + (ulonglong)(DAT_1407ec890 - 1) * 8));
    FUN_14029dac0("\t%i folders, %i files\n",*(int *)(param_2 + 6) - *(int *)(param_2 + 5));
    uVar2 = *(uint *)(param_2 + 6);
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar6 = (ulonglong)(uVar8 == uVar2);
  }
  else {
    switch(iVar4) {
    case -0x69:
      uVar6 = FUN_14029dac0("\tERROR: Bad CRC\n");
      uVar6 = uVar6 & 0xffffffffffffff00;
      break;
    case -0x68:
      uVar6 = FUN_14029dac0("\tERROR: Internal zip error\n");
      uVar6 = uVar6 & 0xffffffffffffff00;
      break;
    case -0x67:
      uVar6 = FUN_14029dac0("\tERROR: Bad zip file\n");
      uVar6 = uVar6 & 0xffffffffffffff00;
      break;
    case -0x66:
      uVar6 = FUN_14029dac0("\tERROR: Bad parameter\n");
      uVar6 = uVar6 & 0xffffffffffffff00;
      break;
    default:
      uVar6 = FUN_14029dac0("\tERROR: Error code %i\n",iVar4);
      uVar6 = uVar6 & 0xffffffffffffff00;
      break;
    case -100:
      uVar6 = FUN_14029dac0("\tERROR: End of list of file\n");
      uVar6 = uVar6 & 0xffffffffffffff00;
    }
  }
  return uVar6;
}



/* 14028d110  FUN_14028d110  size=141 */

/* [analysis] engine; 141 bytes, 42 instrs, 3 branches; callers: 5, callees: 0 */

uint FUN_14028d110(longlong param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  cVar3 = *param_2;
  uVar4 = 0;
  if (cVar3 != '\0') {
    iVar5 = 0x77;
    do {
      cVar2 = cVar3 + ' ';
      if (0x19 < (byte)(cVar3 + 0xbfU)) {
        cVar2 = cVar3;
      }
      if (cVar2 == '.') break;
      cVar3 = param_2[1];
      if (cVar2 == '\\') {
        cVar2 = '/';
      }
      param_2 = param_2 + 1;
      iVar1 = cVar2 * iVar5;
      iVar5 = iVar5 + 1;
      uVar4 = uVar4 + iVar1;
    } while (cVar3 != '\0');
  }
  return ((uVar4 >> 10 ^ uVar4) >> 10 ^ uVar4) & *(int *)(param_1 + 0x1a0) - 1U;
}



/* 14028d1b0  FUN_14028d1b0  size=103 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 103 bytes, 27 instrs, 0 branches; api: FUN_14013ff28; callers: 0, callees: 1
    */

longlong FUN_14028d1b0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  local_24 = param_2[5] + -0x76c;
  local_28 = param_2[4];
  local_2c = param_2[3];
  local_30 = param_2[2];
  local_34 = param_2[1];
  local_38 = *param_2;
  lVar1 = thunk_FUN_14013ff28(&local_38);
  if (lVar1 == -1) {
    lVar1 = 0;
  }
  return lVar1;
}



/* 14028d220  FUN_14028d220  size=2168 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 2168 bytes, 545 instrs, 92 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "Loading "%s" " "seFileManager::LoadDataFromCache(): Can't allocate memory " "Invalid file
   version, rebuilding "; callers: 1, callees: 9 */

ulonglong FUN_14028d220(void)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  int iVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  char *pcVar18;
  int iVar19;
  undefined1 auStack_d8 [32];
  int local_b8;
  int local_b4;
  int local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  FILE *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_d8;
  puVar12 = &DAT_1407ec8b0;
  if (0xf < DAT_1407ec8c8) {
    puVar12 = DAT_1407ec8b0;
  }
  uVar9 = FUN_14013f204(puVar12,0);
  if ((int)uVar9 == -1) {
    return uVar9 & 0xffffffffffffff00;
  }
  puVar12 = &DAT_1407ec8b0;
  if (0xf < DAT_1407ec8c8) {
    puVar12 = DAT_1407ec8b0;
  }
  FUN_14029dec0("Loading \"%s\"\n",puVar12);
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  local_88 = 0;
  local_78 = (FILE *)0x0;
  local_70 = DAT_140d946d8;
  local_68 = DAT_140d946d8;
  local_50 = 0;
  local_48 = 0x27ff;
  local_40 = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  cVar7 = FUN_1402974f0(&local_a8,&DAT_1407ec8b0,&DAT_14067ff88,0);
  if (cVar7 == '\0') {
    iVar8 = (int)local_88;
    goto LAB_14028d9dd;
  }
  local_b8 = 0;
  if ((int)local_88 == 0) {
LAB_14028d93e:
    FUN_14029dec0("Invalid file version, rebuilding\n");
LAB_14028d94a:
    iVar13 = (int)local_88;
LAB_14028d94d:
    iVar8 = 0;
    if (iVar13 != 0) {
      if (local_50 != 0) {
        thunk_FUN_14014aa00();
        iVar13 = (int)local_88;
      }
      local_50 = 0;
      local_48 = local_48 & 0xffffffff;
      uVar9 = local_60 >> 0x20;
      local_60 = local_60 & 0xffffffff00000000;
      if (iVar13 == 2) {
        if ((local_58 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar9 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8))
          ;
          local_58 = 0;
          local_88 = local_88 & 0xffffffff00000000;
          local_78 = (FILE *)0x0;
          iVar8 = 0;
          goto LAB_14028d9dd;
        }
      }
      else {
LAB_14028d9bf:
        local_50 = 0;
        if (iVar13 == 1) {
          FUN_1401405fc(local_78);
        }
      }
LAB_14028d9ca:
      local_58 = 0;
      local_88 = local_88 & 0xffffffff00000000;
      local_78 = (FILE *)0x0;
      iVar8 = 0;
    }
  }
  else {
    if ((int)local_88 == 2) {
      Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                 &local_b8,4);
    }
    else {
      if ((int)local_88 != 1) goto LAB_14028d93e;
      fread(&local_b8,4,1,local_78);
    }
    if (local_b8 != 0x3df) goto LAB_14028d93e;
    local_b4 = 0;
    iVar13 = (int)local_88;
    if ((int)local_88 != 0) {
      if ((int)local_88 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                   &local_b4,4);
      }
      else {
        if ((int)local_88 != 1) goto LAB_14028d3bc;
        fread(&local_b4,4,1,local_78);
      }
      iVar13 = (int)local_88;
    }
LAB_14028d3bc:
    if (local_b4 != DAT_1407ec894) {
      iVar8 = 0;
      if (iVar13 == 0) goto LAB_14028d9dd;
      if (local_50 != 0) {
        thunk_FUN_14014aa00();
        iVar13 = (int)local_88;
      }
      local_50 = 0;
      local_48 = local_48 & 0xffffffff;
      uVar9 = local_60 >> 0x20;
      local_60 = local_60 & 0xffffffff00000000;
      if (iVar13 == 2) {
        if ((local_58 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar9 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8))
          ;
          local_58 = 0;
          local_88 = local_88 & 0xffffffff00000000;
          local_78 = (FILE *)0x0;
          iVar8 = 0;
          goto LAB_14028d9dd;
        }
        goto LAB_14028d9ca;
      }
      goto LAB_14028d9bf;
    }
    if (iVar13 != 0) {
      if (iVar13 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                   &DAT_1407ec8a0,4);
LAB_14028d49a:
        iVar13 = (int)local_88;
      }
      else if (iVar13 == 1) {
        fread(&DAT_1407ec8a0,4,1,local_78);
        goto LAB_14028d49a;
      }
      if (iVar13 != 0) {
        if (iVar13 == 2) {
          Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                     &DAT_1407ec8e8,4);
        }
        else if (iVar13 == 1) {
          fread(&DAT_1407ec8e8,4,1,local_78);
        }
      }
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (longlong)DAT_1407ec894;
    uVar10 = SUB168(ZEXT816(0x118) * auVar2,0);
    if (SUB168(ZEXT816(0x118) * auVar2,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    DAT_1407eca70 = (void *)FUN_1400ca748(uVar10,&PTR_14062d8a0);
    if (DAT_1407eca70 != (void *)0x0) {
      iVar13 = (int)local_88;
      if ((int)local_88 != 0) {
        if ((int)local_88 == 2) {
          Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                     DAT_1407eca70,(longlong)DAT_1407ec894 * 0x118 & 0xffffffff);
        }
        else {
          if ((int)local_88 != 1) goto LAB_14028d608;
          fread(DAT_1407eca70,(longlong)DAT_1407ec894 * 0x118,1,local_78);
        }
        iVar13 = (int)local_88;
      }
LAB_14028d608:
      bVar5 = false;
      iVar8 = 0;
      local_b0 = 0;
      iVar19 = 0;
      bVar6 = false;
      if (0 < DAT_1407ec894) {
        do {
          uVar9 = 0;
          bVar6 = bVar5;
          if (bVar5) break;
          if (0 < (int)DAT_1407eca48) {
            pcVar18 = (char *)((longlong)iVar19 * 0x118 + (longlong)DAT_1407eca70);
            lVar17 = 0;
            uVar16 = uVar9;
            do {
              lVar14 = (longlong)(int)uVar16 * 0x78 + 0x40 + DAT_1407eca50;
              if (0xf < *(ulonglong *)(DAT_1407eca50 + 0x58 + lVar17)) {
                lVar14 = *(longlong *)(DAT_1407eca50 + 0x40 + lVar17);
              }
              pcVar11 = pcVar18;
              do {
                cVar7 = *pcVar11;
                cVar1 = pcVar11[lVar14 - (longlong)pcVar18];
                if (cVar7 != cVar1) break;
                pcVar11 = pcVar11 + 1;
              } while (cVar1 != '\0');
              if (cVar7 == cVar1) {
                local_b0 = local_b0 + 1;
                iVar8 = local_b0;
                if (*(longlong *)(uVar9 * 0x118 + 0x100 + (longlong)DAT_1407eca70) !=
                    *(longlong *)(uVar9 * 0x78 + 0x60 + DAT_1407eca50)) {
                  bVar5 = true;
                }
                break;
              }
              uVar15 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar15;
              uVar9 = uVar9 + 1;
              lVar17 = lVar17 + 0x78;
              iVar8 = local_b0;
            } while ((int)uVar15 < (int)DAT_1407eca48);
          }
          iVar19 = iVar19 + 1;
          bVar6 = bVar5;
        } while (iVar19 < DAT_1407ec894);
      }
      if ((DAT_1407ec894 == iVar8) && (!bVar6)) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (longlong)DAT_1407ec8a0;
        uVar10 = SUB168(ZEXT816(0x20) * auVar3,0);
        if (SUB168(ZEXT816(0x20) * auVar3,8) != 0) {
          uVar10 = 0xffffffffffffffff;
        }
        DAT_1407eca78 = (void *)FUN_1400ca748(uVar10,&PTR_14062d8a0);
        DAT_1407ec8f0 = (void *)FUN_1400ca748(DAT_1407ec8e8,&PTR_14062d8a0);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = (longlong)DAT_1407ec8a0;
        uVar10 = SUB168(ZEXT816(4) * auVar4,0);
        if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
          uVar10 = 0xffffffffffffffff;
        }
        DAT_1407eca40 = (void *)FUN_1400ca748(uVar10,&PTR_14062d8a0);
        if ((((DAT_1407eca70 != (void *)0x0) && (DAT_1407eca78 != (void *)0x0)) &&
            (DAT_1407ec8f0 != (void *)0x0)) && (DAT_1407eca40 != (void *)0x0)) {
          iVar8 = (int)local_88;
          if ((int)local_88 != 0) {
            if ((int)local_88 == 2) {
              Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                         DAT_1407eca78,(longlong)DAT_1407ec8a0 << 5 & 0xffffffff);
            }
            else {
              if ((int)local_88 != 1) goto LAB_14028d80d;
              fread(DAT_1407eca78,(longlong)DAT_1407ec8a0 << 5,1,local_78);
            }
            iVar8 = (int)local_88;
          }
LAB_14028d80d:
          if (iVar8 != 0) {
            if (iVar8 == 2) {
              Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                         DAT_1407ec8f0);
            }
            else {
              if (iVar8 != 1) goto LAB_14028d859;
              fread(DAT_1407ec8f0,(ulonglong)DAT_1407ec8e8,1,local_78);
            }
            iVar8 = (int)local_88;
          }
LAB_14028d859:
          if (iVar8 != 0) {
            if (iVar8 == 2) {
              Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                         DAT_1407eca40,(longlong)DAT_1407ec8a0 << 2 & 0xffffffff);
LAB_14028d8ad:
              iVar8 = (int)local_88;
            }
            else if (iVar8 == 1) {
              fread(DAT_1407eca40,(longlong)DAT_1407ec8a0 << 2,1,local_78);
              goto LAB_14028d8ad;
            }
            if (iVar8 != 0) {
              if (local_50 != 0) {
                thunk_FUN_14014aa00();
                iVar8 = (int)local_88;
              }
              local_50 = 0;
              local_48 = local_48 & 0xffffffff;
              uVar9 = local_60 >> 0x20;
              local_60 = local_60 & 0xffffffff00000000;
              if (iVar8 == 2) {
                if ((local_58 != 0) &&
                   (iVar8 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar9 * 8))
                   , iVar8 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
                }
              }
              else if (iVar8 == 1) {
                FUN_1401405fc(local_78);
              }
              local_58 = 0;
              local_88 = local_88 & 0xffffffff00000000;
              local_78 = (FILE *)0x0;
            }
          }
          iVar8 = 0;
          uVar9 = 1;
          goto LAB_14028d9df;
        }
        FUN_14029dca0("seFileManager::LoadDataFromCache(): Can\'t allocate memory\n");
        goto LAB_14028d94a;
      }
      goto LAB_14028d94d;
    }
    FUN_14029dca0("seFileManager::LoadDataFromCache(): Can\'t allocate memory\n");
    iVar8 = 0;
    if ((int)local_88 != 0) {
      iVar13 = (int)local_88;
      if (local_50 != 0) {
        thunk_FUN_14014aa00();
        iVar13 = (int)local_88;
      }
      local_50 = 0;
      local_48 = local_48 & 0xffffffff;
      uVar9 = local_60 >> 0x20;
      local_60 = local_60 & 0xffffffff00000000;
      if (iVar13 != 2) goto LAB_14028d9bf;
      if ((local_58 == 0) ||
         (iVar8 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar9 * 8)),
         iVar8 != 0)) goto LAB_14028d9ca;
      Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
      local_58 = 0;
      local_88 = local_88 & 0xffffffff00000000;
      local_78 = (FILE *)0x0;
      iVar8 = 0;
    }
  }
LAB_14028d9dd:
  uVar9 = 0;
LAB_14028d9df:
  if ((iVar8 != 0) && (iVar8 != 0)) {
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
      iVar8 = (int)local_88;
    }
    local_50 = 0;
    local_48 = local_48 & 0xffffffff;
    uVar16 = local_60 >> 0x20;
    local_60 = local_60 & 0xffffffff00000000;
    if (iVar8 == 2) {
      if ((local_58 != 0) &&
         (iVar8 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar16 * 8)),
         iVar8 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
      }
    }
    else if (iVar8 == 1) {
      FUN_1401405fc(local_78);
    }
    local_58 = 0;
    local_88 = local_88 & 0xffffffff00000000;
    local_78 = (FILE *)0x0;
  }
  FUN_14001b7b0(&local_a8);
  return uVar9;
}



/* 14028daa0  FUN_14028daa0  size=1409 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1409 bytes, 316 instrs, 43 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "seFileManager::SaveDataToCache(): Can't create
   the file "%s" " "seFileManager::SaveDataToCache(): Can't allocate memory "; callers: 1, callees:
   9 */

undefined8 FUN_14028daa0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  longlong local_38;
  longlong local_30;
  ulonglong local_28;
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_a8;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  local_68 = 0;
  local_58 = 0;
  local_50 = DAT_140d946d8;
  local_48 = DAT_140d946d8;
  local_30 = 0;
  local_28 = 0x27ff;
  local_20 = 0xffffffff;
  local_40 = 0;
  local_38 = 0;
  cVar4 = FUN_1402974f0(&local_88,&DAT_1407ec8b0,&DAT_140683370,0);
  if (cVar4 == '\0') {
    puVar7 = &DAT_1407ec8b0;
    if (0xf < DAT_1407ec8c8) {
      puVar7 = DAT_1407ec8b0;
    }
    FUN_14029dca0("seFileManager::SaveDataToCache(): Can\'t create the file \"%s\"\n",puVar7);
  }
  else {
    if (DAT_1407eca70 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_1407eca78 != 0) {
      thunk_FUN_14014aa00();
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_1407ec894;
    uVar6 = SUB168(ZEXT816(0x118) * auVar1,0);
    if (SUB168(ZEXT816(0x118) * auVar1,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    DAT_1407eca70 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (longlong)DAT_1407ec8a0;
    uVar6 = SUB168(ZEXT816(0x20) * auVar2,0);
    if (SUB168(ZEXT816(0x20) * auVar2,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    DAT_1407eca78 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    if ((DAT_1407eca70 != 0) && (DAT_1407eca78 != 0)) {
      FUN_1405f43a0(DAT_1407eca70,0,(longlong)DAT_1407ec894 * 0x118);
      iVar5 = 0;
      if (0 < DAT_1407ec894) {
        lVar9 = 0;
        lVar8 = 0;
        do {
          plVar10 = (longlong *)(DAT_1407ec898 + lVar8);
          if (0xf < *(ulonglong *)(DAT_1407ec898 + 0x18 + lVar8)) {
            plVar10 = (longlong *)*plVar10;
          }
          FUN_140135a40(DAT_1407eca70 + lVar9,0x100,plVar10);
          *(undefined8 *)(lVar9 + 0x100 + DAT_1407eca70) =
               *(undefined8 *)(lVar8 + 0x20 + DAT_1407ec898);
          *(undefined4 *)(lVar9 + 0x108 + DAT_1407eca70) =
               *(undefined4 *)(lVar8 + 0x28 + DAT_1407ec898);
          *(undefined4 *)(lVar9 + 0x10c + DAT_1407eca70) =
               *(undefined4 *)(lVar8 + 0x2c + DAT_1407ec898);
          *(undefined8 *)(lVar9 + 0x110 + DAT_1407eca70) =
               *(undefined8 *)(lVar8 + 0x30 + DAT_1407ec898);
          iVar5 = iVar5 + 1;
          lVar8 = lVar8 + 0x40;
          lVar9 = lVar9 + 0x118;
        } while (iVar5 < DAT_1407ec894);
      }
      iVar5 = 0;
      if (0 < DAT_1407ec8a0) {
        lVar9 = 0;
        lVar8 = 0;
        do {
          *(undefined8 *)(lVar9 + DAT_1407eca78) = *(undefined8 *)(lVar8 + DAT_1407ec918);
          *(undefined8 *)(lVar9 + 8 + DAT_1407eca78) = *(undefined8 *)(lVar8 + 8 + DAT_1407ec918);
          *(undefined8 *)(lVar9 + 0x10 + DAT_1407eca78) =
               *(undefined8 *)(lVar8 + 0x10 + DAT_1407ec918);
          *(undefined4 *)(lVar9 + 0x18 + DAT_1407eca78) =
               *(undefined4 *)(lVar8 + 0x1c + DAT_1407ec918);
          *(undefined4 *)(lVar9 + 0x1c + DAT_1407eca78) =
               *(undefined4 *)(lVar8 + 0x20 + DAT_1407ec918);
          iVar5 = iVar5 + 1;
          lVar8 = lVar8 + 0x24;
          lVar9 = lVar9 + 0x20;
        } while (iVar5 < DAT_1407ec8a0);
      }
      if ((int)local_68 != 0) {
        if ((int)local_68 == 1) {
          FUN_140141128(&DAT_140677628,4,1,local_58);
        }
        if ((int)local_68 != 0) {
          iVar5 = (int)local_68;
          if ((int)local_68 == 1) {
            FUN_140141128(&DAT_1407ec894,4,1,local_58);
            iVar5 = (int)local_68;
          }
          if (iVar5 != 0) {
            if (iVar5 == 1) {
              FUN_140141128(&DAT_1407ec8a0,4,1,local_58);
              iVar5 = (int)local_68;
            }
            if (iVar5 != 0) {
              if (iVar5 == 1) {
                FUN_140141128(&DAT_1407ec8e8,4,1,local_58);
                iVar5 = (int)local_68;
              }
              if (iVar5 != 0) {
                if (iVar5 == 1) {
                  FUN_140141128(DAT_1407eca70,(longlong)DAT_1407ec894 * 0x118,1,local_58);
                  iVar5 = (int)local_68;
                }
                if (iVar5 != 0) {
                  if (iVar5 == 1) {
                    FUN_140141128(DAT_1407eca78,(longlong)DAT_1407ec8a0 << 5,1,local_58);
                    iVar5 = (int)local_68;
                  }
                  if (iVar5 != 0) {
                    if (iVar5 == 1) {
                      FUN_140141128(DAT_1407ec8f0,DAT_1407ec8e8,1,local_58);
                      iVar5 = (int)local_68;
                    }
                    if (iVar5 != 0) {
                      if (iVar5 == 1) {
                        FUN_140141128(DAT_1407eca40,(longlong)DAT_1407ec8a0 << 2,1,local_58);
                        iVar5 = (int)local_68;
                      }
                      if (iVar5 != 0) {
                        if (local_30 != 0) {
                          thunk_FUN_14014aa00();
                          iVar5 = (int)local_68;
                        }
                        local_30 = 0;
                        local_28 = local_28 & 0xffffffff;
                        uVar3 = local_40 >> 0x20;
                        local_40 = local_40 & 0xffffffff00000000;
                        if (iVar5 == 2) {
                          if (local_38 != 0) {
                            iVar5 = Ordinal_72(*(undefined8 *)
                                                (*(longlong *)(local_38 + 0x38) +
                                                (longlong)(int)uVar3 * 8));
                            if (iVar5 == 0) {
                              Ordinal_62(*(undefined8 *)
                                          (*(longlong *)(local_38 + 0x38) +
                                          (longlong)local_40._4_4_ * 8));
                            }
                          }
                        }
                        else if (iVar5 == 1) {
                          FUN_1401405fc(local_58);
                        }
                        local_38 = 0;
                        local_68 = local_68 & 0xffffffff00000000;
                        local_58 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar5 = 0;
      uVar6 = 1;
      goto LAB_14028df6c;
    }
    FUN_14029dca0("seFileManager::SaveDataToCache(): Can\'t allocate memory\n");
  }
  uVar6 = 0;
  iVar5 = (int)local_68;
LAB_14028df6c:
  if ((iVar5 != 0) && (iVar5 != 0)) {
    if (local_30 != 0) {
      thunk_FUN_14014aa00();
      iVar5 = (int)local_68;
    }
    local_30 = 0;
    local_28 = local_28 & 0xffffffff;
    uVar3 = local_40 >> 0x20;
    local_40 = local_40 & 0xffffffff00000000;
    if (iVar5 == 2) {
      if (local_38 != 0) {
        iVar5 = Ordinal_72(*(undefined8 *)
                            (*(longlong *)(local_38 + 0x38) + (longlong)(int)uVar3 * 8));
        if (iVar5 == 0) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_38 + 0x38) + (longlong)local_40._4_4_ * 8))
          ;
        }
      }
    }
    else if (iVar5 == 1) {
      FUN_1401405fc(local_58);
    }
    local_38 = 0;
    local_68 = local_68 & 0xffffffff00000000;
    local_58 = 0;
  }
  FUN_14001b7b0(&local_88);
  return uVar6;
}



/* 14028e030  FUN_14028e030  size=3228 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3228 bytes, 734 instrs, 77 branches; api: FUN_14014aa00; text: "LOADING PAK
   FILES:  Searching..." "Scanning pak files " "LOADING PAK FILES:  Scanning..." "Loading "%s": %i
   folders, %i files " "Change in pak files detected - rebuilding the file system cache " "Total: %i
   files in %i paks "; callers: 1, callees: 22 */

void FUN_14028e030(void)

{
  __uint64 *p_Var1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  longlong *plVar8;
  char cVar9;
  undefined8 *******pppppppuVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  undefined8 uVar13;
  uint uVar14;
  longlong *plVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong *puVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 uVar24;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_d8 [32];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 *******local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING PAK FILES:  Searching...");
  FUN_14029dec0("Scanning pak files\n");
  uStack_90 = 0;
  local_88 = 5;
  uStack_80 = 0xf;
  local_98 = (undefined8 *******)0x6b61702e2a;
  _DAT_1407eca68 = 0x1b;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = 0;
  FUN_1402910f0(&DAT_1407eca48,&DAT_140d94798);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_90 = 0;
  local_88 = 5;
  uStack_80 = 0xf;
  local_98 = (undefined8 *******)0x6b61702e2a;
  _DAT_1407eca68 = 0x1b;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = 0;
  FUN_1402910f0(&DAT_1407eca48,&DAT_140d947b8);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar16 = 0;
  do {
    uStack_90 = 0;
    local_88 = 5;
    uStack_80 = 0xf;
    local_98 = (undefined8 *******)0x6b61702e2a;
    _DAT_1407eca68 = 0x1b;
    FUN_14028f8e0(&DAT_1407eca48,&DAT_140d94550 + (longlong)iVar16 * 4);
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar16 = iVar16 + 1;
  } while (iVar16 < 3);
  iVar16 = 0;
  if ((DAT_1407fb898 - DAT_1407fb890) / 0x58 != 0) {
    lVar22 = 0;
    do {
      uStack_70 = 0;
      local_68 = 5;
      uStack_60 = 0xf;
      local_78 = 0x6b61702e2a;
      puVar19 = (undefined8 *)(DAT_1407fb890 + 0x20 + lVar22);
      lVar23 = puVar19[2];
      if (lVar23 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (0xf < (ulonglong)puVar19[3]) {
        puVar19 = (undefined8 *)*puVar19;
      }
      local_98 = (undefined8 *******)0x0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      uVar11 = lVar23 + 1;
      uVar17 = 0xf;
      pppppppuVar10 = &local_98;
      if (0xf < uVar11) {
        uVar17 = uVar11 | 0xf;
        if (uVar17 < 0x8000000000000000) {
          if (uVar17 < 0x16) {
            uVar17 = 0x16;
          }
        }
        else {
          uVar17 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar17 + 1);
        local_98 = pppppppuVar10;
      }
      local_88 = uVar11;
      uStack_80 = uVar17;
      FUN_1405f3b80(pppppppuVar10,puVar19,lVar23);
      *(undefined1 *)((longlong)pppppppuVar10 + lVar23) = 0x2f;
      *(undefined1 *)((longlong)pppppppuVar10 + uVar11) = 0;
      _DAT_1407eca68 = 0x1b;
      FUN_14028f8e0(&DAT_1407eca48,&local_98);
      if (0xf < uStack_80) {
        if ((0xfff < uStack_80 + 1) &&
           (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_88 = 0;
      uStack_80 = 0xf;
      local_98 = (undefined8 *******)((ulonglong)local_98 & 0xffffffffffffff00);
      if (0xf < uStack_60) {
        if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar16 = iVar16 + 1;
      lVar22 = lVar22 + 0x58;
    } while ((ulonglong)(longlong)iVar16 < (ulonglong)((DAT_1407fb898 - DAT_1407fb890) / 0x58));
  }
  FUN_14028f490(&DAT_1407eca48);
  if ((int)DAT_1407eca48 == 0) {
    return;
  }
  DAT_1407ec890 = DAT_141a07504 + 1;
  DAT_1407ec894 = (int)DAT_1407eca48;
  if (DAT_1407ec8e0 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1407ec8e0 + -8);
    _eh_vector_destructor_iterator_(DAT_1407ec8e0,0x40,*p_Var1,thunk_FUN_14001b7b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x40 + 8);
  }
  uVar17 = (DAT_140d946e8 - DAT_140d946e0 >> 5) * (ulonglong)DAT_1407ec890;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar17;
  uVar11 = SUB168(ZEXT816(0x40) * auVar3,0);
  if (SUB168(ZEXT816(0x40) * auVar3,8) != 0) {
    uVar11 = 0xffffffffffffffff;
  }
  lVar22 = uVar11 + 8;
  if (0xfffffffffffffff7 < uVar11) {
    lVar22 = -1;
  }
  puVar12 = (ulonglong *)FUN_1400ca748(lVar22,&PTR_14062d8a0);
  if (puVar12 == (ulonglong *)0x0) {
    puVar12 = (ulonglong *)0x0;
  }
  else {
    *puVar12 = uVar17;
    puVar12 = puVar12 + 1;
    _eh_vector_constructor_iterator_(puVar12,0x40,uVar17,FUN_14001b4b0,thunk_FUN_14001b7b0);
  }
  uVar17 = (ulonglong)DAT_1407ec894;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar17;
  uVar11 = SUB168(ZEXT816(0x40) * auVar4,0);
  if (SUB168(ZEXT816(0x40) * auVar4,8) != 0) {
    uVar11 = 0xffffffffffffffff;
  }
  lVar22 = uVar11 + 8;
  if (0xfffffffffffffff7 < uVar11) {
    lVar22 = -1;
  }
  DAT_1407ec8e0 = puVar12;
  puVar12 = (ulonglong *)FUN_1400ca748(lVar22,&PTR_14062d8a0);
  if (puVar12 == (ulonglong *)0x0) {
    puVar12 = (ulonglong *)0x0;
  }
  else {
    *puVar12 = uVar17;
    puVar12 = puVar12 + 1;
    _eh_vector_constructor_iterator_(puVar12,0x40,uVar17,FUN_14001b4b0,thunk_FUN_14001b7b0);
  }
  auVar3 = ZEXT816(8) * ZEXT416(DAT_1407ec894 * DAT_1407ec890);
  uVar13 = auVar3._0_8_;
  if (auVar3._8_8_ != 0) {
    uVar13 = 0xffffffffffffffff;
  }
  DAT_1407ec898 = puVar12;
  DAT_1407ec8d8 = FUN_1400ca748(uVar13,&PTR_14062d8a0);
  if ((DAT_1407ec898 == (ulonglong *)0x0) || (DAT_1407ec8d8 == 0)) {
    FUN_14029dca0("seFileManager::Init(): Can\'t allocate memory\n");
    return;
  }
  FUN_1405f43a0(DAT_1407ec8d8,0,(ulonglong)(DAT_1407ec894 * DAT_1407ec890) << 3);
  DAT_1407ec8a0 = 0;
  DAT_1407ec8e8 = 0;
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING PAK FILES:  Scanning...");
  if ((DAT_140807ed9 == '\0') && (cVar9 = FUN_14028d220(), cVar9 != '\0')) {
    bVar7 = false;
    iVar16 = 0;
    if (0 < DAT_1407ec894) {
      lVar23 = 0;
      lVar22 = 0;
      do {
        puVar12 = DAT_1407ec898;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(char *)((longlong)iVar16 * 0x118 + DAT_1407eca70 + lVar21) != '\0');
        puVar20 = DAT_1407ec898 + (longlong)iVar16 * 8;
        FUN_140019160(puVar20);
        *(undefined8 *)(lVar23 + 0x20 + (longlong)puVar12) =
             *(undefined8 *)(lVar22 + 0x100 + DAT_1407eca70);
        iVar2 = *(int *)(lVar22 + 0x108 + DAT_1407eca70);
        *(int *)(lVar23 + 0x28 + (longlong)puVar12) = iVar2;
        *(undefined4 *)(lVar23 + 0x2c + (longlong)puVar12) =
             *(undefined4 *)(lVar22 + 0x10c + DAT_1407eca70);
        uVar13 = *(undefined8 *)(lVar22 + 0x110 + DAT_1407eca70);
        *(undefined8 *)(lVar23 + 0x30 + (longlong)puVar12) = uVar13;
        *(ulonglong *)(lVar23 + 0x38 + (longlong)puVar12) =
             DAT_1407ec8d8 + (ulonglong)(iVar16 * DAT_1407ec890) * 8;
        if (0xf < *(ulonglong *)(lVar23 + 0x18 + (longlong)puVar12)) {
          puVar20 = *(ulonglong **)(lVar23 + (longlong)puVar12);
        }
        FUN_14029dec0("Loading \"%s\":\t%i folders, %i files\n",puVar20,(int)uVar13 - iVar2);
        iVar16 = iVar16 + 1;
        lVar22 = lVar22 + 0x118;
        lVar23 = lVar23 + 0x40;
      } while (iVar16 < DAT_1407ec894);
    }
  }
  else {
    bVar7 = true;
    FUN_14029dec0("Change in pak files detected - rebuilding the file system cache\n");
    _DAT_141a088bc = _DAT_141a088bc + DAT_1407ec894;
    DAT_1407ec8a0 = 0;
    DAT_1407ec8e8 = 0;
    local_a8[0] = 0;
    local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
    iVar16 = 0;
    if (0 < DAT_1407ec894) {
      lVar22 = 0;
      lVar23 = 0;
      do {
        lVar18 = (longlong)DAT_1407ec898 + lVar23;
        lVar21 = lVar22 + DAT_1407eca50;
        plVar15 = (longlong *)(lVar21 + 0x40);
        if (lVar18 != DAT_1407eca50 + 0x40 + (longlong)iVar16 * 0x78) {
          if (0xf < *(ulonglong *)(lVar21 + 0x58)) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_140019160(lVar18,plVar15,*(undefined8 *)(lVar21 + 0x50));
        }
        *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)(lVar22 + 0x60 + DAT_1407eca50);
        *(undefined8 *)(lVar18 + 0x28) = 0;
        lVar21 = DAT_1407ec8d8 + (ulonglong)(iVar16 * DAT_1407ec890) * 8;
        *(longlong *)(lVar18 + 0x38) = lVar21;
        cVar9 = FUN_14028cb80(lVar21,lVar18,local_a8,&local_a0);
        if (cVar9 != '\0') {
          DAT_1407ec8a0 = DAT_1407ec8a0 + *(int *)(lVar18 + 0x28);
          DAT_1407ec8e8 = DAT_1407ec8e8 + (int)local_a0;
        }
        iVar16 = iVar16 + 1;
        lVar23 = lVar23 + 0x40;
        lVar22 = lVar22 + 0x78;
      } while (iVar16 < DAT_1407ec894);
    }
  }
  FUN_14029dec0("Total: %i files in %i paks\n",DAT_1407ec8a0);
  FUN_14029dec0("Initializing filesystem data\n");
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING PAK FILES:  Initializing filesystem data...");
  DAT_1407eca30 = 1;
  do {
    if (DAT_1407ec8a0 < DAT_1407eca30) break;
    DAT_1407eca30 = DAT_1407eca30 * 2;
  } while (DAT_1407eca30 < 0x186a1);
  uVar14 = 0x100;
  if (0x100 < DAT_1407ec8e8) {
    uVar14 = DAT_1407ec8e8;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(int)DAT_1407ec8a0;
  uVar13 = SUB168(ZEXT816(0x54) * auVar5,0);
  if (SUB168(ZEXT816(0x54) * auVar5,8) != 0) {
    uVar13 = 0xffffffffffffffff;
  }
  DAT_1407ec8e8 = uVar14;
  DAT_1407ec8a8 = FUN_1400ca748(uVar13,&PTR_14062d8a0);
  uVar13 = SUB168(ZEXT816(8) * ZEXT416(DAT_1407eca30),0);
  if (SUB168(ZEXT816(8) * ZEXT416(DAT_1407eca30),8) != 0) {
    uVar13 = 0xffffffffffffffff;
  }
  DAT_1407eca38 = FUN_1400ca748(uVar13,&PTR_14062d8a0);
  if ((DAT_1407ec8a8 == 0) || (DAT_1407eca38 == 0)) {
    FUN_14029dca0("seFileManager::Init(): Can\'t allocate memory\n");
    DAT_1407ec894 = 0;
    return;
  }
  uVar24 = FUN_1405f43a0(DAT_1407eca38,0,(ulonglong)DAT_1407eca30 << 3);
  if (bVar7) {
    DAT_1407ec8f0 = FUN_1400ca748(DAT_1407ec8e8,&PTR_14062d8a0);
    local_a8[0] = 0;
    iVar16 = 0;
    uVar24 = extraout_XMM0_Da;
    local_a0 = DAT_1407ec8f0;
    if (0 < DAT_1407ec894) {
      do {
        uVar24 = FUN_14028c8f0(uVar24,iVar16,local_a8,&local_a0);
        iVar16 = iVar16 + 1;
      } while (iVar16 < DAT_1407ec894);
    }
    if (local_a0 - DAT_1407ec8f0 == (ulonglong)DAT_1407ec8e8) goto LAB_14028ea6e;
  }
  else {
    local_a0 = DAT_1407ec8f0;
    local_a8[0] = 0;
    iVar16 = 0;
    if (0 < DAT_1407ec894) {
      do {
        uVar24 = FUN_14028c6f0(uVar24,iVar16,local_a8,&local_a0);
        iVar16 = iVar16 + 1;
      } while (iVar16 < DAT_1407ec894);
    }
    if (local_a0 - DAT_1407ec8f0 == (ulonglong)DAT_1407ec8e8) goto LAB_14028ea6e;
  }
  FUN_14029dca0("seFileManager::Init(): Error reading file names from a pak files\n");
LAB_14028ea6e:
  iVar16 = 0;
  if (0 < (int)DAT_1407ec8a0) {
    lVar22 = 0;
    do {
      lVar23 = DAT_1407ec8a8 + lVar22;
      plVar15 = *(longlong **)(DAT_1407eca38 + (ulonglong)*(uint *)(lVar23 + 0x38) * 8);
      if (plVar15 == (longlong *)0x0) {
        *(longlong *)(DAT_1407eca38 + (ulonglong)*(uint *)(lVar23 + 0x38) * 8) = lVar23;
      }
      else {
        for (plVar8 = (longlong *)*plVar15; plVar8 != (longlong *)0x0; plVar8 = (longlong *)*plVar8)
        {
          plVar15 = plVar8;
        }
        *plVar15 = lVar23;
      }
      iVar16 = iVar16 + 1;
      lVar22 = lVar22 + 0x54;
    } while (iVar16 < (int)DAT_1407ec8a0);
  }
  if (bVar7) {
    FUN_14029dec0("Sorting filesystem data\n");
    FUN_1405e36a0(&DAT_141a088b0,L"LOADING PAK FILES:  Sorting...");
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)(int)DAT_1407ec8a0;
    uVar13 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    DAT_1407eca40 = FUN_1400ca748(uVar13,&PTR_14062d8a0);
    iVar16 = 0;
    if (0 < (int)DAT_1407ec8a0) {
      lVar22 = 0;
      do {
        *(int *)(lVar22 + DAT_1407eca40) = iVar16;
        iVar16 = iVar16 + 1;
        lVar22 = lVar22 + 4;
      } while (iVar16 < (int)DAT_1407ec8a0);
    }
    FUN_14028b4c0(iVar16,0,DAT_1407ec8a0 - 1);
    FUN_14028daa0();
    if (DAT_1407ec918 != DAT_1407ec920) {
      DAT_1407ec920 = DAT_1407ec918;
    }
    _DAT_1407ec908 = 0;
    puVar19 = &DAT_1407ec8f8;
    if (0xf < DAT_1407ec910) {
      puVar19 = DAT_1407ec8f8;
    }
    *(undefined1 *)puVar19 = 0;
  }
  if (DAT_1407eca70 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_1407eca78 != 0) {
    thunk_FUN_14014aa00();
  }
  DAT_1407eca78 = 0;
  DAT_1407eca70 = 0;
  DAT_1407ec8d0 = 1;
  return;
}



/* 14028ece0  FUN_14028ece0  size=1006 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1006 bytes, 235 instrs, 19 branches; api: FUN_14014aa00; text: "Scanning data
   directories " "filesys64.dat" "Data directory "%s" " "ENABLED" "DISABLED" "Data directory "%s"
   [%s] Workshop addon "%s" "; callers: 1, callees: 12 */

void FUN_14028ece0(void)

{
  undefined1 auVar1 [16];
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulonglong uVar9;
  undefined *puVar10;
  char *pcVar11;
  undefined8 *puVar12;
  ulonglong *puVar13;
  undefined1 auStackY_a8 [32];
  int local_70 [2];
  longlong local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 ****local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  puVar13 = (ulonglong *)0x0;
  FUN_14029dec0("Scanning data directories\n");
  lVar5 = DAT_140d94888;
  if (0x7fffffffffffffffU - DAT_140d94888 < 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar6 = &DAT_140d94878;
  if (0xf < DAT_140d94890) {
    puVar6 = DAT_140d94878;
  }
  local_48 = (undefined8 ****)0x0;
  uStack_40 = 0;
  uVar3 = DAT_140d94888 + 0xd;
  uVar9 = 0xf;
  ppppuVar2 = &local_48;
  if (0xf < uVar3) {
    uVar9 = uVar3 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
    local_48 = ppppuVar2;
  }
  local_38 = uVar3;
  local_30 = uVar9;
  FUN_1405f3b80(ppppuVar2,puVar6);
  *(undefined8 *)(lVar5 + (longlong)ppppuVar2) = 0x36737973656c6966;
  *(undefined4 *)(lVar5 + 8 + (longlong)ppppuVar2) = 0x61642e34;
  *(undefined1 *)(lVar5 + 0xc + (longlong)ppppuVar2) = 0x74;
  *(undefined1 *)((longlong)ppppuVar2 + uVar3) = 0;
  FUN_14001b050(&DAT_1407ec8b0,&local_48);
  if (0xf < local_30) {
    if ((0xfff < local_30 + 1) &&
       (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_68 = 0;
  lStack_60 = 0;
  local_58 = 0;
  local_70[0] = 0;
  FUN_140290860(local_70,&DAT_140d94570,&DAT_140d945b0);
  lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lStack_60 - local_68),8) +
          (lStack_60 - local_68);
  local_70[0] = (int)(lVar5 >> 6) - (int)(lVar5 >> 0x3f);
  FUN_140290860(local_70,&DAT_140d94590,&DAT_140d945b0);
  lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lStack_60 - local_68),8) +
          (lStack_60 - local_68);
  local_70[0] = (int)(lVar5 >> 6) - (int)(lVar5 >> 0x3f);
  puVar10 = &DAT_140d944f0;
  lVar5 = 3;
  do {
    FUN_140042120(&DAT_140d946e0,puVar10);
    puVar10 = puVar10 + 0x20;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  iVar8 = 0;
  if (0 < local_70[0]) {
    do {
      FUN_140042120(&DAT_140d946e0,local_68 + 0x40 + (longlong)iVar8 * 0x78);
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_70[0]);
  }
  iVar8 = 0;
  if (DAT_140d946e8 - DAT_140d946e0 >> 5 != 0) {
    lVar5 = 0;
    do {
      puVar6 = (undefined8 *)(DAT_140d946e0 + lVar5);
      if (0xf < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      FUN_14029dec0("Data directory \"%s\"\n",puVar6);
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 0x20;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(DAT_140d946e8 - DAT_140d946e0 >> 5));
  }
  puVar6 = DAT_1407fb890;
  if (DAT_1407fb890 != DAT_1407fb898) {
    do {
      puVar12 = puVar6;
      if (0xf < (ulonglong)puVar6[3]) {
        puVar12 = (undefined8 *)*puVar6;
      }
      pcVar11 = "DISABLED";
      if (*(char *)(puVar6 + 10) != '\0') {
        pcVar11 = "ENABLED";
      }
      puVar7 = puVar6 + 4;
      if (0xf < (ulonglong)puVar6[7]) {
        puVar7 = (undefined8 *)puVar6[4];
      }
      FUN_14029dec0("Data directory \"%s\"\t[%s]\tWorkshop addon \"%s\"\n",puVar7,pcVar11,puVar12);
      if (*(char *)(puVar6 + 10) != '\0') {
        FUN_140042120(&DAT_140d946e0,puVar6 + 4);
      }
      puVar6 = puVar6 + 0xb;
    } while (puVar6 != DAT_1407fb898);
  }
  DAT_1407ec890 = 1;
  uVar9 = DAT_140d946e8 - DAT_140d946e0 >> 5;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar9;
  uVar3 = SUB168(ZEXT816(0x40) * auVar1,0);
  if (SUB168(ZEXT816(0x40) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar5 = uVar3 + 8;
  if (0xfffffffffffffff7 < uVar3) {
    lVar5 = -1;
  }
  puVar4 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
  if (puVar4 != (ulonglong *)0x0) {
    *puVar4 = uVar9;
    puVar13 = puVar4 + 1;
    _eh_vector_constructor_iterator_(puVar13,0x40,uVar9,FUN_14001b4b0,thunk_FUN_14001b7b0);
  }
  DAT_1407ec8e0 = puVar13;
  FUN_140041f40(&local_68);
  return;
}



/* 14028f0e0  FUN_14028f0e0  size=281 */

/* [analysis] engine; 281 bytes, 71 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_14028f0e0(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x50);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x40,*p_Var1,thunk_FUN_14001b7b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x40 + 8);
  }
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x40,*p_Var1,thunk_FUN_14001b7b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x40 + 8);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x1a8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x1e0) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x1e8) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140041f40(param_1 + 0x1c0);
  FUN_140041e50(param_1 + 0x88);
  FUN_14001b7b0(param_1 + 0x68);
  FUN_14001b7b0(param_1 + 0x20);
  return;
}



/* 14028f2d0  FUN_14028f2d0  size=166 */

/* [analysis] engine; 166 bytes, 53 instrs, 8 branches; callers: 4, callees: 1 */

int FUN_14028f2d0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  size_t sVar3;
  size_t _Size;
  int iVar4;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  
  iVar1 = *param_1;
  iVar6 = 0;
  if (0 < iVar1) {
    uVar2 = param_2[3];
    puVar5 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x20);
    sVar3 = param_2[2];
    lVar7 = 0;
    do {
      _Buf2 = param_2;
      if (0xf < uVar2) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = puVar5[2];
      _Buf1 = puVar5;
      if (0xf < (ulonglong)puVar5[3]) {
        _Buf1 = (undefined8 *)*puVar5;
      }
      if ((_Size == sVar3) && ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0)))) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 1;
      puVar5 = puVar5 + 0xf;
    } while (lVar7 < iVar1);
  }
  return -1;
}



/* 14028f380  FUN_14028f380  size=85 */

/* [analysis] engine; 85 bytes, 28 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 * FUN_14028f380(int *param_1,undefined8 *param_2,int param_3)

{
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return param_2;
  }
  FUN_14001a730(param_2,*(longlong *)(param_1 + 2) + 0x20 + (longlong)param_3 * 0x78);
  return param_2;
}



/* 14028f3e0  FUN_14028f3e0  size=30 */

/* [analysis] engine; 30 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14028f3e0(undefined4 *param_1)

{
  FUN_140041ee0(param_1 + 2);
  *param_1 = 0;
  return;
}



/* 14028f410  FUN_14028f410  size=82 */

/* [analysis] engine; 82 bytes, 21 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14028f410(int *param_1)

{
  longlong lVar1;
  
  FUN_140290860();
  lVar1 = SUB168(SEXT816(-0x7777777777777777) *
                 SEXT816(*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2)),8) +
          (*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2));
  *param_1 = (int)(lVar1 >> 6) - (int)(lVar1 >> 0x3f);
  return;
}



/* 14028f490  FUN_14028f490  size=1083 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1083 bytes, 279 instrs, 28 branches; api: FUN_14014aa00; callers: 36, callees:
   9 */

void FUN_14028f490(int *param_1)

{
  size_t *psVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *_Buf1;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *_Buf2;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 auStackY_88 [32];
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar7 = SUB168(SEXT816(-0x7777777777777777) *
                 SEXT816(*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2)),8) +
          (*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2));
  iVar6 = (int)(lVar7 >> 6) - (int)(lVar7 >> 0x3f);
  *param_1 = iVar6;
  if (iVar6 != 0) {
    FUN_140290260(param_1,0,iVar6 + -1);
    lVar7 = *(longlong *)(param_1 + 4);
    lVar11 = *(longlong *)(param_1 + 2);
    iVar6 = 0;
    lVar8 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7 - lVar11),8) + (lVar7 - lVar11);
    if ((-1 - (lVar8 >> 0x3f)) + (lVar8 >> 6) != 0) {
      lVar8 = 0;
      do {
        _Buf2 = (undefined8 *)(lVar11 + 0xb8 + lVar8);
        _Buf1 = (undefined8 *)(lVar11 + 0x40 + lVar8);
        psVar1 = _Buf2 + 2;
        if (0xf < (ulonglong)_Buf2[3]) {
          _Buf2 = (undefined8 *)*_Buf2;
        }
        _Size = *(size_t *)(lVar8 + 0x50 + lVar11);
        if (0xf < (ulonglong)_Buf1[3]) {
          _Buf1 = (undefined8 *)*_Buf1;
        }
        if ((_Size == *psVar1) && ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0))))
        {
          lVar7 = *(longlong *)(param_1 + 4);
          lVar11 = ((longlong)iVar6 + 2) * 0x78 + lVar11;
          if (lVar11 != lVar7) {
            lVar9 = lVar11 + -0x38;
            do {
              FUN_14001b050(lVar9 + -0x40,lVar11);
              FUN_14001b050(lVar9 + -0x20,lVar9 + 0x58);
              FUN_14001b050(lVar9,lVar9 + 0x78);
              lVar11 = lVar11 + 0x78;
              *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(lVar9 + 0x98);
              *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(lVar9 + 0xa0);
              *(undefined4 *)(lVar9 + 0x30) = *(undefined4 *)(lVar9 + 0xa8);
              lVar9 = lVar9 + 0x78;
            } while (lVar11 != lVar7);
          }
          lVar7 = *(longlong *)(param_1 + 4);
          FUN_14001b7b0(lVar7 + -0x38);
          FUN_14001b7b0(lVar7 + -0x58);
          FUN_14001b7b0(lVar7 + -0x78);
          *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + -0x78;
          iVar6 = iVar6 + -1;
          lVar8 = lVar8 + -0x78;
        }
        lVar7 = *(longlong *)(param_1 + 4);
        iVar6 = iVar6 + 1;
        lVar11 = *(longlong *)(param_1 + 2);
        lVar8 = lVar8 + 0x78;
        lVar9 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7 - lVar11),8) + (lVar7 - lVar11);
      } while ((ulonglong)(longlong)iVar6 < (ulonglong)((lVar9 >> 6) + (-1 - (lVar9 >> 0x3f))));
    }
    lVar7 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7 - lVar11),8) + (lVar7 - lVar11);
    iVar6 = (int)(lVar7 >> 6) - (int)(lVar7 >> 0x3f);
    *param_1 = iVar6;
    if (iVar6 != 0) {
      iVar4 = 0;
      if (0 < iVar6) {
        lVar7 = 0;
        do {
          plVar5 = (longlong *)
                   FUN_140298380(local_58,*(longlong *)(param_1 + 2) + 0x40 + (longlong)iVar4 * 0x78
                                );
          plVar10 = (longlong *)(*(longlong *)(param_1 + 2) + 0x20 + lVar7);
          if (plVar10 != plVar5) {
            if (0xf < (ulonglong)plVar10[3]) {
              lVar11 = *plVar10;
              lVar8 = lVar11;
              if ((0xfff < plVar10[3] + 1U) &&
                 (lVar8 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar8) - 8U))
              goto LAB_14028f8a3;
              thunk_FUN_14014aa00(lVar8);
            }
            plVar10[2] = 0;
            plVar10[3] = 0xf;
            *(undefined1 *)plVar10 = 0;
            uVar2 = *(undefined4 *)((longlong)plVar5 + 4);
            lVar11 = plVar5[1];
            uVar3 = *(undefined4 *)((longlong)plVar5 + 0xc);
            *(int *)plVar10 = (int)*plVar5;
            *(undefined4 *)((longlong)plVar10 + 4) = uVar2;
            *(int *)(plVar10 + 1) = (int)lVar11;
            *(undefined4 *)((longlong)plVar10 + 0xc) = uVar3;
            lVar11 = plVar5[3];
            plVar10[2] = plVar5[2];
            plVar10[3] = lVar11;
            plVar5[2] = 0;
            plVar5[3] = 0xf;
            *(undefined1 *)plVar5 = 0;
          }
          if (0xf < local_40) {
            if ((0xfff < local_40 + 1) &&
               (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
LAB_14028f8a3:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          plVar5 = (longlong *)
                   FUN_140295fe0(local_58,*(longlong *)(param_1 + 2) + 0x40 + (longlong)iVar4 * 0x78
                                );
          plVar10 = (longlong *)(*(longlong *)(param_1 + 2) + lVar7);
          if (plVar10 != plVar5) {
            if (0xf < (ulonglong)plVar10[3]) {
              lVar11 = *plVar10;
              lVar8 = lVar11;
              if ((0xfff < plVar10[3] + 1U) &&
                 (lVar8 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar8) - 8U))
              goto LAB_14028f8b8;
              thunk_FUN_14014aa00(lVar8);
            }
            plVar10[2] = 0;
            plVar10[3] = 0xf;
            *(undefined1 *)plVar10 = 0;
            uVar2 = *(undefined4 *)((longlong)plVar5 + 4);
            lVar11 = plVar5[1];
            uVar3 = *(undefined4 *)((longlong)plVar5 + 0xc);
            *(int *)plVar10 = (int)*plVar5;
            *(undefined4 *)((longlong)plVar10 + 4) = uVar2;
            *(int *)(plVar10 + 1) = (int)lVar11;
            *(undefined4 *)((longlong)plVar10 + 0xc) = uVar3;
            lVar11 = plVar5[3];
            plVar10[2] = plVar5[2];
            plVar10[3] = lVar11;
            plVar5[2] = 0;
            plVar5[3] = 0xf;
            *(undefined1 *)plVar5 = 0;
          }
          if (0xf < local_40) {
            if ((0xfff < local_40 + 1) &&
               (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
LAB_14028f8b8:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          iVar4 = iVar4 + 1;
          *(undefined4 *)(lVar7 + 0x70 + *(longlong *)(param_1 + 2)) = 0;
          lVar7 = lVar7 + 0x78;
          iVar6 = *param_1;
        } while (iVar4 < iVar6);
      }
      if ((*(byte *)(param_1 + 8) & 4) != 0) {
        FUN_14028fd30(param_1,0,iVar6 + -1);
      }
    }
  }
  return;
}



/* 14028f8e0  FUN_14028f8e0  size=850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 850 bytes, 208 instrs, 24 branches; api: FUN_14014aa00; callers: 37, callees:
   7 */

void FUN_14028f8e0(undefined8 param_1,char *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 auStackY_d8 [32];
  int local_a8;
  undefined8 ****local_a0;
  undefined8 local_88;
  undefined8 ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  pcVar3 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar3 = *(char **)param_2;
  }
  local_88 = param_1;
  if (*pcVar3 == '#') {
    lVar10 = *(longlong *)(param_2 + 0x10);
    uVar8 = lVar10 - 1;
    local_80 = (undefined8 ****)0x0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      param_2 = *(char **)param_2;
    }
    if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar8 < 0x10) {
      uStack_68 = 0xf;
      local_70 = uVar8;
      FUN_1405f3b80(&local_80,param_2 + 1);
      *(undefined1 *)((longlong)&local_88 + lVar10 + 7) = 0;
      local_a0 = local_80;
      uVar7 = uStack_68;
      uVar8 = local_70;
    }
    else {
      uVar7 = uVar8 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      local_a0 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_80 = local_a0;
      local_70 = uVar8;
      uStack_68 = uVar7;
      FUN_1405f3b80(local_a0,param_2 + 1);
      *(undefined1 *)((longlong)local_a0 + uVar8) = 0;
    }
    local_a8 = 0;
    if (DAT_140d946e8 - DAT_140d946e0 >> 5 != 0) {
      lVar10 = 0;
      do {
        plVar9 = (longlong *)(DAT_140d946e0 + lVar10);
        lVar2 = plVar9[2];
        if (0x7fffffffffffffffU - lVar2 < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (0xf < (ulonglong)plVar9[3]) {
          plVar9 = (longlong *)*plVar9;
        }
        ppppuVar4 = &local_80;
        if (0xf < uVar7) {
          ppppuVar4 = local_a0;
        }
        local_60 = (undefined8 ****)0x0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        uVar1 = uVar8 + lVar2;
        uVar6 = 0xf;
        ppppuVar5 = &local_60;
        if (0xf < uVar1) {
          uVar6 = uVar1 | 0xf;
          if (uVar6 < 0x8000000000000000) {
            if (uVar6 < 0x16) {
              uVar6 = 0x16;
            }
          }
          else {
            uVar6 = 0x7fffffffffffffff;
          }
          ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar6 + 1);
          local_60 = ppppuVar5;
        }
        local_50 = uVar1;
        uStack_48 = uVar6;
        FUN_1405f3b80(ppppuVar5,plVar9,lVar2);
        FUN_1405f3b80((longlong)ppppuVar5 + lVar2,ppppuVar4,uVar8);
        *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
        FUN_14028fc40(local_88,&local_60);
        if (0xf < uStack_48) {
          if ((0xfff < uStack_48 + 1) &&
             (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = local_a8 + 1;
        lVar10 = lVar10 + 0x20;
      } while ((ulonglong)(longlong)local_a8 < (ulonglong)(DAT_140d946e8 - DAT_140d946e0 >> 5));
    }
    if (0xf < uVar7) {
      if ((0xfff < uVar7 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    FUN_14028fc40(param_1);
  }
  return;
}



/* 14028fc40  FUN_14028fc40  size=219 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014028fc9f) */
/* WARNING: Removing unreachable block (ram,0x00014028fcb3) */
/* WARNING: Removing unreachable block (ram,0x00014028fd03) */
/* WARNING: Removing unreachable block (ram,0x00014028fcc8) */
/* [analysis] engine; 219 bytes, 59 instrs, 4 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

void FUN_14028fc40(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1402910f0();
  if ((param_4 & 2) == 0) {
    FUN_14028a9f0(uVar1,param_2,param_3);
  }
  return;
}



/* 14028fd30  FUN_14028fd30  size=1316 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1316 bytes, 356 instrs, 44 branches; api: FUN_14014aa00; callers: 3, callees:
   5 */

void FUN_14028fd30(longlong param_1,int param_2,int param_3)

{
  longlong *plVar1;
  undefined8 ***pppuVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 ****_Buf1;
  void *_Buf2;
  undefined8 ****ppppuVar6;
  longlong *plVar7;
  undefined8 ****ppppuVar8;
  longlong lVar9;
  ulonglong *puVar10;
  undefined8 ****ppppuVar11;
  undefined8 ***pppuVar12;
  int iVar13;
  undefined1 auStackY_148 [32];
  int local_114;
  longlong local_108;
  undefined8 ****local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined8 ****local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 ***local_88;
  undefined8 ***local_80;
  undefined4 local_78;
  undefined8 ****local_68 [2];
  undefined8 ***local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_148;
  local_108 = (longlong)param_3;
  lVar9 = (longlong)param_2;
  FUN_14001a730(local_68,(longlong)((param_3 + param_2) / 2) * 0x78 +
                         *(longlong *)(param_1 + 8) + 0x20);
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = (undefined8 ****)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = (undefined8 ****)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (undefined8 ****)0x0;
  iVar13 = param_2;
  local_114 = param_3;
  do {
    uVar4 = local_50;
    ppppuVar11 = local_68[0];
    ppppuVar8 = (undefined8 ****)(*(longlong *)(param_1 + 8) + 0x20 + lVar9 * 0x78);
    while( true ) {
      ppppuVar6 = local_68;
      if (0xf < uVar4) {
        ppppuVar6 = ppppuVar11;
      }
      pppuVar2 = ppppuVar8[2];
      _Buf1 = ppppuVar8;
      if ((undefined8 ***)0xf < ppppuVar8[3]) {
        _Buf1 = (undefined8 ****)*ppppuVar8;
      }
      pppuVar12 = pppuVar2;
      if (local_58 < pppuVar2) {
        pppuVar12 = local_58;
      }
      uVar5 = memcmp(_Buf1,ppppuVar6,(size_t)pppuVar12);
      ppppuVar6 = local_68[0];
      if (uVar5 == 0) {
        if (pppuVar2 < local_58) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)(local_58 < pppuVar2);
        }
      }
      if (-1 < (int)uVar5) break;
      iVar13 = iVar13 + 1;
      lVar9 = lVar9 + 1;
      ppppuVar8 = ppppuVar8 + 0xf;
    }
    lVar3 = *(longlong *)(param_1 + 8);
    puVar10 = (ulonglong *)(lVar3 + 0x38 + local_108 * 0x78);
    while( true ) {
      pppuVar2 = (undefined8 ***)puVar10[-1];
      _Buf2 = (void *)((longlong)local_114 * 0x78 + 0x20 + lVar3);
      if (0xf < *puVar10) {
        _Buf2 = (void *)puVar10[-3];
      }
      ppppuVar11 = local_68;
      if (0xf < local_50) {
        ppppuVar11 = ppppuVar6;
      }
      pppuVar12 = local_58;
      if (pppuVar2 < local_58) {
        pppuVar12 = pppuVar2;
      }
      uVar5 = memcmp(ppppuVar11,_Buf2,(size_t)pppuVar12);
      if (uVar5 == 0) {
        if (local_58 < pppuVar2) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)(pppuVar2 < local_58);
        }
      }
      if (-1 < (int)uVar5) break;
      local_114 = local_114 + -1;
      local_108 = local_108 + -1;
      puVar10 = puVar10 + -0xf;
    }
    if (local_108 < lVar9) break;
    ppppuVar11 = (undefined8 ****)(*(longlong *)(param_1 + 8) + lVar9 * 0x78);
    if (&local_e8 != (undefined8 *****)ppppuVar11) {
      ppppuVar6 = ppppuVar11;
      if ((undefined8 ***)0xf < ppppuVar11[3]) {
        ppppuVar6 = (undefined8 ****)*ppppuVar11;
      }
      FUN_140019160(&local_e8,ppppuVar6,ppppuVar11[2]);
    }
    ppppuVar6 = ppppuVar11 + 4;
    if (&local_c8 != (undefined8 *****)ppppuVar8) {
      if ((undefined8 ***)0xf < ppppuVar11[7]) {
        ppppuVar6 = (undefined8 ****)*ppppuVar6;
      }
      FUN_140019160(&local_c8,ppppuVar6,ppppuVar11[6]);
    }
    ppppuVar8 = ppppuVar11 + 8;
    if (&local_a8 != (undefined8 *****)ppppuVar8) {
      if ((undefined8 ***)0xf < ppppuVar11[0xb]) {
        ppppuVar8 = (undefined8 ****)*ppppuVar8;
      }
      FUN_140019160(&local_a8,ppppuVar8,ppppuVar11[10]);
    }
    local_88 = ppppuVar11[0xc];
    local_80 = ppppuVar11[0xd];
    local_78 = *(undefined4 *)(ppppuVar11 + 0xe);
    plVar1 = (longlong *)(local_108 * 0x78 + *(longlong *)(param_1 + 8));
    lVar3 = *(longlong *)(param_1 + 8) + lVar9 * 0x78;
    if ((longlong *)lVar3 != plVar1) {
      plVar7 = plVar1;
      if (0xf < (ulonglong)plVar1[3]) {
        plVar7 = (longlong *)*plVar1;
      }
      FUN_140019160(lVar3,plVar7,plVar1[2]);
    }
    plVar7 = plVar1 + 4;
    if ((longlong *)(lVar3 + 0x20) != plVar7) {
      if (0xf < (ulonglong)plVar1[7]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140019160((longlong *)(lVar3 + 0x20),plVar7,plVar1[6]);
    }
    plVar7 = plVar1 + 8;
    if ((longlong *)(lVar3 + 0x40) != plVar7) {
      if (0xf < (ulonglong)plVar1[0xb]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140019160((longlong *)(lVar3 + 0x40),plVar7,plVar1[10]);
    }
    *(longlong *)(lVar3 + 0x60) = plVar1[0xc];
    *(longlong *)(lVar3 + 0x68) = plVar1[0xd];
    *(int *)(lVar3 + 0x70) = (int)plVar1[0xe];
    ppppuVar11 = (undefined8 ****)(*(longlong *)(param_1 + 8) + local_108 * 0x78);
    if ((undefined8 *****)ppppuVar11 != &local_e8) {
      ppppuVar8 = &local_e8;
      if (0xf < uStack_d0) {
        ppppuVar8 = local_e8;
      }
      FUN_140019160(ppppuVar11,ppppuVar8,local_d8);
    }
    if ((undefined8 *****)(ppppuVar11 + 4) != &local_c8) {
      ppppuVar8 = &local_c8;
      if (0xf < uStack_b0) {
        ppppuVar8 = local_c8;
      }
      FUN_140019160(ppppuVar11 + 4,ppppuVar8,local_b8);
    }
    if ((undefined8 *****)(ppppuVar11 + 8) != &local_a8) {
      ppppuVar8 = &local_a8;
      if (0xf < uStack_90) {
        ppppuVar8 = local_a8;
      }
      FUN_140019160(ppppuVar11 + 8,ppppuVar8,local_98);
    }
    ppppuVar11[0xc] = local_88;
    ppppuVar11[0xd] = local_80;
    *(undefined4 *)(ppppuVar11 + 0xe) = local_78;
    iVar13 = iVar13 + 1;
    lVar9 = lVar9 + 1;
    local_114 = local_114 + -1;
    local_108 = local_108 + -1;
  } while (lVar9 <= local_108);
  if (param_2 < local_114) {
    FUN_14028fd30(param_1,param_2,local_114);
  }
  if (iVar13 < param_3) {
    FUN_14028fd30(param_1,iVar13);
  }
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) goto LAB_14029023d;
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) goto LAB_14029023d;
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
LAB_14029023d:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_50) {
    if ((0xfff < local_50 + 1) &&
       (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



