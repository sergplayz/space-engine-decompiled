/* SpaceEngine decompilation, addresses 0x140430000-0x14043ffff */

/* 140430180  FUN_140430180  size=1710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1710 bytes, 432 instrs, 64 branches; api: FUN_14014aa00; text: "%1.9lg";
   callers: 13, callees: 8 */

longlong *
FUN_140430180(longlong *param_1,undefined8 param_2,int param_3,undefined8 param_4,uint param_5)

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
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.9lg");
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
          goto LAB_140430811;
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
            if (uVar8 == 0x7fffffffffffffff) goto LAB_14043082a;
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
              goto LAB_140430811;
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
          if (uVar8 == 0x7fffffffffffffff) goto LAB_14043082a;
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
            goto LAB_140430811;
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
        if (uVar8 == 0x7fffffffffffffff) goto LAB_14043082a;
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
          goto LAB_140430811;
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
LAB_14043082a:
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
LAB_140430811:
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



/* 140430840  FUN_140430840  size=1707 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1707 bytes, 432 instrs, 64 branches; api: FUN_14014aa00; callers: 4, callees:
   8 */

longlong *
FUN_140430840(longlong *param_1,undefined8 param_2,int param_3,undefined8 param_4,uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 ******ppppppuVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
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
  uVar7 = uVar6;
  do {
    if (1 < (int)(uint)uVar7) {
      FUN_14001a5f0(param_1,&DAT_1406bd57c,2);
    }
    iVar12 = 0;
    uVar5 = (uint)uVar7;
    if (0 < (longlong)uVar6) {
      lVar13 = 0;
      do {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644);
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
          goto LAB_140430ece;
          thunk_FUN_14014aa00();
        }
        if (iVar12 < (int)uVar7 + -1) {
          uVar7 = param_1[2];
          uVar2 = param_1[3];
          if (uVar7 < uVar2) {
            param_1[2] = uVar7 + 1;
            plVar3 = param_1;
            if (0xf < uVar2) {
              plVar3 = (longlong *)*param_1;
            }
            *(undefined2 *)((longlong)plVar3 + uVar7) = 0x2c;
          }
          else {
            if (uVar7 == 0x7fffffffffffffff) goto LAB_140430ee7;
            uVar9 = uVar7 + 1 | 0xf;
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
            param_1[2] = uVar7 + 1;
            param_1[3] = uVar9;
            if (uVar2 < 0x10) {
              FUN_1405f3b80(lVar11,param_1);
              *(undefined2 *)(lVar11 + uVar7) = 0x2c;
            }
            else {
              lVar10 = *param_1;
              FUN_1405f3b80(lVar11,lVar10);
              *(undefined2 *)(lVar11 + uVar7) = 0x2c;
              lVar8 = lVar10;
              if ((0xfff < uVar2 + 1) &&
                 (lVar8 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar8) - 8U))
              goto LAB_140430ece;
              thunk_FUN_14014aa00(lVar8);
            }
            *param_1 = lVar11;
          }
        }
        uVar7 = param_1[2];
        uVar2 = param_1[3];
        if (uVar7 < uVar2) {
          param_1[2] = uVar7 + 1;
          plVar3 = param_1;
          if (0xf < uVar2) {
            plVar3 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar3 + uVar7) = 0x20;
        }
        else {
          if (uVar7 == 0x7fffffffffffffff) goto LAB_140430ee7;
          uVar9 = uVar7 + 1 | 0xf;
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
          param_1[2] = uVar7 + 1;
          param_1[3] = uVar9;
          if (uVar2 < 0x10) {
            FUN_1405f3b80(lVar11,param_1);
            *(undefined2 *)(lVar11 + uVar7) = 0x20;
          }
          else {
            lVar10 = *param_1;
            FUN_1405f3b80(lVar11,lVar10);
            *(undefined2 *)(lVar11 + uVar7) = 0x20;
            lVar8 = lVar10;
            if ((0xfff < uVar2 + 1) &&
               (lVar8 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar8) - 8U))
            goto LAB_140430ece;
            thunk_FUN_14014aa00(lVar8);
          }
          *param_1 = lVar11;
        }
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 1;
        uVar7 = (ulonglong)param_5;
        uVar5 = param_5;
      } while (lVar13 < (longlong)uVar6);
    }
    if (1 < (int)uVar5) {
      FUN_14001a5f0(param_1,&DAT_140689304,1);
    }
    if (local_a4 < param_3 + -1) {
      uVar7 = param_1[2];
      uVar2 = param_1[3];
      if (uVar7 < uVar2) {
        param_1[2] = uVar7 + 1;
        plVar3 = param_1;
        if (0xf < uVar2) {
          plVar3 = (longlong *)*param_1;
        }
        *(undefined2 *)((longlong)plVar3 + uVar7) = 0x2c;
      }
      else {
        if (uVar7 == 0x7fffffffffffffff) goto LAB_140430ee7;
        uVar9 = uVar7 + 1 | 0xf;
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
        param_1[2] = uVar7 + 1;
        param_1[3] = uVar9;
        if (uVar2 < 0x10) {
          FUN_1405f3b80(lVar13,param_1);
          *(undefined2 *)(lVar13 + uVar7) = 0x2c;
        }
        else {
          lVar11 = *param_1;
          FUN_1405f3b80(lVar13,lVar11);
          *(undefined2 *)(lVar13 + uVar7) = 0x2c;
          lVar10 = lVar11;
          if ((0xfff < uVar2 + 1) &&
             (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U))
          goto LAB_140430ece;
          thunk_FUN_14014aa00(lVar10);
        }
        *param_1 = lVar13;
      }
    }
    uVar7 = param_1[2];
    uVar2 = param_1[3];
    if (uVar7 < uVar2) {
      param_1[2] = uVar7 + 1;
      plVar3 = param_1;
      if (0xf < uVar2) {
        plVar3 = (longlong *)*param_1;
      }
      *(undefined2 *)((longlong)plVar3 + uVar7) = 0x20;
    }
    else {
      if (uVar7 == 0x7fffffffffffffff) {
LAB_140430ee7:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar9 = uVar7 + 1 | 0xf;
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
      param_1[2] = uVar7 + 1;
      param_1[3] = uVar9;
      if (uVar2 < 0x10) {
        FUN_1405f3b80(lVar13,param_1);
        *(undefined2 *)(lVar13 + uVar7) = 0x20;
      }
      else {
        lVar11 = *param_1;
        FUN_1405f3b80(lVar13,lVar11);
        *(undefined2 *)(lVar13 + uVar7) = 0x20;
        lVar10 = lVar11;
        if ((0xfff < uVar2 + 1) &&
           (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U)) {
LAB_140430ece:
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
    uVar7 = (ulonglong)param_5;
  } while( true );
}



/* 140430f00  FUN_140430f00  size=1707 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1707 bytes, 432 instrs, 64 branches; api: FUN_14014aa00; callers: 4, callees:
   8 */

longlong *
FUN_140430f00(longlong *param_1,undefined8 param_2,int param_3,undefined8 param_4,uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 ******ppppppuVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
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
  uVar7 = uVar6;
  do {
    if (1 < (int)(uint)uVar7) {
      FUN_14001a5f0(param_1,&DAT_1406bd57c,2);
    }
    iVar12 = 0;
    uVar5 = (uint)uVar7;
    if (0 < (longlong)uVar6) {
      lVar13 = 0;
      do {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695da0);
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
          goto LAB_14043158e;
          thunk_FUN_14014aa00();
        }
        if (iVar12 < (int)uVar7 + -1) {
          uVar7 = param_1[2];
          uVar2 = param_1[3];
          if (uVar7 < uVar2) {
            param_1[2] = uVar7 + 1;
            plVar3 = param_1;
            if (0xf < uVar2) {
              plVar3 = (longlong *)*param_1;
            }
            *(undefined2 *)((longlong)plVar3 + uVar7) = 0x2c;
          }
          else {
            if (uVar7 == 0x7fffffffffffffff) goto LAB_1404315a7;
            uVar9 = uVar7 + 1 | 0xf;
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
            param_1[2] = uVar7 + 1;
            param_1[3] = uVar9;
            if (uVar2 < 0x10) {
              FUN_1405f3b80(lVar11,param_1);
              *(undefined2 *)(lVar11 + uVar7) = 0x2c;
            }
            else {
              lVar10 = *param_1;
              FUN_1405f3b80(lVar11,lVar10);
              *(undefined2 *)(lVar11 + uVar7) = 0x2c;
              lVar8 = lVar10;
              if ((0xfff < uVar2 + 1) &&
                 (lVar8 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar8) - 8U))
              goto LAB_14043158e;
              thunk_FUN_14014aa00(lVar8);
            }
            *param_1 = lVar11;
          }
        }
        uVar7 = param_1[2];
        uVar2 = param_1[3];
        if (uVar7 < uVar2) {
          param_1[2] = uVar7 + 1;
          plVar3 = param_1;
          if (0xf < uVar2) {
            plVar3 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar3 + uVar7) = 0x20;
        }
        else {
          if (uVar7 == 0x7fffffffffffffff) goto LAB_1404315a7;
          uVar9 = uVar7 + 1 | 0xf;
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
          param_1[2] = uVar7 + 1;
          param_1[3] = uVar9;
          if (uVar2 < 0x10) {
            FUN_1405f3b80(lVar11,param_1);
            *(undefined2 *)(lVar11 + uVar7) = 0x20;
          }
          else {
            lVar10 = *param_1;
            FUN_1405f3b80(lVar11,lVar10);
            *(undefined2 *)(lVar11 + uVar7) = 0x20;
            lVar8 = lVar10;
            if ((0xfff < uVar2 + 1) &&
               (lVar8 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar8) - 8U))
            goto LAB_14043158e;
            thunk_FUN_14014aa00(lVar8);
          }
          *param_1 = lVar11;
        }
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 1;
        uVar7 = (ulonglong)param_5;
        uVar5 = param_5;
      } while (lVar13 < (longlong)uVar6);
    }
    if (1 < (int)uVar5) {
      FUN_14001a5f0(param_1,&DAT_140689304,1);
    }
    if (local_a4 < param_3 + -1) {
      uVar7 = param_1[2];
      uVar2 = param_1[3];
      if (uVar7 < uVar2) {
        param_1[2] = uVar7 + 1;
        plVar3 = param_1;
        if (0xf < uVar2) {
          plVar3 = (longlong *)*param_1;
        }
        *(undefined2 *)((longlong)plVar3 + uVar7) = 0x2c;
      }
      else {
        if (uVar7 == 0x7fffffffffffffff) goto LAB_1404315a7;
        uVar9 = uVar7 + 1 | 0xf;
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
        param_1[2] = uVar7 + 1;
        param_1[3] = uVar9;
        if (uVar2 < 0x10) {
          FUN_1405f3b80(lVar13,param_1);
          *(undefined2 *)(lVar13 + uVar7) = 0x2c;
        }
        else {
          lVar11 = *param_1;
          FUN_1405f3b80(lVar13,lVar11);
          *(undefined2 *)(lVar13 + uVar7) = 0x2c;
          lVar10 = lVar11;
          if ((0xfff < uVar2 + 1) &&
             (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U))
          goto LAB_14043158e;
          thunk_FUN_14014aa00(lVar10);
        }
        *param_1 = lVar13;
      }
    }
    uVar7 = param_1[2];
    uVar2 = param_1[3];
    if (uVar7 < uVar2) {
      param_1[2] = uVar7 + 1;
      plVar3 = param_1;
      if (0xf < uVar2) {
        plVar3 = (longlong *)*param_1;
      }
      *(undefined2 *)((longlong)plVar3 + uVar7) = 0x20;
    }
    else {
      if (uVar7 == 0x7fffffffffffffff) {
LAB_1404315a7:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar9 = uVar7 + 1 | 0xf;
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
      param_1[2] = uVar7 + 1;
      param_1[3] = uVar9;
      if (uVar2 < 0x10) {
        FUN_1405f3b80(lVar13,param_1);
        *(undefined2 *)(lVar13 + uVar7) = 0x20;
      }
      else {
        lVar11 = *param_1;
        FUN_1405f3b80(lVar13,lVar11);
        *(undefined2 *)(lVar13 + uVar7) = 0x20;
        lVar10 = lVar11;
        if ((0xfff < uVar2 + 1) &&
           (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U)) {
LAB_14043158e:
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
    uVar7 = (ulonglong)param_5;
  } while( true );
}



/* 1404315c0  FUN_1404315c0  size=58 */

/* [analysis] engine; 58 bytes, 18 instrs, 3 branches; callers: 2, callees: 0 */

uint FUN_1404315c0(byte *param_1,longlong param_2,uint param_3)

{
  for (; (*param_1 != 0 && (param_2 != 0)); param_2 = param_2 + -1) {
    param_3 = param_3 >> 8 ^
              *(uint *)(&DAT_140679bc0 + (ulonglong)((*param_1 ^ param_3) & 0xff) * 4);
    param_1 = param_1 + 1;
  }
  return ~param_3;
}



/* 140431600  FUN_140431600  size=217 */

/* [analysis] engine; 217 bytes, 63 instrs, 8 branches; api: FUN_1400a3850; callers: 0, callees: 3
    */

ulonglong FUN_140431600(undefined8 *param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  uVar2 = *param_3;
  puVar4 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  if (uVar2 < (ulonglong)param_1[2]) {
    uVar1 = param_1[2] + (longlong)puVar4;
    uVar2 = thunk_FUN_1400a3850((longlong)puVar4 + uVar2,uVar1,0x22);
    if ((uVar2 != uVar1) && (uVar2 = uVar2 - (longlong)puVar4, uVar2 != 0xffffffffffffffff)) {
      uVar1 = uVar2 + 1;
      uVar2 = FUN_140022e20(param_1,0x22,uVar1);
      if (uVar2 != 0xffffffffffffffff) {
        if ((ulonglong)param_1[2] < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        uVar3 = param_1[2] - uVar1;
        uVar5 = uVar2 - uVar1;
        if (uVar3 < uVar2 - uVar1) {
          uVar5 = uVar3;
        }
        if (0xf < (ulonglong)param_1[3]) {
          param_1 = (undefined8 *)*param_1;
        }
        FUN_140019160(param_2,(longlong)param_1 + uVar1,uVar5);
        *param_3 = uVar2 + 1;
        return CONCAT71((int7)(uVar2 + 1 >> 8),*(longlong *)(param_2 + 0x10) != 0);
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 1404316e0  FUN_1404316e0  size=299 */

/* [analysis] engine; 299 bytes, 95 instrs, 19 branches; callers: 7, callees: 0 */

undefined8 FUN_1404316e0(char *param_1,ulonglong *param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  uVar4 = 0xffffffffffffffff;
  do {
    uVar6 = uVar4;
    uVar4 = uVar6 + 1;
  } while (param_1[uVar4] != '\0');
  cVar1 = *param_1;
  iVar7 = (int)uVar6;
  iVar9 = 0;
  lVar10 = (longlong)iVar7;
  *param_2 = 0;
  iVar8 = 0;
  param_2[1] = 0;
  uVar6 = 0;
  do {
    if (lVar10 < 1) break;
    bVar2 = param_1[lVar10];
    iVar7 = iVar7 + -1;
    lVar10 = lVar10 + -1;
    uVar4 = (ulonglong)(bVar2 - 0x30);
    if ((byte)(bVar2 - 0x30) < 10) {
      uVar5 = (uint)(byte)(bVar2 - 0x30);
    }
    else {
      uVar4 = (ulonglong)(bVar2 - 0x61);
      if ((byte)(bVar2 - 0x61) < 6) {
        uVar5 = (uint)(byte)(bVar2 + 0xa9);
      }
      else {
        uVar4 = (ulonglong)(bVar2 - 0x41);
        if ((byte)(bVar2 - 0x41) < 6) {
          uVar5 = (uint)(byte)(bVar2 - 0x37);
        }
        else {
          uVar5 = 0;
        }
      }
    }
    cVar3 = (char)iVar8;
    iVar8 = iVar8 + 1;
    uVar6 = (ulonglong)(uVar5 & 0xf) << (cVar3 * '\x04' & 0x3fU) | uVar6;
    param_2[1] = uVar6;
  } while (iVar8 < 0x10);
  lVar10 = (longlong)iVar7;
  do {
    if (lVar10 < 1) break;
    cVar3 = param_1[lVar10];
    lVar10 = lVar10 + -1;
    if ((byte)(cVar3 - 0x30U) < 10) {
      uVar5 = (uint)(byte)(cVar3 - 0x30);
    }
    else if ((byte)(cVar3 + 0x9fU) < 6) {
      uVar5 = (uint)(byte)(cVar3 + 0xa9);
    }
    else if ((byte)(cVar3 + 0xbfU) < 6) {
      uVar5 = (uint)(byte)(cVar3 - 0x37);
    }
    else {
      uVar5 = 0;
    }
    uVar4 = (ulonglong)(uVar5 & 0xf) << ((char)iVar9 * '\x04' & 0x3fU);
    iVar9 = iVar9 + 1;
    *param_2 = *param_2 | uVar4;
  } while (iVar9 < 0x10);
  if (cVar1 == '-') {
    uVar6 = *param_2;
    uVar4 = ~param_2[1] + 1;
    param_2[1] = uVar4;
    *param_2 = ~uVar6;
    if (uVar4 == 0) {
      uVar4 = ~uVar6 + 1;
      *param_2 = uVar4;
    }
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}



/* 140431820  FUN_140431820  size=1745 */

/* [analysis] engine; 1745 bytes, 564 instrs, 70 branches; callers: 1, callees: 0 */

void FUN_140431820(ulonglong *param_1,undefined1 *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte bVar14;
  byte bVar13;
  byte bVar12;
  byte bVar11;
  byte bVar10;
  
  uVar9 = *param_1;
  if (((uVar9 == 0) && (param_1[1] == 0)) || (uVar9 < 0x8000000000000000)) {
    *param_2 = 0x2b;
  }
  else {
    uVar8 = param_1[1];
    uVar9 = ~uVar9;
    *param_2 = 0x2d;
    param_1[1] = ~uVar8 + 1;
    if (~uVar8 + 1 == 0) {
      uVar9 = uVar9 + 1;
    }
  }
  bVar4 = (byte)(uVar9 >> 0x38);
  bVar3 = (byte)(uVar9 >> 8);
  bVar10 = (byte)(uVar9 >> 0x10);
  bVar11 = (byte)(uVar9 >> 0x18);
  bVar12 = (byte)(uVar9 >> 0x20);
  bVar13 = (byte)(uVar9 >> 0x28);
  bVar14 = (byte)(uVar9 >> 0x30);
  if (bVar4 >> 4 == 0) {
    uVar7 = 1;
    uVar8 = uVar7;
    if ((uVar9 & 0xf00000000000000) != 0) goto LAB_1404318bb;
    bVar2 = (byte)(uVar9 >> 0x34);
    if ((uVar9 >> 0x34 & 0xf) != 0) goto LAB_1404318ef;
    if ((uVar9 & 0xf000000000000) != 0) goto LAB_140431920;
    bVar4 = (byte)(uVar9 >> 0x2c);
    if ((uVar9 >> 0x2c & 0xf) != 0) goto LAB_140431951;
    if ((uVar9 & 0xf0000000000) != 0) goto LAB_140431982;
    bVar4 = (byte)(uVar9 >> 0x24);
    if ((uVar9 >> 0x24 & 0xf) != 0) goto LAB_1404319b6;
    if ((uVar9 & 0xf00000000) != 0) goto LAB_1404319ea;
    bVar4 = (byte)(uVar9 >> 0x1c);
    if ((uVar9 >> 0x1c & 0xf) != 0) goto LAB_140431a1e;
    if ((uVar9 & 0xf000000) != 0) goto LAB_140431a52;
    bVar4 = (byte)(uVar9 >> 0x14);
    if ((uVar9 >> 0x14 & 0xf) != 0) goto LAB_140431a86;
    if ((uVar9 & 0xf0000) != 0) goto LAB_140431aba;
    bVar4 = (byte)(uVar9 >> 0xc);
    if ((uVar9 >> 0xc & 0xf) != 0) goto LAB_140431aee;
    if ((uVar9 & 0xf00) != 0) goto LAB_140431b22;
    bVar4 = (byte)(uVar9 >> 4);
    if ((uVar9 >> 4 & 0xf) != 0) goto LAB_140431b54;
    if ((uVar9 & 0xf) != 0) goto LAB_140431b7f;
    uVar8 = param_1[1];
    bVar4 = (byte)(uVar8 >> 0x38);
    if (bVar4 >> 4 != 0) goto LAB_140431bb7;
    if ((uVar8 & 0xf00000000000000) != 0) goto LAB_140431beb;
    bVar3 = (byte)(uVar8 >> 0x34);
    if ((uVar8 >> 0x34 & 0xf) != 0) goto LAB_140431c1f;
    bVar4 = (byte)(uVar8 >> 0x30);
    if ((uVar8 & 0xf000000000000) != 0) goto LAB_140431c53;
    bVar3 = (byte)(uVar8 >> 0x2c);
    if ((uVar8 >> 0x2c & 0xf) != 0) goto LAB_140431c87;
    bVar4 = (byte)(uVar8 >> 0x28);
    if ((uVar8 & 0xf0000000000) != 0) goto LAB_140431cbb;
    bVar3 = (byte)(uVar8 >> 0x24);
    if ((uVar8 >> 0x24 & 0xf) != 0) goto LAB_140431cef;
    bVar4 = (byte)(uVar8 >> 0x20);
    if ((uVar8 & 0xf00000000) != 0) goto LAB_140431d23;
    bVar3 = (byte)(uVar8 >> 0x1c);
    if ((uVar8 >> 0x1c & 0xf) != 0) goto LAB_140431d57;
    bVar4 = (byte)(uVar8 >> 0x18);
    if ((uVar8 & 0xf000000) != 0) goto LAB_140431d8b;
    bVar3 = (byte)(uVar8 >> 0x14);
    if ((uVar8 >> 0x14 & 0xf) != 0) goto LAB_140431dbf;
    bVar4 = (byte)(uVar8 >> 0x10);
    if ((uVar8 & 0xf0000) != 0) goto LAB_140431df3;
    bVar3 = (byte)(uVar8 >> 0xc);
    if ((uVar8 >> 0xc & 0xf) != 0) goto LAB_140431e27;
    bVar4 = (byte)(uVar8 >> 8);
    if ((uVar8 & 0xf00) != 0) goto LAB_140431e5b;
    bVar3 = (byte)uVar8;
    bVar4 = bVar3 >> 4;
    if (bVar4 != 0) goto LAB_140431e8d;
    if ((uVar8 & 0xf) != 0) goto LAB_140431eb8;
  }
  else {
    cVar1 = '0';
    if (9 < bVar4 >> 4) {
      cVar1 = '7';
    }
    param_2[1] = cVar1 + (bVar4 >> 4);
    uVar8 = 2;
LAB_1404318bb:
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)((int)uVar8 + 1);
    bVar2 = (byte)(uVar9 >> 0x34);
    param_2[uVar8] = cVar1 + (bVar4 & 0xf);
LAB_1404318ef:
    cVar1 = '0';
    if (9 < (bVar2 & 0xf)) {
      cVar1 = '7';
    }
    param_2[uVar7] = cVar1 + (bVar2 & 0xf);
    uVar7 = (ulonglong)((int)uVar7 + 1);
LAB_140431920:
    cVar1 = '0';
    if (9 < (bVar14 & 0xf)) {
      cVar1 = '7';
    }
    param_2[uVar7] = cVar1 + (bVar14 & 0xf);
    uVar7 = (ulonglong)((int)uVar7 + 1);
    bVar4 = (byte)(uVar9 >> 0x2c);
LAB_140431951:
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    param_2[uVar7] = cVar1 + (bVar4 & 0xf);
    uVar7 = (ulonglong)((int)uVar7 + 1);
LAB_140431982:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar13 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0x24);
    param_2[iVar6] = cVar1 + (bVar13 & 0xf);
LAB_1404319b6:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_1404319ea:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar12 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0x1c);
    param_2[iVar6] = cVar1 + (bVar12 & 0xf);
LAB_140431a1e:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431a52:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar11 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0x14);
    param_2[iVar6] = cVar1 + (bVar11 & 0xf);
LAB_140431a86:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431aba:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar10 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0xc);
    param_2[iVar6] = cVar1 + (bVar10 & 0xf);
LAB_140431aee:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431b22:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
    bVar4 = (byte)(uVar9 >> 4);
LAB_140431b54:
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    iVar6 = (int)uVar7;
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431b7f:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < ((byte)uVar9 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    uVar8 = param_1[1];
    bVar4 = (byte)(uVar8 >> 0x38);
    param_2[iVar6] = cVar1 + ((byte)uVar9 & 0xf);
LAB_140431bb7:
    bVar3 = bVar4 >> 4;
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < bVar4 >> 4) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x38);
    param_2[iVar6] = cVar1 + bVar3;
LAB_140431beb:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)(uVar8 >> 0x34);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431c1f:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x30);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
LAB_140431c53:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)(uVar8 >> 0x2c);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431c87:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x28);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
LAB_140431cbb:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)(uVar8 >> 0x24);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431cef:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x20);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
LAB_140431d23:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)(uVar8 >> 0x1c);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431d57:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x18);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
LAB_140431d8b:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)(uVar8 >> 0x14);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431dbf:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x10);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
LAB_140431df3:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)(uVar8 >> 0xc);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
LAB_140431e27:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 8);
    param_2[iVar6] = cVar1 + (bVar3 & 0xf);
LAB_140431e5b:
    iVar6 = (int)uVar7;
    cVar1 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar1 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    param_2[iVar6] = cVar1 + (bVar4 & 0xf);
    bVar4 = (byte)uVar8 >> 4;
LAB_140431e8d:
    cVar1 = '0';
    if (9 < bVar4) {
      cVar1 = '7';
    }
    iVar6 = (int)uVar7;
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar3 = (byte)uVar8;
    param_2[iVar6] = cVar1 + bVar4;
LAB_140431eb8:
    cVar1 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar1 = '7';
    }
    iVar6 = (int)uVar7 + 1;
    param_2[(int)uVar7] = cVar1 + (bVar3 & 0xf);
    if (iVar6 != 1) {
      lVar5 = (longlong)iVar6;
      goto LAB_140431edc;
    }
  }
  param_2[1] = 0x30;
  lVar5 = 2;
LAB_140431edc:
  param_2[lVar5] = 0;
  return;
}



/* 140431f00  FUN_140431f00  size=1852 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1852 bytes, 590 instrs, 71 branches; callers: 12, callees: 3 */

undefined8 * FUN_140431f00(undefined8 *param_1,ulonglong *param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte bVar15;
  byte bVar14;
  byte bVar13;
  byte bVar12;
  byte bVar11;
  undefined1 auStack_68 [40];
  undefined8 *local_40;
  char local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_68;
  uVar9 = *param_2;
  if (((uVar9 == 0) && (param_2[1] == 0)) || (uVar9 < 0x8000000000000000)) {
    local_38[0] = '+';
  }
  else {
    uVar8 = param_2[1];
    uVar9 = ~uVar9;
    local_38[0] = '-';
    param_2[1] = ~uVar8 + 1;
    if (~uVar8 + 1 == 0) {
      uVar9 = uVar9 + 1;
    }
  }
  bVar4 = (byte)(uVar9 >> 0x38);
  bVar5 = (byte)(uVar9 >> 8);
  bVar11 = (byte)(uVar9 >> 0x10);
  bVar12 = (byte)(uVar9 >> 0x18);
  bVar13 = (byte)(uVar9 >> 0x20);
  bVar14 = (byte)(uVar9 >> 0x28);
  bVar15 = (byte)(uVar9 >> 0x30);
  if (bVar4 >> 4 == 0) {
    uVar7 = 1;
    uVar8 = uVar7;
    if ((uVar9 & 0xf00000000000000) != 0) goto LAB_140431fb0;
    bVar3 = (byte)(uVar9 >> 0x34);
    if ((uVar9 >> 0x34 & 0xf) != 0) goto LAB_140431fe4;
    if ((uVar9 & 0xf000000000000) != 0) goto LAB_140432015;
    bVar4 = (byte)(uVar9 >> 0x2c);
    if ((uVar9 >> 0x2c & 0xf) != 0) goto LAB_140432046;
    if ((uVar9 & 0xf0000000000) != 0) goto LAB_140432077;
    bVar4 = (byte)(uVar9 >> 0x24);
    if ((uVar9 >> 0x24 & 0xf) != 0) goto LAB_1404320ab;
    if ((uVar9 & 0xf00000000) != 0) goto LAB_1404320df;
    bVar4 = (byte)(uVar9 >> 0x1c);
    if ((uVar9 >> 0x1c & 0xf) != 0) goto LAB_140432113;
    if ((uVar9 & 0xf000000) != 0) goto LAB_140432147;
    bVar4 = (byte)(uVar9 >> 0x14);
    if ((uVar9 >> 0x14 & 0xf) != 0) goto LAB_14043217b;
    if ((uVar9 & 0xf0000) != 0) goto LAB_1404321af;
    bVar4 = (byte)(uVar9 >> 0xc);
    if ((uVar9 >> 0xc & 0xf) != 0) goto LAB_1404321e3;
    if ((uVar9 & 0xf00) != 0) goto LAB_140432217;
    bVar4 = (byte)(uVar9 >> 4);
    if ((uVar9 >> 4 & 0xf) != 0) goto LAB_140432249;
    if ((uVar9 & 0xf) != 0) goto LAB_140432274;
    uVar8 = param_2[1];
    bVar4 = (byte)(uVar8 >> 0x38);
    if (bVar4 >> 4 != 0) goto LAB_1404322ac;
    if ((uVar8 & 0xf00000000000000) != 0) goto LAB_1404322e0;
    bVar5 = (byte)(uVar8 >> 0x34);
    if ((uVar8 >> 0x34 & 0xf) != 0) goto LAB_140432314;
    bVar4 = (byte)(uVar8 >> 0x30);
    if ((uVar8 & 0xf000000000000) != 0) goto LAB_140432348;
    bVar5 = (byte)(uVar8 >> 0x2c);
    if ((uVar8 >> 0x2c & 0xf) != 0) goto LAB_14043237c;
    bVar4 = (byte)(uVar8 >> 0x28);
    if ((uVar8 & 0xf0000000000) != 0) goto LAB_1404323b0;
    bVar5 = (byte)(uVar8 >> 0x24);
    if ((uVar8 >> 0x24 & 0xf) != 0) goto LAB_1404323e4;
    bVar4 = (byte)(uVar8 >> 0x20);
    if ((uVar8 & 0xf00000000) != 0) goto LAB_140432418;
    bVar5 = (byte)(uVar8 >> 0x1c);
    if ((uVar8 >> 0x1c & 0xf) != 0) goto LAB_14043244c;
    bVar4 = (byte)(uVar8 >> 0x18);
    if ((uVar8 & 0xf000000) != 0) goto LAB_140432480;
    bVar5 = (byte)(uVar8 >> 0x14);
    if ((uVar8 >> 0x14 & 0xf) != 0) goto LAB_1404324b4;
    bVar4 = (byte)(uVar8 >> 0x10);
    if ((uVar8 & 0xf0000) != 0) goto LAB_1404324e8;
    bVar5 = (byte)(uVar8 >> 0xc);
    if ((uVar8 >> 0xc & 0xf) != 0) goto LAB_14043251c;
    bVar4 = (byte)(uVar8 >> 8);
    if ((uVar8 & 0xf00) != 0) goto LAB_140432550;
    bVar4 = (byte)uVar8;
    bVar5 = bVar4 >> 4;
    if (bVar5 != 0) goto LAB_140432582;
    if ((uVar8 & 0xf) != 0) goto LAB_1404325ad;
  }
  else {
    cVar2 = '0';
    if (9 < bVar4 >> 4) {
      cVar2 = '7';
    }
    local_38[1] = cVar2 + (bVar4 >> 4);
    uVar8 = 2;
LAB_140431fb0:
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)((int)uVar8 + 1);
    bVar3 = (byte)(uVar9 >> 0x34);
    local_38[uVar8] = cVar2 + (bVar4 & 0xf);
LAB_140431fe4:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    local_38[uVar7] = cVar2 + (bVar3 & 0xf);
    uVar7 = (ulonglong)((int)uVar7 + 1);
LAB_140432015:
    cVar2 = '0';
    if (9 < (bVar15 & 0xf)) {
      cVar2 = '7';
    }
    local_38[uVar7] = cVar2 + (bVar15 & 0xf);
    uVar7 = (ulonglong)((int)uVar7 + 1);
    bVar4 = (byte)(uVar9 >> 0x2c);
LAB_140432046:
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    local_38[uVar7] = cVar2 + (bVar4 & 0xf);
    uVar7 = (ulonglong)((int)uVar7 + 1);
LAB_140432077:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar14 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0x24);
    local_38[iVar6] = cVar2 + (bVar14 & 0xf);
LAB_1404320ab:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_1404320df:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar13 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0x1c);
    local_38[iVar6] = cVar2 + (bVar13 & 0xf);
LAB_140432113:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_140432147:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar12 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0x14);
    local_38[iVar6] = cVar2 + (bVar12 & 0xf);
LAB_14043217b:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_1404321af:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar11 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar9 >> 0xc);
    local_38[iVar6] = cVar2 + (bVar11 & 0xf);
LAB_1404321e3:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_140432217:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
    bVar4 = (byte)(uVar9 >> 4);
LAB_140432249:
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    iVar6 = (int)uVar7;
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_140432274:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < ((byte)uVar9 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    uVar8 = param_2[1];
    bVar4 = (byte)(uVar8 >> 0x38);
    local_38[iVar6] = cVar2 + ((byte)uVar9 & 0xf);
LAB_1404322ac:
    bVar5 = bVar4 >> 4;
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < bVar4 >> 4) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x38);
    local_38[iVar6] = cVar2 + bVar5;
LAB_1404322e0:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar5 = (byte)(uVar8 >> 0x34);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_140432314:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x30);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
LAB_140432348:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar5 = (byte)(uVar8 >> 0x2c);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_14043237c:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x28);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
LAB_1404323b0:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar5 = (byte)(uVar8 >> 0x24);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_1404323e4:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x20);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
LAB_140432418:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar5 = (byte)(uVar8 >> 0x1c);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_14043244c:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x18);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
LAB_140432480:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar5 = (byte)(uVar8 >> 0x14);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_1404324b4:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 0x10);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
LAB_1404324e8:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar5 = (byte)(uVar8 >> 0xc);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
LAB_14043251c:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar5 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)(uVar8 >> 8);
    local_38[iVar6] = cVar2 + (bVar5 & 0xf);
LAB_140432550:
    iVar6 = (int)uVar7;
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    uVar7 = (ulonglong)(iVar6 + 1);
    local_38[iVar6] = cVar2 + (bVar4 & 0xf);
    bVar5 = (byte)uVar8 >> 4;
LAB_140432582:
    cVar2 = '0';
    if (9 < bVar5) {
      cVar2 = '7';
    }
    iVar6 = (int)uVar7;
    uVar7 = (ulonglong)(iVar6 + 1);
    bVar4 = (byte)uVar8;
    local_38[iVar6] = cVar2 + bVar5;
LAB_1404325ad:
    cVar2 = '0';
    if (9 < (bVar4 & 0xf)) {
      cVar2 = '7';
    }
    iVar6 = (int)uVar7 + 1;
    local_38[(int)uVar7] = cVar2 + (bVar4 & 0xf);
    if (iVar6 != 1) goto LAB_1404325ce;
  }
  local_38[1] = '0';
  iVar6 = 2;
LAB_1404325ce:
  local_40 = param_1;
  if (0x21 < (ulonglong)(longlong)iVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  local_38[iVar6] = '\0';
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar10 = -1;
  do {
    lVar1 = lVar10 + 1;
    lVar10 = lVar10 + 1;
  } while (local_38[lVar1] != '\0');
  FUN_14001ae90(param_1,local_38);
  return param_1;
}



/* 140432650  FUN_140432650  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 1 branches; text: "%*.*lf"; callers: 1, callees: 2 */

