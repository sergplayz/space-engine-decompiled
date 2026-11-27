/* SpaceEngine decompilation, addresses 0x1402d0000-0x1402dffff */

/* 1402d06e0  FUN_1402d06e0  size=6411 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6411 bytes, 1538 instrs, 218 branches; api: FUN_14014aa00; text:
   "seShader::PrintUniformBlock(): Uniform Block dataPtr is nullptr: "%s",..."
   "seShader::PrintUniformBlock(): Uniform Block not found: "%s", shader: ..." "' fields: " "double"
   "float" "float2"; callers: 1, callees: 19 */

void FUN_1402d06e0(undefined4 *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 ******ppppppuVar7;
  undefined8 ******ppppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined1 auStackY_1b8 [32];
  int local_178;
  int local_174;
  longlong local_170;
  longlong lStack_168;
  longlong local_160;
  undefined4 local_158 [2];
  longlong local_150 [3];
  undefined8 ******local_138;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  undefined8 ******local_118;
  longlong lStack_110;
  longlong local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8 [4];
  undefined8 ******local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98 [4];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  if (param_3 == 0) {
    FUN_140298380(&local_138,param_1 + 6);
    FUN_14029dfe0("seShader::PrintUniformBlock(): Uniform Block dataPtr is nullptr: \"%s\", shader: \"%s\"\n"
                  ,*(undefined8 *)(param_1 + 0x22));
    if ((ulonglong)local_128._8_8_ < 0x10) {
      return;
    }
    if ((0xfff < local_128._8_8_ + 1) &&
       (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    iVar1 = (*DAT_1408011c0)(*param_1,*(undefined8 *)(param_1 + 0x22));
    if (iVar1 == -1) {
      FUN_140298380(&local_138,param_1 + 6);
      FUN_14029dfe0("seShader::PrintUniformBlock(): Uniform Block not found: \"%s\", shader: \"%s\"\n"
                    ,*(undefined8 *)(param_1 + 0x22));
      if ((ulonglong)local_128._8_8_ < 0x10) {
        return;
      }
      if ((0xfff < local_128._8_8_ + 1) &&
         (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      local_158[0] = 0;
      (*DAT_140801180)(*param_1,iVar1,0x8a40,local_158);
      local_68 = 0;
      local_60 = 0;
      local_78 = 0;
      uStack_70 = 0;
      (*DAT_140805450)(*param_1,0x92e1,0x92f6,&local_178);
      local_150[0] = 0;
      local_150[1] = 0;
      local_150[2] = 0;
      FUN_140048530(local_150,(longlong)local_178);
      (*DAT_1408054b0)(*param_1,0x92e2,iVar1,3);
      local_170 = 0;
      lStack_168 = 0;
      local_160 = 0;
      FUN_140018dc0(&local_170,(longlong)(int)local_68);
      (*DAT_1408054b0)(*param_1,0x92e2,iVar1,1);
      local_d8[0] = 0;
      local_d8[1] = 0;
      local_d8[2] = 0;
      local_d8[3] = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (*(char *)(*(longlong *)(param_1 + 0x22) + lVar10) != '\0');
      FUN_14001ae90(local_d8);
      puVar2 = (ulonglong *)
               FUN_140019750(local_d8,0,
                             "==========================================\nseShader::InitUniformBuffer(): Uniform Block \'"
                            );
      local_f8 = *puVar2;
      uStack_f0 = puVar2[1];
      local_e8 = puVar2[2];
      uStack_e0 = puVar2[3];
      puVar2[2] = 0;
      puVar2[3] = 0xf;
      *(undefined1 *)puVar2 = 0;
      plVar3 = (longlong *)FUN_14001a5f0(&local_f8,"\' fields:\n");
      local_118 = (undefined8 ******)*plVar3;
      lStack_110 = plVar3[1];
      local_108 = plVar3[2];
      uStack_100 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      if (0xf < uStack_e0) {
        if ((0xfff < uStack_e0 + 1) && (0x1f < (local_f8 - *(longlong *)(local_f8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_e8 = 0;
      uStack_e0 = 0xf;
      local_f8 = local_f8 & 0xffffffffffffff00;
      if (0xf < local_d8[3]) {
        if ((0xfff < local_d8[3] + 1) && (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] - 8)) - 8)
           ) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d8[2] = 0;
      local_d8[3] = 0xf;
      local_d8[0] = local_d8[0] & 0xffffffffffffff00;
      uVar9 = 0;
      if (lStack_168 - local_170 >> 2 != 0) {
        do {
          (*DAT_1408054b0)(*param_1,0x92e1,*(undefined4 *)(local_170 + uVar9 * 4),4);
          (*DAT_140805498)(*param_1,0x92e1,*(undefined4 *)(local_170 + uVar9 * 4),local_178);
          *(undefined1 *)(local_174 + local_150[0]) = 0;
          if ((int)local_78 < 0x8b51) {
            if ((int)local_78 == 0x8b50) {
              pcVar6 = "float2";
              uVar11 = 6;
            }
            else if ((int)local_78 == 0x1404) {
              pcVar6 = "int";
              uVar11 = 3;
            }
            else if ((int)local_78 == 0x1405) {
              pcVar6 = "uint";
              uVar11 = 4;
            }
            else if ((int)local_78 == 0x1406) {
              pcVar6 = "float";
              uVar11 = 5;
            }
            else {
              if ((int)local_78 != 0x140a) goto switchD_1402d0bad_caseD_8b5d;
              pcVar6 = "double";
              uVar11 = 6;
            }
            goto LAB_1402d0e27;
          }
          if ((int)local_78 < 0x8dc7) {
            if ((int)local_78 == 0x8dc6) {
              pcVar6 = "uint2";
              uVar11 = 5;
            }
            else {
              switch((int)local_78) {
              case 0x8b51:
                pcVar6 = "float3";
                uVar11 = 6;
                break;
              case 0x8b52:
                pcVar6 = "float4";
                uVar11 = 6;
                break;
              case 0x8b53:
                pcVar6 = "int2";
                uVar11 = 4;
                break;
              case 0x8b54:
                pcVar6 = "int3";
                uVar11 = 4;
                break;
              case 0x8b55:
                pcVar6 = "int4";
                uVar11 = 4;
                break;
              case 0x8b56:
                pcVar6 = "bool";
                uVar11 = 4;
                break;
              case 0x8b57:
                pcVar6 = "bool2";
                uVar11 = 5;
                break;
              case 0x8b58:
                pcVar6 = "bool3";
                uVar11 = 5;
                break;
              case 0x8b59:
                pcVar6 = "bool4";
                uVar11 = 5;
                break;
              case 0x8b5a:
                pcVar6 = "float2x2";
                uVar11 = 8;
                break;
              case 0x8b5b:
                pcVar6 = "float3x3";
                uVar11 = 8;
                break;
              case 0x8b5c:
                pcVar6 = "float4x4";
                uVar11 = 8;
                break;
              default:
                goto switchD_1402d0bad_caseD_8b5d;
              case 0x8b65:
                pcVar6 = "float2x3";
                uVar11 = 8;
                break;
              case 0x8b66:
                pcVar6 = "float2x4";
                uVar11 = 8;
                break;
              case 0x8b67:
                pcVar6 = "float3x2";
                uVar11 = 8;
                break;
              case 0x8b68:
                pcVar6 = "float3x4";
                uVar11 = 8;
                break;
              case 0x8b69:
                pcVar6 = "float4x2";
                uVar11 = 8;
                break;
              case 0x8b6a:
                pcVar6 = "float4x3";
                uVar11 = 8;
              }
            }
            goto LAB_1402d0e27;
          }
          if ((int)local_78 < 0x8f47) {
            if ((int)local_78 == 0x8f46) {
              pcVar6 = "double2x2";
              uVar11 = 9;
            }
            else if ((int)local_78 == 0x8dc7) {
              pcVar6 = "uint3";
              uVar11 = 5;
            }
            else {
              if ((int)local_78 != 0x8dc8) goto switchD_1402d0bad_caseD_8b5d;
              pcVar6 = "uint4";
              uVar11 = 5;
            }
            goto LAB_1402d0e27;
          }
          switch((int)local_78) {
          case 0x8f47:
            pcVar6 = "double3x3";
            uVar11 = 9;
            break;
          case 0x8f48:
            pcVar6 = "double4x4";
            uVar11 = 9;
            break;
          case 0x8f49:
            pcVar6 = "double2x3";
            uVar11 = 9;
            break;
          case 0x8f4a:
            pcVar6 = "double2x4";
            uVar11 = 9;
            break;
          case 0x8f4b:
            pcVar6 = "double3x2";
            uVar11 = 9;
            break;
          case 0x8f4c:
            pcVar6 = "double3x4";
            uVar11 = 9;
            break;
          case 0x8f4d:
            pcVar6 = "double4x2";
            uVar11 = 9;
            break;
          case 0x8f4e:
            pcVar6 = "double4x3";
            uVar11 = 9;
            break;
          default:
switchD_1402d0bad_caseD_8b5d:
            pcVar6 = "unknown";
            goto LAB_1402d0e21;
          case 0x8ffc:
            pcVar6 = "double2";
            goto LAB_1402d0e21;
          case 0x8ffd:
            pcVar6 = "double3";
            goto LAB_1402d0e21;
          case 0x8ffe:
            pcVar6 = "double4";
LAB_1402d0e21:
            uVar11 = 7;
          }
LAB_1402d0e27:
          FUN_14001a5f0(&local_118,pcVar6,uVar11);
          FUN_140030720(&local_118,0x20);
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(char *)(local_150[0] + lVar10) != '\0');
          FUN_14001a5f0(&local_118);
          if (1 < (int)uStack_70) {
            FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644);
            local_98[0] = 0;
            local_98[1] = 0;
            local_98[2] = 0;
            local_98[3] = 0;
            lVar10 = -1;
            do {
              lVar10 = lVar10 + 1;
            } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10) != '\0');
            FUN_14001ae90(local_98);
            puVar4 = (undefined8 *)FUN_140048970(local_98,0,1);
            local_b8 = (undefined8 ******)*puVar4;
            uStack_b0 = puVar4[1];
            local_a8 = *(undefined4 *)(puVar4 + 2);
            uStack_a4 = *(undefined4 *)((longlong)puVar4 + 0x14);
            uStack_a0 = *(undefined4 *)(puVar4 + 3);
            uStack_9c = *(undefined4 *)((longlong)puVar4 + 0x1c);
            puVar4[2] = 0;
            puVar4[3] = 0xf;
            *(undefined1 *)puVar4 = 0;
            FUN_140030720(&local_b8,0x5d);
            ppppppuVar8 = local_b8;
            local_138 = local_b8;
            uStack_130 = uStack_b0;
            local_128._4_4_ = uStack_a4;
            local_128._0_4_ = local_a8;
            local_128._8_4_ = uStack_a0;
            local_128._12_4_ = uStack_9c;
            local_a8 = 0;
            uStack_a4 = 0;
            uStack_a0 = 0xf;
            uStack_9c = 0;
            local_b8 = (undefined8 ******)((ulonglong)local_b8 & 0xffffffffffffff00);
            ppppppuVar7 = &local_138;
            if (0xf < local_128._8_8_) {
              ppppppuVar7 = ppppppuVar8;
            }
            FUN_14001a5f0(&local_118,ppppppuVar7);
            if (0xf < (ulonglong)local_128._8_8_) {
              if ((0xfff < local_128._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (0xf < (ulonglong)local_98[3]) {
              if ((0xfff < local_98[3] + 1U) &&
                 (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          FUN_14001a5f0(&local_118,&DAT_140696580,3);
          lVar10 = local_78._4_4_ + param_3;
          if ((int)local_78 < 0x8b51) {
            if ((int)local_78 == 0x8b50) {
              puVar4 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else if ((int)local_78 == 0x1404) {
              puVar4 = (undefined8 *)FUN_140430840(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else if ((int)local_78 == 0x1405) {
              puVar4 = (undefined8 *)FUN_140430f00(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else if ((int)local_78 == 0x1406) {
              puVar4 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else {
              if ((int)local_78 != 0x140a) goto switchD_1402d12b4_caseD_8b5d;
              puVar4 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
          else if ((int)local_78 < 0x8dc7) {
            if ((int)local_78 == 0x8dc6) {
              puVar4 = (undefined8 *)FUN_140430f00(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else {
              switch((int)local_78) {
              case 0x8b51:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b52:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b53:
                puVar5 = (undefined8 *)FUN_140430840(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b54:
                puVar5 = (undefined8 *)FUN_140430840(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b55:
                puVar5 = (undefined8 *)FUN_140430840(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b56:
                puVar5 = (undefined8 *)FUN_14042f430(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b57:
                puVar5 = (undefined8 *)FUN_14042f430(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b58:
                puVar5 = (undefined8 *)FUN_14042f430(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b59:
                puVar5 = (undefined8 *)FUN_14042f430(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b5a:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b5b:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b5c:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              default:
switchD_1402d12b4_caseD_8b5d:
                FUN_14001a5f0(&local_118,"UNKNOWN FORMAT",0xe);
                break;
              case 0x8b65:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b66:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b67:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b68:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b69:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
                break;
              case 0x8b6a:
                puVar5 = (undefined8 *)FUN_14042fac0(&local_138,lVar10,uStack_70 & 0xffffffff);
                puVar4 = puVar5 + 2;
                if (0xf < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                FUN_14001a5f0(&local_118,puVar5,*puVar4);
                FUN_14001b7b0(&local_138);
              }
            }
          }
          else if ((int)local_78 < 0x8f47) {
            if ((int)local_78 == 0x8f46) {
              puVar4 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else if ((int)local_78 == 0x8dc7) {
              puVar4 = (undefined8 *)FUN_140430f00(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else {
              if ((int)local_78 != 0x8dc8) goto switchD_1402d12b4_caseD_8b5d;
              puVar4 = (undefined8 *)FUN_140430f00(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
          else {
            switch((int)local_78) {
            case 0x8f47:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f48:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f49:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f4a:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f4b:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f4c:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f4d:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8f4e:
              puVar4 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              break;
            default:
              goto switchD_1402d12b4_caseD_8b5d;
            case 0x8ffc:
              puVar4 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              if (0xf < (ulonglong)puVar4[3]) {
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_14001a5f0(&local_118,puVar4);
              if (0xf < (ulonglong)local_128._8_8_) {
                if ((0xfff < local_128._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              break;
            case 0x8ffd:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
              break;
            case 0x8ffe:
              puVar5 = (undefined8 *)FUN_140430180(&local_138,lVar10,uStack_70 & 0xffffffff);
              puVar4 = puVar5 + 2;
              if (0xf < (ulonglong)puVar5[3]) {
                puVar5 = (undefined8 *)*puVar5;
              }
              FUN_14001a5f0(&local_118,puVar5,*puVar4);
              FUN_14001b7b0(&local_138);
            }
          }
          FUN_14001a5f0(&local_118,&DAT_140673548,1);
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulonglong)(lStack_168 - local_170 >> 2));
      }
      FUN_14001a5f0(&local_118,"==========================================");
      ppppppuVar8 = &local_118;
      if (0xf < uStack_100) {
        ppppppuVar8 = local_118;
      }
      FUN_14029dac0(&DAT_1406965c4,ppppppuVar8);
      if (0xf < uStack_100) {
        if ((0xfff < uStack_100 + 1) &&
           (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_108 = 0;
      uStack_100 = 0xf;
      local_118 = (undefined8 ******)((ulonglong)local_118 & 0xffffffffffffff00);
      if (local_170 != 0) {
        if ((0xfff < (local_160 - local_170 & 0xfffffffffffffffcU)) &&
           (0x1f < (local_170 - *(longlong *)(local_170 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        local_170 = 0;
        lStack_168 = 0;
        local_160 = 0;
      }
      if (local_150[0] == 0) {
        return;
      }
      if ((0xfff < (ulonglong)(local_150[2] - local_150[0])) &&
         (0x1f < (local_150[0] - *(longlong *)(local_150[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_14014aa00();
  return;
}



/* 1402d22b0  FUN_1402d22b0  size=329 */

/* [analysis] engine; 329 bytes, 76 instrs, 5 branches; text: "ERROR" "WARNING" "...<TRUNCATED>" "No
   errors."; callers: 2, callees: 3 */

ulonglong FUN_1402d22b0(ulonglong param_1,undefined8 *param_2,undefined4 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong local_res8;
  int local_res20 [2];
  
  local_res8 = param_1;
  (*DAT_140802330)(param_3,0x8b82,local_res20);
  pcVar3 = "WARNING";
  local_res8 = local_res8 & 0xffffffff00000000;
  if (local_res20[0] == 0) {
    pcVar3 = "ERROR";
  }
  uVar1 = (*DAT_140802320)(param_3,0x1f41,&local_res8,*(longlong *)ThreadLocalStoragePointer + 0x200
                          );
  if (7999 < (int)local_res8) {
    lVar2 = *(longlong *)ThreadLocalStoragePointer + (longlong)(int)local_res8;
    builtin_strncpy((char *)(lVar2 + 0x200),"...<TRUN",8);
    *(undefined4 *)(lVar2 + 0x208) = 0x45544143;
    *(undefined2 *)(lVar2 + 0x20c) = 0x3e44;
    uVar1 = 0;
    *(undefined1 *)(lVar2 + 0x20e) = 0;
  }
  if (((int)local_res8 < 1) ||
     (uVar1 = FUN_140144590(*(longlong *)ThreadLocalStoragePointer + 0x200,"No errors."),
     (int)uVar1 == 0)) {
    return uVar1 & 0xffffffffffffff00;
  }
  FUN_1402d2dd0(*(longlong *)ThreadLocalStoragePointer + 0x200);
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14029d890("%s: Linking shader \"%s\":\n%s\n",pcVar3,param_2,
                *(longlong *)ThreadLocalStoragePointer + 0x200);
  return (ulonglong)(local_res20[0] == 0);
}



/* 1402d2400  FUN_1402d2400  size=329 */

/* [analysis] engine; 329 bytes, 76 instrs, 5 branches; text: "ERROR" "WARNING" "...<TRUNCATED>" "No
   errors."; callers: 5, callees: 3 */

ulonglong FUN_1402d2400(ulonglong param_1,undefined8 *param_2,undefined4 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong local_res8;
  int local_res20 [2];
  
  local_res8 = param_1;
  (*DAT_140802380)(param_3,0x8b81,local_res20);
  pcVar3 = "WARNING";
  local_res8 = local_res8 & 0xffffffff00000000;
  if (local_res20[0] == 0) {
    pcVar3 = "ERROR";
  }
  uVar1 = (*DAT_140802340)(param_3,0x1f41,&local_res8,*(longlong *)ThreadLocalStoragePointer + 0x200
                          );
  if (7999 < (int)local_res8) {
    lVar2 = *(longlong *)ThreadLocalStoragePointer + (longlong)(int)local_res8;
    builtin_strncpy((char *)(lVar2 + 0x200),"...<TRUN",8);
    *(undefined4 *)(lVar2 + 0x208) = 0x45544143;
    *(undefined2 *)(lVar2 + 0x20c) = 0x3e44;
    uVar1 = 0;
    *(undefined1 *)(lVar2 + 0x20e) = 0;
  }
  if (((int)local_res8 < 1) ||
     (uVar1 = FUN_140144590(*(longlong *)ThreadLocalStoragePointer + 0x200,"No errors."),
     (int)uVar1 == 0)) {
    return uVar1 & 0xffffffffffffff00;
  }
  FUN_1402d2dd0(*(longlong *)ThreadLocalStoragePointer + 0x200);
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14029d890("%s: Compiling shader \"%s\":\n%s\n",pcVar3,param_2,
                *(longlong *)ThreadLocalStoragePointer + 0x200);
  return (ulonglong)(local_res20[0] == 0);
}



/* 1402d2550  FUN_1402d2550  size=647 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 647 bytes, 166 instrs, 13 branches; api: FUN_14014aa00; callers: 9, callees: 5
    */

undefined8 FUN_1402d2550(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined1 auStackY_e8 [32];
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  uVar1 = FUN_140298380(local_48,param_1 + 0x18);
  puVar2 = (ulonglong *)FUN_14001a5f0(uVar1,&DAT_140689308,2);
  local_88 = *puVar2;
  uStack_80 = puVar2[1];
  local_78 = puVar2[2];
  uStack_70 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  plVar3 = (longlong *)(param_1 + 0xe8);
  if (0xf < *(ulonglong *)(param_1 + 0x100)) {
    plVar3 = (longlong *)*plVar3;
  }
  puVar2 = (ulonglong *)FUN_14001a5f0(&local_88,plVar3,*(undefined8 *)(param_1 + 0xf8));
  local_a8 = *puVar2;
  uStack_a0 = puVar2[1];
  local_98 = puVar2[2];
  uStack_90 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  plVar3 = (longlong *)FUN_14001a5f0(&local_a8,&DAT_140689304);
  local_68 = *plVar3;
  lStack_60 = plVar3[1];
  local_58 = (undefined4)plVar3[2];
  uStack_54 = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_50 = (undefined4)plVar3[3];
  uStack_4c = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_1402549e0(param_2,&local_68);
  if (0xf < CONCAT44(uStack_4c,uStack_50)) {
    if (0xfff < CONCAT44(uStack_4c,uStack_50) + 1) {
      if (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = local_a8 & 0xffffffffffffff00;
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = local_88 & 0xffffffffffffff00;
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1402d27f0  FUN_1402d27f0  size=96 */

/* [analysis] engine; 96 bytes, 25 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1402d27f0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (param_2[2] != 0) {
    if (*(longlong *)(param_1 + 0x78) != 0) {
      FUN_14001a5f0(param_1 + 0x68,&DAT_14067e34c,1);
    }
    puVar1 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14001a5f0(param_1 + 0x68,param_2,*puVar1);
  }
  return;
}



/* 1402d2860  FUN_1402d2860  size=1376 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1376 bytes, 355 instrs, 38 branches; api: FUN_14014aa00, FUN_1400a3850;
   callers: 88, callees: 9 */

longlong FUN_1402d2860(longlong param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStackY_d8 [32];
  longlong local_a8;
  undefined8 ****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  local_a8 = FUN_140295bd0(param_1,param_1 + 0x18);
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0xf;
  local_90 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  uVar7 = 0xf;
  local_58 = 0xf;
  local_70 = (undefined8 ****)0x0;
  if (*(longlong *)(param_1 + 0x60) == 0) {
    ppppuVar6 = (undefined8 ****)(param_1 + 0x68);
    if (&local_90 != (undefined8 *****)ppppuVar6) {
      if (0xf < *(ulonglong *)(param_1 + 0x80)) {
        ppppuVar6 = (undefined8 ****)*ppppuVar6;
      }
      FUN_140019160(&local_90,ppppuVar6,*(undefined8 *)(param_1 + 0x78));
    }
  }
  else {
    local_50 = (undefined8 ****)0x0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)(*(longlong *)(param_1 + 0x60) + lVar11) != '\0');
    FUN_14001ae90(&local_50);
    if (0xf < uStack_78) {
      if ((0xfff < uStack_78 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_90 + (-8 - (longlong)local_90[-1]))))
      {
LAB_1402d2d70:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_90 = local_50;
    uStack_88 = uStack_48;
    local_80 = local_40;
    uStack_78 = uStack_38;
  }
  ppppuVar6 = local_70;
  do {
    uVar9 = local_80;
    ppppuVar3 = &local_90;
    if (0xf < uStack_78) {
      ppppuVar3 = local_90;
    }
    if (uVar7 < local_80) {
      if (0x7fffffffffffffff < local_80) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar8 = local_80 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar7 >> 1) < uVar7) {
          uVar8 = 0x7fffffffffffffff;
        }
        else {
          uVar10 = uVar7 + (uVar7 >> 1);
          if (uVar8 < uVar10) {
            uVar8 = uVar10;
          }
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_60 = uVar9;
      local_58 = uVar8;
      FUN_1405f3b80(ppppuVar5,ppppuVar3);
      *(undefined1 *)((longlong)ppppuVar5 + uVar9) = 0;
      if (0xf < uVar7) {
        if ((0xfff < uVar7 + 1) &&
           (0x1f < (ulonglong)((longlong)ppppuVar6 + (-8 - (longlong)ppppuVar6[-1]))))
        goto LAB_1402d2d70;
        thunk_FUN_14014aa00();
      }
      local_70 = ppppuVar5;
    }
    else {
      ppppuVar5 = &local_70;
      if (0xf < uVar7) {
        ppppuVar5 = ppppuVar6;
      }
      local_60 = local_80;
      FUN_1405f3b80(ppppuVar5,ppppuVar3);
      *(undefined1 *)(uVar9 + (longlong)ppppuVar5) = 0;
      uVar9 = local_60;
      uVar8 = local_58;
    }
    ppppuVar6 = local_70;
    if (local_80 == 0) {
      if (0xf < uVar8) {
        if ((0xfff < uVar8 + 1) &&
           (ppppuVar6 = (undefined8 ****)local_70[-1],
           0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar6);
      }
      if (0xf < uStack_78) {
        if ((0xfff < uStack_78 + 1) &&
           ((undefined1 *)0x1f < (undefined1 *)((longlong)local_90 + (-8 - (longlong)local_90[-1])))
           ) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return local_a8;
    }
    ppppuVar3 = &local_90;
    if (0xf < uStack_78) {
      ppppuVar3 = local_90;
    }
    if (local_80 == 0) {
      iVar12 = -1;
    }
    else {
      puVar1 = (undefined1 *)(local_80 + (longlong)ppppuVar3);
      puVar2 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar3,puVar1,0x2c);
      iVar12 = -1;
      if (puVar2 != puVar1) {
        iVar12 = (int)puVar2 - (int)ppppuVar3;
      }
    }
    if (iVar12 == -1) {
      local_80 = 0;
      ppppuVar3 = &local_90;
      if (0xf < uStack_78) {
        ppppuVar3 = local_90;
      }
      *(undefined1 *)ppppuVar3 = 0;
      uVar7 = uVar8;
    }
    else {
      uVar7 = (ulonglong)iVar12;
      if (uVar9 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar10 = uVar9 - 1;
      if (uVar9 - uVar7 < uVar9 - 1) {
        uVar10 = uVar9 - uVar7;
      }
      ppppuVar3 = &local_70;
      if (0xf < uVar8) {
        ppppuVar3 = ppppuVar6;
      }
      uVar9 = uVar9 - uVar10;
      FUN_1405f3b80((longlong)ppppuVar3 + uVar7,(longlong)ppppuVar3 + uVar7 + uVar10,
                    (uVar9 - uVar7) + 1);
      uVar7 = (longlong)(iVar12 + 1);
      if (local_80 < (ulonglong)(longlong)(iVar12 + 1)) {
        uVar7 = local_80;
      }
      ppppuVar6 = &local_90;
      if (0xf < uStack_78) {
        ppppuVar6 = local_90;
      }
      uVar8 = local_80 - uVar7;
      local_60 = uVar9;
      FUN_1405f3b80(ppppuVar6,(undefined1 *)(uVar7 + (longlong)ppppuVar6),uVar8 + 1);
      ppppuVar6 = local_70;
      uVar7 = local_58;
      local_80 = uVar8;
    }
    lVar11 = DAT_140d94b48;
    if (0x7fffffffffffffffU - DAT_140d94b48 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar4 = &DAT_140d94b38;
    if (0xf < DAT_140d94b50) {
      puVar4 = DAT_140d94b38;
    }
    ppppuVar3 = &local_70;
    if (0xf < uVar7) {
      ppppuVar3 = ppppuVar6;
    }
    local_50 = (undefined8 ****)0x0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    uVar8 = DAT_140d94b48 + uVar9;
    uVar10 = 0xf;
    ppppuVar5 = &local_50;
    if (0xf < uVar8) {
      uVar10 = uVar8 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
      local_50 = ppppuVar5;
    }
    local_40 = uVar8;
    uStack_38 = uVar10;
    FUN_1405f3b80(ppppuVar5,puVar4,lVar11);
    uVar13 = FUN_1405f3b80((undefined1 *)(lVar11 + (longlong)ppppuVar5),ppppuVar3,uVar9);
    *(undefined1 *)((longlong)ppppuVar5 + uVar8) = 0;
    lVar11 = FUN_140295bd0(uVar13,&local_50);
    if (0xf < uStack_38) {
      if ((0xfff < uStack_38 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_50 + (-8 - (longlong)local_50[-1]))))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (lVar11 < local_a8) {
      lVar11 = local_a8;
    }
    local_a8 = lVar11;
  } while( true );
}



/* 1402d2dd0  FUN_1402d2dd0  size=70 */

/* [analysis] engine; 70 bytes, 23 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_1402d2dd0(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_1 + lVar3) != '\0');
  iVar2 = (int)lVar3 + -1;
  if (-1 < iVar2) {
    pcVar4 = (char *)(iVar2 + param_1);
    do {
      cVar1 = *pcVar4;
      if (cVar1 != ' ') {
        if ((cVar1 - 9U & 0xfa) != 0) {
          return;
        }
        if (cVar1 == '\x0e') {
          return;
        }
      }
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + -1;
    } while (-1 < (longlong)pcVar4 - param_1);
  }
  return;
}



/* 1402d2e20  FUN_1402d2e20  size=168 */

/* [analysis] engine; 168 bytes, 46 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_1402d2e20(void)

{
  longlong *plVar1;
  int iVar2;
  
  plVar1 = &DAT_140e5a588;
  iVar2 = 0;
  do {
    if (((byte)iVar2 & 0xc) == 8) {
      *(uint *)(plVar1 + -1) = *(uint *)(plVar1 + -1) & 0xf8000010;
      *(uint *)(plVar1 + -1) = *(uint *)(plVar1 + -1) | 0x10;
      if ((int)plVar1[-10] != 0) {
        (*DAT_140802230)();
      }
      *(undefined4 *)(plVar1 + -10) = 0;
      if (plVar1[-9] != 0) {
        thunk_FUN_14014aa00();
      }
      if (*plVar1 != 0) {
        thunk_FUN_14014aa00();
      }
      plVar1[-9] = 0;
      *plVar1 = 0;
      if (plVar1[-2] != 0) {
        (*DAT_140800db8)();
        plVar1[-2] = 0;
      }
      *(uint *)(plVar1 + -1) = *(uint *)(plVar1 + -1) & 0xc8000000;
      *(uint *)(plVar1 + -1) = *(uint *)(plVar1 + -1) | 0x8000000;
      *(byte *)((longlong)plVar1 + -4) = *(byte *)((longlong)plVar1 + -4) & 0xfe;
    }
    iVar2 = iVar2 + 1;
    plVar1 = plVar1 + 0x22;
  } while (iVar2 < 0x40);
  return;
}



/* 1402d2ed0  FUN_1402d2ed0  size=181 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 181 bytes, 44 instrs, 9 branches; callers: 69, callees: 1 */

void FUN_1402d2ed0(undefined8 param_1,undefined8 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined1 auStack_1b8 [416];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  *param_2 = 0;
  switch(param_4 + -1) {
  case 0:
    uVar1 = 0x800;
    break;
  case 1:
  case 3:
    uVar1 = 8;
    break;
  case 2:
  case 6:
  case 8:
    uVar1 = 0x20;
    break;
  case 4:
    uVar1 = 0x80;
    break;
  case 5:
    uVar1 = 0x200;
    break;
  case 7:
    uVar1 = 0x40;
    break;
  default:
    goto switchD_1402d2f1e_default;
  }
  if (param_3 < uVar1) {
                    /* WARNING: Could not recover jumptable at 0x0001402d2f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
              *(uint *)(&DAT_1402d3120 + (longlong)(param_4 + -1) * 4)))
              (IMAGE_DOS_HEADER_140000000.e_magic +
               *(uint *)(&DAT_1402d3120 + (longlong)(param_4 + -1) * 4));
    return;
  }
switchD_1402d2f1e_default:
  return;
}



/* 1402d3150  FUN_1402d3150  size=99 */

/* [analysis] engine; 99 bytes, 28 instrs, 3 branches; api: FUN_14014aa00; callers: 73, callees: 1
    */

void FUN_1402d3150(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  FUN_14001b7b0(param_1 + 0xe8);
  FUN_14001b7b0(param_1 + 0x68);
  if (*(longlong *)(param_1 + 0x40) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 0x18);
  return;
}



/* 1402d31c0  FUN_1402d31c0  size=203 */

/* [analysis] engine; 203 bytes, 38 instrs, 0 branches; callers: 55, callees: 0 */

undefined8 * FUN_1402d31c0(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[8] = 0;
  *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x4c) = *(byte *)((longlong)param_1 + 0x4c) & 0xfe;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0xf;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0xf;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[10] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}



/* 1402d32a0  FUN_1402d32a0  size=71 */

/* [analysis] engine; 71 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402d32a0(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined4 *local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 local_8 [8];
  
  local_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = param_3[3];
  local_38 = &local_28;
  local_18 = param_3[4];
  uStack_14 = param_3[5];
  uStack_10 = param_3[6];
  uStack_c = param_3[7];
  local_30 = local_8;
  FUN_1402ccf50(local_28,local_18,&local_38,param_4,param_5);
  return;
}



/* 1402d3300  FUN_1402d3300  size=95 */

/* [analysis] engine; 95 bytes, 27 instrs, 3 branches; text: "seShader::Unbind"; callers: 101,
   callees: 4 */

void FUN_1402d3300(longlong param_1)

{
  longlong lVar1;
  
  if ((*(uint *)(param_1 + 0x10) & 4) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((*(byte *)(param_1 + 0x10) & 0x10) != 0) {
    lVar1 = FUN_1402d2860(param_1);
    if (lVar1 != *(longlong *)(param_1 + 0x38)) {
      *(longlong *)(param_1 + 0x38) = lVar1;
      FUN_1402cc690(param_1);
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xf8000008;
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
      FUN_1402cd450(param_1);
    }
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffffef;
  }
  return;
}



/* 1402d3360  FUN_1402d3360  size=2972 */

/* [analysis] engine; 2972 bytes, 593 instrs, 51 branches; api: FUN_14014aa00; text:
   "seSpriteModelMaker::createNebula(): Can't allocate memory for emParams..."
   "seSpriteModelMaker::createNebula(): Can't allocate memory for absParam..."
   "seSpriteModelMaker::createNebula(): No sprites in the model "
   "seSpriteModelMaker::createNebula(): Vertex array underflow (%d of %d p..."; callers: 0, callees:
   6 */

undefined8 FUN_1402d3360(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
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
  float fVar31;
  float fVar32;
  float local_res8;
  float local_res10;
  
  puVar1 = (uint *)(param_1 + 0x240);
  iVar19 = 0;
  fVar23 = (*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) * *(float *)(param_1 + 0xdc)
           * 0.5;
  uVar18 = (uint)(longlong)(*(float *)(param_1 + 0xdc) * 64.0);
  *puVar1 = uVar18;
  *(uint *)(param_1 + 0x244) = uVar18;
  *(uint *)(param_1 + 0x248) = uVar18;
  *(float *)(param_1 + 0x28c) = *(float *)(param_1 + 0x28c) / fVar23;
  *(float *)(param_1 + 0x290) = *(float *)(param_1 + 0x290) / fVar23;
  fVar23 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) * *(float *)(param_1 + 0xe4)
           * 0.5;
  *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) / fVar23;
  *(float *)(param_1 + 0x338) = *(float *)(param_1 + 0x338) / fVar23;
  if (uVar18 == 0) {
    *(undefined4 *)(param_1 + 0x244) = 0x40;
    uVar18 = 0x40;
    *(undefined4 *)(param_1 + 0x248) = 0x40;
    *puVar1 = 0x40;
  }
  iVar12 = uVar18 * uVar18 * uVar18;
  uVar13 = CONCAT44(0,iVar12 * 3);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar13;
  uVar10 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  lVar11 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
  *(longlong *)(param_1 + 0x250) = lVar11;
  if (lVar11 == 0) {
    FUN_14029dca0("seSpriteModelMaker::createNebula(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                  ,iVar12 * 0xc);
    uVar10 = 0;
  }
  else {
    FUN_1405f43a0(lVar11,0,uVar13 * 4);
    uVar18 = *puVar1;
    uVar16 = *(uint *)(param_1 + 0x244);
    fVar25 = 2.0 / (float)uVar18;
    *(float *)(param_1 + 600) = fVar25;
    fVar23 = 2.0 / (float)uVar16;
    lVar11 = *(longlong *)ThreadLocalStoragePointer;
    *(float *)(param_1 + 0x25c) = fVar23;
    iVar12 = *(int *)(lVar11 + 0x24);
    *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
    uVar15 = iVar12 * 0x19660d + 0x3c6ef35f;
    fVar29 = *(float *)(param_1 + 0x2c4) / *(float *)(param_1 + 0x2b8);
    fVar30 = *(float *)(param_1 + 0x2c8) / *(float *)(param_1 + 700);
    fVar31 = *(float *)(param_1 + 0x2cc) / *(float *)(param_1 + 0x2c0);
    local_res8 = (float)uVar15 * 0.35 * 2.3283064e-10 + 0.3;
    if ((*(int *)(param_1 + 0x460) << 0x1c) >> 0x1c == 8) {
      local_res8 = local_res8 * 0.2;
    }
    uVar14 = 0;
    uVar13 = 0;
    fVar32 = 0.95 - local_res8;
    uVar15 = uVar15 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar11 + 0x24) = uVar15;
    fVar27 = (float)uVar15 * 0.3 * 2.3283064e-10 + 0.7;
    local_res10 = fVar25 * 0.5 - 1.0;
    if (uVar18 != 0) {
      do {
        uVar18 = 0;
        fVar25 = fVar23 * 0.5 - 1.0;
        if (uVar16 != 0) {
          do {
            uVar16 = 0;
            fVar23 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
            if (*(int *)(param_1 + 0x248) != 0) {
              do {
                fVar26 = (fVar23 * fVar23) / fVar27 + fVar25 * fVar25 + local_res10 * local_res10;
                if ((*(int *)(param_1 + 0x460) << 0x1c) >> 0x1c == 8) {
                  uVar15 = *(int *)(lVar11 + 0x24) * 0x19660d + 0x3c6ef35f;
                  *(uint *)(lVar11 + 0x24) = uVar15;
                  bVar6 = uVar15 % 100 < 0x32;
                }
                else {
                  bVar6 = false;
                }
                iVar12 = (int)uVar13;
                if (((fVar32 <= fVar26) && (fVar26 <= 0.95)) && (!bVar6)) {
                  fVar20 = (fVar26 - fVar32) / local_res8;
                  if (0.0 <= fVar20) {
                    fVar22 = fVar29;
                    if (fVar20 <= 1.0) {
                      fVar22 = (fVar29 - 1.0) * fVar20 + 1.0;
                    }
                  }
                  else {
                    fVar22 = 1.0;
                  }
                  if (0.0 <= fVar20) {
                    fVar21 = fVar30;
                    if (fVar20 <= 1.0) {
                      fVar21 = (fVar30 - 1.0) * fVar20 + 1.0;
                    }
                  }
                  else {
                    fVar21 = 1.0;
                  }
                  if (0.0 <= fVar20) {
                    fVar24 = fVar31;
                    if (fVar20 <= 1.0) {
                      fVar24 = (fVar31 - 1.0) * fVar20 + 1.0;
                    }
                  }
                  else {
                    fVar24 = 1.0;
                  }
                  *(float *)(*(longlong *)(param_1 + 0x250) + uVar13 * 4) = fVar22;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar12 + 1) * 4) = fVar21;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar12 + 2) * 4) = fVar24;
                  fVar20 = *(float *)(param_1 + 0x27c);
                  fVar28 = *(float *)(param_1 + 0x278);
                  if (0.0 <= fVar26) {
                    if (fVar26 <= 1.0) {
                      fVar20 = (fVar20 - fVar28) * fVar26 + fVar28;
                    }
                    fVar28 = fVar20;
                  }
                  iVar9 = iVar19 + 1;
                  if (fVar21 + fVar22 + fVar24 < fVar28) {
                    iVar9 = iVar19;
                  }
                  iVar19 = iVar9;
                }
                uVar13 = (ulonglong)(iVar12 + 3);
                fVar23 = fVar23 + *(float *)(param_1 + 0x260);
                uVar16 = uVar16 + 1;
              } while (uVar16 < *(uint *)(param_1 + 0x248));
            }
            fVar23 = *(float *)(param_1 + 0x25c);
            uVar18 = uVar18 + 1;
            uVar16 = *(uint *)(param_1 + 0x244);
            fVar25 = fVar25 + fVar23;
          } while (uVar18 < uVar16);
        }
        local_res10 = local_res10 + *(float *)(param_1 + 600);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar1);
    }
    iVar12 = (int)(longlong)(*(float *)(param_1 + 0xe4) * 64.0);
    *(int *)(param_1 + 0x2e8) = iVar12;
    *(int *)(param_1 + 0x2ec) = iVar12;
    *(int *)(param_1 + 0x2f0) = iVar12;
    if (iVar12 == 0) {
      *(undefined4 *)(param_1 + 0x2e8) = 0x40;
      *(undefined4 *)(param_1 + 0x2ec) = 0x40;
      *(undefined4 *)(param_1 + 0x2f0) = 0x40;
      iVar12 = 0x40;
    }
    iVar12 = iVar12 * iVar12 * iVar12;
    uVar13 = CONCAT44(0,iVar12 * 3);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar13;
    uVar10 = SUB168(ZEXT816(4) * auVar8,0);
    if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar11 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
    plVar2 = (longlong *)(param_1 + 0x2f8);
    *plVar2 = lVar11;
    if (lVar11 == 0) {
      FUN_14029dca0("seSpriteModelMaker::createNebula(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                    ,iVar12 * 0xc);
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
      uVar10 = 0;
    }
    else {
      FUN_1405f43a0(lVar11,0,uVar13 * 4);
      uVar18 = *(uint *)(param_1 + 0x2e8);
      uVar16 = *(uint *)(param_1 + 0x2ec);
      uVar13 = 0;
      uVar14 = 0;
      fVar25 = 2.0 / (float)uVar18;
      *(float *)(param_1 + 0x300) = fVar25;
      fVar23 = 2.0 / (float)uVar16;
      lVar11 = *(longlong *)ThreadLocalStoragePointer;
      *(float *)(param_1 + 0x304) = fVar23;
      iVar12 = *(int *)(lVar11 + 0x24);
      *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
      uVar15 = iVar12 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar11 + 0x24) = uVar15;
      fVar25 = fVar25 * 0.5 - 1.0;
      if (uVar18 != 0) {
        do {
          uVar18 = 0;
          fVar29 = fVar23 * 0.5 - 1.0;
          if (uVar16 != 0) {
            do {
              uVar16 = 0;
              fVar23 = (*(float *)(param_1 + 0x308) * 0.5) / fVar27 - 1.0;
              if (*(int *)(param_1 + 0x2f0) != 0) {
                uVar17 = *(uint *)(lVar11 + 0x24);
                do {
                  fVar30 = fVar23 * fVar23 + fVar29 * fVar29 + fVar25 * fVar25;
                  uVar17 = uVar17 * 0x19660d + 0x3c6ef35f;
                  iVar12 = (int)uVar13;
                  if (((fVar32 <= fVar30) &&
                      (fVar30 <= ((float)uVar15 * 0.2 * 2.3283064e-10 + 0.05) * local_res8 + fVar32)
                      ) && (0x1d < uVar17 % 100)) {
                    fVar31 = *(float *)(param_1 + 0x360);
                    fVar26 = *(float *)(param_1 + 0x364);
                    fVar20 = *(float *)(param_1 + 0x368);
                    *(float *)(*plVar2 + uVar13 * 4) = fVar31;
                    *(float *)(*plVar2 + (ulonglong)(iVar12 + 1) * 4) = fVar26;
                    *(float *)(*plVar2 + (ulonglong)(iVar12 + 2) * 4) = fVar20;
                    fVar22 = *(float *)(param_1 + 0x324);
                    fVar21 = *(float *)(param_1 + 800);
                    if (0.0 <= fVar30) {
                      if (fVar30 <= 1.0) {
                        fVar22 = (fVar22 - fVar21) * fVar30 + fVar21;
                      }
                      fVar21 = fVar22;
                    }
                    iVar9 = iVar19 + 1;
                    if (fVar26 + fVar31 + fVar20 < fVar21) {
                      iVar9 = iVar19;
                    }
                    iVar19 = iVar9;
                  }
                  uVar13 = (ulonglong)(iVar12 + 3);
                  fVar23 = fVar23 + *(float *)(param_1 + 0x308);
                  uVar16 = uVar16 + 1;
                } while (uVar16 < *(uint *)(param_1 + 0x2f0));
                *(uint *)(lVar11 + 0x24) = uVar17;
              }
              fVar23 = *(float *)(param_1 + 0x304);
              uVar18 = uVar18 + 1;
              uVar16 = *(uint *)(param_1 + 0x2ec);
              fVar29 = fVar29 + fVar23;
            } while (uVar18 < uVar16);
          }
          fVar25 = fVar25 + *(float *)(param_1 + 0x300);
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(uint *)(param_1 + 0x2e8));
      }
      if (iVar19 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createNebula(): No sprites in the model\n");
        uVar10 = 0;
      }
      else {
        FUN_140334850(*(undefined8 *)(param_1 + 0x468),iVar19);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
        uVar10 = (*DAT_140802168)(0x8892,0x88ba);
        *(undefined4 *)(param_1 + 0x478) = 0;
        if (*(longlong *)(param_1 + 0x250) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)puVar1;
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
          *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x2d0);
          *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x2d4);
          *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x2d8);
          *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x2dc);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4ac) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402d9a10(param_1,uVar10);
          puVar5 = *(undefined8 **)(param_1 + 0x470);
          if (puVar5 == (undefined8 *)0x0) {
            thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          }
          else {
            uVar3 = *(undefined4 *)(param_1 + 0x248);
            uVar4 = *(undefined4 *)(param_1 + 0x244);
            uVar18 = *puVar1;
            *puVar5 = *(undefined8 *)(param_1 + 0x250);
            *(uint *)(puVar5 + 1) = uVar18;
            *(undefined4 *)((longlong)puVar5 + 0xc) = uVar4;
            *(undefined4 *)(puVar5 + 2) = uVar3;
          }
        }
        if (*(longlong *)(param_1 + 0x2f8) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x2e8);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
          *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x378);
          *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x37c);
          *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x380);
          *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 900);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4ac) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x510) = 0;
          *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402d9a10(param_1,uVar10);
          thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x2f8));
        }
        if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
          FUN_14029dfe0(
                       "seSpriteModelMaker::createNebula(): Vertex array underflow (%d of %d particles)\n"
                       );
        }
        (*DAT_140802180)(0x8892);
        uVar10 = 1;
      }
    }
  }
  return uVar10;
}



/* 1402d3f10  FUN_1402d3f10  size=3416 */

/* [analysis] engine; 3416 bytes, 670 instrs, 55 branches; api: FUN_14014aa00; text:
   "seSpriteModelMaker::createDiffuse(): Can't allocate memory for emParam..."
   "seSpriteModelMaker::createDiffuse(): Can't allocate memory for absPara..."
   "seSpriteModelMaker::createDiffuse(): No sprites in the model "
   "seSpriteModelMaker::createDiffuse(): Vertex array underflow (%d of %d ..."; callers: 0, callees:
   9 */

undefined8 FUN_1402d3f10(longlong param_1)

{
  longlong *plVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_res8;
  float local_d8;
  float local_d4;
  float local_d0;
  
  local_res8 = 0;
  fVar22 = (*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) *
           (*(float *)(param_1 + 0xe0) + *(float *)(param_1 + 0xdc)) * 0.25;
  iVar12 = (int)(longlong)(*(float *)(param_1 + 0xe0) * 64.0);
  *(int *)(param_1 + 0x248) = iVar12;
  *(float *)(param_1 + 0x28c) = *(float *)(param_1 + 0x28c) / fVar22;
  *(float *)(param_1 + 0x290) = *(float *)(param_1 + 0x290) / fVar22;
  fVar22 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) *
           (*(float *)(param_1 + 0xe8) + *(float *)(param_1 + 0xe4)) * 0.25;
  *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) / fVar22;
  *(float *)(param_1 + 0x338) = *(float *)(param_1 + 0x338) / fVar22;
  iVar8 = (int)(longlong)(*(float *)(param_1 + 0xdc) * 64.0);
  *(int *)(param_1 + 0x240) = iVar8;
  *(int *)(param_1 + 0x244) = iVar8;
  if (iVar8 == 0) {
    iVar8 = 0x40;
    *(undefined4 *)(param_1 + 0x240) = 0x40;
    *(undefined4 *)(param_1 + 0x244) = 0x40;
  }
  if (iVar12 == 0) {
    *(undefined4 *)(param_1 + 0x248) = 0x40;
    iVar12 = 0x40;
  }
  iVar8 = iVar12 * iVar8 * iVar8;
  uVar15 = CONCAT44(0,iVar8 * 3);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar15;
  uVar9 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    uVar9 = 0xffffffffffffffff;
  }
  lVar10 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
  *(longlong *)(param_1 + 0x250) = lVar10;
  if (lVar10 == 0) {
    FUN_14029dca0("seSpriteModelMaker::createDiffuse(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                  ,iVar8 * 0xc);
    uVar9 = 0;
  }
  else {
    FUN_1405f43a0(lVar10,0,uVar15 * 4);
    *(float *)(param_1 + 600) = 2.0 / (float)*(uint *)(param_1 + 0x240);
    *(float *)(param_1 + 0x25c) = 2.0 / (float)*(uint *)(param_1 + 0x244);
    *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
    FUN_140048fc0(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x2a8),
                  *(undefined4 *)(param_1 + 0x29c),*(undefined4 *)(param_1 + 0x2a0),
                  *(undefined4 *)(param_1 + 0x2a4));
    uVar15 = 0;
    uVar18 = 0;
    fVar22 = *(float *)(param_1 + 600) * 0.5 - 1.0;
    if (*(int *)(param_1 + 0x240) != 0) {
      do {
        uVar11 = 0;
        fVar24 = *(float *)(param_1 + 0x25c) * 0.5 - 1.0;
        if (*(int *)(param_1 + 0x244) != 0) {
          do {
            uVar13 = 0;
            fVar23 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
            if (*(int *)(param_1 + 0x248) != 0) {
              do {
                fVar19 = *(float *)(param_1 + 0x294);
                local_d8 = fVar22 * fVar19 + *(float *)(param_1 + 0x2ac);
                local_d4 = fVar24 * fVar19 + *(float *)(param_1 + 0x2b0);
                local_d0 = fVar23 * fVar19 + *(float *)(param_1 + 0x2b4);
                fVar19 = (float)FUN_140048be0(local_d0,&local_d8,*(undefined4 *)(param_1 + 0x298));
                if (0.0 <= fVar19) {
                  fVar20 = 1.0;
                  if (fVar19 <= 1.0) {
                    fVar20 = fVar19;
                  }
                }
                else {
                  fVar20 = 0.0;
                }
                fVar19 = fVar23 * fVar23 + fVar24 * fVar24 + fVar22 * fVar22;
                if (fVar19 < 0.0) {
                  fVar19 = (float)FUN_1405eeca0(fVar19);
                }
                else {
                  fVar19 = SQRT(fVar19);
                }
                uVar13 = uVar13 + 1;
                fVar20 = (1.0 - fVar19) * fVar20;
                *(float *)(*(longlong *)(param_1 + 0x250) + uVar15 * 4) = fVar20;
                iVar12 = (int)uVar15;
                *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar12 + 1) * 4) = fVar20;
                *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar12 + 2) * 4) = fVar20;
                uVar15 = (ulonglong)(iVar12 + 3);
                fVar23 = fVar23 + *(float *)(param_1 + 0x260);
              } while (uVar13 < *(uint *)(param_1 + 0x248));
            }
            fVar24 = fVar24 + *(float *)(param_1 + 0x25c);
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(param_1 + 0x244));
        }
        fVar22 = fVar22 + *(float *)(param_1 + 600);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(uint *)(param_1 + 0x240));
    }
    iVar8 = (int)(longlong)(*(float *)(param_1 + 0xe4) * 64.0);
    *(int *)(param_1 + 0x2e8) = iVar8;
    *(int *)(param_1 + 0x2ec) = iVar8;
    iVar12 = (int)(longlong)(*(float *)(param_1 + 0xe8) * 64.0);
    *(int *)(param_1 + 0x2f0) = iVar12;
    if (iVar8 == 0) {
      iVar8 = 0x40;
      *(undefined4 *)(param_1 + 0x2e8) = 0x40;
      *(undefined4 *)(param_1 + 0x2ec) = 0x40;
    }
    if (iVar12 == 0) {
      *(undefined4 *)(param_1 + 0x2f0) = 0x40;
      iVar12 = 0x40;
    }
    iVar8 = iVar12 * iVar8 * iVar8;
    auVar7 = ZEXT816(4) * ZEXT416((uint)(iVar8 * 3));
    uVar9 = auVar7._0_8_;
    if (auVar7._8_8_ != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    lVar10 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    plVar1 = (longlong *)(param_1 + 0x2f8);
    *plVar1 = lVar10;
    if (lVar10 == 0) {
      FUN_14029dca0("seSpriteModelMaker::createDiffuse(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                    ,iVar8 * 0xc);
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
      uVar9 = 0;
    }
    else {
      FUN_1405f43a0(lVar10,0);
      pfVar2 = (float *)(param_1 + 0x304);
      *(float *)(param_1 + 0x300) = 2.0 / (float)*(uint *)(param_1 + 0x2e8);
      *pfVar2 = 2.0 / (float)*(uint *)(param_1 + 0x2ec);
      *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
      FUN_140048fc0(*(undefined4 *)(param_1 + 0x34c),*(undefined4 *)(param_1 + 0x350),
                    *(undefined4 *)(param_1 + 0x344),*(undefined4 *)(param_1 + 0x348),
                    *(undefined4 *)(param_1 + 0x34c));
      uVar15 = 0;
      uVar18 = 0;
      fVar22 = *(float *)(param_1 + 0x300) * 0.5 - 1.0;
      if (*(int *)(param_1 + 0x2e8) != 0) {
        do {
          uVar11 = 0;
          fVar24 = *pfVar2 * 0.5 - 1.0;
          if (*(int *)(param_1 + 0x2ec) != 0) {
            do {
              uVar13 = 0;
              fVar23 = *(float *)(param_1 + 0x308) * 0.5 - 1.0;
              if (*(int *)(param_1 + 0x2f0) != 0) {
                do {
                  fVar19 = *(float *)(param_1 + 0x33c);
                  local_d8 = fVar22 * fVar19 + *(float *)(param_1 + 0x354);
                  local_d4 = fVar24 * fVar19 + *(float *)(param_1 + 0x358);
                  local_d0 = fVar23 * fVar19 + *(float *)(param_1 + 0x35c);
                  fVar19 = (float)FUN_140048be0(local_d0,&local_d8,*(undefined4 *)(param_1 + 0x340))
                  ;
                  if (0.0 <= fVar19) {
                    fVar20 = 1.0;
                    if (fVar19 <= 1.0) {
                      fVar20 = fVar19;
                    }
                  }
                  else {
                    fVar20 = 0.0;
                  }
                  fVar19 = fVar23 * fVar23 + fVar24 * fVar24 + fVar22 * fVar22;
                  if (fVar19 < 0.0) {
                    fVar19 = (float)FUN_1405eeca0(fVar19);
                  }
                  else {
                    fVar19 = SQRT(fVar19);
                  }
                  uVar13 = uVar13 + 1;
                  fVar20 = (1.0 - fVar19) * fVar20;
                  *(float *)(*plVar1 + uVar15 * 4) = fVar20;
                  iVar12 = (int)uVar15;
                  *(float *)(*plVar1 + (ulonglong)(iVar12 + 1) * 4) = fVar20;
                  *(float *)(*plVar1 + (ulonglong)(iVar12 + 2) * 4) = fVar20;
                  uVar15 = (ulonglong)(iVar12 + 3);
                  fVar23 = fVar23 + *(float *)(param_1 + 0x308);
                } while (uVar13 < *(uint *)(param_1 + 0x2f0));
              }
              fVar24 = fVar24 + *pfVar2;
              uVar11 = uVar11 + 1;
            } while (uVar11 < *(uint *)(param_1 + 0x2ec));
          }
          fVar22 = fVar22 + *(float *)(param_1 + 0x300);
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)(param_1 + 0x2e8));
      }
      uVar15 = 0;
      fVar22 = *(float *)(param_1 + 600) * 0.5 - 1.0;
      if (*(uint *)(param_1 + 0x240) != 0) {
        uVar14 = (ulonglong)*(uint *)(param_1 + 0x240);
        uVar18 = *(uint *)(param_1 + 0x244);
        do {
          if (uVar18 != 0) {
            uVar17 = (ulonglong)uVar18;
            fVar24 = *(float *)(param_1 + 0x25c) * 0.5 - 1.0;
            iVar12 = local_res8;
            do {
              if (*(uint *)(param_1 + 0x248) != 0) {
                lVar10 = *(longlong *)(param_1 + 0x250);
                uVar18 = (int)uVar15 + 2;
                fVar23 = *(float *)(param_1 + 0x278);
                uVar16 = (ulonglong)*(uint *)(param_1 + 0x248);
                fVar19 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
                do {
                  fVar20 = fVar19 * fVar19 + fVar24 * fVar24 + fVar22 * fVar22;
                  if (0.0 <= fVar20) {
                    fVar21 = *(float *)(param_1 + 0x27c);
                    if (fVar20 <= 1.0) {
                      fVar21 = (*(float *)(param_1 + 0x27c) - fVar23) * fVar20 + fVar23;
                    }
                  }
                  else {
                    fVar21 = fVar23;
                  }
                  if (fVar21 <= *(float *)(lVar10 + (ulonglong)(uVar18 - 1) * 4) +
                                *(float *)(lVar10 + uVar15 * 4) +
                                *(float *)(lVar10 + (ulonglong)uVar18 * 4)) {
                    iVar12 = iVar12 + 1;
                  }
                  uVar15 = (ulonglong)((int)uVar15 + 3);
                  fVar19 = fVar19 + *(float *)(param_1 + 0x260);
                  uVar18 = uVar18 + 3;
                  uVar16 = uVar16 - 1;
                } while (uVar16 != 0);
                local_res8 = iVar12;
              }
              fVar24 = fVar24 + *(float *)(param_1 + 0x25c);
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
            uVar18 = *(uint *)(param_1 + 0x244);
          }
          fVar22 = fVar22 + *(float *)(param_1 + 600);
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      uVar15 = 0;
      fVar22 = *(float *)(param_1 + 0x300) * 0.5 - 1.0;
      if (*(uint *)(param_1 + 0x2e8) != 0) {
        uVar14 = (ulonglong)*(uint *)(param_1 + 0x2e8);
        uVar18 = *(uint *)(param_1 + 0x2ec);
        do {
          if (uVar18 != 0) {
            uVar17 = (ulonglong)uVar18;
            fVar24 = *(float *)(param_1 + 0x304) * 0.5 - 1.0;
            iVar12 = local_res8;
            do {
              if (*(uint *)(param_1 + 0x2f0) != 0) {
                lVar10 = *(longlong *)(param_1 + 0x2f8);
                uVar18 = (int)uVar15 + 2;
                fVar23 = *(float *)(param_1 + 800);
                uVar16 = (ulonglong)*(uint *)(param_1 + 0x2f0);
                fVar19 = *(float *)(param_1 + 0x308) * 0.5 - 1.0;
                do {
                  fVar20 = fVar19 * fVar19 + fVar24 * fVar24 + fVar22 * fVar22;
                  if (0.0 <= fVar20) {
                    fVar21 = *(float *)(param_1 + 0x324);
                    if (fVar20 <= 1.0) {
                      fVar21 = (*(float *)(param_1 + 0x324) - fVar23) * fVar20 + fVar23;
                    }
                  }
                  else {
                    fVar21 = fVar23;
                  }
                  if (fVar21 <= *(float *)(lVar10 + (ulonglong)(uVar18 - 1) * 4) +
                                *(float *)(lVar10 + uVar15 * 4) +
                                *(float *)(lVar10 + (ulonglong)uVar18 * 4)) {
                    iVar12 = iVar12 + 1;
                  }
                  uVar15 = (ulonglong)((int)uVar15 + 3);
                  fVar19 = fVar19 + *(float *)(param_1 + 0x308);
                  uVar18 = uVar18 + 3;
                  uVar16 = uVar16 - 1;
                } while (uVar16 != 0);
                local_res8 = iVar12;
              }
              fVar24 = fVar24 + *(float *)(param_1 + 0x304);
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
            uVar18 = *(uint *)(param_1 + 0x2ec);
          }
          fVar22 = fVar22 + *(float *)(param_1 + 0x300);
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      if (local_res8 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createDiffuse(): No sprites in the model\n");
        uVar9 = 0;
      }
      else {
        FUN_140334850(*(undefined8 *)(param_1 + 0x468),local_res8);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
        uVar9 = (*DAT_140802168)(0x8892,0x88ba);
        *(undefined4 *)(param_1 + 0x478) = 0;
        if (*(longlong *)(param_1 + 0x250) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x240);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x2d0);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x2d8);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          FUN_1402d9a10(param_1,uVar9);
          puVar6 = *(undefined8 **)(param_1 + 0x470);
          if (puVar6 == (undefined8 *)0x0) {
            thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          }
          else {
            uVar3 = *(undefined4 *)(param_1 + 0x248);
            uVar4 = *(undefined4 *)(param_1 + 0x244);
            uVar5 = *(undefined4 *)(param_1 + 0x240);
            *puVar6 = *(undefined8 *)(param_1 + 0x250);
            *(undefined4 *)(puVar6 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar6 + 0xc) = uVar4;
            *(undefined4 *)(puVar6 + 2) = uVar3;
          }
        }
        if (*(longlong *)(param_1 + 0x2f8) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x2e8);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x378);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x380);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x510) = 0;
          *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          FUN_1402d9a10(param_1,uVar9);
          thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x2f8));
        }
        if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
          FUN_14029dfe0(
                       "seSpriteModelMaker::createDiffuse(): Vertex array underflow (%d of %d particles)\n"
                       );
        }
        (*DAT_140802180)(0x8892);
        uVar9 = 1;
      }
    }
  }
  return uVar9;
}



/* 1402d4c70  FUN_1402d4c70  size=4203 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4203 bytes, 878 instrs, 92 branches; api: FUN_14014aa00; text:
   "seSpriteModelMaker::createCubeMap(): Can't allocate memory for emParam..."
   "seSpriteModelMaker::createCubeMap(): Can't allocate memory for absPara..."
   "seSpriteModelMaker::createCubeMap(): Vertex array underflow (%d of %d ..."
   "seSpriteModelMaker::createCubeMap(): Failed to load images "
   "seSpriteModelMaker::createCubeMap(): No sprites in the model "; callers: 0, callees: 12 */

undefined8 FUN_1402d4c70(longlong param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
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
  undefined1 auStackY_2c8 [32];
  float local_298;
  float local_294;
  uint local_290;
  uint local_28c;
  float local_288;
  float local_284;
  float local_280;
  longlong local_278;
  longlong local_270;
  longlong local_268;
  longlong local_260;
  longlong local_258;
  longlong local_250;
  float local_248;
  float local_244;
  float local_240;
  float local_238;
  float local_234;
  float local_230;
  undefined1 local_228 [16];
  longlong local_218 [4];
  undefined4 local_1f8;
  undefined1 local_1f0 [16];
  longlong local_1e0 [4];
  undefined4 local_1c0;
  undefined1 local_1b8 [16];
  longlong local_1a8 [4];
  undefined4 local_188;
  undefined1 local_180 [16];
  longlong local_170 [4];
  undefined4 local_150;
  undefined1 local_148 [16];
  longlong local_138 [4];
  undefined4 local_118;
  undefined1 local_110 [16];
  longlong local_100 [4];
  undefined4 local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_2c8;
  _eh_vector_constructor_iterator_
            (local_228,0x38,6,(_func_void_void_ptr *)&LAB_1402e8c70,
             (_func_void_void_ptr *)&LAB_140023770);
  fVar21 = (*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) * *(float *)(param_1 + 0xdc)
           * 0.5;
  *(float *)(param_1 + 0x28c) = *(float *)(param_1 + 0x28c) / fVar21;
  *(float *)(param_1 + 0x290) = *(float *)(param_1 + 0x290) / fVar21;
  fVar21 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) * *(float *)(param_1 + 0xe4)
           * 0.5;
  *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) / fVar21;
  *(float *)(param_1 + 0x338) = *(float *)(param_1 + 0x338) / fVar21;
  iVar15 = 0;
  if (((*(longlong *)(param_1 + 0x148) == 0) || (*(longlong *)(param_1 + 0x188) == 0)) ||
     (*(longlong *)(param_1 + 0x1c8) == 0)) {
LAB_1402d5c3b:
    FUN_14029dca0("seSpriteModelMaker::createCubeMap(): Failed to load images\n");
LAB_1402d5c47:
    FUN_14029dca0("seSpriteModelMaker::createCubeMap(): No sprites in the model\n");
  }
  else {
    if (*(longlong *)(param_1 + 0x168) == 0) {
      plVar12 = (longlong *)(param_1 + 0x138);
      if ((longlong *)(param_1 + 0x158) != plVar12) {
        if (0xf < *(ulonglong *)(param_1 + 0x150)) {
          plVar12 = (longlong *)*plVar12;
        }
        FUN_140019160((longlong *)(param_1 + 0x158),plVar12,*(undefined8 *)(param_1 + 0x148));
      }
    }
    if (*(longlong *)(param_1 + 0x1a8) == 0) {
      plVar12 = (longlong *)(param_1 + 0x178);
      if ((longlong *)(param_1 + 0x198) != plVar12) {
        if (0xf < *(ulonglong *)(param_1 + 400)) {
          plVar12 = (longlong *)*plVar12;
        }
        FUN_140019160((longlong *)(param_1 + 0x198),plVar12,*(undefined8 *)(param_1 + 0x188));
      }
    }
    if (*(longlong *)(param_1 + 0x1e8) == 0) {
      plVar12 = (longlong *)(param_1 + 0x1b8);
      if ((longlong *)(param_1 + 0x1d8) != plVar12) {
        if (0xf < *(ulonglong *)(param_1 + 0x1d0)) {
          plVar12 = (longlong *)*plVar12;
        }
        FUN_140019160((longlong *)(param_1 + 0x1d8),plVar12,*(undefined8 *)(param_1 + 0x1c8));
      }
    }
    plVar12 = (longlong *)(param_1 + 0x138);
    if (local_218 != plVar12) {
      if (0xf < *(ulonglong *)(param_1 + 0x150)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140019160(local_218,plVar12,*(undefined8 *)(param_1 + 0x148));
    }
    local_1f8 = 0x4200;
    local_260 = FUN_1402e86d0(local_228);
    bVar16 = local_260 == 0;
    plVar12 = (longlong *)(param_1 + 0x158);
    if (local_1e0 != plVar12) {
      if (0xf < *(ulonglong *)(param_1 + 0x170)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140019160(local_1e0,plVar12,*(undefined8 *)(param_1 + 0x168));
    }
    local_1c0 = 0x4200;
    local_268 = FUN_1402e86d0(local_1f0);
    bVar17 = local_268 == 0;
    plVar12 = (longlong *)(param_1 + 0x178);
    if (local_1a8 != plVar12) {
      if (0xf < *(ulonglong *)(param_1 + 400)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140019160(local_1a8,plVar12,*(undefined8 *)(param_1 + 0x188));
    }
    local_188 = 0x4200;
    local_270 = FUN_1402e86d0(local_1b8);
    bVar18 = local_270 == 0;
    plVar12 = (longlong *)(param_1 + 0x198);
    if (local_170 != plVar12) {
      if (0xf < *(ulonglong *)(param_1 + 0x1b0)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140019160(local_170,plVar12,*(undefined8 *)(param_1 + 0x1a8));
    }
    local_150 = 0x4200;
    local_278 = FUN_1402e86d0(local_180);
    bVar19 = local_278 == 0;
    plVar12 = (longlong *)(param_1 + 0x1b8);
    if (local_138 != plVar12) {
      if (0xf < *(ulonglong *)(param_1 + 0x1d0)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140019160(local_138,plVar12,*(undefined8 *)(param_1 + 0x1c8));
    }
    local_118 = 0x4200;
    local_258 = FUN_1402e86d0(local_148);
    bVar20 = local_258 == 0;
    plVar12 = (longlong *)(param_1 + 0x1d8);
    if (local_100 != plVar12) {
      if (0xf < *(ulonglong *)(param_1 + 0x1f0)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140019160(local_100,plVar12,*(undefined8 *)(param_1 + 0x1e8));
    }
    local_e0 = 0x4200;
    local_250 = FUN_1402e86d0(local_110);
    if (local_250 == 0 || (bVar20 || (bVar19 || (bVar18 || (bVar17 || bVar16)))))
    goto LAB_1402d5c3b;
    iVar11 = (int)(longlong)(*(float *)(param_1 + 0xdc) * 64.0);
    *(int *)(param_1 + 0x240) = iVar11;
    *(int *)(param_1 + 0x244) = iVar11;
    *(int *)(param_1 + 0x248) = iVar11;
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0x240) = 0x40;
      iVar11 = 0x40;
      *(undefined4 *)(param_1 + 0x244) = 0x40;
      *(undefined4 *)(param_1 + 0x248) = 0x40;
    }
    iVar11 = iVar11 * iVar11 * iVar11;
    auVar6 = ZEXT816(4) * ZEXT416((uint)(iVar11 * 3));
    uVar8 = auVar6._0_8_;
    if (auVar6._8_8_ != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
    lVar10 = local_278;
    *(longlong *)(param_1 + 0x250) = lVar9;
    if (lVar9 != 0) {
      fVar21 = 2.0 / (float)*(uint *)(param_1 + 0x240);
      *(float *)(param_1 + 600) = fVar21;
      uVar13 = *(uint *)(param_1 + 0x244);
      *(float *)(param_1 + 0x25c) = 2.0 / (float)uVar13;
      *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
      uVar14 = 0;
      local_298 = fVar21 * 0.5 - 1.0;
      local_28c = 0;
      if (*(uint *)(param_1 + 0x240) != 0) {
        do {
          lVar9 = local_270;
          fVar32 = local_298 * 0.5 + 0.5;
          fVar23 = local_298 * local_298;
          local_294 = fVar21 * 0.5 - 1.0;
          local_290 = 0;
          local_284 = fVar23;
          if (uVar13 != 0) {
            do {
              lVar7 = local_268;
              fVar21 = local_294 * 0.5 + 0.5;
              local_288 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
              uVar13 = 0;
              if (*(int *)(param_1 + 0x248) != 0) {
                local_280 = local_294 * local_294 + fVar23;
                do {
                  fVar30 = local_288;
                  fVar23 = local_294;
                  fVar26 = local_288 * 0.5 + 0.5;
                  FUN_1402e4320(local_260,local_294,local_288,&local_238);
                  FUN_1402e4320(lVar7,fVar23,fVar30,&local_248);
                  if (0.0 <= fVar32) {
                    fVar23 = local_248;
                    if (fVar32 <= 1.0) {
                      fVar23 = (local_248 - local_238) * fVar32 + local_238;
                    }
                  }
                  else {
                    fVar23 = local_238;
                  }
                  if (0.0 <= fVar32) {
                    fVar31 = local_244;
                    if (fVar32 <= 1.0) {
                      fVar31 = (local_244 - local_234) * fVar32 + local_234;
                    }
                  }
                  else {
                    fVar31 = local_234;
                  }
                  if (0.0 <= fVar32) {
                    fVar27 = local_240;
                    if (fVar32 <= 1.0) {
                      fVar27 = (local_240 - local_230) * fVar32 + local_230;
                    }
                  }
                  else {
                    fVar27 = local_230;
                  }
                  FUN_1402e4320(lVar9,local_298,fVar30,&local_238);
                  FUN_1402e4320(lVar10,local_298,fVar30,&local_248);
                  if (0.0 <= fVar21) {
                    fVar30 = local_248;
                    if (fVar21 <= 1.0) {
                      fVar30 = (local_248 - local_238) * fVar21 + local_238;
                    }
                  }
                  else {
                    fVar30 = local_238;
                  }
                  if (0.0 <= fVar21) {
                    fVar24 = local_244;
                    if (fVar21 <= 1.0) {
                      fVar24 = (local_244 - local_234) * fVar21 + local_234;
                    }
                  }
                  else {
                    fVar24 = local_234;
                  }
                  if (0.0 <= fVar21) {
                    fVar22 = local_240;
                    if (fVar21 <= 1.0) {
                      fVar22 = (local_240 - local_230) * fVar21 + local_230;
                    }
                  }
                  else {
                    fVar22 = local_230;
                  }
                  FUN_1402e4320(local_258,local_298,local_294,&local_238);
                  FUN_1402e4320(local_250,local_298,local_294,&local_248);
                  if (0.0 <= fVar26) {
                    fVar29 = local_248;
                    if (fVar26 <= 1.0) {
                      fVar29 = (local_248 - local_238) * fVar26 + local_238;
                    }
                  }
                  else {
                    fVar29 = local_238;
                  }
                  if (0.0 <= fVar26) {
                    fVar25 = local_244;
                    if (fVar26 <= 1.0) {
                      fVar25 = (local_244 - local_234) * fVar26 + local_234;
                    }
                  }
                  else {
                    fVar25 = local_234;
                  }
                  if (0.0 <= fVar26) {
                    fVar28 = local_240;
                    if (fVar26 <= 1.0) {
                      fVar28 = (local_240 - local_230) * fVar26 + local_230;
                    }
                  }
                  else {
                    fVar28 = local_230;
                  }
                  fVar29 = fVar30 * fVar23 * fVar29;
                  fVar25 = fVar24 * fVar31 * fVar25;
                  fVar28 = fVar22 * fVar27 * fVar28;
                  *(float *)(*(longlong *)(param_1 + 0x250) + uVar14 * 4) = fVar29;
                  iVar11 = (int)uVar14;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar11 + 1) * 4) = fVar25;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar11 + 2) * 4) = fVar28;
                  uVar14 = (ulonglong)(iVar11 + 3);
                  fVar26 = local_288 * local_288 + local_280;
                  fVar23 = *(float *)(param_1 + 0x27c);
                  fVar30 = *(float *)(param_1 + 0x278);
                  if (0.0 <= fVar26) {
                    if (fVar26 <= 1.0) {
                      fVar23 = (fVar23 - fVar30) * fVar26 + fVar30;
                    }
                    fVar30 = fVar23;
                  }
                  iVar11 = iVar15 + 1;
                  if (fVar25 + fVar29 + fVar28 < fVar30) {
                    iVar11 = iVar15;
                  }
                  iVar15 = iVar11;
                  local_288 = local_288 + *(float *)(param_1 + 0x260);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < *(uint *)(param_1 + 0x248));
                fVar23 = local_284;
              }
              fVar21 = *(float *)(param_1 + 600);
              local_294 = local_294 + fVar21;
              local_290 = local_290 + 1;
              uVar13 = *(uint *)(param_1 + 0x244);
            } while (local_290 < uVar13);
          }
          local_298 = local_298 + fVar21;
          local_28c = local_28c + 1;
        } while (local_28c < *(uint *)(param_1 + 0x240));
      }
      puVar1 = (uint *)(param_1 + 0x2e8);
      uVar13 = (uint)(longlong)(*(float *)(param_1 + 0xe4) * 64.0);
      *puVar1 = uVar13;
      *(uint *)(param_1 + 0x2ec) = uVar13;
      *(uint *)(param_1 + 0x2f0) = uVar13;
      if (uVar13 == 0) {
        *puVar1 = 0x40;
        *(undefined4 *)(param_1 + 0x2ec) = 0x40;
        *(undefined4 *)(param_1 + 0x2f0) = 0x40;
        uVar13 = 0x40;
      }
      iVar11 = uVar13 * uVar13 * uVar13;
      auVar6 = ZEXT816(4) * ZEXT416((uint)(iVar11 * 3));
      uVar8 = auVar6._0_8_;
      if (auVar6._8_8_ != 0) {
        uVar8 = 0xffffffffffffffff;
      }
      lVar10 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
      *(longlong *)(param_1 + 0x2f8) = lVar10;
      if (lVar10 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createCubeMap(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                      ,iVar11 * 0xc);
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
        goto LAB_1402d5c53;
      }
      fVar23 = 2.0 / (float)*puVar1;
      *(float *)(param_1 + 0x300) = fVar23;
      uVar13 = *(uint *)(param_1 + 0x2ec);
      fVar21 = 2.0 / (float)uVar13;
      *(float *)(param_1 + 0x304) = fVar21;
      *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
      uVar14 = 0;
      fVar23 = fVar23 * 0.5 - 1.0;
      local_290 = 0;
      if (*puVar1 != 0) {
        do {
          lVar9 = local_270;
          lVar10 = local_278;
          fVar26 = fVar23 * 0.5 + 0.5;
          fVar32 = fVar23 * fVar23;
          fVar30 = fVar21 * 0.5 - 1.0;
          local_28c = 0;
          local_284 = fVar32;
          if (uVar13 != 0) {
            do {
              lVar7 = local_268;
              fVar31 = fVar30 * 0.5 + 0.5;
              fVar21 = *(float *)(param_1 + 0x308) * 0.5 - 1.0;
              uVar13 = 0;
              if (*(int *)(param_1 + 0x2f0) != 0) {
                do {
                  fVar27 = fVar21 * 0.5 + 0.5;
                  FUN_1402e44d0(local_260,fVar30,fVar21,&local_294);
                  FUN_1402e44d0(lVar7);
                  if (0.0 <= fVar26) {
                    fVar24 = local_298;
                    if (fVar26 <= 1.0) {
                      fVar24 = (local_298 - local_294) * fVar26 + local_294;
                    }
                  }
                  else {
                    fVar24 = local_294;
                  }
                  FUN_1402e44d0(lVar9,fVar23,fVar21,&local_294);
                  FUN_1402e44d0(lVar10);
                  if (0.0 <= fVar31) {
                    fVar22 = local_298;
                    if (fVar31 <= 1.0) {
                      fVar22 = (local_298 - local_294) * fVar31 + local_294;
                    }
                  }
                  else {
                    fVar22 = local_294;
                  }
                  FUN_1402e44d0(local_258,fVar23,fVar30,&local_294);
                  FUN_1402e44d0();
                  if (0.0 <= fVar27) {
                    fVar29 = local_298;
                    if (fVar27 <= 1.0) {
                      fVar29 = (local_298 - local_294) * fVar27 + local_294;
                    }
                  }
                  else {
                    fVar29 = local_294;
                  }
                  fVar29 = fVar24 * fVar22 * fVar29;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + uVar14 * 4) = fVar29;
                  iVar11 = (int)uVar14;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(iVar11 + 1) * 4) = fVar29;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(iVar11 + 2) * 4) = fVar29;
                  uVar14 = (ulonglong)(iVar11 + 3);
                  fVar22 = fVar21 * fVar21 + fVar30 * fVar30 + fVar32;
                  fVar27 = *(float *)(param_1 + 0x324);
                  fVar24 = *(float *)(param_1 + 800);
                  if (0.0 <= fVar22) {
                    if (fVar22 <= 1.0) {
                      fVar27 = (fVar27 - fVar24) * fVar22 + fVar24;
                    }
                    fVar24 = fVar27;
                  }
                  iVar11 = iVar15 + 1;
                  if (fVar29 * 3.0 < fVar24) {
                    iVar11 = iVar15;
                  }
                  iVar15 = iVar11;
                  fVar21 = fVar21 + *(float *)(param_1 + 0x308);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < *(uint *)(param_1 + 0x2f0));
                fVar32 = local_284;
              }
              fVar21 = *(float *)(param_1 + 0x304);
              fVar30 = fVar30 + fVar21;
              local_28c = local_28c + 1;
              uVar13 = *(uint *)(param_1 + 0x2ec);
            } while (local_28c < uVar13);
          }
          fVar23 = fVar23 + *(float *)(param_1 + 0x300);
          local_290 = local_290 + 1;
        } while (local_290 < *(uint *)(param_1 + 0x2e8));
      }
      if (iVar15 != 0) {
        FUN_140334850(*(undefined8 *)(param_1 + 0x468),iVar15);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
        uVar8 = (*DAT_140802168)(0x8892,0x88ba);
        *(undefined4 *)(param_1 + 0x478) = 0;
        if (*(longlong *)(param_1 + 0x250) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x240);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x2d0);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x2d8);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402d9a10(param_1,uVar8);
          puVar5 = *(undefined8 **)(param_1 + 0x470);
          if (puVar5 == (undefined8 *)0x0) {
            thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          }
          else {
            uVar2 = *(undefined4 *)(param_1 + 0x248);
            uVar3 = *(undefined4 *)(param_1 + 0x244);
            uVar4 = *(undefined4 *)(param_1 + 0x240);
            *puVar5 = *(undefined8 *)(param_1 + 0x250);
            *(undefined4 *)(puVar5 + 1) = uVar4;
            *(undefined4 *)((longlong)puVar5 + 0xc) = uVar3;
            *(undefined4 *)(puVar5 + 2) = uVar2;
          }
        }
        if (*(longlong *)(param_1 + 0x2f8) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x2e8);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x378);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x380);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x510) = 0;
          *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402d9a10(param_1,uVar8);
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x2f8));
        }
        if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
          FUN_14029dfe0(
                       "seSpriteModelMaker::createCubeMap(): Vertex array underflow (%d of %d particles)\n"
                       );
        }
        (*DAT_140802180)(0x8892);
        uVar8 = 1;
        goto LAB_1402d5c55;
      }
      goto LAB_1402d5c47;
    }
    FUN_14029dca0("seSpriteModelMaker::createCubeMap(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                  ,iVar11 * 0xc);
  }
LAB_1402d5c53:
  uVar8 = 0;
LAB_1402d5c55:
  _eh_vector_destructor_iterator_(local_228,0x38,6,(_func_void_void_ptr *)&LAB_140023770);
  return uVar8;
}



/* 1402d5cf0  FUN_1402d5cf0  size=3108 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 3108 bytes, 640 instrs, 55 branches; api: Sleep (KERNEL32.DLL),
   FUN_14014aa00; text: "seSpriteModelMaker::createFlat(): Emission model size if too big! (%ix..."
   "seSpriteModelMaker::createFlat(): Can't allocate memory for emParams.M..."
   "seSpriteModelMaker::createFlat(): Absorption model size if too big! (%..."
   "seSpriteModelMaker::createFlat(): Can't allocate memory for absParams...."
   "seSpriteModelMaker::createFlat(): Vertex array underflow (%d of %d par..."
   "seSpriteModelMaker::createFlat(): Failed to load images "; callers: 0, callees: 15 */

undefined8 FUN_1402d5cf0(longlong param_1)

{
  float *pfVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t _Size;
  undefined1 auVar6 [16];
  float fVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 ***pppuVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_168 [32];
  int local_148;
  float local_138;
  longlong local_130;
  float local_128 [2];
  longlong local_120;
  int local_118;
  undefined4 local_114;
  undefined8 ***local_110;
  undefined8 uStack_108;
  size_t local_100;
  ulonglong local_f8;
  uint local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_168;
  uStack_108 = 0;
  local_f8 = 0xf;
  local_120 = 0;
  local_100 = 0;
  local_110 = (undefined8 ***)0x0;
  local_118 = -1;
  local_114 = 0xffffffff;
  local_f0 = 0;
  local_ec = 0x40000000;
  fVar26 = (*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) * *(float *)(param_1 + 0xdc)
           * 0.5;
  *(float *)(param_1 + 0x28c) = *(float *)(param_1 + 0x28c) / fVar26;
  *(float *)(param_1 + 0x290) = *(float *)(param_1 + 0x290) / fVar26;
  fVar26 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) * *(float *)(param_1 + 0xe4)
           * 0.5;
  *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) / fVar26;
  *(float *)(param_1 + 0x338) = *(float *)(param_1 + 0x338) / fVar26;
  iVar15 = 0;
  if (*(longlong *)(param_1 + 0x108) == 0) {
LAB_1402d6888:
    FUN_14029dca0("seSpriteModelMaker::createFlat(): Failed to load images\n");
LAB_1402d6894:
    FUN_14029dca0("seSpriteModelMaker::createFlat(): No sprites in the model\n");
  }
  else {
    pppuVar14 = (undefined8 ***)(param_1 + 0xf8);
    if (&local_110 != (undefined8 ****)pppuVar14) {
      if (0xf < *(ulonglong *)(param_1 + 0x110)) {
        pppuVar14 = (undefined8 ***)*pppuVar14;
      }
      FUN_140019160(&local_110,pppuVar14);
    }
    lVar12 = local_120;
    local_f0 = 0x4200;
    if (local_118 == -2) goto LAB_1402d6888;
    local_f0 = 0x4200;
    if (local_120 == 0) {
LAB_1402d5f02:
      lVar12 = FUN_1402e7a80();
      local_120 = lVar12;
      if (lVar12 == 0) goto LAB_1402d6888;
      uVar10 = local_f0;
    }
    else {
      puVar13 = (undefined8 *)(local_120 + 0x40);
      pppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppuVar14 = local_110;
      }
      _Size = *(size_t *)(local_120 + 0x50);
      if (0xf < *(ulonglong *)(local_120 + 0x58)) {
        puVar13 = (undefined8 *)*puVar13;
      }
      if ((_Size != local_100) ||
         (((_Size != 0 && (iVar9 = memcmp(puVar13,pppuVar14,_Size), iVar9 != 0)) ||
          (*(int *)(lVar12 + 8) != 0x4200)))) {
        local_120 = 0;
        goto LAB_1402d5f02;
      }
      FUN_1402e7df0(&DAT_1407ecb20,lVar12);
      uVar10 = 0x4200;
    }
    bVar2 = *(byte *)(lVar12 + 0x38);
    while ((bVar2 & 8) != 0) {
      Sleep(10);
      bVar2 = *(byte *)(lVar12 + 0x38);
    }
    if ((uVar10 >> 9 & 1) == 0) {
      cVar8 = FUN_1405d2f90(lVar12 + 0x30);
      if (cVar8 == '\0') goto LAB_1402d6888;
      lVar22 = lVar12;
    }
    else {
      lVar22 = 0;
      if ((*(byte *)(lVar12 + 0x38) & 1) != 0) {
        lVar22 = lVar12;
      }
    }
    local_130 = lVar22;
    if (lVar22 == 0) goto LAB_1402d6888;
    iVar9 = (int)(longlong)((float)*(uint *)(lVar22 + 0xc) * *(float *)(param_1 + 0xdc));
    *(int *)(param_1 + 0x240) = iVar9;
    iVar18 = (int)(longlong)((float)*(uint *)(lVar22 + 0x10) * *(float *)(param_1 + 0xdc));
    *(int *)(param_1 + 0x244) = iVar18;
    iVar19 = (int)(longlong)((float)*(uint *)(lVar22 + 0x10) * *(float *)(param_1 + 0xe0));
    *(int *)(param_1 + 0x248) = iVar19;
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x240) = 0x20;
      iVar9 = 0x20;
    }
    if (iVar18 == 0) {
      *(undefined4 *)(param_1 + 0x244) = 0x20;
      iVar18 = 0x20;
    }
    if (iVar19 == 0) {
      *(undefined4 *)(param_1 + 0x248) = 0x10;
      iVar19 = 0x10;
    }
    uVar10 = iVar9 * iVar18 * iVar19;
    if (uVar10 < 0x1000001) {
      auVar6 = ZEXT816(4) * ZEXT416(uVar10 * 3);
      uVar11 = auVar6._0_8_;
      if (auVar6._8_8_ != 0) {
        uVar11 = 0xffffffffffffffff;
      }
      lVar12 = FUN_1400ca748(uVar11,&PTR_14062d8a0);
      *(longlong *)(param_1 + 0x250) = lVar12;
      if (lVar12 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createFlat(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                      ,uVar10 * 0xc);
        goto LAB_1402d68a0;
      }
      fVar26 = 2.0 / (float)*(uint *)(param_1 + 0x240);
      *(float *)(param_1 + 600) = fVar26;
      uVar10 = *(uint *)(param_1 + 0x244);
      *(float *)(param_1 + 0x25c) = 2.0 / (float)uVar10;
      *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
      uVar17 = 0;
      fVar30 = fVar26 * 0.5 - 1.0;
      uVar21 = 0;
      if (*(uint *)(param_1 + 0x240) != 0) {
        do {
          local_138 = fVar30 * fVar30;
          fVar28 = fVar26 * 0.5 - 1.0;
          uVar20 = 0;
          if (uVar10 != 0) {
            fVar23 = *(float *)(param_1 + 0x260);
            uVar16 = *(uint *)(param_1 + 0x248);
            do {
              fVar24 = fVar28 * fVar28 + local_138;
              fVar26 = *(float *)(param_1 + 0x27c);
              fVar25 = *(float *)(param_1 + 0x278);
              if (0.0 <= fVar24) {
                if (fVar24 <= 1.0) {
                  fVar26 = (fVar26 - fVar25) * fVar24 + fVar25;
                }
                fVar25 = fVar26;
              }
              FUN_1402e4320(lVar22,fVar30,fVar28,&local_e8);
              fVar7 = local_e0;
              fVar24 = local_e4;
              fVar26 = local_e8;
              fVar29 = local_e8 + local_e4 + local_e0;
              fVar27 = fVar23 * 0.5 - 1.0;
              uVar10 = 0;
              if (uVar16 != 0) {
                do {
                  fVar23 = (float)FUN_140154280((fVar27 * fVar27 * -100.0) / fVar29);
                  *(float *)(*(longlong *)(param_1 + 0x250) + uVar17 * 4) = fVar23 * fVar26;
                  iVar9 = (int)uVar17;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar9 + 1) * 4) =
                       fVar23 * fVar24;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar9 + 2) * 4) =
                       fVar23 * fVar7;
                  uVar17 = (ulonglong)(iVar9 + 3);
                  iVar9 = iVar15 + 1;
                  if (fVar23 * fVar24 + fVar23 * fVar26 + fVar23 * fVar7 < fVar25) {
                    iVar9 = iVar15;
                  }
                  iVar15 = iVar9;
                  fVar23 = *(float *)(param_1 + 0x260);
                  fVar27 = fVar27 + fVar23;
                  uVar10 = uVar10 + 1;
                  uVar16 = *(uint *)(param_1 + 0x248);
                } while (uVar10 < uVar16);
              }
              fVar26 = *(float *)(param_1 + 600);
              fVar28 = fVar28 + fVar26;
              uVar20 = uVar20 + 1;
              uVar10 = *(uint *)(param_1 + 0x244);
              lVar22 = local_130;
            } while (uVar20 < uVar10);
          }
          fVar30 = fVar30 + fVar26;
          uVar21 = uVar21 + 1;
        } while (uVar21 < *(uint *)(param_1 + 0x240));
      }
      pfVar1 = (float *)(param_1 + 0x2e8);
      fVar26 = (float)(longlong)((float)*(uint *)(lVar22 + 0xc) * *(float *)(param_1 + 0xe4));
      *pfVar1 = fVar26;
      iVar9 = (int)(longlong)((float)*(uint *)(lVar22 + 0x10) * *(float *)(param_1 + 0xe4));
      *(int *)(param_1 + 0x2ec) = iVar9;
      iVar18 = (int)(longlong)((float)*(uint *)(lVar22 + 0x10) * *(float *)(param_1 + 0xe8));
      *(int *)(param_1 + 0x2f0) = iVar18;
      if (fVar26 == 0.0) {
        *pfVar1 = 4.48416e-44;
        fVar26 = 4.48416e-44;
      }
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 0x2ec) = 0x20;
        iVar9 = 0x20;
      }
      if (iVar18 == 0) {
        *(undefined4 *)(param_1 + 0x2f0) = 0x10;
        iVar18 = 0x10;
      }
      uVar10 = (int)fVar26 * iVar9 * iVar18;
      if (0x1000000 < uVar10) {
        FUN_14029dca0(
                     "seSpriteModelMaker::createFlat(): Absorption model size if too big! (%ix%ix%i)\n"
                     );
        goto LAB_1402d68a0;
      }
      auVar6 = ZEXT816(4) * ZEXT416(uVar10 * 3);
      uVar11 = auVar6._0_8_;
      if (auVar6._8_8_ != 0) {
        uVar11 = 0xffffffffffffffff;
      }
      lVar12 = FUN_1400ca748(uVar11,&PTR_14062d8a0);
      *(longlong *)(param_1 + 0x2f8) = lVar12;
      if (lVar12 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createFlat(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                      ,uVar10 * 0xc);
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
        goto LAB_1402d68a0;
      }
      fVar30 = 2.0 / (float)(uint)*pfVar1;
      *(float *)(param_1 + 0x300) = fVar30;
      uVar10 = *(uint *)(param_1 + 0x2ec);
      fVar26 = 2.0 / (float)uVar10;
      *(float *)(param_1 + 0x304) = fVar26;
      *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
      uVar17 = 0;
      fVar30 = fVar30 * 0.5 - 1.0;
      local_138 = 0.0;
      if (*pfVar1 != 0.0) {
        do {
          fVar28 = fVar26 * 0.5 - 1.0;
          uVar21 = 0;
          if (uVar10 != 0) {
            uVar20 = *(uint *)(param_1 + 0x2f0);
            do {
              fVar25 = fVar28 * fVar28 + fVar30 * fVar30;
              fVar26 = *(float *)(param_1 + 0x324);
              fVar23 = *(float *)(param_1 + 800);
              if (0.0 <= fVar25) {
                if (fVar25 <= 1.0) {
                  fVar26 = (fVar26 - fVar23) * fVar25 + fVar23;
                }
                fVar23 = fVar26;
              }
              local_148 = *(byte *)(lVar22 + 0x2c) - 1;
              FUN_1402e44d0(lVar22,fVar30,fVar28,local_128);
              fVar26 = local_128[0];
              fVar25 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
              uVar10 = 0;
              if (uVar20 != 0) {
                do {
                  fVar24 = (float)FUN_140154280((fVar25 * fVar25 * -100.0) / fVar26);
                  fVar24 = fVar24 * fVar26;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + uVar17 * 4) = fVar24;
                  iVar9 = (int)uVar17;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(iVar9 + 1) * 4) = fVar24;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(iVar9 + 2) * 4) = fVar24;
                  uVar17 = (ulonglong)(iVar9 + 3);
                  iVar9 = iVar15 + 1;
                  if (fVar24 * 3.0 < fVar23) {
                    iVar9 = iVar15;
                  }
                  iVar15 = iVar9;
                  fVar25 = fVar25 + *(float *)(param_1 + 0x308);
                  uVar10 = uVar10 + 1;
                  uVar20 = *(uint *)(param_1 + 0x2f0);
                } while (uVar10 < uVar20);
              }
              fVar26 = *(float *)(param_1 + 0x304);
              fVar28 = fVar28 + fVar26;
              uVar21 = uVar21 + 1;
              uVar10 = *(uint *)(param_1 + 0x2ec);
              lVar22 = local_130;
            } while (uVar21 < uVar10);
          }
          fVar30 = fVar30 + *(float *)(param_1 + 0x300);
          local_138 = (float)((int)local_138 + 1);
        } while ((uint)local_138 < (uint)*pfVar1);
      }
      if (iVar15 != 0) {
        FUN_140334850(*(undefined8 *)(param_1 + 0x468),iVar15);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
        uVar11 = (*DAT_140802168)(0x8892,0x88ba);
        *(undefined4 *)(param_1 + 0x478) = 0;
        if (*(longlong *)(param_1 + 0x250) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x240);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x2d0);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x2d8);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402da540(param_1,uVar11);
          puVar13 = *(undefined8 **)(param_1 + 0x470);
          if (puVar13 == (undefined8 *)0x0) {
            thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          }
          else {
            uVar3 = *(undefined4 *)(param_1 + 0x248);
            uVar4 = *(undefined4 *)(param_1 + 0x244);
            uVar5 = *(undefined4 *)(param_1 + 0x240);
            *puVar13 = *(undefined8 *)(param_1 + 0x250);
            *(undefined4 *)(puVar13 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar13 + 0xc) = uVar4;
            *(undefined4 *)(puVar13 + 2) = uVar3;
          }
        }
        if (*(longlong *)(param_1 + 0x2f8) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)pfVar1;
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x378);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x380);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x510) = 0;
          *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402da540(param_1,uVar11);
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x2f8));
        }
        if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
          FUN_14029dfe0(
                       "seSpriteModelMaker::createFlat(): Vertex array underflow (%d of %d particles)\n"
                       );
        }
        (*DAT_140802180)(0x8892);
        uVar11 = 1;
        goto LAB_1402d68a2;
      }
      goto LAB_1402d6894;
    }
    FUN_14029dca0("seSpriteModelMaker::createFlat(): Emission model size if too big! (%ix%ix%i)\n");
  }