undefined8 *
FUN_140432650(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",param_3,param_4,param_2);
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



/* 1404326e0  FUN_1404326e0  size=193 */

/* [analysis] engine; 193 bytes, 43 instrs, 2 branches; text: "-%02i:%02i" "%02i:%02i"; callers: 4,
   callees: 2 */

undefined8 * FUN_1404326e0(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  
  pwVar2 = L"-%02i:%02i";
  if (0.0 <= param_2) {
    pwVar2 = L"%02i:%02i";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,(int)(ABS(param_2) / 60.0),
                (int)(ABS(param_2) - (double)(int)(ABS(param_2) / 60.0) * 60.0));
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



/* 1404327f0  FUN_1404327f0  size=166 */

/* [analysis] engine; 166 bytes, 38 instrs, 1 branches; text: "(%5.3f %5.3f %5.3f)"; callers: 17,
   callees: 2 */

undefined8 * FUN_1404327f0(undefined8 *param_1,float *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"(%5.3f %5.3f %5.3f)",
                (double)*param_2,(double)param_2[1],(double)param_2[2]);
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



/* 140432910  FUN_140432910  size=213 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 213 bytes, 54 instrs, 2 branches; callers: 0, callees: 4 */

longlong * FUN_140432910(longlong *param_1,longlong param_2)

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
  iVar1 = FUN_14003e160(param_2,0x2f,*(longlong *)(param_2 + 0x10) + -2);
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



/* 1404329f0  FUN_1404329f0  size=737 */

/* [analysis] engine; 737 bytes, 152 instrs, 31 branches; callers: 40, callees: 2 */

undefined8 * FUN_1404329f0(undefined8 *param_1,undefined8 param_2,double param_3)

{
  void *pvVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  
  uVar7 = SUB84(param_3,0);
  piVar2 = &DAT_140ebfa78;
  if (DAT_140ebfa70 != (int *)0x0) {
    piVar2 = DAT_140ebfa70;
  }
  if (*piVar2 == 0) {
    dVar8 = 0.05;
  }
  else {
    dVar8 = 0.015330056439247376;
  }
  if (3.2404552115154205e-10 < ABS(param_3) || ABS(param_3) == 3.2404552115154205e-10) {
    if (dVar8 < ABS(param_3)) {
      piVar2 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar2 = DAT_140ebfa70;
      }
      if (*piVar2 == 0) {
        uVar5 = 0;
        uVar6 = 0x408f4000;
        if (ABS(param_3) <= 1000.0 && ABS(param_3) != 1000.0) {
          lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          uVar4 = DAT_1407f1bc4;
          goto LAB_140432c78;
        }
        if (1000000.0 < ABS(param_3) || ABS(param_3) == 1000000.0) {
          uVar5 = 0;
          uVar6 = 0x41cdcd65;
          lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          if (ABS(param_3) <= 1000000000.0 && ABS(param_3) != 1000000000.0) {
            param_3 = param_3 / 1000000.0;
            uVar4 = DAT_1407f1bd4;
            goto LAB_140432c78;
          }
          uVar4 = DAT_1407f1bdc;
          goto LAB_140432c74;
        }
        uVar4 = DAT_1407f1bcc;
      }
      else {
        uVar5 = 0x3937808a;
        uVar6 = 0x4073299e;
        if (ABS(param_3) <= 306.6011287849475 && ABS(param_3) != 306.6011287849475) {
          param_3 = param_3 / 0.3066011287849475;
          lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          uVar4 = DAT_1407f1ba4;
          goto LAB_140432c78;
        }
        if (306601.1287849475 < ABS(param_3) || ABS(param_3) == 306601.1287849475) {
          uVar5 = 0xa8c8f252;
          uVar6 = 0x41b2465c;
          if (ABS(param_3) <= 306601128.7849475 && ABS(param_3) != 306601128.7849475) {
            param_3 = param_3 / 306601.1287849475;
            lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
            uVar4 = DAT_1407f1bb4;
            goto LAB_140432c78;
          }
          uVar4 = DAT_1407f1bbc;
        }
        else {
          uVar4 = DAT_1407f1bac;
        }
      }
      lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    }
    else {
      piVar2 = &DAT_140ebfba8;
      if (DAT_140ebfba0 != (int *)0x0) {
        piVar2 = DAT_140ebfba0;
      }
      uVar4 = DAT_1407f1b94;
      if (*piVar2 != 2) {
        param_3 = param_3 / 9.715603492817816e-09;
        lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
        goto LAB_140432c78;
      }
      uVar5 = 0xb2ff8f9d;
      uVar6 = 0x3ed455a5;
      lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      if (ABS(param_3) <= 4.84813681109536e-06 && ABS(param_3) != 4.84813681109536e-06) {
        param_3 = param_3 / 9.715603492817816e-09;
        goto LAB_140432c78;
      }
      uVar4 = DAT_1407f1b9c;
    }
  }
  else {
    piVar2 = &DAT_140ebfcd8;
    if (DAT_140ebfcd0 != (int *)0x0) {
      piVar2 = DAT_140ebfcd0;
    }
    if (*piVar2 != 4) {
      piVar2 = &DAT_140ebfcd8;
      if (DAT_140ebfcd0 != (int *)0x0) {
        piVar2 = DAT_140ebfcd0;
      }
      lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      if (*piVar2 == 5) {
        param_3 = (param_3 / 5.2155287047915523e-14) * 3600.0;
        uVar4 = DAT_1407f1b84;
      }
      else {
        param_3 = (param_3 / 6.001923244050964e-14) * 3600.0;
        uVar4 = DAT_1407f1b8c;
      }
      goto LAB_140432c78;
    }
    uVar5 = 0x85e5a205;
    uVar6 = 0x3d223e74;
    lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    if (ABS(param_3) <= 3.240779289444365e-14 && ABS(param_3) != 3.240779289444365e-14) {
      param_3 = param_3 / 3.240779289444365e-17;
      uVar4 = DAT_1407f1b54;
      goto LAB_140432c78;
    }
    uVar4 = DAT_1407f1b5c;
  }
LAB_140432c74:
  param_3 = param_3 / (double)CONCAT44(uVar6,uVar5);
LAB_140432c78:
  FUN_14002aa30(lVar3,uVar7,param_3,uVar4);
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



/* 140432ce0  FUN_140432ce0  size=1115 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1115 bytes, 243 instrs, 35 branches; api: FUN_14014aa00; callers: 15, callees:
   6 */

undefined8 * FUN_140432ce0(undefined8 *param_1,undefined8 param_2,double param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  piVar2 = &DAT_140ebfa78;
  if (DAT_140ebfa70 != (int *)0x0) {
    piVar2 = DAT_140ebfa70;
  }
  if (*piVar2 == 0) {
    dVar9 = 0.05;
  }
  else {
    dVar9 = 0.015330056439247376;
  }
  if (3.2404552115154205e-10 < ABS(param_3) || ABS(param_3) == 3.2404552115154205e-10) {
    if (ABS(param_3) <= dVar9) {
      piVar2 = &DAT_140ebfba8;
      if (DAT_140ebfba0 != (int *)0x0) {
        piVar2 = DAT_140ebfba0;
      }
      if (*piVar2 != 2) {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,param_2,
                      param_3 / 9.715603492817816e-09,DAT_1407f1bf4);
        lVar4 = *(longlong *)ThreadLocalStoragePointer;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        lVar5 = -1;
        do {
          lVar5 = lVar5 + 1;
        } while (*(short *)(lVar4 + 0x2a00 + lVar5 * 2) != 0);
        FUN_14001f2d0(param_1);
        return param_1;
      }
      uVar7 = 0xb2ff8f9d;
      uVar8 = 0x3ed455a5;
      lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      if (ABS(param_3) <= 4.84813681109536e-06 && ABS(param_3) != 4.84813681109536e-06) {
        param_3 = param_3 / 9.715603492817816e-09;
        uVar6 = DAT_1407f1bf4;
        goto LAB_140432e38;
      }
    }
    else {
      piVar2 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar2 = DAT_140ebfa70;
      }
      if (*piVar2 == 0) {
        uVar7 = 0;
        uVar8 = 0x408f4000;
        if (ABS(param_3) <= 1000.0 && ABS(param_3) != 1000.0) {
          lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          goto LAB_14043303a;
        }
        if (1000000.0 < ABS(param_3) || ABS(param_3) == 1000000.0) {
          uVar7 = 0;
          uVar8 = 0x41cdcd65;
          lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          if (ABS(param_3) <= 1000000000.0 && ABS(param_3) != 1000000000.0) {
            param_3 = param_3 / 1000000.0;
            goto LAB_14043303a;
          }
          goto LAB_140433036;
        }
      }
      else {
        uVar7 = 0x3937808a;
        uVar8 = 0x4073299e;
        if (ABS(param_3) <= 306.6011287849475 && ABS(param_3) != 306.6011287849475) {
          param_3 = param_3 / 0.3066011287849475;
          lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          goto LAB_14043303a;
        }
        if (306601.1287849475 < ABS(param_3) || ABS(param_3) == 306601.1287849475) {
          uVar7 = 0xa8c8f252;
          uVar8 = 0x41b2465c;
          if (ABS(param_3) <= 306601128.7849475 && ABS(param_3) != 306601128.7849475) {
            param_3 = param_3 / 306601.1287849475;
            lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
            goto LAB_14043303a;
          }
        }
      }
      lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    }
  }
  else {
    piVar2 = &DAT_140ebfcd8;
    if (DAT_140ebfcd0 != (int *)0x0) {
      piVar2 = DAT_140ebfcd0;
    }
    if (*piVar2 != 4) {
      piVar2 = &DAT_140ebfcd8;
      if (DAT_140ebfcd0 != (int *)0x0) {
        piVar2 = DAT_140ebfcd0;
      }
      if (*piVar2 == 5) {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,param_2,
                      (param_3 / 5.2155287047915523e-14) * 3600.0,DAT_1407f1be4);
        FUN_14001f3c0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        return param_1;
      }
      param_3 = (param_3 / 6.001923244050964e-14) * 3600.0;
      lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      uVar6 = DAT_1407f1bec;
LAB_140432e38:
      FUN_14002aa30(lVar4,param_2,param_3,uVar6);
      FUN_14001f3c0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x2a00);
      return param_1;
    }
    uVar7 = 0x85e5a205;
    uVar8 = 0x3d223e74;
    lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    if (ABS(param_3) <= 3.240779289444365e-14 && ABS(param_3) != 3.240779289444365e-14) {
      param_3 = param_3 / 3.240779289444365e-17;
      goto LAB_14043303a;
    }
  }
LAB_140433036:
  param_3 = param_3 / (double)CONCAT44(uVar8,uVar7);