LAB_1402d68a0:
  uVar11 = 0;
LAB_1402d68a2:
  FUN_14001b7b0(&local_110);
  return uVar11;
}



/* 1402d6920  FUN_1402d6920  size=3224 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 3224 bytes, 677 instrs, 69 branches; api: Sleep (KERNEL32.DLL),
   FUN_14014aa00; text: "seSpriteModelMaker::createSpherical(): Can't allocate memory for emPar..."
   "seSpriteModelMaker::createSpherical(): Can't allocate memory for absPa..."
   "seSpriteModelMaker::createSpherical(): Vertex array underflow (%d of %..."
   "seSpriteModelMaker::createSpherical(): Failed to load images "
   "seSpriteModelMaker::createSpherical(): No sprites in the model "; callers: 0, callees: 15 */

undefined8 FUN_1402d6920(longlong param_1)

{
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t _Size;
  undefined1 auVar6 [16];
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 ****ppppuVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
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
  undefined1 auStack_178 [32];
  int local_158;
  float local_148;
  float local_144;
  int local_140;
  float local_13c;
  float local_138;
  float local_134;
  longlong local_130;
  longlong local_128;
  int local_120;
  undefined4 local_11c;
  undefined8 ****local_118;
  undefined8 uStack_110;
  size_t local_108;
  ulonglong local_100;
  uint local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  ulonglong local_d0;
  
  local_d0 = DAT_140759980 ^ (ulonglong)auStack_178;
  uStack_110 = 0;
  local_100 = 0xf;
  local_128 = 0;
  local_108 = 0;
  local_118 = (undefined8 ****)0x0;
  local_120 = -1;
  local_11c = 0xffffffff;
  local_f8 = 0;
  local_f4 = 0x40000000;
  fVar23 = (*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) * *(float *)(param_1 + 0xdc)
           * 0.5;
  *(float *)(param_1 + 0x28c) = *(float *)(param_1 + 0x28c) / fVar23;
  *(float *)(param_1 + 0x290) = *(float *)(param_1 + 0x290) / fVar23;
  fVar23 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) * *(float *)(param_1 + 0xe4)
           * 0.5;
  *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) / fVar23;
  *(float *)(param_1 + 0x338) = *(float *)(param_1 + 0x338) / fVar23;
  iVar18 = 0;
  local_140 = 0;
  if (*(longlong *)(param_1 + 0x108) == 0) {
LAB_1402d752c:
    FUN_14029dca0("seSpriteModelMaker::createSpherical(): Failed to load images\n");
LAB_1402d7538:
    FUN_14029dca0("seSpriteModelMaker::createSpherical(): No sprites in the model\n");
  }
  else {
    ppppuVar13 = (undefined8 ****)(param_1 + 0xf8);
    if (&local_118 != (undefined8 *****)ppppuVar13) {
      if (0xf < *(ulonglong *)(param_1 + 0x110)) {
        ppppuVar13 = (undefined8 ****)*ppppuVar13;
      }
      FUN_140019160(&local_118,ppppuVar13);
    }
    lVar11 = local_128;
    local_f8 = 0x4200;
    if (local_120 == -2) goto LAB_1402d752c;
    local_f8 = 0x4200;
    if (local_128 == 0) {
LAB_1402d6b30:
      lVar11 = FUN_1402e7a80();
      local_128 = lVar11;
      if (lVar11 == 0) goto LAB_1402d752c;
      uVar15 = local_f8;
    }
    else {
      puVar12 = (undefined8 *)(local_128 + 0x40);
      ppppuVar13 = &local_118;
      if (0xf < local_100) {
        ppppuVar13 = local_118;
      }
      _Size = *(size_t *)(local_128 + 0x50);
      if (0xf < *(ulonglong *)(local_128 + 0x58)) {
        puVar12 = (undefined8 *)*puVar12;
      }
      if ((_Size != local_108) ||
         (((_Size != 0 && (iVar8 = memcmp(puVar12,ppppuVar13,_Size), iVar8 != 0)) ||
          (*(int *)(lVar11 + 8) != 0x4200)))) {
        local_128 = 0;
        goto LAB_1402d6b30;
      }
      FUN_1402e7df0(&DAT_1407ecb20,lVar11);
      uVar15 = 0x4200;
    }
    bVar2 = *(byte *)(lVar11 + 0x38);
    while ((bVar2 & 8) != 0) {
      Sleep(10);
      bVar2 = *(byte *)(lVar11 + 0x38);
    }
    if ((uVar15 >> 9 & 1) == 0) {
      cVar7 = FUN_1405d2f90(lVar11 + 0x30);
      if (cVar7 == '\0') goto LAB_1402d752c;
      local_130 = lVar11;
    }
    else {
      local_130 = 0;
      if ((*(byte *)(lVar11 + 0x38) & 1) != 0) {
        local_130 = lVar11;
      }
    }
    if (local_130 == 0) goto LAB_1402d752c;
    puVar1 = (uint *)(param_1 + 0x240);
    uVar15 = (uint)(longlong)(*(float *)(param_1 + 0xdc) * 64.0);
    *puVar1 = uVar15;
    *(uint *)(param_1 + 0x244) = uVar15;
    *(uint *)(param_1 + 0x248) = uVar15;
    if (uVar15 == 0) {
      *puVar1 = 0x40;
      uVar15 = 0x40;
      *(undefined4 *)(param_1 + 0x244) = 0x40;
      *(undefined4 *)(param_1 + 0x248) = 0x40;
    }
    iVar8 = uVar15 * uVar15 * uVar15;
    auVar6 = ZEXT816(4) * ZEXT416((uint)(iVar8 * 3));
    uVar9 = auVar6._0_8_;
    if (auVar6._8_8_ != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    lVar10 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    lVar11 = local_130;
    *(longlong *)(param_1 + 0x250) = lVar10;
    if (lVar10 != 0) {
      fVar23 = 2.0 / (float)*puVar1;
      *(float *)(param_1 + 600) = fVar23;
      uVar15 = *(uint *)(param_1 + 0x244);
      *(float *)(param_1 + 0x25c) = 2.0 / (float)uVar15;
      *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
      uVar14 = 0;
      local_144 = fVar23 * 0.5 - 1.0;
      uVar16 = 0;
      if (*puVar1 != 0) {
        do {
          fVar26 = local_144 * 0.5 + 0.5;
          fVar19 = local_144 * local_144;
          local_148 = fVar23 * 0.5 - 1.0;
          uVar17 = 0;
          local_13c = fVar19;
          if (uVar15 != 0) {
            do {
              fVar23 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
              uVar15 = 0;
              if (*(int *)(param_1 + 0x248) != 0) {
                fVar19 = local_148 * local_148 + fVar19;
                if (fVar19 < 0.0) {
                  fVar28 = (float)FUN_1405eeca0(fVar19);
                }
                else {
                  fVar28 = SQRT(fVar19);
                }
                do {
                  FUN_1402e4320(lVar11,fVar28,fVar23,&local_e0);
                  FUN_1402e4320(lVar11,-fVar28,fVar23,&local_f0);
                  if (0.0 <= fVar26) {
                    fVar27 = local_f0;
                    if (fVar26 <= 1.0) {
                      fVar27 = (local_f0 - local_e0) * fVar26 + local_e0;
                    }
                  }
                  else {
                    fVar27 = local_e0;
                  }
                  if (0.0 <= fVar26) {
                    fVar25 = local_ec;
                    if (fVar26 <= 1.0) {
                      fVar25 = (local_ec - local_dc) * fVar26 + local_dc;
                    }
                  }
                  else {
                    fVar25 = local_dc;
                  }
                  if (0.0 <= fVar26) {
                    fVar22 = local_e8;
                    if (fVar26 <= 1.0) {
                      fVar22 = (local_e8 - local_d8) * fVar26 + local_d8;
                    }
                  }
                  else {
                    fVar22 = local_d8;
                  }
                  *(float *)(*(longlong *)(param_1 + 0x250) + uVar14 * 4) = fVar27;
                  iVar8 = (int)uVar14;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar8 + 1) * 4) = fVar25;
                  *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(iVar8 + 2) * 4) = fVar22;
                  uVar14 = (ulonglong)(iVar8 + 3);
                  fVar20 = fVar23 * fVar23 + fVar19;
                  if (fVar20 < 0.0) {
                    fVar20 = (float)FUN_1405eeca0(fVar20);
                  }
                  else {
                    fVar20 = SQRT(fVar20);
                  }
                  fVar21 = *(float *)(param_1 + 0x27c);
                  fVar24 = *(float *)(param_1 + 0x278);
                  if (0.0 <= fVar20) {
                    if (fVar20 <= 1.0) {
                      fVar21 = (fVar21 - fVar24) * fVar20 + fVar24;
                    }
                    fVar24 = fVar21;
                  }
                  iVar8 = iVar18 + 1;
                  if (fVar25 + fVar27 + fVar22 < fVar24) {
                    iVar8 = iVar18;
                  }
                  iVar18 = iVar8;
                  fVar23 = fVar23 + *(float *)(param_1 + 0x260);
                  uVar15 = uVar15 + 1;
                } while (uVar15 < *(uint *)(param_1 + 0x248));
                fVar19 = local_13c;
              }
              fVar23 = *(float *)(param_1 + 600);
              local_148 = local_148 + fVar23;
              uVar17 = uVar17 + 1;
              uVar15 = *(uint *)(param_1 + 0x244);
            } while (uVar17 < uVar15);
            local_140 = iVar18;
          }
          local_144 = local_144 + fVar23;
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(param_1 + 0x240));
      }
      puVar1 = (uint *)(param_1 + 0x2e8);
      uVar15 = (uint)(longlong)(*(float *)(param_1 + 0xe4) * 64.0);
      *puVar1 = uVar15;
      *(uint *)(param_1 + 0x2ec) = uVar15;
      *(uint *)(param_1 + 0x2f0) = uVar15;
      if (uVar15 == 0) {
        *puVar1 = 0x40;
        *(undefined4 *)(param_1 + 0x2ec) = 0x40;
        *(undefined4 *)(param_1 + 0x2f0) = 0x40;
        uVar15 = 0x40;
      }
      iVar8 = uVar15 * uVar15 * uVar15;
      auVar6 = ZEXT816(4) * ZEXT416((uint)(iVar8 * 3));
      uVar9 = auVar6._0_8_;
      if (auVar6._8_8_ != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      lVar11 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
      *(longlong *)(param_1 + 0x2f8) = lVar11;
      if (lVar11 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createSpherical(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                      ,iVar8 * 0xc);
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
        goto LAB_1402d7544;
      }
      fVar19 = 2.0 / (float)*puVar1;
      *(float *)(param_1 + 0x300) = fVar19;
      uVar15 = *(uint *)(param_1 + 0x2ec);
      fVar23 = 2.0 / (float)uVar15;
      *(float *)(param_1 + 0x304) = fVar23;
      *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
      uVar14 = 0;
      local_138 = fVar19 * 0.5 - 1.0;
      local_13c = 0.0;
      if (*puVar1 != 0) {
        do {
          lVar11 = local_130;
          fVar26 = local_138 * 0.5 + 0.5;
          fVar19 = local_138 * local_138;
          fVar28 = fVar23 * 0.5 - 1.0;
          uVar16 = 0;
          local_134 = fVar19;
          if (uVar15 != 0) {
            iVar18 = local_140;
            do {
              fVar23 = *(float *)(param_1 + 0x308) * 0.5 - 1.0;
              uVar15 = 0;
              if (*(int *)(param_1 + 0x2f0) != 0) {
                fVar19 = fVar28 * fVar28 + fVar19;
                if (fVar19 < 0.0) {
                  fVar27 = (float)FUN_1405eeca0(fVar19);
                }
                else {
                  fVar27 = SQRT(fVar19);
                }
                do {
                  iVar8 = *(byte *)(lVar11 + 0x2c) - 1;
                  local_158 = iVar8;
                  FUN_1402e44d0(lVar11,fVar27,fVar23,&local_148);
                  local_158 = iVar8;
                  FUN_1402e44d0(lVar11,-fVar27,fVar23,&local_144);
                  if (0.0 <= fVar26) {
                    fVar25 = local_144;
                    if (fVar26 <= 1.0) {
                      fVar25 = (local_144 - local_148) * fVar26 + local_148;
                    }
                  }
                  else {
                    fVar25 = local_148;
                  }
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + uVar14 * 4) = fVar25;
                  iVar8 = (int)uVar14;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(iVar8 + 1) * 4) = fVar25;
                  *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(iVar8 + 2) * 4) = fVar25;
                  uVar14 = (ulonglong)(iVar8 + 3);
                  fVar22 = fVar23 * fVar23 + fVar19;
                  if (fVar22 < 0.0) {
                    fVar22 = (float)FUN_1405eeca0(fVar22);
                  }
                  else {
                    fVar22 = SQRT(fVar22);
                  }
                  fVar20 = *(float *)(param_1 + 0x324);
                  fVar21 = *(float *)(param_1 + 800);
                  if (0.0 <= fVar22) {
                    if (fVar22 <= 1.0) {
                      fVar20 = (fVar20 - fVar21) * fVar22 + fVar21;
                    }
                    fVar21 = fVar20;
                  }
                  iVar8 = iVar18 + 1;
                  if (fVar25 * 3.0 < fVar21) {
                    iVar8 = iVar18;
                  }
                  iVar18 = iVar8;
                  fVar23 = fVar23 + *(float *)(param_1 + 0x308);
                  uVar15 = uVar15 + 1;
                } while (uVar15 < *(uint *)(param_1 + 0x2f0));
                fVar19 = local_134;
              }
              fVar23 = *(float *)(param_1 + 0x304);
              fVar28 = fVar28 + fVar23;
              uVar16 = uVar16 + 1;
              uVar15 = *(uint *)(param_1 + 0x2ec);
            } while (uVar16 < uVar15);
            local_140 = iVar18;
          }
          local_138 = local_138 + *(float *)(param_1 + 0x300);
          local_13c = (float)((int)local_13c + 1);
        } while ((uint)local_13c < (uint)*(float *)(param_1 + 0x2e8));
        iVar18 = local_140;
      }
      if (iVar18 != 0) {
        FUN_140334850(*(undefined8 *)(param_1 + 0x468),iVar18);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
        uVar9 = (*DAT_140802168)(0x8892,0x88ba);
        *(undefined4 *)(param_1 + 0x478) = 0;
        if (*(longlong *)(param_1 + 0x250) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x240);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
          *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x2d0);
          *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x2d4);
          *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x2d8);
          *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x2dc);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined4 *)(param_1 + 0x4ac) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402d9a10(param_1,uVar9);
          puVar12 = *(undefined8 **)(param_1 + 0x470);
          if (puVar12 == (undefined8 *)0x0) {
            thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          }
          else {
            uVar3 = *(undefined4 *)(param_1 + 0x248);
            uVar4 = *(undefined4 *)(param_1 + 0x244);
            uVar5 = *(undefined4 *)(param_1 + 0x240);
            *puVar12 = *(undefined8 *)(param_1 + 0x250);
            *(undefined4 *)(puVar12 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar12 + 0xc) = uVar4;
            *(undefined4 *)(puVar12 + 2) = uVar3;
          }
        }
        if (*(longlong *)(param_1 + 0x2f8) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x2e8);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
          *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x378);
          *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x37c);
          *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x380);
          *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 900);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
          *(undefined4 *)(param_1 + 0x4ac) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x510) = 0;
          *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402d9a10(param_1,uVar9);
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x2f8));
        }
        if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
          FUN_14029dfe0(
                       "seSpriteModelMaker::createSpherical(): Vertex array underflow (%d of %d particles)\n"
                       );
        }
        (*DAT_140802180)(0x8892);
        uVar9 = 1;
        goto LAB_1402d7546;
      }
      goto LAB_1402d7538;
    }
    FUN_14029dca0("seSpriteModelMaker::createSpherical(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                  ,iVar8 * 0xc);
  }
LAB_1402d7544:
  uVar9 = 0;
LAB_1402d7546:
  FUN_14001b7b0(&local_118);
  return uVar9;
}



/* 1402d75c0  FUN_1402d75c0  size=4089 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 4089 bytes, 893 instrs, 100 branches; api: Sleep (KERNEL32.DLL),
   FUN_14014aa00; text: "seSpriteModelMaker::createCylindrical(): Can't allocate memory for emP..."
   "seSpriteModelMaker::createCylindrical(): Can't allocate memory for abs..."
   "seSpriteModelMaker::createCylindrical(): Vertex array underflow (%d of..."
   "seSpriteModelMaker::createCylindrical(): Failed to load images "
   "seSpriteModelMaker::createCylinrical(): No sprites in the model "; callers: 0, callees: 15 */

undefined8 FUN_1402d75c0(longlong param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t _Size;
  size_t sVar5;
  undefined1 auVar6 [16];
  ulonglong uVar7;
  char cVar8;
  byte bVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 ****ppppuVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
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
  undefined1 auStack_1d8 [32];
  int local_1b8;
  float local_1a8;
  int local_1a4;
  float local_1a0;
  float local_19c;
  longlong local_198;
  float local_190 [2];
  longlong local_188;
  float local_180;
  longlong local_178;
  undefined8 local_170;
  undefined8 ****local_168;
  undefined8 uStack_160;
  size_t local_158;
  ulonglong local_150;
  uint local_148;
  undefined4 local_144;
  longlong local_140;
  undefined8 local_138;
  undefined8 ****local_130;
  undefined8 uStack_128;
  size_t local_120;
  ulonglong local_118;
  uint local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1d8;
  fVar25 = (*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) *
           (*(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xe0)) * 0.25;
  *(float *)(param_1 + 0x28c) = *(float *)(param_1 + 0x28c) / fVar25;
  *(float *)(param_1 + 0x290) = *(float *)(param_1 + 0x290) / fVar25;
  fVar25 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) *
           (*(float *)(param_1 + 0xe4) + *(float *)(param_1 + 0xe8)) * 0.25;
  *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) / fVar25;
  *(float *)(param_1 + 0x338) = *(float *)(param_1 + 0x338) / fVar25;
  uStack_128 = 0;
  local_118 = 0xf;
  local_140 = 0;
  local_120 = 0;
  local_130 = (undefined8 ****)0x0;
  local_138 = 0xffffffffffffffff;
  local_110 = 0;
  local_10c = 0x40000000;
  uStack_160 = 0;
  local_150 = 0xf;
  local_178 = 0;
  local_158 = 0;
  local_168 = (undefined8 ****)0x0;
  local_170 = 0xffffffffffffffff;
  local_148 = 0;
  local_144 = 0x40000000;
  local_1a4 = 0;
  if ((*(longlong *)(param_1 + 0x108) == 0) || (*(longlong *)(param_1 + 0x128) == 0)) {
LAB_1402d8523:
    FUN_14029dca0("seSpriteModelMaker::createCylindrical(): Failed to load images\n");
LAB_1402d852f:
    FUN_14029dca0("seSpriteModelMaker::createCylinrical(): No sprites in the model\n");
  }
  else {
    ppppuVar16 = (undefined8 ****)(param_1 + 0xf8);
    iVar14 = -1;
    if (&local_130 != (undefined8 *****)ppppuVar16) {
      if (0xf < *(ulonglong *)(param_1 + 0x110)) {
        ppppuVar16 = (undefined8 ****)*ppppuVar16;
      }
      FUN_140019160(&local_130,ppppuVar16);
      iVar14 = (int)local_138;
    }
    uVar7 = local_118;
    sVar5 = local_120;
    lVar13 = local_140;
    ppppuVar16 = (undefined8 ****)(param_1 + 0x118);
    lVar10 = 0;
    if (&local_168 != (undefined8 *****)ppppuVar16) {
      if (0xf < *(ulonglong *)(param_1 + 0x130)) {
        ppppuVar16 = (undefined8 ****)*ppppuVar16;
      }
      FUN_140019160(&local_168,ppppuVar16,*(undefined8 *)(param_1 + 0x128));
      lVar10 = local_178;
    }
    local_110 = 0x4200;
    local_148 = 0x4200;
    if (iVar14 == -2) {
      local_198 = 0;
    }
    else {
      local_110 = 0x4200;
      if (lVar13 == 0) {
LAB_1402d785d:
        lVar13 = FUN_1402e7a80();
        local_140 = lVar13;
        if (lVar13 == 0) {
          local_198 = 0;
          goto LAB_1402d78d1;
        }
        uVar19 = local_110;
      }
      else {
        puVar15 = (undefined8 *)(lVar13 + 0x40);
        ppppuVar16 = &local_130;
        if (0xf < uVar7) {
          ppppuVar16 = local_130;
        }
        _Size = *(size_t *)(lVar13 + 0x50);
        if (0xf < *(ulonglong *)(lVar13 + 0x58)) {
          puVar15 = (undefined8 *)*puVar15;
        }
        if ((_Size != sVar5) ||
           (((_Size != 0 && (iVar14 = memcmp(puVar15,ppppuVar16,_Size), iVar14 != 0)) ||
            (*(int *)(lVar13 + 8) != 0x4200)))) {
          local_140 = 0;
          goto LAB_1402d785d;
        }
        FUN_1402e7df0(&DAT_1407ecb20,lVar13);
        uVar19 = 0x4200;
      }
      bVar9 = *(byte *)(lVar13 + 0x38);
      while ((bVar9 & 8) != 0) {
        Sleep(10);
        bVar9 = *(byte *)(lVar13 + 0x38);
      }
      if ((uVar19 >> 9 & 1) == 0) {
        cVar8 = FUN_1405d2f90(lVar13 + 0x30);
        local_198 = 0;
        if (cVar8 != '\0') {
          local_198 = lVar13;
        }
      }
      else {
        local_198 = 0;
        if ((*(byte *)(lVar13 + 0x38) & 1) != 0) {
          local_198 = lVar13;
        }
      }
    }
LAB_1402d78d1:
    if ((int)local_170 == -2) {
      lVar13 = 0;
    }
    else {
      local_148 = 0x4200;
      if (lVar10 == 0) {
LAB_1402d793b:
        lVar10 = FUN_1402e7a80();
        local_178 = lVar10;
        if (lVar10 == 0) {
          lVar13 = 0;
          goto LAB_1402d79a0;
        }
        uVar19 = local_148;
      }
      else {
        puVar15 = (undefined8 *)(lVar10 + 0x40);
        ppppuVar16 = &local_168;
        if (0xf < local_150) {
          ppppuVar16 = local_168;
        }
        sVar5 = *(size_t *)(lVar10 + 0x50);
        if (0xf < *(ulonglong *)(lVar10 + 0x58)) {
          puVar15 = (undefined8 *)*puVar15;
        }
        if (((sVar5 != local_158) ||
            ((sVar5 != 0 && (iVar14 = memcmp(puVar15,ppppuVar16,sVar5), iVar14 != 0)))) ||
           (*(int *)(lVar10 + 8) != 0x4200)) {
          local_178 = 0;
          goto LAB_1402d793b;
        }
        FUN_1402e7df0(&DAT_1407ecb20,lVar10);
        uVar19 = 0x4200;
      }
      bVar9 = *(byte *)(lVar10 + 0x38);
      while ((bVar9 & 8) != 0) {
        Sleep(10);
        bVar9 = *(byte *)(lVar10 + 0x38);
      }
      if ((uVar19 >> 9 & 1) == 0) {
        bVar9 = FUN_1405d2f90(lVar10 + 0x30);
      }
      else {
        bVar9 = *(byte *)(lVar10 + 0x38) & 1;
      }
      lVar13 = 0;
      if (bVar9 != 0) {
        lVar13 = lVar10;
      }
    }
LAB_1402d79a0:
    lVar10 = local_198;
    local_188 = lVar13;
    if ((local_198 == 0) || (lVar13 == 0)) goto LAB_1402d8523;
    puVar1 = (uint *)(param_1 + 0x240);
    uVar19 = (uint)(longlong)(*(float *)(param_1 + 0xdc) * 64.0);
    *puVar1 = uVar19;
    *(uint *)(param_1 + 0x244) = uVar19;
    iVar14 = (int)(longlong)
                  (((((float)*(uint *)(lVar13 + 0x10) * 64.0) / (float)*(uint *)(lVar13 + 0xc)) /
                   *(float *)(param_1 + 0xd8)) * *(float *)(param_1 + 0xe0));
    *(int *)(param_1 + 0x248) = iVar14;
    if (uVar19 == 0) {
      *puVar1 = 0x40;
      uVar19 = 0x40;
      *(undefined4 *)(param_1 + 0x244) = 0x40;
    }
    if (iVar14 == 0) {
      *(undefined4 *)(param_1 + 0x248) = 0xf;
      iVar14 = 0xf;
    }
    iVar14 = uVar19 * uVar19 * iVar14;
    auVar6 = ZEXT816(4) * ZEXT416((uint)(iVar14 * 3));
    uVar11 = auVar6._0_8_;
    if (auVar6._8_8_ != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    lVar12 = FUN_1400ca748(uVar11,&PTR_14062d8a0);
    *(longlong *)(param_1 + 0x250) = lVar12;
    if (lVar12 != 0) {
      fVar25 = 2.0 / (float)*puVar1;
      *(float *)(param_1 + 600) = fVar25;
      uVar19 = *(uint *)(param_1 + 0x244);
      *(float *)(param_1 + 0x25c) = 2.0 / (float)uVar19;
      *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
      uVar17 = 0;
      local_1a8 = fVar25 * 0.5 - 1.0;
      local_19c = 0.0;
      if (*puVar1 != 0) {
        iVar14 = 0;
        do {
          lVar10 = local_198;
          uVar20 = 0;
          fVar26 = local_1a8 * 0.5 + 0.5;
          local_190[0] = local_1a8 * local_1a8;
          local_1a0 = fVar25 * 0.5 - 1.0;
          fVar30 = local_1a8;
          if (uVar19 != 0) {
            do {
              fVar28 = local_1a0;
              fVar25 = local_1a0 * local_1a0 + local_190[0];
              if (fVar25 < 0.0) {
                fVar25 = (float)FUN_1405eeca0(fVar25);
              }
              else {
                fVar25 = SQRT(fVar25);
              }
              uVar19 = 0;
              fVar21 = *(float *)(param_1 + 0x27c);
              fVar24 = *(float *)(param_1 + 0x278);
              if (0.0 <= fVar25) {
                if (fVar25 <= 1.0) {
                  fVar21 = (fVar21 - fVar24) * fVar25 + fVar24;
                }
                fVar24 = fVar21;
              }
              if (1.0 < fVar25) {
                if (*(int *)(param_1 + 0x248) != 0) {
                  do {
                    *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)uVar17 * 4) = 0;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar17 + 1) * 4) =
                         0;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar17 + 2) * 4) =
                         0;
                    uVar17 = uVar17 + 3;
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < *(uint *)(param_1 + 0x248));
                }
              }
              else {
                FUN_1402e4320(lVar10,fVar30,fVar28);
                fVar29 = local_e0;
                fVar21 = local_e4;
                fVar30 = local_e8;
                fVar27 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
                uVar19 = 0;
                if (*(int *)(param_1 + 0x248) != 0) {
                  do {
                    FUN_1402e4320(lVar13,fVar25,fVar27,&local_f8);
                    FUN_1402e4320(lVar13,-fVar25,fVar27);
                    if (0.0 <= fVar26) {
                      fVar28 = local_108;
                      if (fVar26 <= 1.0) {
                        fVar28 = (local_108 - local_f8) * fVar26 + local_f8;
                      }
                    }
                    else {
                      fVar28 = local_f8;
                    }
                    if (0.0 <= fVar26) {
                      fVar22 = local_104;
                      if (fVar26 <= 1.0) {
                        fVar22 = (local_104 - local_f4) * fVar26 + local_f4;
                      }
                    }
                    else {
                      fVar22 = local_f4;
                    }
                    if (0.0 <= fVar26) {
                      fVar23 = local_100;
                      if (fVar26 <= 1.0) {
                        fVar23 = (local_100 - local_f0) * fVar26 + local_f0;
                      }
                    }
                    else {
                      fVar23 = local_f0;
                    }
                    if (fVar21 * fVar22 + fVar30 * fVar28 + fVar29 * fVar23 < fVar24) {
                      *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)uVar17 * 4) = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar17 + 1) * 4)
                           = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar17 + 2) * 4)
                           = 0;
                    }
                    else {
                      *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)uVar17 * 4) =
                           fVar30 * fVar28;
                      *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar17 + 1) * 4) =
                           fVar21 * fVar22;
                      *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar17 + 2) * 4) =
                           fVar29 * fVar23;
                      iVar14 = iVar14 + 1;
                    }
                    uVar17 = uVar17 + 3;
                    fVar27 = fVar27 + *(float *)(param_1 + 0x260);
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < *(uint *)(param_1 + 0x248));
                  fVar28 = local_1a0;
                  local_1a4 = iVar14;
                }
                fVar30 = local_1a8;
              }
              fVar25 = *(float *)(param_1 + 600);
              local_1a0 = fVar28 + fVar25;
              uVar20 = uVar20 + 1;
              uVar19 = *(uint *)(param_1 + 0x244);
            } while (uVar20 < uVar19);
          }
          local_1a8 = fVar30 + fVar25;
          local_19c = (float)((int)local_19c + 1);
        } while ((uint)local_19c < (uint)*(float *)(param_1 + 0x240));
        lVar10 = local_198;
      }
      puVar1 = (uint *)(param_1 + 0x2e8);
      uVar19 = (uint)(longlong)(*(float *)(param_1 + 0xe4) * 64.0);
      *puVar1 = uVar19;
      *(uint *)(param_1 + 0x2ec) = uVar19;
      iVar14 = (int)(longlong)
                    (((((float)*(uint *)(lVar13 + 0x10) * 64.0) / (float)*(uint *)(lVar13 + 0xc)) /
                     *(float *)(param_1 + 0xd8)) * *(float *)(param_1 + 0xe8));
      *(int *)(param_1 + 0x2f0) = iVar14;
      if (uVar19 == 0) {
        *puVar1 = 0x40;
        *(undefined4 *)(param_1 + 0x2ec) = 0x40;
        uVar19 = 0x40;
      }
      if (iVar14 == 0) {
        *(undefined4 *)(param_1 + 0x2f0) = 0xf;
        iVar14 = 0xf;
      }
      iVar14 = uVar19 * uVar19 * iVar14;
      auVar6 = ZEXT816(4) * ZEXT416((uint)(iVar14 * 3));
      uVar11 = auVar6._0_8_;
      if (auVar6._8_8_ != 0) {
        uVar11 = 0xffffffffffffffff;
      }
      lVar13 = FUN_1400ca748(uVar11,&PTR_14062d8a0);
      *(longlong *)(param_1 + 0x2f8) = lVar13;
      if (lVar13 == 0) {
        FUN_14029dca0("seSpriteModelMaker::createCylindrical(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                      ,iVar14 * 0xc);
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
        goto LAB_1402d853b;
      }
      fVar30 = 2.0 / (float)*puVar1;
      *(float *)(param_1 + 0x300) = fVar30;
      uVar19 = *(uint *)(param_1 + 0x2ec);
      fVar25 = 2.0 / (float)uVar19;
      *(float *)(param_1 + 0x304) = fVar25;
      *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
      uVar17 = 0;
      fVar30 = fVar30 * 0.5 - 1.0;
      local_1a8 = 0.0;
      if (*puVar1 != 0) {
        do {
          lVar13 = local_188;
          uVar20 = 0;
          fVar28 = fVar30 * 0.5 + 0.5;
          fVar26 = fVar30 * fVar30;
          fVar21 = fVar25 * 0.5 - 1.0;
          local_180 = fVar26;
          if (uVar19 != 0) {
            iVar14 = local_1a4;
            do {
              uVar19 = 0;
              fVar25 = fVar21 * fVar21 + fVar26;
              if (fVar25 < 0.0) {
                fVar25 = (float)FUN_1405eeca0(fVar25);
              }
              else {
                fVar25 = SQRT(fVar25);
              }
              fVar24 = *(float *)(param_1 + 0x324);
              fVar29 = *(float *)(param_1 + 800);
              if (0.0 <= fVar25) {
                if (fVar25 <= 1.0) {
                  fVar24 = (fVar24 - fVar29) * fVar25 + fVar29;
                }
                fVar29 = fVar24;
              }
              if (1.0 < fVar25) {
                if (*(int *)(param_1 + 0x2f0) != 0) {
                  do {
                    *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)uVar17 * 4) = 0;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar17 + 1) * 4) =
                         0;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar17 + 2) * 4) =
                         0;
                    uVar17 = uVar17 + 3;
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < *(uint *)(param_1 + 0x2f0));
                }
              }
              else {
                local_1b8 = *(byte *)(lVar10 + 0x2c) - 1;
                FUN_1402e44d0(lVar10,fVar30,fVar21,local_190);
                fVar24 = local_190[0];
                fVar27 = *(float *)(param_1 + 0x308) * 0.5 - 1.0;
                if (*(int *)(param_1 + 0x2f0) != 0) {
                  do {
                    iVar18 = *(byte *)(lVar13 + 0x2c) - 1;
                    local_1b8 = iVar18;
                    FUN_1402e44d0(lVar13,fVar25,fVar27,&local_1a0);
                    local_1b8 = iVar18;
                    FUN_1402e44d0(lVar13,-fVar25,fVar27,&local_19c);
                    if (0.0 <= fVar28) {
                      fVar26 = local_19c;
                      if (fVar28 <= 1.0) {
                        fVar26 = (local_19c - local_1a0) * fVar28 + local_1a0;
                      }
                    }
                    else {
                      fVar26 = local_1a0;
                    }
                    fVar26 = fVar26 * fVar24;
                    if (fVar26 * 3.0 < fVar29) {
                      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)uVar17 * 4) = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar17 + 1) * 4)
                           = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar17 + 2) * 4)
                           = 0;
                    }
                    else {
                      *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)uVar17 * 4) = fVar26;
                      *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar17 + 1) * 4) =
                           fVar26;
                      *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar17 + 2) * 4) =
                           fVar26;
                      iVar14 = iVar14 + 1;
                    }
                    uVar17 = uVar17 + 3;
                    fVar27 = fVar27 + *(float *)(param_1 + 0x308);
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < *(uint *)(param_1 + 0x2f0));
                  fVar26 = local_180;
                  local_1a4 = iVar14;
                }
              }
              fVar25 = *(float *)(param_1 + 0x304);
              fVar21 = fVar21 + fVar25;
              uVar20 = uVar20 + 1;
              uVar19 = *(uint *)(param_1 + 0x2ec);
              lVar10 = local_198;
            } while (uVar20 < uVar19);
          }
          fVar30 = fVar30 + *(float *)(param_1 + 0x300);
          local_1a8 = (float)((int)local_1a8 + 1);
          lVar10 = local_198;
        } while ((uint)local_1a8 < (uint)*(float *)(param_1 + 0x2e8));
      }
      if (local_1a4 != 0) {
        FUN_140334850(*(undefined8 *)(param_1 + 0x468),local_1a4);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
        uVar11 = (*DAT_140802168)(0x8892,0x88ba);
        *(undefined4 *)(param_1 + 0x478) = 0;
        if (*(longlong *)(param_1 + 0x250) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x240);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x2d0);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x2d8);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402da540(param_1,uVar11);
          puVar15 = *(undefined8 **)(param_1 + 0x470);
          if (puVar15 == (undefined8 *)0x0) {
            thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          }
          else {
            uVar2 = *(undefined4 *)(param_1 + 0x248);
            uVar3 = *(undefined4 *)(param_1 + 0x244);
            uVar4 = *(undefined4 *)(param_1 + 0x240);
            *puVar15 = *(undefined8 *)(param_1 + 0x250);
            *(undefined4 *)(puVar15 + 1) = uVar4;
            *(undefined4 *)((longlong)puVar15 + 0xc) = uVar3;
            *(undefined4 *)(puVar15 + 2) = uVar2;
          }
        }
        if (*(longlong *)(param_1 + 0x2f8) != 0) {
          *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x2e8);
          *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
          *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
          *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
          *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
          *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
          *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
          *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
          *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
          *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
          *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
          *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
          *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x378);
          *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x380);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
          *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
          *(float *)(param_1 + 0x4ac) =
               (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
          *(undefined4 *)(param_1 + 0x510) = 0;
          *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
          *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
          FUN_1402da540(param_1,uVar11);
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x2f8));
        }
        if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
          FUN_14029dfe0(
                       "seSpriteModelMaker::createCylindrical(): Vertex array underflow (%d of %d particles)\n"
                       );
        }
        (*DAT_140802180)(0x8892);
        uVar11 = 1;
        goto LAB_1402d853d;
      }
      goto LAB_1402d852f;
    }
    FUN_14029dca0("seSpriteModelMaker::createCylindrical(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                  ,iVar14 * 0xc);
  }