LAB_14043303a:
  FUN_14002aa30(lVar4,param_2,param_3);
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
  FUN_14001f2d0(local_38);
  puVar3 = (undefined4 *)FUN_1400225a0(local_38,&DAT_1406b8ba0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar7 = puVar3[1];
  uVar8 = puVar3[2];
  uVar1 = puVar3[3];
  *(undefined4 *)param_1 = *puVar3;
  *(undefined4 *)((longlong)param_1 + 4) = uVar7;
  *(undefined4 *)(param_1 + 1) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
  uVar7 = puVar3[5];
  uVar8 = puVar3[6];
  uVar1 = puVar3[7];
  *(undefined4 *)(param_1 + 2) = puVar3[4];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar7;
  *(undefined4 *)(param_1 + 3) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar1;
  *(undefined8 *)(puVar3 + 4) = 0;
  *(undefined8 *)(puVar3 + 6) = 7;
  *(undefined2 *)puVar3 = 0;
  if (7 < (ulonglong)local_38[3]) {
    if ((0xfff < local_38[3] * 2 + 2U) &&
       (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 140433150  FUN_140433150  size=555 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 555 bytes, 126 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*g";
   callers: 2, callees: 7 */

undefined8 FUN_140433150(undefined8 param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (ABS(param_2) < 1.0) {
    if (param_2 <= 0.0) {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*g",1);
      lVar1 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      FUN_140428580(lVar1);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(lVar1 + lVar2 * 2) != 0);
      FUN_14001f2d0(local_38,lVar1);
      FUN_1400238b0(param_1,&DAT_1406bd508);
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*g",1);
      lVar1 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      FUN_140428580(lVar1);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(lVar1 + lVar2 * 2) != 0);
      FUN_14001f2d0(local_38,lVar1);
      FUN_1400238b0(param_1,&DAT_1406b8bd8);
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  else {
    FUN_14042ee20();
  }
  return param_1;
}



/* 140433390  FUN_140433390  size=134 */

/* [analysis] engine; 134 bytes, 31 instrs, 1 branches; text: "%1.5g"; callers: 40, callees: 2 */

undefined8 * FUN_140433390(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)param_2);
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



/* 140433420  FUN_140433420  size=277 */

/* [analysis] engine; 277 bytes, 58 instrs, 2 branches; text: "-%i%s%02i%s%02i.%02i%s"
   "%i%s%02i%s%02i.%02i%s"; callers: 26, callees: 2 */

undefined8 * FUN_140433420(undefined8 *param_1,double param_2)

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
  dVar7 = (ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar7;
  dVar7 = (dVar7 - (double)iVar5) * 60.0;
  iVar6 = (int)dVar7;
  if (0.0 <= param_2) {
    pwVar2 = L"%i%s%02i%s%02i.%02i%s";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a182,iVar5,
                &DAT_14067a18c,iVar6,(int)((dVar7 - (double)iVar6) * 100.0),&DAT_14067a196);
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



/* 140433540  FUN_140433540  size=50 */

/* [analysis] engine; 50 bytes, 12 instrs, 0 branches; text: "%4.2f %s"; callers: 15, callees: 1 */

undefined8 FUN_140433540(undefined8 param_1,undefined8 param_2)

{
  FUN_14042c150(param_1,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s",param_2);
  return param_1;
}



/* 140433580  FUN_140433580  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; text: "%4.2f %s"; callers: 3, callees: 1 */

undefined8 FUN_140433580(undefined8 param_1,undefined4 param_2)

{
  FUN_1404329f0(param_1,L"%4.2f %s",param_2);
  return param_1;
}



/* 1404335b0  FUN_1404335b0  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; text: "%4.2f %s"; callers: 0, callees: 1 */

undefined8 FUN_1404335b0(undefined8 param_1,undefined4 param_2)

{
  FUN_140432ce0(param_1,L"%4.2f %s",param_2);
  return param_1;
}



/* 1404335e0  FUN_1404335e0  size=148 */

/* [analysis] engine; 148 bytes, 33 instrs, 1 branches; text: "%1.5g"; callers: 10, callees: 3 */

undefined8 * FUN_1404335e0(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",param_2);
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



/* 140433680  FUN_140433680  size=73 */

/* [analysis] engine; 73 bytes, 23 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140433680(undefined8 *param_1,undefined8 param_2,undefined2 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1[2] != 0) {
    lVar2 = 0;
    do {
      puVar1 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar1 = (undefined8 *)*param_1;
      }
      if (*(short *)(lVar2 + (longlong)puVar1) == 0x5f) {
        puVar1 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar1 = (undefined8 *)*param_1;
        }
        *(undefined2 *)(lVar2 + (longlong)puVar1) = param_3;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 2;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
  }
  return;
}



/* 1404336d0  FUN_1404336d0  size=333 */

/* [analysis] engine; 333 bytes, 77 instrs, 8 branches; text: "-%1i%s%02i" "%1i%s%02i"; callers: 40,
   callees: 2 */

undefined8 * FUN_1404336d0(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  
  if (((param_2 <= 3.4028235e+38) && (-3.4028235e+38 <= param_2)) && (param_2 != 1e+38)) {
    pwVar2 = L"-%1i%s%02i";
    iVar3 = (int)(ABS(param_2) + 1e-05);
    if (0.0 <= param_2) {
      pwVar2 = L"%1i%s%02i";
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a1c8,
                  (int)(((ABS(param_2) + 1e-05) - (float)iVar3) * 100.0));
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



/* 140433880  FUN_140433880  size=90 */

/* [analysis] engine; 90 bytes, 20 instrs, 2 branches; callers: 107, callees: 2 */

void FUN_140433880(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (0.0 < DAT_1407f404c) {
    lVar1 = -1;
    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(param_2 + lVar1 * 2) != 0);
    FUN_14001f2d0(&local_28);
    FUN_1404351e0(&DAT_1407f4010,&local_28);
  }
  return;
}



/* 140433930  FUN_140433930  size=1262 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1262 bytes, 294 instrs, 24 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 1, callees: 6 */

undefined8 * FUN_140433930(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined1 auStackY_158 [32];
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined2 local_d8;
  undefined6 uStack_d6;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined8 local_a8;
  ulonglong uStack_a0;
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58 [3];
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_158;
  FUN_14042c150(local_38,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14042c150(local_58,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14042c150(&local_b8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  puVar5 = (ulonglong *)FUN_140023f10(&local_b8,0,&DAT_1406b8700,1);
  local_118 = *puVar5;
  uStack_110 = puVar5[1];
  local_108 = puVar5[2];
  uStack_100 = puVar5[3];
  puVar5[2] = 0;
  puVar5[3] = 7;
  *(undefined2 *)puVar5 = 0;
  plVar6 = (longlong *)FUN_1400225a0(&local_118,&DAT_140685a60,2);
  local_78 = *plVar6;
  lStack_70 = plVar6[1];
  local_68 = (undefined4)plVar6[2];
  uStack_64 = *(undefined4 *)((longlong)plVar6 + 0x14);
  uStack_60 = (undefined4)plVar6[3];
  uStack_5c = *(undefined4 *)((longlong)plVar6 + 0x1c);
  plVar6[2] = 0;
  plVar6[3] = 7;
  *(undefined2 *)plVar6 = 0;
  FUN_140023d30(&local_d8,local_68,&local_78,local_58);
  plVar6 = (longlong *)FUN_1400225a0(&local_d8,&DAT_140685a60,2);
  local_98 = *plVar6;
  lStack_90 = plVar6[1];
  local_88 = (undefined4)plVar6[2];
  uStack_84 = *(undefined4 *)((longlong)plVar6 + 0x14);
  uStack_80 = (undefined4)plVar6[3];
  uStack_7c = *(undefined4 *)((longlong)plVar6 + 0x1c);
  plVar6[2] = 0;
  plVar6[3] = 7;
  *(undefined2 *)plVar6 = 0;
  FUN_140023d30(&local_f8,local_88,&local_98);
  puVar7 = (undefined8 *)FUN_1400225a0(&local_f8,&DAT_14068d198);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = puVar7[1];
  *param_1 = *puVar7;
  param_1[1] = uVar4;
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
  if (7 < uStack_e0) {
    if (0xfff < uStack_e0 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_f6,local_f8) - *(longlong *)(CONCAT62(uStack_f6,local_f8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  uStack_e0 = 7;
  local_f8 = 0;
  if (7 < CONCAT44(uStack_7c,uStack_80)) {
    if (0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) {
      if (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_c0) {
    if (0xfff < uStack_c0 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_d6,local_d8) - *(longlong *)(CONCAT62(uStack_d6,local_d8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_c8 = 0;
  uStack_c0 = 7;
  local_d8 = 0;
  if (7 < CONCAT44(uStack_5c,uStack_60)) {
    if (0xfff < CONCAT44(uStack_5c,uStack_60) * 2 + 2) {
      if (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_100) {
    if (0xfff < uStack_100 * 2 + 2) {
      if (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_108 = 0;
  uStack_100 = 7;
  local_118 = local_118 & 0xffffffffffff0000;
  if (7 < uStack_a0) {
    if (0xfff < uStack_a0 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_a8 = 0;
  uStack_a0 = 7;
  local_b8 = 0;
  if (7 < local_40) {
    if (0xfff < local_40 * 2 + 2) {
      if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 140433e30  FUN_140433e30  size=159 */

/* [analysis] engine; 159 bytes, 52 instrs, 14 branches; callers: 2, callees: 0 */

void FUN_140433e30(ushort *param_1,undefined2 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  uVar1 = *param_1;
  if (uVar1 != 0) {
    lVar4 = 1;
    lVar3 = 0;
    do {
      uVar2 = param_1[lVar4];
      if (uVar2 == 0) {
        return;
      }
      if (2 < lVar3) {
        return;
      }
      if (9 < (ushort)(uVar1 - 0x30)) {
        if ((ushort)(uVar1 - 0x61) < 6) {
          uVar1 = (ushort)(byte)((char)uVar1 + 0xa9);
        }
        else if ((ushort)(uVar1 - 0x41) < 6) {
          uVar1 = (ushort)(byte)((char)uVar1 - 0x37);
        }
        else {
          uVar1 = 0;
        }
      }
      if (9 < (ushort)(uVar2 - 0x30)) {
        if ((ushort)(uVar2 - 0x61) < 6) {
          uVar2 = (ushort)(byte)((char)uVar2 + 0xa9);
        }
        else if ((ushort)(uVar2 - 0x41) < 6) {
          uVar2 = (ushort)(byte)((char)uVar2 - 0x37);
        }
        else {
          uVar2 = 0;
        }
      }
      *(byte *)((longlong)param_2 + lVar3) = (char)uVar1 << 4 | (byte)uVar2 & 0xf;
      lVar3 = lVar3 + 1;
      uVar1 = param_1[lVar4 + 1];
      lVar4 = lVar4 + 2;
    } while (uVar1 != 0);
  }
  return;
}



/* 140433ee0  FUN_140433ee0  size=54 */

/* [analysis] engine; 54 bytes, 17 instrs, 2 branches; callers: 1, callees: 1 */

bool FUN_140433ee0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_2 + 0x10) == 0) || (*(longlong *)(param_1 + 0x10) == 0)) {
    return false;
  }
  lVar1 = FUN_140056840(param_2,param_1,0);
  return lVar1 != -1;
}



/* 140433f20  FUN_140433f20  size=143 */

/* [analysis] engine; 143 bytes, 44 instrs, 8 branches; callers: 10, callees: 1 */

undefined8 * FUN_140433f20(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_14001a040();
  if (param_1[2] != 0) {
    lVar2 = 0;
    do {
      puVar1 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar1 = (undefined8 *)*param_1;
      }
      if (*(short *)(lVar2 + (longlong)puVar1) == 0x7c) {
        puVar1 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar1 = (undefined8 *)*param_1;
        }
        *(undefined2 *)(lVar2 + (longlong)puVar1) = 0x2f;
      }
      puVar1 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar1 = (undefined8 *)*param_1;
      }
      if (*(short *)(lVar2 + (longlong)puVar1) == 0x24) {
        puVar1 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar1 = (undefined8 *)*param_1;
        }
        *(undefined2 *)(lVar2 + (longlong)puVar1) = 0xf;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 2;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
  }
  return param_1;
}



/* 140433fc0  FUN_140433fc0  size=143 */

/* [analysis] engine; 143 bytes, 44 instrs, 8 branches; callers: 1, callees: 1 */

undefined8 * FUN_140433fc0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_14001a040();
  if (param_1[2] != 0) {
    lVar2 = 0;
    do {
      puVar1 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar1 = (undefined8 *)*param_1;
      }
      if (*(short *)(lVar2 + (longlong)puVar1) == 0x2f) {
        puVar1 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar1 = (undefined8 *)*param_1;
        }
        *(undefined2 *)(lVar2 + (longlong)puVar1) = 0x7c;
      }
      puVar1 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar1 = (undefined8 *)*param_1;
      }
      if (*(short *)(lVar2 + (longlong)puVar1) == 0xf) {
        puVar1 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar1 = (undefined8 *)*param_1;
        }
        *(undefined2 *)(lVar2 + (longlong)puVar1) = 0x24;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 2;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
  }
  return param_1;
}



/* 140434060  FUN_140434060  size=362 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 362 bytes, 102 instrs, 17 branches; api: FUN_14014aa00; callers: 3, callees: 5
    */

void FUN_140434060(undefined8 *param_1)

{
  short sVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar4 = 0;
  if (param_1[2] != 0) {
    lVar3 = 0;
    do {
      puVar2 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      sVar1 = *(short *)(lVar3 + (longlong)puVar2);
      if ((sVar1 != 0x20) && (((sVar1 - 9U & 0xfffa) != 0 || (sVar1 == 0xe)))) break;
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 2;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)param_1[2]);
  }
  if (-1 < *(int *)(param_1 + 2) + -1) {
    lVar3 = (longlong)(*(int *)(param_1 + 2) + -1);
    do {
      puVar2 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      sVar1 = *(short *)((longlong)puVar2 + lVar3 * 2);
    } while (((sVar1 == 0x20) || (((sVar1 - 9U & 0xfffa) == 0 && (sVar1 != 0xe)))) &&
            (lVar3 = lVar3 + -1, -1 < lVar3));
  }
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  if ((ulonglong)param_1[2] < (ulonglong)(longlong)iVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  puVar2 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  FUN_14001f2d0(local_30,(longlong)puVar2 + (longlong)iVar4 * 2);
  FUN_14001cba0(param_1,local_30);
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



/* 140434270  FUN_140434270  size=198 */

/* [analysis] engine; 198 bytes, 54 instrs, 5 branches; api: FUN_1400a3950; callers: 0, callees: 2
    */

undefined8 * FUN_140434270(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  puVar4 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  if (param_2[2] != 0) {
    lVar1 = (longlong)puVar4 + param_2[2] * 2;
    lVar2 = thunk_FUN_1400a3950(puVar4,lVar1,0x23);
    if ((lVar2 != lVar1) && (uVar3 = lVar2 - (longlong)puVar4 >> 1, uVar3 != 0xffffffffffffffff)) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if ((ulonglong)param_2[2] < uVar3) {
        uVar3 = param_2[2];
      }
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_14001f2d0(param_1,param_2,uVar3);
      return param_1;
    }
  }
  FUN_14001a040(param_1,param_2);
  return param_1;
}



/* 140434340  FUN_140434340  size=246 */

/* [analysis] engine; 246 bytes, 52 instrs, 2 branches; text: "-%i%s%02i%s%02i%s"
   "%i%s%02i%s%02i%s"; callers: 0, callees: 2 */

undefined8 * FUN_140434340(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  
  pwVar2 = L"-%i%s%02i%s%02i%s";
  iVar3 = (int)ABS(param_2);
  dVar6 = (ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar6;
  if (0.0 <= param_2) {
    pwVar2 = L"%i%s%02i%s%02i%s";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a182,iVar5,
                &DAT_14067a18c,(int)((dVar6 - (double)iVar5) * 60.0),&DAT_14067a196);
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



/* 140434440  FUN_140434440  size=210 */

/* [analysis] engine; 210 bytes, 46 instrs, 2 branches; text: "-%i:%02i:%02i" "%i:%02i:%02i";
   callers: 0, callees: 2 */

undefined8 * FUN_140434440(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  
  pwVar2 = L"-%i:%02i:%02i";
  iVar3 = (int)ABS(param_2);
  dVar6 = (ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar6;
  if (0.0 <= param_2) {
    pwVar2 = L"%i:%02i:%02i";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,iVar5,
                (int)((dVar6 - (double)iVar5) * 60.0));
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



/* 140434520  FUN_140434520  size=230 */

/* [analysis] engine; 230 bytes, 61 instrs, 7 branches; text: " %lf:%lf:%lf " " %lf:%lf "; callers:
   2, callees: 1 */

double FUN_140434520(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  double local_res8;
  double local_res10;
  double local_res18 [2];
  double *pdVar3;
  
  local_res8 = 0.0;
  local_res10 = 0.0;
  local_res18[0] = 0.0;
  if ((ulonglong)param_1[3] < 8) {
    puVar2 = param_1;
  }
  else {
    puVar2 = (undefined8 *)*param_1;
  }
  pdVar3 = local_res18;
  iVar1 = FUN_14002a070(puVar2,L" %lf:%lf:%lf ",&local_res8,&local_res10,pdVar3);
  if (iVar1 != 3) {
    puVar2 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar2 = (undefined8 *)*param_1;
    }
    iVar1 = FUN_14002a070(puVar2,L" %lf:%lf ",&local_res8,&local_res10,pdVar3);
    if (iVar1 != 2) {
      if (7 < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      iVar1 = FUN_14002a070(param_1,L" %lf",&local_res8);
      if (iVar1 != 1) {
        return -9.999999680285692e+37;
      }
    }
  }
  return local_res10 / 60.0 + local_res8 + local_res18[0] / 3600.0;
}



/* 140434610  FUN_140434610  size=257 */

/* [analysis] engine; 257 bytes, 54 instrs, 2 branches; text: "-%i%s%02i%s%02i%s"
   "%i%s%02i%s%02i%s"; callers: 0, callees: 2 */

undefined8 * FUN_140434610(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  
  pwVar2 = L"-%i%s%02i%s%02i%s";
  iVar3 = (int)ABS(param_2);
  dVar6 = ABS(ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar6;
  if (0.0 <= param_2) {
    pwVar2 = L"%i%s%02i%s%02i%s";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a1be,iVar5,
                &DAT_14067a1c8,(int)((dVar6 - (double)iVar5) * 60.0),&DAT_14067a1d2);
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



/* 140434720  FUN_140434720  size=225 */

/* [analysis] engine; 225 bytes, 48 instrs, 2 branches; text: "-%i:%02i:%02i" "%i:%02i:%02i";
   callers: 0, callees: 2 */

undefined8 * FUN_140434720(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  
  pwVar2 = L"-%i:%02i:%02i";
  iVar3 = (int)ABS(param_2);
  dVar6 = ABS(ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar6;
  if (0.0 <= param_2) {
    pwVar2 = L"%i:%02i:%02i";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,iVar5,
                (int)((dVar6 - (double)iVar5) * 60.0));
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



/* 140434810  FUN_140434810  size=180 */

/* [analysis] engine; 180 bytes, 52 instrs, 6 branches; callers: 3, callees: 2 */

undefined8 * FUN_140434810(undefined8 *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  int iVar5;
  
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(char **)param_2;
  }
  iVar5 = 0;
  cVar1 = *param_2;
  pcVar4 = param_2;
  while ((cVar1 != '\0' && (cVar1 != '/'))) {
    iVar5 = iVar5 + 1;
    pcVar4[(0x200 - (longlong)param_2) + *(longlong *)ThreadLocalStoragePointer] = cVar1;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  if (0x27ff < (ulonglong)(longlong)iVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined1 *)((longlong)iVar5 + lVar2 + 0x200) = 0;
  lVar3 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(lVar2 + 0x200 + lVar3) != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1404348d0  FUN_1404348d0  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 * FUN_1404348d0(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_1406bd46c,param_2);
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



/* 140434960  FUN_140434960  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 1 branches; callers: 9, callees: 2 */

undefined8 * FUN_140434960(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,param_2);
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



/* 1404349f0  FUN_1404349f0  size=86 */

/* [analysis] engine; 86 bytes, 21 instrs, 1 branches; text: "false"; callers: 1, callees: 0 */

undefined8 * FUN_1404349f0(undefined8 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0xf;
  if (param_2 == '\0') {
    param_1[2] = 5;
    *(undefined4 *)param_1 = 0x736c6166;
    *(undefined1 *)((longlong)param_1 + 4) = 0x65;
    *(undefined1 *)((longlong)param_1 + 5) = 0;
    return param_1;
  }
  param_1[2] = 4;
  *(undefined4 *)param_1 = 0x65757274;
  *(undefined1 *)((longlong)param_1 + 4) = 0;
  return param_1;
}



/* 140434a50  FUN_140434a50  size=144 */

/* [analysis] engine; 144 bytes, 33 instrs, 1 branches; text: "(%1.9lg %1.9lg %1.9lg)"; callers: 2,
   callees: 2 */

undefined8 * FUN_140434a50(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"(%1.9lg %1.9lg %1.9lg)",
                *param_2,*(undefined4 *)(param_2 + 1),*(undefined4 *)(param_2 + 2));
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



/* 140434af0  FUN_140434af0  size=144 */

/* [analysis] engine; 144 bytes, 33 instrs, 1 branches; text: "(%f %f %f)"; callers: 2, callees: 2
    */

undefined8 * FUN_140434af0(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"(%f %f %f)",*param_2,
                *(undefined4 *)(param_2 + 1),*(undefined4 *)(param_2 + 2));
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



/* 140434b90  FUN_140434b90  size=681 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 681 bytes, 173 instrs, 20 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void FUN_140434b90(undefined8 *param_1)

{
  longlong lVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  undefined1 auStackY_88 [32];
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (param_1[2] != 0) {
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 7;
    local_50 = (undefined8 *)0x0;
    FUN_140022c20();
    iVar10 = 0;
    uVar8 = uStack_38;
    puVar5 = local_50;
    if (param_1[2] != 0) {
      lVar11 = 0;
      uVar7 = uStack_38;
      puVar9 = local_50;
      do {
        uVar3 = local_40;
        puVar4 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar4 = (undefined8 *)*param_1;
        }
        uVar8 = uVar7;
        puVar5 = puVar9;
        if (*(short *)(lVar11 + (longlong)puVar4) != 0xd) {
          puVar5 = param_1;
          if (7 < (ulonglong)param_1[3]) {
            puVar5 = (undefined8 *)*param_1;
          }
          uVar2 = *(undefined2 *)(lVar11 + (longlong)puVar5);
          if (local_40 < uVar7) {
            puVar5 = &local_50;
            if (7 < uVar7) {
              puVar5 = puVar9;
            }
            lVar1 = local_40 * 2;
            local_40 = local_40 + 1;
            *(undefined2 *)((longlong)puVar5 + lVar1) = uVar2;
            *(undefined2 *)((longlong)puVar5 + uVar3 * 2 + 2) = 0;
            uVar8 = uStack_38;
            puVar5 = local_50;
          }
          else {
            if (local_40 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ac60();
            }
            uVar8 = local_40 + 1 | 7;
            if (uVar8 < 0x7fffffffffffffff) {
              if (0x7ffffffffffffffe - (uVar7 >> 1) < uVar7) {
                uVar8 = 0x7ffffffffffffffe;
                uVar6 = 0x7fffffffffffffff;
              }
              else {
                uVar6 = uVar7 + (uVar7 >> 1);
                if (uVar8 < uVar6) {
                  uVar8 = uVar6;
                }
                uVar6 = uVar8 + 1;
                if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
                  FUN_14001ae00();
                }
              }
            }
            else {
              uVar8 = 0x7ffffffffffffffe;
              uVar6 = 0x7fffffffffffffff;
            }
            puVar5 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
            local_40 = uVar3 + 1;
            lVar1 = uVar3 * 2;
            uStack_38 = uVar8;
            if (uVar7 < 8) {
              FUN_1405f3b80(puVar5,&local_50,lVar1);
              *(undefined2 *)(lVar1 + (longlong)puVar5) = uVar2;
              *(undefined2 *)(lVar1 + 2 + (longlong)puVar5) = 0;
            }
            else {
              FUN_1405f3b80(puVar5,puVar9,lVar1);
              *(undefined2 *)(lVar1 + (longlong)puVar5) = uVar2;
              *(undefined2 *)(lVar1 + 2 + (longlong)puVar5) = 0;
              FUN_14001b830(&local_50,puVar9,uVar7);
            }
            local_50 = puVar5;
          }
        }
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 2;
        uVar7 = uVar8;
        puVar9 = puVar5;
      } while ((ulonglong)(longlong)iVar10 < (ulonglong)param_1[2]);
    }
    if (param_1 != &local_50) {
      puVar5 = (undefined8 *)*param_1;
      uVar8 = param_1[3];
      *(undefined4 *)param_1 = (undefined4)local_50;
      *(undefined4 *)((longlong)param_1 + 4) = local_50._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_48;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_48._4_4_;
      param_1[2] = local_40;
      param_1[3] = uStack_38;
    }
    if (7 < uVar8) {
      puVar9 = puVar5;
      if (0xfff < uVar8 * 2 + 2) {
        puVar9 = (undefined8 *)puVar5[-1];
        if (0x1f < (ulonglong)((longlong)puVar5 + (-8 - (longlong)puVar9))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(puVar9);
    }
  }
  return;
}



/* 140434ea0  FUN_140434ea0  size=354 */

/* [analysis] engine; 354 bytes, 114 instrs, 13 branches; api: FUN_1400a3950; callers: 1, callees: 3
    */

undefined8 FUN_140434ea0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int iVar6;
  
  if (param_2 != param_1) {
    puVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    FUN_140018ff0(param_2,puVar4,param_1[2]);
  }
  lVar1 = param_1[2];
  if (lVar1 == 0) {
    return 0;
  }
  puVar4 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  if (lVar1 != 0) {
    lVar1 = (longlong)puVar4 + lVar1 * 2;
    lVar3 = thunk_FUN_1400a3950(puVar4,lVar1,0x2f);
    if (lVar3 != lVar1) {
      iVar6 = (int)(lVar3 - (longlong)puVar4 >> 1);
      goto LAB_140434f4d;
    }
  }
  iVar6 = -1;
LAB_140434f4d:
  if (iVar6 == -1) {
    param_1[2] = 0;
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined2 *)param_1 = 0;
    return 1;
  }
  if (iVar6 == 0) {
    param_2[2] = 0;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    *(undefined2 *)param_2 = 0;
  }
  else {
    FUN_140029a10(param_2,(longlong)iVar6,param_2[2] + -1);
  }
  uVar2 = param_1[2];
  uVar5 = (longlong)(iVar6 + 1);
  if (uVar2 < (ulonglong)(longlong)(iVar6 + 1)) {
    uVar5 = uVar2;
  }
  puVar4 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  FUN_1405f3b80(puVar4,(undefined2 *)((longlong)puVar4 + uVar5 * 2),(uVar2 - uVar5) * 2 + 2);
  param_1[2] = uVar2 - uVar5;
  return 1;
}



/* 140435010  FUN_140435010  size=161 */

/* [analysis] engine; 161 bytes, 54 instrs, 13 branches; callers: 2, callees: 1 */

ulonglong FUN_140435010(longlong param_1,undefined8 *param_2)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined8 *puVar2;
  uint7 uVar3;
  longlong lVar4;
  
  if ((param_2[2] == 0) || (*(longlong *)(param_1 + 0x10) == 0)) goto LAB_1404350a4;
  in_RAX = FUN_140056840(param_2,param_1);
  if (in_RAX == 0xffffffffffffffff) goto LAB_1404350a4;
  puVar2 = (undefined8 *)0x0;
  if (in_RAX == 0) {
LAB_140435067:
    bVar1 = true;
  }
  else {
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    if (*(short *)((longlong)puVar2 + in_RAX * 2 + -2) == 0x2f) goto LAB_140435067;
    bVar1 = false;
  }
  lVar4 = *(longlong *)(param_1 + 0x10) + in_RAX;
  uVar3 = (uint7)((ulonglong)puVar2 >> 8);
  if (lVar4 == param_2[2]) {
LAB_14043508c:
    in_RAX = CONCAT71(uVar3,1);
  }
  else {
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if (*(short *)((longlong)param_2 + lVar4 * 2) == 0x2f) goto LAB_14043508c;
    in_RAX = (ulonglong)uVar3 << 8;
  }
  if ((bVar1) && ((char)in_RAX != '\0')) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
LAB_1404350a4:
  return in_RAX & 0xffffffffffffff00;
}



/* 1404350c0  FUN_1404350c0  size=281 */

/* [analysis] engine; 281 bytes, 84 instrs, 11 branches; api: FUN_1400a3950; callers: 18, callees: 3
    */

undefined8 FUN_1404350c0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int iVar6;
  
  if (param_2 != param_1) {
    puVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    FUN_140018ff0(param_2,puVar4,param_1[2]);
  }
  lVar1 = param_1[2];
  if (lVar1 == 0) {
    return 0;
  }
  puVar4 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  if (lVar1 != 0) {
    lVar1 = (longlong)puVar4 + lVar1 * 2;
    lVar3 = thunk_FUN_1400a3950(puVar4,lVar1,0x2f);
    if (lVar3 != lVar1) {
      iVar6 = (int)(lVar3 - (longlong)puVar4 >> 1);
      goto LAB_140435157;
    }
  }
  iVar6 = -1;
LAB_140435157:
  if (iVar6 == -1) {
    param_1[2] = 0;
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined2 *)param_1 = 0;
  }
  else {
    FUN_140029a10(param_2,(longlong)iVar6,param_2[2] + -1);
    uVar2 = param_1[2];
    uVar5 = (longlong)(iVar6 + 1);
    if (uVar2 < (ulonglong)(longlong)(iVar6 + 1)) {
      uVar5 = uVar2;
    }
    puVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    FUN_1405f3b80(puVar4,(longlong)puVar4 + uVar5 * 2,(uVar2 - uVar5) * 2 + 2);
    param_1[2] = uVar2 - uVar5;
  }
  return 1;
}



/* 1404351e0  FUN_1404351e0  size=126 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 126 bytes, 33 instrs, 3 branches; callers: 33, callees: 3 */

void FUN_1404351e0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_38 [32];
  undefined8 *local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_38;
  local_18 = param_2;
  if (0.0 < *(float *)(param_1 + 0x3c)) {
    *(undefined1 *)(param_1 + 0x50) = 1;
    if ((undefined8 *)(param_1 + 0x10) != param_2) {
      puVar1 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar1 = (undefined8 *)*param_2;
      }
      FUN_140018ff0((undefined8 *)(param_1 + 0x10),puVar1,param_2[2]);
    }
    *(float *)(param_1 + 8) = (float)DAT_1408550c0;
  }
  FUN_14001b890(param_2);
  return;
}



/* 140435270  FUN_140435270  size=145 */

/* [analysis] engine; 145 bytes, 32 instrs, 1 branches; text: "%*.*f"; callers: 12, callees: 2 */

undefined8 * FUN_140435270(undefined8 *param_1,float param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",param_3,param_4,
                (double)param_2);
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



/* 140435310  FUN_140435310  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 1 branches; callers: 76, callees: 2 */

undefined8 * FUN_140435310(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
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



/* 1404353a0  FUN_1404353a0  size=131 */

/* [analysis] engine; 131 bytes, 30 instrs, 1 branches; text: "%0*d"; callers: 6, callees: 2 */

undefined8 * FUN_1404353a0(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%0*d",2,param_2);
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



/* 140435430  FUN_140435430  size=218 */

/* [analysis] engine; 218 bytes, 57 instrs, 6 branches; callers: 60, callees: 2 */

undefined8 * FUN_140435430(undefined8 *param_1,short *param_2,short param_3)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(short **)param_2;
  }
  sVar1 = *param_2;
  iVar4 = 0;
  if (sVar1 != 0) {
    lVar2 = 0;
    do {
      if (sVar1 == param_3) break;
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 1;
      *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2) = sVar1;
      lVar2 = lVar2 + 2;
      sVar1 = *param_2;
    } while (sVar1 != 0);
  }
  if (0x4fff < (ulonglong)((longlong)iVar4 * 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar2 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined2 *)(lVar2 + 0x2a00 + (longlong)iVar4 * 2) = 0;
  lVar3 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(lVar2 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140435520  FUN_140435520  size=84 */

/* [analysis] engine; 84 bytes, 23 instrs, 3 branches; callers: 34, callees: 1 */

void FUN_140435520(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2[2] != 0) {
    if (*(longlong *)(param_1 + 0x10) != 0) {
      FUN_14001a5f0(param_1,&DAT_14067e34c,1);
    }
    puVar1 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14001a5f0(param_1,param_2,*puVar1);
  }
  return;
}



/* 140435580  FUN_140435580  size=220 */

/* [analysis] engine; 220 bytes, 63 instrs, 8 branches; callers: 4, callees: 4 */

undefined8 FUN_140435580(undefined8 *param_1,undefined8 *param_2,undefined1 param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  puVar1 = param_1 + 2;
  if (param_2 != param_1) {
    puVar6 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    FUN_140019160(param_2,puVar6,*puVar1);
  }
  if (*puVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_140022e20(param_1,param_3,0);
    if (iVar3 == -1) {
      *puVar1 = 0;
      if (0xf < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      *(undefined1 *)param_1 = 0;
    }
    else {
      FUN_140030f10(param_2,(longlong)iVar3,param_2[2] + -1);
      uVar2 = *puVar1;
      uVar5 = (longlong)(iVar3 + 1);
      if (uVar2 < (ulonglong)(longlong)(iVar3 + 1)) {
        uVar5 = uVar2;
      }
      if (0xf < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      FUN_1405f3b80(param_1,(undefined1 *)(uVar5 + (longlong)param_1),(uVar2 - uVar5) + 1);
      *puVar1 = uVar2 - uVar5;
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* 140435670  FUN_140435670  size=1041 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1041 bytes, 274 instrs, 36 branches; api: FUN_1400a3b40, FUN_14014aa00;
   callers: 9, callees: 8 */

void FUN_140435670(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStackY_c8 [32];
  ulonglong local_98;
  undefined8 ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if ((param_1[2] == 0) || (param_2[2] == 0)) {
    return;
  }
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = 0;
  FUN_14001cc50(&local_60);
  uVar11 = 0;
  local_98 = 0x7fffffffffffffff;
  do {
    uVar9 = param_2[2];
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    uVar10 = param_1[2];
    plVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      plVar5 = (longlong *)*param_1;
    }
    if ((uVar10 < uVar9) || (uVar10 - uVar9 < uVar11)) {
LAB_140435767:
      uVar9 = 0xffffffffffffffff;
    }
    else if (uVar9 == 0) {
      uVar9 = uVar11;
    }
    else {
      lVar3 = thunk_FUN_1400a3b40((longlong)plVar5 + uVar11,uVar10 + (longlong)plVar5,puVar6);
      if (lVar3 == uVar10 + (longlong)plVar5) goto LAB_140435767;
      uVar9 = lVar3 - (longlong)plVar5;
    }
    uVar10 = param_1[2];
    local_80 = (undefined8 ****)0x0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    if (uVar9 == 0xffffffffffffffff) {
      if (uVar10 < uVar11) {
LAB_140435a60:
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar9 = 0xffffffffffffffff;
      if (uVar10 - uVar11 != 0xffffffffffffffff) {
        uVar9 = uVar10 - uVar11;
      }
      plVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        plVar5 = (longlong *)*param_1;
      }
      if (0x7fffffffffffffff < uVar9) {
LAB_140435a66:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar9 < 0x10) {
        uStack_68 = 0xf;
        local_70 = uVar9;
        FUN_1405f3b80(&local_80,uVar11 + (longlong)plVar5,uVar9);
        *(undefined1 *)((longlong)&local_80 + uVar9) = 0;
        ppppuVar4 = local_80;
        local_98 = uStack_68;
      }
      else {
        uVar10 = uVar9 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
          local_98 = uVar10;
        }
        ppppuVar4 = (undefined8 ****)FUN_14001ae20(local_98 + 1);
        uStack_68 = local_98;
        local_80 = ppppuVar4;
        local_70 = uVar9;
        FUN_1405f3b80(ppppuVar4,uVar11 + (longlong)plVar5,uVar9);
        *(undefined1 *)(uVar9 + (longlong)ppppuVar4) = 0;
      }
      ppppuVar7 = &local_80;
      if (0xf < local_98) {
        ppppuVar7 = ppppuVar4;
      }
      FUN_14001a5f0(&local_60,ppppuVar7);
      if (0xf < uStack_68) {
        if ((0xfff < uStack_68 + 1) &&
           (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_140435a6c:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (param_1 != &local_60) {
        lVar3 = *param_1;
        lVar1 = param_1[1];
        lVar2 = param_1[2];
        uVar11 = param_1[3];
        *(undefined4 *)param_1 = (undefined4)local_60;
        *(undefined4 *)((longlong)param_1 + 4) = local_60._4_4_;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_58;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_58._4_4_;
        param_1[2] = local_50;
        param_1[3] = uStack_48;
        local_60 = lVar3;
        uStack_58 = lVar1;
        local_50 = lVar2;
        uStack_48 = uVar11;
      }
      if (uStack_48 < 0x10) {
        return;
      }
      if ((0xfff < uStack_48 + 1) && (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
      return;
    }
    if (uVar10 < uVar11) goto LAB_140435a60;
    uVar8 = uVar9 - uVar11;
    if (uVar10 - uVar11 < uVar9 - uVar11) {
      uVar8 = uVar10 - uVar11;
    }
    plVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      plVar5 = (longlong *)*param_1;
    }
    if (0x7fffffffffffffff < uVar8) goto LAB_140435a66;
    if (uVar8 < 0x10) {
      uStack_68 = 0xf;
      local_70 = uVar8;
      FUN_1405f3b80(&local_80,(longlong)plVar5 + uVar11,uVar8);
      *(undefined1 *)((longlong)&local_80 + uVar8) = 0;
      uVar10 = uStack_68;
      ppppuVar4 = local_80;
    }
    else {
      uVar10 = uVar8 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
      local_80 = ppppuVar4;
      local_70 = uVar8;
      uStack_68 = uVar10;
      FUN_1405f3b80(ppppuVar4,(longlong)plVar5 + uVar11,uVar8);
      *(undefined1 *)(uVar8 + (longlong)ppppuVar4) = 0;
    }
    ppppuVar7 = &local_80;
    if (0xf < uVar10) {
      ppppuVar7 = ppppuVar4;
    }
    FUN_14001a5f0(&local_60,ppppuVar7);
    if (0xf < uStack_68) {
      if ((0xfff < uStack_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))))
      goto LAB_140435a6c;
      thunk_FUN_14014aa00();
    }
    puVar6 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar6 = (undefined8 *)*param_3;
    }
    FUN_14001a5f0(&local_60,puVar6,param_3[2]);
    uVar11 = param_2[2] + uVar9;
  } while( true );
}



/* 140435ab0  FUN_140435ab0  size=134 */

/* [analysis] engine; 134 bytes, 31 instrs, 1 branches; text: "%1.9lg"; callers: 36, callees: 2 */

undefined8 * FUN_140435ab0(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.9lg",param_2);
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



/* 140435b40  FUN_140435b40  size=787 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 787 bytes, 206 instrs, 31 branches; api: FUN_1400a3d30, FUN_14014aa00;
   callers: 5, callees: 7 */

ulonglong * FUN_140435b40(ulonglong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 ****ppppuVar8;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if ((*(longlong *)(param_2 + 0x10) == 0) || (param_3[2] == 0)) {
    FUN_14001a040(param_1,param_2);
  }
  else {
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 7;
    local_78 = 0;
    FUN_140022c20(&local_78);
    FUN_14001a040(&local_58,param_2);
    uStack_90 = 0;
    local_88 = 0;
    local_80 = 7;
    local_98 = (undefined8 ****)0x0;
    cVar4 = FUN_1404350c0(&local_58,&local_98);
    while (cVar4 != '\0') {
      uVar1 = param_3[2];
      if ((uVar1 == 0) || (local_88 == 0)) {
LAB_140435c9d:
        if (local_68 != 0) {
          FUN_140024eb0(&local_78,0x2f);
        }
        ppppuVar8 = &local_98;
        if (7 < local_80) {
          ppppuVar8 = local_98;
        }
        FUN_1400225a0(&local_78,ppppuVar8);
      }
      else {
        ppppuVar8 = &local_98;
        if (7 < local_80) {
          ppppuVar8 = local_98;
        }
        puVar6 = param_3;
        if (7 < (ulonglong)param_3[3]) {
          puVar6 = (undefined8 *)*param_3;
        }
        if (((uVar1 < local_88) ||
            (lVar7 = (longlong)puVar6 + uVar1 * 2,
            lVar5 = thunk_FUN_1400a3d30(puVar6,lVar7,ppppuVar8), lVar5 == lVar7)) ||
           (lVar7 = lVar5 - (longlong)puVar6 >> 1, lVar7 == -1)) goto LAB_140435c9d;
        if (lVar7 == 0) {
LAB_140435c6b:
          bVar2 = true;
        }
        else {
          puVar6 = param_3;
          if (7 < (ulonglong)param_3[3]) {
            puVar6 = (undefined8 *)*param_3;
          }
          if (*(short *)((longlong)puVar6 + lVar7 * 2 + -2) == 0x2f) goto LAB_140435c6b;
          bVar2 = false;
        }
        if (local_88 + lVar7 == param_3[2]) {
LAB_140435c93:
          bVar3 = true;
        }
        else {
          puVar6 = param_3;
          if (7 < (ulonglong)param_3[3]) {
            puVar6 = (undefined8 *)*param_3;
          }
          if (*(short *)((longlong)puVar6 + (local_88 + lVar7) * 2) == 0x2f) goto LAB_140435c93;
          bVar3 = false;
        }
        if ((!bVar2) || (!bVar3)) goto LAB_140435c9d;
      }
      cVar4 = FUN_1404350c0(&local_58,&local_98);
    }
    *param_1 = local_78;
    param_1[1] = uStack_70;
    local_68._4_4_ = (undefined4)((ulonglong)local_68 >> 0x20);
    uStack_60._4_4_ = (undefined4)(uStack_60 >> 0x20);
    *(undefined4 *)(param_1 + 2) = (undefined4)local_68;
    *(undefined4 *)((longlong)param_1 + 0x14) = local_68._4_4_;
    *(undefined4 *)(param_1 + 3) = (undefined4)uStack_60;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_60._4_4_;
    local_68 = 0;
    uStack_60 = 7;
    local_78 = local_78 & 0xffffffffffff0000;
    if (7 < local_80) {
      if ((0xfff < local_80 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88 = 0;
    local_80 = 7;
    local_98 = (undefined8 ****)((ulonglong)local_98 & 0xffffffffffff0000);
    if (7 < uStack_40) {
      if ((0xfff < uStack_40 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_56,local_58) - *(longlong *)(CONCAT62(uStack_56,local_58) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = 0;
    if (7 < uStack_60) {
      if ((0xfff < uStack_60 * 2 + 2) && (0x1f < (local_78 - *(longlong *)(local_78 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 140435e60  FUN_140435e60  size=1023 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1023 bytes, 265 instrs, 39 branches; api: FUN_1400a3d30, FUN_14014aa00;
   callers: 5, callees: 9 */

undefined8 * FUN_140435e60(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  ulonglong uVar9;
  undefined8 *******pppppppuVar10;
  ulonglong uVar11;
  undefined1 auStackY_108 [32];
  undefined8 *******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined2 local_88;
  undefined6 uStack_86;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (param_2[2] == 0) {
    param_2 = param_3;
  }
  else if (param_3[2] != 0) {
    FUN_14001a040(&local_88);
    FUN_14001a040(&local_68,param_3);
    uStack_c0 = 0;
    local_b8 = 0;
    local_b0 = 7;
    local_c8 = (undefined8 *******)0x0;
    do {
      cVar5 = FUN_1404350c0(&local_68,&local_c8);
      if (cVar5 == '\0') {
        *param_1 = CONCAT62(uStack_86,local_88);
        param_1[1] = uStack_80;
        *(undefined4 *)(param_1 + 2) = (undefined4)local_78;
        *(undefined4 *)((longlong)param_1 + 0x14) = local_78._4_4_;
        *(undefined4 *)(param_1 + 3) = (undefined4)uStack_70;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_70._4_4_;
        local_78 = 0;
        uStack_70 = 7;
        local_88 = 0;
        if (7 < local_b0) {
          if ((0xfff < local_b0 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_b8 = 0;
        local_b0 = 7;
        local_c8 = (undefined8 *******)((ulonglong)local_c8 & 0xffffffffffff0000);
        if (7 < uStack_50) {
          if ((0xfff < uStack_50 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_66,local_68) -
                     *(longlong *)(CONCAT62(uStack_66,local_68) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_58 = 0;
        uStack_50 = 7;
        local_68 = 0;
        if (uStack_70 < 8) {
          return param_1;
        }
        if ((0xfff < uStack_70 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_86,local_88) - *(longlong *)(CONCAT62(uStack_86,local_88) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        return param_1;
      }
      uVar2 = param_2[2];
      if ((uVar2 == 0) || (local_b8 == 0)) goto LAB_140435fcf;
      puVar7 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar7 = (undefined8 *)*param_2;
      }
      if (((uVar2 < local_b8) ||
          (lVar6 = thunk_FUN_1400a3d30(puVar7), lVar6 == (longlong)puVar7 + uVar2 * 2)) ||
         (lVar6 = lVar6 - (longlong)puVar7 >> 1, lVar6 == -1)) goto LAB_140435fcf;
      if (lVar6 == 0) {
LAB_140435f83:
        bVar3 = true;
      }
      else {
        puVar7 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar7 = (undefined8 *)*param_2;
        }
        if (*(short *)((longlong)puVar7 + lVar6 * 2 + -2) == 0x2f) goto LAB_140435f83;
        bVar3 = false;
      }
      if (local_b8 + lVar6 == param_2[2]) {
LAB_140435fab:
        bVar4 = true;
      }
      else {
        puVar7 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar7 = (undefined8 *)*param_2;
        }
        if (*(short *)((longlong)puVar7 + (local_b8 + lVar6) * 2) == 0x2f) goto LAB_140435fab;
        bVar4 = false;
      }
      if ((!bVar3) || (!bVar4)) {
LAB_140435fcf:
        uVar2 = local_b8;
        if (local_b8 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        pppppppuVar10 = &local_c8;
        if (7 < local_b0) {
          pppppppuVar10 = local_c8;
        }
        local_a8 = (undefined8 *******)0x0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 0;
        uVar1 = local_b8 + 1;
        uVar11 = 7;
        pppppppuVar8 = &local_a8;
        if (7 < uVar1) {
          uVar11 = uVar1 | 7;
          if (uVar11 < 0x7fffffffffffffff) {
            if (uVar11 < 10) {
              uVar11 = 10;
            }
            uVar9 = uVar11 + 1;
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar11 = 0x7ffffffffffffffe;
            uVar9 = 0x7fffffffffffffff;
          }
          pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar9 * 2);
          local_a8 = pppppppuVar8;
        }
        local_98 = uVar1;
        uStack_90 = uVar11;
        *(undefined2 *)pppppppuVar8 = 0x2f;
        FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar8 + 2),pppppppuVar10,uVar2 * 2);
        *(undefined2 *)((longlong)pppppppuVar8 + uVar1 * 2) = 0;
        pppppppuVar10 = &local_a8;
        if (7 < uStack_90) {
          pppppppuVar10 = local_a8;
        }
        FUN_1400225a0(&local_88,pppppppuVar10);
        if (7 < uStack_90) {
          if ((0xfff < uStack_90 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    } while( true );
  }
  FUN_14001a040(param_1,param_2);
  return param_1;
}



/* 140436270  FUN_140436270  size=144 */

/* [analysis] engine; 144 bytes, 33 instrs, 1 branches; text: "%1.3g"; callers: 298, callees: 2 */

undefined8 * FUN_140436270(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.3g",(double)param_2);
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



/* 140436330  FUN_140436330  size=4860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4860 bytes, 1073 instrs, 144 branches; api: FUN_14014aa00; callers: 6,
   callees: 22 */

void FUN_140436330(longlong param_1)

{
  ulonglong uVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  undefined8 *******pppppppuVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined4 uVar24;
  longlong lVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  longlong lVar29;
  ulonglong uVar30;
  undefined1 auStackY_118 [32];
  undefined8 *******local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 *******local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_118;
  uVar24 = 0;
  if (*(char *)(param_1 + 0x7a8) != '\0') {
    return;
  }
  piVar17 = (int *)(param_1 + 0x173e8);
  *(undefined8 *)piVar17 = *(undefined8 *)(param_1 + 0x5d0);
  *(undefined8 *)(param_1 + 0x173f0) = *(undefined8 *)(param_1 + 0x5d8);
  *(undefined4 *)(param_1 + 0x173f8) = *(undefined4 *)(param_1 + 0x5e0);
  *(undefined4 *)(param_1 + 0x173fc) = *(undefined4 *)(param_1 + 0x5e4);
  *(undefined4 *)(param_1 + 0x17400) = *(undefined4 *)(param_1 + 0x5e8);
  *(undefined4 *)(param_1 + 0x17404) = *(undefined4 *)(param_1 + 0x5ec);
  *(undefined8 *)(param_1 + 0x17408) = *(undefined8 *)(param_1 + 0x5f0);
  *(undefined8 *)(param_1 + 0x17410) = *(undefined8 *)(param_1 + 0x5f8);
  *(undefined8 *)(param_1 + 0x17448) = *(undefined8 *)(param_1 + 0x650);
  *(undefined8 *)(param_1 + 0x17450) = *(undefined8 *)(param_1 + 0x658);
  *(int *)(param_1 + 0x960) = *(int *)(param_1 + 0x5c8);
  if (((((((*(int *)(param_1 + 0x17418) == *piVar17) &&
          (*(int *)(param_1 + 0x1741c) == *(int *)(param_1 + 0x173ec))) &&
         (*(longlong *)(param_1 + 0x17420) == *(longlong *)(param_1 + 0x173f0))) &&
        ((*(int *)(param_1 + 0x17428) == *(int *)(param_1 + 0x173f8) &&
         (*(int *)(param_1 + 0x1742c) == *(int *)(param_1 + 0x173fc))))) &&
       ((*(int *)(param_1 + 0x17430) == *(int *)(param_1 + 0x17400) &&
        ((*(int *)(param_1 + 0x17434) == *(int *)(param_1 + 0x17404) &&
         (*(longlong *)(param_1 + 0x17438) == *(longlong *)(param_1 + 0x17408))))))) &&
      (*(int *)(param_1 + 0x17440) == *(int *)(param_1 + 0x17410))) &&
     (*(int *)(param_1 + 0x17444) == *(int *)(param_1 + 0x17414))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  *(undefined1 *)(param_1 + 0x173e3) = uVar7;
  *(undefined8 *)(param_1 + 0x17418) = *(undefined8 *)piVar17;
  *(undefined8 *)(param_1 + 0x17420) = *(undefined8 *)(param_1 + 0x173f0);
  *(undefined4 *)(param_1 + 0x17428) = *(undefined4 *)(param_1 + 0x5e0);
  *(undefined4 *)(param_1 + 0x1742c) = *(undefined4 *)(param_1 + 0x5e4);
  *(undefined4 *)(param_1 + 0x17430) = *(undefined4 *)(param_1 + 0x5e8);
  *(undefined4 *)(param_1 + 0x17434) = *(undefined4 *)(param_1 + 0x5ec);
  *(undefined8 *)(param_1 + 0x17438) = *(undefined8 *)(param_1 + 0x17408);
  *(undefined8 *)(param_1 + 0x17440) = *(undefined8 *)(param_1 + 0x17410);
  *(byte *)(param_1 + 0x3f10) = *(byte *)(param_1 + 0x3f10) & 0xf7;
  *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) & 0xf7;
  *(byte *)(param_1 + 0x50e0) = *(byte *)(param_1 + 0x50e0) & 0xf7;
  lVar22 = DAT_140798e50;
  if ((*(int *)(param_1 + 0x5c8) == 7) || (*(int *)(param_1 + 0x888) == -1)) {
    cVar8 = FUN_1401c0f40();
    lVar22 = DAT_1407f34a4;
    if (cVar8 != '\0') {
      lVar22 = DAT_1407f3484;
    }
    lVar29 = -1;
    do {
      lVar29 = lVar29 + 1;
    } while (*(short *)(lVar22 + lVar29 * 2) != 0);
    FUN_140018ff0(param_1 + 0x3650);
    if (*(int *)(param_1 + 0x5c8) == 6) {
      sVar2 = *(short *)(*(longlong *)(param_1 + 0x17448) + 0x11bc);
      if (sVar2 != 0) {
        FUN_140435310(local_58,sVar2);
        lVar29 = DAT_1410ae8b0;
        lVar22 = DAT_1407f346c;
        uVar23 = 0xffffffffffffffff;
        do {
          uVar23 = uVar23 + 1;
        } while (*(short *)(DAT_1407f346c + uVar23 * 2) != 0);
        if (0x7ffffffffffffffeU - DAT_1410ae8b0 < uVar23) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        puVar21 = &DAT_1410ae8a0;
        if (7 < DAT_1410ae8b8) {
          puVar21 = DAT_1410ae8a0;
        }
        local_b8 = (undefined8 *******)0x0;
        uStack_b0 = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        uVar1 = DAT_1410ae8b0 + uVar23;
        uVar30 = 7;
        pppppppuVar13 = &local_b8;
        if (7 < uVar1) {
          uVar30 = uVar1 | 7;
          if (uVar30 < 0x7fffffffffffffff) {
            if (uVar30 < 10) {
              uVar30 = 10;
            }
            uVar18 = uVar30 + 1;
            if (0x7fffffffffffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar30 = 0x7ffffffffffffffe;
            uVar18 = 0x7fffffffffffffff;
          }
          pppppppuVar13 = (undefined8 *******)FUN_14001ae20(uVar18 * 2);
          local_b8 = pppppppuVar13;
        }
        local_a8 = uVar1;
        uStack_a0 = uVar30;
        FUN_1405f3b80(pppppppuVar13,lVar22,uVar23 * 2);
        FUN_1405f3b80(uVar23 * 2 + (longlong)pppppppuVar13,puVar21,lVar29 * 2);
        *(undefined2 *)((longlong)pppppppuVar13 + uVar1 * 2) = 0;
        FUN_140023d30(&local_98);
        FUN_14001cba0(param_1 + 0x4820,&local_98);
        if (7 < CONCAT44(uStack_7c,uStack_80)) {
          if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
             (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_a0) {
          if ((0xfff < uStack_a0 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_58[3]) {
          if ((0xfff < local_58[3] * 2 + 2U) &&
             (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) | 8;
      }
      goto LAB_140436e21;
    }
  }
  else {
    lVar29 = (longlong)*(int *)(param_1 + 0x888) * 0x118;
    if (*(longlong *)(lVar29 + 0xb0 + DAT_140798e50) == 0) {
      cVar8 = FUN_1401c0f40();
      lVar25 = -1;
      if (cVar8 == '\0') {
        do {
          lVar25 = lVar25 + 1;
        } while (*(short *)(DAT_1407f34a4 + lVar25 * 2) != 0);
      }
      else {
        do {
          lVar25 = lVar25 + 1;
        } while (*(short *)(DAT_1407f3484 + lVar25 * 2) != 0);
      }
      FUN_140018ff0(param_1 + 0x3650);
    }
    else {
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_58[3] = 0;
      lVar25 = -1;
      do {
        lVar25 = lVar25 + 1;
      } while (*(short *)(DAT_1407f34b4 + lVar25 * 2) != 0);
      FUN_14001f2d0(local_58);
      puVar11 = (ulonglong *)FUN_1400225a0(local_58,&DAT_140689de0,2);
      local_b8 = (undefined8 *******)*puVar11;
      uStack_b0 = puVar11[1];
      local_a8 = puVar11[2];
      uStack_a0 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 7;
      *(undefined2 *)puVar11 = 0;
      puVar20 = (undefined8 *)(lVar22 + 0xa0 + lVar29);
      puVar21 = puVar20 + 2;
      if (7 < (ulonglong)puVar20[3]) {
        puVar20 = (undefined8 *)*puVar20;
      }
      puVar11 = (ulonglong *)FUN_1400225a0(&local_b8,puVar20,*puVar21);
      local_78 = (undefined8 *******)*puVar11;
      uStack_70 = puVar11[1];
      local_68 = puVar11[2];
      uStack_60 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 7;
      *(undefined2 *)puVar11 = 0;
      plVar12 = (longlong *)FUN_1400225a0(&local_78,&DAT_14068acf8);
      local_98 = *plVar12;
      lStack_90 = plVar12[1];
      local_88 = (undefined4)plVar12[2];
      uStack_84 = *(undefined4 *)((longlong)plVar12 + 0x14);
      uStack_80 = (undefined4)plVar12[3];
      uStack_7c = *(undefined4 *)((longlong)plVar12 + 0x1c);
      plVar12[2] = 0;
      plVar12[3] = 7;
      *(undefined2 *)plVar12 = 0;
      FUN_14001cba0(param_1 + 0x3650,&local_98);
      if (7 < CONCAT44(uStack_7c,uStack_80)) {
        if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
           (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_60) {
        FUN_14001b830(&local_78,local_78);
      }
      local_68 = 0;
      uStack_60 = 7;
      local_78 = (undefined8 *******)((ulonglong)local_78 & 0xffffffffffff0000);
      if (7 < uStack_a0) {
        if ((0xfff < uStack_a0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_a8 = 0;
      uStack_a0 = 7;
      local_b8 = (undefined8 *******)((ulonglong)local_b8 & 0xffffffffffff0000);
      if (7 < (ulonglong)local_58[3]) {
        if ((0xfff < local_58[3] * 2 + 2U) &&
           (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if (*(longlong *)(lVar29 + 0xf0 + lVar22) != 0) {
      *(byte *)(param_1 + 0x3f10) = *(byte *)(param_1 + 0x3f10) | 8;
      lVar6 = DAT_1410ae8b0;
      lVar25 = DAT_1407f3464;
      uVar23 = 0xffffffffffffffff;
      do {
        uVar23 = uVar23 + 1;
      } while (*(short *)(DAT_1407f3464 + uVar23 * 2) != 0);
      if (0x7ffffffffffffffeU - DAT_1410ae8b0 < uVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar21 = &DAT_1410ae8a0;
      if (7 < DAT_1410ae8b8) {
        puVar21 = DAT_1410ae8a0;
      }
      local_b8 = (undefined8 *******)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      uVar1 = uVar23 + DAT_1410ae8b0;
      uVar30 = 7;
      pppppppuVar13 = &local_b8;
      if (7 < uVar1) {
        uVar30 = uVar1 | 7;
        if (uVar30 < 0x7fffffffffffffff) {
          if (uVar30 < 10) {
            uVar30 = 10;
          }
          uVar18 = uVar30 + 1;
          if (0x7fffffffffffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar30 = 0x7ffffffffffffffe;
          uVar18 = 0x7fffffffffffffff;
        }
        pppppppuVar13 = (undefined8 *******)FUN_14001ae20(uVar18 * 2);
        local_b8 = pppppppuVar13;
      }
      local_a8 = uVar1;
      uStack_a0 = uVar30;
      FUN_1405f3b80(pppppppuVar13,lVar25,uVar23 * 2);
      FUN_1405f3b80((longlong)pppppppuVar13 + uVar23 * 2,puVar21,lVar6 * 2);
      *(undefined2 *)((longlong)pppppppuVar13 + uVar1 * 2) = 0;
      puVar21 = (undefined8 *)(lVar22 + 0xe0 + lVar29);
      if (7 < (ulonglong)puVar21[3]) {
        puVar21 = (undefined8 *)*puVar21;
      }
      plVar12 = (longlong *)FUN_1400225a0(&local_b8,puVar21);
      local_98 = *plVar12;
      lStack_90 = plVar12[1];
      local_88 = (undefined4)plVar12[2];
      uStack_84 = *(undefined4 *)((longlong)plVar12 + 0x14);
      uStack_80 = (undefined4)plVar12[3];
      uStack_7c = *(undefined4 *)((longlong)plVar12 + 0x1c);
      plVar12[2] = 0;
      plVar12[3] = 7;
      *(undefined2 *)plVar12 = 0;
      FUN_14001cba0(param_1 + 0x3f38,&local_98);
      if (7 < CONCAT44(uStack_7c,uStack_80)) {
        if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
           (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_a0) {
        if ((0xfff < uStack_a0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    piVar17 = (int *)(lVar22 + 0x100 + lVar29);
    if (*piVar17 == 0x7fffffff) {
      if ((*(int *)(param_1 + 0x5c8) == 6) &&
         (*(short *)(*(longlong *)(param_1 + 0x17448) + 0x11bc) != 0)) {
        *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) | 8;
        FUN_140435310(&local_b8,*(undefined2 *)(*(longlong *)(param_1 + 0x17448) + 0x11bc));
        uVar23 = 0xffffffffffffffff;
        do {
          uVar23 = uVar23 + 1;
        } while (*(short *)(DAT_1407f346c + uVar23 * 2) != 0);
        if (0x7ffffffffffffffeU - DAT_1410ae8b0 < uVar23) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140025080(local_58);
        FUN_140023d30(&local_98);
        FUN_14001cba0(param_1 + 0x4820,&local_98);
        FUN_14001b890(&local_98);
        FUN_14001b890(local_58);
        FUN_14001b890(&local_b8);
      }
    }
    else {
      *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) | 8;
      FUN_1401e0250(piVar17,local_58);
      lVar29 = DAT_1410ae8b0;
      lVar22 = DAT_1407f346c;
      uVar23 = 0xffffffffffffffff;
      do {
        uVar23 = uVar23 + 1;
      } while (*(short *)(DAT_1407f346c + uVar23 * 2) != 0);
      if (0x7ffffffffffffffeU - DAT_1410ae8b0 < uVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar21 = &DAT_1410ae8a0;
      if (7 < DAT_1410ae8b8) {
        puVar21 = DAT_1410ae8a0;
      }
      local_78 = (undefined8 *******)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      uVar1 = DAT_1410ae8b0 + uVar23;
      uVar30 = 7;
      pppppppuVar13 = &local_78;
      if (7 < uVar1) {
        uVar30 = uVar1 | 7;
        if (uVar30 < 0x7fffffffffffffff) {
          if (uVar30 < 10) {
            uVar30 = 10;
          }
          uVar18 = uVar30 + 1;
          if (0x7fffffffffffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar30 = 0x7ffffffffffffffe;
          uVar18 = 0x7fffffffffffffff;
        }
        pppppppuVar13 = (undefined8 *******)FUN_14001ae20(uVar18 * 2);
        local_78 = pppppppuVar13;
      }
      local_68 = uVar1;
      uStack_60 = uVar30;
      FUN_1405f3b80(pppppppuVar13,lVar22,uVar23 * 2);
      FUN_1405f3b80((longlong)pppppppuVar13 + uVar23 * 2,puVar21,lVar29 * 2);
      *(undefined2 *)((longlong)pppppppuVar13 + uVar1 * 2) = 0;
      FUN_140023d30(&local_98);
      FUN_14001cba0(param_1 + 0x4820,&local_98);
      FUN_14001b890(&local_98);
      if (7 < uStack_60) {
        FUN_14001b830(&local_78,local_78);
      }
      if (7 < (ulonglong)local_58[3]) {
        if ((0xfff < local_58[3] * 2 + 2U) &&
           (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
LAB_140436e21:
    if ((*(int *)(param_1 + 0x5c8) == 6) &&
       (*(char *)(*(longlong *)(param_1 + 0x17448) + 0x11bb) != '\0')) {
      *(byte *)(param_1 + 0x50e0) = *(byte *)(param_1 + 0x50e0) | 8;
      FUN_1404d9e50(*(longlong *)(param_1 + 0x17448),local_58);
      lVar29 = DAT_1410ae8b0;
      lVar22 = DAT_1407f3474;
      uVar23 = 0xffffffffffffffff;
      do {
        uVar23 = uVar23 + 1;
      } while (*(short *)(DAT_1407f3474 + uVar23 * 2) != 0);
      if (0x7ffffffffffffffeU - DAT_1410ae8b0 < uVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar21 = &DAT_1410ae8a0;
      if (7 < DAT_1410ae8b8) {
        puVar21 = DAT_1410ae8a0;
      }
      local_b8 = (undefined8 *******)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      uVar1 = uVar23 + DAT_1410ae8b0;
      uVar30 = 7;
      pppppppuVar13 = &local_b8;
      if (7 < uVar1) {
        uVar30 = uVar1 | 7;
        if (uVar30 < 0x7fffffffffffffff) {
          if (uVar30 < 10) {
            uVar30 = 10;
          }
          uVar18 = uVar30 + 1;
          if (0x7fffffffffffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar30 = 0x7ffffffffffffffe;
          uVar18 = 0x7fffffffffffffff;
        }
        pppppppuVar13 = (undefined8 *******)FUN_14001ae20(uVar18 * 2);
        local_b8 = pppppppuVar13;
      }
      local_a8 = uVar1;
      uStack_a0 = uVar30;
      FUN_1405f3b80(pppppppuVar13,lVar22,uVar23 * 2);
      FUN_1405f3b80(uVar23 * 2 + (longlong)pppppppuVar13,puVar21,lVar29 * 2);
      *(undefined2 *)((longlong)pppppppuVar13 + uVar1 * 2) = 0;
      FUN_140023d30(&local_98);
      FUN_14001cba0(param_1 + 0x5108,&local_98);
      if (7 < CONCAT44(uStack_7c,uStack_80)) {
        if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
           (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_a0) {
        if ((0xfff < uStack_a0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_58[3]) {
        if ((0xfff < local_58[3] * 2 + 2U) &&
           (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  if ((*(byte *)(param_1 + 0x3f10) & 8) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x3cc8) + 0x98))();
  }
  if ((*(byte *)(param_1 + 0x47f8) & 8) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x45b0) + 0x98))();
  }
  if ((*(byte *)(param_1 + 0x50e0) & 8) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x4e98) + 0x98))((longlong *)(param_1 + 0x4e98));
  }
  uVar14 = FUN_140429c20(&local_98,param_1 + 0x7e0);
  FUN_14001cba0(param_1 + 0x3090,uVar14);
  if (7 < CONCAT44(uStack_7c,uStack_80)) {
    if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
       (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar5 = DAT_140eac990;
  lVar22 = DAT_1408300e0;
  iVar15 = *(int *)(param_1 + 0x5c8);
  if (iVar15 == 6) {
    lVar29 = *(longlong *)(param_1 + 0x650);
    if ((*(int *)(lVar29 + 0x18a4) == 2) &&
       (((DAT_1419fb908 & 1) != 0 || ((DAT_1419fb908 & 2) != 0)))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uVar19 = *(uint *)(lVar29 + 0x1620) & 0x7800;
    uVar10 = *(uint *)(lVar29 + 0x1620) >> 7 & 0xf;
    if (((uVar19 == 0x5800) && (uVar10 == 0xd)) && (bVar3)) {
      bVar4 = true;
LAB_140437172:
      bVar3 = false;
    }
    else {
      bVar4 = false;
      if (((uVar19 != 0x5800) || (uVar10 != 0xe)) || (!bVar3)) goto LAB_140437172;
      bVar3 = true;
    }
    if (*(int *)(lVar29 + 0x20) < 3) {
      uVar14 = 0x3d;
    }
    else if (bVar4) {
      uVar14 = 0x74;
    }
    else {
      if (!bVar3) goto LAB_140437208;
      uVar14 = 0x73;
    }
    *(byte *)(param_1 + 0x30f4) = *(byte *)(param_1 + 0x30f4) & 0xf9;
    *(byte *)(param_1 + 0x30f4) = *(byte *)(param_1 + 0x30f4) | 1;
    *(undefined4 *)(param_1 + 0x3150) = uVar5;
    *(undefined4 *)(param_1 + 0x300c) = 0x42c00000;
    *(undefined4 *)(param_1 + 0x3010) = 0x42c00000;
    *(undefined4 *)(param_1 + 0x3014) = 0x42800000;
    *(undefined4 *)(param_1 + 0x3018) = 0x42800000;
    FUN_140375f90(&DAT_140eac970,uVar14,param_1 + 0x3020);
  }
  else {
LAB_140437208:
    if ((iVar15 == 9) || (iVar15 == 8)) {
      *(byte *)(param_1 + 0x30f4) = *(byte *)(param_1 + 0x30f4) & 0xf8;
      if (*(int *)(param_1 + 0x604) != 1) {
        *(undefined4 *)(param_1 + 0x974) = 1;
      }
    }
    else {
      uVar23 = (ulonglong)DAT_14082c24c;
      if ((DAT_14082c24c == 0) || (DAT_1408300e0 == 0)) {
LAB_140437390:
        bVar9 = *(byte *)(param_1 + 0x30f4);
      }
      else {
        iVar15 = 0;
        if (1 < (int)DAT_14082c24c) {
          iVar15 = -1;
          iVar26 = 0;
          uVar10 = DAT_14082c24c;
          iVar27 = iVar15;
          if (0 < (int)DAT_14082c24c) {
            do {
              cVar8 = FUN_1401c4100((longlong)iVar26 * 0x18a8 + 0x17b8 + lVar22,
                                    (undefined8 *)(param_1 + 0x5d0));
              uVar10 = (uint)uVar23;
              iVar15 = iVar26;
              if (cVar8 == '\0') {
                iVar15 = iVar27;
              }
              iVar26 = iVar26 + 1;
              iVar27 = iVar15;
            } while (iVar26 < (int)uVar10);
            if (iVar15 != -1) goto LAB_1404372de;
          }
          iVar27 = 0;
          if (0 < (int)uVar10) {
            puVar28 = (uint *)(lVar22 + 0x17e8);
            uVar19 = DAT_140855110;
            do {
              uVar16 = *puVar28;
              iVar26 = iVar27;
              if (uVar19 <= *puVar28) {
                uVar16 = uVar19;
                iVar26 = iVar15;
              }
              iVar15 = iVar26;
              iVar27 = iVar27 + 1;
              puVar28 = puVar28 + 0x62a;
              uVar19 = uVar16;
            } while (iVar27 < (int)uVar10);
            if (iVar15 != -1) goto LAB_1404372de;
          }
          goto LAB_140437390;
        }
LAB_1404372de:
        lVar29 = (longlong)iVar15 * 0x18a8;
        uVar14 = *(undefined8 *)(param_1 + 0x5d8);
        puVar21 = (undefined8 *)(lVar22 + 0x17b8 + lVar29);
        *puVar21 = *(undefined8 *)(param_1 + 0x5d0);
        puVar21[1] = uVar14;
        uVar14 = *(undefined8 *)(param_1 + 0x5e8);
        puVar21 = (undefined8 *)(lVar22 + 0x17c8 + lVar29);
        *puVar21 = *(undefined8 *)(param_1 + 0x5e0);
        puVar21[1] = uVar14;
        uVar14 = *(undefined8 *)(param_1 + 0x5f8);
        puVar21 = (undefined8 *)(lVar22 + 0x17d8 + lVar29);
        *puVar21 = *(undefined8 *)(param_1 + 0x5f0);
        puVar21[1] = uVar14;
        *(uint *)(DAT_1408300e0 + 0x17e8 + lVar29) = DAT_140855110;
        bVar9 = *(byte *)(param_1 + 0x30f4);
        lVar29 = DAT_1408300e0 + lVar29;
        if (lVar29 != 0) {
          *(byte *)(param_1 + 0x30f4) = bVar9 & 0xfb | 3;
          *(longlong *)(param_1 + 0x3110) = lVar29;
          *(undefined1 *)(lVar29 + 0x17f0) = 1;
          *(undefined8 *)(param_1 + 0x300c) = 0;
          *(undefined4 *)(param_1 + 0x3014) = *(undefined4 *)(param_1 + 0x2fd8);
          *(undefined4 *)(param_1 + 0x3018) = *(undefined4 *)(param_1 + 0x2fdc);
          *(undefined8 *)(param_1 + 0x3040) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x3048) = 0;
          *(undefined4 *)(param_1 + 0x304c) = 0x3f800000;
          *(byte *)(param_1 + 0x3068) = *(byte *)(param_1 + 0x3068) & 0xfc;
          goto LAB_1404373bb;
        }
      }
      *(byte *)(param_1 + 0x30f4) = bVar9 & 0xf8;
    }
  }
LAB_1404373bb:
  if (*(int *)(param_1 + 0x974) == 7) {
    if ((*(int *)(param_1 + 0x888) == -1) ||
       (*(longlong *)((longlong)*(int *)(param_1 + 0x888) * 0x118 + 0xd0 + DAT_140798e50) == 0)) {
      uVar24 = 1;
    }
    *(undefined4 *)(param_1 + 0x974) = uVar24;
  }
  FUN_140437650(param_1,1);
  if (*(int *)(param_1 + 0x5c8) == 7) {
    uVar10 = *(uint *)(param_1 + 0x600);
  }
  else {
    if ((*(int *)(param_1 + 0x5c8) != 6) ||
       (*(int *)(*(longlong *)(param_1 + 0x17448) + 0x44) == -1)) goto LAB_140437438;
    *(undefined4 *)(param_1 + 0x960) = 7;
    uVar10 = *(uint *)(*(longlong *)(param_1 + 0x17448) + 0x44);
  }
  *(uint *)(param_1 + 0x17414) = ~uVar10;
LAB_140437438:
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
  (**(code **)(*(longlong *)(param_1 + 0x2e20) + 0x98))();
  *(undefined1 *)(param_1 + 0x173e4) = 1;
  return;
}



/* 140437650  FUN_140437650  size=1733 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1733 bytes, 380 instrs, 54 branches; callers: 3, callees: 23 */

void FUN_140437650(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  byte bVar5;
  undefined8 uVar6;
  byte bVar7;
  int iVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 extraout_XMM0_Da;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_a8 [32];
  longlong local_88;
  undefined8 *local_80;
  undefined4 local_78 [2];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_a8;
  if (param_2 == '\0') goto LAB_140437b04;
  DAT_1419df47f = 0;
  puVar1 = (undefined8 *)(param_1 + 0x5c0);
  uVar10 = (**(code **)*puVar1)(puVar1,0);
  switch(*(undefined4 *)(param_1 + 0x974)) {
  case 0:
    lVar4 = param_1 + 0x8210;
    FUN_14035ebb0(lVar4);
    cVar3 = *(char *)(param_1 + 0x173e0);
    if (*(int *)(param_1 + 0x888) == -1) {
      if (cVar3 != '\x02') {
        uVar6 = FUN_1403ca710(cVar3,local_50);
        local_78[0] = 0;
        local_80 = (undefined8 *)0x0;
        local_88 = 0;
        FUN_140196000(extraout_XMM0_Da,local_70,uVar6,local_78);
        FUN_14035ec40(lVar4,local_70);
        FUN_14001b890(local_70);
        FUN_14001b890(local_50);
        cVar3 = *(char *)(param_1 + 0x173e3);
        goto joined_r0x000140437815;
      }
      uVar6 = FUN_1403ca710(2,local_70);
      FUN_14035ec40(lVar4,uVar6);
      FUN_14001b890(local_70);
      FUN_14035bf40(lVar4,0,0);
    }
    else {
      lVar9 = (longlong)*(int *)(param_1 + 0x888) * 0x118;
      if (cVar3 == '\x01') {
        FUN_14035ec40(lVar4,lVar9 + DAT_140798e50 + 0xc0);
        FUN_14035bf40(lVar4,0,0);
      }
      else {
        local_78[0] = 0;
        local_88 = param_1 + 0x174c0;
        local_80 = puVar1;
        FUN_140196000(local_88,local_70,DAT_140798e50 + 0xc0 + lVar9,local_78);
        FUN_14035ec40(lVar4,local_70);
        FUN_14001b890(local_70);
        cVar3 = *(char *)(param_1 + 0x173e3);
joined_r0x000140437815:
        if (cVar3 != '\0') {
          FUN_140359630(param_1 + 0x5458,0,0x41200000);
        }
      }
    }
    break;
  case 1:
    lVar4 = param_1 + 0x7f30;
    *(longlong *)(param_1 + 0x8198) = param_1 + 0x173b8;
    switch(*(undefined4 *)(param_1 + 0x5c8)) {
    case 0:
    case 1:
      FUN_1403b5420(param_1 + 0x174c0,puVar1,lVar4);
      break;
    case 2:
      FUN_1403b3eb0(param_1 + 0x174c0,puVar1,lVar4);
      break;
    case 3:
      FUN_1403b2cc0(param_1 + 0x174c0,puVar1,lVar4);
      break;
    case 4:
    case 5:
      FUN_1403b1320(param_1 + 0x174c0,puVar1,lVar4);
      break;
    case 6:
      FUN_1403ae280(param_1 + 0x174c0,puVar1,lVar4);
      break;
    case 7:
      FUN_1403a0f40(param_1 + 0x174c0,puVar1,lVar4);
      break;
    default:
switchD_140437867_default:
      FUN_14039d9e0(uVar10,param_1 + 0x7f30);
    }
    break;
  case 2:
    *(longlong *)(param_1 + 0x8198) = param_1 + 0x173b8;
    iVar8 = *(int *)(param_1 + 0x5c8) + -6;
    if (iVar8 == 0) {
      FUN_1403aac80(param_1 + 0x174c0,puVar1);
    }
    else if (iVar8 == 1) {
      FUN_14039f600(param_1 + 0x174c0,puVar1);
    }
    else {
      FUN_14039d9e0(iVar8,param_1 + 0x7f30);
    }
    break;
  case 3:
    *(longlong *)(param_1 + 0x8198) = param_1 + 0x173c4;
    if (*(int *)(param_1 + 0x5c8) == 6) {
      FUN_1403a1f20(param_1 + 0x174c0,puVar1);
    }
    else {
      FUN_14039d9e0(uVar10,param_1 + 0x7f30);
    }
    break;
  case 4:
    *(longlong *)(param_1 + 0x8198) = param_1 + 0x173b8;
    if (*(int *)(param_1 + 0x5c8) == 6) {
      FUN_1403a6230(param_1 + 0x174c0,puVar1);
    }
    else {
      FUN_14039d9e0(uVar10,param_1 + 0x7f30);
    }
    break;
  case 5:
    *(longlong *)(param_1 + 0x8198) = param_1 + 0x173b8;
    if (*(int *)(param_1 + 0x5c8) == 6) {
      FUN_1403a4ca0(param_1 + 0x174c0,puVar1);
    }
    else {
      FUN_14039d9e0(uVar10,param_1 + 0x7f30);
    }
    break;
  case 6:
    *(longlong *)(param_1 + 0x8198) = param_1 + 0x173b8;
    if (*(int *)(param_1 + 0x5c8) == 6) {
      FUN_1403a8350(param_1 + 0x174c0,puVar1);
    }
    else {
      if (*(int *)(param_1 + 0x5c8) != 7) goto switchD_140437867_default;
      FUN_14039da20(param_1 + 0x174c0,puVar1);
    }
  }
  DAT_1419df47f = 1;
  plVar2 = (longlong *)(param_1 + 0x5458);
  if (*(int *)(param_1 + 0x974) == 0) {
    bVar5 = *(byte *)(param_1 + 0x8458) | 8;
    bVar7 = *(byte *)(param_1 + 0x8178) & 0xf7;
    fVar11 = *(float *)(param_1 + 0x83cc);
    fVar12 = *(float *)(param_1 + 0x7edc);
  }
  else {
    bVar5 = *(byte *)(param_1 + 0x8458) & 0xf7;
    bVar7 = *(byte *)(param_1 + 0x8178) | 8;
    fVar11 = *(float *)(param_1 + 0x80ec);
    fVar12 = *(float *)(param_1 + 33000);
  }
  *(byte *)(param_1 + 0x8458) = bVar5;
  *(byte *)(param_1 + 0x8178) = bVar7;
  fVar13 = fVar12 + 1.0;
  if (fVar12 + 1.0 <= *(float *)(param_1 + 0x7ee4)) {
    fVar13 = *(float *)(param_1 + 0x7ee4);
  }
  fVar12 = fVar11 + 1.0;
  if (fVar11 + 1.0 <= *(float *)(param_1 + 0x7ee8)) {
    fVar12 = *(float *)(param_1 + 0x7ee8);
  }
  *(float *)(param_1 + 0x7edc) = fVar13;
  *(float *)(param_1 + 0x7ee0) = fVar12;
  FUN_140355390(plVar2);
  (**(code **)(*plVar2 + 0x98))(plVar2);
  (**(code **)(*plVar2 + 0x78))(plVar2,0,0);
LAB_140437b04:
  iVar8 = *(int *)(param_1 + 0x974);
  *(byte *)(param_1 + 0x161d8) = *(byte *)(param_1 + 0x161d8) & 0xef;
  bVar5 = 0;
  if (iVar8 == 0) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x161d8) = *(byte *)(param_1 + 0x161d8) | bVar5;
  *(byte *)(param_1 + 0x164c0) = *(byte *)(param_1 + 0x164c0) & 0xef;
  bVar5 = 0;
  if (iVar8 == 1) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x164c0) = *(byte *)(param_1 + 0x164c0) | bVar5;
  *(byte *)(param_1 + 0x167a8) = *(byte *)(param_1 + 0x167a8) & 0xef;
  bVar5 = 0;
  if (iVar8 == 2) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x167a8) = *(byte *)(param_1 + 0x167a8) | bVar5;
  *(byte *)(param_1 + 0x17060) = *(byte *)(param_1 + 0x17060) & 0xef;
  bVar5 = 0;
  if (iVar8 == 3) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x17060) = *(byte *)(param_1 + 0x17060) | bVar5;
  *(byte *)(param_1 + 0x16a90) = *(byte *)(param_1 + 0x16a90) & 0xef;
  bVar5 = 0;
  if (iVar8 == 4) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x16a90) = *(byte *)(param_1 + 0x16a90) | bVar5;
  *(byte *)(param_1 + 0x16d78) = *(byte *)(param_1 + 0x16d78) & 0xef;
  bVar5 = 0;
  if (iVar8 == 5) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x16d78) = *(byte *)(param_1 + 0x16d78) | bVar5;
  *(byte *)(param_1 + 0x17348) = *(byte *)(param_1 + 0x17348) & 0xef;
  bVar5 = 0;
  if (iVar8 == 6) {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x17348) = *(byte *)(param_1 + 0x17348) | bVar5;
  if ((*(char *)(param_1 + 0x173e0) == '\0') &&
     ((*(int *)(param_1 + 0x888) == -1 ||
      (*(longlong *)((longlong)*(int *)(param_1 + 0x888) * 0x118 + 0xd0 + DAT_140798e50) == 0)))) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  *(byte *)(param_1 + 0x161a0) = *(byte *)(param_1 + 0x161a0) & 0xfb;
  *(byte *)(param_1 + 0x161a0) = *(byte *)(param_1 + 0x161a0) | bVar5;
  if (*(int *)(param_1 + 0x5c8) == 6) {
    lVar4 = *(longlong *)(param_1 + 0x650);
    bVar5 = 0;
    if (2 < *(int *)(lVar4 + 0x20)) {
      bVar5 = 4;
    }
    *(byte *)(param_1 + 0x16770) = bVar5 | *(byte *)(param_1 + 0x16770) & 0xfb;
    if ((*(int *)(lVar4 + 0x20) < 4) || (*(float *)(lVar4 + 0x1828) <= 0.0)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    *(byte *)(param_1 + 0x16a58) = *(byte *)(param_1 + 0x16a58) & 0xfb;
    *(byte *)(param_1 + 0x16a58) = *(byte *)(param_1 + 0x16a58) | bVar5;
    if ((*(int *)(lVar4 + 0x20) < 4) || (*(char *)(lVar4 + 0x11b9) == '\0')) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    *(byte *)(param_1 + 0x16d40) = *(byte *)(param_1 + 0x16d40) & 0xfb;
    *(byte *)(param_1 + 0x16d40) = *(byte *)(param_1 + 0x16d40) | bVar5;
    bVar5 = 0;
    if (3 < *(int *)(lVar4 + 0x20)) {
      bVar5 = 4;
    }
    *(byte *)(param_1 + 0x17028) = bVar5 | *(byte *)(param_1 + 0x17028) & 0xfb;
    *(byte *)(param_1 + 0x17310) =
         -((*(uint *)(lVar4 + 0x1728) & 0xf) != 0) & 4U | *(byte *)(param_1 + 0x17310) & 0xfb;
  }
  else {
    *(byte *)(param_1 + 0x17028) = *(byte *)(param_1 + 0x17028) & 0xfb;
    *(byte *)(param_1 + 0x16a58) = *(byte *)(param_1 + 0x16a58) & 0xfb;
    *(byte *)(param_1 + 0x16d40) = *(byte *)(param_1 + 0x16d40) & 0xfb;
    if (*(int *)(param_1 + 0x5c8) == 7) {
      bVar5 = *(byte *)(param_1 + 0x16770) | 4;
      bVar7 = *(byte *)(param_1 + 0x17310) | 4;
    }
    else {
      bVar5 = *(byte *)(param_1 + 0x16770) & 0xfb;
      bVar7 = *(byte *)(param_1 + 0x17310) & 0xfb;
    }
    *(byte *)(param_1 + 0x16770) = bVar5;
    *(byte *)(param_1 + 0x17310) = bVar7;
  }
  return;
}



/* 140437d60  FUN_140437d60  size=1787 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1787 bytes, 314 instrs, 39 branches; text: "PassPreviewTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderPreviewTime";
   callers: 1, callees: 19 */

void FUN_140437d60(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  byte bVar8;
  longlong lVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined4 uVar13;
  undefined1 local_c8 [160];
  
  if ((*(char *)(param_1 + 0x173e2) == '\0') || (*(char *)(param_1 + 0x173e4) != '\0')) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((((*(int *)(param_1 + 0x960) == 6) || (*(int *)(param_1 + 0x960) == 7)) || (bVar4)) ||
     (dVar3 = *(double *)(param_1 + 0x173d8) - DAT_1408550c0,
     250.0 < ABS(dVar3) || ABS(dVar3) == 250.0)) {
    *(double *)(param_1 + 0x173d8) = DAT_1408550c0;
    *(undefined1 *)(param_1 + 0x173e4) = 0;
    if (((-1 < (char)*(byte *)(param_1 + 0x30f4)) && ((*(byte *)(param_1 + 0x30f4) & 7) == 3)) &&
       (*(longlong *)(param_1 + 0x3110) != 0)) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x3110) + 0x17f0) = 1;
    }
    _DAT_1419fbb08 = 0;
    bVar7 = DAT_1419fbb88 >> 1;
    DAT_1419fbb04 = 0;
    bVar8 = DAT_1419fbae8 >> 1;
    uVar13 = 0;
    _DAT_1419fba68 = 0;
    bVar11 = DAT_1419fbcc8 >> 1;
    DAT_1419fba64 = 0;
    bVar12 = DAT_1419fbe08 >> 1;
    _DAT_1419fbc48 = 0;
    bVar10 = DAT_1419fc408 >> 1;
    DAT_1419fbc44 = 0;
    _DAT_1419fbd88 = 0;
    puVar6 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (undefined4 *)0x0) {
      puVar6 = DAT_1419fa0e0;
    }
    DAT_1419fbd84 = 0;
    _DAT_1419fc388 = 0;
    DAT_1419fc384 = 0;
    uVar2 = *puVar6;
    DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
    DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
    DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
    DAT_1419fbe08 = DAT_1419fbe08 & 0xfc;
    DAT_1419fc408 = DAT_1419fc408 & 0xfc;
    FUN_140032530(&DAT_1419fa0c0,1);
    FUN_140032670(&DAT_1419fa0c0);
    puVar6 = &DAT_1419bc368;
    if (DAT_1419bc360 != (undefined4 *)0x0) {
      puVar6 = DAT_1419bc360;
    }
    uVar1 = *puVar6;
    if ((*(longlong *)(param_1 + 0x17450) == 0) ||
       (*(float *)(*(longlong *)(param_1 + 0x17450) + 0x2b9c) == 0.0)) {
      uVar13 = 0x3ecccccd;
    }
    FUN_1400241f0(&DAT_1419bc340,uVar13);
    FUN_140024340(&DAT_1419bc340);
    DAT_140e67338 = DAT_140e67334;
    DAT_140e67344 = DAT_140e67340;
    DAT_140e67334 = 0x3f800000;
    DAT_140e67340 = 0x40000000;
    FUN_1404c51a0(&DAT_140e67330,1,0xfe967699);
    FUN_1403287a0(&DAT_140e63d90,1);
    _DAT_140e67350 = 0x3e99999a;
    _DAT_140e67354 = 0x3e99999a;
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799c10 == '\0') {
        lVar9 = (longlong)DAT_140799c08;
        if (*(longlong *)(&DAT_141a0be88 + lVar9 * 8) == 0) {
          _DAT_140799c50 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_140799c50 = *(undefined8 *)(&DAT_141a0be88 + lVar9 * 8);
        }
        _DAT_140799c58 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar9 * 8) = &PTR_s_PassPreviewTime_140799c00;
        FUN_1401e2790(&PTR_s_PassPreviewTime_140799c00);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_PassPreviewTime_140799c00);
      }
      if (DAT_140807ed4 != '\0') {
        if (DAT_1407997f0 == '\0') {
          lVar9 = (longlong)DAT_1407997e8;
          if (*(longlong *)(&DAT_141a0be88 + lVar9 * 8) == 0) {
            _DAT_140799830 = 0;
          }
          else {
            FUN_1401e2680();
            _DAT_140799830 = *(undefined8 *)(&DAT_141a0be88 + lVar9 * 8);
          }
          _DAT_140799838 = 0;
          *(undefined ***)(&DAT_141a0be88 + lVar9 * 8) = &PTR_s_RenderPreviewTime_1407997e0;
          FUN_1401e2790(&PTR_s_RenderPreviewTime_1407997e0);
        }
        else {
          FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                        ,PTR_s_RenderPreviewTime_1407997e0);
        }
      }
    }
    switch(*(undefined4 *)(param_1 + 0x960)) {
    case 0:
    case 1:
      FUN_14043a690(param_1,param_1 + 0x173e8,0x3f99999a);
      break;
    case 2:
      FUN_140439820(param_1,param_1 + 0x173e8,0x3f99999a);
      break;
    case 3:
      FUN_14043a030(param_1,param_1 + 0x173e8,0x3f99999a);
      break;
    case 4:
    case 5:
    case 6:
      FUN_140439000(param_1,param_1 + 0x173e8,0x3f99999a,*(undefined8 *)(param_1 + 0x17450));
      break;
    case 7:
      FUN_140438490(param_1,param_1 + 0x173e8,0x3f99999a);
    }
    FUN_1401e3e70(&PTR_s_RenderPreviewTime_1407997e0);
    FUN_1401e3e70(&PTR_s_PassPreviewTime_140799c00);
    _DAT_1419fbb08 = 0;
    if ((bVar7 & 1) == 0) {
      DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
      DAT_1419fbb04 = 0;
    }
    else {
      DAT_1419fbb88 = DAT_1419fbb88 | 3;
      DAT_1419fbb04 = 0x3f800000;
    }
    _DAT_1419fba68 = 0;
    if ((bVar8 & 1) == 0) {
      DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
      DAT_1419fba64 = 0;
    }
    else {
      DAT_1419fbae8 = DAT_1419fbae8 | 3;
      DAT_1419fba64 = 0x3f800000;
    }
    _DAT_1419fbc48 = 0;
    if ((bVar11 & 1) == 0) {
      DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
      DAT_1419fbc44 = 0;
    }
    else {
      DAT_1419fbcc8 = DAT_1419fbcc8 | 3;
      DAT_1419fbc44 = 0x3f800000;
    }
    _DAT_1419fbd88 = 0;
    if ((bVar12 & 1) == 0) {
      DAT_1419fbe08 = DAT_1419fbe08 & 0xfc;
      DAT_1419fbd84 = 0;
    }
    else {
      DAT_1419fbe08 = DAT_1419fbe08 | 3;
      DAT_1419fbd84 = 0x3f800000;
    }
    _DAT_1419fc388 = 0;
    if ((bVar10 & 1) == 0) {
      DAT_1419fc408 = DAT_1419fc408 & 0xfc;
      DAT_1419fc384 = 0;
    }
    else {
      DAT_1419fc408 = DAT_1419fc408 | 3;
      DAT_1419fc384 = 0x3f800000;
    }
    FUN_140032530(&DAT_1419fa0c0,uVar2);
    FUN_140032670(&DAT_1419fa0c0);
    FUN_1400241f0(&DAT_1419bc340,uVar1);
    FUN_140024340(&DAT_1419bc340);
    FUN_1403288c0(&DAT_140e63d90,1);
    DAT_140e67334 = DAT_140e67338;
    DAT_140e67340 = DAT_140e67344;
    puVar5 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_c8,DAT_1419d5aa8,DAT_1419d5ab0);
    DAT_1419d5080 = *puVar5;
    DAT_1419d5088 = puVar5[1];
    DAT_1419d5090 = puVar5[2];
    DAT_1419d5098 = puVar5[3];
    DAT_1419d50a0 = puVar5[4];
    DAT_1419d50a8 = puVar5[5];
    DAT_1419d50b0 = puVar5[6];
    DAT_1419d50b8 = puVar5[7];
    DAT_1419d50c0 = puVar5[8];
    DAT_1419d50c8 = puVar5[9];
    DAT_1419d50d0 = puVar5[10];
    DAT_1419d50d8 = puVar5[0xb];
    DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar5 + 0xc);
    DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar5 + 100);
    DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar5 + 0xd);
    DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar5 + 0x6c);
    DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar5 + 0xe);
    DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar5 + 0x74);
    DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar5 + 0xf);
    DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar5 + 0x7c);
    FUN_14056f370(&DAT_1419d46d0);
    FUN_14056f4b0(&DAT_1419d46d0);
  }
  return;
}



/* 140438490  FUN_140438490  size=2910 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2910 bytes, 509 instrs, 16 branches; api: glEnable (OPENGL32.DLL),
   glDisable (OPENGL32.DLL); callers: 1, callees: 24 */

ulonglong FUN_140438490(longlong param_1,longlong param_2,float param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  double *pdVar8;
  uint uVar9;
  int *piVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auStack_1af8 [32];
  double *local_1ad8;
  undefined1 *local_1ad0;
  undefined4 local_1ac8;
  undefined1 *local_1ac0;
  uint local_1ab8 [2];
  float local_1ab0;
  double local_1aa8;
  double dStack_1aa0;
  double local_1a98;
  undefined8 local_1a88;
  undefined8 local_1a80;
  ulonglong local_1a78;
  undefined8 local_1a70;
  undefined8 local_1a68;
  undefined8 uStack_1a60;
  ulonglong local_1a58;
  undefined8 local_1a50;
  undefined8 local_1a48;
  undefined8 local_1a38;
  undefined8 uStack_1a30;
  undefined8 local_1a28;
  undefined8 uStack_1a20;
  undefined8 local_1a18;
  ulonglong local_1a10;
  undefined8 local_1a08;
  ulonglong local_1a00;
  undefined8 local_19f8;
  undefined1 local_19e8 [80];
  undefined1 local_1998 [5728];
  undefined4 local_338 [2];
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined4 local_300;
  longlong local_2f8;
  undefined8 local_2f0;
  double local_2e8;
  double dStack_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double dStack_2c0;
  double local_2b8;
  double dStack_2b0;
  double local_2a8;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  double local_228;
  double dStack_220;
  double local_218;
  undefined8 uStack_210;
  double local_188;
  double local_180;
  double local_168;
  double dStack_160;
  float local_124;
  float local_120;
  undefined1 local_118 [8];
  double local_110;
  undefined1 local_108 [8];
  undefined1 local_100 [40];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1af8;
  local_1ab8[0] = ~*(uint *)(param_2 + 0x2c);
  plVar6 = DAT_1407e99d8;
  if (DAT_1407e99d8 == (longlong *)0x0) goto LAB_140438fd0;
  local_1ab0 = param_3;
  if ((int)local_1ab8[0] < (int)DAT_1407e99d8[1]) {
    lVar11 = DAT_1407e99d8[3];
LAB_1404384f2:
    plVar6 = (longlong *)FUN_140030f80(local_1ab8[0],lVar11,local_1ab8);
    if (plVar6 == (longlong *)0x0) goto LAB_140438fd0;
  }
  else if ((int)DAT_1407e99d8[1] < (int)local_1ab8[0]) {
    lVar11 = DAT_1407e99d8[4];
    goto LAB_1404384f2;
  }
  lVar11 = *plVar6;
  if (((lVar11 == 0) ||
      (plVar6 = (longlong *)FUN_140190d00(&DAT_14082c210,param_2), plVar6 == (longlong *)0x0)) ||
     ((char)plVar6[0x2fe] == '\0')) {
LAB_140438fd0:
    return (ulonglong)plVar6 & 0xffffffffffffff00;
  }
  FUN_1405f3b80(local_1998,&DAT_1419d46d0,0x1658);
  DAT_1419d4ba0 = 0.0;
  _DAT_1419d4b90 = 0;
  _DAT_1419d4b98 = 0;
  _DAT_1419d4b80 = 0;
  uRam00000001419d4b88 = 0;
  _DAT_1419d4b70 = 0;
  uRam00000001419d4b78 = 0;
  DAT_1419d4ba8 = 0.0;
  DAT_1419d4bb0 = 0.0;
  FUN_14003bb70(local_338);
  uVar17 = 0;
  uVar18 = 0;
  local_2d0 = 0.0;
  dVar16 = (double)(*(float *)(lVar11 + 200) * 5.0) * 3.240779289444365e-14;
  local_2c8 = 0.0;
  dStack_2c0 = 4.84813681109536e-06;
  if (*(char *)(param_1 + 0x173e1) == '\0') {
    local_2e8 = -dVar16 * *(double *)(param_1 + 0x17488);
    dStack_2e0 = -dVar16 * *(double *)(param_1 + 0x174a0);
    local_2d8 = -dVar16 * *(double *)(param_1 + 0x174b8);
  }
  else {
    uVar13 = FUN_1405ea080(0x400d524fe24f89f2);
    local_1a00 = FUN_1405ed8d0(0x400d524fe24f89f2);
    local_1a38 = 0x3ff0000000000000;
    uStack_1a30 = 0;
    local_1a10 = local_1a00 ^ 0x8000000000000000;
    local_1a28 = 0;
    uStack_1a20 = 0;
    local_1a08 = 0;
    local_1a18 = uVar13;
    local_19f8 = uVar13;
    uVar13 = FUN_1405ea080(0x3fe41b2f769cf0e0);
    local_1a78 = FUN_1405ed8d0(0x3fe41b2f769cf0e0);
    local_1a58 = local_1a78 ^ 0x8000000000000000;
    local_1a80 = 0;
    local_1a70 = 0;
    local_1a50 = 0;
    local_1a68 = 0x3ff0000000000000;
    uStack_1a60 = 0;
    local_1a88 = uVar13;
    local_1a48 = uVar13;
    puVar7 = (undefined8 *)FUN_140022320(local_19e8,&local_1a88,&local_1a38);
    uVar13 = puVar7[1];
    *(undefined8 *)(param_1 + 0x17478) = *puVar7;
    *(undefined8 *)(param_1 + 0x17480) = uVar13;
    uVar13 = puVar7[3];
    *(undefined8 *)(param_1 + 0x17488) = puVar7[2];
    *(undefined8 *)(param_1 + 0x17490) = uVar13;
    uVar13 = puVar7[5];
    *(undefined8 *)(param_1 + 0x17498) = puVar7[4];
    *(undefined8 *)(param_1 + 0x174a0) = uVar13;
    uVar13 = puVar7[7];
    *(undefined8 *)(param_1 + 0x174a8) = puVar7[6];
    *(undefined8 *)(param_1 + 0x174b0) = uVar13;
    *(undefined8 *)(param_1 + 0x174b8) = puVar7[8];
    puVar7 = (undefined8 *)FUN_140052380(&local_1aa8,(undefined8 *)(param_1 + 0x17478));
    uVar17 = SUB84(local_2d0,0);
    uVar18 = (undefined4)((ulonglong)local_2d0 >> 0x20);
    uVar13 = puVar7[1];
    *(undefined8 *)(param_1 + 0x17458) = *puVar7;
    *(undefined8 *)(param_1 + 0x17460) = uVar13;
    uVar13 = puVar7[3];
    *(undefined8 *)(param_1 + 0x17468) = puVar7[2];
    *(undefined8 *)(param_1 + 0x17470) = uVar13;
    local_2e8 = -dVar16 * *(double *)(param_1 + 0x17488);
    dStack_2e0 = -dVar16 * *(double *)(param_1 + 0x174a0);
    local_2d8 = -dVar16 * *(double *)(param_1 + 0x174b8);
    *(undefined1 *)(param_1 + 0x173e1) = 0;
  }
  local_288 = *(undefined8 *)(param_1 + 0x17478);
  uStack_280 = *(undefined8 *)(param_1 + 0x17480);
  local_278 = *(undefined8 *)(param_1 + 0x17488);
  local_268 = *(undefined8 *)(param_1 + 0x17490);
  uStack_260 = *(undefined8 *)(param_1 + 0x17498);
  uStack_270 = 0;
  local_258 = *(undefined8 *)(param_1 + 0x174a0);
  local_248 = *(undefined8 *)(param_1 + 0x174a8);
  uStack_240 = *(undefined8 *)(param_1 + 0x174b0);
  uStack_250 = 0;
  local_238 = *(undefined8 *)(param_1 + 0x174b8);
  _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x17478);
  _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x17480);
  uStack_230 = 0;
  DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x17488);
  _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x17490);
  local_2a8 = local_2d8 - dStack_2c0;
  _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x17498);
  _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x174a0);
  dStack_2b0 = dStack_2e0 - local_2c8;
  _DAT_1419d47f8 = *(undefined8 *)(param_1 + 0x174a8);
  _DAT_1419d4800 = *(undefined8 *)(param_1 + 0x174b0);
  local_2b8 = local_2e8 - (double)CONCAT44(uVar18,uVar17);
  _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x174b8);
  local_228 = 0.0;
  dStack_220 = 0.0;
  local_218 = 0.0;
  uStack_210 = 0x3ff0000000000000;
  FUN_140575780(&DAT_1419d46d0,0,0);
  FUN_14056e200(&DAT_1419d46d0);
  FUN_140440660(&local_1aa8);
  dVar2 = dStack_1aa0;
  dVar16 = local_1aa8;
  FUN_140440660(&local_1aa8);
  dVar14 = dStack_1aa0;
  dVar1 = local_1aa8;
  FUN_140440660(&local_1aa8);
  DAT_14075f7d8 = 1;
  DAT_1419d46f0 = local_1aa8;
  DAT_1419d46f8 = dStack_1aa0;
  DAT_1419d4ba0 = local_2b8;
  DAT_1419d4ba8 = dStack_2b0;
  dVar3 = local_2e8 / 3.240779289444365e-14;
  dVar4 = dStack_2e0 / 3.240779289444365e-14;
  dVar5 = local_2d8 / 3.240779289444365e-14;
  DAT_1419d46d0 = dVar16;
  DAT_1419d46d8 = dVar2;
  DAT_1419d46e0 = dVar1;
  DAT_1419d46e8 = dVar14;
  DAT_1419d4bb0 = local_2a8;
  local_124 = (float)*(int *)((longlong)plVar6 + 0x1764) * 0.5;
  DAT_1419b72c8 = DAT_1419b72c8 & 0xb9;
  DAT_1419b72a8 = 2;
  local_2e8 = dVar3;
  dStack_2e0 = dVar4;
  local_2d8 = dVar5;
  pdVar8 = (double *)FUN_14003bdc0(&local_1aa8,&local_2e8);
  dVar2 = *pdVar8 * -149597870.7;
  dVar1 = pdVar8[1] * -149597870.7;
  dVar16 = pdVar8[2] * -149597870.7;
  dVar14 = (double)FUN_1405ea080(0x3ff0c152382d7365);
  dVar15 = (double)FUN_1405ed8d0(0x3ff0c152382d7365);
  pdVar8 = &DAT_1419b6640;
  DAT_1419b6660 = 0x3f333333;
  uVar9 = 0;
  _DAT_1419b68d8 = 0x3e99999a;
  DAT_1419b6640 = dVar15 * dVar2 + dVar1 * 0.0 + dVar14 * dVar16;
  DAT_1419b6638 = dVar2 * 0.0 + dVar1 + dVar16 * 0.0;
  DAT_1419b6630 = (dVar14 * dVar2 + dVar1 * 0.0) - dVar15 * dVar16;
  DAT_1419b68a8 = dVar2;
  DAT_1419b68b0 = dVar1;
  DAT_1419b68b8 = dVar16;
  do {
    *(undefined4 *)((longlong)pdVar8 + 0x34) = 4;
    uVar9 = uVar9 + 1;
    pdVar8[7] = 0.0;
    pdVar8[-5] = pdVar8[-2] * 3.240779289444365e-14 + local_2d0;
    pdVar8[-4] = local_2c8 + pdVar8[-1] * 3.240779289444365e-14;
    pdVar8[-3] = dStack_2c0 + *pdVar8 * 3.240779289444365e-14;
    uVar17 = *(undefined4 *)(pdVar8 + 4);
    *(undefined4 *)(pdVar8 + 5) = uVar17;
    *(undefined4 *)(pdVar8 + 1) = uVar17;
    *(undefined4 *)((longlong)pdVar8 + 0xc) = uVar17;
    *(undefined4 *)(pdVar8 + 2) = uVar17;
    *(undefined4 *)((longlong)pdVar8 + 0x14) = uVar17;
    *(undefined4 *)(pdVar8 + 3) = uVar17;
    *(undefined4 *)((longlong)pdVar8 + 0x1c) = uVar17;
    *(undefined4 *)((longlong)pdVar8 + 0x2c) = 0x4929d940;
    *(undefined4 *)(pdVar8 + 0x48) = 0;
    *(undefined4 *)(pdVar8 + 6) = 0x3f800000;
    pdVar8 = pdVar8 + 0x4f;
  } while (uVar9 < DAT_1419b72a8);
  local_338[0] = 7;
  local_2f0 = *(undefined8 *)(lVar11 + 0x140);
  local_330 = *(undefined8 *)(lVar11 + 0x110);
  uStack_328 = *(undefined8 *)(lVar11 + 0x118);
  local_320 = *(undefined8 *)(lVar11 + 0x120);
  uStack_318 = *(undefined8 *)(lVar11 + 0x128);
  local_310 = *(undefined8 *)(lVar11 + 0x130);
  uStack_308 = *(undefined8 *)(lVar11 + 0x138);
  local_300 = *(undefined4 *)(lVar11 + 0xa0);
  dVar16 = *(double *)(lVar11 + 0xd8);
  dVar1 = *(double *)(lVar11 + 0xe0);
  dVar2 = *(double *)(lVar11 + 0xe8);
  dVar4 = dVar4 - (dVar1 * *(double *)(lVar11 + 0x9ac) + dVar16 * *(double *)(lVar11 + 0x98c) +
                  dVar2 * *(double *)(lVar11 + 0x9cc));
  dVar5 = dVar5 - (dVar1 * *(double *)(lVar11 + 0x9b4) + dVar16 * *(double *)(lVar11 + 0x994) +
                  dVar2 * *(double *)(lVar11 + 0x9d4));
  dVar3 = dVar3 - (dVar1 * *(double *)(lVar11 + 0x9a4) + dVar16 * *(double *)(lVar11 + 0x984) +
                  dVar2 * *(double *)(lVar11 + 0x9c4));
  local_180 = dVar3 * dVar3 + dVar4 * dVar4 + dVar5 * dVar5;
  local_2f8 = lVar11;
  local_2d8 = dVar5;
  if (local_180 < 0.0) {
    local_2e8 = dVar3;
    dStack_2e0 = dVar4;
    local_188 = (double)FUN_14014eb10();
  }
  else {
    local_188 = SQRT(local_180);
    local_2e8 = dVar3;
    dStack_2e0 = dVar4;
  }
  local_168 = (double)(*(float *)(lVar11 + 200) * 0.5);
  dStack_160 = local_168;
  dVar16 = (double)FUN_1405e90f0(local_168 / local_188);
  local_1ad0 = local_108;
  local_1ad8 = &local_110;
  local_124 = (float)(dVar16 * (double)DAT_1419d5ab8);
  local_1a98 = local_2d8;
  local_1aa8 = dVar3;
  dStack_1aa0 = dVar4;
  local_2e8 = dVar3;
  dStack_2e0 = dVar4;
  local_228 = dVar3;
  dStack_220 = dVar4;
  local_218 = dVar5;
  local_120 = local_124;
  FUN_140570ed0(&DAT_1419d46d0,&local_1aa8,(double)*(float *)(lVar11 + 200),local_118);
  local_1ac0 = local_100;
  if (local_110 <= 0.0001) {
    local_110 = 0.0001;
  }
  local_1ad8 = (double *)(double)local_1ab0;
  local_1ac8 = (undefined4)plVar6[0x2ed];
  local_1ad0 = (undefined1 *)CONCAT44(local_1ad0._4_4_,*(undefined4 *)((longlong)plVar6 + 0x1764));
  FUN_140574b10(&DAT_1419d46d0,&local_2e8,(double)(*(float *)(lVar11 + 200) * 0.5),
                (double)*(float *)(lVar11 + 200));
  *(undefined1 *)((longlong)plVar6 + 0x17f1) = 1;
  *(longlong **)(param_1 + 0xc30) = plVar6 + 0x2e9;
  FUN_140328360(&DAT_140e63d90,param_1 + 0x978,0);
  FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
  FUN_140328430(&DAT_140e63d90);
  DAT_140e65ae1 = 1;
  glEnable(0xb44);
  DAT_1407fb3c4 = 0;
  DAT_1407fb3d4 = 0;
  FUN_140528000(lVar11,local_338,2);
  FUN_140529ec0();
  glDisable(0xb44);
  piVar10 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar10 = DAT_140e63ee0;
  }
  if (*piVar10 == 0) {
    piVar10 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar10 = DAT_140e64010;
    }
    if (*piVar10 == 0) goto LAB_140438f44;
  }
  FUN_1405f3b80(&DAT_1419d46d0,&DAT_140e6b8e0,0x1658);
LAB_140438f44:
  puVar12 = &DAT_14082d960;
  if (DAT_14082d958 != (undefined1 *)0x0) {
    puVar12 = DAT_14082d958;
  }
  FUN_14031ac50(&DAT_140e63d90,*puVar12);
  FUN_140328700(&DAT_140e63d90);
  FUN_1405f3b80(&DAT_140e6b8e0,local_1998,0x1658);
  *(undefined1 *)(param_1 + 0x173e2) = 1;
  DAT_14075f7d8 = 3;
  *(undefined1 *)(plVar6 + 0x2fe) = 0;
  FUN_1405f3b80(&DAT_1419d46d0,local_1998,0x1658);
  *(int *)(param_1 + 0x968) = *(int *)(param_1 + 0x968) + 1;
  return (ulonglong)
         CONCAT31((int3)((uint)*(int *)(param_1 + 0x968) >> 8),
                  *(int *)(param_1 + 0x968) < *(int *)(param_1 + 0x96c));
}



/* 140439000  FUN_140439000  size=2070 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2070 bytes, 400 instrs, 39 branches; api: glEnable (OPENGL32.DLL),
   glDisable (OPENGL32.DLL); callers: 1, callees: 26 */

ulonglong FUN_140439000(longlong param_1,longlong param_2,float param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  byte bVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  byte bVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  double dVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStack_1a28 [32];
  double *local_1a08;
  undefined8 *local_1a00;
  undefined4 local_19f8;
  undefined1 *local_19f0;
  char local_19e8;
  double local_19e0;
  double dStack_19d8;
  double local_19d0;
  undefined1 local_19c8 [48];
  undefined1 local_1998 [5728];
  undefined1 local_338 [72];
  longlong local_2f0;
  undefined1 local_2e8 [24];
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  float local_124;
  undefined1 local_100 [40];
  ulonglong local_d8;
  undefined8 uStack_40;
  
  uStack_40 = 0x14043901d;
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1a28;
  uVar8 = local_d8;
  if (param_4 == 0) goto LAB_1404397ea;
  uVar1 = *(uint *)(param_4 + 0xa8);
  uVar8 = (ulonglong)uVar1;
  if ((int)uVar1 < 1) goto LAB_1404397ea;
  uVar13 = (ulonglong)*(uint *)(param_2 + 0x2c);
  if (*(uint *)(param_2 + 0x2c) == 0xffffffff) {
    if ((*(uint *)(param_4 + 0x198) & 0x800) == 0) {
      uVar8 = FUN_1405179f0(param_4);
LAB_1404390c1:
      uVar13 = uVar8 & 0xffffffff;
      goto LAB_1404390c3;
    }
    lVar12 = *(longlong *)(param_4 + 0xe0);
    if (*(int *)(lVar12 + 0x20) < 3) {
      iVar2 = *(int *)(lVar12 + 0x1d20);
      uVar13 = (ulonglong)iVar2;
      if ((iVar2 < 0) || ((int)uVar1 <= iVar2)) {
        uVar13 = 0xffffffff;
      }
      else if (*(int *)(uVar13 * 0x37a0 + 0x20 + lVar12) < 3) {
        uVar8 = FUN_1405122e0(param_4,iVar2);
        goto LAB_1404390c1;
      }
      goto LAB_1404390c3;
    }
    uVar13 = 0;
  }
  else {
LAB_1404390c3:
    if ((int)uVar13 < 0) goto LAB_1404397ea;
  }
  uVar8 = FUN_140190d00(&DAT_14082c210,param_2);
  if ((uVar8 != 0) && (*(char *)(uVar8 + 0x17f0) != '\0')) {
    FUN_1405f3b80(local_1998,&DAT_1419d46d0,0x1658);
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      local_19e8 = '\0';
    }
    else {
      local_19e8 = '\x01';
    }
    DAT_1419df47f = '\0';
    DAT_14075f7d8 = 1;
    FUN_140517300(param_4,PTR_DAT_14075eba8 + 0x1750,local_19e8);
    FUN_1404be9b0(param_4 + 0x1a0,param_4);
    _DAT_1419d4b90 = 0;
    _DAT_1419d4b98 = 0;
    DAT_1419b72c8 = 0 < *(int *)(param_4 + 0xb0) | DAT_1419b72c8 & 0xfe;
    DAT_1419d4ba0 = 0.0;
    _DAT_1419d4b80 = 0;
    uRam00000001419d4b88 = 0;
    _DAT_1419d4b70 = 0;
    uRam00000001419d4b78 = 0;
    DAT_1419d4ba8 = 0.0;
    DAT_1419d4bb0 = 0.0;
    lVar12 = (uVar13 & 0xffffffff) * 0x37a0 + *(longlong *)(param_4 + 0xe0);
    if (((*(int *)(lVar12 + 0x20) == 8) || (*(int *)(lVar12 + 0x20) == 9)) &&
       (*(int *)(lVar12 + 0x3c) == 0)) {
      param_3 = param_3 * 3.0;
    }
    fVar17 = *(float *)(lVar12 + 0x1110) + *(float *)(lVar12 + 0x1110);
    fVar15 = *(float *)(lVar12 + 0x1d68) * 5.0;
    if (fVar17 <= fVar15) {
      fVar17 = fVar15;
    }
    dVar18 = (double)fVar17 * 3.240779289444365e-14;
    if (((*(uint *)(lVar12 + 0x1620) & 0x7800) == 0x5800) && (*(int *)(lVar12 + 0x18a4) == 2)) {
      fVar17 = *(float *)(lVar12 + 0x1af4) * 5.0 * 3.2407792e-14;
      if (fVar17 <= (float)dVar18) {
        fVar17 = (float)dVar18;
      }
      dVar18 = (double)fVar17;
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      uVar21 = (undefined4)*(undefined8 *)(lVar12 + 0x12c8);
      uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x12c8) >> 0x20);
      uVar19 = (undefined4)*(undefined8 *)(lVar12 + 0x12c0);
      uVar20 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x12c0) >> 0x20);
      uVar23 = (undefined4)*(undefined8 *)(lVar12 + 0x12b8);
      uVar24 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x12b8) >> 0x20);
    }
    else {
      uVar21 = (undefined4)*(undefined8 *)(lVar12 + 0x13c8);
      uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x13c8) >> 0x20);
      uVar19 = (undefined4)*(undefined8 *)(lVar12 + 0x13c0);
      uVar20 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x13c0) >> 0x20);
      uVar23 = (undefined4)*(undefined8 *)(lVar12 + 0x13b8);
      uVar24 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x13b8) >> 0x20);
    }
    puVar10 = (undefined8 *)(param_1 + 0x17478);
    local_19e0 = 0.0;
    dStack_19d8 = 0.0;
    local_19d0 = 0.0;
    _DAT_1419b6610 = param_4;
    if (*(char *)(param_1 + 0x173e1) == '\0') {
      local_2a8 = -dVar18;
      local_2b8 = local_2a8 * *(double *)(param_1 + 0x17488);
      local_2b0 = (double)CONCAT44((int)((ulonglong)local_2a8 >> 0x20),SUB84(dVar18,0)) *
                  *(double *)(param_1 + 0x174a0);
      local_2a8 = local_2a8 * *(double *)(param_1 + 0x174b8);
    }
    else {
      local_1a08 = &local_19e0;
      local_1a00 = puVar10;
      FUN_140515ee0(param_4,uVar13 & 0xffffffff,dVar18,0x4ae74487);
      puVar9 = (undefined8 *)FUN_140052380(local_19c8,puVar10);
      local_2a8 = -local_19d0;
      uVar3 = puVar9[1];
      *(undefined8 *)(param_1 + 0x17458) = *puVar9;
      *(undefined8 *)(param_1 + 0x17460) = uVar3;
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      *(undefined1 *)(param_1 + 0x173e1) = 0;
      *(undefined8 *)(param_1 + 0x17468) = uVar3;
      *(undefined8 *)(param_1 + 0x17470) = uVar4;
      local_2b8 = -local_19e0;
      local_2b0 = -dStack_19d8;
    }
    local_2b8 = (double)CONCAT44(uVar24,uVar23) - local_2b8;
    _DAT_1419d47c8 = *puVar10;
    _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x17480);
    local_2b0 = (double)CONCAT44(uVar20,uVar19) - local_2b0;
    DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x17488);
    _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x17490);
    local_2a8 = (double)CONCAT44(uVar22,uVar21) - local_2a8;
    _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x17498);
    _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x174a0);
    _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x174a8);
    uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x174ac);
    _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x174b0);
    uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x174b4);
    _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x174b8);
    local_19e0 = local_2b8;
    dStack_19d8 = local_2b0;
    local_19d0 = local_2a8;
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    puVar10 = (undefined8 *)FUN_140031fd0(local_19c8,&local_19e0);
    DAT_1419d46d0 = *puVar10;
    DAT_1419d46d8 = puVar10[1];
    DAT_1419d46e0._0_4_ = *(undefined4 *)(puVar10 + 2);
    DAT_1419d46e0._4_4_ = *(undefined4 *)((longlong)puVar10 + 0x14);
    DAT_1419d46e8._0_4_ = *(undefined4 *)(puVar10 + 3);
    DAT_1419d46e8._4_4_ = *(undefined4 *)((longlong)puVar10 + 0x1c);
    DAT_1419d46f0 = puVar10[4];
    DAT_1419d46f8 = puVar10[5];
    DAT_1419d4ba0 = local_2b8;
    DAT_1419d4ba8 = local_2b0;
    DAT_1419d4bb0 = local_2a8;
    FUN_14003bb70(local_338);
    local_2d0 = CONCAT44(uVar24,uVar23);
    local_2b8 = -local_2b8;
    local_2b0 = -local_2b0;
    local_2a8 = -local_2a8;
    local_2c8 = CONCAT44(uVar20,uVar19);
    local_2c0 = CONCAT44(uVar22,uVar21);
    local_124 = (float)*(int *)(uVar8 + 0x1764) * 0.5;
    local_2f0 = param_4;
    FUN_140516410(param_4,local_338,uVar13 & 0xffffffff);
    FUN_14003bd40(&DAT_1419d46d0,0x85e5a205);
    _DAT_1419b7290 = CONCAT44(uVar20,uVar19);
    _DAT_1419b7288 = CONCAT44(uVar24,uVar23);
    _DAT_1419b7298 = CONCAT44(uVar22,uVar21);
    dVar18 = (double)CONCAT44(uVar20,uVar19) * (double)CONCAT44(uVar20,uVar19) +
             (double)CONCAT44(uVar24,uVar23) * (double)CONCAT44(uVar24,uVar23) +
             (double)CONCAT44(uVar22,uVar21) * (double)CONCAT44(uVar22,uVar21);
    if (dVar18 < 0.0) {
      _DAT_1419b72a0 = (double)FUN_14014eb10();
    }
    else {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = dVar18;
      auVar16 = sqrtpd(ZEXT816(0),auVar16);
      _DAT_1419b72a0 = auVar16._0_8_;
    }
    DAT_1419b72c8 = DAT_1419b72c8 & 0xbd;
    _DAT_1419b72a0 = _DAT_1419b72a0 / 3.240779289444365e-14;
    FUN_1404bf5c0(&DAT_1419b6610,6,lVar12);
    dVar18 = (double)*(float *)(lVar12 + 0x1110);
    if ((*(uint *)(lVar12 + 0x1620) & 0x7800) == 0x5800) {
      if (*(int *)(lVar12 + 0x18a4) == 2) {
        dVar18 = dVar18 * 6.0;
      }
      else {
        dVar18 = dVar18 + dVar18;
      }
    }
    local_19f0 = local_100;
    local_19f8 = *(undefined4 *)(uVar8 + 0x1768);
    local_1a08 = (double *)(double)param_3;
    local_1a00 = (undefined8 *)CONCAT44(local_1a00._4_4_,*(undefined4 *)(uVar8 + 0x1764));
    FUN_140574b10(&DAT_1419d46d0,local_2e8,dVar18,SUB84((double)*(float *)(lVar12 + 0x1d68),0));
    *(undefined1 *)(uVar8 + 0x17f1) = 1;
    bVar6 = FUN_1404dd010(lVar12,local_338,1);
    *(byte *)(uVar8 + 0x17f0) = bVar6 ^ 1;
    if ((bVar6 ^ 1) == 0) {
      *(ulonglong *)(param_1 + 0xc30) = uVar8 + 0x1748;
      FUN_140328360(&DAT_140e63d90,param_1 + 0x978,0);
      FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
      FUN_140328430(&DAT_140e63d90);
      DAT_140e65ae1 = 1;
      glEnable(0xb44);
      uVar7 = FUN_1404dd010(lVar12,local_338,2);
      *(undefined1 *)(param_1 + 0x173e2) = uVar7;
      glDisable(0xb44);
      FUN_1403285b0(&DAT_140e63d90);
      puVar11 = &DAT_14082d960;
      if (DAT_14082d958 != (undefined1 *)0x0) {
        puVar11 = DAT_14082d958;
      }
      FUN_14031ac50(&DAT_140e63d90,*puVar11);
      FUN_140328700(&DAT_140e63d90);
      FUN_1405f3b80(&DAT_140e6b8e0,local_1998,0x1658);
      *(undefined1 *)(uVar8 + 0x17f0) = 0;
      bVar6 = 1;
    }
    else {
      bVar6 = 0;
    }
    FUN_1405f3b80(&DAT_1419d46d0,local_1998,0x1658);
    puVar5 = PTR_DAT_14075eba8;
    DAT_14075f7d8 = 3;
    DAT_1419df47f = 1;
    if ((local_19e8 != '\0') && ((*(byte *)(param_4 + 400) & 1) != 0)) {
      FUN_1404e8290(param_4,0,PTR_DAT_14075eba8 + 0x1750,1);
      uVar3 = *(undefined8 *)(puVar5 + 0x1758);
      *(undefined8 *)(param_4 + 0x174) = *(undefined8 *)(puVar5 + 0x1750);
      *(undefined8 *)(param_4 + 0x17c) = uVar3;
    }
    *(int *)(param_1 + 0x968) = *(int *)(param_1 + 0x968) + 1;
    bVar14 = 0;
    if (*(int *)(param_1 + 0x968) < *(int *)(param_1 + 0x96c)) {
      bVar14 = bVar6;
    }
    return (ulonglong)bVar14;
  }
LAB_1404397ea:
  return uVar8 & 0xffffffffffffff00;
}



/* 140439820  FUN_140439820  size=2051 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2051 bytes, 390 instrs, 32 branches; text: "seFBO::Unbind"; callers: 1,
   callees: 32 */

ulonglong FUN_140439820(longlong param_1,uint *param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  int *piVar12;
  float *pfVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  float fVar17;
  undefined1 auStack_19e8 [32];
  double local_19c8;
  undefined4 local_19c0;
  undefined4 local_19b8;
  ulonglong *local_19b0;
  longlong local_19a8;
  ulonglong local_19a0;
  longlong local_1998;
  longlong local_1990;
  longlong local_1988;
  longlong local_1980;
  longlong local_1978;
  longlong local_1970;
  undefined1 local_1958 [5728];
  undefined1 local_2f8 [128];
  longlong local_278;
  ulonglong local_270;
  longlong local_268;
  ulonglong local_260;
  longlong local_258;
  ulonglong local_250;
  undefined1 local_248 [72];
  undefined1 local_200 [144];
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  ulonglong local_b8;
  undefined8 uStack_40;
  
  uStack_40 = 0x14043983e;
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_19e8;
  uVar2 = *param_2;
  local_19a0 = (ulonglong)uVar2;
  local_19a8 = 0;
  lVar10 = 0;
  if (uVar2 == 0xffffffff) {
    uVar2 = param_2[4];
    local_19a0 = (ulonglong)(int)uVar2;
    if (((int)uVar2 < 0) || (DAT_140829798 <= (int)uVar2)) {
      uVar15 = 0;
    }
    else {
      uVar15 = local_19a0 * 0xb0 + DAT_1408297a8;
    }
  }
  else {
    if (uVar2 != 0) goto LAB_140439ff6;
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar10 = FUN_140495ab0(DAT_14080b560,param_2);
    local_19a0 = 0;
    if (lVar10 == 0) goto LAB_140439ff6;
    local_19a8 = lVar10;
    local_19a0 = FUN_140495c80(lVar10,param_2);
    uVar15 = local_19a0;
  }
  if ((uVar15 != 0) &&
     (local_19a0 = FUN_1404aa020(&DAT_1407fae20,uVar15,param_2,1), local_19a0 != 0)) {
    uVar2 = param_2[5];
    if ((-1 < (int)uVar2) &&
       (((int)uVar2 < *(int *)(local_19a0 + 0x38) &&
        (lVar16 = (longlong)(int)uVar2 * 0x70 + *(longlong *)(local_19a0 + 0x60), lVar16 != 0)))) {
      if ((*(uint *)(lVar16 + 0x68) & 0x7ffffff) == 0) {
        local_19a0 = FUN_140483210(lVar16,uVar15);
      }
      if ((((*(byte *)(lVar16 + 0x68) & 1) != 0) &&
          (local_19a0 = FUN_140190d00(&DAT_14082c210,param_2), uVar9 = DAT_14080b5ac,
          local_19a0 != 0)) && (*(char *)(local_19a0 + 0x17f0) != '\0')) {
        pfVar13 = (float *)&DAT_1419bcbb8;
        if (DAT_1419bcbb0 != (float *)0x0) {
          pfVar13 = DAT_1419bcbb0;
        }
        DAT_1419f1ec8 = 0;
        fVar1 = *pfVar13;
        FUN_1400241f0(&DAT_1419bcb90,0x41200000);
        FUN_140024340(&DAT_1419bcb90);
        pfVar13 = (float *)&DAT_1419bcbb8;
        if (DAT_1419bcbb0 != (float *)0x0) {
          pfVar13 = DAT_1419bcbb0;
        }
        fVar17 = (float)FUN_140154280((*pfVar13 + 0.2) / 1.0587362);
        DAT_14080b5ac = fVar17 * DAT_14075f808;
        FUN_1405f3b80(local_1958,&DAT_1419d46d0,0x1658);
        FUN_14004a020(local_2f8);
        local_19c8 = (double)lVar10;
        FUN_1404a9730(local_2f8,param_2,uVar15,&DAT_1419d46d0);
        FUN_1404a8b70(local_2f8,param_2,lVar16,&DAT_1419d46d0);
        if (*(char *)(param_1 + 0x173e1) != '\0') {
          *(undefined8 *)(param_1 + 0x17478) = local_170;
          *(undefined8 *)(param_1 + 0x17480) = local_158;
          *(undefined8 *)(param_1 + 0x17488) = local_140;
          *(undefined8 *)(param_1 + 0x17490) = local_168;
          *(undefined8 *)(param_1 + 0x17498) = local_150;
          *(undefined8 *)(param_1 + 0x174a0) = local_138;
          *(undefined8 *)(param_1 + 0x174a8) = local_160;
          *(undefined8 *)(param_1 + 0x174b0) = local_148;
          *(undefined8 *)(param_1 + 0x174b8) = local_130;
          puVar11 = (undefined8 *)FUN_140052380(&local_1978);
          uVar7 = puVar11[1];
          *(undefined8 *)(param_1 + 0x17458) = *puVar11;
          *(undefined8 *)(param_1 + 0x17460) = uVar7;
          uVar7 = puVar11[2];
          uVar8 = puVar11[3];
          *(undefined1 *)(param_1 + 0x173e1) = 0;
          *(undefined8 *)(param_1 + 0x17468) = uVar7;
          *(undefined8 *)(param_1 + 0x17470) = uVar8;
        }
        dVar6 = (double)(*(float *)(lVar16 + 0x28) * 10.0);
        _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x17478);
        _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x17480);
        dVar5 = -dVar6 * *(double *)(param_1 + 0x17488);
        dVar4 = -dVar6 * *(double *)(param_1 + 0x174a0);
        dVar6 = -dVar6 * *(double *)(param_1 + 0x174b8);
        DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x17488);
        _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x17490);
        _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x17498);
        _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x174a0);
        _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x174a8);
        uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x174ac);
        _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x174b0);
        uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x174b4);
        _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x174b8);
        FUN_140575780(&DAT_1419d46d0,0,0);
        FUN_14056e200(&DAT_1419d46d0);
        _DAT_1419d4b90 = 0;
        _DAT_1419d4b98 = 0;
        _DAT_1419d4b80 = 0;
        uRam00000001419d4b88 = 0;
        _DAT_1419d4b70 = 0;
        uRam00000001419d4b78 = 0;
        DAT_1419d4ba0 = 0.0;
        DAT_1419d4ba8 = 0.0;
        DAT_1419d4bb0 = 0.0;
        FUN_140440660(&local_1978,SUB84(dVar5,0));
        FUN_140440660(&local_1988,SUB84(dVar4,0));
        FUN_140440660(&local_1998,SUB84(dVar6,0));
        DAT_1419d46f8 = local_250 - local_1990;
        DAT_1419d46e8 = local_260 - local_1980;
        DAT_1419d46d8 = local_270 - local_1970;
        DAT_1419d46d0 = (local_278 - local_1978) + -1;
        if (DAT_1419d46d8 <= local_270) {
          DAT_1419d46d0 = local_278 - local_1978;
        }
        DAT_1419d46e0 = (local_268 - local_1988) + -1;
        if (DAT_1419d46e8 <= local_260) {
          DAT_1419d46e0 = local_268 - local_1988;
        }
        DAT_1419d46f0 = (local_258 - local_1998) + -1;
        if (DAT_1419d46f8 <= local_250) {
          DAT_1419d46f0 = local_258 - local_1998;
        }
        DAT_1419d4730 = FUN_140440790(&DAT_1419d46d0);
        DAT_1419d4738 = FUN_140440790(&DAT_1419d46e0);
        DAT_1419d4740 = FUN_140440790(&DAT_1419d46f0);
        local_19c8 = (double)local_19a8;
        DAT_1419d4ba0 = dVar5;
        DAT_1419d4ba8 = dVar4;
        DAT_1419d4bb0 = dVar6;
        FUN_1404a9730(local_2f8,param_2,uVar15,&DAT_1419d46d0);
        FUN_1404a8b70(local_2f8,param_2,lVar16,&DAT_1419d46d0);
        FUN_14057bd40(&DAT_1419d46d0,&local_278,local_200);
        DAT_1407fb444._0_4_ = 0;
        FUN_140482ec0(lVar16,local_2f8);
        uVar15 = local_19a0;
        local_19b0 = &local_19a0;
        lVar10 = local_19a0 + 0x1748;
        local_19b8 = *(undefined4 *)(local_19a0 + 0x1768);
        local_19c0 = *(undefined4 *)(local_19a0 + 0x1764);
        local_19c8 = (double)param_3;
        FUN_140574b10(&DAT_1419d46d0,local_248,(double)*(float *)(lVar16 + 0x28),
                      (double)(*(float *)(lVar16 + 0x28) * 1.2));
        *(undefined1 *)(uVar15 + 0x17f1) = 1;
        *(longlong *)(param_1 + 0xc30) = lVar10;
        FUN_140328360(&DAT_140e63d90,param_1 + 0x978,0);
        FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
        FUN_140328430(&DAT_140e63d90);
        piVar12 = &DAT_140e63ee8;
        if (DAT_140e63ee0 != (int *)0x0) {
          piVar12 = DAT_140e63ee0;
        }
        DAT_140e65ae1 = 1;
        iVar3 = *piVar12;
        if (iVar3 == 0) {
          if (DAT_140e6b8d0 != 0) {
            FUN_140302600(DAT_140e6b8d0 + 0x38,0);
          }
        }
        else if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
          FUN_140321990(&DAT_140e63d90,0);
        }
        FUN_140544bd0(&DAT_1407fb440);
        piVar12 = &DAT_140e63ee8;
        if (DAT_140e63ee0 != (int *)0x0) {
          piVar12 = DAT_140e63ee0;
        }
        iVar3 = *piVar12;
        lVar10 = DAT_140e6b8d0;
        if ((((iVar3 == 0) || (lVar10 = DAT_140e6b8d8, iVar3 == 1)) ||
            ((iVar3 == 2 || (iVar3 == 3)))) && (lVar10 != 0)) {
          FUN_14030fb00(L"seFBO::Unbind");
        }
        FUN_1403285b0(&DAT_140e63d90);
        puVar14 = &DAT_14082d960;
        if (DAT_14082d958 != (undefined1 *)0x0) {
          puVar14 = DAT_14082d958;
        }
        FUN_14031ac50(&DAT_140e63d90,*puVar14);
        FUN_140328700(&DAT_140e63d90);
        FUN_1405f3b80(&DAT_140e6b8e0,local_1958,0x1658);
        *(undefined1 *)(uVar15 + 0x17f0) = 0;
        *(undefined1 *)(param_1 + 0x173e2) = 1;
        FUN_1405f3b80(&DAT_1419d46d0,local_1958,0x1658);
        FUN_1400241f0(&DAT_1419bcb90,fVar1);
        FUN_140024340(&DAT_1419bcb90);
        DAT_1419f1ec8 = 1;
        *(int *)(param_1 + 0x968) = *(int *)(param_1 + 0x968) + 1;
        DAT_14080b5ac = (float)uVar9;
        return (ulonglong)
               CONCAT31((int3)((uint)*(int *)(param_1 + 0x968) >> 8),
                        *(int *)(param_1 + 0x96c) <= *(int *)(param_1 + 0x968));
      }
    }
  }
LAB_140439ff6:
  return local_19a0 & 0xffffffffffffff00;
}



/* 14043a030  FUN_14043a030  size=1619 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1619 bytes, 302 instrs, 17 branches; callers: 1, callees: 24 */

ulonglong FUN_14043a030(longlong param_1,uint *param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined1 auStack_19b8 [32];
  double local_1998;
  undefined4 local_1990;
  undefined4 local_1988;
  ulonglong *local_1980;
  ulonglong local_1978;
  longlong local_1970;
  longlong local_1968;
  longlong local_1960;
  longlong local_1958;
  longlong local_1950;
  longlong local_1948;
  longlong local_1940;
  undefined1 local_1928 [5728];
  undefined1 local_2c8 [128];
  longlong local_248;
  ulonglong local_240;
  longlong local_238;
  ulonglong local_230;
  longlong local_228;
  ulonglong local_220;
  undefined1 local_218 [72];
  undefined1 local_1d0 [144];
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  ulonglong local_88;
  undefined8 uStack_40;
  
  uStack_40 = 0x14043a04e;
  local_88 = DAT_140759980 ^ (ulonglong)auStack_19b8;
  uVar2 = *param_2;
  local_1978 = (ulonglong)uVar2;
  lVar8 = 0;
  if (uVar2 == 0xffffffff) {
    uVar2 = param_2[4];
    local_1978 = (ulonglong)(int)uVar2;
    if (((int)uVar2 < 0) || (DAT_140829798 <= (int)uVar2)) {
      uVar13 = 0;
    }
    else {
      uVar13 = local_1978 * 0xb0 + DAT_1408297a8;
    }
  }
  else {
    if (uVar2 != 0) goto LAB_14043a656;
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar8 = FUN_140495ab0(DAT_14080b560,param_2);
    local_1978 = 0;
    if (lVar8 == 0) goto LAB_14043a656;
    local_1978 = FUN_140495c80(lVar8,param_2);
    uVar13 = local_1978;
  }
  if ((((uVar13 != 0) &&
       (local_1978 = FUN_1404aa020(&DAT_1407fae20,uVar13,param_2,1), local_1978 != 0)) &&
      (iVar10 = param_2[5] + 0xfc000000, -1 < iVar10)) &&
     (((iVar10 < *(int *)(local_1978 + 0x44) &&
       (lVar12 = (longlong)iVar10 * 0x70 + *(longlong *)(local_1978 + 0x68), lVar12 != 0)) &&
      ((local_1970 = lVar12, local_1978 = FUN_140190d00(&DAT_14082c210,param_2), local_1978 != 0 &&
       (*(char *)(local_1978 + 0x17f0) != '\0')))))) {
    FUN_1405f3b80(local_1928,&DAT_1419d46d0,0x1658);
    FUN_14004a020(local_2c8);
    local_1998 = (double)lVar8;
    FUN_1404a9730(local_2c8,param_2,uVar13,&DAT_1419d46d0);
    FUN_1404a8250(local_2c8,param_2,lVar12,&DAT_1419d46d0);
    if (*(char *)(param_1 + 0x173e1) != '\0') {
      *(undefined8 *)(param_1 + 0x17478) = local_140;
      *(undefined8 *)(param_1 + 0x17480) = local_128;
      *(undefined8 *)(param_1 + 0x17488) = local_110;
      *(undefined8 *)(param_1 + 0x17490) = local_138;
      *(undefined8 *)(param_1 + 0x17498) = local_120;
      *(undefined8 *)(param_1 + 0x174a0) = local_108;
      *(undefined8 *)(param_1 + 0x174a8) = local_130;
      *(undefined8 *)(param_1 + 0x174b0) = local_118;
      *(undefined8 *)(param_1 + 0x174b8) = local_100;
      puVar9 = (undefined8 *)FUN_140052380(&local_1948);
      uVar6 = puVar9[1];
      *(undefined8 *)(param_1 + 0x17458) = *puVar9;
      *(undefined8 *)(param_1 + 0x17460) = uVar6;
      uVar6 = puVar9[2];
      uVar7 = puVar9[3];
      *(undefined1 *)(param_1 + 0x173e1) = 0;
      *(undefined8 *)(param_1 + 0x17468) = uVar6;
      *(undefined8 *)(param_1 + 0x17470) = uVar7;
    }
    dVar5 = (double)(*(float *)(lVar12 + 0x34) * 10.0);
    _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x17478);
    _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x17480);
    dVar4 = -dVar5 * *(double *)(param_1 + 0x17488);
    dVar3 = -dVar5 * *(double *)(param_1 + 0x174a0);
    dVar5 = -dVar5 * *(double *)(param_1 + 0x174b8);
    DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x17488);
    _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x17490);
    _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x17498);
    _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x174a0);
    _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x174a8);
    uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x174ac);
    _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x174b0);
    uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x174b4);
    _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x174b8);
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    _DAT_1419d4b90 = 0;
    _DAT_1419d4b98 = 0;
    _DAT_1419d4b80 = 0;
    uRam00000001419d4b88 = 0;
    _DAT_1419d4b70 = 0;
    uRam00000001419d4b78 = 0;
    DAT_1419d4ba0 = 0.0;
    DAT_1419d4ba8 = 0.0;
    DAT_1419d4bb0 = 0.0;
    FUN_140440660(&local_1948,SUB84(dVar4,0));
    FUN_140440660(&local_1958,SUB84(dVar3,0));
    FUN_140440660(&local_1968,SUB84(dVar5,0));
    DAT_1419d46f8 = local_220 - local_1960;
    DAT_1419d46e8 = local_230 - local_1950;
    DAT_1419d46d8 = local_240 - local_1940;
    DAT_1419d46d0 = (local_248 - local_1948) + -1;
    if (DAT_1419d46d8 <= local_240) {
      DAT_1419d46d0 = local_248 - local_1948;
    }
    DAT_1419d46e0 = (local_238 - local_1958) + -1;
    if (DAT_1419d46e8 <= local_230) {
      DAT_1419d46e0 = local_238 - local_1958;
    }
    DAT_1419d46f0 = (local_228 - local_1968) + -1;
    if (DAT_1419d46f8 <= local_220) {
      DAT_1419d46f0 = local_228 - local_1968;
    }
    DAT_1419d4730 = FUN_140440790(&DAT_1419d46d0);
    DAT_1419d4738 = FUN_140440790(&DAT_1419d46e0);
    DAT_1419d4740 = FUN_140440790(&DAT_1419d46f0);
    DAT_1419d4ba0 = dVar4;
    DAT_1419d4ba8 = dVar3;
    DAT_1419d4bb0 = dVar5;
    local_1998 = (double)lVar8;
    FUN_1404a9730(local_2c8,param_2,uVar13,&DAT_1419d46d0);
    lVar12 = local_1970;
    FUN_1404a8250(local_2c8,param_2,local_1970,&DAT_1419d46d0);
    FUN_14057bd40(&DAT_1419d46d0,&local_248,local_1d0);
    uVar13 = local_1978;
    fVar1 = *(float *)(lVar12 + 0x34);
    local_1980 = &local_1978;
    lVar8 = local_1978 + 0x1748;
    local_1988 = *(undefined4 *)(local_1978 + 0x1768);
    local_1990 = *(undefined4 *)(local_1978 + 0x1764);
    local_1998 = (double)param_3;
    FUN_140574b10(&DAT_1419d46d0,local_218,(double)fVar1,(double)(fVar1 * 1.2));
    *(undefined1 *)(uVar13 + 0x17f1) = 1;
    *(longlong *)(param_1 + 0xc30) = lVar8;
    FUN_140328360(&DAT_140e63d90,param_1 + 0x978,0);
    FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
    FUN_140328430(&DAT_140e63d90);
    DAT_140e65ae1 = 1;
    FUN_1404c6f70(lVar12,local_2c8,2);
    FUN_1403285b0(&DAT_140e63d90);
    puVar11 = &DAT_14082d960;
    if (DAT_14082d958 != (undefined1 *)0x0) {
      puVar11 = DAT_14082d958;
    }
    FUN_14031ac50(&DAT_140e63d90,*puVar11);
    FUN_140328700(&DAT_140e63d90);
    FUN_1405f3b80(&DAT_140e6b8e0,local_1928,0x1658);
    *(undefined1 *)(uVar13 + 0x17f0) = 0;
    *(undefined1 *)(param_1 + 0x173e2) = 1;
    FUN_1405f3b80(&DAT_1419d46d0,local_1928,0x1658);
    *(int *)(param_1 + 0x968) = *(int *)(param_1 + 0x968) + 1;
    return (ulonglong)
           CONCAT31((int3)((uint)*(int *)(param_1 + 0x968) >> 8),
                    *(int *)(param_1 + 0x96c) <= *(int *)(param_1 + 0x968));
  }
LAB_14043a656:
  return local_1978 & 0xffffffffffffff00;
}



/* 14043a690  FUN_14043a690  size=1541 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1541 bytes, 284 instrs, 15 branches; callers: 1, callees: 20 */

ulonglong FUN_14043a690(longlong param_1,uint *param_2,float param_3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined1 auStack_19b8 [32];
  double local_1998;
  undefined4 local_1990;
  undefined4 local_1988;
  ulonglong *local_1980;
  ulonglong local_1978;
  longlong local_1970;
  longlong local_1968;
  longlong local_1960;
  longlong local_1958;
  longlong local_1950;
  longlong local_1948;
  undefined1 local_1928 [5728];
  undefined1 local_2c8 [128];
  longlong local_248;
  ulonglong local_240;
  longlong local_238;
  ulonglong local_230;
  longlong local_228;
  ulonglong local_220;
  undefined1 local_218 [216];
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_19b8;
  uVar1 = *param_2;
  local_1978 = (ulonglong)uVar1;
  lVar8 = 0;
  if (uVar1 == 0xffffffff) {
    uVar1 = param_2[4];
    local_1978 = (ulonglong)(int)uVar1;
    if (((int)uVar1 < 0) || (DAT_140829798 <= (int)uVar1)) {
      uVar12 = 0;
    }
    else {
      uVar12 = local_1978 * 0xb0 + DAT_1408297a8;
    }
  }
  else {
    if (uVar1 != 0) goto LAB_14043ac69;
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar8 = FUN_140495ab0(DAT_14080b560,param_2);
    local_1978 = 0;
    if (lVar8 == 0) goto LAB_14043ac69;
    local_1978 = FUN_140495c80(lVar8,param_2);
    uVar12 = local_1978;
  }
  if (((uVar12 == 0) || (local_1978 = FUN_140190d00(&DAT_14082c210,param_2), local_1978 == 0)) ||
     (*(char *)(local_1978 + 0x17f0) == '\0')) {
LAB_14043ac69:
    return local_1978 & 0xffffffffffffff00;
  }
  FUN_1405f3b80(local_1928,&DAT_1419d46d0,0x1658);
  FUN_14004a020(local_2c8);
  local_1998 = (double)lVar8;
  FUN_1404a9730(local_2c8,param_2,uVar12,&DAT_1419d46d0);
  if (*(char *)(param_1 + 0x173e1) != '\0') {
    *(undefined8 *)(param_1 + 0x17478) = local_140;
    *(undefined8 *)(param_1 + 0x17480) = local_128;
    *(undefined8 *)(param_1 + 0x17488) = local_110;
    *(undefined8 *)(param_1 + 0x17490) = local_138;
    *(undefined8 *)(param_1 + 0x17498) = local_120;
    *(undefined8 *)(param_1 + 0x174a0) = local_108;
    *(undefined8 *)(param_1 + 0x174a8) = local_130;
    *(undefined8 *)(param_1 + 0x174b0) = local_118;
    *(undefined8 *)(param_1 + 0x174b8) = local_100;
    puVar9 = (undefined8 *)FUN_140052380(&local_1950);
    uVar5 = puVar9[1];
    *(undefined8 *)(param_1 + 0x17458) = *puVar9;
    *(undefined8 *)(param_1 + 0x17460) = uVar5;
    uVar5 = puVar9[2];
    uVar6 = puVar9[3];
    *(undefined1 *)(param_1 + 0x173e1) = 0;
    *(undefined8 *)(param_1 + 0x17468) = uVar5;
    *(undefined8 *)(param_1 + 0x17470) = uVar6;
  }
  dVar4 = (double)(*(float *)(uVar12 + 0x20) * 20.0);
  _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x17478);
  _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x17480);
  dVar3 = -dVar4 * *(double *)(param_1 + 0x17488);
  dVar2 = -dVar4 * *(double *)(param_1 + 0x174a0);
  dVar4 = -dVar4 * *(double *)(param_1 + 0x174b8);
  DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x17488);
  _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x17490);
  _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x17498);
  _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x174a0);
  _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x174a8);
  uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x174ac);
  _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x174b0);
  uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x174b4);
  _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x174b8);
  FUN_140575780(&DAT_1419d46d0,0,0);
  FUN_14056e200(&DAT_1419d46d0);
  _DAT_1419d4b90 = 0;
  _DAT_1419d4b98 = 0;
  _DAT_1419d4b80 = 0;
  uRam00000001419d4b88 = 0;
  _DAT_1419d4b70 = 0;
  uRam00000001419d4b78 = 0;
  DAT_1419d4ba0 = 0.0;
  DAT_1419d4ba8 = 0.0;
  DAT_1419d4bb0 = 0.0;
  FUN_140440660(&local_1950,SUB84(dVar3,0));
  FUN_140440660(&local_1960,SUB84(dVar2,0));
  FUN_140440660(&local_1970,SUB84(dVar4,0));
  DAT_1419d46f8 = local_220 - local_1968;
  DAT_1419d46e8 = local_230 - local_1958;
  DAT_1419d46d8 = local_240 - local_1948;
  DAT_1419d46d0 = (local_248 - local_1950) + -1;
  if (DAT_1419d46d8 <= local_240) {
    DAT_1419d46d0 = local_248 - local_1950;
  }
  DAT_1419d46e0 = (local_238 - local_1960) + -1;
  if (DAT_1419d46e8 <= local_230) {
    DAT_1419d46e0 = local_238 - local_1960;
  }
  DAT_1419d46f0 = (local_228 - local_1970) + -1;
  if (DAT_1419d46f8 <= local_220) {
    DAT_1419d46f0 = local_228 - local_1970;
  }
  DAT_1419d4730 = FUN_140440790(&DAT_1419d46d0);
  DAT_1419d4738 = FUN_140440790(&DAT_1419d46e0);
  DAT_1419d4740 = FUN_140440790(&DAT_1419d46f0);
  DAT_1419d4ba0 = dVar3;
  DAT_1419d4ba8 = dVar2;
  DAT_1419d4bb0 = dVar4;
  local_1998 = (double)lVar8;
  FUN_1404a9730(local_2c8,param_2,uVar12,&DAT_1419d46d0);
  uVar7 = local_1978;
  local_1980 = &local_1978;
  lVar8 = local_1978 + 0x1748;
  local_1988 = *(undefined4 *)(local_1978 + 0x1768);
  local_1990 = *(undefined4 *)(local_1978 + 0x1764);
  local_1998 = (double)param_3;
  FUN_140574b10(&DAT_1419d46d0,local_218,(double)*(float *)(uVar12 + 0x20),
                (double)(*(float *)(uVar12 + 0x20) * 1.2));
  *(undefined1 *)(uVar7 + 0x17f1) = 1;
  *(longlong *)(param_1 + 0xc30) = lVar8;
  FUN_140328360(&DAT_140e63d90,param_1 + 0x978,0);
  FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
  FUN_140328430(&DAT_140e63d90);
  DAT_140e65ae1 = 1;
  FUN_140464110(uVar12,local_2c8,2);
  piVar10 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar10 = DAT_140e63ee0;
  }
  if (*piVar10 == 0) {
    piVar10 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar10 = DAT_140e64010;
    }
    if (*piVar10 == 0) goto LAB_14043abdc;
  }
  FUN_1405f3b80(&DAT_1419d46d0,&DAT_140e6b8e0,0x1658);