LAB_1402d853b:
  uVar11 = 0;
LAB_1402d853d:
  FUN_14001b7b0(&local_168);
  FUN_14001b7b0(&local_130);
  return uVar11;
}



/* 1402d85c0  FUN_1402d85c0  size=5191 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 5191 bytes, 1101 instrs, 118 branches; api: Sleep (KERNEL32.DLL),
   FUN_14014aa00; text: "seSpriteModelMaker::createGalaxy(): Can't allocate memory for emParams..."
   "seSpriteModelMaker::createGalaxy(): Can't allocate memory for absParam..."
   "seSpriteModelMaker::createGalaxy(): Failed to load images " "seSpriteModelMaker::createGalaxy():
   Can't allocate memory for bParams...." "seSpriteModelMaker::createGalaxy(): No sprites in the
   model " "seSpriteModelMaker::createGalaxy(): Vertex array underflow (%d of %d p..."; callers: 0,
   callees: 16 */

undefined8 FUN_1402d85c0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t _Size;
  size_t sVar4;
  undefined1 auVar5 [16];
  byte bVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 ****ppppuVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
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
  undefined1 auStack_1c8 [32];
  int local_1a8;
  float local_198;
  int local_194;
  float local_190;
  float local_18c;
  float local_188 [2];
  longlong local_180;
  longlong local_178;
  undefined8 local_170;
  undefined8 ****local_168;
  undefined8 uStack_160;
  size_t local_158;
  ulonglong local_150;
  uint local_148;
  undefined4 local_144;
  longlong local_140;
  undefined8 local_138;
  undefined8 ****local_130;
  undefined8 uStack_128;
  size_t local_120;
  ulonglong local_118;
  uint local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  fVar21 = 4.0 / ((*(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x270)) *
                 (*(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xe0)));
  *(float *)(param_1 + 0x28c) = fVar21 * *(float *)(param_1 + 0x28c);
  *(float *)(param_1 + 0x290) = fVar21 * *(float *)(param_1 + 0x290);
  fVar21 = 4.0 / ((*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) *
                 (*(float *)(param_1 + 0xe4) + *(float *)(param_1 + 0xe8)));
  *(float *)(param_1 + 0x334) = fVar21 * *(float *)(param_1 + 0x334);
  *(float *)(param_1 + 0x338) = fVar21 * *(float *)(param_1 + 0x338);
  fVar21 = 4.0 / ((*(float *)(param_1 + 0x3c4) + *(float *)(param_1 + 0x3c0)) *
                 (*(float *)(param_1 + 0xec) + *(float *)(param_1 + 0xf0)));
  *(float *)(param_1 + 0x3dc) = fVar21 * *(float *)(param_1 + 0x3dc);
  *(float *)(param_1 + 0x3e0) = fVar21 * *(float *)(param_1 + 0x3e0);
  uStack_128 = 0;
  local_118 = 0xf;
  local_140 = 0;
  local_120 = 0;
  local_130 = (undefined8 ****)0x0;
  local_138 = 0xffffffffffffffff;
  local_110 = 0;
  local_10c = 0x40000000;
  uStack_160 = 0;
  local_150 = 0xf;
  local_178 = 0;
  local_158 = 0;
  local_168 = (undefined8 ****)0x0;
  local_170 = 0xffffffffffffffff;
  local_148 = 0;
  local_144 = 0x40000000;
  local_194 = 0;
  if ((*(byte *)(param_1 + 0x460) & 0xf) == 0) {
    if ((*(longlong *)(param_1 + 0x108) != 0) && (*(longlong *)(param_1 + 0x128) != 0)) {
      ppppuVar13 = (undefined8 ****)(param_1 + 0xf8);
      iVar11 = -1;
      if (&local_130 != (undefined8 *****)ppppuVar13) {
        if (0xf < *(ulonglong *)(param_1 + 0x110)) {
          ppppuVar13 = (undefined8 ****)*ppppuVar13;
        }
        FUN_140019160(&local_130,ppppuVar13);
        iVar11 = (int)local_138;
      }
      uVar16 = local_118;
      sVar4 = local_120;
      lVar10 = local_140;
      ppppuVar13 = (undefined8 ****)(param_1 + 0x118);
      lVar7 = 0;
      if (&local_168 != (undefined8 *****)ppppuVar13) {
        if (0xf < *(ulonglong *)(param_1 + 0x130)) {
          ppppuVar13 = (undefined8 ****)*ppppuVar13;
        }
        FUN_140019160(&local_168,ppppuVar13,*(undefined8 *)(param_1 + 0x128));
        lVar7 = local_178;
      }
      local_110 = 0x4200;
      local_148 = 0x4200;
      if (iVar11 == -2) {
        local_180 = 0;
      }
      else {
        local_110 = 0x4200;
        if (lVar10 == 0) {
LAB_1402d88b9:
          lVar10 = FUN_1402e7a80();
          local_140 = lVar10;
          if (lVar10 == 0) {
            local_180 = 0;
            goto LAB_1402d8919;
          }
          uVar14 = local_110;
        }
        else {
          puVar12 = (undefined8 *)(lVar10 + 0x40);
          ppppuVar13 = &local_130;
          if (0xf < uVar16) {
            ppppuVar13 = local_130;
          }
          _Size = *(size_t *)(lVar10 + 0x50);
          if (0xf < *(ulonglong *)(lVar10 + 0x58)) {
            puVar12 = (undefined8 *)*puVar12;
          }
          if ((_Size != sVar4) ||
             (((_Size != 0 && (iVar11 = memcmp(puVar12,ppppuVar13,_Size), iVar11 != 0)) ||
              (*(int *)(lVar10 + 8) != 0x4200)))) {
            local_140 = 0;
            goto LAB_1402d88b9;
          }
          FUN_1402e7df0(&DAT_1407ecb20,lVar10);
          uVar14 = 0x4200;
        }
        bVar6 = *(byte *)(lVar10 + 0x38);
        while ((bVar6 & 8) != 0) {
          Sleep(10);
          bVar6 = *(byte *)(lVar10 + 0x38);
        }
        if ((uVar14 >> 9 & 1) == 0) {
          bVar6 = FUN_1405d2f90(lVar10 + 0x30);
        }
        else {
          bVar6 = *(byte *)(lVar10 + 0x38) & 1;
        }
        local_180 = 0;
        if (bVar6 != 0) {
          local_180 = lVar10;
        }
      }
LAB_1402d8919:
      if ((int)local_170 == -2) {
        lVar10 = 0;
      }
      else {
        local_148 = 0x4200;
        if (lVar7 == 0) {
LAB_1402d898e:
          lVar7 = FUN_1402e7a80();
          local_178 = lVar7;
          if (lVar7 == 0) {
            lVar10 = 0;
            goto LAB_1402d89f6;
          }
          uVar14 = local_148;
        }
        else {
          puVar12 = (undefined8 *)(lVar7 + 0x40);
          ppppuVar13 = &local_168;
          if (0xf < local_150) {
            ppppuVar13 = local_168;
          }
          sVar4 = *(size_t *)(lVar7 + 0x50);
          if (0xf < *(ulonglong *)(lVar7 + 0x58)) {
            puVar12 = (undefined8 *)*puVar12;
          }
          if (((sVar4 != local_158) ||
              ((sVar4 != 0 && (iVar11 = memcmp(puVar12,ppppuVar13,sVar4), iVar11 != 0)))) ||
             (*(int *)(lVar7 + 8) != 0x4200)) {
            local_178 = 0;
            goto LAB_1402d898e;
          }
          FUN_1402e7df0(&DAT_1407ecb20,lVar7);
          uVar14 = 0x4200;
        }
        bVar6 = *(byte *)(lVar7 + 0x38);
        while ((bVar6 & 8) != 0) {
          Sleep(10);
          bVar6 = *(byte *)(lVar7 + 0x38);
        }
        if ((uVar14 >> 9 & 1) == 0) {
          bVar6 = FUN_1405d2f90(lVar7 + 0x30);
        }
        else {
          bVar6 = *(byte *)(lVar7 + 0x38) & 1;
        }
        lVar10 = 0;
        if (bVar6 != 0) {
          lVar10 = lVar7;
        }
      }
LAB_1402d89f6:
      lVar7 = local_180;
      if ((local_180 != 0) && (lVar10 != 0)) {
        iVar15 = (int)(longlong)(*(float *)(param_1 + 0xdc) * 128.0);
        *(int *)(param_1 + 0x240) = iVar15;
        *(int *)(param_1 + 0x244) = iVar15;
        iVar11 = (int)(longlong)
                      (((((float)*(uint *)(lVar10 + 0x10) * 128.0) / (float)*(uint *)(lVar10 + 0xc))
                       / *(float *)(param_1 + 0xd8)) * *(float *)(param_1 + 0xe0));
        *(int *)(param_1 + 0x248) = iVar11;
        if (iVar15 == 0) {
          *(undefined4 *)(param_1 + 0x240) = 0x80;
          iVar15 = 0x80;
          *(undefined4 *)(param_1 + 0x244) = 0x80;
        }
        if (iVar11 == 0) {
          *(undefined4 *)(param_1 + 0x248) = 0xf;
          iVar11 = 0xf;
        }
        iVar11 = iVar15 * iVar15 * iVar11;
        auVar5 = ZEXT816(4) * ZEXT416((uint)(iVar11 * 3));
        uVar8 = auVar5._0_8_;
        if (auVar5._8_8_ != 0) {
          uVar8 = 0xffffffffffffffff;
        }
        lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
        *(longlong *)(param_1 + 0x250) = lVar9;
        if (lVar9 == 0) {
          FUN_14029dca0("seSpriteModelMaker::createGalaxy(): Can\'t allocate memory for emParams.Map[] (%u bytes)\n"
                        ,iVar11 * 0xc);
          uVar8 = 0;
          goto LAB_1402d998b;
        }
        fVar23 = 2.0 / (float)*(uint *)(param_1 + 0x240);
        *(float *)(param_1 + 600) = fVar23;
        fVar28 = *(float *)(param_1 + 0x244);
        fVar21 = 2.0 / (float)(uint)fVar28;
        *(float *)(param_1 + 0x25c) = fVar21;
        *(float *)(param_1 + 0x260) = 2.0 / (float)*(uint *)(param_1 + 0x248);
        uVar14 = 0;
        local_190 = fVar23 * 0.5 - 1.0;
        uVar18 = 0;
        if (*(uint *)(param_1 + 0x240) != 0) {
          do {
            fVar24 = local_190 * 0.5 + 0.5;
            local_188[0] = local_190 * local_190;
            local_18c = fVar21 * 0.5 - 1.0;
            local_198 = 0.0;
            fVar23 = local_190;
            if (fVar28 != 0.0) {
              do {
                fVar25 = local_18c;
                fVar19 = local_198;
                uVar17 = 0;
                fVar27 = local_18c * local_18c + local_188[0];
                fVar21 = *(float *)(param_1 + 0x27c);
                fVar28 = *(float *)(param_1 + 0x278);
                if (0.0 <= fVar27) {
                  if (fVar27 <= 1.0) {
                    fVar21 = (fVar21 - fVar28) * fVar27 + fVar28;
                  }
                  fVar28 = fVar21;
                }
                if (1.0 < fVar27) {
                  if (*(int *)(param_1 + 0x248) != 0) {
                    do {
                      *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)uVar14 * 4) = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar14 + 1) * 4)
                           = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar14 + 2) * 4)
                           = 0;
                      uVar14 = uVar14 + 3;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < *(uint *)(param_1 + 0x248));
                  }
                }
                else {
                  FUN_1402e4320(lVar7,fVar23,local_18c);
                  fVar20 = local_e0;
                  fVar23 = local_e4;
                  fVar21 = local_e8;
                  fVar26 = *(float *)(param_1 + 0x260) * 0.5 - 1.0;
                  uVar17 = 0;
                  if (*(int *)(param_1 + 0x248) != 0) {
                    iVar11 = local_194;
                    do {
                      FUN_1402e4320(lVar10,fVar27,fVar26,&local_f8);
                      FUN_1402e4320(lVar10,-fVar27,fVar26);
                      if (0.0 <= fVar24) {
                        fVar19 = local_108;
                        if (fVar24 <= 1.0) {
                          fVar19 = (local_108 - local_f8) * fVar24 + local_f8;
                        }
                      }
                      else {
                        fVar19 = local_f8;
                      }
                      if (0.0 <= fVar24) {
                        fVar25 = local_104;
                        if (fVar24 <= 1.0) {
                          fVar25 = (local_104 - local_f4) * fVar24 + local_f4;
                        }
                      }
                      else {
                        fVar25 = local_f4;
                      }
                      if (0.0 <= fVar24) {
                        fVar22 = local_100;
                        if (fVar24 <= 1.0) {
                          fVar22 = (local_100 - local_f0) * fVar24 + local_f0;
                        }
                      }
                      else {
                        fVar22 = local_f0;
                      }
                      if (fVar25 * fVar23 + fVar19 * fVar21 + fVar22 * fVar20 < fVar28) {
                        *(undefined4 *)(*(longlong *)(param_1 + 0x250) + (ulonglong)uVar14 * 4) = 0;
                        *(undefined4 *)
                         (*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar14 + 1) * 4) = 0;
                        *(undefined4 *)
                         (*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar14 + 2) * 4) = 0;
                      }
                      else {
                        *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)uVar14 * 4) =
                             fVar19 * fVar21;
                        *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar14 + 1) * 4) =
                             fVar25 * fVar23;
                        *(float *)(*(longlong *)(param_1 + 0x250) + (ulonglong)(uVar14 + 2) * 4) =
                             fVar22 * fVar20;
                        iVar11 = iVar11 + 1;
                      }
                      uVar14 = uVar14 + 3;
                      fVar26 = fVar26 + *(float *)(param_1 + 0x260);
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < *(uint *)(param_1 + 0x248));
                    fVar25 = local_18c;
                    fVar19 = local_198;
                    local_194 = iVar11;
                  }
                  local_198 = fVar19;
                  fVar23 = local_190;
                  local_18c = fVar25;
                }
                fVar21 = *(float *)(param_1 + 0x25c);
                local_18c = local_18c + fVar21;
                local_198 = (float)((int)local_198 + 1);
                fVar28 = *(float *)(param_1 + 0x244);
              } while ((uint)local_198 < (uint)fVar28);
            }
            local_190 = fVar23 + *(float *)(param_1 + 600);
            uVar18 = uVar18 + 1;
          } while (uVar18 < *(uint *)(param_1 + 0x240));
        }
        iVar15 = (int)(longlong)(*(float *)(param_1 + 0xe4) * 128.0);
        *(int *)(param_1 + 0x2e8) = iVar15;
        *(int *)(param_1 + 0x2ec) = iVar15;
        iVar11 = (int)(longlong)
                      (((((float)*(uint *)(lVar10 + 0x10) * 128.0) / (float)*(uint *)(lVar10 + 0xc))
                       / *(float *)(param_1 + 0xd8)) * *(float *)(param_1 + 0xe8));
        *(int *)(param_1 + 0x2f0) = iVar11;
        if (iVar15 == 0) {
          *(undefined4 *)(param_1 + 0x2e8) = 0x80;
          iVar15 = 0x80;
          *(undefined4 *)(param_1 + 0x2ec) = 0x80;
        }
        if (iVar11 == 0) {
          *(undefined4 *)(param_1 + 0x2f0) = 0x1f;
          iVar11 = 0x1f;
        }
        iVar11 = iVar15 * iVar15 * iVar11;
        auVar5 = ZEXT816(4) * ZEXT416((uint)(iVar11 * 3));
        uVar8 = auVar5._0_8_;
        if (auVar5._8_8_ != 0) {
          uVar8 = 0xffffffffffffffff;
        }
        lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
        *(longlong *)(param_1 + 0x2f8) = lVar9;
        if (lVar9 == 0) {
          FUN_14029dca0("seSpriteModelMaker::createGalaxy(): Can\'t allocate memory for absParams.Map[] (%u bytes)\n"
                        ,iVar11 * 0xc);
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
          uVar8 = 0;
          goto LAB_1402d998b;
        }
        fVar28 = 2.0 / (float)*(uint *)(param_1 + 0x2e8);
        *(float *)(param_1 + 0x300) = fVar28;
        uVar14 = *(uint *)(param_1 + 0x2ec);
        fVar21 = 2.0 / (float)uVar14;
        *(float *)(param_1 + 0x304) = fVar21;
        *(float *)(param_1 + 0x308) = 2.0 / (float)*(uint *)(param_1 + 0x2f0);
        uVar18 = 0;
        fVar28 = fVar28 * 0.5 - 1.0;
        local_190 = 0.0;
        if (*(uint *)(param_1 + 0x2e8) != 0) {
          do {
            uVar17 = 0;
            fVar23 = fVar28 * 0.5 + 0.5;
            fVar24 = fVar21 * 0.5 - 1.0;
            if (uVar14 != 0) {
              iVar11 = local_194;
              do {
                uVar14 = 0;
                fVar25 = fVar24 * fVar24 + fVar28 * fVar28;
                fVar21 = *(float *)(param_1 + 0x324);
                fVar19 = *(float *)(param_1 + 800);
                if (0.0 <= fVar25) {
                  if (fVar25 <= 1.0) {
                    fVar21 = (fVar21 - fVar19) * fVar25 + fVar19;
                  }
                  fVar19 = fVar21;
                }
                if (1.0 < fVar25) {
                  if (*(int *)(param_1 + 0x2f0) != 0) {
                    do {
                      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)uVar18 * 4) = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar18 + 1) * 4)
                           = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar18 + 2) * 4)
                           = 0;
                      uVar18 = uVar18 + 3;
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < *(uint *)(param_1 + 0x2f0));
                  }
                }
                else {
                  local_1a8 = *(byte *)(lVar7 + 0x2c) - 1;
                  FUN_1402e44d0(lVar7,fVar28,fVar24,local_188);
                  fVar21 = local_188[0];
                  fVar27 = *(float *)(param_1 + 0x308) * 0.5 - 1.0;
                  if (*(int *)(param_1 + 0x2f0) != 0) {
                    do {
                      iVar15 = *(byte *)(lVar10 + 0x2c) - 1;
                      local_1a8 = iVar15;
                      FUN_1402e44d0(lVar10,fVar25,fVar27,&local_18c);
                      local_1a8 = iVar15;
                      FUN_1402e44d0(lVar10,-fVar25,fVar27,&local_198);
                      if (0.0 <= fVar23) {
                        fVar20 = local_198;
                        if (fVar23 <= 1.0) {
                          fVar20 = (local_198 - local_18c) * fVar23 + local_18c;
                        }
                      }
                      else {
                        fVar20 = local_18c;
                      }
                      fVar20 = fVar20 * fVar21;
                      if (fVar20 * 3.0 < fVar19) {
                        *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)uVar18 * 4) = 0;
                        *(undefined4 *)
                         (*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar18 + 1) * 4) = 0;
                        *(undefined4 *)
                         (*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar18 + 2) * 4) = 0;
                      }
                      else {
                        *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)uVar18 * 4) = fVar20;
                        *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar18 + 1) * 4) =
                             fVar20;
                        *(float *)(*(longlong *)(param_1 + 0x2f8) + (ulonglong)(uVar18 + 2) * 4) =
                             fVar20;
                        iVar11 = iVar11 + 1;
                      }
                      uVar18 = uVar18 + 3;
                      fVar27 = fVar27 + *(float *)(param_1 + 0x308);
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < *(uint *)(param_1 + 0x2f0));
                    local_194 = iVar11;
                  }
                }
                fVar21 = *(float *)(param_1 + 0x304);
                fVar24 = fVar24 + fVar21;
                uVar17 = uVar17 + 1;
                uVar14 = *(uint *)(param_1 + 0x2ec);
                lVar7 = local_180;
              } while (uVar17 < uVar14);
            }
            fVar28 = fVar28 + *(float *)(param_1 + 0x300);
            local_190 = (float)((int)local_190 + 1);
            lVar7 = local_180;
          } while ((uint)local_190 < (uint)*(float *)(param_1 + 0x2e8));
        }
        goto LAB_1402d923c;
      }
    }
    FUN_14029dca0("seSpriteModelMaker::createGalaxy(): Failed to load images\n");
  }