LAB_14043abdc:
  puVar11 = &DAT_14082d960;
  if (DAT_14082d958 != (undefined1 *)0x0) {
    puVar11 = DAT_14082d958;
  }
  FUN_14031ac50(&DAT_140e63d90,*puVar11);
  FUN_140328700(&DAT_140e63d90);
  FUN_1405f3b80(&DAT_140e6b8e0,local_1928,0x1658);
  *(undefined1 *)(uVar7 + 0x17f0) = 0;
  *(undefined1 *)(param_1 + 0x173e2) = 1;
  FUN_1405f3b80(&DAT_1419d46d0,local_1928,0x1658);
  *(int *)(param_1 + 0x968) = *(int *)(param_1 + 0x968) + 1;
  return (ulonglong)
         CONCAT31((int3)((uint)*(int *)(param_1 + 0x968) >> 8),
                  *(int *)(param_1 + 0x96c) <= *(int *)(param_1 + 0x968));
}



/* 14043aca0  FUN_14043aca0  size=747 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014043ad73) */
/* WARNING: Removing unreachable block (ram,0x00014043ad90) */
/* WARNING: Removing unreachable block (ram,0x00014043ad9b) */
/* WARNING: Removing unreachable block (ram,0x00014043adb4) */
/* WARNING: Removing unreachable block (ram,0x00014043adbc) */
/* WARNING: Removing unreachable block (ram,0x00014043ae02) */
/* WARNING: Removing unreachable block (ram,0x00014043ae07) */
/* WARNING: Removing unreachable block (ram,0x00014043ae5c) */
/* WARNING: Removing unreachable block (ram,0x00014043ae74) */
/* WARNING: Removing unreachable block (ram,0x00014043af64) */
/* WARNING: Removing unreachable block (ram,0x00014043ae8d) */
/* WARNING: Removing unreachable block (ram,0x00014043ae92) */
/* WARNING: Removing unreachable block (ram,0x00014043aead) */
/* WARNING: Removing unreachable block (ram,0x00014043aec5) */
/* WARNING: Removing unreachable block (ram,0x00014043af79) */
/* WARNING: Removing unreachable block (ram,0x00014043aede) */
/* WARNING: Removing unreachable block (ram,0x00014043aee3) */
/* [analysis] engine; 747 bytes, 175 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_14043aca0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_80 [3];
  ulonglong local_68;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if ((0 < *(int *)(param_1 + 0x8200)) &&
     (*(uint *)(param_1 + 0x81fc) < *(uint *)(param_1 + 0x81c0))) {
    iVar1 = FUN_140353890(param_1 + 0x7f30);
    if (iVar1 == -1) {
      lVar2 = 0;
    }
    else {
      lVar2 = (longlong)iVar1 * 0x5d8 + *(longlong *)(param_1 + 0x8180);
    }
    if (*(longlong *)(lVar2 + 0x260) != 0) {
      FUN_140435430(local_80,lVar2 + 0x250,0x20);
      ppppuVar3 = local_80;
      if (7 < local_68) {
        ppppuVar3 = local_80[0];
      }
      FUN_14002a070(ppppuVar3,&DAT_1406a1dc8);
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_80[0] + (-8 - (longlong)local_80[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 14043afa0  FUN_14043afa0  size=1038 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1038 bytes, 205 instrs, 5 branches; callers: 1, callees: 4 */