LAB_1402d923c:
  iVar11 = (*(int *)(param_1 + 0x460) << 0x1c) >> 0x1c;
  if ((iVar11 == 0) || (iVar11 == 1)) {
    iVar11 = (int)(longlong)(*(float *)(param_1 + 0xec) * 15.0);
    *(int *)(param_1 + 0x390) = iVar11;
    *(int *)(param_1 + 0x394) = iVar11;
    iVar15 = (int)(longlong)((*(float *)(param_1 + 0xf0) * 15.0) / *(float *)(param_1 + 0xd8));
    *(int *)(param_1 + 0x398) = iVar15;
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0x390) = 0xf;
      iVar11 = 0xf;
      *(undefined4 *)(param_1 + 0x394) = 0xf;
    }
    if (iVar15 == 0) {
      *(undefined4 *)(param_1 + 0x398) = 0xf;
      iVar15 = 0xf;
    }
    iVar15 = iVar11 * iVar11 * iVar15;
    auVar5 = ZEXT816(4) * ZEXT416((uint)(iVar15 * 3));
    uVar8 = auVar5._0_8_;
    if (auVar5._8_8_ != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar10 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
    *(longlong *)(param_1 + 0x3a0) = lVar10;
    if (lVar10 == 0) {
      FUN_14029dca0("seSpriteModelMaker::createGalaxy(): Can\'t allocate memory for bParams.Map[] (%u bytes)\n"
                    ,iVar15 * 0xc);
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x2f8));
      uVar8 = 0;
      goto LAB_1402d998b;
    }
    fVar28 = 2.0 / (float)*(uint *)(param_1 + 0x390);
    *(float *)(param_1 + 0x3a8) = fVar28;
    uVar14 = *(uint *)(param_1 + 0x394);
    fVar21 = 2.0 / (float)uVar14;
    *(float *)(param_1 + 0x3ac) = fVar21;
    *(float *)(param_1 + 0x3b0) = 2.0 / (float)*(uint *)(param_1 + 0x398);
    uVar16 = 0;
    fVar28 = fVar28 * 0.5 - 1.0;
    local_198 = 0.0;
    if (*(uint *)(param_1 + 0x390) != 0) {
      do {
        fVar23 = local_198;
        fVar24 = fVar28 * fVar28;
        local_188[0] = fVar24;
        fVar19 = (float)FUN_140154280(fVar24 * -2.0 * *(float *)(param_1 + 0x438));
        fVar25 = fVar21 * 0.5 - 1.0;
        uVar18 = 0;
        if (uVar14 != 0) {
          iVar11 = local_194;
          do {
            fVar21 = (float)FUN_140154280(fVar25 * fVar25 * -2.0 * *(float *)(param_1 + 0x43c));
            fVar23 = *(float *)(param_1 + 0x3b0) * 0.5 - 1.0;
            uVar14 = 0;
            if (*(int *)(param_1 + 0x398) != 0) {
              do {
                fVar27 = (float)FUN_140154280(fVar23 * fVar23 * -2.0 * *(float *)(param_1 + 0x440));
                fVar20 = fVar25 * fVar25 + fVar24 + fVar23 * fVar23;
                if (1.0 < fVar20) {
                  fVar27 = 0.0;
                }
                else {
                  fVar27 = fVar21 * fVar19 * fVar27;
                }
                fVar26 = *(float *)(param_1 + 0x3cc);
                fVar22 = *(float *)(param_1 + 0x3c8);
                if (0.0 <= fVar20) {
                  if (fVar20 <= 1.0) {
                    fVar26 = (fVar26 - fVar22) * fVar20 + fVar22;
                  }
                  fVar22 = fVar26;
                }
                iVar15 = (int)uVar16;
                if (fVar27 * 3.0 < fVar22) {
                  *(undefined4 *)(*(longlong *)(param_1 + 0x3a0) + uVar16 * 4) = 0;
                  *(undefined4 *)(*(longlong *)(param_1 + 0x3a0) + (ulonglong)(iVar15 + 1) * 4) = 0;
                  *(undefined4 *)(*(longlong *)(param_1 + 0x3a0) + (ulonglong)(iVar15 + 2) * 4) = 0;
                }
                else {
                  *(float *)(*(longlong *)(param_1 + 0x3a0) + uVar16 * 4) = fVar27;
                  *(float *)(*(longlong *)(param_1 + 0x3a0) + (ulonglong)(iVar15 + 1) * 4) = fVar27;
                  *(float *)(*(longlong *)(param_1 + 0x3a0) + (ulonglong)(iVar15 + 2) * 4) = fVar27;
                  iVar11 = iVar11 + 1;
                }
                uVar16 = (ulonglong)(iVar15 + 3);
                fVar23 = fVar23 + *(float *)(param_1 + 0x3b0);
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)(param_1 + 0x398));
              fVar24 = local_188[0];
              local_194 = iVar11;
            }
            fVar21 = *(float *)(param_1 + 0x3ac);
            fVar25 = fVar25 + fVar21;
            uVar18 = uVar18 + 1;
            uVar14 = *(uint *)(param_1 + 0x394);
          } while (uVar18 < uVar14);
          fVar23 = local_198;
        }
        fVar28 = fVar28 + *(float *)(param_1 + 0x3a8);
        local_198 = (float)((int)fVar23 + 1);
      } while ((uint)local_198 < (uint)*(float *)(param_1 + 0x390));
    }
  }
  if (local_194 == 0) {
    FUN_14029dca0("seSpriteModelMaker::createGalaxy(): No sprites in the model\n");
    uVar8 = 0;
  }
  else {
    FUN_140334850(*(undefined8 *)(param_1 + 0x468),local_194);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(*(longlong *)(param_1 + 0x468) + 0x14));
    uVar8 = (*DAT_140802168)(0x8892,0x88ba);
    *(undefined4 *)(param_1 + 0x478) = 0;
    if ((*(byte *)(param_1 + 0x460) & 0xf) == 0) {
      if (*(longlong *)(param_1 + 0x250) != 0) {
        *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x240);
        *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x248);
        *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x250);
        *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 600);
        *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x260);
        *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x268);
        *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x270);
        *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x278);
        *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x280);
        *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x288);
        *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x290);
        *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x298);
        *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x2a0);
        *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x2a8);
        *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x2b0);
        *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x2b8);
        *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x2c0);
        *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x2c8);
        *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x2d0);
        *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x2d8);
        *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x2e0);
        *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
        *(float *)(param_1 + 0x4ac) =
             (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
        *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
        *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
        *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
        *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
        FUN_1402da540(param_1,uVar8);
        puVar12 = *(undefined8 **)(param_1 + 0x470);
        if (puVar12 == (undefined8 *)0x0) {
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x250));
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 0x248);
          uVar2 = *(undefined4 *)(param_1 + 0x244);
          uVar3 = *(undefined4 *)(param_1 + 0x240);
          *puVar12 = *(undefined8 *)(param_1 + 0x250);
          *(undefined4 *)(puVar12 + 1) = uVar3;
          *(undefined4 *)((longlong)puVar12 + 0xc) = uVar2;
          *(undefined4 *)(puVar12 + 2) = uVar1;
        }
      }
      if (*(longlong *)(param_1 + 0x2f8) != 0) {
        *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x2e8);
        *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x2f0);
        *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x2f8);
        *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x300);
        *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x308);
        *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x310);
        *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x318);
        *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 800);
        *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x328);
        *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x330);
        *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x338);
        *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x340);
        *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x348);
        *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x350);
        *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x358);
        *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x360);
        *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x368);
        *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x370);
        *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x378);
        *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x380);
        *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x388);
        *(undefined4 *)(param_1 + 0x4a8) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
        *(float *)(param_1 + 0x4ac) =
             (float)*(uint *)(param_1 + 0x488) / (float)*(uint *)(param_1 + 0x480);
        *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
        *(undefined4 *)(param_1 + 0x510) = 0;
        *(undefined4 *)(param_1 + 0x514) = 0x3f000000;
        *(undefined8 *)(param_1 + 0x518) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
        FUN_1402da540(param_1,uVar8);
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x2f8));
      }
    }
    iVar11 = (*(int *)(param_1 + 0x460) << 0x1c) >> 0x1c;
    if (((iVar11 == 0) || (iVar11 == 1)) && (*(longlong *)(param_1 + 0x3a0) != 0)) {
      *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x390);
      *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(param_1 + 0x398);
      *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x3a0);
      *(undefined8 *)(param_1 + 0x498) = *(undefined8 *)(param_1 + 0x3a8);
      *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x3b0);
      *(undefined8 *)(param_1 + 0x4a8) = *(undefined8 *)(param_1 + 0x3b8);
      *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_1 + 0x3c0);
      *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x3c8);
      *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x3d0);
      *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_1 + 0x3d8);
      *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x3e0);
      *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 1000);
      *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x3f0);
      *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x3f8);
      *(undefined8 *)(param_1 + 0x4f0) = *(undefined8 *)(param_1 + 0x400);
      *(undefined8 *)(param_1 + 0x4f8) = *(undefined8 *)(param_1 + 0x408);
      *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x410);
      *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x418);
      *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x420);
      *(undefined8 *)(param_1 + 0x518) = *(undefined8 *)(param_1 + 0x428);
      *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)(param_1 + 0x430);
      fVar21 = *(float *)(param_1 + 0x90) / *(float *)(param_1 + 0x8c);
      *(float *)(param_1 + 0x4a8) = fVar21;
      *(float *)(param_1 + 0x4a4) = fVar21;
      *(float *)(param_1 + 0x4ac) =
           ((*(float *)(param_1 + 0x94) / *(float *)(param_1 + 0x8c)) *
           (float)*(uint *)(param_1 + 0x488)) / (float)*(uint *)(param_1 + 0x480);
      *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4c0);
      *(undefined8 *)(param_1 + 0x510) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x518) = 0x3f000000;
      *(undefined4 *)(param_1 + 0x520) = 0x3f800000;
      FUN_1402d9a10(param_1,uVar8);
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x3a0));
    }
    if (*(int *)(param_1 + 0x478) != *(int *)(*(longlong *)(param_1 + 0x468) + 0x7cd8)) {
      FUN_14029dfe0(
                   "seSpriteModelMaker::createGalaxy(): Vertex array underflow (%d of %d particles)\n"
                   );
    }
    (*DAT_140802180)(0x8892);
    uVar8 = 1;
  }
LAB_1402d998b:
  FUN_14001b7b0(&local_168);
  FUN_14001b7b0(&local_130);
  return uVar8;
}



/* 1402d9a10  FUN_1402d9a10  size=2847 */

/* [analysis] engine; 2847 bytes, 654 instrs, 83 branches; text:
   "seSpriteModelMaker::createModelSpherical(): Vertex array overflow (%d ..."; callers: 9, callees:
   2 */

void FUN_1402d9a10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ushort uVar15;
  char cVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  char cVar21;
  ushort uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ushort uVar26;
  uint uVar27;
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
  float local_128;
  float local_124;
  uint local_11c;
  uint local_118;
  float local_114;
  uint local_110;
  uint local_10c;
  undefined1 *local_f0;
  longlong local_e8;
  
  fVar31 = *(float *)(param_1 + 0x510);
  uVar14 = 0;
  if (fVar31 < 1.0) {
    if (0.0 <= fVar31) {
      cVar16 = (char)(int)(fVar31 * 255.0);
    }
    else {
      cVar16 = '\0';
    }
  }
  else {
    cVar16 = -1;
  }
  iVar5 = (*(int *)(param_1 + 0x460) << 0x1c) >> 0x1c;
  if ((iVar5 == 0) || (iVar5 == 1)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  local_10c = 0;
  local_124 = *(float *)(param_1 + 0x498) * 0.5 - 1.0;
  if (*(int *)(param_1 + 0x480) != 0) {
    do {
      local_110 = 0;
      local_114 = *(float *)(param_1 + 0x49c) * 0.5 - 1.0;
      if (*(int *)(param_1 + 0x484) != 0) {
        do {
          local_118 = 0;
          local_128 = *(float *)(param_1 + 0x4a0) * 0.5 - 1.0;
          if (*(int *)(param_1 + 0x488) != 0) {
            do {
              lVar1 = *(longlong *)(param_1 + 0x490);
              iVar5 = (int)uVar14;
              fVar31 = *(float *)(param_1 + 0x4bc);
              fVar39 = *(float *)(lVar1 + (ulonglong)(iVar5 + 1) * 4);
              fVar38 = *(float *)(lVar1 + uVar14 * 4);
              fVar28 = local_128 * local_128 + local_114 * local_114 + local_124 * local_124;
              fVar34 = *(float *)(param_1 + 0x4b8);
              fVar40 = *(float *)(lVar1 + (ulonglong)(iVar5 + 2) * 4);
              fVar37 = fVar39 + fVar38 + fVar40;
              if (0.0 <= fVar28) {
                if (fVar28 <= 1.0) {
                  fVar31 = (fVar31 - fVar34) * fVar28 + fVar34;
                }
                fVar34 = fVar31;
              }
              if (fVar34 <= fVar37) {
                fVar31 = *(float *)(param_1 + 0x4d0);
                fVar34 = *(float *)(param_1 + 0x4cc);
                if (0.0 <= fVar28) {
                  if (fVar28 <= 1.0) {
                    fVar31 = (fVar31 - fVar34) * fVar28 + fVar34;
                  }
                  fVar34 = fVar31;
                }
                fVar37 = fVar37 * (fVar34 / 3.0);
                fVar31 = fVar39;
                if (fVar39 <= fVar38) {
                  fVar31 = fVar38;
                }
                fVar34 = fVar40;
                if (fVar40 <= fVar31) {
                  fVar34 = fVar31;
                }
                if (fVar34 != 0.0) {
                  fVar38 = fVar38 * (*(float *)(param_1 + 0x4f8) / fVar34);
                  fVar39 = fVar39 * (*(float *)(param_1 + 0x4fc) / fVar34);
                  fVar40 = fVar40 * (*(float *)(param_1 + 0x500) / fVar34);
                }
                *(float *)(param_1 + 0x444) = fVar39 + fVar38 + fVar40 + *(float *)(param_1 + 0x444)
                ;
                fVar31 = fVar37;
                if (fVar37 <= *(float *)(param_1 + 0x448)) {
                  fVar31 = *(float *)(param_1 + 0x448);
                }
                *(float *)(param_1 + 0x448) = fVar31;
                if (0.0 < fVar37) {
                  *(float *)(param_1 + 0x450) = fVar38 / fVar37 + *(float *)(param_1 + 0x450);
                  *(float *)(param_1 + 0x454) = fVar39 / fVar37 + *(float *)(param_1 + 0x454);
                  *(float *)(param_1 + 0x458) = fVar40 / fVar37 + *(float *)(param_1 + 0x458);
                }
                fVar31 = *(float *)(param_1 + 0x4b4);
                fVar28 = *(float *)(param_1 + 0x4b0);
                if (0.0 <= fVar34) {
                  if (fVar34 <= 1.0) {
                    fVar31 = (fVar31 - fVar28) * fVar34 + fVar28;
                  }
                  fVar28 = fVar31;
                }
                fVar31 = *(float *)(param_1 + 0x498);
                fVar34 = *(float *)(param_1 + 0x4a4);
                fVar35 = *(float *)(param_1 + 0x4c0);
                fVar28 = fVar34 * fVar31 * fVar28;
                uVar11 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d +
                         0x3c6ef35f;
                fVar29 = (float)uVar11;
                uVar11 = uVar11 * 0x19660d + 0x3c6ef35f;
                fVar32 = (float)uVar11;
                fVar36 = *(float *)(param_1 + 0x4c4);
                fVar30 = *(float *)(param_1 + 0x49c);
                uVar11 = uVar11 * 0x19660d + 0x3c6ef35f;
                *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar11;
                fVar33 = (float)uVar11;
                fVar34 = ((1.0 - (fVar29 + fVar29) * 2.3283064e-10) * fVar31 * fVar35 + local_124) *
                         fVar34;
                fVar35 = ((1.0 - (fVar32 + fVar32) * 2.3283064e-10) * fVar36 * fVar30 + local_114) *
                         *(float *)(param_1 + 0x4a8);
                fVar36 = ((1.0 - (fVar33 + fVar33) * 2.3283064e-10) *
                          *(float *)(param_1 + 0x4c8) * *(float *)(param_1 + 0x4a0) + local_128) *
                         *(float *)(param_1 + 0x4ac);
                fVar31 = fVar35 * fVar35 + fVar34 * fVar34 + fVar36 * fVar36;
                if (fVar31 < 0.0) {
                  fVar31 = (float)FUN_1405eeca0(fVar31);
                }
                else {
                  fVar31 = SQRT(fVar31);
                }
                uVar11 = *(uint *)(param_1 + 0x478);
                uVar14 = (ulonglong)uVar11;
                lVar1 = *(longlong *)ThreadLocalStoragePointer;
                local_11c = uVar11 * 4;
                fVar30 = fVar31 + ABS(fVar28);
                if (fVar31 + ABS(fVar28) <= *(float *)(param_1 + 0x44c)) {
                  fVar30 = *(float *)(param_1 + 0x44c);
                }
                iVar6 = *(int *)(lVar1 + 0x24);
                *(float *)(param_1 + 0x44c) = fVar30;
                uVar13 = iVar6 * 0x19660d + 0x3c6ef35f;
                *(uint *)(lVar1 + 0x24) = uVar13;
                fVar31 = (float)uVar13 * 2.3283064e-10;
                if ((!bVar2) || (cVar16 == '\0')) {
                  uVar13 = uVar13 * 0x19660d + 0x3c6ef35f;
                  *(uint *)(lVar1 + 0x24) = uVar13;
                  cVar21 = (char)(uVar13 % 0xf) + '\x01';
                }
                else {
                  cVar21 = '\0';
                }
                uVar13 = *(uint *)(*(longlong *)(param_1 + 0x468) + 0x7cd8);
                if (uVar13 <= uVar11) {
                  FUN_14029dfe0("seSpriteModelMaker::createModelSpherical(): Vertex array overflow (%d particles)\n"
                                ,uVar13);
                  return;
                }
                lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x468) + 0x7ce0);
                *(float *)(lVar1 + uVar14 * 0xc) = fVar34;
                *(float *)(lVar1 + 4 + uVar14 * 0xc) = fVar35;
                *(float *)(lVar1 + 8 + uVar14 * 0xc) = fVar36;
                uVar23 = (uint)fVar34 & 0x7fffff;
                uVar18 = (uint)fVar34 >> 0x17 & 0xff;
                uVar27 = (uint)fVar35 & 0x7fffff;
                uVar22 = (ushort)((uint)fVar34 >> 0x10) & 0x8000;
                uVar11 = (uint)fVar35 >> 0x17 & 0xff;
                iVar19 = uVar18 - 0x70;
                iVar6 = uVar11 - 0x70;
                uVar15 = (ushort)((uint)fVar35 >> 0x10) & 0x8000;
                local_e8 = 4;
                uVar25 = (uint)fVar36 & 0x7fffff;
                uVar13 = (uint)fVar36 >> 0x17 & 0xff;
                iVar7 = uVar13 - 0x70;
                uVar17 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
                uVar24 = (uint)fVar28 & 0x7fffff;
                uVar8 = (uint)fVar28 >> 0x17 & 0xff;
                iVar9 = uVar8 - 0x70;
                uVar26 = (ushort)((uint)fVar28 >> 0x10) & 0x8000;
                local_f0 = &DAT_14067794c;
                do {
                  uVar14 = (ulonglong)local_11c;
                  if (iVar19 < 1) {
                    uVar4 = (ushort)(((int)(uVar23 | 0x800000) >> (1U - (char)iVar19 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402da0c3:
                    uVar4 = uVar4 | uVar22;
                  }
                  else if (iVar19 == 0x8f) {
                    uVar4 = uVar22 | 0x7c00;
                    if (uVar23 != 0) {
                      uVar4 = uVar23 >> 0xd == 0 | uVar4 | (ushort)(uVar23 >> 0xd);
                    }
                  }
                  else {
                    uVar20 = uVar23 + 0x1000 & 0x800000;
                    iVar12 = iVar19;
                    if (uVar20 != 0) {
                      iVar12 = uVar18 - 0x6f;
                    }
                    if (iVar12 < 0x1f) {
                      uVar10 = 0;
                      if (uVar20 == 0) {
                        uVar10 = uVar23 + 0x1000;
                      }
                      uVar4 = (ushort)(uVar10 >> 0xd) | (short)iVar12 << 10;
                      goto LAB_1402da0c3;
                    }
                    uVar4 = uVar22 | 0x7c00;
                  }
                  *(ushort *)(param_2 + uVar14 * 0x10) = uVar4;
                  if (iVar6 < 1) {
                    uVar4 = (ushort)(((int)(uVar27 | 0x800000) >> (1U - (char)iVar6 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402da16a:
                    uVar4 = uVar4 | uVar15;
                  }
                  else if (iVar6 == 0x8f) {
                    uVar4 = uVar15 | 0x7c00;
                    if (uVar27 != 0) {
                      uVar4 = uVar27 >> 0xd == 0 | uVar4 | (ushort)(uVar27 >> 0xd);
                    }
                  }
                  else {
                    uVar20 = uVar27 + 0x1000 & 0x800000;
                    iVar12 = iVar6;
                    if (uVar20 != 0) {
                      iVar12 = uVar11 - 0x6f;
                    }
                    if (iVar12 < 0x1f) {
                      uVar10 = 0;
                      if (uVar20 == 0) {
                        uVar10 = uVar27 + 0x1000;
                      }
                      uVar4 = (ushort)(uVar10 >> 0xd) | (short)iVar12 << 10;
                      goto LAB_1402da16a;
                    }
                    uVar4 = uVar15 | 0x7c00;
                  }
                  *(ushort *)(param_2 + 2 + uVar14 * 0x10) = uVar4;
                  if (iVar7 < 1) {
                    uVar4 = (ushort)(((int)(uVar25 | 0x800000) >> (1U - (char)iVar7 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402da20b:
                    uVar4 = uVar4 | uVar17;
                  }
                  else if (iVar7 == 0x8f) {
                    uVar4 = uVar17 | 0x7c00;
                    if (uVar25 != 0) {
                      uVar4 = uVar25 >> 0xd == 0 | uVar4 | (ushort)(uVar25 >> 0xd);
                    }
                  }
                  else {
                    uVar20 = uVar25 + 0x1000 & 0x800000;
                    iVar12 = iVar7;
                    if (uVar20 != 0) {
                      iVar12 = uVar13 - 0x6f;
                    }
                    if (iVar12 < 0x1f) {
                      uVar10 = 0;
                      if (uVar20 == 0) {
                        uVar10 = uVar25 + 0x1000;
                      }
                      uVar4 = (ushort)(uVar10 >> 0xd) | (short)iVar12 << 10;
                      goto LAB_1402da20b;
                    }
                    uVar4 = uVar17 | 0x7c00;
                  }
                  *(ushort *)(param_2 + 4 + uVar14 * 0x10) = uVar4;
                  if (iVar9 < 1) {
                    uVar4 = (ushort)(((int)(uVar24 | 0x800000) >> (1U - (char)iVar9 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402da2a8:
                    uVar4 = uVar4 | uVar26;
                  }
                  else if (iVar9 == 0x8f) {
                    uVar4 = uVar26 | 0x7c00;
                    if (uVar24 != 0) {
                      uVar4 = uVar24 >> 0xd == 0 | uVar4 | (ushort)(uVar24 >> 0xd);
                    }
                  }
                  else {
                    uVar20 = uVar24 + 0x1000 & 0x800000;
                    iVar12 = iVar9;
                    if (uVar20 != 0) {
                      iVar12 = uVar8 - 0x6f;
                    }
                    if (iVar12 < 0x1f) {
                      uVar10 = 0;
                      if (uVar20 == 0) {
                        uVar10 = uVar24 + 0x1000;
                      }
                      uVar4 = (ushort)(uVar10 >> 0xd) | (short)iVar12 << 10;
                      goto LAB_1402da2a8;
                    }
                    uVar4 = uVar26 | 0x7c00;
                  }
                  *(ushort *)(param_2 + 6 + uVar14 * 0x10) = uVar4;
                  if (fVar38 < 1.0) {
                    if (0.0 <= fVar38) {
                      uVar3 = (undefined1)(int)(fVar38 * 255.0);
                    }
                    else {
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 8 + uVar14 * 0x10) = uVar3;
                  if (fVar39 < 1.0) {
                    if (0.0 <= fVar39) {
                      uVar3 = (undefined1)(int)(fVar39 * 255.0);
                    }
                    else {
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 9 + uVar14 * 0x10) = uVar3;
                  if (fVar40 < 1.0) {
                    if (0.0 <= fVar40) {
                      uVar3 = (undefined1)(int)(fVar40 * 255.0);
                    }
                    else {
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 10 + uVar14 * 0x10) = uVar3;
                  if (fVar37 < 1.0) {
                    if (0.0 <= fVar37) {
                      uVar3 = (undefined1)(int)(fVar37 * 255.0);
                    }
                    else {
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 0xb + uVar14 * 0x10) = uVar3;
                  *(char *)(param_2 + 0xc + uVar14 * 0x10) = cVar21;
                  *(undefined1 *)(param_2 + 0xd + uVar14 * 0x10) = *local_f0;
                  if (fVar31 < 1.0) {
                    if (0.0 <= fVar31) {
                      uVar3 = (undefined1)(int)(fVar31 * 255.0);
                    }
                    else {
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 0xff;
                  }
                  local_f0 = local_f0 + 1;
                  local_11c = local_11c + 1;
                  *(undefined1 *)(param_2 + 0xe + uVar14 * 0x10) = uVar3;
                  local_e8 = local_e8 + -1;
                  *(char *)(param_2 + 0xf + uVar14 * 0x10) = cVar16;
                } while (local_e8 != 0);
                *(int *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + 1;
              }
              uVar14 = (ulonglong)(iVar5 + 3);
              local_118 = local_118 + 1;
              local_128 = local_128 + *(float *)(param_1 + 0x4a0);
            } while (local_118 < *(uint *)(param_1 + 0x488));
          }
          local_114 = local_114 + *(float *)(param_1 + 0x49c);
          local_110 = local_110 + 1;
        } while (local_110 < *(uint *)(param_1 + 0x484));
      }
      local_124 = local_124 + *(float *)(param_1 + 0x498);
      local_10c = local_10c + 1;
    } while (local_10c < *(uint *)(param_1 + 0x480));
  }
  return;
}



/* 1402da540  FUN_1402da540  size=2848 */

/* [analysis] engine; 2848 bytes, 654 instrs, 83 branches; text:
   "seSpriteModelMaker::createModelCylindrical(): Vertex array overflow (%..."; callers: 6, callees:
   2 */

void FUN_1402da540(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  float fVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ushort uVar17;
  char cVar18;
  ushort uVar19;
  uint uVar20;
  int iVar21;
  char cVar22;
  ushort uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ushort uVar27;
  uint uVar28;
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
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  uint local_114;
  float local_110;
  uint local_10c;
  uint local_108;
  undefined1 *local_e8;
  longlong local_e0;
  
  fVar38 = *(float *)(param_1 + 0x510);
  uVar16 = 0;
  if (fVar38 < 1.0) {
    if (0.0 <= fVar38) {
      cVar18 = (char)(int)(fVar38 * 255.0);
    }
    else {
      cVar18 = '\0';
    }
  }
  else {
    cVar18 = -1;
  }
  iVar6 = (*(int *)(param_1 + 0x460) << 0x1c) >> 0x1c;
  if ((iVar6 == 0) || (iVar6 == 1)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  local_108 = 0;
  local_11c = *(float *)(param_1 + 0x498) * 0.5 - 1.0;
  if (*(int *)(param_1 + 0x480) != 0) {
    do {
      local_10c = 0;
      local_110 = *(float *)(param_1 + 0x49c) * 0.5 - 1.0;
      if (*(int *)(param_1 + 0x484) != 0) {
        fVar38 = *(float *)(param_1 + 0x4a0);
        uVar12 = *(uint *)(param_1 + 0x488);
        do {
          fVar35 = *(float *)(param_1 + 0x4b0);
          fVar29 = local_110 * local_110 + local_11c * local_11c;
          fVar32 = *(float *)(param_1 + 0x4b4);
          if (0.0 <= fVar29) {
            if (fVar29 <= 1.0) {
              fVar32 = (fVar32 - fVar35) * fVar29 + fVar35;
            }
            fVar35 = fVar32;
          }
          fVar35 = fVar35 * *(float *)(param_1 + 0x498);
          local_120 = *(float *)(param_1 + 0x4b8);
          fVar32 = *(float *)(param_1 + 0x4bc);
          if (0.0 <= fVar29) {
            if (fVar29 <= 1.0) {
              fVar32 = (fVar32 - local_120) * fVar29 + local_120;
            }
            local_120 = fVar32;
          }
          local_124 = *(float *)(param_1 + 0x4cc);
          fVar32 = *(float *)(param_1 + 0x4d0);
          if (0.0 <= fVar29) {
            if (fVar29 <= 1.0) {
              fVar32 = (fVar32 - local_124) * fVar29 + local_124;
            }
            local_124 = fVar32;
          }
          local_114 = 0;
          local_128 = fVar38 * 0.5 - 1.0;
          if (uVar12 != 0) {
            do {
              fVar3 = local_128;
              lVar1 = *(longlong *)(param_1 + 0x490);
              iVar6 = (int)uVar16;
              fVar38 = *(float *)(lVar1 + (ulonglong)(iVar6 + 1) * 4);
              fVar32 = *(float *)(lVar1 + uVar16 * 4);
              fVar29 = *(float *)(lVar1 + (ulonglong)(iVar6 + 2) * 4);
              fVar37 = fVar38 + fVar32 + fVar29;
              if (local_120 <= fVar37) {
                fVar34 = fVar38;
                if (fVar38 <= fVar32) {
                  fVar34 = fVar32;
                }
                fVar37 = fVar37 * (local_124 / 3.0);
                fVar36 = fVar29;
                if (fVar29 <= fVar34) {
                  fVar36 = fVar34;
                }
                if (fVar36 != 0.0) {
                  fVar32 = fVar32 * (*(float *)(param_1 + 0x4f8) / fVar36);
                  fVar38 = fVar38 * (*(float *)(param_1 + 0x4fc) / fVar36);
                  fVar29 = fVar29 * (*(float *)(param_1 + 0x500) / fVar36);
                }
                *(float *)(param_1 + 0x444) = fVar38 + fVar32 + fVar29 + *(float *)(param_1 + 0x444)
                ;
                fVar34 = fVar37;
                if (fVar37 <= *(float *)(param_1 + 0x448)) {
                  fVar34 = *(float *)(param_1 + 0x448);
                }
                *(float *)(param_1 + 0x448) = fVar34;
                if (0.0 < fVar37) {
                  *(float *)(param_1 + 0x450) = fVar32 / fVar37 + *(float *)(param_1 + 0x450);
                  *(float *)(param_1 + 0x454) = fVar38 / fVar37 + *(float *)(param_1 + 0x454);
                  *(float *)(param_1 + 0x458) = fVar29 / fVar37 + *(float *)(param_1 + 0x458);
                }
                uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d +
                         0x3c6ef35f;
                fVar30 = (float)uVar12;
                uVar12 = uVar12 * 0x19660d + 0x3c6ef35f;
                fVar31 = (float)uVar12;
                fVar34 = *(float *)(param_1 + 0x4c0);
                fVar36 = *(float *)(param_1 + 0x498);
                uVar12 = uVar12 * 0x19660d + 0x3c6ef35f;
                *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
                fVar33 = (float)uVar12;
                fVar36 = ((1.0 - (fVar30 + fVar30) * 2.3283064e-10) * fVar34 * fVar36 + local_11c) *
                         *(float *)(param_1 + 0x4a4);
                fVar30 = ((1.0 - (fVar31 + fVar31) * 2.3283064e-10) *
                          *(float *)(param_1 + 0x4c4) * *(float *)(param_1 + 0x49c) + local_110) *
                         *(float *)(param_1 + 0x4a8);
                fVar31 = ((1.0 - (fVar33 + fVar33) * 2.3283064e-10) *
                          *(float *)(param_1 + 0x4c8) * *(float *)(param_1 + 0x4a0) + local_128) *
                         *(float *)(param_1 + 0x4ac);
                fVar34 = fVar30 * fVar30 + fVar36 * fVar36 + fVar31 * fVar31;
                if (fVar34 < 0.0) {
                  fVar34 = (float)FUN_1405eeca0(fVar34);
                }
                else {
                  fVar34 = SQRT(fVar34);
                }
                uVar12 = *(uint *)(param_1 + 0x478);
                uVar16 = (ulonglong)uVar12;
                lVar1 = *(longlong *)ThreadLocalStoragePointer;
                local_128 = (float)(uVar12 * 4);
                fVar33 = fVar34 + ABS(fVar35);
                if (fVar34 + ABS(fVar35) <= *(float *)(param_1 + 0x44c)) {
                  fVar33 = *(float *)(param_1 + 0x44c);
                }
                iVar7 = *(int *)(lVar1 + 0x24);
                *(float *)(param_1 + 0x44c) = fVar33;
                uVar14 = iVar7 * 0x19660d + 0x3c6ef35f;
                *(uint *)(lVar1 + 0x24) = uVar14;
                fVar34 = (float)uVar14 * 2.3283064e-10;
                if ((!bVar2) || (cVar18 == '\0')) {
                  uVar14 = uVar14 * 0x19660d + 0x3c6ef35f;
                  *(uint *)(lVar1 + 0x24) = uVar14;
                  cVar22 = (char)(uVar14 % 0xf) + '\x01';
                }
                else {
                  cVar22 = '\0';
                }
                uVar14 = *(uint *)(*(longlong *)(param_1 + 0x468) + 0x7cd8);
                if (uVar14 <= uVar12) {
                  FUN_14029dfe0("seSpriteModelMaker::createModelCylindrical(): Vertex array overflow (%d particles)\n"
                                ,uVar14);
                  return;
                }
                lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x468) + 0x7ce0);
                *(float *)(lVar1 + uVar16 * 0xc) = fVar36;
                *(float *)(lVar1 + 4 + uVar16 * 0xc) = fVar30;
                *(float *)(lVar1 + 8 + uVar16 * 0xc) = fVar31;
                uVar24 = (uint)fVar36 & 0x7fffff;
                uVar20 = (uint)fVar36 >> 0x17 & 0xff;
                uVar28 = (uint)fVar30 & 0x7fffff;
                uVar23 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
                uVar12 = (uint)fVar30 >> 0x17 & 0xff;
                iVar21 = uVar20 - 0x70;
                iVar7 = uVar12 - 0x70;
                uVar17 = (ushort)((uint)fVar30 >> 0x10) & 0x8000;
                local_e0 = 4;
                uVar26 = (uint)fVar31 & 0x7fffff;
                uVar14 = (uint)fVar31 >> 0x17 & 0xff;
                iVar8 = uVar14 - 0x70;
                uVar19 = (ushort)((uint)fVar31 >> 0x10) & 0x8000;
                uVar25 = (uint)fVar35 & 0x7fffff;
                uVar9 = (uint)fVar35 >> 0x17 & 0xff;
                iVar10 = uVar9 - 0x70;
                uVar27 = (ushort)((uint)fVar35 >> 0x10) & 0x8000;
                local_e8 = &DAT_14067794c;
                do {
                  uVar16 = (ulonglong)(uint)local_128;
                  if (iVar21 < 1) {
                    uVar5 = (ushort)(((int)(uVar24 | 0x800000) >> (1U - (char)iVar21 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402dac03:
                    uVar5 = uVar5 | uVar23;
                  }
                  else if (iVar21 == 0x8f) {
                    uVar5 = uVar23 | 0x7c00;
                    if (uVar24 != 0) {
                      uVar5 = (ushort)(uVar24 >> 0xd) | (ushort)(uVar24 >> 0xd == 0) | uVar5;
                    }
                  }
                  else {
                    uVar15 = uVar24 + 0x1000 & 0x800000;
                    iVar13 = iVar21;
                    if (uVar15 != 0) {
                      iVar13 = uVar20 - 0x6f;
                    }
                    if (iVar13 < 0x1f) {
                      uVar11 = 0;
                      if (uVar15 == 0) {
                        uVar11 = uVar24 + 0x1000;
                      }
                      uVar5 = (ushort)(uVar11 >> 0xd) | (short)iVar13 << 10;
                      goto LAB_1402dac03;
                    }
                    uVar5 = uVar23 | 0x7c00;
                  }
                  *(ushort *)(param_2 + uVar16 * 0x10) = uVar5;
                  if (iVar7 < 1) {
                    uVar5 = (ushort)(((int)(uVar28 | 0x800000) >> (1U - (char)iVar7 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402daca6:
                    uVar5 = uVar5 | uVar17;
                  }
                  else if (iVar7 == 0x8f) {
                    uVar5 = uVar17 | 0x7c00;
                    if (uVar28 != 0) {
                      uVar5 = uVar28 >> 0xd == 0 | uVar5 | (ushort)(uVar28 >> 0xd);
                    }
                  }
                  else {
                    uVar15 = uVar28 + 0x1000 & 0x800000;
                    iVar13 = iVar7;
                    if (uVar15 != 0) {
                      iVar13 = uVar12 - 0x6f;
                    }
                    if (iVar13 < 0x1f) {
                      uVar11 = 0;
                      if (uVar15 == 0) {
                        uVar11 = uVar28 + 0x1000;
                      }
                      uVar5 = (ushort)(uVar11 >> 0xd) | (short)iVar13 << 10;
                      goto LAB_1402daca6;
                    }
                    uVar5 = uVar17 | 0x7c00;
                  }
                  *(ushort *)(param_2 + 2 + uVar16 * 0x10) = uVar5;
                  if (iVar8 < 1) {
                    uVar5 = (ushort)(((int)(uVar26 | 0x800000) >> (1U - (char)iVar8 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402dad3f:
                    uVar5 = uVar5 | uVar19;
                  }
                  else if (iVar8 == 0x8f) {
                    uVar5 = uVar19 | 0x7c00;
                    if (uVar26 != 0) {
                      uVar5 = uVar26 >> 0xd == 0 | uVar5 | (ushort)(uVar26 >> 0xd);
                    }
                  }
                  else {
                    uVar15 = uVar26 + 0x1000 & 0x800000;
                    iVar13 = iVar8;
                    if (uVar15 != 0) {
                      iVar13 = uVar14 - 0x6f;
                    }
                    if (iVar13 < 0x1f) {
                      uVar11 = 0;
                      if (uVar15 == 0) {
                        uVar11 = uVar26 + 0x1000;
                      }
                      uVar5 = (ushort)(uVar11 >> 0xd) | (short)iVar13 << 10;
                      goto LAB_1402dad3f;
                    }
                    uVar5 = uVar19 | 0x7c00;
                  }
                  *(ushort *)(param_2 + 4 + uVar16 * 0x10) = uVar5;
                  if (iVar10 < 1) {
                    uVar5 = (ushort)(((int)(uVar25 | 0x800000) >> (1U - (char)iVar10 & 0x1f)) +
                                     0x1000 >> 0xd);
LAB_1402dadd5:
                    uVar5 = uVar5 | uVar27;
                  }
                  else if (iVar10 == 0x8f) {
                    uVar5 = uVar27 | 0x7c00;
                    if (uVar25 != 0) {
                      uVar5 = uVar25 >> 0xd == 0 | uVar5 | (ushort)(uVar25 >> 0xd);
                    }
                  }
                  else {
                    uVar15 = uVar25 + 0x1000 & 0x800000;
                    iVar13 = iVar10;
                    if (uVar15 != 0) {
                      iVar13 = uVar9 - 0x6f;
                    }
                    if (iVar13 < 0x1f) {
                      uVar11 = 0;
                      if (uVar15 == 0) {
                        uVar11 = uVar25 + 0x1000;
                      }
                      uVar5 = (ushort)(uVar11 >> 0xd) | (short)iVar13 << 10;
                      goto LAB_1402dadd5;
                    }
                    uVar5 = uVar27 | 0x7c00;
                  }
                  *(ushort *)(param_2 + 6 + uVar16 * 0x10) = uVar5;
                  if (fVar32 < 1.0) {
                    if (0.0 <= fVar32) {
                      uVar4 = (undefined1)(int)(fVar32 * 255.0);
                    }
                    else {
                      uVar4 = 0;
                    }
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 8 + uVar16 * 0x10) = uVar4;
                  if (fVar38 < 1.0) {
                    if (0.0 <= fVar38) {
                      uVar4 = (undefined1)(int)(fVar38 * 255.0);
                    }
                    else {
                      uVar4 = 0;
                    }
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 9 + uVar16 * 0x10) = uVar4;
                  if (fVar29 < 1.0) {
                    if (0.0 <= fVar29) {
                      uVar4 = (undefined1)(int)(fVar29 * 255.0);
                    }
                    else {
                      uVar4 = 0;
                    }
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 10 + uVar16 * 0x10) = uVar4;
                  if (fVar37 < 1.0) {
                    if (0.0 <= fVar37) {
                      uVar4 = (undefined1)(int)(fVar37 * 255.0);
                    }
                    else {
                      uVar4 = 0;
                    }
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  *(undefined1 *)(param_2 + 0xb + uVar16 * 0x10) = uVar4;
                  *(char *)(param_2 + 0xc + uVar16 * 0x10) = cVar22;
                  *(undefined1 *)(param_2 + 0xd + uVar16 * 0x10) = *local_e8;
                  if (fVar34 < 1.0) {
                    if (0.0 <= fVar34) {
                      uVar4 = (undefined1)(int)(fVar34 * 255.0);
                    }
                    else {
                      uVar4 = 0;
                    }
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  local_e8 = local_e8 + 1;
                  local_128 = (float)((int)local_128 + 1);
                  *(undefined1 *)(param_2 + 0xe + uVar16 * 0x10) = uVar4;
                  local_e0 = local_e0 + -1;
                  *(char *)(param_2 + 0xf + uVar16 * 0x10) = cVar18;
                } while (local_e0 != 0);
                *(int *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + 1;
              }
              uVar16 = (ulonglong)(iVar6 + 3);
              fVar38 = *(float *)(param_1 + 0x4a0);
              local_114 = local_114 + 1;
              uVar12 = *(uint *)(param_1 + 0x488);
              local_128 = fVar3 + fVar38;
            } while (local_114 < uVar12);
          }
          local_110 = local_110 + *(float *)(param_1 + 0x49c);
          local_10c = local_10c + 1;
        } while (local_10c < *(uint *)(param_1 + 0x484));
      }
      local_11c = local_11c + *(float *)(param_1 + 0x498);
      local_108 = local_108 + 1;
    } while (local_108 < *(uint *)(param_1 + 0x480));
  }
  return;
}



/* 1402db070  FUN_1402db070  size=450 */

/* [analysis] engine; 450 bytes, 110 instrs, 9 branches; callers: 3, callees: 0 */

void FUN_1402db070(longlong param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  float *pfVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  
  uVar32 = (ulonglong)param_2;
  uVar33 = uVar32;
  do {
    lVar31 = *(longlong *)(param_1 + 0x58);
    uVar28 = uVar33 & 0xffffffff;
    fVar6 = *(float *)((longlong)(((int)uVar33 + param_3) / 2) * 0x60 + 0x5c + lVar31);
    lVar30 = (longlong)param_3;
    iVar29 = param_3;
    do {
      uVar27 = (uint)uVar28;
      pfVar25 = (float *)(lVar31 + 0x5c + uVar32 * 0x60);
      fVar7 = *pfVar25;
      while (fVar6 < fVar7) {
        pfVar1 = pfVar25 + 0x18;
        pfVar25 = pfVar25 + 0x18;
        uVar27 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar27;
        uVar32 = uVar32 + 1;
        fVar7 = *pfVar1;
      }
      pfVar25 = (float *)(lVar30 * 0x60 + 0x5c + lVar31);
      if (*pfVar25 <= fVar6 && fVar6 != *pfVar25) {
        do {
          iVar29 = iVar29 + -1;
          pfVar25 = pfVar25 + -0x18;
          lVar30 = lVar30 + -1;
        } while (*pfVar25 <= fVar6 && fVar6 != *pfVar25);
      }
      if (lVar30 < (longlong)uVar32) break;
      uVar27 = uVar27 + 1;
      uVar28 = (ulonglong)uVar27;
      lVar26 = lVar30 * 0x60;
      lVar24 = uVar32 * 0x60;
      uVar32 = uVar32 + 1;
      iVar29 = iVar29 + -1;
      lVar30 = lVar30 + -1;
      uVar11 = ((undefined8 *)(lVar26 + lVar31))[1];
      uVar12 = *(undefined8 *)(lVar24 + lVar31);
      uVar13 = ((undefined8 *)(lVar24 + lVar31))[1];
      puVar2 = (undefined8 *)(lVar24 + 0x10 + lVar31);
      uVar14 = *puVar2;
      uVar15 = puVar2[1];
      puVar2 = (undefined8 *)(lVar24 + 0x20 + lVar31);
      uVar16 = *puVar2;
      uVar17 = puVar2[1];
      puVar2 = (undefined8 *)(lVar24 + 0x30 + lVar31);
      uVar18 = *puVar2;
      uVar19 = puVar2[1];
      puVar2 = (undefined8 *)(lVar24 + 0x40 + lVar31);
      uVar20 = *puVar2;
      uVar21 = puVar2[1];
      puVar2 = (undefined8 *)(lVar24 + 0x50 + lVar31);
      uVar22 = *puVar2;
      uVar23 = puVar2[1];
      *(undefined8 *)(lVar24 + lVar31) = *(undefined8 *)(lVar26 + lVar31);
      ((undefined8 *)(lVar24 + lVar31))[1] = uVar11;
      puVar2 = (undefined8 *)(lVar26 + 0x10 + lVar31);
      uVar11 = puVar2[1];
      puVar3 = (undefined8 *)(lVar24 + 0x10 + lVar31);
      *puVar3 = *puVar2;
      puVar3[1] = uVar11;
      puVar2 = (undefined8 *)(lVar26 + 0x20 + lVar31);
      uVar11 = puVar2[1];
      puVar3 = (undefined8 *)(lVar24 + 0x20 + lVar31);
      *puVar3 = *puVar2;
      puVar3[1] = uVar11;
      puVar2 = (undefined8 *)(lVar26 + 0x30 + lVar31);
      uVar11 = puVar2[1];
      puVar3 = (undefined8 *)(lVar24 + 0x30 + lVar31);
      *puVar3 = *puVar2;
      puVar3[1] = uVar11;
      puVar4 = (undefined4 *)(lVar26 + 0x40 + lVar31);
      uVar8 = puVar4[1];
      uVar9 = puVar4[2];
      uVar10 = puVar4[3];
      puVar5 = (undefined4 *)(lVar24 + 0x40 + lVar31);
      *puVar5 = *puVar4;
      puVar5[1] = uVar8;
      puVar5[2] = uVar9;
      puVar5[3] = uVar10;
      puVar2 = (undefined8 *)(lVar26 + 0x50 + lVar31);
      uVar11 = puVar2[1];
      puVar3 = (undefined8 *)(lVar24 + 0x50 + lVar31);
      *puVar3 = *puVar2;
      puVar3[1] = uVar11;
      lVar31 = *(longlong *)(param_1 + 0x58);
      *(undefined8 *)(lVar31 + lVar26) = uVar12;
      ((undefined8 *)(lVar31 + lVar26))[1] = uVar13;
      puVar2 = (undefined8 *)(lVar31 + 0x10 + lVar26);
      *puVar2 = uVar14;
      puVar2[1] = uVar15;
      puVar2 = (undefined8 *)(lVar31 + 0x20 + lVar26);
      *puVar2 = uVar16;
      puVar2[1] = uVar17;
      puVar2 = (undefined8 *)(lVar31 + 0x30 + lVar26);
      *puVar2 = uVar18;
      puVar2[1] = uVar19;
      puVar2 = (undefined8 *)(lVar31 + 0x40 + lVar26);
      *puVar2 = uVar20;
      puVar2[1] = uVar21;
      puVar2 = (undefined8 *)(lVar31 + 0x50 + lVar26);
      *puVar2 = uVar22;
      puVar2[1] = uVar23;
      lVar31 = *(longlong *)(param_1 + 0x58);
    } while ((longlong)uVar32 <= lVar30);
    if ((int)uVar33 < iVar29) {
      FUN_1402db070(param_1,uVar33 & 0xffffffff);
    }
    if (param_3 <= (int)uVar27) {
      return;
    }
    uVar33 = (ulonglong)uVar27;
  } while( true );
}



/* 1402db240  FUN_1402db240  size=105 */

/* [analysis] engine; 105 bytes, 28 instrs, 3 branches; callers: 1, callees: 4 */

void FUN_1402db240(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = param_1;
  iVar1 = FUN_1400a2d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_1402db070(param_1,0,*(int *)(param_1 + 0x54) + -1,param_4,lVar2,1);
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 1402db2c0  FUN_1402db2c0  size=598 */

/* [analysis] engine; 598 bytes, 139 instrs, 19 branches; callers: 1, callees: 7 */

void FUN_1402db2c0(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  char cVar9;
  char *pcVar10;
  int iVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  
  iVar8 = FUN_1400a2d40();
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar8 = 0;
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    lVar12 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 0x58);
      dVar13 = *(double *)(lVar2 + 0x40 + lVar12) - DAT_1419d4740;
      dVar14 = *(double *)(lVar2 + 0x38 + lVar12) - DAT_1419d4738;
      dVar16 = *(double *)(lVar2 + 0x30 + lVar12) - DAT_1419d4730;
      dVar14 = dVar14 * dVar14 + dVar16 * dVar16 + dVar13 * dVar13;
      if (dVar14 < 0.0) {
        dVar14 = (double)FUN_14014eb10();
      }
      else {
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar14;
        auVar15 = sqrtpd(ZEXT816(0),auVar15);
        dVar14 = auVar15._0_8_;
      }
      iVar11 = iVar11 + 1;
      *(float *)(lVar2 + 0x5c + lVar12) = (float)dVar14;
      fVar6 = DAT_14080b5a0;
      fVar5 = DAT_14075eb98;
      dVar14 = DAT_14075eb90;
      lVar12 = lVar12 + 0x60;
    } while (iVar11 < *(int *)(param_1 + 0x54));
    if (0 < *(int *)(param_1 + 0x54)) {
      lVar12 = 0;
      do {
        puVar3 = *(undefined8 **)(lVar12 + 0x48 + *(longlong *)(param_1 + 0x58));
        fVar1 = *(float *)(lVar12 + 0x5c + *(longlong *)(param_1 + 0x58));
        dVar13 = (double)fVar1;
        dVar16 = (double)FUN_1405e90f0((double)*(float *)((longlong)puVar3 + 0x4c) / dVar13);
        pcVar10 = DAT_1419fa960;
        if ((undefined2 *)*puVar3 == &DAT_140807c20) {
          pcVar10 = DAT_1419faa60;
        }
        if (pcVar10 == (char *)0x0) {
          cVar9 = DAT_1419fa968;
          if ((undefined2 *)*puVar3 == &DAT_140807c20) {
            cVar9 = DAT_1419faa68;
          }
        }
        else {
          cVar9 = *pcVar10;
        }
        if (((cVar9 == '\0') || (dVar16 * (double)DAT_1419d5ab8 <= (double)fVar5)) ||
           ((double)(fVar6 * *(float *)((longlong)puVar3 + 0x1c)) <=
            (double)DAT_14075f7f4 * dVar13 * dVar13)) {
          cVar9 = '\0';
        }
        else {
          cVar9 = '\x01';
        }
        if ((dVar16 * (double)DAT_1419d5ab8 <= dVar14) ||
           (cVar7 = FUN_140465150(puVar3,fVar1), cVar7 == '\0')) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if ((cVar9 == '\0') && (!bVar4)) {
          FUN_1402db5d0(param_1,iVar8);
          iVar8 = iVar8 + -1;
          lVar12 = lVar12 + -0x60;
        }
        iVar8 = iVar8 + 1;
        lVar12 = lVar12 + 0x60;
      } while (iVar8 < *(int *)(param_1 + 0x54));
    }
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 1402db520  FUN_1402db520  size=167 */

/* [analysis] engine; 167 bytes, 41 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1402db520(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    lVar2 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x58);
      dVar4 = *(double *)(lVar2 + 0x40 + lVar1) - DAT_1419d4740;
      dVar5 = *(double *)(lVar2 + 0x38 + lVar1) - DAT_1419d4738;
      dVar7 = *(double *)(lVar2 + 0x30 + lVar1) - DAT_1419d4730;
      dVar5 = dVar5 * dVar5 + dVar7 * dVar7 + dVar4 * dVar4;
      if (dVar5 < 0.0) {
        dVar5 = (double)FUN_14014eb10();
      }
      else {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar5;
        auVar6 = sqrtpd(ZEXT816(0),auVar6);
        dVar5 = auVar6._0_8_;
      }
      iVar3 = iVar3 + 1;
      *(float *)(lVar2 + 0x5c + lVar1) = (float)dVar5;
      lVar2 = lVar2 + 0x60;
    } while (iVar3 < *(int *)(param_1 + 0x54));
  }
  return;
}



/* 1402db5d0  FUN_1402db5d0  size=276 */

/* [analysis] engine; 276 bytes, 53 instrs, 1 branches; callers: 3, callees: 0 */

void FUN_1402db5d0(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar6 = iVar3 + -1;
  *(int *)(param_1 + 0x54) = iVar6;
  if (iVar6 < 1) {
    puVar1 = *(undefined8 **)(param_1 + 0x58);
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 0xffffffffffffffff;
    puVar1[2] = 0xffffffffffffffff;
    puVar1[3] = 0xffffffffffffffff;
    puVar1[4] = 0xffffffffffffffff;
    puVar1[5] = 0xffffffffffffffff;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x5c) = 0;
    return;
  }
  lVar4 = *(longlong *)(param_1 + 0x58);
  lVar8 = (longlong)iVar3 * 0x60;
  lVar7 = (longlong)param_2 * 0x60;
  puVar1 = (undefined8 *)(lVar8 + -0x60 + lVar4);
  uVar5 = puVar1[1];
  *(undefined8 *)(lVar7 + lVar4) = *puVar1;
  ((undefined8 *)(lVar7 + lVar4))[1] = uVar5;
  puVar1 = (undefined8 *)(lVar8 + -0x50 + lVar4);
  uVar5 = puVar1[1];
  puVar2 = (undefined8 *)(lVar7 + 0x10 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar5;
  puVar1 = (undefined8 *)(lVar8 + -0x40 + lVar4);
  uVar5 = puVar1[1];
  puVar2 = (undefined8 *)(lVar7 + 0x20 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar5;
  puVar1 = (undefined8 *)(lVar8 + -0x30 + lVar4);
  uVar5 = puVar1[1];
  puVar2 = (undefined8 *)(lVar7 + 0x30 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar5;
  puVar1 = (undefined8 *)(lVar8 + -0x20 + lVar4);
  uVar5 = puVar1[1];
  puVar2 = (undefined8 *)(lVar7 + 0x40 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar5;
  puVar1 = (undefined8 *)(lVar8 + -0x10 + lVar4);
  uVar5 = puVar1[1];
  puVar2 = (undefined8 *)(lVar7 + 0x50 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar5;
  lVar4 = *(longlong *)(param_1 + 0x58);
  lVar7 = (longlong)*(int *)(param_1 + 0x54) * 0x60;
  *(undefined8 *)(lVar7 + lVar4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar7 + 8 + lVar4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar7 + 0x10 + lVar4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar7 + 0x18 + lVar4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar7 + 0x20 + lVar4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar7 + 0x28 + lVar4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar7 + 0x48 + lVar4) = 0;
  *(undefined8 *)(lVar7 + 0x50 + lVar4) = 0;
  *(undefined2 *)(lVar7 + 0x58 + lVar4) = 0;
  *(undefined4 *)(lVar7 + 0x5c + lVar4) = 0;
  return;
}



/* 1402db6f0  FUN_1402db6f0  size=143 */

/* [analysis] engine; 143 bytes, 38 instrs, 5 branches; callers: 0, callees: 4 */

void FUN_1402db6f0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1400a2d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    lVar2 = 0;
    do {
      if (*(longlong *)(lVar2 + 0x50 + *(longlong *)(param_1 + 0x58)) == param_2) {
        FUN_1402db5d0(param_1,iVar1);
        iVar1 = iVar1 + -1;
        lVar2 = lVar2 + -0x60;
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x60;
    } while (iVar1 < *(int *)(param_1 + 0x54));
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 1402db790  FUN_1402db790  size=163 */

/* [analysis] engine; 163 bytes, 41 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_1402db790(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  
  iVar11 = FUN_1400a2d40();
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x50)) {
    uVar8 = param_2[1];
    lVar3 = *(longlong *)(param_1 + 0x58);
    uVar9 = param_2[2];
    uVar10 = param_2[3];
    lVar12 = (longlong)*(int *)(param_1 + 0x54) * 0x60;
    *(undefined8 *)(lVar12 + lVar3) = *param_2;
    ((undefined8 *)(lVar12 + lVar3))[1] = uVar8;
    uVar4 = *(undefined4 *)(param_2 + 4);
    uVar5 = *(undefined4 *)((longlong)param_2 + 0x24);
    uVar6 = *(undefined4 *)(param_2 + 5);
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x2c);
    puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar3);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    puVar2 = (undefined4 *)(lVar12 + 0x20 + lVar3);
    *puVar2 = uVar4;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined4 *)
     ((longlong)*(int *)(param_1 + 0x54) * 0x60 + 0x5c + *(longlong *)(param_1 + 0x58)) = param_3;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 1402db840  FUN_1402db840  size=198 */

/* [analysis] engine; 198 bytes, 48 instrs, 4 branches; text: "seGalaxyRenderList::Init(): Error
   creating item[] array "; callers: 2, callees: 2 */

undefined8 FUN_1402db840(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = 0x400;
  *(undefined4 *)(param_1 + 0x50) = 0x400;
  lVar1 = FUN_1400ca748(0x18000,&PTR_14062d8a0);
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    puVar2 = (undefined8 *)(lVar1 + 8);
    do {
      puVar2[-1] = 0xffffffffffffffff;
      *puVar2 = 0xffffffffffffffff;
      puVar2[1] = 0xffffffffffffffff;
      puVar2[2] = 0xffffffffffffffff;
      puVar2[3] = 0xffffffffffffffff;
      puVar2[4] = 0xffffffffffffffff;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2 = puVar2 + 0xc;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  *(longlong *)(param_1 + 0x58) = lVar1;
  if (lVar1 == 0) {
    FUN_14029dca0("seGalaxyRenderList::Init(): Error creating item[] array\n");
    *(undefined4 *)(param_1 + 0x50) = 0;
    return 0;
  }
  return 1;
}



/* 1402db910  FUN_1402db910  size=454 */

/* [analysis] engine; 454 bytes, 113 instrs, 17 branches; callers: 2, callees: 0 */

ulonglong FUN_1402db910(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte local_res8;
  
  param_1[0x8d] = param_2;
  iVar6 = 0;
  *(undefined8 *)((longlong)param_1 + 0x444) = 0;
  iVar8 = 0;
  *(undefined8 *)((longlong)param_1 + 0x44c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x454) = 0;
  param_1[0x4a] = 0;
  param_1[0x5f] = 0;
  param_1[0x74] = 0;
  param_1[0x8e] = param_3;
  if (param_1[2] != 0) {
    lVar7 = 0;
    do {
      puVar4 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar4 = (undefined8 *)*param_1;
      }
      pcVar1 = (char *)(lVar7 + (longlong)puVar4);
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 1;
      iVar6 = (int)*pcVar1 + iVar6 * 2;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)param_1[2]);
  }
  lVar7 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(lVar7 + 0x24) = iVar6;
  *(int *)(lVar7 + 0x20) = iVar6;
  uVar3 = (*(int *)(param_1 + 0x8c) << 0x1c) >> 0x1c;
  if (uVar3 < 9) {
                    /* WARNING: Jumptable with 0 entries at 0x0001402db9c8 */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
                      *(uint *)(&DAT_1402dbb34 + (longlong)(int)uVar3 * 4)))
                      (IMAGE_DOS_HEADER_140000000.e_magic +
                       *(uint *)(&DAT_1402dbb34 + (longlong)(int)uVar3 * 4));
    return uVar5;
  }
  fVar10 = *(float *)(param_1 + 0x8a);
  fVar9 = *(float *)((longlong)param_1 + 0x454);
  if (*(float *)((longlong)param_1 + 0x454) <= fVar10) {
    fVar9 = fVar10;
  }
  fVar11 = *(float *)(param_1 + 0x8b);
  if (*(float *)(param_1 + 0x8b) <= fVar9) {
    fVar11 = fVar9;
  }
  if (fVar11 != 0.0) {
    fVar11 = 1.0 / fVar11;
    fVar10 = fVar11 * fVar10;
    *(float *)((longlong)param_1 + 0x454) = fVar11 * *(float *)((longlong)param_1 + 0x454);
    *(float *)(param_1 + 0x8b) = fVar11 * *(float *)(param_1 + 0x8b);
    *(float *)(param_1 + 0x8a) = fVar10;
  }
  if (fVar10 < 1.0) {
    if (0.0 <= fVar10) {
      uVar2 = (undefined1)(int)(fVar10 * 255.0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  fVar10 = *(float *)((longlong)param_1 + 0x454);
  *(undefined1 *)((longlong)param_1 + 0x45c) = uVar2;
  if (fVar10 < 1.0) {
    if (0.0 <= fVar10) {
      uVar2 = (undefined1)(int)(fVar10 * 255.0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  fVar10 = *(float *)(param_1 + 0x8b);
  *(undefined1 *)((longlong)param_1 + 0x45d) = uVar2;
  if (fVar10 < 1.0) {
    if (0.0 <= fVar10) {
      *(char *)((longlong)param_1 + 0x45e) = (char)(int)(fVar10 * 255.0);
      return (ulonglong)local_res8;
    }
    *(undefined1 *)((longlong)param_1 + 0x45e) = 0;
    return (ulonglong)local_res8;
  }
  *(undefined1 *)((longlong)param_1 + 0x45e) = 0xff;
  return (ulonglong)local_res8;
}



/* 1402dbb60  FUN_1402dbb60  size=412 */

/* [analysis] engine; 412 bytes, 71 instrs, 0 branches; callers: 6, callees: 3 */

undefined8 * FUN_1402dbb60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x17] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0xf;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0xf;
  *(undefined1 *)(param_1 + 0x23) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x27,0x20,6,FUN_14001b4b0,thunk_FUN_14001b7b0);
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0xf;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0xf;
  *(undefined1 *)(param_1 + 0x43) = 0;
  FUN_140049670(param_1 + 0x48);
  FUN_140049670(param_1 + 0x5d);
  FUN_140049670(param_1 + 0x72);
  FUN_140049670(param_1 + 0x90);
  FUN_1402dbda0(param_1);
  return param_1;
}



/* 1402dbd10  FUN_1402dbd10  size=127 */

/* [analysis] engine; 127 bytes, 26 instrs, 0 branches; callers: 3, callees: 3 */

void FUN_1402dbd10(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x218);
  FUN_14001b7b0(param_1 + 0x1f8);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x138),0x20,6,thunk_FUN_14001b7b0);
  FUN_14001b7b0(param_1 + 0x118);
  FUN_14001b7b0(param_1 + 0xf8);
  FUN_14001b7b0(param_1 + 0x60);
  FUN_14001b7b0(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 1402dbda0  FUN_1402dbda0  size=788 */

/* [analysis] engine; 788 bytes, 134 instrs, 14 branches; callers: 7, callees: 0 */

void FUN_1402dbda0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x12) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x3f800000;
  param_1[0x15] = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x17] = 0;
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (7 < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 8;
  param_1[10] = 0;
  if (0xf < (ulonglong)param_1[0xb]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xc;
  param_1[0xe] = 0;
  if (0xf < (ulonglong)param_1[0xf]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x1f;
  *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff3;
  *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 3;
  *(byte *)((longlong)param_1 + 0x464) = *(byte *)((longlong)param_1 + 0x464) & 0xfe;
  param_1[0x21] = 0;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  if (0xf < (ulonglong)param_1[0x22]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x23;
  param_1[0x25] = 0;
  if (0xf < (ulonglong)param_1[0x26]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x27;
  param_1[0x29] = 0;
  if (0xf < (ulonglong)param_1[0x2a]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x2b;
  param_1[0x2d] = 0;
  if (0xf < (ulonglong)param_1[0x2e]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x2f;
  param_1[0x31] = 0;
  if (0xf < (ulonglong)param_1[0x32]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x33;
  param_1[0x35] = 0;
  if (0xf < (ulonglong)param_1[0x36]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x37;
  param_1[0x39] = 0;
  if (0xf < (ulonglong)param_1[0x3a]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x3b;
  param_1[0x3d] = 0;
  if (0xf < (ulonglong)param_1[0x3e]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x3f;
  param_1[0x41] = 0;
  if (0xf < (ulonglong)param_1[0x42]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x43;
  param_1[0x45] = 0;
  if (0xf < (ulonglong)param_1[0x46]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)((longlong)param_1 + 0x23c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x47) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x57) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 700) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2c4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x59) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2cc) = 0x3f800000;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0;
  *(undefined4 *)(param_1 + 0x81) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x40c) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x82) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x87) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x43c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8b) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x454) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x8a) = 0xfe967699;
  *(undefined2 *)((longlong)param_1 + 0x45d) = 0xffff;
  *(undefined1 *)((longlong)param_1 + 0x45c) = 0xff;
  *(undefined4 *)((longlong)param_1 + 0x444) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x89) = 0x3e4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x44c) = 0x3f8ccccd;
  return;
}



/* 1402dc0c0  FUN_1402dc0c0  size=4785 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 4785 bytes, 1126 instrs, 202 branches; api: FUN_14014aa00; text:
   "UseForObject" "UseForType" "seSpriteModelMaker::ReadFromScript(): Model "%s" has neither
   UseForObj..." "GroupModel" "Method" "SpiralGalaxy"; callers: 6, callees: 15 */

undefined8 FUN_1402dc0c0(undefined8 *param_1,undefined8 param_2)

{
  byte ****ppppbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte ****ppppbVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  undefined8 extraout_XMM0_Qa_10;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined8 extraout_XMM0_Qa_13;
  undefined8 extraout_XMM0_Qa_14;
  undefined8 extraout_XMM0_Qa_15;
  undefined8 extraout_XMM0_Qa_16;
  undefined8 extraout_XMM0_Qa_17;
  undefined8 extraout_XMM0_Qa_18;
  undefined8 extraout_XMM0_Qa_19;
  undefined8 extraout_XMM0_Qa_20;
  undefined8 extraout_XMM0_Qa_21;
  undefined8 extraout_XMM0_Qa_22;
  undefined8 extraout_XMM0_Qa_23;
  undefined8 extraout_XMM0_Qa_24;
  undefined8 extraout_XMM0_Qa_25;
  undefined8 extraout_XMM0_Qa_26;
  undefined8 extraout_XMM0_Qa_27;
  undefined8 extraout_XMM0_Qa_28;
  undefined8 extraout_XMM0_Qa_29;
  undefined8 extraout_XMM0_Qa_30;
  undefined8 extraout_XMM0_Qa_31;
  undefined8 extraout_XMM0_Qa_32;
  undefined8 extraout_XMM0_Qa_33;
  undefined8 extraout_XMM0_Qa_34;
  undefined8 extraout_XMM0_Qa_35;
  undefined8 extraout_XMM0_Qa_36;
  undefined8 extraout_XMM0_Qa_37;
  undefined8 extraout_XMM0_Qa_38;
  undefined8 extraout_XMM0_Qa_39;
  undefined8 extraout_XMM0_Qa_40;
  undefined8 extraout_XMM0_Qa_41;
  undefined8 extraout_XMM0_Qa_42;
  undefined8 extraout_XMM0_Qa_43;
  undefined8 extraout_XMM0_Qa_44;
  undefined8 extraout_XMM0_Qa_45;
  undefined8 extraout_XMM0_Qa_46;
  undefined8 extraout_XMM0_Qa_47;
  undefined8 extraout_XMM0_Qa_48;
  undefined8 extraout_XMM0_Qa_49;
  undefined8 extraout_XMM0_Qa_50;
  undefined8 extraout_XMM0_Qa_51;
  undefined8 extraout_XMM0_Qa_52;
  undefined8 extraout_XMM0_Qa_53;
  undefined8 extraout_XMM0_Qa_54;
  undefined8 extraout_XMM0_Qa_55;
  undefined8 extraout_XMM0_Qa_56;
  undefined8 extraout_XMM0_Qa_57;
  undefined8 extraout_XMM0_Qa_58;
  undefined8 extraout_XMM0_Qa_59;
  undefined8 extraout_XMM0_Qa_60;
  undefined8 extraout_XMM0_Qa_61;
  undefined8 extraout_XMM0_Qa_62;
  undefined8 extraout_XMM0_Qa_63;
  undefined8 extraout_XMM0_Qa_64;
  undefined8 extraout_XMM0_Qa_65;
  undefined8 extraout_XMM0_Qa_66;
  undefined8 extraout_XMM0_Qa_67;
  undefined8 extraout_XMM0_Qa_68;
  undefined8 extraout_XMM0_Qa_69;
  undefined8 extraout_XMM0_Qa_70;
  undefined8 extraout_XMM0_Qa_71;
  undefined8 extraout_XMM0_Qa_72;
  undefined8 extraout_XMM0_Qa_73;
  undefined8 extraout_XMM0_Qa_74;
  undefined8 extraout_XMM0_Qa_75;
  undefined1 auStackY_98 [32];
  byte local_68;
  byte ****local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong local_48;
  undefined8 local_40;
  uint local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_98;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (byte ****)0x0;
  FUN_1402c86e0(param_2,param_1,0);
  cVar2 = FUN_1402c53c0(param_2,"UseForObject");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"UseForObject");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa,param_1 + 4,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"UseForType");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"UseForType");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_00,param_1 + 8,1);
  }
  if ((param_1[6] == 0) && (param_1[10] == 0)) {
    puVar8 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar8 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seSpriteModelMaker::ReadFromScript(): Model \"%s\" has neither UseForObject nor UseForType parameters\n"
                  ,puVar8);
  }
  cVar2 = FUN_1402c53c0(param_2,"GroupModel");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"GroupModel");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_01,param_1 + 0xc,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Method");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"Method");
    lVar9 = 0;
    uVar10 = 0xf;
  }
  else {
    cVar2 = FUN_1402c8860(extraout_XMM0_Qa_02,&local_60,1);
    lVar9 = local_50;
    uVar10 = local_48;
  }
  ppppbVar1 = local_60;
  if (cVar2 != '\0') {
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = local_60;
    }
    if (lVar9 == 0xc) {
      iVar3 = memcmp(ppppbVar5,"SpiralGalaxy",0xc);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff0;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 0xe) {
      iVar3 = memcmp(ppppbVar5,"EllipticGalaxy",0xe);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff1;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 1;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 0xb) {
      iVar3 = memcmp(ppppbVar5,"Cylindrical",0xb);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff2;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 2;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 9) {
      iVar3 = memcmp(ppppbVar5,"Spherical",9);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff3;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 3;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 4) {
      lVar6 = 0;
      do {
        lVar7 = lVar6 + 1;
        if (*(byte *)((longlong)ppppbVar5 + lVar6) != (&DAT_1406995dc)[lVar6]) {
          uVar4 = -(uint)(*(byte *)((longlong)ppppbVar5 + lVar6) < (byte)(&DAT_1406995dc)[lVar6]) |
                  1;
          goto LAB_1402dc31e;
        }
        lVar6 = lVar7;
      } while (lVar7 != 4);
      uVar4 = 0;
LAB_1402dc31e:
      if (uVar4 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff4;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 4;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 7) {
      iVar3 = memcmp(ppppbVar5,"CubeMap",7);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff5;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 5;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 7) {
      iVar3 = memcmp(ppppbVar5,"Diffuse",7);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff6;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 6;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 9) {
      iVar3 = memcmp(ppppbVar5,"Planetary",9);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff7;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 7;
        goto LAB_1402dc416;
      }
    }
    ppppbVar5 = (byte ****)&local_60;
    if (0xf < uVar10) {
      ppppbVar5 = ppppbVar1;
    }
    if (lVar9 == 3) {
      bVar11 = *(byte *)ppppbVar5 < 0x53;
      if (((*(byte *)ppppbVar5 == 0x53) &&
          (bVar11 = *(byte *)((longlong)ppppbVar5 + 1) < 0x4e,
          *(byte *)((longlong)ppppbVar5 + 1) == 0x4e)) &&
         (bVar11 = *(byte *)((longlong)ppppbVar5 + 2) < 0x52,
         *(byte *)((longlong)ppppbVar5 + 2) == 0x52)) {
        uVar4 = 0;
      }
      else {
        uVar4 = -(uint)bVar11 | 1;
      }
      if (uVar4 == 0) {
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff8;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 8;
      }
    }
  }
LAB_1402dc416:
  cVar2 = FUN_1402c53c0(param_2,"Position");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"Position");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_03,param_1 + 0x10,3);
  }
  cVar2 = FUN_1402c53c0(param_2,"Radius");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"Radius");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_04,(longlong)param_1 + 0x8c,3);
  }
  cVar2 = FUN_1402c53c0(param_2,"BBoxRes");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"BBoxRes");
  }
  else {
    FUN_1402c4640(extraout_XMM0_Qa_05,param_1 + 0x13,3);
  }
  cVar2 = FUN_1402c53c0(param_2,&DAT_14067e124);
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,&DAT_14067e124);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_06,(longlong)param_1 + 0xa4,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Pitch");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"Pitch");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_07,param_1 + 0x15,1);
  }
  cVar2 = FUN_1402c53c0(param_2,&DAT_14067e130);
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,&DAT_14067e130);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_08,(longlong)param_1 + 0xac,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"SpriteOblZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,"SpriteOblZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_09,param_1 + 0x1b,1);
  }
  cVar2 = FUN_1402c7a30(param_2,"floatLOD");
  if (cVar2 != '\0') {
    *(byte *)((longlong)param_1 + 0x464) = *(byte *)((longlong)param_1 + 0x464) & 0xfe;
    *(byte *)((longlong)param_1 + 0x464) = *(byte *)((longlong)param_1 + 0x464) | local_68 & 1;
  }
  cVar2 = FUN_1402c53c0(param_2,"LODbase");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,"LODbase");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_10,(longlong)param_1 + 0xd4);
  }
  cVar2 = FUN_1402c53c0(param_2,"FrontImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"FrontImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_11,param_1 + 0x1f);
  }
  cVar2 = FUN_1402c53c0(param_2,"SideImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_12,"SideImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_12,param_1 + 0x23);
  }
  cVar2 = FUN_1402c53c0(param_2,"CubePosXImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"CubePosXImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_13,param_1 + 0x27);
  }
  cVar2 = FUN_1402c53c0(param_2,"CubeNegXImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,"CubeNegXImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_14,param_1 + 0x2b);
  }
  cVar2 = FUN_1402c53c0(param_2,"CubePosYImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,"CubePosYImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_15,param_1 + 0x2f);
  }
  cVar2 = FUN_1402c53c0(param_2,"CubeNegYImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_16,"CubeNegYImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_16,param_1 + 0x33);
  }
  cVar2 = FUN_1402c53c0(param_2,"CubePosZImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_17,"CubePosZImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_17,param_1 + 0x37);
  }
  cVar2 = FUN_1402c53c0(param_2,"CubeNegZImage");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_18,"CubeNegZImage");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_18,param_1 + 0x3b);
  }
  cVar2 = FUN_1402c53c0(param_2,"FrontTexture");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_19,"FrontTexture");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_19,param_1 + 0x3f);
  }
  cVar2 = FUN_1402c53c0(param_2,"SysTexture");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_20,"SysTexture");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_20,param_1 + 0x43);
  }
  cVar2 = FUN_1402c53c0(param_2,"Brightness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_21,"Brightness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_21,param_1 + 0x47);
  }
  cVar2 = FUN_1402c53c0(param_2,"Transparency");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_22,"Transparency");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_22,(longlong)param_1 + 0x23c);
  }
  cVar2 = FUN_1402c53c0(param_2,"emDetailR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_23,"emDetailR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_23,(longlong)param_1 + 0xdc);
  }
  cVar2 = FUN_1402c53c0(param_2,"emDetailZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_24,"emDetailZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_24,param_1 + 0x1c);
  }
  cVar2 = FUN_1402c53c0(param_2,"absDetailR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_25,"absDetailR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_25,(longlong)param_1 + 0xe4);
  }
  cVar2 = FUN_1402c53c0(param_2,"absDetailZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_26,"absDetailZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_26,param_1 + 0x1d);
  }
  cVar2 = FUN_1402c53c0(param_2,"bDetailR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_27,"bDetailR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_27,(longlong)param_1 + 0xec);
  }
  cVar2 = FUN_1402c53c0(param_2,"bDetailZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_28,"bDetailZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_28,param_1 + 0x1e);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleDispR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_29,"emParticleDispR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_29,param_1 + 0x50);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleDispZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_30,"emParticleDispZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_30,param_1 + 0x51);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleDispR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_31,"absParticleDispR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_31,param_1 + 0x65);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleDispZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_32,"absParticleDispZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_32,param_1 + 0x66);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleDispR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_33,"bParticleDispR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_33,param_1 + 0x7a);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleDispZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_34,"bParticleDispZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_34,param_1 + 0x7b);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleSizeCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_35,"emParticleSizeCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_35,param_1 + 0x4e);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleSizeEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_36,"emParticleSizeEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_36,(longlong)param_1 + 0x274);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleSizeCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_37,"absParticleSizeCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_37,param_1 + 99);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleSizeEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_38,"absParticleSizeEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_38,(longlong)param_1 + 0x31c);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleSizeCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_39,"bParticleSizeCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_39,param_1 + 0x78);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleSizeEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_40,"bParticleSizeEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_40,(longlong)param_1 + 0x3c4);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleMinBrightCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_41,"emParticleMinBrightCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_41,param_1 + 0x4f);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleMinBrightEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_42,"emParticleMinBrightEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_42,(longlong)param_1 + 0x27c);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleMinBrightCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_43,"absParticleMinBrightCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_43,param_1 + 100);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleMinBrightEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_44,"absParticleMinBrightEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_44,(longlong)param_1 + 0x324);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleMinBrightCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_45,"bParticleMinBrightCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_45,param_1 + 0x79);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleMinBrightEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_46,"bParticleMinBrightEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_46,(longlong)param_1 + 0x3cc);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleBrightnessCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_47,"emParticleBrightnessCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_47,(longlong)param_1 + 0x28c);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleBrightnessEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_48,"emParticleBrightnessEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_48,param_1 + 0x52);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleBrightnessCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_49,"absParticleBrightnessCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_49,(longlong)param_1 + 0x334);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleBrightnessEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_50,"absParticleBrightnessEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_50,param_1 + 0x67);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleBrightnessCenter");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_51,"bParticleBrightnessCenter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_51,(longlong)param_1 + 0x3dc);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleBrightnessEdge");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_52,"bParticleBrightnessEdge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_52,param_1 + 0x7c);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseFreq");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_53,"emNoiseFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_53,(longlong)param_1 + 0x294);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseFreq");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_54,"absNoiseFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_54,(longlong)param_1 + 0x33c);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseDistort");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_55,"emNoiseDistort");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_55,param_1 + 0x53);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseDistort");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_56,"absNoiseDistort");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_56,param_1 + 0x68);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseOctaves");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_57,"emNoiseOctaves");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Qa_57,param_1 + 0x55);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseOctaves");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_58,"absNoiseOctaves");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Qa_58,param_1 + 0x6a);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseLacunarity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_59,"emNoiseLacunarity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_59,param_1 + 0x54);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseLacunarity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_60,"absNoiseLacunarity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_60,param_1 + 0x69);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseH");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_61,"emNoiseH");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_61,(longlong)param_1 + 0x29c);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseH");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_62,"absNoiseH");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_62,(longlong)param_1 + 0x344);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseOffset");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_63,"emNoiseOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_63,(longlong)param_1 + 0x2a4);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseOffset");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_64,"absNoiseOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_64,(longlong)param_1 + 0x34c);
  }
  cVar2 = FUN_1402c53c0(param_2,"emNoiseRandomize");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_65,"emNoiseRandomize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_65,(longlong)param_1 + 0x2ac);
  }
  cVar2 = FUN_1402c53c0(param_2,"absNoiseRandomize");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_66,"absNoiseRandomize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_66,(longlong)param_1 + 0x354);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_67,"emParticleColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_67,param_1 + 0x57);
  }
  cVar2 = FUN_1402c53c0(param_2,"emParticleColor2");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_68,"emParticleColor2");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_68,(longlong)param_1 + 0x2c4);
  }
  cVar2 = FUN_1402c53c0(param_2,"absParticleColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_69,"absParticleColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_69,param_1 + 0x6c);
  }
  cVar2 = FUN_1402c53c0(param_2,"bParticleColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_70,"bParticleColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_70,param_1 + 0x81);
  }
  cVar2 = FUN_1402c53c0(param_2,"BulgeRadius");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_71,"BulgeRadius");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_71,param_1 + 0x87);
  }
  cVar2 = FUN_1402c53c0(param_2,"sumBright");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_72,"sumBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_72,(longlong)param_1 + 0x444);
  }
  cVar2 = FUN_1402c53c0(param_2,"maxBright");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_73,"maxBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_73,param_1 + 0x89);
  }
  cVar2 = FUN_1402c53c0(param_2,"clipRadius");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_74,"clipRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_74,(longlong)param_1 + 0x44c);
  }
  local_40 = 0;
  local_38 = 0;
  cVar2 = FUN_1402c53c0(param_2,"sumColor");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_75,"sumColor");
  }
  else {
    cVar2 = FUN_1402c4640(extraout_XMM0_Qa_75,&local_40);
  }
  if (cVar2 != '\0') {
    if ((int)(uint)local_40 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)local_40;
      if (0xff < (int)(uint)local_40) {
        uVar4 = 0xff;
      }
    }
    *(char *)((longlong)param_1 + 0x45c) = (char)uVar4;
    *(float *)(param_1 + 0x8a) = (float)(uVar4 & 0xff) / 255.0;
    if (local_40 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = local_40._4_4_;
      if (0xff < (int)local_40._4_4_) {
        uVar4 = 0xff;
      }
    }
    *(char *)((longlong)param_1 + 0x45d) = (char)uVar4;
    *(float *)((longlong)param_1 + 0x454) = (float)(uVar4 & 0xff) / 255.0;
    if ((int)local_38 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = local_38;
      if (0xff < (int)local_38) {
        uVar4 = 0xff;
      }
    }
    *(char *)((longlong)param_1 + 0x45e) = (char)uVar4;
    *(float *)(param_1 + 0x8b) = (float)(uVar4 & 0xff) / 255.0;
  }
  FUN_1404446b0();
  if (0xf < uVar10) {
    ppppbVar5 = ppppbVar1;
    if (0xfff < uVar10 + 1) {
      ppppbVar5 = (byte ****)ppppbVar1[-1];
      if ((byte *)0x1f < (byte *)((longlong)ppppbVar1 + (-8 - (longlong)ppppbVar5))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppbVar5);
  }
  return 1;
}