void FUN_14043afa0(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 local_f8 [240];
  
  lVar12 = (longlong)param_4 * 0x78;
  if (((&DAT_141a06c6b)[lVar12] != '\0') &&
     (((&DAT_141a06c68)[lVar12] != '\0' || ((&DAT_141a06c69)[lVar12] != '\0')))) {
    pdVar1 = (double *)(param_1 + 0x17458);
    dVar13 = (double)FUN_1405ed8d0();
    dVar14 = (double)FUN_1405ea080();
    dVar21 = dVar13 * *(double *)(param_1 + 0x17480);
    dVar19 = dVar13 * *(double *)(param_1 + 0x17498);
    dVar13 = dVar13 * *(double *)(param_1 + 0x174b0);
    dVar15 = (double)FUN_1405ed8d0();
    dVar16 = (double)FUN_1405ea080();
    dVar18 = dVar15 * *(double *)(param_1 + 0x17478);
    dVar20 = dVar15 * *(double *)(param_1 + 0x174a8);
    dVar15 = dVar15 * *(double *)(param_1 + 0x17490);
    dVar5 = ((dVar16 * dVar14 - dVar18 * dVar21) - dVar15 * dVar19) - dVar20 * dVar13;
    dVar4 = (dVar16 * dVar21 + dVar18 * dVar14 + dVar15 * dVar13) - dVar20 * dVar19;
    dVar3 = (dVar16 * dVar19 + dVar15 * dVar14 + dVar20 * dVar21) - dVar18 * dVar13;
    dVar6 = *pdVar1;
    dVar7 = *(double *)(param_1 + 0x17460);
    dVar8 = *(double *)(param_1 + 0x17468);
    dVar9 = *(double *)(param_1 + 0x17470);
    dVar13 = (dVar16 * dVar13 + dVar20 * dVar14 + dVar18 * dVar19) - dVar15 * dVar21;
    dVar20 = (dVar4 * dVar6 + dVar5 * dVar7 + dVar9 * dVar3) - dVar8 * dVar13;
    dVar21 = (dVar5 * dVar8 + dVar6 * dVar3 + dVar7 * dVar13) - dVar4 * dVar9;
    dVar19 = (dVar5 * dVar9 + dVar6 * dVar13 + dVar4 * dVar8) - dVar7 * dVar3;
    *pdVar1 = ((dVar5 * dVar6 - dVar4 * dVar7) - dVar8 * dVar3) - dVar9 * dVar13;
    *(double *)(param_1 + 0x17460) = dVar20;
    *(double *)(param_1 + 0x17468) = dVar21;
    *(double *)(param_1 + 0x17470) = dVar19;
    dVar20 = *pdVar1 * *pdVar1 + dVar20 * dVar20 + dVar21 * dVar21 + dVar19 * dVar19;
    if (dVar20 < 0.0) {
      dVar20 = (double)FUN_14014eb10();
    }
    else {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = dVar20;
      auVar17 = sqrtpd(ZEXT816(0),auVar17);
      dVar20 = auVar17._0_8_;
    }
    dVar20 = 1.0 / dVar20;
    *pdVar1 = *pdVar1 * dVar20;
    *(double *)(param_1 + 0x17460) = *(double *)(param_1 + 0x17460) * dVar20;
    dVar3 = *(double *)(param_1 + 0x17470) * dVar20;
    auVar2._8_4_ = SUB84(dVar3,0);
    auVar2._0_8_ = *(double *)(param_1 + 0x17468) * dVar20;
    auVar2._12_4_ = (int)((ulonglong)dVar3 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0x17468) = auVar2;
    puVar11 = (undefined8 *)FUN_14002da70(pdVar1,local_f8);
    uVar10 = puVar11[1];
    *(undefined8 *)(param_1 + 0x17478) = *puVar11;
    *(undefined8 *)(param_1 + 0x17480) = uVar10;
    uVar10 = puVar11[3];
    *(undefined8 *)(param_1 + 0x17488) = puVar11[2];
    *(undefined8 *)(param_1 + 0x17490) = uVar10;
    uVar10 = puVar11[5];
    *(undefined8 *)(param_1 + 0x17498) = puVar11[4];
    *(undefined8 *)(param_1 + 0x174a0) = uVar10;
    uVar10 = puVar11[7];
    *(undefined8 *)(param_1 + 0x174a8) = puVar11[6];
    *(undefined8 *)(param_1 + 0x174b0) = uVar10;
    *(undefined8 *)(param_1 + 0x174b8) = puVar11[8];
    *(undefined1 *)(param_1 + 0x173e4) = 1;
  }
  return;
}



/* 14043b430  FUN_14043b430  size=127 */

/* [analysis] engine; 127 bytes, 20 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14043b430(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = param_1 + 0x5458;
  fVar2 = *(float *)(param_1 + 0x7edc) + 1.0;
  fVar3 = *(float *)(param_1 + 0x83cc) + 1.0;
  if (fVar2 <= *(float *)(param_1 + 0x7ee4)) {
    fVar2 = *(float *)(param_1 + 0x7ee4);
  }
  if (fVar3 <= *(float *)(param_1 + 0x7ee8)) {
    fVar3 = *(float *)(param_1 + 0x7ee8);
  }
  *(float *)(param_1 + 0x7edc) = fVar2;
  *(float *)(param_1 + 0x7ee0) = fVar3;
  FUN_140355390(lVar1);
  FUN_140359630(lVar1,(float)*(int *)(param_1 + 0x14500) * *(float *)(param_1 + 0x14528));
  return;
}



/* 14043b550  FUN_14043b550  size=2528 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2528 bytes, 568 instrs, 72 branches; api: FUN_14014aa00; text:
   "seDatabase::SetLocalDbFileModified(): Local database entry "%s" has in..."; callers: 1, callees:
   25 */