/* 1402dd380  FUN_1402dd380  size=330 */

/* [analysis] engine; 330 bytes, 92 instrs, 15 branches; callers: 2, callees: 3 */

void FUN_1402dd380(longlong param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar4 = FUN_1400a2d40();
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar4 = *(int *)(param_1 + 0x54);
  lVar8 = (longlong)iVar4;
  if (iVar4 < *(int *)(param_1 + 0x50)) {
    piVar6 = *(int **)(param_1 + 0x58);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        if ((((((*param_2 == *piVar6) && (param_2[1] == piVar6[1])) &&
              (*(longlong *)(param_2 + 2) == *(longlong *)(piVar6 + 2))) &&
             ((param_2[4] == piVar6[4] && (param_2[5] == piVar6[5])))) &&
            ((param_2[6] == piVar6[6] &&
             ((param_2[7] == piVar6[7] && (*(longlong *)(param_2 + 8) == *(longlong *)(piVar6 + 8)))
             )))) && ((param_2[10] == piVar6[10] && (param_2[0xb] == piVar6[0xb])))) {
          lVar8 = *(longlong *)(param_1 + 0x58);
          lVar7 = (longlong)iVar5 * 0x60;
          *(int *)(lVar7 + 0x5c + lVar8) = param_2[0x17];
          *(char *)(lVar7 + 0x58 + lVar8) = (char)param_2[0x16];
          *(undefined1 *)(lVar7 + 0x59 + lVar8) = *(undefined1 *)((longlong)param_2 + 0x59);
          FUN_1400a2d48(param_1);
          return;
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 0x18;
      } while (iVar5 < iVar4);
      piVar6 = *(int **)(param_1 + 0x58);
    }
    uVar3 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(piVar6 + lVar8 * 0x18) = *(undefined8 *)param_2;
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 2) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 4 + 2) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 8 + 2) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 0xc + 2) = uVar3;
    iVar4 = param_2[0x11];
    iVar5 = param_2[0x12];
    iVar2 = param_2[0x13];
    piVar1 = piVar6 + lVar8 * 0x18 + 0x10;
    *piVar1 = param_2[0x10];
    piVar1[1] = iVar4;
    piVar1[2] = iVar5;
    piVar1[3] = iVar2;
    uVar3 = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(piVar6 + lVar8 * 0x18 + 0x14 + 2) = uVar3;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 1402dd4d0  FUN_1402dd4d0  size=604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 604 bytes, 128 instrs, 11 branches; callers: 0, callees: 5 */

void FUN_1402dd4d0(void)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_stack_00000028;
  
  _DAT_1419b17fc = 0x200;
  _DAT_1419b1800 = 0x200;
  _DAT_1419b1804 = 1;
  _DAT_1419b17f0 = 4;
  FUN_1402e4030(&DAT_1419b17f0);
  DAT_1419b181f = 0;
  _DAT_1419b1808 = FUN_1402e6910(&DAT_1419b17f0,0);
  if (_DAT_1419b1808 != 0) {
    FUN_1402e5a30(&DAT_1419b1878,_DAT_1419b1808);
  }
  lVar1 = DAT_1419b1890;
  _DAT_1419b17f8 = _DAT_1419b17f8 | 0x100;
  lVar6 = 0x200;
  uVar3 = 0;
  fVar10 = -0.9980469;
  do {
    lVar4 = 0x200;
    do {
      uVar2 = uVar3;
      fVar8 = fVar10 * fVar10 + 0.99609756;
      if (fVar8 < 0.0) {
        fVar8 = (float)FUN_1405eeca0(fVar8);
      }
      else {
        fVar8 = SQRT(fVar8);
      }
      fVar7 = (float)FUN_140154280(fVar8 * -in_stack_00000028);
      fVar8 = ((1.0 - fVar8) - 0.0) / 0.3;
      if (0.0 <= fVar8) {
        fVar9 = 1.0;
        if (fVar8 <= 1.0) {
          fVar9 = fVar8;
        }
      }
      else {
        fVar9 = 0.0;
      }
      fVar7 = (3.0 - (fVar9 + fVar9)) * fVar9 * fVar9 * fVar7;
      if (fVar7 < 1.0) {
        if (0.0 <= fVar7) {
          uVar5 = (undefined1)(int)(fVar7 * 255.0);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0xff;
      }
      *(undefined1 *)((ulonglong)uVar2 + lVar1) = uVar5;
      fVar10 = fVar10 + 0.00390625;
      *(undefined1 *)((ulonglong)(uVar2 + 1) + lVar1) = uVar5;
      *(undefined1 *)((ulonglong)(uVar2 + 2) + lVar1) = uVar5;
      *(undefined1 *)((ulonglong)(uVar2 + 3) + lVar1) = uVar5;
      lVar4 = lVar4 + -1;
      uVar3 = uVar2 + 4;
    } while (lVar4 != 0);
    uVar3 = uVar2 + 4;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}



/* 1402dd740  FUN_1402dd740  size=180 */

/* [analysis] engine; 180 bytes, 37 instrs, 0 branches; callers: 0, callees: 0 */

float FUN_1402dd740(undefined8 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[2];
  fVar2 = *param_2 * 0.5;
  return (((*param_2 - param_2[1] * 2.5) + fVar1 + fVar1) - param_2[3] * 0.5) * param_3[1] +
         (((param_2[1] * 1.5 - fVar2) - fVar1 * 1.5) + param_2[3] * 0.5) * param_3[2] +
         (fVar1 * 0.5 - fVar2) * *param_3 + param_2[1];
}



/* 1402dd800  FUN_1402dd800  size=1002 */

/* [analysis] engine; 1002 bytes, 218 instrs, 0 branches; callers: 2, callees: 1 */

float FUN_1402dd800(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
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
  
  fVar7 = (float)FUN_1405eb2b0(param_2);
  param_2 = param_2 - fVar7;
  fVar16 = param_2 * param_2;
  fVar17 = fVar16 * param_2;
  fVar8 = (float)FUN_1405eb2b0(param_3);
  lVar3 = *(longlong *)(param_1 + 0xa0);
  param_3 = param_3 - fVar8;
  iVar2 = *(int *)(param_1 + 0xc);
  iVar5 = ((int)fVar8 + -1) * iVar2 + (int)fVar7;
  lVar4 = (longlong)iVar5;
  fVar7 = *(float *)(lVar3 + 4 + lVar4 * 4);
  fVar8 = *(float *)(lVar3 + lVar4 * 4);
  fVar14 = *(float *)(lVar3 + -4 + lVar4 * 4);
  fVar10 = fVar14 * 0.5;
  fVar9 = *(float *)(lVar3 + (longlong)(iVar5 + 2) * 4) * 0.5;
  iVar5 = iVar2 + iVar5;
  fVar15 = *(float *)(lVar3 + (longlong)(iVar5 + -1) * 4);
  fVar11 = fVar15 * 0.5;
  fVar1 = *(float *)(lVar3 + 4 + (longlong)iVar5 * 4);
  fVar8 = (((fVar14 - fVar8 * 2.5) + fVar7 + fVar7) - fVar9) * fVar16 +
          (((fVar8 * 1.5 - fVar10) - fVar7 * 1.5) + fVar9) * fVar17 +
          (fVar7 * 0.5 - fVar10) * param_2 + fVar8;
  fVar7 = *(float *)(lVar3 + (longlong)iVar5 * 4);
  fVar13 = fVar8 * 0.5;
  iVar6 = iVar5 + -1 + iVar2;
  fVar14 = *(float *)(lVar3 + (longlong)iVar6 * 4);
  fVar9 = *(float *)(lVar3 + (longlong)(iVar5 + 2) * 4) * 0.5;
  fVar12 = fVar14 * 0.5;
  fVar7 = (((fVar15 - fVar7 * 2.5) + fVar1 + fVar1) - fVar9) * fVar16 +
          (((fVar7 * 1.5 - fVar11) - fVar1 * 1.5) + fVar9) * fVar17 +
          (fVar1 * 0.5 - fVar11) * param_2 + fVar7;
  fVar15 = *(float *)(lVar3 + 4 + (longlong)iVar6 * 4);
  fVar1 = *(float *)(lVar3 + (longlong)(iVar6 + 2) * 4);
  fVar10 = *(float *)(lVar3 + 4 + (longlong)(iVar6 + 2) * 4) * 0.5;
  iVar2 = iVar2 + iVar6;
  fVar9 = *(float *)(lVar3 + (longlong)iVar2 * 4);
  fVar11 = fVar9 * 0.5;
  fVar15 = (((fVar14 - fVar15 * 2.5) + fVar1 + fVar1) - fVar10) * fVar16 +
           (((fVar15 * 1.5 - fVar12) - fVar1 * 1.5) + fVar10) * fVar17 +
           (fVar1 * 0.5 - fVar12) * param_2 + fVar15;
  fVar14 = *(float *)(lVar3 + 4 + (longlong)iVar2 * 4);
  fVar1 = *(float *)(lVar3 + (longlong)(iVar2 + 2) * 4);
  fVar10 = *(float *)(lVar3 + 4 + (longlong)(iVar2 + 2) * 4) * 0.5;
  fVar14 = ((((fVar9 - fVar14 * 2.5) + fVar1 + fVar1) - fVar10) * fVar16 +
            (((fVar14 * 1.5 - fVar11) - fVar1 * 1.5) + fVar10) * fVar17 +
            (fVar1 * 0.5 - fVar11) * param_2 + fVar14) * 0.5;
  return (((fVar7 * 1.5 - fVar13) - fVar15 * 1.5) + fVar14) * param_3 * param_3 * param_3 +
         (((fVar8 - fVar7 * 2.5) + fVar15 + fVar15) - fVar14) * param_3 * param_3 +
         (fVar15 * 0.5 - fVar13) * param_3 + fVar7;
}



/* 1402ddbf0  FUN_1402ddbf0  size=955 */

/* [analysis] engine; 955 bytes, 255 instrs, 25 branches; callers: 2, callees: 1 */

float FUN_1402ddbf0(longlong param_1,float param_2,float param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  ushort *puVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float local_b8 [44];
  
  fVar12 = (float)FUN_1405eb2b0(param_2);
  param_2 = param_2 - fVar12;
  fVar13 = (float)FUN_1405eb2b0(param_3);
  iVar2 = *(int *)(param_1 + 0xc);
  param_3 = param_3 - fVar13;
  lVar11 = 0;
  puVar10 = (ushort *)
            (*(longlong *)(param_1 + 0xa0) + 4 +
            (longlong)(((int)fVar13 + -1) * iVar2 + (int)fVar12 + -1) * 2);
  do {
    uVar1 = puVar10[-2];
    uVar7 = uVar1 & 0x3ff;
    fVar12 = (float)((uVar1 & 0x8000) << 0x10);
    uVar6 = uVar1 >> 10 & 0x1f;
    if ((uVar1 >> 10 & 0x1f) == 0) {
      uVar5 = uVar6;
      if ((uVar1 & 0x3ff) != 0) {
        do {
          uVar6 = uVar5;
          uVar3 = uVar7 * 2;
          uVar4 = uVar7 & 0x7fffffff;
          uVar7 = uVar3;
          uVar5 = uVar6 - 1;
        } while ((uVar4 >> 9 & 1) == 0);
        uVar7 = uVar3 & 0xfffffbff;
        goto LAB_1402ddd14;
      }
    }
    else if (uVar6 == 0x1f) {
      fVar12 = (float)((uVar7 | 0x3fc00) << 0xd | (uint)fVar12);
    }
    else {
LAB_1402ddd14:
      fVar12 = (float)((uVar6 + 0x70) * 0x800000 | uVar7 << 0xd | (uint)fVar12);
    }
    uVar1 = puVar10[-1];
    uVar7 = uVar1 & 0x3ff;
    fVar13 = (float)((uVar1 & 0x8000) << 0x10);
    uVar6 = uVar1 >> 10 & 0x1f;
    if ((uVar1 >> 10 & 0x1f) == 0) {
      uVar5 = uVar6;
      if ((uVar1 & 0x3ff) != 0) {
        do {
          uVar6 = uVar5;
          uVar3 = uVar7 * 2;
          uVar4 = uVar7 & 0x7fffffff;
          uVar7 = uVar3;
          uVar5 = uVar6 - 1;
        } while ((uVar4 >> 9 & 1) == 0);
        uVar7 = uVar3 & 0xfffffbff;
        goto LAB_1402ddd84;
      }
    }
    else if (uVar6 == 0x1f) {
      fVar13 = (float)((uVar7 | 0x3fc00) << 0xd | (uint)fVar13);
    }
    else {
LAB_1402ddd84:
      fVar13 = (float)((uVar6 + 0x70) * 0x800000 | uVar7 << 0xd | (uint)fVar13);
    }
    uVar1 = *puVar10;
    uVar7 = uVar1 & 0x3ff;
    fVar8 = (float)((uVar1 & 0x8000) << 0x10);
    uVar6 = uVar1 >> 10 & 0x1f;
    if ((uVar1 >> 10 & 0x1f) == 0) {
      uVar5 = uVar6;
      if ((uVar1 & 0x3ff) != 0) {
        do {
          uVar6 = uVar5;
          uVar3 = uVar7 * 2;
          uVar4 = uVar7 & 0x7fffffff;
          uVar7 = uVar3;
          uVar5 = uVar6 - 1;
        } while ((uVar4 >> 9 & 1) == 0);
        uVar7 = uVar3 & 0xfffffbff;
        goto LAB_1402dddf4;
      }
    }
    else if (uVar6 == 0x1f) {
      fVar8 = (float)((uVar7 | 0x3fc00) << 0xd | (uint)fVar8);
    }
    else {
LAB_1402dddf4:
      fVar8 = (float)((uVar6 + 0x70) * 0x800000 | uVar7 << 0xd | (uint)fVar8);
    }
    uVar1 = puVar10[1];
    uVar7 = uVar1 & 0x3ff;
    fVar9 = (float)((uVar1 & 0x8000) << 0x10);
    uVar6 = uVar1 >> 10 & 0x1f;
    if ((uVar1 >> 10 & 0x1f) == 0) {
      uVar5 = uVar6;
      if ((uVar1 & 0x3ff) != 0) {
        do {
          uVar6 = uVar5;
          uVar3 = uVar7 * 2;
          uVar4 = uVar7 & 0x7fffffff;
          uVar7 = uVar3;
          uVar5 = uVar6 - 1;
        } while ((uVar4 >> 9 & 1) == 0);
        uVar7 = uVar3 & 0xfffffbff;
        goto LAB_1402dde64;
      }
    }
    else if (uVar6 == 0x1f) {
      fVar9 = (float)((uVar7 | 0x3fc00) << 0xd | (uint)fVar9);
    }
    else {
LAB_1402dde64:
      fVar9 = (float)((uVar6 + 0x70) * 0x800000 | uVar7 << 0xd | (uint)fVar9);
    }
    puVar10 = puVar10 + iVar2;
    local_b8[lVar11] =
         (((fVar12 - fVar13 * 2.5) + fVar8 + fVar8) - fVar9 * 0.5) * param_2 * param_2 +
         (((fVar13 * 1.5 - fVar12 * 0.5) - fVar8 * 1.5) + fVar9 * 0.5) * param_2 * param_2 * param_2
         + (fVar8 * 0.5 - fVar12 * 0.5) * param_2 + fVar13;
    lVar11 = lVar11 + 1;
    if (3 < lVar11) {
      return (((local_b8[0] - local_b8[1] * 2.5) + local_b8[2] + local_b8[2]) - local_b8[3] * 0.5) *
             param_3 * param_3 +
             (((local_b8[1] * 1.5 - local_b8[0] * 0.5) - local_b8[2] * 1.5) + local_b8[3] * 0.5) *
             param_3 * param_3 * param_3 + (local_b8[2] * 0.5 - local_b8[0] * 0.5) * param_3 +
             local_b8[1];
    }
  } while( true );
}



/* 1402ddfe0  FUN_1402ddfe0  size=1185 */

/* [analysis] engine; 1185 bytes, 268 instrs, 0 branches; callers: 2, callees: 1 */

float FUN_1402ddfe0(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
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
  
  fVar6 = (float)FUN_1405eb2b0(param_2);
  param_2 = param_2 - fVar6;
  fVar15 = param_2 * param_2;
  fVar16 = fVar15 * param_2;
  fVar7 = (float)FUN_1405eb2b0(param_3);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  param_3 = param_3 - fVar7;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = ((int)fVar7 + -1) * iVar1 + (int)fVar6;
  lVar3 = (longlong)iVar4;
  fVar11 = (float)*(ushort *)(lVar2 + -2 + lVar3 * 2) * 1.5259022e-05;
  fVar8 = (float)*(ushort *)(lVar2 + 2 + lVar3 * 2) * 1.5259022e-05;
  fVar9 = (float)*(ushort *)(lVar2 + lVar3 * 2) * 1.5259022e-05;
  fVar7 = fVar11 * 0.5;
  fVar6 = (float)*(ushort *)(lVar2 + (longlong)(iVar4 + 2) * 2) * 1.5259022e-05 * 0.5;
  iVar4 = iVar4 + iVar1;
  fVar9 = (((fVar11 - fVar9 * 2.5) + fVar8 + fVar8) - fVar6) * fVar15 +
          (((fVar9 * 1.5 - fVar7) - fVar8 * 1.5) + fVar6) * fVar16 + (fVar8 * 0.5 - fVar7) * param_2
          + fVar9;
  fVar14 = (float)*(ushort *)(lVar2 + (longlong)(iVar4 + -1) * 2) * 1.5259022e-05;
  iVar5 = iVar1 + iVar4 + -1;
  fVar10 = (float)*(ushort *)(lVar2 + (longlong)iVar4 * 2) * 1.5259022e-05;
  fVar11 = (float)*(ushort *)(lVar2 + 2 + (longlong)iVar4 * 2) * 1.5259022e-05;
  fVar7 = fVar14 * 0.5;
  fVar6 = (float)*(ushort *)(lVar2 + (longlong)(iVar4 + 2) * 2) * 1.5259022e-05 * 0.5;
  fVar13 = (float)*(ushort *)(lVar2 + (longlong)iVar5 * 2) * 1.5259022e-05;
  fVar8 = fVar13 * 0.5;
  fVar10 = (((fVar14 - fVar10 * 2.5) + fVar11 + fVar11) - fVar6) * fVar15 +
           (((fVar10 * 1.5 - fVar7) - fVar11 * 1.5) + fVar6) * fVar16 +
           (fVar11 * 0.5 - fVar7) * param_2 + fVar10;
  fVar14 = (float)*(ushort *)(lVar2 + 2 + (longlong)iVar5 * 2) * 1.5259022e-05;
  fVar11 = (float)*(ushort *)(lVar2 + (longlong)(iVar5 + 2) * 2) * 1.5259022e-05;
  fVar6 = (float)*(ushort *)(lVar2 + 2 + (longlong)(iVar5 + 2) * 2) * 1.5259022e-05 * 0.5;
  iVar5 = iVar5 + iVar1;
  fVar12 = (float)*(ushort *)(lVar2 + (longlong)iVar5 * 2) * 1.5259022e-05;
  fVar7 = fVar12 * 0.5;
  fVar14 = (((fVar13 - fVar14 * 2.5) + fVar11 + fVar11) - fVar6) * fVar15 +
           (((fVar14 * 1.5 - fVar8) - fVar11 * 1.5) + fVar6) * fVar16 +
           (fVar11 * 0.5 - fVar8) * param_2 + fVar14;
  fVar11 = (float)*(ushort *)(lVar2 + 2 + (longlong)iVar5 * 2) * 1.5259022e-05;
  fVar8 = (float)*(ushort *)(lVar2 + (longlong)(iVar5 + 2) * 2) * 1.5259022e-05;
  fVar6 = (float)*(ushort *)(lVar2 + 2 + (longlong)(iVar5 + 2) * 2) * 1.5259022e-05 * 0.5;
  fVar13 = fVar9 * 0.5;
  fVar6 = ((((fVar12 - fVar11 * 2.5) + fVar8 + fVar8) - fVar6) * fVar15 +
           (((fVar11 * 1.5 - fVar7) - fVar8 * 1.5) + fVar6) * fVar16 +
           (fVar8 * 0.5 - fVar7) * param_2 + fVar11) * 0.5;
  return (((fVar10 * 1.5 - fVar13) - fVar14 * 1.5) + fVar6) * param_3 * param_3 * param_3 +
         (((fVar9 - fVar10 * 2.5) + fVar14 + fVar14) - fVar6) * param_3 * param_3 +
         (fVar14 * 0.5 - fVar13) * param_3 + fVar10;
}



/* 1402de490  FUN_1402de490  size=1185 */

/* [analysis] engine; 1185 bytes, 268 instrs, 0 branches; callers: 2, callees: 1 */

float FUN_1402de490(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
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
  
  fVar6 = (float)FUN_1405eb2b0(param_2);
  param_2 = param_2 - fVar6;
  fVar15 = param_2 * param_2;
  fVar16 = fVar15 * param_2;
  fVar7 = (float)FUN_1405eb2b0(param_3);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  param_3 = param_3 - fVar7;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = ((int)fVar7 + -1) * iVar1 + (int)fVar6;
  lVar3 = (longlong)iVar4;
  fVar11 = (float)*(byte *)(lVar2 + -1 + lVar3) * 0.003921569;
  fVar8 = (float)*(byte *)(lVar2 + 1 + lVar3) * 0.003921569;
  fVar9 = (float)*(byte *)(lVar2 + lVar3) * 0.003921569;
  fVar7 = fVar11 * 0.5;
  fVar6 = (float)*(byte *)((iVar4 + 2) + lVar2) * 0.003921569 * 0.5;
  iVar4 = iVar4 + iVar1;
  fVar9 = (((fVar11 - fVar9 * 2.5) + fVar8 + fVar8) - fVar6) * fVar15 +
          (((fVar9 * 1.5 - fVar7) - fVar8 * 1.5) + fVar6) * fVar16 + (fVar8 * 0.5 - fVar7) * param_2
          + fVar9;
  fVar14 = (float)*(byte *)((iVar4 + -1) + lVar2) * 0.003921569;
  iVar5 = iVar1 + iVar4 + -1;
  fVar10 = (float)*(byte *)(lVar2 + iVar4) * 0.003921569;
  fVar11 = (float)*(byte *)(lVar2 + 1 + (longlong)iVar4) * 0.003921569;
  fVar7 = fVar14 * 0.5;
  fVar6 = (float)*(byte *)((iVar4 + 2) + lVar2) * 0.003921569 * 0.5;
  fVar13 = (float)*(byte *)(lVar2 + iVar5) * 0.003921569;
  fVar8 = fVar13 * 0.5;
  fVar10 = (((fVar14 - fVar10 * 2.5) + fVar11 + fVar11) - fVar6) * fVar15 +
           (((fVar10 * 1.5 - fVar7) - fVar11 * 1.5) + fVar6) * fVar16 +
           (fVar11 * 0.5 - fVar7) * param_2 + fVar10;
  fVar14 = (float)*(byte *)(lVar2 + 1 + (longlong)iVar5) * 0.003921569;
  fVar11 = (float)*(byte *)((iVar5 + 2) + lVar2) * 0.003921569;
  fVar6 = (float)*(byte *)((longlong)(iVar5 + 2) + 1 + lVar2) * 0.003921569 * 0.5;
  iVar5 = iVar5 + iVar1;
  fVar12 = (float)*(byte *)(lVar2 + iVar5) * 0.003921569;
  fVar7 = fVar12 * 0.5;
  fVar14 = (((fVar13 - fVar14 * 2.5) + fVar11 + fVar11) - fVar6) * fVar15 +
           (((fVar14 * 1.5 - fVar8) - fVar11 * 1.5) + fVar6) * fVar16 +
           (fVar11 * 0.5 - fVar8) * param_2 + fVar14;
  fVar11 = (float)*(byte *)(lVar2 + 1 + (longlong)iVar5) * 0.003921569;
  fVar8 = (float)*(byte *)((iVar5 + 2) + lVar2) * 0.003921569;
  fVar6 = (float)*(byte *)((longlong)(iVar5 + 2) + 1 + lVar2) * 0.003921569 * 0.5;
  fVar13 = fVar9 * 0.5;
  fVar6 = ((((fVar12 - fVar11 * 2.5) + fVar8 + fVar8) - fVar6) * fVar15 +
           (((fVar11 * 1.5 - fVar7) - fVar8 * 1.5) + fVar6) * fVar16 +
           (fVar8 * 0.5 - fVar7) * param_2 + fVar11) * 0.5;
  return (((fVar10 * 1.5 - fVar13) - fVar14 * 1.5) + fVar6) * param_3 * param_3 * param_3 +
         (((fVar9 - fVar10 * 2.5) + fVar14 + fVar14) - fVar6) * param_3 * param_3 +
         (fVar14 * 0.5 - fVar13) * param_3 + fVar10;
}



/* 1402de940  FUN_1402de940  size=190 */

/* [analysis] engine; 190 bytes, 62 instrs, 7 branches; callers: 2, callees: 4 */

void FUN_1402de940(int *param_1,float param_2,float param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  if (1.0 <= param_2) {
    fVar3 = (float)(uint)param_1[3] - 1.0;
    if (param_2 <= (float)(uint)param_1[3] - 1.0) {
      fVar3 = param_2;
    }
  }
  else {
    fVar3 = 1.0;
  }
  fVar4 = 1.0;
  if ((1.0 <= param_3) &&
     (fVar4 = (float)(uint)param_1[4] - 1.0, param_3 <= (float)(uint)param_1[4] - 1.0)) {
    fVar4 = param_3;
  }
  iVar1 = *param_1;
  if (iVar1 == 1) {
    uVar2 = FUN_1402de490(param_1,fVar3,fVar4);
    *param_4 = uVar2;
    return;
  }
  if (iVar1 == 5) {
    uVar2 = FUN_1402ddfe0(param_1);
    *param_4 = uVar2;
    return;
  }
  if (iVar1 == 9) {
    uVar2 = FUN_1402ddbf0(param_1);
    *param_4 = uVar2;
    return;
  }
  if (iVar1 == 0xd) {
    uVar2 = FUN_1402dd800(param_1);
    *param_4 = uVar2;
    return;
  }
  *param_4 = 0;
  return;
}



/* 1402dea10  FUN_1402dea10  size=392 */

/* [analysis] engine; 392 bytes, 105 instrs, 13 branches; callers: 5, callees: 1 */

void FUN_1402dea10(int *param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  
  iVar1 = param_1[3] + -1;
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (iVar1 < param_2) {
    param_2 = iVar1;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (param_1[4] + -1 < param_3) {
    param_3 = param_1[4] + -1;
  }
  iVar4 = (param_1[3] * param_3 + param_2) * (uint)*(byte *)(param_1 + 0xb);
  iVar1 = *param_1;
  if (iVar1 < 5) {
    lVar5 = *(longlong *)(param_1 + 0x28);
    if (lVar5 != 0) {
      fVar6 = 255.0;
      lVar3 = (longlong)iVar4;
      *param_4 = (float)*(byte *)(lVar3 + lVar5) / 255.0;
      param_4[1] = (float)*(byte *)(lVar3 + 1 + lVar5) / 255.0;
      uVar2 = (ushort)*(byte *)(lVar3 + 2 + lVar5);
LAB_1402deaf4:
      param_4[2] = (float)uVar2 / fVar6;
      return;
    }
  }
  else if (iVar1 < 9) {
    lVar5 = *(longlong *)(param_1 + 0x28);
    if (lVar5 != 0) {
      fVar6 = 65535.0;
      lVar3 = (longlong)iVar4;
      *param_4 = (float)*(ushort *)(lVar5 + lVar3 * 2) / 65535.0;
      param_4[1] = (float)*(ushort *)(lVar5 + 2 + lVar3 * 2) / 65535.0;
      uVar2 = *(ushort *)(lVar5 + 4 + lVar3 * 2);
      goto LAB_1402deaf4;
    }
  }
  else if (iVar1 < 0xd) {
    lVar5 = *(longlong *)(param_1 + 0x28);
    if (lVar5 != 0) {
      fVar6 = (float)FUN_14003bce0(lVar5 + (longlong)iVar4 * 2);
      *param_4 = fVar6;
      fVar6 = (float)FUN_14003bce0(lVar5 + (longlong)(iVar4 + 1) * 2);
      param_4[1] = fVar6;
      fVar6 = (float)FUN_14003bce0(lVar5 + (longlong)(iVar4 + 2) * 2);
      param_4[2] = fVar6;
      return;
    }
  }
  else if (iVar1 < 0x11) {
    lVar5 = *(longlong *)(param_1 + 0x28);
    if (lVar5 != 0) {
      lVar3 = (longlong)iVar4;
      *param_4 = *(float *)(lVar5 + lVar3 * 4);
      param_4[1] = *(float *)(lVar5 + 4 + lVar3 * 4);
      param_4[2] = *(float *)(lVar5 + 8 + lVar3 * 4);
      return;
    }
  }
  else {
    param_4[0] = 0.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
  }
  return;
}



/* 1402deba0  FUN_1402deba0  size=613 */

/* [analysis] engine; 613 bytes, 178 instrs, 32 branches; callers: 1, callees: 1 */

void FUN_1402deba0(int *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  longlong lVar7;
  int iVar8;
  undefined2 local_res10 [4];
  
  iVar2 = param_1[3] + -1;
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (param_1[4] + -1 < param_3) {
    param_3 = param_1[4] + -1;
  }
  iVar8 = (param_1[3] * param_3 + param_2) * (uint)*(byte *)(param_1 + 0xb);
  iVar2 = *param_1;
  if (iVar2 < 5) {
    lVar3 = *(longlong *)(param_1 + 0x28);
    if (lVar3 != 0) {
      fVar1 = *param_4;
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar4 = (undefined1)(int)(fVar1 * 255.0);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0xff;
      }
      lVar7 = (longlong)iVar8;
      *(undefined1 *)(lVar7 + lVar3) = uVar4;
      fVar1 = param_4[1];
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar4 = (undefined1)(int)(fVar1 * 255.0);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0xff;
      }
      *(undefined1 *)(lVar7 + 1 + lVar3) = uVar4;
      fVar1 = param_4[2];
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          *(char *)(lVar7 + 2 + lVar3) = (char)(int)(fVar1 * 255.0);
          return;
        }
        *(undefined1 *)(lVar7 + 2 + lVar3) = 0;
        return;
      }
      *(undefined1 *)(lVar7 + 2 + lVar3) = 0xff;
      return;
    }
  }
  else if (iVar2 < 9) {
    lVar3 = *(longlong *)(param_1 + 0x28);
    if (lVar3 != 0) {
      fVar1 = *param_4;
      uVar6 = 0xffff;
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar5 = (undefined2)(int)(fVar1 * 65535.0);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0xffff;
      }
      lVar7 = (longlong)iVar8;
      *(undefined2 *)(lVar3 + lVar7 * 2) = uVar5;
      fVar1 = param_4[1];
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar5 = (undefined2)(int)(fVar1 * 65535.0);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0xffff;
      }
      *(undefined2 *)(lVar3 + 2 + lVar7 * 2) = uVar5;
      fVar1 = param_4[2];
      if (fVar1 < 1.0) {
        if (fVar1 < 0.0) {
          *(undefined2 *)(lVar3 + 4 + lVar7 * 2) = 0;
          return;
        }
        uVar6 = (undefined2)(int)(fVar1 * 65535.0);
      }
      *(undefined2 *)(lVar3 + 4 + lVar7 * 2) = uVar6;
      return;
    }
  }
  else if (iVar2 < 0xd) {
    lVar3 = *(longlong *)(param_1 + 0x28);
    if (lVar3 != 0) {
      FUN_140049580(local_res10,*param_4);
      lVar7 = (longlong)iVar8;
      *(undefined2 *)(lVar3 + lVar7 * 2) = local_res10[0];
      FUN_140049580(local_res10,param_4[1]);
      *(undefined2 *)(lVar3 + 2 + lVar7 * 2) = local_res10[0];
      FUN_140049580(local_res10,param_4[2]);
      *(undefined2 *)(lVar3 + 4 + lVar7 * 2) = local_res10[0];
    }
  }
  else if ((iVar2 < 0x11) && (lVar3 = *(longlong *)(param_1 + 0x28), lVar3 != 0)) {
    lVar7 = (longlong)iVar8;
    *(float *)(lVar3 + lVar7 * 4) = *param_4;
    *(float *)(lVar3 + 4 + lVar7 * 4) = param_4[1];
    *(float *)(lVar3 + 8 + lVar7 * 4) = param_4[2];
    return;
  }
  return;
}



/* 1402dee10  FUN_1402dee10  size=239 */

/* [analysis] engine; 239 bytes, 67 instrs, 7 branches; callers: 6, callees: 1 */

void FUN_1402dee10(int *param_1,int param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = param_1[3] + -1;
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  iVar2 = 0;
  if ((-1 < param_3) && (iVar2 = param_3, param_1[4] + -1 < param_3)) {
    iVar2 = param_1[4] + -1;
  }
  iVar1 = *param_1;
  param_5 = (param_1[3] * iVar2 + param_2) * (uint)*(byte *)(param_1 + 0xb) + param_5;
  if (iVar1 < 5) {
    *param_4 = (float)*(byte *)(*(longlong *)(param_1 + 0x28) + (longlong)param_5) / 255.0;
    return;
  }
  if (iVar1 < 9) {
    *param_4 = (float)*(ushort *)(*(longlong *)(param_1 + 0x28) + (longlong)param_5 * 2) / 65535.0;
    return;
  }
  if (iVar1 < 0xd) {
    fVar3 = (float)FUN_14003bce0(*(longlong *)(param_1 + 0x28) + (longlong)param_5 * 2);
    *param_4 = fVar3;
    return;
  }
  if (iVar1 < 0x11) {
    *param_4 = *(float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_5 * 4);
    return;
  }
  *param_4 = 0.0;
  return;
}



/* 1402def10  FUN_1402def10  size=346 */

/* [analysis] engine; 346 bytes, 87 instrs, 12 branches; text: "seTexture::CombineHIandLO(): HI and
   LO textures must be 8 bit, has equ..." "seTexture::CombineHIandLO(): Compressed Formats are
   unsupported "; callers: 0, callees: 4 */

ulonglong FUN_1402def10(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if ((*param_2 - 0x11U < 6) || (*param_3 - 0x11U < 6)) {
    pcVar8 = "seTexture::CombineHIandLO(): Compressed Formats are unsupported\n";
  }
  else {
    if (((((char)param_2[0xb] == (char)param_3[0xb]) &&
         (*(char *)((longlong)param_2 + 0x2d) == '\x01')) &&
        (*(char *)((longlong)param_3 + 0x2d) == '\x01')) &&
       (((iVar1 = param_2[3], iVar1 == param_3[3] && (param_2[4] == param_3[4])) &&
        (param_2[5] == param_3[5])))) {
      param_1[3] = iVar1;
      iVar2 = param_2[4];
      param_1[4] = iVar2;
      iVar3 = param_2[5];
      param_1[5] = iVar3;
      *param_1 = 5;
      uVar10 = iVar3 * iVar2 * iVar1;
      FUN_1402e4030(param_1);
      *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
      lVar5 = FUN_1402e6910(param_1,0,1);
      *(longlong *)(param_1 + 6) = lVar5;
      if (lVar5 != 0) {
        FUN_1402e5a30(param_1 + 0x22,lVar5);
      }
      puVar7 = *(undefined1 **)(param_1 + 0x28);
      puVar4 = *(undefined1 **)(param_2 + 0x28);
      lVar5 = *(longlong *)(param_3 + 0x28);
      if (0 < (int)uVar10) {
        uVar11 = (ulonglong)uVar10;
        puVar6 = puVar7;
        puVar9 = puVar4;
        do {
          *puVar6 = puVar9[lVar5 - (longlong)puVar4];
          puVar7 = puVar6 + 2;
          puVar6[1] = *puVar9;
          uVar11 = uVar11 - 1;
          puVar6 = puVar7;
          puVar9 = puVar9 + 1;
        } while (uVar11 != 0);
      }
      return CONCAT71((int7)((ulonglong)puVar7 >> 8),1);
    }
    pcVar8 = 
    "seTexture::CombineHIandLO(): HI and LO textures must be 8 bit, has equal number of channels and equal dimensions\n"
    ;
  }
  uVar11 = FUN_14029dca0(pcVar8);
  return uVar11 & 0xffffffffffffff00;
}



/* 1402df070  FUN_1402df070  size=1401 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1401 bytes, 361 instrs, 44 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 1 */

void FUN_1402df070(longlong param_1)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  longlong lVar7;
  uint *puVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  lStack_30 = 0;
  lVar11 = (longlong)
           (int)((uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) *
                 *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  FUN_1402e5a30(&local_48,lVar11 * 2);
  lVar1 = *(longlong *)(param_1 + 0xa0);
  lVar10 = 0;
  if (3 < lVar11) {
    puVar6 = (ushort *)(lStack_30 + 4);
    lVar7 = (lVar11 - 4U >> 2) + 1;
    puVar8 = (uint *)(lVar1 + 8);
    lVar10 = lVar7 * 4;
    do {
      uVar5 = puVar8[-2];
      uVar4 = uVar5 & 0x7fffff;
      uVar2 = (ushort)(uVar5 >> 0x10) & 0x8000;
      uVar9 = uVar5 >> 0x17 & 0xff;
      if (uVar9 < 0x71) {
        uVar2 = uVar2 | (ushort)(((int)(uVar4 | 0x800000) >> (0x71U - (char)(uVar5 >> 0x17) & 0x1f))
                                 + 0x1000 >> 0xd);
      }
      else if (uVar9 == 0xff) {
        uVar2 = uVar2 | 0x7c00;
        if (uVar4 != 0) {
          uVar2 = uVar2 | uVar4 >> 0xd == 0 | (ushort)(uVar4 >> 0xd);
        }
      }
      else {
        uVar5 = uVar4 + 0x1000 & 0x800000;
        iVar3 = ((uVar5 != 0) - 0x70) + uVar9;
        if (iVar3 < 0x1f) {
          uVar9 = 0;
          if (uVar5 == 0) {
            uVar9 = uVar4 + 0x1000;
          }
          uVar2 = uVar2 | (ushort)(uVar9 >> 0xd) | (short)iVar3 << 10;
        }
        else {
          uVar2 = uVar2 | 0x7c00;
        }
      }
      puVar6[-2] = uVar2;
      uVar5 = puVar8[-1];
      uVar4 = uVar5 & 0x7fffff;
      uVar2 = (ushort)(uVar5 >> 0x10) & 0x8000;
      uVar9 = uVar5 >> 0x17 & 0xff;
      if (uVar9 < 0x71) {
        uVar2 = uVar2 | (ushort)(((int)(uVar4 | 0x800000) >> (0x71U - (char)(uVar5 >> 0x17) & 0x1f))
                                 + 0x1000 >> 0xd);
      }
      else if (uVar9 == 0xff) {
        uVar2 = uVar2 | 0x7c00;
        if (uVar4 != 0) {
          uVar2 = uVar2 | uVar4 >> 0xd == 0 | (ushort)(uVar4 >> 0xd);
        }
      }
      else {
        uVar5 = uVar4 + 0x1000 & 0x800000;
        iVar3 = ((uVar5 != 0) - 0x70) + uVar9;
        if (iVar3 < 0x1f) {
          uVar9 = 0;
          if (uVar5 == 0) {
            uVar9 = uVar4 + 0x1000;
          }
          uVar2 = uVar2 | (ushort)(uVar9 >> 0xd) | (short)iVar3 << 10;
        }
        else {
          uVar2 = uVar2 | 0x7c00;
        }
      }
      puVar6[-1] = uVar2;
      uVar5 = *puVar8;
      uVar4 = uVar5 & 0x7fffff;
      uVar2 = (ushort)(uVar5 >> 0x10) & 0x8000;
      uVar9 = uVar5 >> 0x17 & 0xff;
      if (uVar9 < 0x71) {
        uVar2 = uVar2 | (ushort)(((int)(uVar4 | 0x800000) >> (0x71U - (char)(uVar5 >> 0x17) & 0x1f))
                                 + 0x1000 >> 0xd);
      }
      else if (uVar9 == 0xff) {
        uVar2 = uVar2 | 0x7c00;
        if (uVar4 != 0) {
          uVar2 = uVar2 | uVar4 >> 0xd == 0 | (ushort)(uVar4 >> 0xd);
        }
      }
      else {
        uVar5 = uVar4 + 0x1000 & 0x800000;
        iVar3 = ((uVar5 != 0) - 0x70) + uVar9;
        if (iVar3 < 0x1f) {
          uVar9 = 0;
          if (uVar5 == 0) {
            uVar9 = uVar4 + 0x1000;
          }
          uVar2 = uVar2 | (ushort)(uVar9 >> 0xd) | (short)iVar3 << 10;
        }
        else {
          uVar2 = uVar2 | 0x7c00;
        }
      }
      *puVar6 = uVar2;
      uVar5 = puVar8[1];
      uVar4 = uVar5 & 0x7fffff;
      uVar2 = (ushort)(uVar5 >> 0x10) & 0x8000;
      uVar9 = uVar5 >> 0x17 & 0xff;
      if (uVar9 < 0x71) {
        uVar2 = uVar2 | (ushort)(((int)(uVar4 | 0x800000) >> (0x71U - (char)(uVar5 >> 0x17) & 0x1f))
                                 + 0x1000 >> 0xd);
      }
      else if (uVar9 == 0xff) {
        uVar2 = uVar2 | 0x7c00;
        if (uVar4 != 0) {
          uVar2 = uVar2 | uVar4 >> 0xd == 0 | (ushort)(uVar4 >> 0xd);
        }
      }
      else {
        uVar5 = uVar4 + 0x1000 & 0x800000;
        iVar3 = ((uVar5 != 0) - 0x70) + uVar9;
        if (iVar3 < 0x1f) {
          uVar9 = 0;
          if (uVar5 == 0) {
            uVar9 = uVar4 + 0x1000;
          }
          uVar2 = uVar2 | (ushort)(uVar9 >> 0xd) | (short)iVar3 << 10;
        }
        else {
          uVar2 = uVar2 | 0x7c00;
        }
      }
      puVar6[1] = uVar2;
      puVar8 = puVar8 + 4;
      puVar6 = puVar6 + 4;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  for (; lVar10 < lVar11; lVar10 = lVar10 + 1) {
    uVar5 = *(uint *)(lVar1 + lVar10 * 4);
    uVar4 = uVar5 & 0x7fffff;
    uVar2 = (ushort)(uVar5 >> 0x10) & 0x8000;
    uVar9 = uVar5 >> 0x17 & 0xff;
    if (uVar9 < 0x71) {
      uVar2 = uVar2 | (ushort)(((int)(uVar4 | 0x800000) >> (0x71U - (char)(uVar5 >> 0x17) & 0x1f)) +
                               0x1000 >> 0xd);
    }
    else if (uVar9 == 0xff) {
      uVar2 = uVar2 | 0x7c00;
      if (uVar4 != 0) {
        uVar2 = uVar2 | uVar4 >> 0xd == 0 | (ushort)(uVar4 >> 0xd);
      }
    }
    else {
      uVar5 = uVar4 + 0x1000 & 0x800000;
      iVar3 = ((uVar5 != 0) - 0x70) + uVar9;
      if (iVar3 < 0x1f) {
        uVar9 = 0;
        if (uVar5 == 0) {
          uVar9 = uVar4 + 0x1000;
        }
        uVar2 = uVar2 | (ushort)(uVar9 >> 0xd) | (short)iVar3 << 10;
      }
      else {
        uVar2 = uVar2 | 0x7c00;
      }
    }
    *(ushort *)(lStack_30 + lVar10 * 2) = uVar2;
  }
  lVar10 = *(longlong *)(param_1 + 0x88);
  lVar1 = *(longlong *)(param_1 + 0x90);
  lVar11 = *(longlong *)(param_1 + 0x98);
  lVar7 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_48;
  *(undefined8 *)(param_1 + 0x90) = uStack_40;
  *(undefined8 *)(param_1 + 0x98) = local_38;
  *(longlong *)(param_1 + 0xa0) = lStack_30;
  if (lVar10 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar10 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar10;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar7 = 0;
  }
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar1 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar7 = 0;
  }
  if (lVar11 == 0) {
    if (lVar7 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar11 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar11;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  return;
}



/* 1402df5f0  FUN_1402df5f0  size=915 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 915 bytes, 205 instrs, 35 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 2 */

void FUN_1402df5f0(longlong param_1,float param_2)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  longlong lVar10;
  float fVar11;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  lStack_50 = 0;
  lVar8 = (longlong)
          (int)((uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) *
                *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  FUN_1402e5a30(&local_68,lVar8 * 2);
  lVar4 = lStack_50;
  lVar1 = *(longlong *)(param_1 + 0xa0);
  if (param_2 <= 0.0) {
    lVar7 = 0;
    if (3 < lVar8) {
      puVar6 = (undefined2 *)(lStack_50 + 4);
      lVar10 = (lVar8 - 4U >> 2) + 1;
      pfVar9 = (float *)(lVar1 + 8);
      lVar7 = lVar10 * 4;
      do {
        fVar11 = pfVar9[-2];
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined2)(int)(fVar11 * 65535.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xffff;
        }
        puVar6[-2] = uVar5;
        fVar11 = pfVar9[-1];
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined2)(int)(fVar11 * 65535.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xffff;
        }
        puVar6[-1] = uVar5;
        fVar11 = *pfVar9;
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined2)(int)(fVar11 * 65535.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xffff;
        }
        *puVar6 = uVar5;
        fVar11 = pfVar9[1];
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined2)(int)(fVar11 * 65535.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xffff;
        }
        puVar6[1] = uVar5;
        pfVar9 = pfVar9 + 4;
        puVar6 = puVar6 + 4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    for (; lVar7 < lVar8; lVar7 = lVar7 + 1) {
      fVar11 = *(float *)(lVar1 + lVar7 * 4);
      if (fVar11 < 1.0) {
        if (0.0 <= fVar11) {
          uVar5 = (undefined2)(int)(fVar11 * 65535.0);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0xffff;
      }
      *(undefined2 *)(lStack_50 + lVar7 * 2) = uVar5;
    }
  }
  else if (0 < lVar8) {
    lVar7 = 0;
    do {
      fVar11 = (float)FUN_140154280(-param_2 * *(float *)(lVar1 + lVar7 * 4));
      dVar2 = 1.0 - (double)fVar11;
      if (0.0 <= dVar2) {
        dVar3 = 1.0;
        if (dVar2 <= 1.0) {
          dVar3 = dVar2;
        }
      }
      else {
        dVar3 = 0.0;
      }
      *(short *)(lVar4 + lVar7 * 2) = (short)(int)(dVar3 * 65535.0);
      lVar7 = lVar7 + 1;
    } while (lVar7 < lVar8);
  }
  lVar1 = *(longlong *)(param_1 + 0x88);
  lVar8 = *(longlong *)(param_1 + 0x90);
  lVar7 = *(longlong *)(param_1 + 0x98);
  lVar10 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_68;
  *(undefined8 *)(param_1 + 0x90) = uStack_60;
  *(longlong *)(param_1 + 0xa0) = lVar4;
  *(undefined8 *)(param_1 + 0x98) = local_58;
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar1 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar10 = 0;
  }
  if (lVar8 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar8 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar8;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar10 = 0;
  }
  if (lVar7 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar7 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar7;
                    /* WARNING: Could not recover jumptable at 0x0001402df969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    return;
  }
  if (lVar10 != 0) {
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402df990  FUN_1402df990  size=883 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 883 bytes, 204 instrs, 35 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 2 */

void FUN_1402df990(longlong param_1,float param_2)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  longlong lVar10;
  float fVar11;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  lStack_50 = 0;
  lVar8 = (longlong)
          (int)((uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) *
                *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  FUN_1402e5a30(&local_68,lVar8);
  lVar4 = lStack_50;
  lVar1 = *(longlong *)(param_1 + 0xa0);
  if (param_2 <= 0.0) {
    lVar7 = 0;
    if (3 < lVar8) {
      puVar6 = (undefined1 *)(lStack_50 + 2);
      lVar10 = (lVar8 - 4U >> 2) + 1;
      pfVar9 = (float *)(lVar1 + 8);
      lVar7 = lVar10 * 4;
      do {
        fVar11 = pfVar9[-2];
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        puVar6[-2] = uVar5;
        fVar11 = pfVar9[-1];
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        puVar6[-1] = uVar5;
        fVar11 = *pfVar9;
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        *puVar6 = uVar5;
        fVar11 = pfVar9[1];
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar5 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        puVar6[1] = uVar5;
        pfVar9 = pfVar9 + 4;
        puVar6 = puVar6 + 4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    for (; lVar7 < lVar8; lVar7 = lVar7 + 1) {
      fVar11 = *(float *)(lVar1 + lVar7 * 4);
      if (fVar11 < 1.0) {
        if (0.0 <= fVar11) {
          uVar5 = (undefined1)(int)(fVar11 * 255.0);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0xff;
      }
      *(undefined1 *)(lVar7 + lStack_50) = uVar5;
    }
  }
  else if (0 < lVar8) {
    lVar7 = 0;
    do {
      fVar11 = (float)FUN_140154280(-param_2 * *(float *)(lVar1 + lVar7 * 4));
      dVar2 = 1.0 - (double)fVar11;
      if (0.0 <= dVar2) {
        dVar3 = 1.0;
        if (dVar2 <= 1.0) {
          dVar3 = dVar2;
        }
      }
      else {
        dVar3 = 0.0;
      }
      *(char *)(lVar7 + lVar4) = (char)(int)(dVar3 * 255.0);
      lVar7 = lVar7 + 1;
    } while (lVar7 < lVar8);
  }
  lVar1 = *(longlong *)(param_1 + 0x88);
  lVar8 = *(longlong *)(param_1 + 0x90);
  lVar7 = *(longlong *)(param_1 + 0x98);
  lVar10 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_68;
  *(undefined8 *)(param_1 + 0x90) = uStack_60;
  *(longlong *)(param_1 + 0xa0) = lVar4;
  *(undefined8 *)(param_1 + 0x98) = local_58;
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar1 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar10 = 0;
  }
  if (lVar8 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar8 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar8;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar10 = 0;
  }
  if (lVar7 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar7 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar7;
                    /* WARNING: Could not recover jumptable at 0x0001402dfce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    return;
  }
  if (lVar10 != 0) {
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402dfd10  FUN_1402dfd10  size=553 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 553 bytes, 120 instrs, 13 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 1 */

void FUN_1402dfd10(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  longlong lStack_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  lStack_10 = 0;
  lVar9 = (longlong)
          (int)((uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) *
                *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  FUN_1402e5a30(&local_28,lVar9 * 2);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (0 < lVar9) {
    lVar10 = 0;
    do {
      uVar1 = *(ushort *)(lVar2 + lVar10 * 2);
      uVar7 = uVar1 & 0x3ff;
      uVar11 = (uVar1 & 0x8000) << 0x10;
      uVar6 = uVar1 >> 10 & 0x1f;
      if ((uVar1 >> 10 & 0x1f) == 0) {
        uVar5 = uVar6;
        if ((uVar1 & 0x3ff) != 0) {
          do {
            uVar6 = uVar5;
            uVar3 = uVar7 * 2;
            uVar4 = uVar7 & 0x7fffffff;
            uVar7 = uVar3;
            uVar5 = uVar6 - 1;
          } while ((uVar4 >> 9 & 1) == 0);
          uVar7 = uVar3 & 0xfffffbff;
          goto LAB_1402dfdb4;
        }
      }
      else if (uVar6 == 0x1f) {
        uVar11 = (uVar7 | 0x3fc00) << 0xd | uVar11;
      }
      else {
LAB_1402dfdb4:
        uVar11 = (uVar6 + 0x70) * 0x800000 | uVar7 << 0xd | uVar11;
      }
      *(uint *)(lStack_10 + lVar10 * 4) = uVar11;
      lVar10 = lVar10 + 1;
    } while (lVar10 < lVar9);
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  lVar9 = *(longlong *)(param_1 + 0x90);
  lVar10 = *(longlong *)(param_1 + 0x98);
  lVar8 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_20;
  *(undefined8 *)(param_1 + 0x98) = local_18;
  *(longlong *)(param_1 + 0xa0) = lStack_10;
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar2 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar8 = 0;
  }
  if (lVar9 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar9 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar8 = 0;
  }
  if (lVar10 == 0) {
    if (lVar8 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar10 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar10;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  return;
}



/* 1402dff40  FUN_1402dff40  size=904 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 904 bytes, 207 instrs, 28 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 2 */

void FUN_1402dff40(longlong param_1,ulonglong param_2)

{
  ushort uVar1;
  longlong lVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint in_XMM1_Dc;
  uint in_XMM1_Dd;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  lStack_50 = 0;
  lVar13 = (longlong)
           (int)((uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) *
                 *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  FUN_1402e5a30(&local_68,lVar13);
  lVar6 = lStack_50;
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (0 < lVar13) {
    if ((float)param_2 <= 0.0) {
      lVar12 = 0;
      do {
        uVar1 = *(ushort *)(lVar2 + lVar12 * 2);
        uVar10 = uVar1 & 0x3ff;
        fVar14 = (float)((uVar1 & 0x8000) << 0x10);
        uVar9 = uVar1 >> 10 & 0x1f;
        if ((uVar1 >> 10 & 0x1f) == 0) {
          uVar7 = uVar9;
          if ((uVar1 & 0x3ff) != 0) {
            do {
              uVar9 = uVar7;
              uVar4 = uVar10 * 2;
              uVar5 = uVar10 & 0x7fffffff;
              uVar10 = uVar4;
              uVar7 = uVar9 - 1;
            } while ((uVar5 >> 9 & 1) == 0);
            uVar10 = uVar4 & 0xfffffbff;
            goto LAB_1402e0112;
          }
        }
        else if (uVar9 == 0x1f) {
          fVar14 = (float)((uVar10 | 0x3fc00) << 0xd | (uint)fVar14);
        }
        else {
LAB_1402e0112:
          fVar14 = (float)((uVar9 + 0x70) * 0x800000 | uVar10 << 0xd | (uint)fVar14);
        }
        if (fVar14 < 1.0) {
          if (0.0 <= fVar14) {
            uVar8 = (undefined1)(int)(fVar14 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        *(undefined1 *)(lVar12 + lStack_50) = uVar8;
        lVar12 = lVar12 + 1;
      } while (lVar12 < lVar13);
    }
    else {
      lVar12 = 0;
      do {
        uVar1 = *(ushort *)(lVar2 + lVar12 * 2);
        uVar10 = uVar1 & 0x3ff;
        fVar14 = (float)((uVar1 & 0x8000) << 0x10);
        uVar9 = uVar1 >> 10 & 0x1f;
        if ((uVar1 >> 10 & 0x1f) == 0) {
          uVar7 = uVar9;
          if ((uVar1 & 0x3ff) != 0) {
            do {
              uVar9 = uVar7;
              uVar4 = uVar10 * 2;
              uVar5 = uVar10 & 0x7fffffff;
              uVar7 = uVar9 - 1;
              uVar10 = uVar4;
            } while ((uVar5 >> 9 & 1) == 0);
            uVar10 = uVar4 & 0xfffffbff;
            goto LAB_1402e0032;
          }
        }
        else if (uVar9 == 0x1f) {
          fVar14 = (float)((uVar10 | 0x3fc00) << 0xd | (uint)fVar14);
        }
        else {
LAB_1402e0032:
          fVar14 = (float)((uVar9 + 0x70) * 0x800000 | uVar10 << 0xd | (uint)fVar14);
        }
        auVar16._0_8_ = param_2 ^ 0x8000000080000000;
        auVar16._8_4_ = in_XMM1_Dc ^ 0x80000000;
        auVar16._12_4_ = in_XMM1_Dd ^ 0x80000000;
        auVar17._4_12_ = auVar16._4_12_;
        auVar17._0_4_ = -(float)param_2 * fVar14;
        fVar14 = (float)FUN_140154280(auVar17._0_8_);
        dVar3 = 1.0 - (double)fVar14;
        if (0.0 <= dVar3) {
          dVar15 = 1.0;
          if (dVar3 <= 1.0) {
            dVar15 = dVar3;
          }
        }
        else {
          dVar15 = 0.0;
        }
        *(char *)(lVar12 + lVar6) = (char)(int)(dVar15 * 255.0);
        lVar12 = lVar12 + 1;
      } while (lVar12 < lVar13);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  lVar13 = *(longlong *)(param_1 + 0x90);
  lVar12 = *(longlong *)(param_1 + 0x98);
  lVar11 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_68;
  *(undefined8 *)(param_1 + 0x90) = uStack_60;
  *(longlong *)(param_1 + 0xa0) = lVar6;
  *(undefined8 *)(param_1 + 0x98) = local_58;
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar2 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar11 = 0;
  }
  if (lVar13 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar13 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar13;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar11 = 0;
  }
  if (lVar12 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar12 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar12;
                    /* WARNING: Could not recover jumptable at 0x0001402e02b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    return;
  }
  if (lVar11 != 0) {
    thunk_FUN_14014aa00();
  }
  return;
}