void FUN_14043b550(longlong param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 ****ppppuVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 ****ppppuVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auStackY_1e8 [32];
  undefined8 ****local_1b0;
  undefined8 uStack_1a8;
  ulonglong local_1a0;
  ulonglong uStack_198;
  undefined8 ****local_190 [2];
  longlong local_180;
  ulonglong local_178;
  longlong local_170 [3];
  ulonglong local_158;
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined8 ****local_108 [3];
  ulonglong local_f0;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  longlong local_a8 [4];
  undefined1 local_88 [32];
  longlong local_68 [4];
  undefined1 local_48 [16];
  int local_38;
  uint local_34;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  *(byte *)(param_1 + 0x3be8) = *(byte *)(param_1 + 0x3be8) & 0xf7;
  *(byte *)(param_1 + 0x44d0) = *(byte *)(param_1 + 0x44d0) & 0xf7;
  *(byte *)(param_1 + 0x4db8) = *(byte *)(param_1 + 0x4db8) & 0xf7;
  *(byte *)(param_1 + 0x14d40) = *(byte *)(param_1 + 0x14d40) & 0xf7;
  *(byte *)(param_1 + 0x3f10) = *(byte *)(param_1 + 0x3f10) & 0xf7;
  *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) & 0xf7;
  *(byte *)(param_1 + 0x14780) = *(byte *)(param_1 + 0x14780) & 0xf7;
  *(byte *)(param_1 + 0x15318) = *(byte *)(param_1 + 0x15318) | 8;
  *(byte *)(param_1 + 0x15600) = *(byte *)(param_1 + 0x15600) & 0xf7;
  *(byte *)(param_1 + 0x158e8) = *(byte *)(param_1 + 0x158e8) & 0xf7;
  *(byte *)(param_1 + 0x15068) = *(byte *)(param_1 + 0x15068) & 0xf7;
  DAT_140eaf148 = 0;
  *(byte *)(param_1 + 0x8459) = *(byte *)(param_1 + 0x8459) & 0xfb;
  *(undefined4 *)(param_1 + 0x14514) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0x14510) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0x1451c) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0x14518) = 0xfffffff6;
  *(byte *)(param_1 + 0x14534) = *(byte *)(param_1 + 0x14534) & 199;
  *(uint *)(param_1 + 0x8454) = *(uint *)(param_1 + 0x8454) & 0xfff11111;
  *(uint *)(param_1 + 0x8454) = *(uint *)(param_1 + 0x8454) | 0x11111;
  FUN_14035c550(param_1 + 0x8210,local_190);
  if (*(char *)(param_1 + 0x173e0) == '\x01') {
    plVar9 = (longlong *)((longlong)*(int *)(param_1 + 0x888) * 0x118 + DAT_140798e50);
    if ((undefined8 *****)(plVar9 + 0x18) != local_190) {
      ppppuVar5 = local_190;
      if (7 < local_178) {
        ppppuVar5 = local_190[0];
      }
      FUN_140018ff0(plVar9 + 0x18,ppppuVar5,local_180);
    }
    uVar6 = ~(uint)(*(byte *)(param_1 + 0x150a8) >> 2) & 1;
    if ((*(uint *)((longlong)plVar9 + 0x114) == uVar6) ||
       (((int)plVar9[0x22] != DAT_140798e84 && ((int)plVar9[0x22] != DAT_140798e80)))) {
      *(uint *)((longlong)plVar9 + 0x114) = uVar6;
      iVar3 = (int)plVar9[0x22];
      if ((iVar3 < 0) || (DAT_140798eb0 <= iVar3)) {
        plVar8 = plVar9 + 8;
        if (7 < (ulonglong)plVar9[0xb]) {
          plVar8 = (longlong *)*plVar8;
        }
        FUN_14029dca0("seDatabase::SetLocalDbFileModified(): Local database entry \"%s\" has invalid FileIndex\n"
                      ,plVar8);
      }
      else {
        puVar1 = (uint *)((longlong)iVar3 * 0x78 + 0x70 + DAT_140798eb8);
        *puVar1 = *puVar1 | 1;
      }
    }
    else {
      *(uint *)((longlong)plVar9 + 0x114) = uVar6;
      iVar3 = DAT_140798e80;
      if (uVar6 == 0) {
        iVar3 = DAT_140798e84;
      }
      *(int *)(plVar9 + 0x22) = iVar3;
      FUN_1401b7ed0(&DAT_140798e20,DAT_140798e84,plVar9);
      FUN_1401b7ed0(&DAT_140798e20,DAT_140798e80,plVar9);
    }
    plVar8 = (longlong *)(param_1 + 0x3c58);
    if (plVar9 + 0x14 != plVar8) {
      if (7 < *(ulonglong *)(param_1 + 0x3c70)) {
        plVar8 = (longlong *)*plVar8;
      }
      FUN_140018ff0(plVar9 + 0x14,plVar8,*(undefined8 *)(param_1 + 0x3c68));
    }
    plVar8 = (longlong *)(param_1 + 0x4540);
    if (plVar9 + 0x1c != plVar8) {
      if (7 < *(ulonglong *)(param_1 + 0x4558)) {
        plVar8 = (longlong *)*plVar8;
      }
      FUN_140018ff0(plVar9 + 0x1c,plVar8,*(undefined8 *)(param_1 + 0x4550));
    }
    FUN_1401e0f90(plVar9 + 0x20,param_1 + 0x4e28,0);
    plVar8 = (longlong *)(param_1 + 0x14db0);
    if (7 < *(ulonglong *)(param_1 + 0x14dc8)) {
      plVar8 = (longlong *)*plVar8;
    }
    plVar7 = plVar9;
    if (7 < (ulonglong)plVar9[3]) {
      plVar7 = (longlong *)*plVar9;
    }
    if (plVar9[2] == *(longlong *)(param_1 + 0x14dc0)) {
      if (plVar9[2] == 0) {
        bVar12 = false;
      }
      else {
        iVar3 = FUN_14001eda0(plVar7,plVar8);
        bVar12 = iVar3 != 0;
      }
    }
    else {
      bVar12 = true;
    }
    if (bVar12) {
      plVar8 = (longlong *)(param_1 + 0x14db0);
      if (plVar9 != plVar8) {
        if (7 < *(ulonglong *)(param_1 + 0x14dc8)) {
          plVar8 = (longlong *)*plVar8;
        }
        FUN_140018ff0(plVar9,plVar8,*(undefined8 *)(param_1 + 0x14dc0));
      }
      uVar4 = FUN_140255430(local_170,param_1 + 0x14db0);
      FUN_14001cba0(plVar9 + 4,uVar4);
      FUN_14001b890(local_170);
      *(uint *)((longlong)plVar9 + 0x114) = ~(uint)(*(byte *)(param_1 + 0x150a8) >> 2) & 1;
      if (0 < DAT_140798e4c) {
        FUN_1401b9ec0(&DAT_140798e20,0,DAT_140798e4c + -1);
        FUN_1401ba170(&DAT_140798e20,0);
      }
    }
    goto LAB_14043be29;
  }
  FUN_140029f30(local_148);
  FUN_1401bd030(local_148);
  uVar4 = FUN_140435430(local_170,param_1 + 0x7c0,0x2f);
  uVar4 = FUN_1401972b0(uVar4,&local_1b0);
  FUN_14001cba0(local_108,uVar4);
  if (7 < uStack_198) {
    if ((0xfff < uStack_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1a0 = 0;
  uStack_198 = 7;
  local_1b0 = (undefined8 ****)((ulonglong)local_1b0 & 0xffffffffffff0000);
  if (7 < local_158) {
    if ((0xfff < local_158 * 2 + 2) &&
       (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(&local_1b0,local_108);
  iVar3 = 0;
  if (local_1a0 != 0) {
    lVar11 = 0;
    do {
      ppppuVar5 = &local_1b0;
      if (7 < uStack_198) {
        ppppuVar5 = local_1b0;
      }
      uVar2 = FUN_1402551f0(*(undefined2 *)((longlong)ppppuVar5 + lVar11));
      ppppuVar5 = &local_1b0;
      if (7 < uStack_198) {
        ppppuVar5 = local_1b0;
      }
      *(undefined2 *)((longlong)ppppuVar5 + lVar11) = uVar2;
      iVar3 = iVar3 + 1;
      lVar11 = lVar11 + 2;
    } while ((ulonglong)(longlong)iVar3 < local_1a0);
  }
  FUN_14001cba0(local_e8,&local_1b0);
  if (7 < uStack_198) {
    if ((0xfff < uStack_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar4 = FUN_140435430(local_170,param_1 + 0x840,0x2f);
  uVar4 = FUN_1401972b0(uVar4,&local_1b0);
  FUN_14001cba0(local_c8,uVar4);
  if (7 < uStack_198) {
    if ((0xfff < uStack_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1a0 = 0;
  uStack_198 = 7;
  local_1b0 = (undefined8 ****)((ulonglong)local_1b0 & 0xffffffffffff0000);
  FUN_14001b890(local_170);
  plVar9 = (longlong *)(param_1 + 0x14db0);
  if ((longlong *)local_148 != plVar9) {
    plVar8 = plVar9;
    if (7 < *(ulonglong *)(param_1 + 0x14dc8)) {
      plVar8 = (longlong *)*plVar9;
    }
    FUN_140018ff0(local_148,plVar8,*(undefined8 *)(param_1 + 0x14dc0));
  }
  uVar4 = FUN_140255430(local_170,plVar9);
  FUN_14001cba0(local_128,uVar4);
  FUN_14001b890(local_170);
  local_1b0 = (undefined8 ****)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f34e4 + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_1b0);
  ppppuVar5 = &local_1b0;
  if (7 < uStack_198) {
    ppppuVar5 = local_1b0;
  }
  ppppuVar10 = local_190;
  if (7 < local_178) {
    ppppuVar10 = local_190[0];
  }
  if (local_180 == local_1a0) {
    if (local_180 == 0) {
      bVar12 = false;
    }
    else {
      iVar3 = FUN_14001eda0(ppppuVar10,ppppuVar5);
      bVar12 = iVar3 != 0;
    }
  }
  else {
    bVar12 = true;
  }
  if (7 < uStack_198) {
    if ((0xfff < uStack_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (bVar12) {
    ppppuVar5 = local_190;
    if (7 < local_178) {
      ppppuVar5 = local_190[0];
    }
    FUN_140018ff0(local_88,ppppuVar5,local_180);
  }
  local_34 = ~(uint)(*(byte *)(param_1 + 0x150a8) >> 2) & 1;
  local_38 = DAT_140798e80;
  if (local_34 == 0) {
    local_38 = DAT_140798e84;
  }
  if ((local_38 < 0) || (DAT_140798eb0 <= local_38)) {
    ppppuVar5 = local_108;
    if (7 < local_f0) {
      ppppuVar5 = local_108[0];
    }
    FUN_14029dca0("seDatabase::SetLocalDbFileModified(): Local database entry \"%s\" has invalid FileIndex\n"
                  ,ppppuVar5);
  }
  else {
    puVar1 = (uint *)((longlong)local_38 * 0x78 + 0x70 + DAT_140798eb8);
    *puVar1 = *puVar1 | 1;
  }
  if (local_34 == 0) {
    if ((*(char *)(param_1 + 0x971) != '\0') &&
       (plVar9 = (longlong *)(param_1 + 0x3c58), local_a8 != plVar9)) {
      if (7 < *(ulonglong *)(param_1 + 0x3c70)) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140018ff0(local_a8,plVar9,*(undefined8 *)(param_1 + 0x3c68));
    }
    if ((*(char *)(param_1 + 0x972) != '\0') &&
       (plVar9 = (longlong *)(param_1 + 0x4540), local_68 != plVar9)) {
      if (7 < *(ulonglong *)(param_1 + 0x4558)) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140018ff0(local_68,plVar9,*(undefined8 *)(param_1 + 0x4550));
    }
    if (*(char *)(param_1 + 0x973) != '\0') goto LAB_14043bd11;
  }
  else {
    plVar9 = (longlong *)(param_1 + 0x3c58);
    if (local_a8 != plVar9) {
      if (7 < *(ulonglong *)(param_1 + 0x3c70)) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140018ff0(local_a8,plVar9,*(undefined8 *)(param_1 + 0x3c68));
    }
    plVar9 = (longlong *)(param_1 + 0x4540);
    if (local_68 != plVar9) {
      if (7 < *(ulonglong *)(param_1 + 0x4558)) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140018ff0(local_68,plVar9,*(undefined8 *)(param_1 + 0x4550));
    }
LAB_14043bd11:
    FUN_1401e0f90(local_48,param_1 + 0x4e28,1);
  }
  if (DAT_140798e58 == DAT_140798e60) {
    FUN_140029a80(&DAT_140798e50,DAT_140798e58,local_148);
  }
  else {
    FUN_140029e00(DAT_140798e58,local_148);
    DAT_140798e58 = DAT_140798e58 + 0x118;
  }
  DAT_140798e4c = (int)((DAT_140798e58 - DAT_140798e50) / 0x118);
  FUN_1401b3010(&DAT_140798e20);
  if (0 < DAT_140798e4c) {
    FUN_1401b9ec0(&DAT_140798e20,0,DAT_140798e4c + -1);
    FUN_1401ba170(&DAT_140798e20,0);
  }
  FUN_14001b890(local_68);
  FUN_14001b890(local_88);
  FUN_14001b890(local_a8);
  FUN_14001b890(local_c8);
  FUN_14001b890(local_e8);
  FUN_14001b890(local_108);
  FUN_14001b890(local_128);
  FUN_14001b890(local_148);
LAB_14043be29:
  *(undefined1 *)(param_1 + 0x173e0) = 0;
  FUN_1401b8f30(&DAT_140798e20);
  (*(code *)**(undefined8 **)(param_1 + 0x5c0))((undefined8 *)(param_1 + 0x5c0),0);
  FUN_140436330(param_1);
  if (7 < local_178) {
    if ((0xfff < local_178 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_190[0] + (-8 - (longlong)local_190[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14043bf40  FUN_14043bf40  size=174 */

/* [analysis] engine; 174 bytes, 22 instrs, 0 branches; callers: 3, callees: 1 */

void FUN_14043bf40(longlong param_1)

{
  *(byte *)(param_1 + 0x3be8) = *(byte *)(param_1 + 0x3be8) & 0xf7;
  *(byte *)(param_1 + 0x44d0) = *(byte *)(param_1 + 0x44d0) & 0xf7;
  *(byte *)(param_1 + 0x4db8) = *(byte *)(param_1 + 0x4db8) & 0xf7;
  *(byte *)(param_1 + 0x14d40) = *(byte *)(param_1 + 0x14d40) & 0xf7;
  *(byte *)(param_1 + 0x3f10) = *(byte *)(param_1 + 0x3f10) & 0xf7;
  *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) & 0xf7;
  *(byte *)(param_1 + 0x14780) = *(byte *)(param_1 + 0x14780) & 0xf7;
  *(byte *)(param_1 + 0x15318) = *(byte *)(param_1 + 0x15318) | 8;
  *(byte *)(param_1 + 0x15600) = *(byte *)(param_1 + 0x15600) & 0xf7;
  *(byte *)(param_1 + 0x158e8) = *(byte *)(param_1 + 0x158e8) & 0xf7;
  *(byte *)(param_1 + 0x15068) = *(byte *)(param_1 + 0x15068) & 0xf7;
  DAT_140eaf148 = 0;
  *(uint *)(param_1 + 0x8454) = *(uint *)(param_1 + 0x8454) & 0xfff11111;
  *(uint *)(param_1 + 0x8454) = *(uint *)(param_1 + 0x8454) | 0x11111;
  *(byte *)(param_1 + 0x8459) = *(byte *)(param_1 + 0x8459) & 0xfb;
  *(byte *)(param_1 + 0x14534) = *(byte *)(param_1 + 0x14534) & 199;
  *(undefined4 *)(param_1 + 0x14514) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0x14510) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0x1451c) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0x14518) = 0xfffffff6;
  *(undefined1 *)(param_1 + 0x173e0) = 0;
  FUN_140436330();
  return;
}



/* 14043c000  FUN_14043c000  size=1673 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1673 bytes, 375 instrs, 41 branches; api: FUN_14014aa00, GetSystemTime
   (KERNEL32.DLL); callers: 0, callees: 11 */

void FUN_14043c000(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_c8 [32];
  undefined8 local_90;
  double dStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  _SYSTEMTIME local_70;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  *(byte *)(param_1 + 0x3be8) = *(byte *)(param_1 + 0x3be8) | 8;
  *(byte *)(param_1 + 0x44d0) = *(byte *)(param_1 + 0x44d0) | 8;
  *(byte *)(param_1 + 0x4db8) = *(byte *)(param_1 + 0x4db8) | 8;
  *(byte *)(param_1 + 0x14d40) = *(byte *)(param_1 + 0x14d40) | 8;
  *(byte *)(param_1 + 0x3f10) = *(byte *)(param_1 + 0x3f10) | 8;
  *(byte *)(param_1 + 0x47f8) = *(byte *)(param_1 + 0x47f8) | 8;
  *(byte *)(param_1 + 0x14780) = *(byte *)(param_1 + 0x14780) | 8;
  *(byte *)(param_1 + 0x15318) = *(byte *)(param_1 + 0x15318) & 0xf7;
  *(byte *)(param_1 + 0x15600) = *(byte *)(param_1 + 0x15600) | 8;
  *(byte *)(param_1 + 0x158e8) = *(byte *)(param_1 + 0x158e8) | 8;
  *(byte *)(param_1 + 0x15068) = *(byte *)(param_1 + 0x15068) & 0xf7;
  bVar3 = 0;
  if (*(int *)(param_1 + 0x5c8) != 7) {
    bVar3 = 8;
  }
  *(byte *)(param_1 + 0x15068) = *(byte *)(param_1 + 0x15068) | bVar3;
  lVar9 = -1;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f34b4 + lVar10 * 2) != 0);
  FUN_140018ff0(param_1 + 0x3650);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f3464 + lVar10 * 2) != 0);
  FUN_140018ff0(param_1 + 0x3f38);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f346c + lVar10 * 2) != 0);
  FUN_140018ff0(param_1 + 0x4820);
  (**(code **)(*(longlong *)(param_1 + 0x33e0) + 0x98))(param_1 + 0x33e0);
  (**(code **)(*(longlong *)(param_1 + 0x3cc8) + 0x98))(param_1 + 0x3cc8);
  (**(code **)(*(longlong *)(param_1 + 0x45b0) + 0x98))(param_1 + 0x45b0);
  *(undefined4 *)(param_1 + 0x970) = 0;
  lVar10 = 0;
  if (*(int *)(param_1 + 0x5c8) == 6) {
    lVar10 = *(longlong *)(param_1 + 0x650);
  }
  if (*(int *)(param_1 + 0x888) == -1) {
    GetSystemTime(&local_70);
    local_90 = CONCAT17((undefined1)local_70.wMinute,
                        CONCAT16((undefined1)local_70.wHour,
                                 CONCAT15((undefined1)local_70.wDay,
                                          CONCAT14((undefined1)local_70.wMonth,(uint)local_70.wYear)
                                         )));
    dStack_88 = (double)local_70.wMilliseconds * 0.001 + (double)local_70.wSecond;
    *(undefined1 *)(param_1 + 0x173e0) = 2;
    cVar2 = FUN_1401c0f40(param_1 + 0x5d0,*(undefined8 *)(param_1 + 0x658));
    if ((cVar2 == '\0') &&
       ((lVar10 == 0 || ((*(short *)(lVar10 + 0x11bc) == 0 && (*(char *)(lVar10 + 0x11bb) == '\0')))
        ))) {
      bVar3 = 0;
    }
    else {
      bVar3 = 4;
    }
    *(byte *)(param_1 + 0x150a8) = *(byte *)(param_1 + 0x150a8) & 0xfb;
    *(byte *)(param_1 + 0x150a8) = *(byte *)(param_1 + 0x150a8) | bVar3;
    uVar4 = FUN_140435430(local_50,param_1 + 0x7e0);
    uVar4 = FUN_140426ae0(&local_70,uVar4);
    FUN_14001cba0(param_1 + 0x14db0,uVar4);
    if (7 < uStack_58) {
      lVar1 = CONCAT17(local_70.wDay._1_1_,
                       CONCAT16((undefined1)local_70.wDay,CONCAT42(local_70._2_4_,local_70.wYear)));
      if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70.wYear = 0;
    if (7 < local_38) {
      if ((0xfff < local_38 * 2 + 2) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar8 = (undefined8 *)(param_1 + 0x3c58);
    *(undefined8 *)(param_1 + 0x3c68) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x3c70)) {
      puVar8 = (undefined8 *)*puVar8;
    }
    *(undefined2 *)puVar8 = 0;
    puVar8 = (undefined8 *)(param_1 + 0x4540);
    *(undefined8 *)(param_1 + 0x4550) = 0;
    puVar5 = puVar8;
    if (7 < *(ulonglong *)(param_1 + 0x4558)) {
      puVar5 = (undefined8 *)*puVar8;
    }
    *(undefined2 *)puVar5 = 0;
    puVar5 = (undefined8 *)(param_1 + 0x4e28);
    *(undefined8 *)(param_1 + 0x4e38) = 0;
    puVar6 = puVar5;
    if (7 < *(ulonglong *)(param_1 + 0x4e40)) {
      puVar6 = (undefined8 *)*puVar5;
    }
    *(undefined2 *)puVar6 = 0;
    if ((*(byte *)(param_1 + 0x150a8) & 4) == 0) {
      if ((undefined8 **)puVar8 != &DAT_1410ae8c0) {
        puVar6 = &DAT_1410ae8c0;
        if (7 < DAT_1410ae8d8) {
          puVar6 = DAT_1410ae8c0;
        }
        FUN_140018ff0(puVar8,puVar6);
      }
      uVar4 = FUN_1401dfdf0(&local_90,local_50);
      FUN_14001cba0(puVar5,uVar4);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  else {
    puVar8 = (undefined8 *)((longlong)*(int *)(param_1 + 0x888) * 0x118 + DAT_140798e50);
    *(undefined1 *)(param_1 + 0x173e0) = 1;
    bVar3 = 0;
    if (*(int *)((longlong)puVar8 + 0x114) == 0) {
      bVar3 = 4;
    }
    *(byte *)(param_1 + 0x150a8) = bVar3 | *(byte *)(param_1 + 0x150a8) & 0xfb;
    if ((undefined8 *)(param_1 + 0x14db0) != puVar8) {
      puVar5 = puVar8;
      if (7 < (ulonglong)puVar8[3]) {
        puVar5 = (undefined8 *)*puVar8;
      }
      FUN_140018ff0((undefined8 *)(param_1 + 0x14db0),puVar5);
    }
    plVar7 = puVar8 + 0x14;
    if ((longlong *)(param_1 + 0x3c58) != plVar7) {
      if (7 < (ulonglong)puVar8[0x17]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140018ff0((longlong *)(param_1 + 0x3c58),plVar7);
    }
    plVar7 = puVar8 + 0x1c;
    if ((longlong *)(param_1 + 0x4540) != plVar7) {
      if (7 < (ulonglong)puVar8[0x1f]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140018ff0((longlong *)(param_1 + 0x4540),plVar7);
    }
    uVar4 = FUN_1401dfdf0(puVar8 + 0x20,&local_90);
    FUN_14001cba0(param_1 + 0x4e28,uVar4);
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (((*(longlong *)(param_1 + 0x4e38) == 0) && (lVar10 != 0)) &&
     (*(short *)(lVar10 + 0x11bc) != 0)) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                  *(short *)(lVar10 + 0x11bc));
    local_90 = 0;
    dStack_88 = 0.0;
    local_80 = 0;
    uStack_78 = 0;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar9 * 2) != 0);
    FUN_14001f2d0(&local_90);
    FUN_14001cba0(param_1 + 0x4e28,&local_90);
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  (**(code **)(*(longlong *)(param_1 + 0x14af8) + 0x98))(param_1 + 0x14af8);
  (**(code **)(*(longlong *)(param_1 + 0x39a0) + 0x98))();
  (**(code **)(*(longlong *)(param_1 + 0x4288) + 0x98))(param_1 + 0x4288);
  (**(code **)(*(longlong *)(param_1 + 0x4b70) + 0x98))();
  *(undefined4 *)(param_1 + 0x974) = 0;
  FUN_140437650(param_1,1);
  return;
}



/* 14043c6a0  seWiki::vfunction5  size=136 */

/* [analysis] engine; 136 bytes, 33 instrs, 4 branches; callers: 0, callees: 5 */

void __thiscall seWiki::vfunction5(seWiki *this)

{
  char cVar1;
  
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return;
  }
  if ((DAT_1419f8bd8 != '\0') ||
     (*(longlong *)&this[1].seDialogWindow_data.field_0x88 == DAT_1419f8a80)) {
    FUN_140437650(this,*(int *)&this[1].seDialogWindow_data.field_0x3ac != 0);
    FUN_140437d60(this);
    return;
  }
  FUN_14002a210(this + 1,&DAT_1419f89f0);
  cVar1 = this[0x40].seDialogWindow_data.field_0x3d8;
  this[0x40].seDialogWindow_data.field_0x3d9 = 1;
  if (cVar1 != '\0') {
    FUN_14043bf40(this);
  }
  FUN_140436330(this);
  return;
}



/* 14043c730  seWiki::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 11 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall seWiki::vfunction7(seWiki *this)

{
  if (this[0x40].seDialogWindow_data.field_0x3d8 != '\0') {
    FUN_14043bf40();
  }
                    /* WARNING: Could not recover jumptable at 0x00014043c754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 14043c770  seWiki::vfunction4  size=36 */

/* [analysis] engine; 36 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seWiki::vfunction4(seWiki *this)

{
  (*(this[1].vftablePtr)->deleting_destructor)(this + 1);
  FUN_140436330(this);
  return;
}



/* 14043c7a0  seWiki::vfunction2  size=12 */

/* [analysis] engine; 12 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seWiki::vfunction2(seWiki *this)

{
  FUN_140300910(&this[1].seDialogWindow_data.field_0x3b0);
  return;
}



/* 14043c7c0  seWiki::scalar_deleting_destructor  size=5228 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5228 bytes, 1001 instrs, 43 branches; api: FUN_14014aa00; text: "Object name"
   "Franchise" "Franchise edit" "Discoverer name" "Discoverer edit" "Discovery date"; callers: 0,
   callees: 22 */

void __thiscall seWiki::scalar_deleting_destructor(seWiki *this)

{
  undefined ***pppuVar1;
  __uint64 *p_Var2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined1 auStackY_138 [32];
  seArguments<int,int,int>_vftable *local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  
  local_c0 = DAT_140759980 ^ (ulonglong)auStackY_138;
  *(undefined4 *)&this[0x40].seDialogWindow_data.field_0x4dc = 0x41a00000;
  fVar16 = *(float *)&this[0x16].seDialogWindow_data.field_0x50;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x44520000,
             (float)*(int *)&this[1].seDialogWindow_data.field_0x39c + fVar16 + fVar16 + 380.0 + 3.0
             + 44.0 + 50.0,(longlong *)&DAT_1407f345c,0);
  lVar5 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::~seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar9;
  local_e0 = (seArguments<int,int,int>_vftable *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"Object name");
  FUN_140350780(&this[8].seDialogWindow_data.field_0x18,pppuVar1);
  if (7 < local_c8) {
    if (0xfff < local_c8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1].deleting_destructor))
         ) goto LAB_14043dc18;
    }
    thunk_FUN_14014aa00();
  }
  iVar8 = *(int *)&this[1].seDialogWindow_data.field_0x39c;
  fVar16 = *(float *)&(this->seDialogWindow_data).field_0x1c0;
  *(float *)&this[8].seDialogWindow_data.field_0x1f4 = (float)(iVar8 + 5);
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x1f8 = 0;
  *(float *)&this[8].seDialogWindow_data.field_0x1fc = (fVar16 - (float)iVar8) - 25.0;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x200 = 0x42200000;
  this[8].seDialogWindow_data.field_0x256 = 0x11;
  lVar5 = *(longlong *)&this[8].seDialogWindow_data.field_0x158;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x28);
                    /* inlined destructor:
                       seContainer<seWiki,void_(__cdecl_seWiki::*)(int,int,int)___ptr64>::~seContainer<seWiki,void_(__cdecl_seWiki::*)(int,int,int)___ptr64>
                        */
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(int,int,int)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14043afa0;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x158 = puVar9;
                    /* inlined destructor: seArguments<int,int,int>::~seArguments<int,int,int> */
  local_e0 = &seArguments<int,int,int>::vftable;
  uStack_d8 = 0;
  local_d0 = local_d0 & 0xffffffff00000000;
  (**(code **)*puVar9)(puVar9,&local_e0);
  puVar11 = &this[8].seDialogWindow_data.field_0x2ed;
  *puVar11 = *puVar11 & 0xfe;
  puVar11 = &this[8].seDialogWindow_data.field_0x2ec;
  *puVar11 = *puVar11 & 0xef;
  puVar11 = &this[8].seDialogWindow_data.field_0x2ec;
  *puVar11 = *puVar11 | 0x20;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x50 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x58 = 0x3f80000000000000;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x30 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x38 = 0x3f80000000000000;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x40 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x48 = 0x3f80000000000000;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x20 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x28 = 0x3f80000000000000;
  puVar11 = &this[8].seDialogWindow_data.field_0x25c;
  *(uint *)puVar11 = *(uint *)puVar11 & 0xfff44444;
  puVar11 = &this[8].seDialogWindow_data.field_0x25c;
  *(uint *)puVar11 = *(uint *)puVar11 | 0x44444;
  fVar16 = (float)(*(int *)&this[1].seDialogWindow_data.field_0x39c + 0xf);
  puVar11 = &this[0x3a].seDialogWindow_data.field_0x98;
  if (*(longlong *)&this[0x3a].seDialogWindow_data.field_0x180 == 0) {
    *(undefined ****)&this[0x3a].seDialogWindow_data.field_0x180 = pppuVar1;
    FUN_140362120();
  }
  *(float *)(puVar11 + 0x1b0) = fVar16;
  *(uint *)(puVar11 + 0x1b4) = 0x42960000;
  *(undefined4 *)(puVar11 + 0x1b8) = 0x43480000;
  *(undefined4 *)(puVar11 + 0x1bc) = 0x41f00000;
  FUN_1403492f0();
  puVar11 = &this[0x3a].seDialogWindow_data.field_0x2e0;
  *puVar11 = *puVar11 & 0xf7;
  local_e0 = (seArguments<int,int,int>_vftable *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"Franchise");
  FUN_140350780(&this[9].seDialogWindow_data.field_0x18,pppuVar1);
  if (7 < local_c8) {
    if (0xfff < local_c8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1].deleting_destructor))
         ) goto LAB_14043dc18;
    }
    thunk_FUN_14014aa00();
  }
  uVar14 = DAT_140eaf574;
  puVar11 = &this[10].seDialogWindow_data.field_0x18;
  fVar13 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 -
           (float)*(int *)&this[1].seDialogWindow_data.field_0x39c) - 190.0;
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x100 == 0) {
    *(undefined ****)&this[10].seDialogWindow_data.field_0x100 = pppuVar1;
    FUN_140362120(puVar11);
  }
  fVar16 = fVar16 + 165.0;
  *(float *)&this[10].seDialogWindow_data.field_0x1c8 = fVar16;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x1cc = 0x42c80000;
  *(float *)&this[10].seDialogWindow_data.field_0x1d0 = fVar13;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x1d4 = uVar14;
  puVar3 = &this[10].seDialogWindow_data.field_0x334;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[10].seDialogWindow_data.field_0x334;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x2c0 = 0;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,L"Franchise edit");
  FUN_140056f30(&this[10].seDialogWindow_data.field_0x298,this);
  puVar11 = &this[10].seDialogWindow_data.field_0x338;
  *puVar11 = *puVar11 | 0xc;
  puVar9 = &this[10].seDialogWindow_data.offset_0x260;
  *(byte *)puVar9 = *(byte *)puVar9 & 0xf7;
  local_e0 = (seArguments<int,int,int>_vftable *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"Discoverer name");
  FUN_140350780(&this[10].seDialogWindow_data.field_0x340,pppuVar1);
  if (7 < local_c8) {
    if (0xfff < local_c8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1].deleting_destructor))
         ) goto LAB_14043dc18;
    }
    thunk_FUN_14014aa00();
  }
  puVar11 = &this[10].seDialogWindow_data.field_0x588;
  *puVar11 = *puVar11 & 0xf7;
  uVar14 = DAT_140eaf574;
  puVar11 = &this[0xb].seDialogWindow_data.field_0x340;
  fVar13 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 -
           (float)*(int *)&this[1].seDialogWindow_data.field_0x39c) - 190.0;
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0x428 == 0) {
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0x428 = pppuVar1;
    FUN_140362120(puVar11);
  }
  *(float *)&this[0xb].seDialogWindow_data.field_0x4f0 = fVar16;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x4f4 = 0x43020000;
  *(float *)&this[0xb].seDialogWindow_data.field_0x4f8 = fVar13;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x4fc = uVar14;
  puVar3 = &this[0xc].seDialogWindow_data.field_0x9c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[0xc].seDialogWindow_data.field_0x9c;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x28 = 0;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,L"Discoverer edit");
  FUN_140056f30(&this[0xc].seDialogWindow_data,this);
  puVar11 = &this[0xc].seDialogWindow_data.field_0xa0;
  *puVar11 = *puVar11 | 0xc;
  puVar11 = &this[0xb].seDialogWindow_data.field_0x588;
  *puVar11 = *puVar11 & 0xf7;
  local_e0 = (seArguments<int,int,int>_vftable *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"Discovery date");
  FUN_140350780(&this[0xc].seDialogWindow_data.field_0xa8,pppuVar1);
  if (7 < local_c8) {
    if (0xfff < local_c8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1].deleting_destructor))
         ) goto LAB_14043dc18;
    }
    thunk_FUN_14014aa00();
  }
  puVar11 = &this[0xc].seDialogWindow_data.field_0x2f0;
  *puVar11 = *puVar11 & 0xf7;
  uVar14 = DAT_140eaf574;
  puVar11 = &this[0xd].seDialogWindow_data.field_0xa8;
  fVar13 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 -
           (float)*(int *)&this[1].seDialogWindow_data.field_0x39c) - 190.0;
  if (*(longlong *)&this[0xd].seDialogWindow_data.field_0x190 == 0) {
    *(undefined ****)&this[0xd].seDialogWindow_data.field_0x190 = pppuVar1;
    FUN_140362120(puVar11);
  }
  *(float *)&this[0xd].seDialogWindow_data.offset_0x258 = fVar16;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x25c = 0x43200000;
  *(float *)&this[0xd].seDialogWindow_data.offset_0x260 = fVar13;
  *(undefined4 *)((longlong)&this[0xd].seDialogWindow_data.offset_0x260 + 4) = uVar14;
  puVar3 = &this[0xd].seDialogWindow_data.field_0x3c4;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[0xd].seDialogWindow_data.field_0x3c4;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[0xd].seDialogWindow_data.field_0x350 = 0;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,L"Discovery date edit");
  FUN_140056f30(&this[0xd].seDialogWindow_data.field_0x328,this);
  puVar11 = &this[0xd].seDialogWindow_data.field_0x3c8;
  *puVar11 = *puVar11 | 0xc;
  puVar11 = &this[0xd].seDialogWindow_data.field_0x2f0;
  *puVar11 = *puVar11 & 0xf7;
  local_e0 = (seArguments<int,int,int>_vftable *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"Discovery method");
  FUN_140350780(&this[0xd].seDialogWindow_data.field_0x3d0,pppuVar1);
  if (7 < local_c8) {
    if (0xfff < local_c8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1].deleting_destructor))
         ) goto LAB_14043dc18;
    }
    thunk_FUN_14014aa00();
  }
  puVar11 = &this[0xe].seDialogWindow_data.field_0x58;
  *puVar11 = *puVar11 & 0xf7;
  FUN_140350300(&this[0x38].seDialogWindow_data.field_0x330,pppuVar1);
  puVar11 = &this[0x38].seDialogWindow_data.field_0x578;
  *puVar11 = *puVar11 & 0xf7;
  uVar14 = DAT_140eaf574;
  puVar11 = &this[0x39].seDialogWindow_data.field_0x330;
  iVar8 = *(int *)&this[1].seDialogWindow_data.field_0x39c;
  fVar13 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - (float)iVar8) - 100.0;
  fVar16 = (float)(iVar8 + -0x28);
  fVar15 = (float)(iVar8 + 0x5a);
  if (*(longlong *)&this[0x39].seDialogWindow_data.field_0x418 == 0) {
    *(undefined ****)&this[0x39].seDialogWindow_data.field_0x418 = pppuVar1;
    fVar16 = (float)FUN_140362120(puVar11);
  }
  *(float *)&this[0x39].seDialogWindow_data.field_0x4e0 = fVar15;
  *(float *)&this[0x39].seDialogWindow_data.field_0x4e4 = fVar16;
  *(float *)&this[0x39].seDialogWindow_data.field_0x4e8 = fVar13;
  *(undefined4 *)&this[0x39].seDialogWindow_data.field_0x4ec = uVar14;
  puVar3 = &this[0x3a].seDialogWindow_data.field_0x8c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[0x3a].seDialogWindow_data.field_0x8c;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[0x3a].seDialogWindow_data.field_0x18 = 0;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,L"Name edit");
  FUN_140056f30(&this[0x39].seDialogWindow_data.offset_0x5b0,this);
  puVar11 = &this[0x3a].seDialogWindow_data.field_0x90;
  *puVar11 = *puVar11 | 0xc;
  puVar11 = &this[0x39].seDialogWindow_data.field_0x578;
  *puVar11 = *puVar11 & 0xf7;
  FUN_140351980(&this[0x3a].seDialogWindow_data.field_0x348,pppuVar1);
  lVar5 = *(longlong *)&this[0x3a].seDialogWindow_data.field_0x4a0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14043c000;
  *(undefined8 **)&this[0x3a].seDialogWindow_data.field_0x4a0 = puVar9;
  FUN_140351980(&this[0x3b].seDialogWindow_data.field_0x70,pppuVar1);
  lVar5 = *(longlong *)&this[0x3b].seDialogWindow_data.field_0x1c8;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14043b550;
  *(undefined8 **)&this[0x3b].seDialogWindow_data.field_0x1c8 = puVar9;
  puVar11 = &this[0x3b].seDialogWindow_data.field_0x2b8;
  *puVar11 = *puVar11 & 0xf7;
  FUN_140351980(&this[0x3b].seDialogWindow_data.field_0x358,pppuVar1);
  lVar5 = *(longlong *)&this[0x3b].seDialogWindow_data.field_0x4b0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14043bf40;
  *(undefined8 **)&this[0x3b].seDialogWindow_data.field_0x4b0 = puVar9;
  puVar4 = &this[0x3b].seDialogWindow_data.offset_0x5a0;
  *(byte *)puVar4 = *(byte *)puVar4 & 0xf7;
  FUN_140351980(&this[0x3c].seDialogWindow_data.field_0x80,pppuVar1);
  lVar5 = *(longlong *)&this[0x3c].seDialogWindow_data.field_0x1d8;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::~seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
             vftable;
  puVar11 = &this[2].seDialogWindow_data.field_0xb0;
  puVar9[1] = puVar11;
  puVar9[2] = seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
              seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor
  ;
  *(undefined8 **)&this[0x3c].seDialogWindow_data.field_0x1d8 = puVar9;
  FUN_140351980(&this[0x3c].seDialogWindow_data.field_0x368,pppuVar1);
  lVar5 = *(longlong *)&this[0x3c].seDialogWindow_data.field_0x4c0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = puVar11;
  puVar9[2] = seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
              seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor
  ;
  *(undefined8 **)&this[0x3c].seDialogWindow_data.field_0x4c0 = puVar9;
  puVar11 = &this[0x16].seDialogWindow_data.field_0xa0;
  *puVar11 = *puVar11 | 2;
  puVar11 = &this[0xe].seDialogWindow_data.field_0x3d0;
  local_e0 = (seArguments<int,int,int>_vftable *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"Form");
  FUN_14035b450(puVar11,pppuVar1);
  if (7 < local_c8) {
    if (0xfff < local_c8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1].deleting_destructor))
         ) {
LAB_14043dc18:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  iVar8 = (int)*(float *)&this[0x40].seDialogWindow_data.field_0x4dc;
  *(int *)&this[0x12].seDialogWindow_data.field_0x330 = iVar8;
  *(int *)&this[0x16].seDialogWindow_data.field_0x38 = iVar8;
  (this->seDialogWindow_data).offset_0x278 = puVar11;
  puVar3 = &this[0x16].seDialogWindow_data.field_0x388;
  uVar14 = *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x58c;
  uVar12 = (**(code **)(*(longlong *)puVar11 + 0x60))(puVar11);
  fVar16 = *(float *)&this[0x16].seDialogWindow_data.field_0x50;
  fVar13 = fVar16 + *(float *)&this[0xe].seDialogWindow_data.field_0x584 + 1.0;
  fVar16 = fVar16 + *(float *)&this[0xe].seDialogWindow_data.field_0x580 + 1.0;
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x470 == 0) {
    *(undefined1 **)&this[0x16].seDialogWindow_data.field_0x470 = puVar11;
    uVar12 = FUN_140362120(puVar3);
  }
  *(float *)&this[0x16].seDialogWindow_data.field_0x538 = fVar16;
  *(float *)&this[0x16].seDialogWindow_data.field_0x53c = fVar13;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x540 = uVar12;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x544 = uVar14;
  *(undefined1 *)((longlong)&this[0x17].seDialogWindow_data.offset_0x0 + 6) = 0x21;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x18 = 0;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x20 = 0;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x28 = 0;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x30 = 0;
  FUN_1403629f0(puVar3,L"Description");
  puVar3 = &this[0x17].seDialogWindow_data.field_0x10;
  *puVar3 = *puVar3 & 0xf7;
  puVar3 = &this[0x38].seDialogWindow_data.field_0x32c;
  *puVar3 = *puVar3 | 4;
  lVar5 = *(longlong *)&this[0x17].seDialogWindow_data.field_0x40;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_14043b4c0;
  *(undefined8 **)&this[0x17].seDialogWindow_data.field_0x40 = puVar9;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x400 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x408 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3f0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3f8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3e0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3e8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3d0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3d8 = 0x3f8000003f800000;
  lVar5 = *(longlong *)&this[0x17].seDialogWindow_data.field_0x48;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14043b430;
  *(undefined8 **)&this[0x17].seDialogWindow_data.field_0x48 = puVar9;
  lVar5 = *(longlong *)&this[0x17].seDialogWindow_data.field_0x50;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seWiki,void_(__cdecl_seWiki::*)(int,int)___ptr64>::~seContainer<seWiki,void_(__cdecl_seWiki::*)(int,int)___ptr64>
                        */
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(int,int)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_14043b3c0;
  *(undefined8 **)&this[0x17].seDialogWindow_data.field_0x50 = puVar9;
                    /* inlined destructor: seArguments<int,int,seNIL>::~seArguments<int,int,seNIL>
                        */
  local_e0 = (seArguments<int,int,int>_vftable *)&seArguments<int,int,seNIL>::vftable;
  uStack_d8 = 0;
  (**(code **)*puVar9)(puVar9,&local_e0);
  pvVar6 = *(void **)&this[0x17].seDialogWindow_data.field_0x58;
  if (pvVar6 != (void *)0x0) {
    p_Var2 = (__uint64 *)((longlong)pvVar6 + -8);
    _eh_vector_destructor_iterator_(pvVar6,0x20,*p_Var2,thunk_FUN_14001b890);
    thunk_FUN_14014aa00(p_Var2,*p_Var2 * 0x20 + 8);
  }
  if (*(longlong *)&this[0x17].seDialogWindow_data.field_0x60 != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)&this[0x17].seDialogWindow_data.field_0x68 = 0x14;
  puVar9 = (undefined8 *)FUN_1400ca748(0x288,&PTR_14062d8a0);
  if (puVar9 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    *puVar9 = 0x14;
    puVar9 = puVar9 + 1;
    _eh_vector_constructor_iterator_(puVar9,0x20,0x14,FUN_14001b4f0,thunk_FUN_14001b890);
  }
  *(undefined8 **)&this[0x17].seDialogWindow_data.field_0x58 = puVar9;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)&this[0x17].seDialogWindow_data.field_0x68;
  uVar10 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  uVar10 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x60 = uVar10;
  fVar16 = (float)(**(code **)(*(longlong *)puVar11 + 0x60))(puVar11);
  fVar13 = (float)(int)fVar16;
  fVar16 = fVar13 * 0.4;
  puVar3 = &this[0x40].seDialogWindow_data.field_0x3a8;
  *(float *)puVar3 = fVar16;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3ac = fVar13 - fVar16;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3b0 = fVar16;
  fVar16 = (fVar13 - fVar16) * 0.5;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3b8 = fVar16;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3b4 = fVar16;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3bc = fVar13 * 0.45;
  fVar16 = (fVar13 - fVar13 * 0.45) / 3.0;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3c8 = fVar16;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3c4 = fVar16;
  *(float *)&this[0x40].seDialogWindow_data.field_0x3c0 = fVar16;
  FUN_140351980(&this[0x3d].seDialogWindow_data.field_0x90,pppuVar1);
  FUN_140056fc0(&this[0x3d].seDialogWindow_data.field_0x1e0,this);
  FUN_140351980(&this[0x3d].seDialogWindow_data.field_0x378,pppuVar1);
  FUN_140056fc0(&this[0x3d].seDialogWindow_data.field_0x4c8,this);
  FUN_140351980(&this[0x3e].seDialogWindow_data.field_0xa0,pppuVar1);
  FUN_140056fc0(&this[0x3e].seDialogWindow_data.field_0x1f0,this);
  FUN_140351980(&this[0x3f].seDialogWindow_data.field_0x398,pppuVar1);
  FUN_140056fc0(&this[0x3f].seDialogWindow_data.field_0x4e8,this);
  FUN_140351980(&this[0x3e].seDialogWindow_data.field_0x388,pppuVar1);
  FUN_140056fc0(&this[0x3e].seDialogWindow_data.field_0x4d8,this);
  FUN_140351980(&this[0x3f].seDialogWindow_data.field_0xb0,pppuVar1);
  FUN_140056fc0(&this[0x3f].seDialogWindow_data.field_0x200,this);
  FUN_140351980(&this[0x40].seDialogWindow_data.field_0xc0,pppuVar1);
  FUN_140056fc0(&this[0x40].seDialogWindow_data.field_0x210,this);
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0xe4 + 30.0 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  *(undefined1 **)&this[0x16].seDialogWindow_data.field_0x310 = puVar3;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x380 = 0xb;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x37c = 0x14;
  (**(code **)(*(longlong *)puVar11 + 0x60))(puVar11);
  fVar16 = *(float *)&this[0x16].seDialogWindow_data.field_0x50;
  FUN_140350890(&this[0x16].seDialogWindow_data.field_0xa8,puVar11,
                fVar16 + *(float *)&this[0xe].seDialogWindow_data.field_0x580 + 1.0,
                fVar16 + *(float *)&this[0xe].seDialogWindow_data.field_0x584 + 1.0);
  puVar11 = &this[0x16].seDialogWindow_data.field_0x2f1;
  *puVar11 = *puVar11 | 0x40;
  puVar11 = &this[0x16].seDialogWindow_data.field_0x368;
  *puVar11 = *puVar11 | 0x28;
  lVar5 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x1f8;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14043aca0;
  *(undefined8 **)&this[0x16].seDialogWindow_data.field_0x1f8 = puVar9;
  this[0x40].seDialogWindow_data.field_0x3d8 = 0;
  FUN_14043f2d0(this);
  return;
}



/* 14043dc40  seWikiExportDialog::seWikiExportDialog  size=895 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 895 bytes, 154 instrs, 0 branches; callers: 1, callees: 11 */

seWikiExportDialog * __thiscall seWikiExportDialog::seWikiExportDialog(void)

{
                    /* inlined constructor: seWiki::seWiki */
  seDialog::seDialog((seDialog *)&DAT_1410973b0);
  DAT_1410973b0 = &seWiki::vftable;
  seSelection::seSelection((seSelection *)&DAT_141097970);
  FUN_140300680(&DAT_141097d28);
  seDialog::seDialog((seDialog *)&DAT_141097fe8);
  _DAT_141097fe8 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_1410985a8);
  seInput::seInput((seInput *)&DAT_141098b68);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141098e90);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141099140);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1410993f0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1410996a0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141099950);
  seButton::seButton((seButton *)&DAT_141099c00);
  seButton::seButton((seButton *)&DAT_141099ee8);
  seLabel::seLabel((seLabel *)&DAT_14109a1d0);
  seLabel::seLabel((seLabel *)&DAT_14109a790);
  seInput::seInput((seInput *)&DAT_14109ad50);
  seLabel::seLabel((seLabel *)&DAT_14109b078);
  seInput::seInput((seInput *)&DAT_14109b638);
  seLabel::seLabel((seLabel *)&DAT_14109b960);
  seInput::seInput((seInput *)&DAT_14109bf20);
  seLabel::seLabel((seLabel *)&DAT_14109c248);
  seForm::seForm((seForm *)&DAT_14109c808);
  seTable::seTable((seTable *)&DAT_14109f2e0);
  seEdit::seEdit((seEdit *)&DAT_14109f5c0);
  seLabel::seLabel((seLabel *)&DAT_1410ab8e8);
  seInput::seInput((seInput *)&DAT_1410abea8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1410ac1d0);
  seButton::seButton((seButton *)&DAT_1410ac480);
  seButton::seButton((seButton *)&DAT_1410ac768);
  seButton::seButton((seButton *)&DAT_1410aca50);
  seButton::seButton((seButton *)&DAT_1410acd38);
  seButton::seButton((seButton *)&DAT_1410ad020);
  seButton::seButton((seButton *)&DAT_1410ad308);
  seButton::seButton((seButton *)&DAT_1410ad5f0);
  seButton::seButton((seButton *)&DAT_1410ad8d8);
  seButton::seButton((seButton *)&DAT_1410adbc0);
  seButton::seButton((seButton *)&DAT_1410adea8);
  seButton::seButton((seButton *)&DAT_1410ae190);
  seButton::seButton((seButton *)&DAT_1410ae478);
  _DAT_1410ae798 = 0xffffffffffffffff;
  _DAT_1410ae7a0 = 0xffffffffffffffff;
  _DAT_1410ae7a8 = 0xffffffffffffffff;
  _DAT_1410ae7b0 = 0xffffffffffffffff;
  _DAT_1410ae7b8 = 0xffffffffffffffff;
  _DAT_1410ae7c0 = 0xffffffffffffffff;
  uRam00000001410ae7c8 = 0xffffffffffffffff;
  _DAT_1410ae7d0 = 0xffffffffffffffff;
  _DAT_1410ae7d8 = 0xffffffffffffffff;
  _DAT_1410ae7e0 = 0xffffffffffffffff;
  _DAT_1410ae7e8 = 0xffffffffffffffff;
  _DAT_1410ae7f0 = 0xffffffffffffffff;
  _DAT_1410ae808 = 0x3ff0000000000000;
  _DAT_1410ae818 = 0;
  uRam00000001410ae820 = 0;
  _DAT_1410ae810 = 0;
  _DAT_1410ae868 = 0x3ff0000000000000;
  _DAT_1410ae848 = 0x3ff0000000000000;
  _DAT_1410ae828 = 0x3ff0000000000000;
  _DAT_1410ae858 = 0;
  uRam00000001410ae860 = 0;
  _DAT_1410ae850 = 0;
  _DAT_1410ae838 = 0;
  uRam00000001410ae840 = 0;
  _DAT_1410ae830 = 0;
  uRam00000001410ae878 = 0;
  _DAT_1410ae880 = 0;
  _DAT_1410ae888 = 7;
  _DAT_1410ae870 = 0;
  _DAT_1410ae890 = 0;
  _DAT_1410ae894 = 0x41a00000;
  DAT_141097d14 = 0x100;
  _DAT_1410ae788 = 0;
  _DAT_141097d24 = 7;
  FUN_14043afa0(&DAT_1410973b0,0,0,0);
  DAT_141097d18 = 0;
  _DAT_141097d1c = 4;
  _DAT_1410ae791 = 0;
  DAT_1410ae794 = 0;
  return (seWikiExportDialog *)&DAT_1410973b0;
}



/* 14043dfd0  FUN_14043dfd0  size=1086 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1086 bytes, 261 instrs, 27 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

void FUN_14043dfd0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 auStackY_f8 [32];
  undefined4 local_b8;
  longlong local_b0;
  longlong lStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ulonglong local_90 [11];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  uVar5 = FUN_1402542a0(&local_b0,param_1 + 0xe38);
  iVar1 = FUN_1401b7230(uVar5,&local_b0);
  if (0xf < CONCAT44(uStack_94,uStack_98)) {
    if (0xfff < CONCAT44(uStack_94,uStack_98) + 1) {
      if (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (iVar1 == 0) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,local_b8);
    local_90[4] = 0;
    local_90[5] = 0;
    local_90[6] = 0;
    local_90[7] = 0;
    lVar3 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_90 + 4);
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2834 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_90,DAT_1407f2834,lVar3);
    plVar2 = (longlong *)FUN_1400225a0(local_90,&DAT_140685494,2);
    local_b0 = *plVar2;
    lStack_a8 = plVar2[1];
    local_a0 = (undefined4)plVar2[2];
    uStack_9c = *(undefined4 *)((longlong)plVar2 + 0x14);
    uStack_98 = (undefined4)plVar2[3];
    uStack_94 = *(undefined4 *)((longlong)plVar2 + 0x1c);
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_140023d30(local_90 + 8);
    FUN_14001cba0(param_1 + 0x830,local_90 + 8);
    if (7 < local_38) {
      if (0xfff < local_38 * 2 + 2) {
        if (0x1f < (local_90[8] - *(longlong *)(local_90[8] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_94,uStack_98)) {
      if (0xfff < CONCAT44(uStack_94,uStack_98) * 2 + 2) {
        if (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_90[3]) {
      if (0xfff < local_90[3] * 2 + 2) {
        if (0x1f < (local_90[0] - *(longlong *)(local_90[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_90[2] = 0;
    local_90[3] = 7;
    local_90[0] = local_90[0] & 0xffffffffffff0000;
    if (7 < local_90[7]) {
      if (0xfff < local_90[7] * 2 + 2) {
        if (0x1f < (local_90[4] - *(longlong *)(local_90[4] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  else if (iVar1 == 1) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1fb4 + lVar3 * 2) != 0);
    FUN_140018ff0(param_1 + 0x830,DAT_1407f1fb4,lVar3);
  }
  else if (iVar1 == 2) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2a44 + lVar3 * 2) != 0);
    FUN_140018ff0(param_1 + 0x830,DAT_1407f2a44,lVar3);
  }
  else if (iVar1 == 3) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1f9c + lVar3 * 2) != 0);
    FUN_140018ff0(param_1 + 0x830,DAT_1407f1f9c,lVar3);
  }
  (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))();
  return;
}



/* 14043e420  FUN_14043e420  size=541 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 541 bytes, 124 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_14043e420(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStackY_88 [32];
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_1402542a0(local_40,param_1 + 0xe38);
  iVar1 = FUN_1401b76f0();
  if (0xf < local_28) {
    if ((0xfff < local_28 + 1) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (iVar1 == 0) {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i\n%s: %i",
                  DAT_1407f283c);
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  }
  else if (iVar1 == 1) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f1fb4 + lVar2 * 2) != 0);
  }
  else if (iVar1 == 2) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2a44 + lVar2 * 2) != 0);
  }
  else {
    if (iVar1 != 3) goto LAB_14043e5e7;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f1fac + lVar2 * 2) != 0);
  }
  FUN_140018ff0(param_1 + 0x830);
LAB_14043e5e7:
  (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))();
  FUN_140436330(&DAT_1410973b0);
  return;
}



/* 14043e750  seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=795 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 795 bytes, 177 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
     seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar4 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f2824 + lVar6 * 2) != 0);
  FUN_140018ff0(param_1 + 0x260);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f2824 + lVar6 * 2) != 0);
  FUN_140018ff0(param_1 + 0x1e68);
  if (*(longlong *)(param_1 + 0x1d70) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x1d70),8);
  }
  puVar2 = operator_new(0x18);
  *puVar2 = &vftable;
  puVar2[1] = param_1;
  puVar2[2] = FUN_14043dfd0;
  *(undefined8 **)(param_1 + 0x1d70) = puVar2;
  (**(code **)(*(longlong *)(param_1 + 0x1c18) + 0x98))();
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f1f8c + lVar4 * 2) != 0);
  FUN_140018ff0(param_1 + 0x830,DAT_1407f1f8c,lVar4);
  (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))();
  lVar4 = DAT_140d94988;
  if (0x7fffffffffffffffU - DAT_140d94988 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar2 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar2 = DAT_140d94978;
  }
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  uVar1 = DAT_140d94988 + 6;
  uVar5 = 0xf;
  ppppuVar3 = &local_70;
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
    local_70 = ppppuVar3;
  }
  local_60 = uVar1;
  local_58 = uVar5;
  FUN_1405f3b80(ppppuVar3,puVar2);
  *(undefined4 *)((longlong)ppppuVar3 + lVar4) = 0x632e6264;
  *(undefined2 *)((longlong)ppppuVar3 + lVar4 + 4) = 0x6766;
  *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
  FUN_1402549e0(&local_50,&local_70);
  FUN_14001cba0(param_1 + 0xe38,&local_50);
  if (7 < local_38) {
    if (0xfff < local_38 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  local_38 = 7;
  local_50 = 0;
  if (0xf < local_58) {
    if (0xfff < local_58 + 1) {
      if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))();
  *(byte *)(param_1 + 0x1130) = *(byte *)(param_1 + 0x1130) & 0xfb;
  *(byte *)(param_1 + 0x1940) = *(byte *)(param_1 + 0x1940) & 0xfb;
  *(byte *)(param_1 + 0x13e0) = *(byte *)(param_1 + 0x13e0) & 0xfb;
  *(byte *)(param_1 + 0x1690) = *(byte *)(param_1 + 0x1690) & 0xfb;
  *(byte *)(param_1 + 0x10f0) = *(byte *)(param_1 + 0x10f0) | 0xc;
  *(byte *)(param_1 + 0x1900) = *(byte *)(param_1 + 0x1900) | 4;
  *(byte *)(param_1 + 0x13a0) = *(byte *)(param_1 + 0x13a0) | 4;
  *(byte *)(param_1 + 0x1650) = *(byte *)(param_1 + 0x1650) | 4;
  *(byte *)(param_1 + 0x1bb0) = *(byte *)(param_1 + 0x1bb0) & 0xfb;
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))();
  DAT_140850628 = param_1;
  return;
}



/* 14043ea80  seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=802 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 802 bytes, 178 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
     seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar4 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f282c + lVar6 * 2) != 0);
  FUN_140018ff0(param_1 + 0x260);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f282c + lVar6 * 2) != 0);
  FUN_140018ff0(param_1 + 0x1e68);
  if (*(longlong *)(param_1 + 0x1d70) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x1d70),8);
  }
  puVar2 = operator_new(0x18);
  *puVar2 = &vftable;
  puVar2[1] = param_1;
  puVar2[2] = FUN_14043e420;
  *(undefined8 **)(param_1 + 0x1d70) = puVar2;
  (**(code **)(*(longlong *)(param_1 + 0x1c18) + 0x98))();
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f1f8c + lVar4 * 2) != 0);
  FUN_140018ff0(param_1 + 0x830,DAT_1407f1f8c,lVar4);
  (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))();
  lVar4 = DAT_140d94988;
  if (0x7fffffffffffffffU - DAT_140d94988 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar2 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar2 = DAT_140d94978;
  }
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  uVar1 = DAT_140d94988 + 6;
  uVar5 = 0xf;
  ppppuVar3 = &local_70;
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
    local_70 = ppppuVar3;
  }
  local_60 = uVar1;
  local_58 = uVar5;
  FUN_1405f3b80(ppppuVar3,puVar2);
  *(undefined4 *)((longlong)ppppuVar3 + lVar4) = 0x632e6264;
  *(undefined2 *)((longlong)ppppuVar3 + lVar4 + 4) = 0x6766;
  *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
  FUN_1402549e0(&local_50,&local_70);
  FUN_14001cba0(param_1 + 0xe38,&local_50);
  if (7 < local_38) {
    if (0xfff < local_38 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  local_38 = 7;
  local_50 = 0;
  if (0xf < local_58) {
    if (0xfff < local_58 + 1) {
      if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))();
  *(byte *)(param_1 + 0x1130) = *(byte *)(param_1 + 0x1130) & 0xfb;
  *(byte *)(param_1 + 0x1940) = *(byte *)(param_1 + 0x1940) & 0xfb;
  *(byte *)(param_1 + 0x13e0) = *(byte *)(param_1 + 0x13e0) & 0xfb;
  *(byte *)(param_1 + 0x1690) = *(byte *)(param_1 + 0x1690) & 0xfb;
  *(byte *)(param_1 + 0x10f0) = *(byte *)(param_1 + 0x10f0) & 0xf7;
  *(byte *)(param_1 + 0x10f0) = *(byte *)(param_1 + 0x10f0) | 4;
  *(byte *)(param_1 + 0x1900) = *(byte *)(param_1 + 0x1900) | 4;
  *(byte *)(param_1 + 0x13a0) = *(byte *)(param_1 + 0x13a0) | 4;
  *(byte *)(param_1 + 0x1650) = *(byte *)(param_1 + 0x1650) | 4;
  *(byte *)(param_1 + 0x1bb0) = *(byte *)(param_1 + 0x1bb0) | 4;
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))();
  DAT_140850628 = param_1;
  return;
}



/* 14043edb0  seWikiExportDialog::scalar_deleting_destructor  size=1197 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1197 bytes, 236 instrs, 15 branches; api: FUN_14014aa00; text: "File name
   edit"; callers: 0, callees: 11 */

void __thiscall seWikiExportDialog::scalar_deleting_destructor(seWikiExportDialog *this)

{
  undefined ***pppuVar1;
  seWikiExportDialog *psVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 auStackY_98 [32];
  longlong local_50 [9];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43960000,0x43960000,&DAT_1407f2824,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f1f8c + lVar5 * 2) != 0);
  FUN_14001f2d0(local_50);
  FUN_140352050(this + 1,pppuVar1,0,0);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf560 * 2.0 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  psVar2 = this + 2;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362500(pppuVar1,psVar2);
  }
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x2a0 = 0;
  if (DAT_140eaf148 != psVar2) {
    FUN_140361440(psVar2);
  }
  FUN_1403629f0(psVar2,L"File name edit");
  this[2].seDialogWindow_data.field_0x312 = 0x1b;
  lVar5 = this[2].seDialogWindow_data.offset_0x278;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar4 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::~seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>
                        */
  *puVar4 = &seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
             vftable;
  puVar4[1] = this;
  puVar4[2] = &LAB_14043e710;
  this[2].seDialogWindow_data.offset_0x278 = puVar4;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x408 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x408 = pppuVar1;
    FUN_140362500(pppuVar1,&this[2].seDialogWindow_data.field_0x320);
  }
  FUN_1403492f0(&this[2].seDialogWindow_data.field_0x320,&DAT_1407f34ec,0);
  lVar5 = *(longlong *)&this[2].seDialogWindow_data.field_0x578;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar4 = operator_new(0x18);
  *puVar4 = &seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
             vftable;
  puVar4[1] = this;
  puVar4[2] = &LAB_14043e6b0;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x578 = puVar4;
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x98 == 0) {
    *(undefined ****)&this[4].seDialogWindow_data.field_0x98 = pppuVar1;
    FUN_140362500(pppuVar1,&this[3].seDialogWindow_data.field_0x570);
  }
  FUN_1403492f0(&this[3].seDialogWindow_data.field_0x570,&DAT_1407f34f4,0);
  lVar5 = *(longlong *)&this[4].seDialogWindow_data.field_0x208;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar4 = operator_new(0x18);
  *puVar4 = &seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
             vftable;
  puVar4[1] = this;
  puVar4[2] = &LAB_14043e650;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x208 = puVar4;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0xf8 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0xf8 = pppuVar1;
    FUN_140362500(pppuVar1,&this[3].seDialogWindow_data.field_0x10);
  }
  FUN_1403492f0(&this[3].seDialogWindow_data.field_0x10,&DAT_1407f34fc,0);
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x3a8 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x3a8 = pppuVar1;
    FUN_140362500(pppuVar1,&this[3].seDialogWindow_data.field_0x2c0);
  }
  FUN_1403492f0(&this[3].seDialogWindow_data.field_0x2c0,&DAT_1407f3504,0);
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x348 == 0) {
    *(undefined ****)&this[4].seDialogWindow_data.field_0x348 = pppuVar1;
    FUN_140362500(pppuVar1,&this[4].seDialogWindow_data.offset_0x260);
  }
  FUN_1403492f0(&this[4].seDialogWindow_data.offset_0x260,&DAT_1407f350c,0);
  FUN_140351980(&this[4].seDialogWindow_data.field_0x510,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 280.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  FUN_140351980(&this[5].seDialogWindow_data.field_0x238,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 140.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar5 = *(longlong *)&this[5].seDialogWindow_data.field_0x390;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar4 = operator_new(0x18);
  *puVar4 = &seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>::
             vftable;
  puVar4[1] = this;
  puVar4[2] = &LAB_140032288;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x390 = puVar4;
  return;
}



/* 14043f290  FUN_14043f290  size=53 */

/* [analysis] engine; 53 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14043f290(longlong param_1)

{
  if ((DAT_1419f8bd8 == '\0') && ((*(byte *)(param_1 + 600) & 8) == 0)) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))();
    DAT_140850628 = param_1;
  }
  return;
}



/* 14043f2d0  FUN_14043f2d0  size=169 */

/* [analysis] engine; 169 bytes, 41 instrs, 1 branches; callers: 4, callees: 2 */

void FUN_14043f2d0(longlong param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  float fVar5;
  
  piVar2 = &DAT_14082db60;
  if (DAT_14082db58 != (int *)0x0) {
    piVar2 = DAT_14082db58;
  }
  iVar1 = *piVar2;
  pcVar3 = &DAT_14082da58;
  if (DAT_14082da50 != (char *)0x0) {
    pcVar3 = DAT_14082da50;
  }
  uVar4 = 0x2103;
  if (*pcVar3 == '\0') {
    uVar4 = 0x103;
  }
  if (0 < iVar1) {
    uVar4 = 0x2303;
    if (*pcVar3 == '\0') {
      uVar4 = 0x303;
    }
  }
  fVar5 = (float)FUN_1405eb2b0((float)*(int *)(param_1 + 0x964) * DAT_140eac984);
  FUN_1403009e0(param_1 + 0x978,(int)fVar5,(int)fVar5,uVar4 | 0x1000,iVar1);
  return;
}



/* 14043f380  FUN_14043f380  size=1109 */

/* [analysis] engine; 1109 bytes, 268 instrs, 18 branches; callers: 1, callees: 2 */

undefined8 FUN_14043f380(undefined8 param_1,longlong *param_2,longlong *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  
  uVar14 = param_2[5] - param_3[5];
  uVar9 = (param_2[4] - param_3[4]) - 1;
  if (uVar14 <= (ulonglong)param_2[5]) {
    uVar9 = param_2[4] - param_3[4];
  }
  uVar12 = param_2[3] - param_3[3];
  uVar11 = (param_2[2] - param_3[2]) - 1;
  if (uVar12 <= (ulonglong)param_2[3]) {
    uVar11 = param_2[2] - param_3[2];
  }
  uVar13 = param_2[1] - param_3[1];
  uVar10 = (*param_2 - *param_3) - 1;
  if (uVar13 <= (ulonglong)param_2[1]) {
    uVar10 = *param_2 - *param_3;
  }
  uVar8 = uVar9;
  if (0x7fffffffffffffff < uVar9) {
    uVar14 = -uVar14;
    uVar8 = ~uVar9;
    if (uVar14 == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  dVar3 = (double)(uVar14 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar14 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
  uVar22 = SUB84(dVar3,0);
  uVar23 = (uint)((ulonglong)dVar3 >> 0x20);
  if (0x7fffffffffffffff < uVar9) {
    uVar23 = uVar23 ^ 0x80000000;
  }
  dVar3 = (double)CONCAT44(uVar23,uVar22);
  uVar9 = uVar11;
  if (0x7fffffffffffffff < uVar11) {
    uVar12 = -uVar12;
    uVar9 = ~uVar11;
    if (uVar12 == 0) {
      uVar9 = uVar9 + 1;
    }
  }
  dVar2 = (double)(uVar12 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar12 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar9 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar9 >> 0x20) * 65536.0;
  uVar20 = SUB84(dVar2,0);
  uVar21 = (uint)((ulonglong)dVar2 >> 0x20);
  if (0x7fffffffffffffff < uVar11) {
    uVar21 = uVar21 ^ 0x80000000;
  }
  dVar2 = (double)CONCAT44(uVar21,uVar20);
  uVar9 = uVar10;
  if (0x7fffffffffffffff < uVar10) {
    uVar13 = -uVar13;
    uVar9 = ~uVar10;
    if (uVar13 == 0) {
      uVar9 = uVar9 + 1;
    }
  }
  dVar1 = (double)(uVar13 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar13 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar9 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar9 >> 0x20) * 65536.0;
  uVar18 = SUB84(dVar1,0);
  uVar19 = (uint)((ulonglong)dVar1 >> 0x20);
  if (0x7fffffffffffffff < uVar10) {
    uVar19 = uVar19 ^ 0x80000000;
  }
  dVar1 = (double)CONCAT44(uVar19,uVar18);
  dVar15 = (double)CONCAT44(uVar19,uVar18) * (double)CONCAT44(uVar19,uVar18) +
           (double)CONCAT44(uVar21,uVar20) * (double)CONCAT44(uVar21,uVar20) +
           (double)CONCAT44(uVar23,uVar22) * (double)CONCAT44(uVar23,uVar22);
  if (0.0 < dVar15) {
    if (dVar15 < 0.0) {
      dVar15 = (double)FUN_14014eb10(dVar15);
    }
    else {
      dVar15 = SQRT(dVar15);
    }
    dVar15 = 1.0 / dVar15;
    dVar3 = (double)CONCAT44(uVar23,uVar22) * dVar15;
    dVar1 = (double)CONCAT44(uVar19,uVar18) * dVar15;
    dVar2 = (double)CONCAT44(uVar21,uVar20) * dVar15;
  }
  dVar5 = dVar3 * param_4[1] - dVar2 * param_4[2];
  dVar4 = dVar1 * param_4[2] - dVar3 * *param_4;
  dVar15 = *param_4 * dVar2 - dVar1 * param_4[1];
  dVar16 = dVar4 * dVar4 + dVar5 * dVar5 + dVar15 * dVar15;
  if (0.0 < dVar16) {
    if (dVar16 < 0.0) {
      dVar16 = (double)FUN_14014eb10(dVar16);
    }
    else {
      dVar16 = SQRT(dVar16);
    }
    dVar16 = 1.0 / dVar16;
    dVar4 = dVar4 * dVar16;
    dVar15 = dVar15 * dVar16;
    dVar5 = dVar5 * dVar16;
  }
  dVar16 = dVar15 * dVar2 - dVar4 * dVar3;
  dVar6 = dVar5 * dVar3 - dVar15 * dVar1;
  dVar7 = dVar4 * dVar1 - dVar5 * dVar2;
  dVar17 = dVar6 * dVar6 + dVar16 * dVar16 + dVar7 * dVar7;
  if (0.0 < dVar17) {
    if (dVar17 < 0.0) {
      dVar17 = (double)FUN_14014eb10(dVar17);
    }
    else {
      dVar17 = SQRT(dVar17);
    }
    dVar17 = 1.0 / dVar17;
    dVar16 = dVar16 * dVar17;
    dVar6 = dVar6 * dVar17;
    dVar7 = dVar7 * dVar17;
  }
  local_f8 = dVar5;
  local_f0 = dVar16;
  local_e8 = dVar1;
  local_e0 = dVar4;
  local_d8 = dVar6;
  local_d0 = dVar2;
  local_c8 = dVar15;
  local_c0 = dVar7;
  local_b8 = dVar3;
  FUN_140052380(param_1,&local_f8);
  return param_1;
}



/* 14043f7e0  FUN_14043f7e0  size=631 */

/* [analysis] engine; 631 bytes, 149 instrs, 0 branches; callers: 5, callees: 2 */

longlong * FUN_14043f7e0(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  lVar11 = param_3 + 0x20;
  uVar6 = FUN_140440660(local_170,param_2[8]);
  plVar7 = (longlong *)FUN_14043fb80(local_160,uVar6,lVar11);
  lVar13 = param_3 + 0x10;
  uVar6 = FUN_140440660(local_150,param_2[7]);
  plVar8 = (longlong *)FUN_14043fb80(local_140,uVar6,lVar13);
  uVar6 = FUN_140440660(local_130,param_2[6]);
  plVar9 = (longlong *)FUN_14043fb80(local_120,uVar6,param_3);
  uVar15 = plVar8[1] + plVar9[1];
  lVar1 = plVar7[1];
  lVar2 = *plVar7;
  lVar12 = *plVar9 + *plVar8 + 1;
  if ((ulonglong)plVar9[1] <= uVar15) {
    lVar12 = *plVar9 + *plVar8;
  }
  uVar6 = FUN_140440660(local_110,param_2[5]);
  plVar7 = (longlong *)FUN_14043fb80(local_100,uVar6,lVar11);
  uVar6 = FUN_140440660(local_f0,param_2[4]);
  plVar8 = (longlong *)FUN_14043fb80(local_e0,uVar6,lVar13);
  uVar6 = FUN_140440660(local_d0,param_2[3]);
  plVar9 = (longlong *)FUN_14043fb80(local_c0,uVar6,param_3);
  lVar3 = plVar7[1];
  uVar17 = plVar8[1] + plVar9[1];
  lVar14 = *plVar9 + *plVar8 + 1;
  if ((ulonglong)plVar9[1] <= uVar17) {
    lVar14 = *plVar9 + *plVar8;
  }
  lVar4 = *plVar7;
  uVar6 = FUN_140440660(local_b0,param_2[2]);
  plVar7 = (longlong *)FUN_14043fb80(local_a0,uVar6,lVar11);
  uVar6 = FUN_140440660(local_90,param_2[1]);
  plVar8 = (longlong *)FUN_14043fb80(local_80,uVar6,lVar13);
  uVar6 = FUN_140440660(local_70,*param_2);
  plVar9 = (longlong *)FUN_14043fb80(local_60,uVar6,param_3);
  lVar11 = plVar7[1];
  uVar16 = plVar8[1] + plVar9[1];
  lVar13 = *plVar9 + *plVar8 + 1;
  if ((ulonglong)plVar9[1] <= uVar16) {
    lVar13 = *plVar9 + *plVar8;
  }
  lVar5 = *plVar7;
  param_1[1] = lVar11 + uVar16;
  param_1[3] = lVar3 + uVar17;
  lVar10 = lVar5 + lVar13 + 1;
  if (uVar16 <= lVar11 + uVar16) {
    lVar10 = lVar5 + lVar13;
  }
  *param_1 = lVar10;
  param_1[5] = lVar1 + uVar15;
  lVar11 = lVar14 + lVar4 + 1;
  if (uVar17 <= lVar3 + uVar17) {
    lVar11 = lVar14 + lVar4;
  }
  param_1[2] = lVar11;
  lVar11 = lVar2 + lVar12 + 1;
  if (uVar15 <= lVar1 + uVar15) {
    lVar11 = lVar2 + lVar12;
  }
  param_1[4] = lVar11;
  return param_1;
}



/* 14043fa60  FUN_14043fa60  size=110 */

/* [analysis] engine; 110 bytes, 30 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_14043fa60(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  puVar3 = (undefined4 *)FUN_14043fb80(local_38,param_2 + 0x20);
  uVar9 = *puVar3;
  uVar10 = puVar3[1];
  uVar11 = puVar3[2];
  uVar12 = puVar3[3];
  puVar3 = (undefined4 *)FUN_14043fb80(local_28,param_2 + 0x10,param_3);
  uVar5 = *puVar3;
  uVar6 = puVar3[1];
  uVar7 = puVar3[2];
  uVar8 = puVar3[3];
  puVar4 = (undefined8 *)FUN_14043fb80(local_18,param_2,param_3);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  *(undefined4 *)(param_1 + 2) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 3) = uVar7;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar8;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar9;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar10;
  *(undefined4 *)(param_1 + 5) = uVar11;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar12;
  return param_1;
}



/* 14043fae0  FUN_14043fae0  size=67 */

/* [analysis] engine; 67 bytes, 18 instrs, 0 branches; callers: 0, callees: 2 */

undefined8 FUN_14043fae0(undefined8 param_1,undefined8 param_2,double *param_3)

{
  undefined8 uVar1;
  undefined1 local_18 [16];
  
  uVar1 = FUN_140440660(local_18,1.0 / *param_3);
  FUN_14043fb80(param_1,param_2,uVar1);
  return param_1;
}



/* 14043fb30  FUN_14043fb30  size=61 */

/* [analysis] engine; 61 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

double FUN_14043fb30(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)FUN_140440790();
  dVar2 = (double)FUN_140440790(param_1 + 0x10);
  dVar3 = (double)FUN_140440790(param_1 + 0x20,param_2,param_3,dVar2);
  return dVar3 * dVar3 + dVar1 * dVar1 + dVar2 * dVar2;
}



/* 14043fb80  FUN_14043fb80  size=553 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 553 bytes, 155 instrs, 10 branches; callers: 67, callees: 1 */

ulonglong * FUN_14043fb80(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong local_a8 [4];
  ulonglong local_88 [4];
  uint local_68 [8];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)local_a8;
  uVar9 = param_2[1];
  uVar8 = *param_2;
  bVar1 = 0x7fffffffffffffff < uVar8;
  if (0x7fffffffffffffff < uVar8) {
    uVar9 = -uVar9;
    uVar8 = ~uVar8;
    if (uVar9 == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  uVar5 = *param_3;
  uVar6 = param_3[1];
  bVar2 = 0x7fffffffffffffff < uVar5;
  if (0x7fffffffffffffff < uVar5) {
    uVar6 = -uVar6;
    uVar5 = ~uVar5;
    if (uVar6 == 0) {
      uVar5 = uVar5 + 1;
    }
  }
  local_88[0] = uVar9 & 0xffffffff;
  local_88[1] = uVar9 >> 0x20;
  local_88[2] = uVar8 & 0xffffffff;
  local_88[3] = uVar8 >> 0x20;
  local_a8[0] = uVar6 & 0xffffffff;
  local_a8[1] = uVar6 >> 0x20;
  local_a8[2] = uVar5 & 0xffffffff;
  local_a8[3] = uVar5 >> 0x20;
  uVar11 = 3;
  if (uVar8 == 0) {
    uVar11 = 1;
  }
  uVar8 = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  uVar7 = 0;
  if (uVar9 == 0) {
    uVar7 = 2;
  }
  local_68[2] = 0;
  local_68[3] = 0;
  uVar9 = 0;
  uVar13 = 3;
  if (uVar5 == 0) {
    uVar13 = 1;
  }
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  uVar5 = 0;
  if (uVar6 == 0) {
    uVar5 = 2;
  }
  local_68[4] = 0;
  uVar3 = 0;
  uVar4 = 0;
  uVar12 = 0;
  if ((uint)uVar5 <= uVar13) {
    do {
      uVar9 = 0;
      uVar4 = 0;
      iVar10 = (int)uVar5;
      uVar3 = uVar7;
      if (uVar7 <= uVar11) {
        uVar8 = local_a8[uVar5];
        do {
          uVar5 = (ulonglong)uVar3;
          uVar4 = uVar3 + iVar10;
          uVar3 = uVar3 + 1;
          uVar5 = uVar8 * local_88[uVar5] + (ulonglong)local_68[uVar4] + uVar9;
          local_68[uVar4] = (uint)uVar5;
          uVar9 = uVar5 >> 0x20;
          uVar4 = (uint)(uVar5 >> 0x20);
        } while (uVar3 <= uVar11);
      }
      uVar5 = (ulonglong)(iVar10 + 1U);
      local_68[uVar3 + iVar10] = uVar4;
    } while (iVar10 + 1U <= uVar13);
    uVar9 = (ulonglong)local_68[6];
    uVar8 = (ulonglong)local_68[3];
    uVar3 = local_68[5];
    uVar4 = local_68[4];
    uVar12 = local_68[2];
  }
  uVar9 = ((uVar9 << 0x20) + (ulonglong)uVar3) * 0x10000 + (ulonglong)(uVar4 >> 0x10);
  *param_1 = uVar9;
  uVar8 = (uVar8 + ((ulonglong)uVar4 << 0x20)) * 0x10000 + (ulonglong)(uVar12 >> 0x10);
  param_1[1] = uVar8;
  if (bVar1 != bVar2) {
    uVar9 = ~uVar9;
    uVar8 = -uVar8;
    *param_1 = uVar9;
    param_1[1] = uVar8;
    if (uVar8 == 0) {
      *param_1 = uVar9 + 1;
    }
  }
  return param_1;
}



/* 14043fdb0  FUN_14043fdb0  size=166 */

/* [analysis] engine; 166 bytes, 45 instrs, 0 branches; callers: 1, callees: 0 */

longlong * FUN_14043fdb0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar1 = param_2[5];
  uVar2 = param_2[3];
  lVar3 = param_2[4];
  lVar4 = param_3[4];
  lVar10 = param_2[2];
  lVar5 = param_3[2];
  uVar13 = param_3[5] + uVar1;
  uVar6 = param_2[1];
  uVar11 = param_3[3] + uVar2;
  lVar9 = *param_2;
  lVar7 = *param_3;
  uVar12 = param_3[1] + uVar6;
  param_1[3] = uVar11;
  param_1[1] = uVar12;
  param_1[5] = uVar13;
  lVar8 = lVar9 + lVar7 + 1;
  if (uVar6 <= uVar12) {
    lVar8 = lVar9 + lVar7;
  }
  *param_1 = lVar8;
  lVar9 = lVar10 + lVar5 + 1;
  if (uVar2 <= uVar11) {
    lVar9 = lVar10 + lVar5;
  }
  param_1[2] = lVar9;
  lVar10 = lVar3 + lVar4 + 1;
  if (uVar1 <= uVar13) {
    lVar10 = lVar3 + lVar4;
  }
  param_1[4] = lVar10;
  return param_1;
}



