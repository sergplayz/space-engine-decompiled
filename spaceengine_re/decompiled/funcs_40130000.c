/* SpaceEngine decompilation, addresses 0x140130000-0x14013ffff */

/* 140130068  __crt_stdio_output::is_wide_character_specifier<wchar_t>  size=62 */

/* [analysis] engine; 62 bytes, 22 instrs, 5 branches; callers: 3, callees: 0 */

bool __cdecl
__crt_stdio_output::is_wide_character_specifier<wchar_t>
          (__uint64 param_1,wchar_t param_2,length_modifier param_3)

{
  bool bVar1;
  
  if (param_3 == 2) {
    bVar1 = false;
  }
  else {
    if (((param_3 == 3) || (param_3 == 0xc)) || (param_3 == 0xd)) {
      return true;
    }
    bVar1 = (param_1 & 4) != 0;
    if ((param_2 + L'ﾝ' & 0xffefU) != 0) {
      return (param_1 & 4) == 0;
    }
  }
  return bVar1;
}



/* 1401300a8  FUN_1401300a8  size=692 */

/* [analysis] engine; 692 bytes, 225 instrs, 49 branches; callers: 1, callees: 3 */

uint FUN_1401300a8(longlong param_1,longlong *param_2,uint param_3,byte param_4)

{
  char cVar1;
  char *pcVar2;
  longlong *plVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  byte bVar9;
  uint uVar10;
  char *pcVar11;
  ulonglong uVar12;
  char cVar13;
  uint uVar14;
  
  pcVar2 = (char *)*param_2;
  uVar8 = (ulonglong)param_3;
  if (pcVar2 == (char *)0x0) {
    puVar7 = (undefined4 *)FUN_140140488();
    *puVar7 = 0x16;
    FUN_14012fb04();
LAB_140130119:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_140130119;
  }
  cVar13 = *pcVar2;
  pcVar11 = pcVar2 + 1;
  *param_2 = (longlong)pcVar11;
  bVar9 = param_4 | 2;
  if ((cVar13 == '-') || (bVar9 = param_4, cVar13 == '+')) {
    param_4 = bVar9;
    cVar13 = *pcVar11;
    pcVar11 = pcVar2 + 2;
    *param_2 = (longlong)pcVar11;
  }
  if ((param_3 & 0xffffffef) == 0) {
    if ((byte)(cVar13 - 0x30U) < 10) {
      iVar5 = cVar13 + -0x30;
LAB_14013019f:
      if (iVar5 != 0) goto LAB_1401301ed;
      cVar1 = *pcVar11;
      *param_2 = (longlong)(pcVar11 + 1);
      if ((cVar1 + 0xa8U & 0xdf) != 0) {
        *param_2 = (longlong)pcVar11;
        uVar8 = 8;
        if (param_3 != 0) {
          uVar8 = (ulonglong)param_3;
        }
        if ((cVar1 != '\0') && (*pcVar11 != cVar1)) {
          puVar7 = (undefined4 *)FUN_140140488();
          *puVar7 = 0x16;
          FUN_14012fb04();
        }
        goto LAB_1401301f9;
      }
      cVar13 = pcVar11[1];
      *param_2 = (longlong)(pcVar11 + 2);
      uVar8 = 0x10;
    }
    else {
      if ((byte)(cVar13 + 0x9fU) < 0x1a) {
        iVar5 = cVar13 + -0x57;
        goto LAB_14013019f;
      }
      if ((byte)(cVar13 + 0xbfU) < 0x1a) {
        iVar5 = cVar13 + -0x37;
        goto LAB_14013019f;
      }
LAB_1401301ed:
      uVar8 = 10;
    }
    if (param_3 != 0) {
      uVar8 = (ulonglong)param_3;
    }
  }
LAB_1401301f9:
  pcVar11 = (char *)*param_2;
  uVar12 = 0xffffffff % uVar8;
  uVar14 = 0;
  while( true ) {
    if ((byte)(cVar13 - 0x30U) < 10) {
      uVar10 = (int)cVar13 - 0x30;
    }
    else if ((byte)(cVar13 + 0x9fU) < 0x1a) {
      uVar10 = (int)cVar13 - 0x57;
    }
    else if ((byte)(cVar13 + 0xbfU) < 0x1a) {
      uVar10 = (int)cVar13 - 0x37;
    }
    else {
      uVar10 = 0xffffffff;
    }
    if ((uint)uVar8 <= uVar10) break;
    cVar13 = *pcVar11;
    uVar6 = uVar14 * (uint)uVar8;
    uVar10 = uVar6 + uVar10;
    uVar12 = (ulonglong)uVar10;
    param_4 = param_4 | (uVar10 < uVar6 || (uint)(0xffffffff / uVar8) < uVar14) << 2 | 8U;
    pcVar11 = pcVar11 + 1;
    *param_2 = (longlong)pcVar11;
    uVar14 = uVar10;
  }
  *param_2 = (longlong)(pcVar11 + -1);
  if ((cVar13 != '\0') && (pcVar11[-1] != cVar13)) {
    puVar7 = (undefined4 *)FUN_140140488(uVar10,uVar12);
    *puVar7 = 0x16;
    FUN_14012fb04();
  }
  if ((param_4 & 8) == 0) {
    *param_2 = (longlong)pcVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pcVar2;
    return 0;
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) == 0) {
      if ((param_4 & 2) == 0) goto LAB_14013032d;
LAB_14013032a:
      uVar14 = -uVar14;
      goto LAB_14013032d;
    }
    if ((param_4 & 2) == 0) {
      if (uVar14 < 0x80000000) goto LAB_14013032d;
    }
    else if (uVar14 < 0x80000001) goto LAB_14013032a;
    bVar9 = 1;
    bVar4 = param_4;
  }
  else {
    bVar9 = param_4;
    bVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x22;
  if ((bVar4 & bVar9) != 0) {
    plVar3 = (longlong *)param_2[1];
    if ((param_4 & 2) == 0) {
      if (plVar3 != (longlong *)0x0) {
        *plVar3 = *param_2;
      }
      return 0x7fffffff;
    }
    if (plVar3 != (longlong *)0x0) {
      *plVar3 = *param_2;
    }
    return 0x80000000;
  }
  uVar14 = 0xffffffff;
LAB_14013032d:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar14;
}



/* 14013035c  FUN_14013035c  size=1898 */

/* [analysis] engine; 1898 bytes, 476 instrs, 130 branches; callers: 1, callees: 3 */

uint FUN_14013035c(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  ushort *puVar2;
  short *psVar3;
  ushort *puVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ushort uVar13;
  uint uVar14;
  int local_a8;
  int local_a0;
  int local_98;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  
  puVar2 = (ushort *)*param_2;
  uVar9 = (ulonglong)param_3;
  if (puVar2 == (ushort *)0x0) {
    puVar8 = (undefined4 *)FUN_140140488();
    *puVar8 = 0x16;
    FUN_14012fb04();
LAB_1401303d5:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_1401303d5;
  }
  uVar13 = *puVar2;
  *param_2 = (longlong)(puVar2 + 1);
  uVar14 = param_4 & 0xff | 2;
  if (uVar13 != 0x2d) {
    uVar14 = param_4 & 0xff;
  }
  if ((uVar13 - 0x2b & 0xfffd) == 0) {
    uVar13 = puVar2[1];
    *param_2 = (longlong)(puVar2 + 2);
  }
  local_a8 = 0xae6;
  iVar6 = 0x30;
  local_a0 = 0xb66;
  local_98 = 0xc66;
  local_90 = 0xce6;
  local_88 = 0xd66;
  local_80 = 0xe50;
  local_78 = 0xed0;
  local_70 = 0xf20;
  local_68 = 0x1040;
  local_60 = 0x17e0;
  if ((param_3 & 0xffffffef) != 0) goto LAB_140130799;
  if (uVar13 < 0x30) goto LAB_1401306ea;
  if (uVar13 < 0x3a) {
LAB_14013052f:
    iVar6 = (uint)uVar13 - iVar6;
LAB_1401306e5:
    if (iVar6 == -1) goto LAB_1401306ea;
LAB_140130710:
    if (iVar6 != 0) goto LAB_14013078a;
    psVar3 = (short *)*param_2;
    sVar1 = *psVar3;
    *param_2 = (longlong)(psVar3 + 1);
    if ((sVar1 - 0x58U & 0xffdf) != 0) {
      *param_2 = (longlong)psVar3;
      uVar9 = 8;
      if (param_3 != 0) {
        uVar9 = (ulonglong)param_3;
      }
      if ((sVar1 != 0) && (*psVar3 != sVar1)) {
        puVar8 = (undefined4 *)FUN_140140488();
        *puVar8 = 0x16;
        FUN_14012fb04();
      }
      goto LAB_140130799;
    }
    uVar13 = psVar3[1];
    *param_2 = (longlong)(psVar3 + 2);
    uVar9 = 0x10;
  }
  else {
    if (uVar13 < 0xff10) {
      if (0x65f < uVar13) {
        if (uVar13 < 0x66a) {
          iVar6 = uVar13 - 0x660;
          goto LAB_1401306e5;
        }
        if (0x6ef < uVar13) {
          if (uVar13 < 0x6fa) {
            iVar6 = uVar13 - 0x6f0;
            goto LAB_1401306e5;
          }
          if (0x965 < uVar13) {
            if (uVar13 < 0x970) {
              iVar6 = uVar13 - 0x966;
              goto LAB_1401306e5;
            }
            if (0x9e5 < uVar13) {
              if (uVar13 < 0x9f0) {
                iVar6 = uVar13 - 0x9e6;
                goto LAB_1401306e5;
              }
              if (0xa65 < uVar13) {
                if (uVar13 < 0xa70) {
                  iVar6 = uVar13 - 0xa66;
                  goto LAB_1401306e5;
                }
                iVar6 = 0xae6;
                if ((0xae5 < uVar13) &&
                   ((uVar13 < 0xaf0 ||
                    ((iVar6 = 0xb66, 0xb65 < uVar13 &&
                     ((uVar13 < 0xb70 ||
                      ((iVar6 = 0xc66, 0xc65 < uVar13 &&
                       ((uVar13 < 0xc70 ||
                        ((iVar6 = 0xce6, 0xce5 < uVar13 &&
                         ((uVar13 < 0xcf0 ||
                          ((iVar6 = 0xd66, 0xd65 < uVar13 &&
                           ((uVar13 < 0xd70 ||
                            ((iVar6 = 0xe50, 0xe4f < uVar13 &&
                             ((uVar13 < 0xe5a ||
                              ((iVar6 = 0xed0, 0xecf < uVar13 &&
                               ((uVar13 < 0xeda ||
                                ((iVar6 = 0xf20, 0xf1f < uVar13 &&
                                 ((uVar13 < 0xf2a ||
                                  ((iVar6 = 0x1040, 0x103f < uVar13 &&
                                   ((uVar13 < 0x104a ||
                                    ((iVar6 = 0x17e0, 0x17df < uVar13 &&
                                     ((uVar13 < 0x17ea ||
                                      (iVar6 = 0x1810, (ushort)(uVar13 + 0xe7f0) < 10)))))))))))))))
                               ))))))))))))))))))))))))) goto LAB_14013052f;
              }
            }
          }
        }
      }
    }
    else if (uVar13 < 0xff1a) {
      iVar6 = uVar13 - 0xff10;
      goto LAB_1401306e5;
    }
LAB_1401306ea:
    uVar10 = (uint)uVar13;
    if ((uVar13 - 0x41 < 0x1a) || (uVar13 - 0x61 < 0x1a)) {
      if (uVar13 - 0x61 < 0x1a) {
        uVar10 = uVar13 - 0x20;
      }
      iVar6 = uVar10 - 0x37;
      goto LAB_140130710;
    }
LAB_14013078a:
    uVar9 = 10;
  }
  if (param_3 != 0) {
    uVar9 = (ulonglong)param_3;
  }
LAB_140130799:
  uVar12 = 0xffffffff % uVar9;
  uVar10 = 0;
  do {
    if (uVar13 < 0x30) goto LAB_140130966;
    if (uVar13 < 0x3a) {
      uVar11 = uVar13 - 0x30;
LAB_140130961:
      if (uVar11 == 0xffffffff) goto LAB_140130966;
    }
    else {
      if (uVar13 < 0xff10) {
        if (0x65f < uVar13) {
          if (uVar13 < 0x66a) {
            uVar11 = uVar13 - 0x660;
            goto LAB_140130961;
          }
          if (0x6ef < uVar13) {
            if (uVar13 < 0x6fa) {
              uVar11 = uVar13 - 0x6f0;
              goto LAB_140130961;
            }
            if (0x965 < uVar13) {
              iVar6 = 0x966;
              if (uVar13 < 0x970) {
LAB_14013082d:
                uVar11 = (uint)uVar13 - iVar6;
                goto LAB_140130961;
              }
              if (0x9e5 < uVar13) {
                iVar6 = 0x9e6;
                if (uVar13 < 0x9f0) goto LAB_14013082d;
                if (0xa65 < uVar13) {
                  iVar6 = 0xa66;
                  if (uVar13 < 0xa70) goto LAB_14013082d;
                  if (0xae5 < uVar13) {
                    iVar6 = local_a8;
                    if (uVar13 < 0xaf0) goto LAB_14013082d;
                    if (0xb65 < uVar13) {
                      iVar6 = local_a0;
                      if (uVar13 < 0xb70) goto LAB_14013082d;
                      if (0xc65 < uVar13) {
                        iVar6 = local_98;
                        if (uVar13 < 0xc70) goto LAB_14013082d;
                        if (0xce5 < uVar13) {
                          iVar6 = local_90;
                          if (uVar13 < 0xcf0) goto LAB_14013082d;
                          if (0xd65 < uVar13) {
                            iVar6 = local_88;
                            if (uVar13 < 0xd70) goto LAB_14013082d;
                            if (0xe4f < uVar13) {
                              iVar6 = local_80;
                              if (uVar13 < 0xe5a) goto LAB_14013082d;
                              if (0xecf < uVar13) {
                                iVar6 = local_78;
                                if (uVar13 < 0xeda) goto LAB_14013082d;
                                if (0xf1f < uVar13) {
                                  iVar6 = local_70;
                                  if (uVar13 < 0xf2a) goto LAB_14013082d;
                                  if (0x103f < uVar13) {
                                    iVar6 = local_68;
                                    if (uVar13 < 0x104a) goto LAB_14013082d;
                                    if (0x17df < uVar13) {
                                      iVar6 = local_60;
                                      if (uVar13 < 0x17ea) goto LAB_14013082d;
                                      uVar12 = 0x1810;
                                      if ((ushort)(uVar13 + 0xe7f0) < 10) {
                                        uVar11 = uVar13 - 0x1810;
                                        goto LAB_140130961;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (uVar13 < 0xff1a) {
        uVar11 = uVar13 - 0xff10;
        goto LAB_140130961;
      }
LAB_140130966:
      uVar11 = (uint)uVar13;
      if (((uVar13 < 0x41) || (0x5a < uVar13)) && ((uVar11 < 0x61 || (0x7a < uVar13)))) {
        uVar11 = 0xffffffff;
      }
      else {
        if ((ushort)(uVar13 - 0x61) < 0x1a) {
          uVar11 = uVar11 - 0x20;
        }
        uVar11 = uVar11 - 0x37;
      }
    }
    puVar4 = (ushort *)*param_2;
    if ((uint)uVar9 <= uVar11) break;
    uVar13 = *puVar4;
    uVar7 = uVar10 * (uint)uVar9;
    uVar11 = uVar7 + uVar11;
    uVar12 = (ulonglong)uVar11;
    *param_2 = (longlong)(puVar4 + 1);
    uVar14 = uVar14 | (uint)(uVar11 < uVar7 || (uint)(0xffffffff / uVar9) < uVar10) << 2 | 8;
    uVar10 = uVar11;
  } while( true );
  *param_2 = (longlong)(puVar4 + -1);
  if ((uVar13 != 0) && (puVar4[-1] != uVar13)) {
    puVar8 = (undefined4 *)FUN_140140488(uVar11,uVar12);
    *puVar8 = 0x16;
    FUN_14012fb04();
  }
  if ((uVar14 & 8) == 0) {
    *param_2 = (longlong)puVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = puVar2;
    return 0;
  }
  if ((uVar14 & 4) == 0) {
    if ((uVar14 & 1) == 0) {
      if ((uVar14 & 2) == 0) goto LAB_140130a63;
LAB_140130a82:
      uVar10 = -uVar10;
      goto LAB_140130a63;
    }
    if ((uVar14 & 2) == 0) {
      if (uVar10 < 0x80000000) goto LAB_140130a63;
    }
    else if (uVar10 < 0x80000001) goto LAB_140130a82;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x22;
  if ((uVar14 & 1) != 0) {
    plVar5 = (longlong *)param_2[1];
    if ((uVar14 & 2) != 0) {
      if (plVar5 != (longlong *)0x0) {
        *plVar5 = *param_2;
      }
      return 0x80000000;
    }
    if (plVar5 == (longlong *)0x0) {
      return 0x7fffffff;
    }
    *plVar5 = *param_2;
    return 0x7fffffff;
  }
  uVar10 = 0xffffffff;
LAB_140130a63:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar10;
}



/* 140130ac8  FUN_140130ac8  size=515 */

/* [analysis] engine; 515 bytes, 145 instrs, 31 branches; callers: 2, callees: 4 */

ulonglong FUN_140130ac8(longlong param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_140130b46;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_140130b46;
        }
        goto LAB_140130b16;
      }
LAB_140130c1b:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_140130b46;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_140130b16:
    if (iVar9 == 1) goto LAB_140130c1b;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_140130b46:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_14012ff14(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (lVar8 == 8) {
    FUN_140131a7c(param_1,uVar7);
  }
  else {
    FUN_1401316f8(param_1,uVar7 & 0xffffffff,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  pcVar5 = (char *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (pcVar5 = *(char **)(param_1 + 0x40), *pcVar5 != '0')))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    **(undefined1 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}



/* 140130ccc  FUN_140130ccc  size=521 */

/* [analysis] engine; 521 bytes, 146 instrs, 31 branches; callers: 1, callees: 4 */

ulonglong FUN_140130ccc(longlong param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_140130d4a;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_140130d4a;
        }
        goto LAB_140130d1a;
      }
LAB_140130e1f:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_140130d4a;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_140130d1a:
    if (iVar9 == 1) goto LAB_140130e1f;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_140130d4a:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_14012ffbc(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (lVar8 == 8) {
    FUN_140131aec(param_1,uVar7);
  }
  else {
    FUN_140131768(param_1,uVar7 & 0xffffffff,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  psVar5 = (short *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (psVar5 = *(short **)(param_1 + 0x40), *psVar5 != 0x30)))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    **(undefined2 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)psVar5 >> 8),1);
}



/* 140130ed8  FUN_140130ed8  size=515 */

/* [analysis] engine; 515 bytes, 145 instrs, 31 branches; callers: 2, callees: 4 */

ulonglong FUN_140130ed8(longlong param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_140130f56;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_140130f56;
        }
        goto LAB_140130f26;
      }
LAB_14013102b:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_140130f56;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_140130f26:
    if (iVar9 == 1) goto LAB_14013102b;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_140130f56:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_14012ff14(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (lVar8 == 8) {
    FUN_140131b74(param_1,uVar7);
  }
  else {
    FUN_1401317ec(param_1,uVar7 & 0xffffffff,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  pcVar5 = (char *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (pcVar5 = *(char **)(param_1 + 0x40), *pcVar5 != '0')))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    **(undefined1 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}



/* 1401310dc  FUN_1401310dc  size=521 */

/* [analysis] engine; 521 bytes, 146 instrs, 31 branches; callers: 1, callees: 4 */

ulonglong FUN_1401310dc(longlong param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_14013115a;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_14013115a;
        }
        goto LAB_14013112a;
      }
LAB_14013122f:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_14013115a;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_14013112a:
    if (iVar9 == 1) goto LAB_14013122f;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_14013115a:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_14012ffbc(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (lVar8 == 8) {
    FUN_140131c24(param_1,uVar7);
  }
  else {
    FUN_140131898(param_1,uVar7 & 0xffffffff,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  psVar5 = (short *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (psVar5 = *(short **)(param_1 + 0x40), *psVar5 != 0x30)))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    **(undefined2 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)psVar5 >> 8),1);
}



/* 1401312e8  FUN_1401312e8  size=515 */

/* [analysis] engine; 515 bytes, 145 instrs, 31 branches; callers: 2, callees: 4 */

ulonglong FUN_1401312e8(longlong param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_140131366;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_140131366;
        }
        goto LAB_140131336;
      }
LAB_14013143b:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_140131366;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_140131336:
    if (iVar9 == 1) goto LAB_14013143b;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_140131366:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_14012ff14(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (lVar8 == 8) {
    FUN_140131ce8(param_1,uVar7);
  }
  else {
    FUN_140131958(param_1,uVar7 & 0xffffffff,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  pcVar5 = (char *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (pcVar5 = *(char **)(param_1 + 0x40), *pcVar5 != '0')))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    **(undefined1 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}



/* 1401314ec  FUN_1401314ec  size=521 */

/* [analysis] engine; 521 bytes, 146 instrs, 31 branches; callers: 1, callees: 4 */

ulonglong FUN_1401314ec(longlong param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_14013156a;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_14013156a;
        }
        goto LAB_14013153a;
      }
LAB_14013163f:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_14013156a;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_14013153a:
    if (iVar9 == 1) goto LAB_14013163f;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_14013156a:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_14012ffbc(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (lVar8 == 8) {
    FUN_140131d6c(param_1,uVar7);
  }
  else {
    FUN_1401319dc(param_1,uVar7 & 0xffffffff,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  psVar5 = (short *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (psVar5 = *(short **)(param_1 + 0x40), *psVar5 != 0x30)))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    **(undefined2 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)psVar5 >> 8),1);
}



/* 1401316f8  FUN_1401316f8  size=109 */

/* [analysis] engine; 109 bytes, 34 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_1401316f8(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x458);
  if (lVar3 == 0) {
    uVar1 = 0x200;
    lVar3 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar2 = (char *)(lVar3 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar2;
  pcVar4 = pcVar2;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *pcVar4 = ((byte)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pcVar2 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}



/* 140131768  FUN_140131768  size=132 */

/* [analysis] engine; 132 bytes, 37 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_140131768(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x100;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar3 = (short *)(lVar2 + uVar1 * 2 + -2);
  *(short **)(param_1 + 0x40) = psVar3;
  psVar4 = psVar3;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *psVar4 = ((ushort)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar4 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar3 - (longlong)psVar4 >> 1);
  *(short **)(param_1 + 0x40) = psVar4 + 1;
  return;
}



/* 1401317ec  FUN_1401317ec  size=170 */

/* [analysis] engine; 170 bytes, 53 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_1401317ec(longlong param_1,uint param_2,byte param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x200;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar3 = (char *)(lVar2 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar3;
  pcVar4 = pcVar3;
  uVar1 = (ulonglong)param_2;
  while ((0 < *(int *)(param_1 + 0x30) || ((int)uVar1 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    cVar5 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
    if ('9' < cVar5) {
      cVar5 = (param_3 ^ 1) * ' ' + '\a' + cVar5;
    }
    *pcVar4 = cVar5;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
    uVar1 = uVar1 / 10;
  }
  *(int *)(param_1 + 0x48) = (int)pcVar3 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}



/* 140131898  FUN_140131898  size=189 */

/* [analysis] engine; 189 bytes, 56 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140131898(longlong param_1,uint param_2,byte param_3)

{
  short *psVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  short *psVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar1 = (short *)(lVar4 + (uVar2 - 1) * 2);
  *(short **)(param_1 + 0x40) = psVar1;
  uVar2 = (ulonglong)param_2;
  psVar5 = psVar1;
  while ((0 < *(int *)(param_1 + 0x30) || ((int)uVar2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    uVar3 = (short)uVar2 + (short)(uVar2 / 10) * -10 + 0x30;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(char)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *psVar5 = (short)(char)uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar5 = *(short **)(param_1 + 0x40);
    uVar2 = uVar2 / 10;
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar1 - (longlong)psVar5 >> 1);
  *(short **)(param_1 + 0x40) = psVar5 + 1;
  return;
}



/* 140131958  FUN_140131958  size=132 */

/* [analysis] engine; 132 bytes, 43 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140131958(longlong param_1,uint param_2,byte param_3)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x458);
  if (lVar5 == 0) {
    uVar2 = 0x200;
    lVar5 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pbVar3 = (byte *)(lVar5 + -1 + uVar2);
  *(byte **)(param_1 + 0x40) = pbVar3;
  pbVar4 = pbVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 4;
    bVar1 = (bVar1 & 0xf) + 0x30;
    if (0x39 < bVar1) {
      bVar1 = (param_3 ^ 1) * ' ' + '\a' + bVar1;
    }
    *pbVar4 = bVar1;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pbVar4 = *(byte **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pbVar3 - *(int *)(param_1 + 0x40);
  *(byte **)(param_1 + 0x40) = pbVar4 + 1;
  return;
}



/* 1401319dc  FUN_1401319dc  size=160 */

/* [analysis] engine; 160 bytes, 46 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_1401319dc(longlong param_1,uint param_2,byte param_3)

{
  ushort *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  ushort *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  puVar1 = (ushort *)(lVar4 + (uVar2 - 1) * 2);
  *(ushort **)(param_1 + 0x40) = puVar1;
  puVar5 = puVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    uVar3 = (ushort)param_2;
    param_2 = param_2 >> 4;
    uVar3 = (uVar3 & 0xf) + 0x30;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(byte)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *puVar5 = uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    puVar5 = *(ushort **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)puVar1 - (longlong)puVar5 >> 1);
  *(ushort **)(param_1 + 0x40) = puVar5 + 1;
  return;
}



/* 140131a7c  FUN_140131a7c  size=109 */

/* [analysis] engine; 109 bytes, 34 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_140131a7c(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x458);
  if (lVar3 == 0) {
    uVar1 = 0x200;
    lVar3 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar2 = (char *)(lVar3 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar2;
  pcVar4 = pcVar2;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *pcVar4 = ((byte)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pcVar2 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}



/* 140131aec  FUN_140131aec  size=134 */

/* [analysis] engine; 134 bytes, 37 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_140131aec(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x100;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar3 = (short *)(lVar2 + uVar1 * 2 + -2);
  *(short **)(param_1 + 0x40) = psVar3;
  psVar4 = psVar3;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *psVar4 = ((ushort)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar4 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar3 - (longlong)psVar4 >> 1);
  *(short **)(param_1 + 0x40) = psVar4 + 1;
  return;
}



/* 140131b74  FUN_140131b74  size=176 */

/* [analysis] engine; 176 bytes, 53 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140131b74(longlong param_1,ulonglong param_2,byte param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x200;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar3 = (char *)(lVar2 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar3;
  pcVar4 = pcVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    cVar5 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    if ('9' < cVar5) {
      cVar5 = (param_3 ^ 1) * ' ' + '\a' + cVar5;
    }
    *pcVar4 = cVar5;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
    param_2 = param_2 / 10;
  }
  *(int *)(param_1 + 0x48) = (int)pcVar3 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}



/* 140131c24  FUN_140131c24  size=195 */

/* [analysis] engine; 195 bytes, 56 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140131c24(longlong param_1,ulonglong param_2,byte param_3)

{
  short *psVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  short *psVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar1 = (short *)(lVar4 + (uVar2 - 1) * 2);
  *(short **)(param_1 + 0x40) = psVar1;
  psVar5 = psVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    uVar3 = (short)param_2 + (short)(param_2 / 10) * -10 + 0x30;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(char)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *psVar5 = (short)(char)uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar5 = *(short **)(param_1 + 0x40);
    param_2 = param_2 / 10;
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar1 - (longlong)psVar5 >> 1);
  *(short **)(param_1 + 0x40) = psVar5 + 1;
  return;
}



/* 140131ce8  FUN_140131ce8  size=132 */

/* [analysis] engine; 132 bytes, 43 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140131ce8(longlong param_1,ulonglong param_2,byte param_3)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x458);
  if (lVar5 == 0) {
    uVar2 = 0x200;
    lVar5 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pbVar3 = (byte *)(lVar5 + -1 + uVar2);
  *(byte **)(param_1 + 0x40) = pbVar3;
  pbVar4 = pbVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 4;
    bVar1 = (bVar1 & 0xf) + 0x30;
    if (0x39 < bVar1) {
      bVar1 = (param_3 ^ 1) * ' ' + '\a' + bVar1;
    }
    *pbVar4 = bVar1;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pbVar4 = *(byte **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pbVar3 - *(int *)(param_1 + 0x40);
  *(byte **)(param_1 + 0x40) = pbVar4 + 1;
  return;
}



/* 140131d6c  FUN_140131d6c  size=160 */

/* [analysis] engine; 160 bytes, 46 instrs, 6 branches; callers: 1, callees: 0 */

void FUN_140131d6c(longlong param_1,ulonglong param_2,byte param_3)

{
  ushort *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  ushort *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  puVar1 = (ushort *)(lVar4 + (uVar2 - 1) * 2);
  *(ushort **)(param_1 + 0x40) = puVar1;
  puVar5 = puVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    uVar3 = (ushort)param_2;
    param_2 = param_2 >> 4;
    uVar3 = (uVar3 & 0xf) + 0x30;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(byte)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *puVar5 = uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    puVar5 = *(ushort **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)puVar1 - (longlong)puVar5 >> 1);
  *(ushort **)(param_1 + 0x40) = puVar5 + 1;
  return;
}



/* 140131e0c  FUN_140131e0c  size=284 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 284 bytes, 67 instrs, 0 branches; callers: 1, callees: 5 */

undefined4 FUN_140131e0c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 auStack_4b8 [32];
  undefined8 local_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined4 local_478;
  undefined1 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined2 local_460;
  undefined4 local_450;
  undefined1 local_44c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_4b8;
  uVar1 = param_1[1];
  uVar2 = *(undefined8 *)*param_1;
  uVar3 = FUN_14014c324(uVar2);
  local_480 = *(undefined8 *)param_1[4];
  local_38 = *(undefined8 *)*param_1;
  local_488 = *(undefined8 *)param_1[3];
  local_498 = *(undefined8 *)param_1[2];
  local_490 = param_1[1];
  local_478 = 0;
  local_470 = 0;
  local_46c = 0;
  local_468 = 0;
  local_460 = 0;
  local_450 = 0;
  local_30 = 0;
  local_474 = 0;
  local_44c = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar4 = FUN_1401320b4(&local_498);
  FUN_14014aa00(uStack_40);
  uStack_40 = 0;
  FUN_14014c3ec(uVar3,uVar2,uVar1);
  return uVar4;
}



/* 140131f28  FUN_140131f28  size=106 */

/* [analysis] engine; 106 bytes, 42 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140131f28(char *param_1,longlong *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    do {
      if (cVar1 == *(char *)**(undefined8 **)(*param_2 + 0xf8)) break;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
  }
  if (cVar1 != '\0') {
    do {
      param_1 = param_1 + 1;
      pcVar2 = param_1;
      if (*param_1 == '\0') break;
    } while ((*param_1 + 0xbbU & 0xdf) != 0);
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (*pcVar2 == '0');
    pcVar3 = pcVar3 + -2;
    if (*pcVar2 != *(char *)**(undefined8 **)(*param_2 + 0xf8)) {
      pcVar3 = pcVar2;
    }
    lVar4 = (longlong)param_1 - (longlong)pcVar3;
    do {
      cVar1 = pcVar3[lVar4];
      pcVar3 = pcVar3 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* 140131f94  FUN_140131f94  size=141 */

/* [analysis] engine; 141 bytes, 41 instrs, 3 branches; callers: 3, callees: 1 */

undefined1 FUN_140131f94(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ulonglong local_res8;
  ulonglong local_18;
  ulonglong *local_10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  local_10 = &local_res8;
  local_res8 = *(longlong *)(param_1 + 0x10) - 1;
  uVar2 = *(undefined8 *)(lVar1 + 0x2c);
  local_18 = local_res8;
  uVar3 = FUN_1401300a8(lVar1,&local_18,10,1);
  *param_2 = uVar3;
  uVar4 = 0;
  if (((*(char *)(*(longlong *)(param_1 + 8) + 0x30) == '\0') ||
      (*(int *)(*(longlong *)(param_1 + 8) + 0x2c) != 0x22)) &&
     (*(ulonglong *)(param_1 + 0x10) <= local_res8)) {
    *(ulonglong *)(param_1 + 0x10) = local_res8;
    uVar4 = 1;
  }
  *(undefined8 *)(lVar1 + 0x2c) = uVar2;
  return uVar4;
}



/* 140132024  FUN_140132024  size=142 */

/* [analysis] engine; 142 bytes, 41 instrs, 3 branches; callers: 2, callees: 1 */

undefined1 FUN_140132024(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ulonglong local_res8;
  ulonglong local_18;
  ulonglong *local_10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  local_10 = &local_res8;
  local_res8 = *(longlong *)(param_1 + 0x10) - 2;
  uVar2 = *(undefined8 *)(lVar1 + 0x2c);
  local_18 = local_res8;
  uVar3 = FUN_14013035c(lVar1,&local_18,10,1);
  *param_2 = uVar3;
  uVar4 = 0;
  if (((*(char *)(*(longlong *)(param_1 + 8) + 0x30) == '\0') ||
      (*(int *)(*(longlong *)(param_1 + 8) + 0x2c) != 0x22)) &&
     (*(ulonglong *)(param_1 + 0x10) <= local_res8)) {
    *(ulonglong *)(param_1 + 0x10) = local_res8;
    uVar4 = 1;
  }
  *(undefined8 *)(lVar1 + 0x2c) = uVar2;
  return uVar4;
}



/* 1401320b4  FUN_1401320b4  size=897 */

/* [analysis] engine; 897 bytes, 244 instrs, 57 branches; callers: 1, callees: 7 */

undefined4 FUN_1401320b4(longlong param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  longlong lVar7;
  
  lVar7 = *(longlong *)(param_1 + 8);
  if (*(_iobuf **)(param_1 + 0x460) == (_iobuf *)0x0) {
    *(undefined1 *)(lVar7 + 0x30) = 1;
    *(undefined4 *)(lVar7 + 0x2c) = 0x16;
  }
  else {
    bVar2 = __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required
                      (*(_iobuf **)(param_1 + 0x460));
    if (!bVar2) {
      return 0xffffffff;
    }
    pcVar6 = *(char **)(param_1 + 0x10);
    if (pcVar6 != (char *)0x0) {
      iVar4 = *(int *)(param_1 + 0x468) + 1;
      *(int *)(param_1 + 0x468) = iVar4;
      do {
        if (iVar4 == 2) {
          return *(undefined4 *)(param_1 + 0x20);
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x24) = 0;
        cVar3 = *pcVar6;
        while( true ) {
          pcVar6 = pcVar6 + 1;
          *(char **)(param_1 + 0x10) = pcVar6;
          *(char *)(param_1 + 0x39) = cVar3;
          if ((cVar3 == '\0') || (*(int *)(param_1 + 0x20) < 0)) break;
          if ((byte)(cVar3 - 0x20U) < 0x5b) {
            bVar5 = (&DAT_140667241)[(ulonglong)((int)cVar3 - 0x20U & 0x7f) * 2];
          }
          else {
            bVar5 = 0;
          }
          bVar5 = (&DAT_140667240)
                  [(ulonglong)((uint)*(byte *)(param_1 + 0x24) + (uint)bVar5 * 8 & 0x7f) * 2];
          *(byte *)(param_1 + 0x24) = bVar5;
          if (7 < bVar5) {
LAB_140132404:
            lVar7 = *(longlong *)(param_1 + 8);
            *(undefined1 *)(lVar7 + 0x30) = 1;
            *(undefined4 *)(lVar7 + 0x2c) = 0x16;
            lVar7 = *(longlong *)(param_1 + 8);
            goto LAB_14013241c;
          }
          if (bVar5 == 0) {
            lVar7 = *(longlong *)(param_1 + 8);
            *(undefined1 *)(param_1 + 0x4c) = 0;
            if (*(char *)(lVar7 + 0x28) == '\0') {
              FUN_140134e80(lVar7);
            }
            cVar3 = *(char *)(param_1 + 0x39);
            if ((-2 < cVar3) &&
               ((*(ushort *)(**(longlong **)(lVar7 + 0x18) + (longlong)cVar3 * 2) & 0x8000) != 0)) {
              if ((((*(uint *)(*(longlong *)(param_1 + 0x460) + 0x14) >> 0xc & 1) == 0) ||
                  (*(longlong *)(*(longlong *)(param_1 + 0x460) + 8) != 0)) &&
                 (iVar4 = FUN_140142a90((longlong)cVar3 & 0xffffffff,
                                        *(undefined8 *)(param_1 + 0x460),
                                        *(undefined8 *)(param_1 + 8)), iVar4 == -1)) {
                *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
              }
              else {
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
              }
              cVar3 = **(char **)(param_1 + 0x10);
              *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
              *(char *)(param_1 + 0x39) = cVar3;
              if (cVar3 == '\0') {
                lVar7 = *(longlong *)(param_1 + 8);
                *(undefined1 *)(lVar7 + 0x30) = 1;
                *(undefined4 *)(lVar7 + 0x2c) = 0x16;
                FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
                goto LAB_140132404;
              }
            }
            if ((((*(uint *)(*(longlong *)(param_1 + 0x460) + 0x14) >> 0xc & 1) == 0) ||
                (*(longlong *)(*(longlong *)(param_1 + 0x460) + 8) != 0)) &&
               (iVar4 = FUN_140142a90((int)cVar3,*(undefined8 *)(param_1 + 0x460),
                                      *(undefined8 *)(param_1 + 8)), iVar4 == -1)) {
              *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
            }
            else {
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
            }
          }
          else if (bVar5 == 1) {
            *(undefined8 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined1 *)(param_1 + 0x4c) = 0;
          }
          else if (bVar5 == 2) {
            if (cVar3 == ' ') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
            }
            else if (cVar3 == '#') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
            }
            else if (cVar3 == '+') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
            }
            else if (cVar3 == '-') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
            }
            else if (cVar3 == '0') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
            }
          }
          else {
            if (bVar5 == 3) {
              if (cVar3 == '*') {
                piVar1 = *(int **)(param_1 + 0x18);
                *(int **)(param_1 + 0x18) = piVar1 + 2;
                iVar4 = *piVar1;
                *(int *)(param_1 + 0x2c) = iVar4;
                if (iVar4 < 0) {
                  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
                  *(int *)(param_1 + 0x2c) = -iVar4;
                }
LAB_140132245:
                cVar3 = '\x01';
              }
              else {
                lVar7 = param_1 + 0x2c;
LAB_1401321ef:
                cVar3 = FUN_140131f94(param_1,lVar7);
              }
            }
            else {
              if (bVar5 == 4) {
                *(undefined4 *)(param_1 + 0x30) = 0;
                goto LAB_1401323a1;
              }
              if (bVar5 == 5) {
                if (cVar3 == '*') {
                  piVar1 = *(int **)(param_1 + 0x18);
                  *(int **)(param_1 + 0x18) = piVar1 + 2;
                  iVar4 = *piVar1;
                  *(int *)(param_1 + 0x30) = iVar4;
                  if (iVar4 < 0) {
                    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
                  }
                  goto LAB_140132245;
                }
                lVar7 = param_1 + 0x30;
                goto LAB_1401321ef;
              }
              if (bVar5 == 6) {
                cVar3 = FUN_140133090(param_1);
              }
              else {
                if (bVar5 != 7) {
                  return 0xffffffff;
                }
                cVar3 = FUN_140133550(param_1);
              }
            }
            if (cVar3 == '\0') {
              return 0xffffffff;
            }
          }
LAB_1401323a1:
          pcVar6 = *(char **)(param_1 + 0x10);
          cVar3 = *pcVar6;
        }
        *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + 1;
        iVar4 = *(int *)(param_1 + 0x468);
      } while( true );
    }
    lVar7 = *(longlong *)(param_1 + 8);
    *(undefined1 *)(lVar7 + 0x30) = 1;
    *(undefined4 *)(lVar7 + 0x2c) = 0x16;
    lVar7 = *(longlong *)(param_1 + 8);
  }
LAB_14013241c:
  FUN_14012fa4c(0,0,0,0,0,lVar7);
  return 0xffffffff;
}



/* 140132438  FUN_140132438  size=871 */

/* [analysis] engine; 871 bytes, 238 instrs, 58 branches; callers: 1, callees: 5 */

undefined4 FUN_140132438(longlong param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x460) == 0) {
    *(undefined1 *)(lVar5 + 0x30) = 1;
    *(undefined4 *)(lVar5 + 0x2c) = 0x16;
  }
  else {
    if (*(longlong *)(param_1 + 0x10) != 0) {
      iVar3 = *(int *)(param_1 + 0x468) + 1;
      *(int *)(param_1 + 0x468) = iVar3;
joined_r0x0001401324bc:
      if (iVar3 == 2) {
        return *(undefined4 *)(param_1 + 0x20);
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x24) = 0;
LAB_140132702:
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              cVar2 = **(char **)(param_1 + 0x10);
              *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
              *(char *)(param_1 + 0x39) = cVar2;
              if ((cVar2 == '\0') || (*(int *)(param_1 + 0x20) < 0)) goto LAB_14013271a;
              if ((byte)(cVar2 - 0x20U) < 0x5b) {
                bVar4 = (&DAT_140667341)[(ulonglong)((int)cVar2 - 0x20U & 0x7f) * 2];
              }
              else {
                bVar4 = 0;
              }
              bVar4 = (&DAT_140667340)
                      [(ulonglong)((uint)bVar4 * 9 + (uint)*(byte *)(param_1 + 0x24) & 0x7f) * 2];
              *(byte *)(param_1 + 0x24) = bVar4;
              if (7 < bVar4) goto LAB_140132782;
              if (bVar4 != 0) break;
              lVar5 = *(longlong *)(param_1 + 8);
              *(undefined1 *)(param_1 + 0x4c) = 0;
              if (*(char *)(lVar5 + 0x28) == '\0') {
                FUN_140134e80(lVar5);
              }
              cVar2 = *(char *)(param_1 + 0x39);
              if ((-2 < cVar2) &&
                 ((*(ushort *)(**(longlong **)(lVar5 + 0x18) + (longlong)cVar2 * 2) & 0x8000) != 0))
              {
                lVar5 = *(longlong *)(param_1 + 0x460);
                if (*(longlong *)(lVar5 + 0x10) == *(longlong *)(lVar5 + 8)) {
                  if (*(char *)(lVar5 + 0x18) == '\0') {
                    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
                  }
                  else {
                    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                  }
                }
                else {
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                  *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + 1;
                  *(char *)**(undefined8 **)(param_1 + 0x460) = cVar2;
                  **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
                }
                cVar2 = **(char **)(param_1 + 0x10);
                *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
                *(char *)(param_1 + 0x39) = cVar2;
                if (cVar2 == '\0') {
                  lVar5 = *(longlong *)(param_1 + 8);
                  *(undefined1 *)(lVar5 + 0x30) = 1;
                  *(undefined4 *)(lVar5 + 0x2c) = 0x16;
                  FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
                  goto LAB_140132782;
                }
              }
              lVar5 = *(longlong *)(param_1 + 0x460);
              if (*(longlong *)(lVar5 + 0x10) == *(longlong *)(lVar5 + 8)) {
                if (*(char *)(lVar5 + 0x18) == '\0') {
                  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                }
              }
              else {
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + 1;
                *(char *)**(undefined8 **)(param_1 + 0x460) = cVar2;
                **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
              }
            }
            if (bVar4 != 1) break;
            *(undefined8 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined1 *)(param_1 + 0x4c) = 0;
          }
          if (bVar4 != 2) break;
          if (cVar2 == ' ') {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
          }
          else if (cVar2 == '#') {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
          }
          else if (cVar2 == '+') {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
          }
          else if (cVar2 == '-') {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
          }
          else if (cVar2 == '0') {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
          }
        }
        if (bVar4 == 3) {
          if (cVar2 != '*') {
            lVar5 = param_1 + 0x2c;
            goto LAB_140132571;
          }
          piVar1 = *(int **)(param_1 + 0x18);
          *(int **)(param_1 + 0x18) = piVar1 + 2;
          iVar3 = *piVar1;
          *(int *)(param_1 + 0x2c) = iVar3;
          if (iVar3 < 0) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
            *(int *)(param_1 + 0x2c) = -iVar3;
          }
LAB_1401325c6:
          cVar2 = '\x01';
        }
        else {
          if (bVar4 == 4) {
            *(undefined4 *)(param_1 + 0x30) = 0;
            goto LAB_140132702;
          }
          if (bVar4 == 5) {
            if (cVar2 == '*') {
              piVar1 = *(int **)(param_1 + 0x18);
              *(int **)(param_1 + 0x18) = piVar1 + 2;
              iVar3 = *piVar1;
              *(int *)(param_1 + 0x30) = iVar3;
              if (iVar3 < 0) {
                *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
              }
              goto LAB_1401325c6;
            }
            lVar5 = param_1 + 0x30;
LAB_140132571:
            cVar2 = FUN_140131f94(param_1,lVar5);
          }
          else if (bVar4 == 6) {
            cVar2 = FUN_140133218(param_1);
          }
          else {
            if (bVar4 != 7) {
              return 0xffffffff;
            }
            cVar2 = FUN_140133a88(param_1);
          }
        }
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
      } while( true );
    }
    *(undefined1 *)(lVar5 + 0x30) = 1;
    *(undefined4 *)(lVar5 + 0x2c) = 0x16;
    lVar5 = *(longlong *)(param_1 + 8);
  }
LAB_140132490:
  FUN_14012fa4c(0,0,0,0,0,lVar5);
  return 0xffffffff;
LAB_14013271a:
  if ((*(char *)(param_1 + 0x24) != '\0') && (*(char *)(param_1 + 0x24) != '\a')) {
LAB_140132782:
    lVar5 = *(longlong *)(param_1 + 8);
    *(undefined1 *)(lVar5 + 0x30) = 1;
    *(undefined4 *)(lVar5 + 0x2c) = 0x16;
    lVar5 = *(longlong *)(param_1 + 8);
    goto LAB_140132490;
  }
  *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + 1;
  iVar3 = *(int *)(param_1 + 0x468);
  goto joined_r0x0001401324bc;
}



/* 1401327a0  FUN_1401327a0  size=878 */

/* [analysis] engine; 878 bytes, 235 instrs, 56 branches; callers: 1, callees: 5 */

undefined4 FUN_1401327a0(longlong param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x460) == 0) {
    *(undefined1 *)(lVar6 + 0x30) = 1;
    *(undefined4 *)(lVar6 + 0x2c) = 0x16;
  }
  else {
    pcVar5 = *(char **)(param_1 + 0x10);
    if (pcVar5 != (char *)0x0) {
      iVar3 = *(int *)(param_1 + 0x468) + 1;
      *(int *)(param_1 + 0x468) = iVar3;
      do {
        if (iVar3 == 2) {
          return *(undefined4 *)(param_1 + 0x20);
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x24) = 0;
        cVar2 = *pcVar5;
        while( true ) {
          pcVar5 = pcVar5 + 1;
          *(char **)(param_1 + 0x10) = pcVar5;
          *(char *)(param_1 + 0x39) = cVar2;
          if ((cVar2 == '\0') || (*(int *)(param_1 + 0x20) < 0)) break;
          if ((byte)(cVar2 - 0x20U) < 0x5b) {
            bVar4 = (&DAT_140667241)[(ulonglong)((int)cVar2 - 0x20U & 0x7f) * 2];
          }
          else {
            bVar4 = 0;
          }
          bVar4 = (&DAT_140667240)
                  [(ulonglong)((uint)*(byte *)(param_1 + 0x24) + (uint)bVar4 * 8 & 0x7f) * 2];
          *(byte *)(param_1 + 0x24) = bVar4;
          if (7 < bVar4) {
LAB_140132af1:
            lVar6 = *(longlong *)(param_1 + 8);
            *(undefined1 *)(lVar6 + 0x30) = 1;
            *(undefined4 *)(lVar6 + 0x2c) = 0x16;
            lVar6 = *(longlong *)(param_1 + 8);
            goto LAB_1401327fb;
          }
          if (bVar4 == 0) {
            lVar6 = *(longlong *)(param_1 + 8);
            *(undefined1 *)(param_1 + 0x4c) = 0;
            if (*(char *)(lVar6 + 0x28) == '\0') {
              FUN_140134e80(lVar6);
            }
            cVar2 = *(char *)(param_1 + 0x39);
            if ((-2 < cVar2) &&
               ((*(ushort *)(**(longlong **)(lVar6 + 0x18) + (longlong)cVar2 * 2) & 0x8000) != 0)) {
              lVar6 = *(longlong *)(param_1 + 0x460);
              if (*(longlong *)(lVar6 + 0x10) == *(longlong *)(lVar6 + 8)) {
                if (*(char *)(lVar6 + 0x18) == '\0') {
                  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                }
              }
              else {
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                *(longlong *)(lVar6 + 0x10) = *(longlong *)(lVar6 + 0x10) + 1;
                *(char *)**(undefined8 **)(param_1 + 0x460) = cVar2;
                **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
              }
              cVar2 = **(char **)(param_1 + 0x10);
              *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
              *(char *)(param_1 + 0x39) = cVar2;
              if (cVar2 == '\0') {
                lVar6 = *(longlong *)(param_1 + 8);
                *(undefined1 *)(lVar6 + 0x30) = 1;
                *(undefined4 *)(lVar6 + 0x2c) = 0x16;
                FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
                goto LAB_140132af1;
              }
            }
            lVar6 = *(longlong *)(param_1 + 0x460);
            if (*(longlong *)(lVar6 + 0x10) == *(longlong *)(lVar6 + 8)) {
              if (*(char *)(lVar6 + 0x18) == '\0') {
                *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
              }
              else {
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
              }
            }
            else {
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
              *(longlong *)(lVar6 + 0x10) = *(longlong *)(lVar6 + 0x10) + 1;
              *(char *)**(undefined8 **)(param_1 + 0x460) = cVar2;
              **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
            }
          }
          else if (bVar4 == 1) {
            *(undefined8 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined1 *)(param_1 + 0x4c) = 0;
          }
          else if (bVar4 == 2) {
            if (cVar2 == ' ') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
            }
            else if (cVar2 == '#') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
            }
            else if (cVar2 == '+') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
            }
            else if (cVar2 == '-') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
            }
            else if (cVar2 == '0') {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
            }
          }
          else {
            if (bVar4 == 3) {
              if (cVar2 == '*') {
                piVar1 = *(int **)(param_1 + 0x18);
                *(int **)(param_1 + 0x18) = piVar1 + 2;
                iVar3 = *piVar1;
                *(int *)(param_1 + 0x2c) = iVar3;
                if (iVar3 < 0) {
                  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
                  *(int *)(param_1 + 0x2c) = -iVar3;
                }
LAB_140132937:
                cVar2 = '\x01';
              }
              else {
                lVar6 = param_1 + 0x2c;
LAB_1401328e1:
                cVar2 = FUN_140131f94(param_1,lVar6);
              }
            }
            else {
              if (bVar4 == 4) {
                *(undefined4 *)(param_1 + 0x30) = 0;
                goto LAB_140132a78;
              }
              if (bVar4 == 5) {
                if (cVar2 == '*') {
                  piVar1 = *(int **)(param_1 + 0x18);
                  *(int **)(param_1 + 0x18) = piVar1 + 2;
                  iVar3 = *piVar1;
                  *(int *)(param_1 + 0x30) = iVar3;
                  if (iVar3 < 0) {
                    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
                  }
                  goto LAB_140132937;
                }
                lVar6 = param_1 + 0x30;
                goto LAB_1401328e1;
              }
              if (bVar4 == 6) {
                cVar2 = FUN_140133218(param_1);
              }
              else {
                if (bVar4 != 7) {
                  return 0xffffffff;
                }
                cVar2 = FUN_140133a88(param_1);
              }
            }
            if (cVar2 == '\0') {
              return 0xffffffff;
            }
          }
LAB_140132a78:
          pcVar5 = *(char **)(param_1 + 0x10);
          cVar2 = *pcVar5;
        }
        *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + 1;
        iVar3 = *(int *)(param_1 + 0x468);
      } while( true );
    }
    *(undefined1 *)(lVar6 + 0x30) = 1;
    *(undefined4 *)(lVar6 + 0x2c) = 0x16;
    lVar6 = *(longlong *)(param_1 + 8);
  }
LAB_1401327fb:
  FUN_14012fa4c(0,0,0,0,0,lVar6);
  return 0xffffffff;
}



/* 140132b10  FUN_140132b10  size=698 */

/* [analysis] engine; 698 bytes, 195 instrs, 50 branches; callers: 1, callees: 4 */

undefined4 FUN_140132b10(longlong param_1)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x460) == 0) {
    *(undefined1 *)(lVar6 + 0x30) = 1;
    *(undefined4 *)(lVar6 + 0x2c) = 0x16;
  }
  else {
    if (*(longlong *)(param_1 + 0x10) != 0) {
      iVar4 = *(int *)(param_1 + 0x468) + 1;
      *(int *)(param_1 + 0x468) = iVar4;
joined_r0x000140132b94:
      if (iVar4 == 2) {
        return *(undefined4 *)(param_1 + 0x20);
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x24) = 0;
LAB_140132d55:
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              uVar1 = **(ushort **)(param_1 + 0x10);
              *(ushort **)(param_1 + 0x10) = *(ushort **)(param_1 + 0x10) + 1;
              *(ushort *)(param_1 + 0x3a) = uVar1;
              if ((uVar1 == 0) || (iVar4 = *(int *)(param_1 + 0x20), iVar4 < 0)) goto LAB_140132d71;
              if ((ushort)(uVar1 - 0x20) < 0x5b) {
                bVar5 = (&DAT_140667341)[(ulonglong)(uVar1 - 0x20 & 0x7f) * 2];
              }
              else {
                bVar5 = 0;
              }
              bVar5 = (&DAT_140667340)
                      [(ulonglong)((uint)bVar5 * 9 + (uint)*(byte *)(param_1 + 0x24) & 0x7f) * 2];
              *(byte *)(param_1 + 0x24) = bVar5;
              if (7 < bVar5) goto LAB_140132dad;
              if (bVar5 != 0) break;
              *(undefined1 *)(param_1 + 0x4c) = 1;
              lVar6 = *(longlong *)(param_1 + 0x460);
              if (*(longlong *)(lVar6 + 0x10) == *(longlong *)(lVar6 + 8)) {
                if (*(char *)(lVar6 + 0x18) == '\0') {
                  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 0x20) = iVar4 + 1;
                }
              }
              else {
                *(int *)(param_1 + 0x20) = iVar4 + 1;
                *(longlong *)(lVar6 + 0x10) = *(longlong *)(lVar6 + 0x10) + 1;
                *(ushort *)**(undefined8 **)(param_1 + 0x460) = uVar1;
                **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 2;
              }
            }
            if (bVar5 != 1) break;
            *(undefined8 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined1 *)(param_1 + 0x4c) = 0;
          }
          if (bVar5 != 2) break;
          if (uVar1 == 0x20) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
          }
          else if (uVar1 == 0x23) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
          }
          else if (uVar1 == 0x2b) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
          }
          else if (uVar1 == 0x2d) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
          }
          else if (uVar1 == 0x30) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
          }
        }
        if (bVar5 == 3) {
          if (uVar1 != 0x2a) {
            lVar6 = param_1 + 0x2c;
            goto LAB_140132c56;
          }
          piVar2 = *(int **)(param_1 + 0x18);
          *(int **)(param_1 + 0x18) = piVar2 + 2;
          iVar4 = *piVar2;
          *(int *)(param_1 + 0x2c) = iVar4;
          if (iVar4 < 0) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
            *(int *)(param_1 + 0x2c) = -iVar4;
          }
LAB_140132cac:
          cVar3 = '\x01';
        }
        else {
          if (bVar5 == 4) {
            *(undefined4 *)(param_1 + 0x30) = 0;
            goto LAB_140132d55;
          }
          if (bVar5 == 5) {
            if (uVar1 == 0x2a) {
              piVar2 = *(int **)(param_1 + 0x18);
              *(int **)(param_1 + 0x18) = piVar2 + 2;
              iVar4 = *piVar2;
              *(int *)(param_1 + 0x30) = iVar4;
              if (iVar4 < 0) {
                *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
              }
              goto LAB_140132cac;
            }
            lVar6 = param_1 + 0x30;
LAB_140132c56:
            cVar3 = FUN_140132024(param_1,lVar6);
          }
          else if (bVar5 == 6) {
            cVar3 = FUN_1401333a0(param_1);
          }
          else {
            if (bVar5 != 7) {
              return 0xffffffff;
            }
            cVar3 = FUN_140133ef8(param_1);
          }
        }
        if (cVar3 == '\0') {
          return 0xffffffff;
        }
      } while( true );
    }
    *(undefined1 *)(lVar6 + 0x30) = 1;
    *(undefined4 *)(lVar6 + 0x2c) = 0x16;
    lVar6 = *(longlong *)(param_1 + 8);
  }
LAB_140132b68:
  FUN_14012fa4c(0,0,0,0,0,lVar6);
  return 0xffffffff;
LAB_140132d71:
  if ((*(char *)(param_1 + 0x24) != '\0') && (*(char *)(param_1 + 0x24) != '\a')) {
LAB_140132dad:
    lVar6 = *(longlong *)(param_1 + 8);
    *(undefined1 *)(lVar6 + 0x30) = 1;
    *(undefined4 *)(lVar6 + 0x2c) = 0x16;
    lVar6 = *(longlong *)(param_1 + 8);
    goto LAB_140132b68;
  }
  *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + 1;
  iVar4 = *(int *)(param_1 + 0x468);
  goto joined_r0x000140132b94;
}



/* 140132dcc  FUN_140132dcc  size=708 */

/* [analysis] engine; 708 bytes, 192 instrs, 48 branches; callers: 1, callees: 4 */

undefined4 FUN_140132dcc(longlong param_1)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  ushort *puVar6;
  longlong lVar7;
  
  lVar7 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x460) == 0) {
    *(undefined1 *)(lVar7 + 0x30) = 1;
    *(undefined4 *)(lVar7 + 0x2c) = 0x16;
  }
  else {
    puVar6 = *(ushort **)(param_1 + 0x10);
    if (puVar6 != (ushort *)0x0) {
      iVar4 = *(int *)(param_1 + 0x468) + 1;
      *(int *)(param_1 + 0x468) = iVar4;
      do {
        if (iVar4 == 2) {
          return *(undefined4 *)(param_1 + 0x20);
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x24) = 0;
        uVar1 = *puVar6;
        while( true ) {
          puVar6 = puVar6 + 1;
          *(ushort **)(param_1 + 0x10) = puVar6;
          *(ushort *)(param_1 + 0x3a) = uVar1;
          if ((uVar1 == 0) || (iVar4 = *(int *)(param_1 + 0x20), iVar4 < 0)) break;
          if ((ushort)(uVar1 - 0x20) < 0x5b) {
            bVar5 = (&DAT_140667241)[(ulonglong)(uVar1 - 0x20 & 0x7f) * 2];
          }
          else {
            bVar5 = 0;
          }
          bVar5 = (&DAT_140667240)
                  [(ulonglong)((uint)*(byte *)(param_1 + 0x24) + (uint)bVar5 * 8 & 0x7f) * 2];
          *(byte *)(param_1 + 0x24) = bVar5;
          if (7 < bVar5) {
            lVar7 = *(longlong *)(param_1 + 8);
            *(undefined1 *)(lVar7 + 0x30) = 1;
            *(undefined4 *)(lVar7 + 0x2c) = 0x16;
            lVar7 = *(longlong *)(param_1 + 8);
            goto LAB_140132e27;
          }
          if (bVar5 == 0) {
            *(undefined1 *)(param_1 + 0x4c) = 1;
            lVar7 = *(longlong *)(param_1 + 0x460);
            if (*(longlong *)(lVar7 + 0x10) == *(longlong *)(lVar7 + 8)) {
              if (*(char *)(lVar7 + 0x18) == '\0') {
                *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
              }
              else {
                *(int *)(param_1 + 0x20) = iVar4 + 1;
              }
            }
            else {
              *(int *)(param_1 + 0x20) = iVar4 + 1;
              *(longlong *)(lVar7 + 0x10) = *(longlong *)(lVar7 + 0x10) + 1;
              *(ushort *)**(undefined8 **)(param_1 + 0x460) = uVar1;
              **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 2;
            }
          }
          else if (bVar5 == 1) {
            *(undefined8 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined1 *)(param_1 + 0x4c) = 0;
          }
          else if (bVar5 == 2) {
            if (uVar1 == 0x20) {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
            }
            else if (uVar1 == 0x23) {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
            }
            else if (uVar1 == 0x2b) {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
            }
            else if (uVar1 == 0x2d) {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
            }
            else if (uVar1 == 0x30) {
              *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
            }
          }
          else {
            if (bVar5 == 3) {
              if (uVar1 == 0x2a) {
                piVar2 = *(int **)(param_1 + 0x18);
                *(int **)(param_1 + 0x18) = piVar2 + 2;
                iVar4 = *piVar2;
                *(int *)(param_1 + 0x2c) = iVar4;
                if (iVar4 < 0) {
                  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
                  *(int *)(param_1 + 0x2c) = -iVar4;
                }
LAB_140132f74:
                cVar3 = '\x01';
              }
              else {
                lVar7 = param_1 + 0x2c;
LAB_140132f1d:
                cVar3 = FUN_140132024(param_1,lVar7);
              }
            }
            else {
              if (bVar5 == 4) {
                *(undefined4 *)(param_1 + 0x30) = 0;
                goto LAB_140133023;
              }
              if (bVar5 == 5) {
                if (uVar1 == 0x2a) {
                  piVar2 = *(int **)(param_1 + 0x18);
                  *(int **)(param_1 + 0x18) = piVar2 + 2;
                  iVar4 = *piVar2;
                  *(int *)(param_1 + 0x30) = iVar4;
                  if (iVar4 < 0) {
                    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
                  }
                  goto LAB_140132f74;
                }
                lVar7 = param_1 + 0x30;
                goto LAB_140132f1d;
              }
              if (bVar5 == 6) {
                cVar3 = FUN_1401333a0(param_1);
              }
              else {
                if (bVar5 != 7) {
                  return 0xffffffff;
                }
                cVar3 = FUN_140133ef8(param_1);
              }
            }
            if (cVar3 == '\0') {
              return 0xffffffff;
            }
          }
LAB_140133023:
          puVar6 = *(ushort **)(param_1 + 0x10);
          uVar1 = *puVar6;
        }
        *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + 1;
        iVar4 = *(int *)(param_1 + 0x468);
      } while( true );
    }
    *(undefined1 *)(lVar7 + 0x30) = 1;
    *(undefined4 *)(lVar7 + 0x2c) = 0x16;
    lVar7 = *(longlong *)(param_1 + 8);
  }
LAB_140132e27:
  FUN_14012fa4c(0,0,0,0,0,lVar7);
  return 0xffffffff;
}



/* 140133090  FUN_140133090  size=391 */

/* [analysis] engine; 391 bytes, 106 instrs, 35 branches; callers: 1, callees: 2 */

ulonglong FUN_140133090(byte *param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 in_RAX;
  undefined7 uVar7;
  ulonglong uVar5;
  char *pcVar6;
  
  bVar4 = param_1[0x39];
  uVar7 = (undefined7)((ulonglong)in_RAX >> 8);
  pcVar6 = (char *)CONCAT71(uVar7,bVar4);
  if (bVar4 == 0x46) {
    if ((*param_1 & 8) == 0) {
      param_1[0x24] = 7;
      uVar5 = FUN_140133550();
      return uVar5;
    }
  }
  else if (bVar4 == 0x4e) {
    if ((*param_1 & 8) == 0) {
      param_1[0x24] = 8;
LAB_1401330c2:
      lVar2 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar2 + 0x30) = 1;
      *(undefined4 *)(lVar2 + 0x2c) = 0x16;
      uVar5 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar5 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) goto LAB_1401330c2;
    if (bVar4 == 0x49) {
      pcVar3 = *(char **)(param_1 + 0x10);
      cVar1 = *pcVar3;
      pcVar6 = (char *)CONCAT71(uVar7,cVar1);
      if ((cVar1 == '3') && (pcVar3[1] == '2')) {
        pcVar6 = pcVar3 + 2;
        param_1[0x34] = 10;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        *(char **)(param_1 + 0x10) = pcVar6;
      }
      else if (cVar1 == '6') {
        if (pcVar3[1] == '4') {
          pcVar6 = pcVar3 + 2;
          param_1[0x34] = 0xb;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          *(char **)(param_1 + 0x10) = pcVar6;
        }
      }
      else {
        bVar4 = cVar1 + 0xa8;
        pcVar6 = (char *)CONCAT71(uVar7,bVar4);
        if ((bVar4 < 0x21) && ((0x120821001U >> ((ulonglong)bVar4 & 0x3f) & 1) != 0)) {
          param_1[0x34] = 9;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
        }
      }
    }
    else if (bVar4 == 0x4c) {
      param_1[0x34] = 8;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else if (bVar4 == 0x54) {
      param_1[0x34] = 0xd;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else {
      if (bVar4 == 0x68) {
        if (**(char **)(param_1 + 0x10) == 'h') {
          *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
          pcVar6 = (char *)0x1;
        }
        else {
          pcVar6 = (char *)0x2;
        }
      }
      else {
        if (bVar4 == 0x6a) {
          param_1[0x34] = 5;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          goto LAB_140133210;
        }
        if (bVar4 != 0x6c) {
          if (bVar4 == 0x74) {
            param_1[0x34] = 7;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          else if (bVar4 == 0x77) {
            param_1[0x34] = 0xc;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          else if (bVar4 == 0x7a) {
            param_1[0x34] = 6;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          goto LAB_140133210;
        }
        if (**(char **)(param_1 + 0x10) == 'l') {
          *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
          pcVar6 = (char *)0x4;
        }
        else {
          pcVar6 = (char *)0x3;
        }
      }
      *(int *)(param_1 + 0x34) = (int)pcVar6;
    }
  }
LAB_140133210:
  return CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
}



/* 140133218  FUN_140133218  size=391 */

/* [analysis] engine; 391 bytes, 106 instrs, 35 branches; callers: 2, callees: 2 */

ulonglong FUN_140133218(byte *param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 in_RAX;
  undefined7 uVar7;
  ulonglong uVar5;
  char *pcVar6;
  
  bVar4 = param_1[0x39];
  uVar7 = (undefined7)((ulonglong)in_RAX >> 8);
  pcVar6 = (char *)CONCAT71(uVar7,bVar4);
  if (bVar4 == 0x46) {
    if ((*param_1 & 8) == 0) {
      param_1[0x24] = 7;
      uVar5 = FUN_140133a88();
      return uVar5;
    }
  }
  else if (bVar4 == 0x4e) {
    if ((*param_1 & 8) == 0) {
      param_1[0x24] = 8;
LAB_14013324a:
      lVar2 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar2 + 0x30) = 1;
      *(undefined4 *)(lVar2 + 0x2c) = 0x16;
      uVar5 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar5 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) goto LAB_14013324a;
    if (bVar4 == 0x49) {
      pcVar3 = *(char **)(param_1 + 0x10);
      cVar1 = *pcVar3;
      pcVar6 = (char *)CONCAT71(uVar7,cVar1);
      if ((cVar1 == '3') && (pcVar3[1] == '2')) {
        pcVar6 = pcVar3 + 2;
        param_1[0x34] = 10;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        *(char **)(param_1 + 0x10) = pcVar6;
      }
      else if (cVar1 == '6') {
        if (pcVar3[1] == '4') {
          pcVar6 = pcVar3 + 2;
          param_1[0x34] = 0xb;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          *(char **)(param_1 + 0x10) = pcVar6;
        }
      }
      else {
        bVar4 = cVar1 + 0xa8;
        pcVar6 = (char *)CONCAT71(uVar7,bVar4);
        if ((bVar4 < 0x21) && ((0x120821001U >> ((ulonglong)bVar4 & 0x3f) & 1) != 0)) {
          param_1[0x34] = 9;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
        }
      }
    }
    else if (bVar4 == 0x4c) {
      param_1[0x34] = 8;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else if (bVar4 == 0x54) {
      param_1[0x34] = 0xd;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else {
      if (bVar4 == 0x68) {
        if (**(char **)(param_1 + 0x10) == 'h') {
          *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
          pcVar6 = (char *)0x1;
        }
        else {
          pcVar6 = (char *)0x2;
        }
      }
      else {
        if (bVar4 == 0x6a) {
          param_1[0x34] = 5;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          goto LAB_140133398;
        }
        if (bVar4 != 0x6c) {
          if (bVar4 == 0x74) {
            param_1[0x34] = 7;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          else if (bVar4 == 0x77) {
            param_1[0x34] = 0xc;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          else if (bVar4 == 0x7a) {
            param_1[0x34] = 6;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          goto LAB_140133398;
        }
        if (**(char **)(param_1 + 0x10) == 'l') {
          *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
          pcVar6 = (char *)0x4;
        }
        else {
          pcVar6 = (char *)0x3;
        }
      }
      *(int *)(param_1 + 0x34) = (int)pcVar6;
    }
  }
LAB_140133398:
  return CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
}



/* 1401333a0  FUN_1401333a0  size=429 */

/* [analysis] engine; 429 bytes, 106 instrs, 35 branches; callers: 2, callees: 2 */

ulonglong FUN_1401333a0(byte *param_1)

{
  ushort uVar1;
  short sVar2;
  longlong lVar3;
  short *psVar4;
  ulonglong uVar5;
  short *psVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x3a);
  psVar6 = (short *)(ulonglong)uVar1;
  if (uVar1 == 0x46) {
    if ((*param_1 & 8) == 0) {
      param_1[0x24] = 7;
      uVar5 = FUN_140133ef8();
      return uVar5;
    }
  }
  else if (uVar1 == 0x4e) {
    if ((*param_1 & 8) == 0) {
      param_1[0x24] = 8;
LAB_1401333d7:
      lVar3 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar3 + 0x30) = 1;
      *(undefined4 *)(lVar3 + 0x2c) = 0x16;
      uVar5 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar5 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) goto LAB_1401333d7;
    if (uVar1 == 0x49) {
      psVar4 = *(short **)(param_1 + 0x10);
      sVar2 = *psVar4;
      if ((sVar2 == 0x33) && (psVar4[1] == 0x32)) {
        psVar6 = psVar4 + 2;
        param_1[0x34] = 10;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        *(short **)(param_1 + 0x10) = psVar6;
      }
      else if (sVar2 == 0x36) {
        psVar6 = (short *)0x0;
        if (psVar4[1] == 0x34) {
          psVar6 = psVar4 + 2;
          param_1[0x34] = 0xb;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          *(short **)(param_1 + 0x10) = psVar6;
        }
      }
      else {
        psVar6 = (short *)(ulonglong)(ushort)(sVar2 - 0x58U);
        if (((ushort)(sVar2 - 0x58U) < 0x21) &&
           ((0x120821001U >> ((ulonglong)psVar6 & 0x3f) & 1) != 0)) {
          param_1[0x34] = 9;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
        }
      }
    }
    else if (uVar1 == 0x4c) {
      param_1[0x34] = 8;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else if (uVar1 == 0x54) {
      param_1[0x34] = 0xd;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else {
      if (uVar1 == 0x68) {
        if (**(short **)(param_1 + 0x10) == 0x68) {
          *(short **)(param_1 + 0x10) = *(short **)(param_1 + 0x10) + 1;
          psVar6 = (short *)0x1;
        }
        else {
          psVar6 = (short *)0x2;
        }
      }
      else {
        if (uVar1 == 0x6a) {
          param_1[0x34] = 5;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          goto LAB_140133546;
        }
        if (uVar1 != 0x6c) {
          if (uVar1 == 0x74) {
            param_1[0x34] = 7;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          else if (uVar1 == 0x77) {
            param_1[0x34] = 0xc;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          else if (uVar1 == 0x7a) {
            param_1[0x34] = 6;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
          goto LAB_140133546;
        }
        if (**(short **)(param_1 + 0x10) == 0x6c) {
          *(short **)(param_1 + 0x10) = *(short **)(param_1 + 0x10) + 1;
          psVar6 = (short *)0x4;
        }
        else {
          psVar6 = (short *)0x3;
        }
      }
      *(int *)(param_1 + 0x34) = (int)psVar6;
    }
  }
LAB_140133546:
  return CONCAT71((int7)((ulonglong)psVar6 >> 8),1);
}



/* 140133550  FUN_140133550  size=1336 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1336 bytes, 414 instrs, 101 branches; callers: 2, callees: 14 */

undefined8 FUN_140133550(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined2 uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  int iVar10;
  longlong lVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40 [8];
  ulonglong local_38;
  
  local_48 = 0xfffffffffffffffe;
  local_38 = DAT_140759980 ^ (ulonglong)auStack_88;
  cVar6 = *(char *)(param_1 + 0x39);
  uVar9 = 0x78;
  if (cVar6 < 'e') {
    if (cVar6 == 'd') {
LAB_140133633:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
LAB_140133637:
      cVar6 = FUN_140130ed8(param_1,0);
    }
    else if (cVar6 < 'T') {
      if (cVar6 == 'S') {
LAB_140133679:
        cVar6 = FUN_140134c88(param_1);
      }
      else {
        if (cVar6 != 'A') {
          if (cVar6 == 'C') {
LAB_1401335ed:
            cVar6 = FUN_140134a38(param_1,0);
            goto LAB_14013369b;
          }
          if (((cVar6 != 'E') && (cVar6 != 'F')) && (cVar6 != 'G')) {
            return 0;
          }
        }
LAB_1401335c4:
        cVar6 = FUN_140134560(param_1);
      }
    }
    else {
      if (cVar6 == 'X') goto LAB_140133691;
      if (cVar6 != 'Z') {
        if (cVar6 != 'a') {
          if (cVar6 != 'c') {
            return 0;
          }
          goto LAB_1401335ed;
        }
        goto LAB_1401335c4;
      }
      cVar6 = FUN_140134470(param_1);
    }
  }
  else if (cVar6 < 'p') {
    if (cVar6 == 'o') {
      if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
      }
      cVar6 = FUN_140130ac8(param_1,0);
    }
    else {
      if (((cVar6 == 'e') || (cVar6 == 'f')) || (cVar6 == 'g')) goto LAB_1401335c4;
      if (cVar6 == 'i') goto LAB_140133633;
      if (cVar6 != 'n') {
        return 0;
      }
      cVar6 = FUN_140134bd0(param_1);
    }
  }
  else {
    if (cVar6 == 'p') {
      *(undefined4 *)(param_1 + 0x30) = 0x10;
      *(undefined4 *)(param_1 + 0x34) = 0xb;
LAB_140133691:
      uVar8 = 1;
    }
    else {
      if (cVar6 == 's') goto LAB_140133679;
      if (cVar6 == 'u') goto LAB_140133637;
      if (cVar6 != 'x') {
        return 0;
      }
      uVar8 = 0;
    }
    cVar6 = FUN_1401312e8(param_1,uVar8);
  }
LAB_14013369b:
  if (cVar6 == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    return 1;
  }
  local_50 = local_50 & 0xffffffffff000000;
  lVar11 = 0;
  uVar4 = *(uint *)(param_1 + 0x28);
  if ((uVar4 >> 4 & 1) != 0) {
    if ((uVar4 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        if ((uVar4 >> 1 & 1) == 0) goto LAB_1401336f7;
        local_50 = CONCAT71(local_50._1_7_,0x20);
      }
      else {
        local_50 = CONCAT71(local_50._1_7_,0x2b);
      }
    }
    else {
      local_50 = CONCAT71(local_50._1_7_,0x2d);
    }
    lVar11 = 1;
  }
LAB_1401336f7:
  cVar6 = *(char *)(param_1 + 0x39);
  if (((cVar6 + 0xa8U & 0xdf) != 0) || (bVar5 = true, (uVar4 >> 5 & 1) == 0)) {
    bVar5 = false;
  }
  if ((bVar5) || ((cVar6 + 0xbfU & 0xdf) == 0)) {
    local_40[lVar11 + -0x10] = 0x30;
    if ((cVar6 == 'X') || (cVar6 == 'A')) {
      uVar9 = 0x58;
    }
    local_40[lVar11 + -0xf] = uVar9;
    lVar11 = lVar11 + 2;
  }
  iVar13 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x48)) - (int)lVar11;
  if ((uVar4 & 0xc) == 0) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    iVar10 = 0;
    if (0 < iVar13) {
      while ((((*(uint *)(*(longlong *)(param_1 + 0x460) + 0x14) >> 0xc & 1) != 0 &&
              (*(longlong *)(*(longlong *)(param_1 + 0x460) + 8) == 0)) ||
             (iVar7 = FUN_140142a90(0x20,*(undefined8 *)(param_1 + 0x460),uVar8), iVar7 != -1))) {
        iVar7 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x20) = iVar7 + 1;
        if ((iVar7 == -2) || (iVar10 = iVar10 + 1, iVar13 <= iVar10)) goto LAB_1401337ac;
      }
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    }
  }
LAB_1401337ac:
  plVar2 = (longlong *)(param_1 + 0x460);
  piVar1 = (int *)(param_1 + 0x20);
  if (((*(uint *)(*plVar2 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*plVar2 + 8) != 0)) {
    local_68 = *(undefined8 *)(param_1 + 8);
    FUN_1401350e0(plVar2,&local_50,lVar11,piVar1);
  }
  else {
    *piVar1 = *piVar1 + (int)lVar11;
  }
  if (((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0)) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    iVar10 = 0;
    if (0 < iVar13) {
      while ((((*(uint *)(*plVar2 + 0x14) >> 0xc & 1) != 0 && (*(longlong *)(*plVar2 + 8) == 0)) ||
             (iVar7 = FUN_140142a90(0x30,*plVar2,uVar8), iVar7 != -1))) {
        iVar7 = *piVar1;
        *piVar1 = iVar7 + 1;
        if ((iVar7 == -2) || (iVar10 = iVar10 + 1, iVar13 <= iVar10)) goto LAB_140133853;
      }
      *piVar1 = -1;
    }
  }
LAB_140133853:
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(int *)(param_1 + 0x48) < 1)) {
    plVar2 = (longlong *)(param_1 + 0x460);
    if (((*(uint *)(*plVar2 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*plVar2 + 8) != 0)) {
      local_68 = *(undefined8 *)(param_1 + 8);
      FUN_1401350e0(plVar2,*(undefined8 *)(param_1 + 0x40));
    }
    else {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x48);
    }
  }
  else {
    lVar11 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar11 + 0x28) == '\0') {
      FUN_140134e80(lVar11);
    }
    puVar12 = *(undefined2 **)(param_1 + 0x40);
    if (*(int *)(*(longlong *)(lVar11 + 0x18) + 0xc) == 0xfde9) {
      local_50 = 0;
      iVar10 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        piVar1 = (int *)(param_1 + 0x20);
        plVar2 = (longlong *)(param_1 + 0x460);
        do {
          uVar3 = *puVar12;
          puVar12 = puVar12 + 1;
          lVar11 = FUN_14014bff4(local_40,uVar3,&local_50,*(undefined8 *)(param_1 + 8));
          if (lVar11 == -1) {
            *piVar1 = -1;
            break;
          }
          if (((*(uint *)(*plVar2 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*plVar2 + 8) != 0)) {
            local_68 = *(undefined8 *)(param_1 + 8);
            FUN_1401350e0(plVar2,local_40,lVar11,piVar1);
          }
          else {
            *piVar1 = *piVar1 + (int)lVar11;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != *(int *)(param_1 + 0x48));
      }
    }
    else {
      iVar10 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        plVar2 = (longlong *)(param_1 + 0x460);
        do {
          local_50 = local_50 & 0xffffffff00000000;
          uVar3 = *puVar12;
          puVar12 = puVar12 + 1;
          local_68 = *(undefined8 *)(param_1 + 8);
          iVar7 = FUN_14014b990(&local_50,local_40,6,uVar3);
          if (iVar7 != 0) {
LAB_1401339a1:
            *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
            break;
          }
          if ((int)local_50 == 0) goto LAB_1401339a1;
          if (((*(uint *)(*plVar2 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*plVar2 + 8) != 0)) {
            local_68 = *(undefined8 *)(param_1 + 8);
            FUN_1401350e0(plVar2,local_40,local_50 & 0xffffffff,param_1 + 0x20);
          }
          else {
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)local_50;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != *(int *)(param_1 + 0x48));
      }
    }
  }
  if ((-1 < *(int *)(param_1 + 0x20)) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0)) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    iVar10 = 0;
    if (0 < iVar13) {
      while ((((*(uint *)(*(longlong *)(param_1 + 0x460) + 0x14) >> 0xc & 1) != 0 &&
              (*(longlong *)(*(longlong *)(param_1 + 0x460) + 8) == 0)) ||
             (iVar7 = FUN_140142a90(0x20,*(undefined8 *)(param_1 + 0x460),uVar8), iVar7 != -1))) {
        iVar7 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x20) = iVar7 + 1;
        if (iVar7 == -2) {
          return 1;
        }
        iVar10 = iVar10 + 1;
        if (iVar13 <= iVar10) {
          return 1;
        }
      }
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    }
  }
  return 1;
}



/* 140133a88  FUN_140133a88  size=1133 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1133 bytes, 354 instrs, 89 branches; callers: 3, callees: 13 */

undefined8 FUN_140133a88(longlong param_1)

{
  int *piVar1;
  string_output_adapter<char> *this;
  undefined2 uVar2;
  uint uVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char cVar10;
  longlong lVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined1 auStackY_88 [32];
  undefined4 local_48;
  char local_40 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar7 = (int)*(char *)(param_1 + 0x39);
  cVar10 = 'x';
  if (iVar7 < 0x65) {
    if (iVar7 == 100) {
LAB_140133b5a:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
LAB_140133b5e:
      cVar6 = FUN_140130ed8(param_1,0);
    }
    else if (iVar7 < 0x54) {
      if (iVar7 == 0x53) {
LAB_140133b9d:
        cVar6 = FUN_140134c88();
      }
      else {
        if (iVar7 != 0x41) {
          if (iVar7 == 0x43) {
LAB_140133b1d:
            cVar6 = FUN_140134a38(param_1,0);
            goto LAB_140133bb9;
          }
          if (((iVar7 != 0x45) && (iVar7 != 0x46)) && (iVar7 != 0x47)) {
            return 0;
          }
        }
LAB_140133af7:
        cVar6 = FUN_140134560();
      }
    }
    else {
      if (iVar7 == 0x58) goto LAB_140133bb2;
      if (iVar7 != 0x5a) {
        if (iVar7 != 0x61) {
          if (iVar7 != 99) {
            return 0;
          }
          goto LAB_140133b1d;
        }
        goto LAB_140133af7;
      }
      cVar6 = FUN_140134470();
    }
  }
  else if (iVar7 < 0x70) {
    if (iVar7 == 0x6f) {
      if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
      }
      cVar6 = FUN_140130ac8(param_1,0);
    }
    else {
      if (((iVar7 == 0x65) || (iVar7 == 0x66)) || (iVar7 == 0x67)) goto LAB_140133af7;
      if (iVar7 == 0x69) goto LAB_140133b5a;
      if (iVar7 != 0x6e) {
        return 0;
      }
      cVar6 = FUN_140134bd0();
    }
  }
  else {
    if (iVar7 == 0x70) {
      *(undefined4 *)(param_1 + 0x30) = 0x10;
      *(undefined4 *)(param_1 + 0x34) = 0xb;
LAB_140133bb2:
      uVar9 = CONCAT71((uint7)(uint3)((uint)iVar7 >> 8),1);
    }
    else {
      if (iVar7 == 0x73) goto LAB_140133b9d;
      if (iVar7 == 0x75) goto LAB_140133b5e;
      if (iVar7 != 0x78) {
        return 0;
      }
      uVar9 = 0;
    }
    cVar6 = FUN_1401312e8(param_1,uVar9);
  }
LAB_140133bb9:
  if (cVar6 == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    return 1;
  }
  local_48 = (uint)local_48._3_1_ << 0x18;
  lVar11 = 0;
  uVar3 = *(uint *)(param_1 + 0x28);
  if ((uVar3 >> 4 & 1) != 0) {
    if ((uVar3 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        if ((uVar3 >> 1 & 1) == 0) goto LAB_140133c13;
        local_48 = CONCAT31(local_48._1_3_,0x20);
      }
      else {
        local_48 = CONCAT31(local_48._1_3_,0x2b);
      }
    }
    else {
      local_48 = CONCAT31(local_48._1_3_,0x2d);
    }
    lVar11 = 1;
  }
LAB_140133c13:
  cVar6 = *(char *)(param_1 + 0x39);
  if (((cVar6 + 0xa8U & 0xdf) == 0) && ((uVar3 >> 5 & 1) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((bVar5) || ((cVar6 + 0xbfU & 0xdf) == 0)) {
    local_40[lVar11 + -8] = '0';
    if ((cVar6 == 'X') || (cVar6 == 'A')) {
      cVar10 = 'X';
    }
    local_40[lVar11 + -7] = cVar10;
    lVar11 = lVar11 + 2;
  }
  iVar7 = (*(int *)(param_1 + 0x2c) - (int)lVar11) - *(int *)(param_1 + 0x48);
  if (((uVar3 & 0xc) == 0) && (iVar12 = 0, 0 < iVar7)) {
    iVar8 = *(int *)(param_1 + 0x20);
    do {
      lVar4 = *(longlong *)(param_1 + 0x460);
      if (*(longlong *)(lVar4 + 0x10) == *(longlong *)(lVar4 + 8)) {
        if (*(char *)(lVar4 + 0x18) == '\0') {
          iVar8 = -1;
        }
        else {
          iVar8 = iVar8 + 1;
        }
        *(int *)(param_1 + 0x20) = iVar8;
      }
      else {
        *(int *)(param_1 + 0x20) = iVar8 + 1;
        *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
        **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
      }
      iVar8 = *(int *)(param_1 + 0x20);
    } while ((iVar8 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar7));
  }
  this = (string_output_adapter<char> *)(param_1 + 0x460);
  piVar1 = (int *)(param_1 + 0x20);
  __crt_stdio_output::string_output_adapter<char>::write_string
            (this,(char *)&local_48,(int)lVar11,piVar1,*(__crt_deferred_errno_cache **)(param_1 + 8)
            );
  if (((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) &&
     (((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0 && (iVar12 = 0, 0 < iVar7)))) {
    iVar8 = *piVar1;
    do {
      lVar11 = *(longlong *)this;
      if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
        if (*(char *)(lVar11 + 0x18) == '\0') {
          iVar8 = -1;
        }
        else {
          iVar8 = iVar8 + 1;
        }
        *piVar1 = iVar8;
      }
      else {
        *piVar1 = iVar8 + 1;
        *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)this = 0x30;
        **(longlong **)this = **(longlong **)this + 1;
      }
      iVar8 = *piVar1;
    } while ((iVar8 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar7));
  }
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(int *)(param_1 + 0x48) < 1)) {
    __crt_stdio_output::string_output_adapter<char>::write_string
              (this,*(char **)(param_1 + 0x40),*(int *)(param_1 + 0x48),piVar1,
               *(__crt_deferred_errno_cache **)(param_1 + 8));
  }
  else {
    lVar11 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar11 + 0x28) == '\0') {
      FUN_140134e80(lVar11);
    }
    puVar13 = *(undefined2 **)(param_1 + 0x40);
    iVar12 = 0;
    if (*(int *)(*(longlong *)(lVar11 + 0x18) + 0xc) == 0xfde9) {
      local_40[0] = '\0';
      local_40[1] = '\0';
      local_40[2] = '\0';
      local_40[3] = '\0';
      local_40[4] = '\0';
      local_40[5] = '\0';
      local_40[6] = '\0';
      local_40[7] = '\0';
      if (*(int *)(param_1 + 0x48) != 0) {
        do {
          uVar2 = *puVar13;
          puVar13 = puVar13 + 1;
          lVar11 = FUN_14014bff4(&local_48,uVar2,local_40);
          if (lVar11 == -1) goto LAB_140133dde;
          __crt_stdio_output::string_output_adapter<char>::write_string
                    (this,(char *)&local_48,(int)lVar11,piVar1,
                     *(__crt_deferred_errno_cache **)(param_1 + 8));
          iVar12 = iVar12 + 1;
        } while (iVar12 != *(int *)(param_1 + 0x48));
      }
    }
    else if (*(int *)(param_1 + 0x48) != 0) {
      do {
        local_48 = 0;
        iVar8 = FUN_14014b990(&local_48,local_40,6);
        if ((iVar8 != 0) || (local_48 == 0)) goto LAB_140133dde;
        __crt_stdio_output::string_output_adapter<char>::write_string
                  (this,local_40,local_48,piVar1,*(__crt_deferred_errno_cache **)(param_1 + 8));
        iVar12 = iVar12 + 1;
      } while (iVar12 != *(int *)(param_1 + 0x48));
    }
  }
LAB_140133e5c:
  iVar12 = *(int *)(param_1 + 0x20);
  if ((-1 < iVar12) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0)) {
    piVar1 = (int *)(param_1 + 0x20);
    iVar8 = 0;
    if (0 < iVar7) {
      do {
        lVar11 = *(longlong *)(param_1 + 0x460);
        if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
          if (*(char *)(lVar11 + 0x18) == '\0') {
            iVar12 = -1;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          *piVar1 = iVar12;
        }
        else {
          *piVar1 = iVar12 + 1;
          *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
          *(undefined1 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
          **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
        }
        iVar12 = *piVar1;
      } while ((iVar12 != -1) && (iVar8 = iVar8 + 1, iVar8 < iVar7));
    }
  }
  return 1;
LAB_140133dde:
  *piVar1 = -1;
  goto LAB_140133e5c;
}



/* 140133ef8  FUN_140133ef8  size=1397 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1397 bytes, 421 instrs, 101 branches; callers: 3, callees: 13 */

undefined8 FUN_140133ef8(longlong param_1)

{
  int *piVar1;
  string_output_adapter<wchar_t> *this;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  undefined1 auStackY_88 [32];
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_48 = 0xfffffffffffffffe;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  uVar2 = *(ushort *)(param_1 + 0x3a);
  uVar10 = 0x78;
  if (uVar2 < 0x65) {
    if (uVar2 == 100) {
LAB_140133fd9:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
LAB_140133fdd:
      cVar7 = FUN_1401310dc(param_1,0);
    }
    else if (uVar2 < 0x54) {
      if (uVar2 == 0x53) {
LAB_14013401d:
        cVar7 = FUN_140134d24();
      }
      else {
        if (uVar2 != 0x41) {
          if (uVar2 == 0x43) {
LAB_140133f9c:
            cVar7 = FUN_140134b0c(param_1,0);
            goto LAB_14013403a;
          }
          if (((uVar2 != 0x45) && (uVar2 != 0x46)) && (uVar2 != 0x47)) {
            return 0;
          }
        }
LAB_140133f77:
        cVar7 = FUN_1401347bc();
      }
    }
    else {
      if (uVar2 == 0x58) goto LAB_140134032;
      if (uVar2 != 0x5a) {
        if (uVar2 != 0x61) {
          if (uVar2 != 99) {
            return 0;
          }
          goto LAB_140133f9c;
        }
        goto LAB_140133f77;
      }
      cVar7 = FUN_1401344ec();
    }
  }
  else if (uVar2 < 0x70) {
    if (uVar2 == 0x6f) {
      if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
      }
      cVar7 = FUN_140130ccc(param_1,0);
    }
    else {
      if (((uVar2 == 0x65) || (uVar2 == 0x66)) || (uVar2 == 0x67)) goto LAB_140133f77;
      if (uVar2 == 0x69) goto LAB_140133fd9;
      if (uVar2 != 0x6e) {
        return 0;
      }
      cVar7 = FUN_140134bd0();
    }
  }
  else {
    if (uVar2 == 0x70) {
      *(undefined4 *)(param_1 + 0x30) = 0x10;
      *(undefined4 *)(param_1 + 0x34) = 0xb;
LAB_140134032:
      uVar8 = CONCAT11((char)(uVar2 >> 8),1);
    }
    else {
      if (uVar2 == 0x73) goto LAB_14013401d;
      if (uVar2 == 0x75) goto LAB_140133fdd;
      if (uVar2 != 0x78) {
        return 0;
      }
      uVar8 = 0;
    }
    cVar7 = FUN_1401314ec(param_1,uVar8);
  }
LAB_14013403a:
  if (cVar7 == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    return 1;
  }
  local_40 = (ulonglong)local_40._6_2_ << 0x30;
  lVar11 = 0;
  uVar4 = *(uint *)(param_1 + 0x28);
  if ((uVar4 >> 4 & 1) != 0) {
    if ((uVar4 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
        uVar8 = 0x2b;
        goto LAB_14013407f;
      }
      if ((uVar4 >> 1 & 1) == 0) goto LAB_1401340a3;
      local_40 = CONCAT62(local_40._2_6_,0x20);
    }
    else {
      uVar8 = 0x2d;
LAB_14013407f:
      local_40 = CONCAT62(local_40._2_6_,uVar8);
    }
    lVar11 = 1;
  }
LAB_1401340a3:
  sVar3 = *(short *)(param_1 + 0x3a);
  if (((sVar3 - 0x58U & 0xffdf) != 0) || (bVar6 = true, (uVar4 >> 5 & 1) == 0)) {
    bVar6 = false;
  }
  if ((bVar6) || ((sVar3 - 0x41U & 0xffdf) == 0)) {
    *(undefined2 *)((longlong)&local_40 + lVar11 * 2) = 0x30;
    if ((sVar3 == 0x58) || (sVar3 == 0x41)) {
      uVar10 = 0x58;
    }
    *(undefined2 *)((longlong)&local_40 + (lVar11 + 1) * 2) = uVar10;
    lVar11 = lVar11 + 2;
  }
  iVar14 = (*(int *)(param_1 + 0x2c) - (int)lVar11) - *(int *)(param_1 + 0x48);
  if (((uVar4 & 0xc) == 0) && (iVar12 = 0, 0 < iVar14)) {
    iVar9 = *(int *)(param_1 + 0x20);
    do {
      lVar13 = *(longlong *)(param_1 + 0x460);
      if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
        if (*(char *)(lVar13 + 0x18) == '\0') {
          iVar9 = -1;
        }
        else {
          iVar9 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x20) = iVar9;
      }
      else {
        *(int *)(param_1 + 0x20) = iVar9 + 1;
        *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
        *(undefined2 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
        **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 2;
      }
      iVar9 = *(int *)(param_1 + 0x20);
    } while ((iVar9 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar14));
  }
  this = (string_output_adapter<wchar_t> *)(param_1 + 0x460);
  piVar1 = (int *)(param_1 + 0x20);
  __crt_stdio_output::string_output_adapter<wchar_t>::write_string
            (this,(wchar_t *)&local_40,(int)lVar11,piVar1,
             *(__crt_deferred_errno_cache **)(param_1 + 8));
  if (((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) &&
     (((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0 && (iVar12 = 0, 0 < iVar14)))) {
    iVar9 = *piVar1;
    do {
      lVar11 = *(longlong *)this;
      if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
        if (*(char *)(lVar11 + 0x18) == '\0') {
          iVar9 = -1;
        }
        else {
          iVar9 = iVar9 + 1;
        }
        *piVar1 = iVar9;
      }
      else {
        *piVar1 = iVar9 + 1;
        *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
        *(undefined2 *)**(undefined8 **)this = 0x30;
        **(longlong **)this = **(longlong **)this + 2;
      }
      iVar9 = *piVar1;
    } while ((iVar9 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar14));
  }
  if ((*(char *)(param_1 + 0x4c) == '\0') && (0 < *(int *)(param_1 + 0x48))) {
    lVar11 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar11 + 0x28) == '\0') {
      FUN_140134e80(lVar11);
    }
    if (*(int *)(*(longlong *)(lVar11 + 0x18) + 0xc) == 0xfde9) {
      local_50 = *(undefined8 *)(param_1 + 0x40);
      local_40 = 0;
      iVar12 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        do {
          local_58 = 0;
          lVar11 = FUN_14014c0e0(&local_58,&local_50,2,&local_40);
          if (lVar11 == -1) goto LAB_1401343a1;
          lVar13 = *(longlong *)this;
          if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
            if (*(char *)(lVar13 + 0x18) == '\0') {
              *piVar1 = -1;
            }
            else {
              *piVar1 = *piVar1 + 1;
            }
          }
          else {
            *piVar1 = *piVar1 + 1;
            *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
            *(undefined2 *)**(undefined8 **)this = (undefined2)local_58;
            **(longlong **)this = **(longlong **)this + 2;
          }
          if (lVar11 == 2) {
            lVar11 = *(longlong *)this;
            if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
              if (*(char *)(lVar11 + 0x18) == '\0') {
                *piVar1 = -1;
              }
              else {
                *piVar1 = *piVar1 + 1;
              }
            }
            else {
              *piVar1 = *piVar1 + 1;
              *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
              *(undefined2 *)**(undefined8 **)this = local_58._2_2_;
              **(longlong **)this = **(longlong **)this + 2;
            }
            iVar12 = iVar12 + 1;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != *(int *)(param_1 + 0x48));
      }
    }
    else {
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(char *)(lVar11 + 0x28) == '\0') {
        FUN_140134e80(lVar11);
      }
      lVar13 = *(longlong *)(param_1 + 0x40);
      iVar12 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        do {
          local_58 = local_58 & 0xffff0000;
          iVar9 = FUN_14014bbe0(&local_58,lVar13,
                                (longlong)*(int *)(*(longlong *)(lVar11 + 0x18) + 8));
          if (iVar9 < 1) goto LAB_1401343a1;
          lVar5 = *(longlong *)this;
          if (*(longlong *)(lVar5 + 0x10) == *(longlong *)(lVar5 + 8)) {
            if (*(char *)(lVar5 + 0x18) == '\0') {
              *piVar1 = -1;
            }
            else {
              *piVar1 = *piVar1 + 1;
            }
          }
          else {
            *piVar1 = *piVar1 + 1;
            *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + 1;
            *(undefined2 *)**(undefined8 **)this = (undefined2)local_58;
            **(longlong **)this = **(longlong **)this + 2;
          }
          lVar13 = lVar13 + iVar9;
          iVar12 = iVar12 + 1;
        } while (iVar12 != *(int *)(param_1 + 0x48));
      }
    }
  }
  else {
    __crt_stdio_output::string_output_adapter<wchar_t>::write_string
              (this,*(wchar_t **)(param_1 + 0x40),*(int *)(param_1 + 0x48),piVar1,
               *(__crt_deferred_errno_cache **)(param_1 + 8));
  }
LAB_1401343c3:
  iVar12 = *(int *)(param_1 + 0x20);
  if ((-1 < iVar12) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0)) {
    piVar1 = (int *)(param_1 + 0x20);
    iVar9 = 0;
    if (0 < iVar14) {
      do {
        lVar11 = *(longlong *)(param_1 + 0x460);
        if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
          if (*(char *)(lVar11 + 0x18) == '\0') {
            iVar12 = -1;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          *piVar1 = iVar12;
        }
        else {
          *piVar1 = iVar12 + 1;
          *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
          *(undefined2 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
          **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 2;
        }
        iVar12 = *piVar1;
      } while ((iVar12 != -1) && (iVar9 = iVar9 + 1, iVar9 < iVar14));
    }
  }
  return 1;
LAB_1401343a1:
  *piVar1 = -1;
  goto LAB_1401343c3;
}



/* 140134470  FUN_140134470  size=124 */

/* [analysis] engine; 124 bytes, 41 instrs, 10 branches; text: "(null)"; callers: 2, callees: 0 */

undefined8 FUN_140134470(longlong param_1)

{
  ushort uVar1;
  int iVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  ulonglong uVar5;
  bool bVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x18) = puVar3 + 1;
  puVar4 = (ushort *)*puVar3;
  if ((puVar4 == (ushort *)0x0) || (*(longlong *)(puVar4 + 4) == 0)) {
    uVar5 = 6;
    *(char **)(param_1 + 0x40) = "(null)";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 2) {
LAB_1401344ba:
      bVar6 = false;
    }
    else if ((iVar2 == 3) || (iVar2 == 0xc)) {
      bVar6 = true;
    }
    else {
      if (*(int *)(param_1 + 0x34) == 0xd) goto LAB_1401344ba;
      bVar6 = (*(char *)(param_1 + 0x39) + 0x9dU & 0xef) != 0;
    }
    *(longlong *)(param_1 + 0x40) = *(longlong *)(puVar4 + 4);
    uVar1 = *puVar4;
    uVar5 = (ulonglong)uVar1;
    if (bVar6) {
      *(undefined1 *)(param_1 + 0x4c) = 1;
      uVar5 = (ulonglong)(uVar1 >> 1);
      goto LAB_1401344e6;
    }
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
LAB_1401344e6:
  *(int *)(param_1 + 0x48) = (int)uVar5;
  return CONCAT71((int7)(uVar5 >> 8),1);
}



/* 1401344ec  FUN_1401344ec  size=115 */

/* [analysis] engine; 115 bytes, 35 instrs, 4 branches; text: "(null)"; callers: 1, callees: 1 */

undefined8 FUN_1401344ec(__uint64 *param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  ushort *puVar3;
  bool bVar4;
  ulonglong uVar5;
  
  puVar2 = (undefined8 *)param_1[3];
  param_1[3] = (__uint64)(puVar2 + 1);
  puVar3 = (ushort *)*puVar2;
  if ((puVar3 == (ushort *)0x0) || (*(__uint64 *)(puVar3 + 4) == 0)) {
    uVar5 = 6;
    param_1[8] = (__uint64)"(null)";
  }
  else {
    param_1[8] = *(__uint64 *)(puVar3 + 4);
    uVar1 = *puVar3;
    uVar5 = (ulonglong)uVar1;
    bVar4 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                      (*param_1,*(wchar_t *)((longlong)param_1 + 0x3a),
                       *(length_modifier *)((longlong)param_1 + 0x34));
    if (bVar4) {
      *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
      uVar5 = (ulonglong)(uVar1 >> 1);
      goto LAB_14013454f;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
LAB_14013454f:
  *(int *)(param_1 + 9) = (int)uVar5;
  return CONCAT71((int7)(uVar5 >> 8),1);
}



/* 140134560  FUN_140134560  size=601 */

/* [analysis] engine; 601 bytes, 168 instrs, 25 branches; callers: 2, callees: 4 */

undefined8 FUN_140134560(undefined8 *param_1)

{
  byte bVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  char *pcVar7;
  byte *pbVar8;
  longlong lVar9;
  byte bVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined8 local_res8;
  
  *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 0x10;
  iVar4 = *(int *)(param_1 + 6);
  if (iVar4 < 0) {
    iVar4 = (-(uint)((*(char *)((longlong)param_1 + 0x39) + 0xbfU & 0xdf) != 0) & 0xfffffff9) + 0xd;
    *(int *)(param_1 + 6) = iVar4;
  }
  else if ((iVar4 == 0) &&
          ((*(char *)((longlong)param_1 + 0x39) == 'g' ||
           (*(char *)((longlong)param_1 + 0x39) == 'G')))) {
    *(undefined4 *)(param_1 + 6) = 1;
    iVar4 = 1;
  }
  cVar3 = FUN_14012ff14(param_1 + 10,(longlong)(iVar4 + 0x15d),param_1[1]);
  uVar13 = 0x200;
  if (cVar3 == '\0') {
    if (param_1[0x8b] == 0) {
      iVar4 = 0x200;
    }
    else {
      iVar4 = (int)((ulonglong)param_1[0x8a] >> 1);
    }
    iVar4 = iVar4 + -0x15d;
    *(int *)(param_1 + 6) = iVar4;
  }
  else {
    iVar4 = *(int *)(param_1 + 6);
  }
  puVar5 = (undefined8 *)param_1[0x8b];
  if ((undefined8 *)param_1[0x8b] == (undefined8 *)0x0) {
    puVar5 = param_1 + 10;
  }
  param_1[8] = puVar5;
  puVar11 = (undefined8 *)param_1[3];
  param_1[3] = puVar11 + 1;
  puVar5 = (undefined8 *)param_1[0x8b];
  local_res8 = *puVar11;
  if (puVar5 == (undefined8 *)0x0) {
    puVar11 = param_1 + 0x4a;
    puVar5 = param_1 + 10;
    uVar6 = 0x200;
  }
  else {
    puVar11 = (undefined8 *)(((ulonglong)param_1[0x8a] >> 1) + (longlong)puVar5);
    uVar6 = (ulonglong)param_1[0x8a] >> 1;
    uVar13 = (ulonglong)param_1[0x8a] >> 1;
  }
  FUN_14014b6a8(&local_res8,puVar5,uVar13,puVar11,uVar6,(int)*(char *)((longlong)param_1 + 0x39),
                iVar4,*param_1,1,param_1[1]);
  if (((*(uint *)(param_1 + 5) >> 5 & 1) != 0) && (*(int *)(param_1 + 6) == 0)) {
    lVar9 = param_1[1];
    if (*(char *)(lVar9 + 0x28) == '\0') {
      FUN_140134e80(lVar9);
    }
    pbVar12 = (byte *)param_1[8];
    plVar2 = *(longlong **)(lVar9 + 0x18);
    uVar13 = (ulonglong)*pbVar12;
    if (*(char *)(uVar13 + plVar2[0x22]) != 'e') {
      do {
        pbVar12 = pbVar12 + 1;
        uVar13 = (ulonglong)*pbVar12;
      } while ((*(byte *)(*plVar2 + uVar13 * 2) & 4) != 0);
    }
    bVar14 = *(char *)(uVar13 + plVar2[0x22]) == 'x';
    if (bVar14) {
      uVar13 = (ulonglong)pbVar12[2];
    }
    pbVar8 = pbVar12 + 2;
    if (!bVar14) {
      pbVar8 = pbVar12;
    }
    *pbVar8 = **(byte **)plVar2[0x1f];
    do {
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
      bVar10 = (byte)uVar13;
      *pbVar8 = bVar10;
      uVar13 = (ulonglong)bVar1;
    } while (bVar10 != 0);
  }
  if (((*(char *)((longlong)param_1 + 0x39) + 0xb9U & 0xdf) == 0) &&
     ((*(uint *)(param_1 + 5) >> 5 & 1) == 0)) {
    if (*(char *)(param_1[1] + 0x28) == '\0') {
      FUN_140134e80(param_1[1]);
    }
    FUN_140131f28(param_1[8]);
  }
  pcVar7 = (char *)param_1[8];
  cVar3 = *pcVar7;
  if (cVar3 == '-') {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 0x40;
    pcVar7 = pcVar7 + 1;
    param_1[8] = pcVar7;
    cVar3 = *pcVar7;
  }
  if (((byte)(cVar3 + 0xb7U) < 0x26) &&
     ((0x2100000021U >> ((ulonglong)(byte)(cVar3 + 0xb7U) & 0x3f) & 1) != 0)) {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) & 0xfffffff7;
    *(undefined1 *)((longlong)param_1 + 0x39) = 0x73;
  }
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (pcVar7[lVar9] != '\0');
  *(int *)(param_1 + 9) = (int)lVar9;
  return 1;
}



/* 1401347bc  FUN_1401347bc  size=634 */

/* [analysis] engine; 634 bytes, 171 instrs, 25 branches; callers: 1, callees: 4 */

undefined8 FUN_1401347bc(undefined8 *param_1)

{
  byte bVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  char *pcVar7;
  byte *pbVar8;
  longlong lVar9;
  byte bVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined8 local_res8;
  
  *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 0x10;
  iVar4 = *(int *)(param_1 + 6);
  if (iVar4 < 0) {
    iVar4 = (-(uint)((*(short *)((longlong)param_1 + 0x3a) - 0x41U & 0xffdf) != 0) & 0xfffffff9) +
            0xd;
    *(int *)(param_1 + 6) = iVar4;
  }
  else if ((iVar4 == 0) &&
          ((*(short *)((longlong)param_1 + 0x3a) == 0x67 ||
           (*(short *)((longlong)param_1 + 0x3a) == 0x47)))) {
    *(undefined4 *)(param_1 + 6) = 1;
    iVar4 = 1;
  }
  cVar3 = FUN_14012ff14(param_1 + 10,(longlong)(iVar4 + 0x15d),param_1[1]);
  uVar13 = 0x200;
  if (cVar3 == '\0') {
    if (param_1[0x8b] == 0) {
      iVar4 = 0x200;
    }
    else {
      iVar4 = (int)((ulonglong)param_1[0x8a] >> 1);
    }
    iVar4 = iVar4 + -0x15d;
    *(int *)(param_1 + 6) = iVar4;
  }
  else {
    iVar4 = *(int *)(param_1 + 6);
  }
  puVar5 = (undefined8 *)param_1[0x8b];
  if ((undefined8 *)param_1[0x8b] == (undefined8 *)0x0) {
    puVar5 = param_1 + 10;
  }
  param_1[8] = puVar5;
  puVar11 = (undefined8 *)param_1[3];
  param_1[3] = puVar11 + 1;
  puVar5 = (undefined8 *)param_1[0x8b];
  local_res8 = *puVar11;
  if (puVar5 == (undefined8 *)0x0) {
    puVar11 = param_1 + 0x4a;
    puVar5 = param_1 + 10;
    uVar6 = 0x200;
  }
  else {
    puVar11 = (undefined8 *)(((ulonglong)param_1[0x8a] >> 1) + (longlong)puVar5);
    uVar6 = (ulonglong)param_1[0x8a] >> 1;
    uVar13 = (ulonglong)param_1[0x8a] >> 1;
  }
  FUN_14014b6a8(&local_res8,puVar5,uVar13,puVar11,uVar6,(int)*(char *)((longlong)param_1 + 0x3a),
                iVar4,*param_1,1,param_1[1]);
  if (((*(uint *)(param_1 + 5) >> 5 & 1) != 0) && (*(int *)(param_1 + 6) == 0)) {
    lVar9 = param_1[1];
    if (*(char *)(lVar9 + 0x28) == '\0') {
      FUN_140134e80(lVar9);
    }
    pbVar12 = (byte *)param_1[8];
    plVar2 = *(longlong **)(lVar9 + 0x18);
    uVar13 = (ulonglong)*pbVar12;
    if (*(char *)(uVar13 + plVar2[0x22]) != 'e') {
      do {
        pbVar12 = pbVar12 + 1;
        uVar13 = (ulonglong)*pbVar12;
      } while ((*(byte *)(*plVar2 + uVar13 * 2) & 4) != 0);
    }
    bVar14 = *(char *)(uVar13 + plVar2[0x22]) == 'x';
    if (bVar14) {
      uVar13 = (ulonglong)pbVar12[2];
    }
    pbVar8 = pbVar12 + 2;
    if (!bVar14) {
      pbVar8 = pbVar12;
    }
    *pbVar8 = **(byte **)plVar2[0x1f];
    do {
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
      bVar10 = (byte)uVar13;
      *pbVar8 = bVar10;
      uVar13 = (ulonglong)bVar1;
    } while (bVar10 != 0);
  }
  if (((*(short *)((longlong)param_1 + 0x3a) - 0x47U & 0xffdf) == 0) &&
     ((*(uint *)(param_1 + 5) >> 5 & 1) == 0)) {
    if (*(char *)(param_1[1] + 0x28) == '\0') {
      FUN_140134e80(param_1[1]);
    }
    FUN_140131f28(param_1[8]);
  }
  pcVar7 = (char *)param_1[8];
  cVar3 = *pcVar7;
  if (cVar3 == '-') {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 0x40;
    pcVar7 = pcVar7 + 1;
    param_1[8] = pcVar7;
    cVar3 = *pcVar7;
  }
  if (((byte)(cVar3 + 0xb7U) < 0x26) &&
     ((0x2100000021U >> ((ulonglong)(byte)(cVar3 + 0xb7U) & 0x3f) & 1) != 0)) {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) & 0xfffffff7;
    *(undefined2 *)((longlong)param_1 + 0x3a) = 0x73;
  }
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (pcVar7[lVar9] != '\0');
  *(int *)(param_1 + 9) = (int)lVar9;
  return 1;
}



/* 140134a38  FUN_140134a38  size=210 */

/* [analysis] engine; 210 bytes, 60 instrs, 9 branches; callers: 2, callees: 1 */

undefined8 FUN_140134a38(longlong param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((iVar3 == 2) ||
     (((iVar3 != 3 && (iVar3 != 0xc)) &&
      ((*(int *)(param_1 + 0x34) == 0xd || ((*(char *)(param_1 + 0x39) + 0x9dU & 0xef) == 0)))))) {
    puVar2 = *(undefined1 **)(param_1 + 0x18);
    puVar5 = *(undefined1 **)(param_1 + 0x458);
    if (*(undefined1 **)(param_1 + 0x458) == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)(param_1 + 0x50);
    }
    *(undefined1 **)(param_1 + 0x18) = puVar2 + 8;
    *puVar5 = *puVar2;
    *(undefined4 *)(param_1 + 0x48) = 1;
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x18);
    *(undefined2 **)(param_1 + 0x18) = puVar1 + 4;
    lVar4 = *(longlong *)(param_1 + 0x458);
    if (lVar4 == 0) {
      lVar4 = param_1 + 0x50;
      uVar6 = 0x200;
    }
    else {
      uVar6 = *(ulonglong *)(param_1 + 0x450) >> 1;
    }
    iVar3 = FUN_14014b990(param_1 + 0x48,lVar4,uVar6,*puVar1,*(undefined8 *)(param_1 + 8));
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (*(longlong *)(param_1 + 0x458) == 0) {
    lVar4 = param_1 + 0x50;
  }
  *(longlong *)(param_1 + 0x40) = lVar4;
  return 1;
}



/* 140134b0c  FUN_140134b0c  size=196 */

/* [analysis] engine; 196 bytes, 52 instrs, 4 branches; callers: 1, callees: 3 */

undefined8 FUN_140134b0c(__uint64 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  __uint64 _Var3;
  int iVar4;
  __uint64 *p_Var5;
  undefined1 local_res8;
  undefined1 local_res9;
  
  *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
  puVar2 = (undefined2 *)param_1[3];
  param_1[3] = (__uint64)(puVar2 + 4);
  uVar1 = *puVar2;
  local_res9 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                         (*param_1,*(wchar_t *)((longlong)param_1 + 0x3a),
                          *(length_modifier *)((longlong)param_1 + 0x34));
  if ((bool)local_res9) {
    p_Var5 = (__uint64 *)param_1[0x8b];
    if ((__uint64 *)param_1[0x8b] == (__uint64 *)0x0) {
      p_Var5 = param_1 + 10;
    }
    *(undefined2 *)p_Var5 = uVar1;
  }
  else {
    local_res8 = (undefined1)uVar1;
    _Var3 = param_1[1];
    if (*(char *)(_Var3 + 0x28) == '\0') {
      FUN_140134e80(_Var3);
    }
    p_Var5 = (__uint64 *)param_1[0x8b];
    if ((__uint64 *)param_1[0x8b] == (__uint64 *)0x0) {
      p_Var5 = param_1 + 10;
    }
    iVar4 = FUN_14014bbe0(p_Var5,&local_res8,(longlong)*(int *)(*(longlong *)(_Var3 + 0x18) + 8),
                          _Var3);
    if (iVar4 < 0) {
      *(undefined1 *)(param_1 + 7) = 1;
    }
  }
  *(undefined4 *)(param_1 + 9) = 1;
  p_Var5 = (__uint64 *)param_1[0x8b];
  if ((__uint64 *)param_1[0x8b] == (__uint64 *)0x0) {
    p_Var5 = param_1 + 10;
  }
  param_1[8] = (__uint64)p_Var5;
  return 1;
}



/* 140134bd0  FUN_140134bd0  size=182 */

/* [analysis] engine; 182 bytes, 61 instrs, 15 branches; callers: 3, callees: 2 */

ulonglong FUN_140134bd0(longlong param_1)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x18) = puVar1 + 1;
  puVar2 = (ulonglong *)*puVar1;
  uVar4 = FUN_14014c2c0();
  if ((int)uVar4 == 0) goto LAB_140134bf5;
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 < 6) {
    if (iVar6 != 5) {
      if (iVar6 != 0) {
        if (iVar6 == 1) {
          uVar5 = CONCAT71((int7)((ulonglong)uVar4 >> 8),*(undefined1 *)(param_1 + 0x20));
          *(undefined1 *)puVar2 = *(undefined1 *)(param_1 + 0x20);
          goto LAB_140134c6e;
        }
        iVar6 = iVar6 + -2;
        if (iVar6 == 0) {
          uVar5 = (ulonglong)*(ushort *)(param_1 + 0x20);
          *(ushort *)puVar2 = *(ushort *)(param_1 + 0x20);
          goto LAB_140134c6e;
        }
        goto LAB_140134c5d;
      }
LAB_140134c7f:
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x20);
      *(uint *)puVar2 = *(uint *)(param_1 + 0x20);
      goto LAB_140134c6e;
    }
  }
  else if (((iVar6 != 6) && (iVar6 != 7)) && (iVar6 = iVar6 + -9, iVar6 != 0)) {
LAB_140134c5d:
    if (iVar6 == 1) goto LAB_140134c7f;
    if (iVar6 != 2) {
LAB_140134bf5:
      lVar3 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar3 + 0x30) = 1;
      *(undefined4 *)(lVar3 + 0x2c) = 0x16;
      uVar5 = FUN_14012fa4c(0,0,0,0,0,*(undefined8 *)(param_1 + 8));
      return uVar5 & 0xffffffffffffff00;
    }
  }
  uVar5 = (ulonglong)*(int *)(param_1 + 0x20);
  *puVar2 = uVar5;
LAB_140134c6e:
  *(undefined1 *)(param_1 + 0x38) = 1;
  return CONCAT71((int7)(uVar5 >> 8),1);
}



/* 140134c88  FUN_140134c88  size=153 */

/* [analysis] engine; 153 bytes, 46 instrs, 8 branches; text: "(null)" "(null)"; callers: 2,
   callees: 2 */

undefined8 FUN_140134c88(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  plVar2 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar2 + 1;
  pwVar4 = (wchar_t *)*plVar2;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar5 == -1) {
    iVar5 = 0x7fffffff;
  }
  *(wchar_t **)(param_1 + 0x40) = pwVar4;
  if ((iVar1 == 2) ||
     (((iVar1 != 3 && (iVar1 != 0xc)) &&
      ((*(int *)(param_1 + 0x34) == 0xd || ((*(char *)(param_1 + 0x39) + 0x9dU & 0xef) == 0)))))) {
    if (pwVar4 == (wchar_t *)0x0) {
      *(char **)(param_1 + 0x40) = "(null)";
      pwVar4 = (wchar_t *)"(null)";
    }
    uVar3 = FUN_140144040(pwVar4,(longlong)iVar5);
  }
  else {
    if (pwVar4 == (wchar_t *)0x0) {
      pwVar4 = L"(null)";
      *(wchar_t **)(param_1 + 0x40) = L"(null)";
    }
    *(undefined1 *)(param_1 + 0x4c) = 1;
    uVar3 = FUN_1401441d0(pwVar4,(longlong)iVar5);
  }
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  return 1;
}



/* 140134d24  FUN_140134d24  size=154 */

/* [analysis] engine; 154 bytes, 44 instrs, 4 branches; text: "(null)" "(null)"; callers: 1,
   callees: 3 */

undefined8 FUN_140134d24(__uint64 *param_1)

{
  __uint64 *p_Var1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  wchar_t *pwVar5;
  
  p_Var1 = (__uint64 *)param_1[3];
  param_1[3] = (__uint64)(p_Var1 + 1);
  iVar4 = (int)param_1[6];
  pwVar5 = (wchar_t *)*p_Var1;
  if (iVar4 == -1) {
    iVar4 = 0x7fffffff;
  }
  param_1[8] = (__uint64)pwVar5;
  bVar2 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                    (*param_1,*(wchar_t *)((longlong)param_1 + 0x3a),
                     *(length_modifier *)((longlong)param_1 + 0x34));
  if (bVar2) {
    if (pwVar5 == (wchar_t *)0x0) {
      pwVar5 = L"(null)";
      param_1[8] = (__uint64)L"(null)";
    }
    *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
    uVar3 = FUN_1401441d0(pwVar5,(longlong)iVar4);
  }
  else {
    if (pwVar5 == (wchar_t *)0x0) {
      param_1[8] = (__uint64)"(null)";
    }
    uVar3 = FUN_140134dc0(param_1,iVar4,0);
  }
  *(undefined4 *)(param_1 + 9) = uVar3;
  return 1;
}



/* 140134dc0  FUN_140134dc0  size=192 */

/* [analysis] engine; 192 bytes, 59 instrs, 10 branches; callers: 1, callees: 2 */

int FUN_140134dc0(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  
  lVar4 = *(longlong *)(param_1 + 8);
  if (*(char *)(lVar4 + 0x28) == '\0') {
    FUN_140134e80(lVar4);
  }
  pbVar5 = *(byte **)(param_1 + 0x40);
  if (*(int *)((longlong)*(longlong **)(lVar4 + 0x18) + 0xc) == 0xfde9) {
    iVar6 = 0;
    if (0 < param_2) {
      do {
        if (*pbVar5 == 0) {
          return iVar6;
        }
        iVar1 = FUN_14014bdfc(pbVar5);
        lVar4 = (longlong)iVar1;
        if (3 < iVar1 - 1U) {
          lVar4 = 1;
        }
        iVar2 = iVar6 + 1;
        if (iVar1 != 4) {
          iVar2 = iVar6;
        }
        iVar6 = iVar2 + 1;
        pbVar5 = pbVar5 + lVar4;
      } while (iVar6 < param_2);
    }
  }
  else {
    iVar6 = 0;
    if (0 < param_2) {
      do {
        if (*pbVar5 == 0) {
          return iVar6;
        }
        pbVar3 = pbVar5 + 1;
        if (-1 < *(short *)(**(longlong **)(lVar4 + 0x18) + (ulonglong)*pbVar5 * 2)) {
          pbVar3 = pbVar5;
        }
        pbVar5 = pbVar3 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_2);
    }
  }
  return iVar6;
}



/* 140134e80  FUN_140134e80  size=118 */

/* [analysis] engine; 118 bytes, 30 instrs, 1 branches; callers: 28, callees: 3 */

void FUN_140134e80(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_14012f718();
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar1 + 0x90);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar1 + 0x88);
  FUN_14014aaf4(lVar1,(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8));
  FUN_14014ab60(lVar1,param_1 + 0x20,*(undefined8 *)(param_1 + 8));
  if ((*(uint *)(lVar1 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar1 + 0x3a8) = *(uint *)(lVar1 + 0x3a8) | 2;
    *(undefined1 *)(param_1 + 0x28) = 2;
  }
  return;
}



/* 140134ef8  __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required  size=155 */

/* [analysis] engine; 155 bytes, 44 instrs, 7 branches; callers: 2, callees: 3 */

bool __cdecl __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(_iobuf *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xc & 1) == 0) {
    uVar2 = _fileno(param_1);
    puVar5 = &DAT_140759da0;
    if (uVar2 + 2 < 2) {
      puVar4 = &DAT_140759da0;
    }
    else {
      puVar4 = (undefined *)
               ((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
    }
    if (puVar4[0x39] == '\0') {
      if (1 < uVar2 + 2) {
        puVar5 = (undefined *)
                 ((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
      }
      if ((puVar5[0x3d] & 1) == 0) goto LAB_140134f8c;
    }
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    bVar1 = false;
  }
  else {
LAB_140134f8c:
    bVar1 = true;
  }
  return bVar1;
}



/* 140134f94  __crt_stdio_output::string_output_adapter<char>::write_string  size=163 */

/* [analysis] engine; 163 bytes, 50 instrs, 9 branches; callers: 4, callees: 1 */

void __thiscall
__crt_stdio_output::string_output_adapter<char>::write_string
          (string_output_adapter<char> *this,char *param_1,int param_2,int *param_3,
          __crt_deferred_errno_cache *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_2 != 0) {
    uVar4 = (ulonglong)param_2;
    puVar1 = *(undefined8 **)this;
    if (puVar1[2] == puVar1[1]) {
      if (*(char *)(puVar1 + 3) == '\0') {
        *param_3 = -1;
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
    else {
      uVar2 = puVar1[1] - puVar1[2];
      uVar3 = uVar4;
      if (uVar2 < uVar4) {
        uVar3 = uVar2;
      }
      FUN_1405f3b80(*puVar1,param_1,uVar3);
      **(longlong **)this = **(longlong **)this + uVar3;
      *(longlong *)(*(longlong *)this + 0x10) = *(longlong *)(*(longlong *)this + 0x10) + uVar3;
      if (*(char *)(*(longlong *)this + 0x18) == '\0') {
        if (uVar3 == uVar4) {
          *param_3 = *param_3 + (int)uVar3;
        }
        else {
          *param_3 = -1;
        }
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
  }
  return;
}



/* 140135038  __crt_stdio_output::string_output_adapter<wchar_t>::write_string  size=165 */

/* [analysis] engine; 165 bytes, 52 instrs, 9 branches; callers: 2, callees: 1 */

void __thiscall
__crt_stdio_output::string_output_adapter<wchar_t>::write_string
          (string_output_adapter<wchar_t> *this,wchar_t *param_1,int param_2,int *param_3,
          __crt_deferred_errno_cache *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_2 != 0) {
    uVar3 = (ulonglong)param_2;
    puVar1 = *(undefined8 **)this;
    if (puVar1[2] == puVar1[1]) {
      if (*(char *)(puVar1 + 3) == '\0') {
        *param_3 = -1;
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
    else {
      uVar2 = puVar1[1] - puVar1[2];
      uVar4 = uVar3;
      if (uVar2 < uVar3) {
        uVar4 = uVar2;
      }
      FUN_1405f3b80(*puVar1,param_1,uVar4 * 2);
      **(longlong **)this = **(longlong **)this + uVar4 * 2;
      *(longlong *)(*(longlong *)this + 0x10) = *(longlong *)(*(longlong *)this + 0x10) + uVar4;
      if (*(char *)(*(longlong *)this + 0x18) == '\0') {
        if (uVar4 == uVar3) {
          *param_3 = *param_3 + (int)uVar4;
        }
        else {
          *param_3 = -1;
        }
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
  }
  return;
}



/* 1401350e0  FUN_1401350e0  size=207 */

/* [analysis] engine; 207 bytes, 68 instrs, 12 branches; callers: 4, callees: 1 */

void FUN_1401350e0(longlong *param_1,char *param_2,int param_3,int *param_4,longlong param_5)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_2 + param_3;
  uVar1 = *(undefined8 *)(param_5 + 0x2c);
  do {
    if (param_2 == pcVar3) {
LAB_140135192:
      *(undefined8 *)(param_5 + 0x2c) = uVar1;
      return;
    }
    if ((((*(uint *)(*param_1 + 0x14) >> 0xc & 1) == 0) || (*(longlong *)(*param_1 + 8) != 0)) &&
       (iVar2 = FUN_140142a90((int)*param_2,*param_1,param_5), iVar2 == -1)) {
      if ((*(char *)(param_5 + 0x30) == '\0') || (*(int *)(param_5 + 0x2c) != 0x2a)) {
        *param_4 = -1;
        goto LAB_140135192;
      }
      if ((((*(uint *)(*param_1 + 0x14) >> 0xc & 1) != 0) && (*(longlong *)(*param_1 + 8) == 0)) ||
         (iVar2 = FUN_140142a90(0x3f,*param_1,param_5), iVar2 != -1)) goto LAB_14013517e;
      *param_4 = -1;
    }
    else {
LAB_14013517e:
      *param_4 = *param_4 + 1;
    }
    param_2 = param_2 + 1;
  } while( true );
}



/* 1401351b0  FUN_1401351b0  size=292 */

/* [analysis] engine; 292 bytes, 80 instrs, 9 branches; callers: 1, callees: 3 */

undefined4
FUN_1401351b0(undefined8 param_1,longlong param_2,longlong param_3,undefined4 *param_4,
             undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong local_res8;
  undefined8 local_res10;
  longlong local_res18;
  undefined8 local_res20;
  longlong local_98 [2];
  undefined1 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char local_70;
  undefined4 local_6c;
  char local_68;
  undefined4 local_64;
  char local_60;
  longlong local_58;
  longlong local_50;
  longlong *local_48;
  longlong *local_40;
  undefined8 *local_38;
  longlong *local_30;
  undefined8 *local_28;
  
  local_98[0] = 0;
  local_88 = 0;
  local_70 = '\0';
  local_68 = '\0';
  local_60 = '\0';
  if (param_4 == (undefined4 *)0x0) {
    if (DAT_1408074dc != 0) goto LAB_1401351f9;
    local_80 = PTR_PTR_140759d88._0_4_;
    uStack_7c = PTR_PTR_140759d88._4_4_;
    uStack_78 = PTR_DAT_140759d90._0_4_;
    uStack_74 = PTR_DAT_140759d90._4_4_;
  }
  else {
    local_80 = *param_4;
    uStack_7c = param_4[1];
    uStack_78 = param_4[2];
    uStack_74 = param_4[3];
  }
  local_70 = '\x01';
LAB_1401351f9:
  local_res20 = param_5;
  local_res8 = param_2;
  local_res10 = param_1;
  local_res18 = param_3;
  if ((param_2 == 0) || (param_3 == 0)) {
    local_68 = '\x01';
    local_6c = 0x16;
    FUN_14012fa4c(0,0,0,0,0,local_98);
    uVar2 = 0xffffffff;
  }
  else {
    local_48 = &local_res8;
    local_40 = local_98;
    local_38 = &local_res10;
    local_30 = &local_res18;
    local_28 = &local_res20;
    local_58 = param_2;
    local_50 = param_2;
    uVar2 = operator()<>(&param_5,&local_50,&local_48,&local_58);
  }
  uVar1 = local_6c;
  if (local_70 == '\x02') {
    *(uint *)(local_98[0] + 0x3a8) = *(uint *)(local_98[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_68 != '\0') {
    lVar3 = FUN_14012f718(local_98);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_60 != '\0') {
    lVar3 = FUN_14012f718(local_98);
    *(undefined4 *)(lVar3 + 0x24) = local_64;
  }
  return uVar2;
}



/* 1401352d4  FUN_1401352d4  size=593 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 593 bytes, 157 instrs, 30 branches; callers: 9, callees: 5 */

ulonglong FUN_1401352d4(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
                       undefined4 *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStack_548 [32];
  undefined8 local_528;
  longlong *local_520;
  undefined1 *local_518;
  ulonglong local_510;
  ulonglong local_508;
  undefined1 local_500;
  undefined4 local_4ff;
  undefined2 local_4fb;
  undefined1 local_4f9;
  longlong local_4f8 [2];
  undefined1 local_4e8;
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  char local_4d0;
  undefined4 local_4cc;
  char local_4c8;
  undefined4 local_4c4;
  char local_4c0;
  ulonglong local_4b8;
  longlong *local_4b0;
  longlong local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined1 local_494;
  undefined8 local_490;
  undefined4 local_488;
  undefined2 local_480;
  undefined4 local_470;
  undefined1 local_46c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 **local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_548;
  local_4f8[0] = 0;
  local_4e8 = 0;
  local_4d0 = '\0';
  local_4c8 = '\0';
  local_4c0 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_4e0 = PTR_PTR_140759d88._0_4_;
      uStack_4dc = PTR_PTR_140759d88._4_4_;
      uStack_4d8 = PTR_DAT_140759d90._0_4_;
      uStack_4d4 = PTR_DAT_140759d90._4_4_;
      goto LAB_140135343;
    }
  }
  else {
    local_4e0 = *param_5;
    uStack_4dc = param_5[1];
    uStack_4d8 = param_5[2];
    uStack_4d4 = param_5[3];
LAB_140135343:
    local_4d0 = '\x01';
  }
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined1 *)0x0)))) {
    local_520 = local_4f8;
    local_4c8 = '\x01';
    local_528 = 0;
    local_4cc = 0x16;
    FUN_14012fa4c(0,0,0,0);
  }
  else {
    local_4ff = 0;
    local_4fb = 0;
    local_4f9 = 0;
    local_508 = 0;
    if (((param_1 & 2) != 0) || (local_500 = 0, param_2 == (undefined1 *)0x0)) {
      local_500 = 1;
    }
    local_4b0 = local_4f8;
    local_498 = 0;
    local_58 = &local_518;
    local_494 = 0;
    local_4a0 = param_6;
    local_490 = 0;
    local_488 = 0;
    local_480 = 0;
    local_470 = 0;
    local_46c = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_50 = 0;
    local_518 = param_2;
    local_510 = param_3;
    local_4b8 = param_1;
    local_4a8 = param_4;
    iVar2 = FUN_1401327a0(&local_4b8);
    uVar4 = (ulonglong)iVar2;
    if (param_2 == (undefined1 *)0x0) {
LAB_1401354b6:
      FUN_14014aa00(uStack_60);
      goto LAB_1401354c2;
    }
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) != 0) {
        if (param_3 != 0) {
          if (iVar2 < 0) {
            *param_2 = 0;
          }
          else {
            if (local_508 != param_3) goto LAB_1401354b2;
            param_2[param_3 - 1] = 0;
          }
        }
        goto LAB_1401354b6;
      }
      if (param_3 != 0) {
        if (local_508 == param_3) {
          param_2[param_3 - 1] = 0;
          FUN_14014aa00(uStack_60);
          uVar4 = 0xfffffffe;
          goto LAB_1401354c2;
        }
        goto LAB_1401354b2;
      }
    }
    else if ((param_3 != 0) || (iVar2 == 0)) {
      if (local_508 != param_3) {
LAB_1401354b2:
        param_2[local_508] = 0;
        goto LAB_1401354b6;
      }
      if ((iVar2 < 0) || (uVar4 <= param_3)) goto LAB_1401354b6;
    }
    FUN_14014aa00(uStack_60);
  }
  uVar4 = 0xffffffff;
LAB_1401354c2:
  uVar1 = local_4cc;
  if (local_4d0 == '\x02') {
    *(uint *)(local_4f8[0] + 0x3a8) = *(uint *)(local_4f8[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_4c8 != '\0') {
    lVar3 = FUN_14012f718(local_4f8);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_4c0 != '\0') {
    lVar3 = FUN_14012f718(local_4f8);
    *(undefined4 *)(lVar3 + 0x24) = local_4c4;
  }
  return uVar4 & 0xffffffff;
}



/* 140135528  FUN_140135528  size=273 */

/* [analysis] engine; 273 bytes, 77 instrs, 12 branches; callers: 3, callees: 3 */

int FUN_140135528(undefined8 param_1,undefined1 *param_2,longlong param_3,longlong param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_30 = PTR_PTR_140759d88._0_4_;
      uStack_2c = PTR_PTR_140759d88._4_4_;
      uStack_28 = PTR_DAT_140759d90._0_4_;
      uStack_24 = PTR_DAT_140759d90._4_4_;
      goto LAB_140135575;
    }
  }
  else {
    local_30 = *param_5;
    uStack_2c = param_5[1];
    uStack_28 = param_5[2];
    uStack_24 = param_5[3];
LAB_140135575:
    local_20 = '\x01';
  }
  if (((param_4 == 0) || (param_2 == (undefined1 *)0x0)) || (param_3 == 0)) {
    local_1c = 0x16;
  }
  else {
    iVar2 = FUN_14012fbac();
    if (iVar2 < 0) {
      *param_2 = 0;
    }
    if (iVar2 != -2) goto LAB_1401355e6;
    local_1c = 0x22;
  }
  local_18 = '\x01';
  FUN_14012fa4c(0,0,0,0,0,local_48);
  iVar2 = -1;
LAB_1401355e6:
  uVar1 = local_1c;
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return iVar2;
}



/* 14013563c  FUN_14013563c  size=601 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 601 bytes, 158 instrs, 30 branches; callers: 2, callees: 5 */

ulonglong FUN_14013563c(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4,
                       undefined4 *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStack_548 [32];
  undefined8 local_528;
  longlong *local_520;
  undefined2 *local_518;
  ulonglong local_510;
  ulonglong local_508;
  undefined1 local_500;
  undefined4 local_4ff;
  undefined2 local_4fb;
  undefined1 local_4f9;
  longlong local_4f8 [2];
  undefined1 local_4e8;
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  char local_4d0;
  undefined4 local_4cc;
  char local_4c8;
  undefined4 local_4c4;
  char local_4c0;
  ulonglong local_4b8;
  longlong *local_4b0;
  longlong local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined1 local_494;
  undefined8 local_490;
  undefined4 local_488;
  undefined1 local_480;
  undefined2 local_47e;
  undefined4 local_470;
  undefined1 local_46c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined2 **local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_548;
  local_4f8[0] = 0;
  local_4e8 = 0;
  local_4d0 = '\0';
  local_4c8 = '\0';
  local_4c0 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_4e0 = PTR_PTR_140759d88._0_4_;
      uStack_4dc = PTR_PTR_140759d88._4_4_;
      uStack_4d8 = PTR_DAT_140759d90._0_4_;
      uStack_4d4 = PTR_DAT_140759d90._4_4_;
      goto LAB_1401356ab;
    }
  }
  else {
    local_4e0 = *param_5;
    uStack_4dc = param_5[1];
    uStack_4d8 = param_5[2];
    uStack_4d4 = param_5[3];
LAB_1401356ab:
    local_4d0 = '\x01';
  }
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined2 *)0x0)))) {
    local_520 = local_4f8;
    local_4c8 = '\x01';
    local_528 = 0;
    local_4cc = 0x16;
    FUN_14012fa4c(0,0,0,0);
  }
  else {
    local_4ff = 0;
    local_4fb = 0;
    local_4f9 = 0;
    local_508 = 0;
    if (((param_1 & 2) != 0) || (local_500 = 0, param_2 == (undefined2 *)0x0)) {
      local_500 = 1;
    }
    local_4b0 = local_4f8;
    local_498 = 0;
    local_58 = &local_518;
    local_494 = 0;
    local_4a0 = param_6;
    local_490 = 0;
    local_488 = 0;
    local_480 = 0;
    local_47e = 0;
    local_470 = 0;
    local_46c = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_50 = 0;
    local_518 = param_2;
    local_510 = param_3;
    local_4b8 = param_1;
    local_4a8 = param_4;
    iVar2 = FUN_140132dcc(&local_4b8);
    uVar4 = (ulonglong)iVar2;
    if (param_2 == (undefined2 *)0x0) {
LAB_140135826:
      FUN_14014aa00(uStack_60);
      goto LAB_140135832;
    }
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) != 0) {
        if (param_3 != 0) {
          if (iVar2 < 0) {
            *param_2 = 0;
          }
          else {
            if (local_508 != param_3) goto LAB_140135821;
            param_2[param_3 - 1] = 0;
          }
        }
        goto LAB_140135826;
      }
      if (param_3 != 0) {
        if (local_508 == param_3) {
          param_2[param_3 - 1] = 0;
          FUN_14014aa00(uStack_60);
          uVar4 = 0xfffffffe;
          goto LAB_140135832;
        }
        goto LAB_140135821;
      }
    }
    else if ((param_3 != 0) || (iVar2 == 0)) {
      if (local_508 != param_3) {
LAB_140135821:
        param_2[local_508] = 0;
        goto LAB_140135826;
      }
      if ((iVar2 < 0) || (uVar4 <= param_3)) goto LAB_140135826;
    }
    FUN_14014aa00(uStack_60);
  }
  uVar4 = 0xffffffff;
LAB_140135832:
  uVar1 = local_4cc;
  if (local_4d0 == '\x02') {
    *(uint *)(local_4f8[0] + 0x3a8) = *(uint *)(local_4f8[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_4c8 != '\0') {
    lVar3 = FUN_14012f718(local_4f8);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_4c0 != '\0') {
    lVar3 = FUN_14012f718(local_4f8);
    *(undefined4 *)(lVar3 + 0x24) = local_4c4;
  }
  return uVar4 & 0xffffffff;
}



/* 140135898  FUN_140135898  size=273 */

/* [analysis] engine; 273 bytes, 77 instrs, 12 branches; callers: 7, callees: 3 */

int FUN_140135898(undefined8 param_1,undefined2 *param_2,longlong param_3,longlong param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_30 = PTR_PTR_140759d88._0_4_;
      uStack_2c = PTR_PTR_140759d88._4_4_;
      uStack_28 = PTR_DAT_140759d90._0_4_;
      uStack_24 = PTR_DAT_140759d90._4_4_;
      goto LAB_1401358e5;
    }
  }
  else {
    local_30 = *param_5;
    uStack_2c = param_5[1];
    uStack_28 = param_5[2];
    uStack_24 = param_5[3];
LAB_1401358e5:
    local_20 = '\x01';
  }
  if (((param_4 == 0) || (param_2 == (undefined2 *)0x0)) || (param_3 == 0)) {
    local_1c = 0x16;
  }
  else {
    iVar2 = FUN_14012fd5c();
    if (iVar2 < 0) {
      *param_2 = 0;
    }
    if (iVar2 != -2) goto LAB_140135956;
    local_1c = 0x22;
  }
  local_18 = '\x01';
  FUN_14012fa4c(0,0,0,0,0,local_48);
  iVar2 = -1;
LAB_140135956:
  uVar1 = local_1c;
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return iVar2;
}



/* 1401359b0  FUN_1401359b0  size=131 */

/* [analysis] engine; 131 bytes, 38 instrs, 6 branches; callers: 20, callees: 2 */

undefined8 FUN_1401359b0(short *param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  
  if ((param_1 != (short *)0x0) && (param_2 != 0)) {
    if (param_3 != 0) {
      psVar3 = param_1;
      do {
        sVar1 = *(short *)((param_3 - (longlong)param_1) + (longlong)psVar3);
        *psVar3 = sVar1;
        psVar3 = psVar3 + 1;
        if (sVar1 == 0) {
          return 0;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = 0;
      puVar2 = (undefined4 *)FUN_140140488();
      *puVar2 = 0x22;
      FUN_14012fb04();
      return 0x22;
    }
    *param_1 = 0;
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140135a40  FUN_140135a40  size=126 */

/* [analysis] engine; 126 bytes, 36 instrs, 6 branches; callers: 81, callees: 2 */

undefined8 FUN_140135a40(char *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    if (param_3 != 0) {
      pcVar3 = param_1;
      do {
        cVar1 = pcVar3[param_3 - (longlong)param_1];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') {
          return 0;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = '\0';
      puVar2 = (undefined4 *)FUN_140140488();
      *puVar2 = 0x22;
      FUN_14012fb04();
      return 0x22;
    }
    *param_1 = '\0';
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140135ac0  FUN_140135ac0  size=53 */

/* [analysis] engine; 53 bytes, 17 instrs, 4 branches; callers: 4, callees: 0 */

undefined8 FUN_140135ac0(byte param_1,ulonglong param_2)

{
  if ((param_1 & 4) != 0) {
    return 1;
  }
  if ((param_1 & 1) != 0) {
    if ((param_1 & 2) == 0) {
      return CONCAT71(0x7fffffffffffff,0x7fffffffffffffff < param_2);
    }
    if (0x8000000000000000 < param_2) {
      return 1;
    }
  }
  return 0;
}



/* 140135af8  parse_floating_point<>  size=166 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 166 bytes, 42 instrs, 7 branches; callers: 1, callees: 5 */

undefined8 parse_floating_point<>(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_348 [32];
  undefined1 local_328 [784];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_348;
  if ((param_3 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_140135d98(param_1,param_2,local_328);
    uVar3 = FUN_1401380d0(uVar1,local_328,param_3);
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
  }
  return uVar3;
}



/* 140135ba0  parse_floating_point<>  size=166 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 166 bytes, 42 instrs, 7 branches; callers: 1, callees: 5 */

undefined8 parse_floating_point<>(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_348 [32];
  undefined1 local_328 [784];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_348;
  if ((param_3 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_140135d98(param_1,param_2,local_328);
    uVar3 = FUN_140138238(uVar1,local_328,param_3);
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
  }
  return uVar3;
}



/* 140135c48  parse_floating_point<>  size=166 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 166 bytes, 42 instrs, 7 branches; callers: 1, callees: 5 */

undefined8 parse_floating_point<>(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_348 [32];
  undefined1 local_328 [784];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_348;
  if ((param_3 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_14013655c(param_1,param_2,local_328);
    uVar3 = FUN_1401380d0(uVar1,local_328,param_3);
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
  }
  return uVar3;
}



/* 140135cf0  parse_floating_point<>  size=166 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 166 bytes, 42 instrs, 7 branches; callers: 1, callees: 5 */

undefined8 parse_floating_point<>(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_348 [32];
  undefined1 local_328 [784];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_348;
  if ((param_3 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_14013655c(param_1,param_2,local_328);
    uVar3 = FUN_140138238(uVar1,local_328,param_3);
    if ((*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) &&
       (*(longlong *)(param_2 + 0x10) == 0)) {
      **(undefined1 **)(param_2 + 0x18) = 0;
    }
  }
  return uVar3;
}



/* 140135d98  FUN_140135d98  size=1988 */

/* [analysis] engine; 1988 bytes, 656 instrs, 163 branches; callers: 2, callees: 6 */

ulonglong FUN_140135d98(longlong *param_1,longlong *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  char *pcVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  int *piVar14;
  int iVar15;
  byte bVar16;
  char local_res10 [24];
  longlong local_58;
  longlong *local_50;
  char *local_48;
  longlong *local_40;
  
  iVar15 = 0;
  lVar3 = *param_2;
  if ((lVar3 == 0) || (param_2[3] == 0)) {
    puVar12 = (undefined4 *)FUN_140140488();
    *puVar12 = 0x16;
    FUN_14012fb04();
    return 7;
  }
  local_58 = param_2[2];
  param_2[2] = local_58 + 1U;
  if (((param_2[1] == 0) || (local_58 + 1U <= (ulonglong)param_2[1])) &&
     (pcVar6 = *(char **)(lVar3 + 0x10), pcVar6 != *(char **)(lVar3 + 8))) {
    local_res10[0] = *pcVar6;
    *(char **)(lVar3 + 0x10) = pcVar6 + 1;
  }
  else {
    local_res10[0] = '\0';
  }
  local_48 = local_res10;
  local_40 = &local_58;
  local_50 = param_2;
  while (iVar10 = FUN_14013e648(local_res10[0],8), iVar10 != 0) {
    lVar3 = param_2[2];
    param_2[2] = lVar3 + 1U;
    if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
      lVar3 = *param_2;
      pcVar6 = *(char **)(lVar3 + 0x10);
      if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_140135e48;
      local_res10[0] = *pcVar6;
      *(char **)(lVar3 + 0x10) = pcVar6 + 1;
    }
    else {
LAB_140135e48:
      local_res10[0] = '\0';
    }
  }
  piVar2 = param_3 + 0xc2;
  *(bool *)piVar2 = local_res10[0] == '-';
  if ((local_res10[0] - 0x2bU & 0xfd) == 0) {
    lVar3 = param_2[2];
    param_2[2] = lVar3 + 1U;
    if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
      lVar3 = *param_2;
      pcVar6 = *(char **)(lVar3 + 0x10);
      if (pcVar6 != *(char **)(lVar3 + 8)) {
        local_res10[0] = *pcVar6;
        *(char **)(lVar3 + 0x10) = pcVar6 + 1;
        goto LAB_140135ec6;
      }
    }
    local_res10[0] = '\0';
  }
LAB_140135ec6:
  if ((local_res10[0] + 0xb7U & 0xdf) == 0) {
    uVar13 = FUN_1401375d0(local_res10,param_2,local_58);
    return uVar13;
  }
  if ((local_res10[0] + 0xb2U & 0xdf) == 0) {
    uVar13 = FUN_140137990(local_res10,param_2,local_58);
    return uVar13;
  }
  bVar16 = 0;
  if (local_res10[0] == '0') {
    lVar3 = param_2[2];
    uVar13 = lVar3 + 1;
    param_2[2] = uVar13;
    if ((param_2[1] == 0) || (uVar13 <= (ulonglong)param_2[1])) {
      lVar4 = *param_2;
      pcVar6 = *(char **)(lVar4 + 0x10);
      if (pcVar6 == *(char **)(lVar4 + 8)) goto LAB_140135f00;
      cVar8 = *pcVar6;
      *(char **)(lVar4 + 0x10) = pcVar6 + 1;
      if ((cVar8 == 'x') || (cVar8 == 'X')) {
        lVar4 = param_2[2];
        bVar16 = 1;
        param_2[2] = lVar4 + 1U;
        if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
          lVar4 = *param_2;
          pcVar6 = *(char **)(lVar4 + 0x10);
          if (pcVar6 == *(char **)(lVar4 + 8)) goto LAB_140135f78;
          local_res10[0] = *pcVar6;
          *(char **)(lVar4 + 0x10) = pcVar6 + 1;
        }
        else {
LAB_140135f78:
          local_res10[0] = '\0';
        }
        local_58 = lVar3;
        goto LAB_140135f9a;
      }
    }
    else {
LAB_140135f00:
      cVar8 = '\0';
    }
    lVar3 = param_2[2];
    param_2[2] = lVar3 - 1U;
    if (((param_2[1] == 0) || (lVar3 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar8 + 1U))) {
      plVar5 = (longlong *)*param_2;
      if (plVar5[2] != *plVar5) {
        plVar5[2] = plVar5[2] + -1;
      }
    }
  }
LAB_140135f9a:
  piVar1 = param_3 + 2;
  bVar7 = false;
  if (local_res10[0] == '0') {
    bVar7 = true;
    do {
      lVar3 = param_2[2];
      param_2[2] = lVar3 + 1U;
      if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar3 + 1U)) {
LAB_140135fe6:
        local_res10[0] = '\0';
        break;
      }
      lVar3 = *param_2;
      pcVar6 = *(char **)(lVar3 + 0x10);
      if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_140135fe6;
      local_res10[0] = *pcVar6;
      *(char **)(lVar3 + 0x10) = pcVar6 + 1;
    } while (local_res10[0] == '0');
  }
  piVar14 = piVar1;
  while( true ) {
    if ((byte)(local_res10[0] - 0x30U) < 10) {
      uVar11 = (int)local_res10[0] - 0x30;
    }
    else if ((byte)(local_res10[0] + 0x9fU) < 0x1a) {
      uVar11 = (int)local_res10[0] - 0x57;
    }
    else if ((byte)(local_res10[0] + 0xbfU) < 0x1a) {
      uVar11 = (int)local_res10[0] - 0x37;
    }
    else {
      uVar11 = 0xffffffff;
    }
    if ((-(uint)(bVar16 != 0) & 6) + 9 < uVar11) break;
    bVar7 = true;
    if (piVar14 != piVar2) {
      *(char *)piVar14 = (char)uVar11;
      piVar14 = (int *)((longlong)piVar14 + 1);
    }
    lVar3 = param_2[2];
    iVar15 = iVar15 + 1;
    param_2[2] = lVar3 + 1U;
    if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
      lVar3 = *param_2;
      pcVar6 = *(char **)(lVar3 + 0x10);
      if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_140136058;
      local_res10[0] = *pcVar6;
      *(char **)(lVar3 + 0x10) = pcVar6 + 1;
    }
    else {
LAB_140136058:
      local_res10[0] = '\0';
    }
  }
  if (local_res10[0] == *(char *)**(undefined8 **)(*param_1 + 0xf8)) {
    lVar3 = param_2[2];
    param_2[2] = lVar3 + 1U;
    if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
      lVar3 = *param_2;
      pcVar6 = *(char **)(lVar3 + 0x10);
      if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_1401360a4;
      local_res10[0] = *pcVar6;
      *(char **)(lVar3 + 0x10) = pcVar6 + 1;
    }
    else {
LAB_1401360a4:
      local_res10[0] = '\0';
    }
    if ((piVar14 == piVar1) && (local_res10[0] == '0')) {
      bVar7 = true;
      do {
        lVar3 = param_2[2];
        iVar15 = iVar15 + -1;
        param_2[2] = lVar3 + 1U;
        if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar3 + 1U)) {
LAB_14013610d:
          local_res10[0] = '\0';
          break;
        }
        lVar3 = *param_2;
        pcVar6 = *(char **)(lVar3 + 0x10);
        if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_14013610d;
        local_res10[0] = *pcVar6;
        *(char **)(lVar3 + 0x10) = pcVar6 + 1;
      } while (local_res10[0] == '0');
    }
    while( true ) {
      if ((local_res10[0] < '0') || ('9' < local_res10[0])) {
        if ((byte)(local_res10[0] + 0x9fU) < 0x1a) {
          uVar11 = (int)local_res10[0] - 0x57;
        }
        else if ((byte)(local_res10[0] + 0xbfU) < 0x1a) {
          uVar11 = (int)local_res10[0] - 0x37;
        }
        else {
          uVar11 = 0xffffffff;
        }
      }
      else {
        uVar11 = (int)local_res10[0] - 0x30;
      }
      if ((-(uint)(bVar16 != 0) & 6) + 9 < uVar11) break;
      bVar7 = true;
      if (piVar14 != piVar2) {
        *(char *)piVar14 = (char)uVar11;
        piVar14 = (int *)((longlong)piVar14 + 1);
      }
      lVar3 = param_2[2];
      param_2[2] = lVar3 + 1U;
      if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
        lVar3 = *param_2;
        pcVar6 = *(char **)(lVar3 + 0x10);
        if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_140136187;
        local_res10[0] = *pcVar6;
        *(char **)(lVar3 + 0x10) = pcVar6 + 1;
      }
      else {
LAB_140136187:
        local_res10[0] = '\0';
      }
    }
  }
  if (!bVar7) {
    cVar8 = FUN_140139e48(&local_50);
    if ((cVar8 == '\0') || (bVar16 == 0)) {
      return 7;
    }
    return 2;
  }
  lVar3 = param_2[2];
  param_2[2] = lVar3 - 1U;
  if (((param_2[1] == 0) || (lVar3 - 1U <= (ulonglong)param_2[1])) &&
     (1 < (byte)(local_res10[0] + 1U))) {
    plVar5 = (longlong *)*param_2;
    if (plVar5[2] != *plVar5) {
      plVar5[2] = plVar5[2] + -1;
    }
  }
  local_58 = param_2[2];
  param_2[2] = local_58 + 1U;
  if ((param_2[1] == 0) || (local_58 + 1U <= (ulonglong)param_2[1])) {
    lVar3 = *param_2;
    pcVar6 = *(char **)(lVar3 + 0x10);
    if (pcVar6 != *(char **)(lVar3 + 8)) {
      local_res10[0] = *pcVar6;
      *(char **)(lVar3 + 0x10) = pcVar6 + 1;
      if (local_res10[0] == 'E') {
LAB_140136267:
        bVar9 = bVar16 ^ 1;
      }
      else if (local_res10[0] == 'P') {
LAB_140136262:
        bVar9 = bVar16;
      }
      else {
        if (local_res10[0] == 'e') goto LAB_140136267;
        bVar9 = 0;
        if (local_res10[0] == 'p') goto LAB_140136262;
      }
      iVar10 = 0;
      if (bVar9 == 0) goto LAB_140136487;
      lVar3 = param_2[2];
      param_2[2] = lVar3 + 1U;
      if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
        lVar3 = *param_2;
        pcVar6 = *(char **)(lVar3 + 0x10);
        if (pcVar6 != *(char **)(lVar3 + 8)) {
          cVar8 = *pcVar6;
          *(char **)(lVar3 + 0x10) = pcVar6 + 1;
          if ((cVar8 == '+') || (local_res10[0] = cVar8, cVar8 == '-')) {
            lVar3 = param_2[2];
            param_2[2] = lVar3 + 1U;
            if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
              lVar3 = *param_2;
              pcVar6 = *(char **)(lVar3 + 0x10);
              if (pcVar6 != *(char **)(lVar3 + 8)) {
                local_res10[0] = *pcVar6;
                *(char **)(lVar3 + 0x10) = pcVar6 + 1;
                goto LAB_1401362f7;
              }
            }
            local_res10[0] = '\0';
          }
LAB_1401362f7:
          bVar7 = false;
          if (local_res10[0] == '0') {
            bVar7 = true;
            do {
              lVar3 = param_2[2];
              param_2[2] = lVar3 + 1U;
              if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar3 + 1U)) goto LAB_140136340;
              lVar3 = *param_2;
              iVar10 = 0;
              pcVar6 = *(char **)(lVar3 + 0x10);
              if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_140136340;
              local_res10[0] = *pcVar6;
              *(char **)(lVar3 + 0x10) = pcVar6 + 1;
            } while (local_res10[0] == '0');
          }
          goto LAB_14013634b;
        }
      }
      cVar8 = '\0';
      bVar7 = false;
LAB_140136340:
      iVar10 = 0;
      local_res10[0] = '\0';
LAB_14013634b:
      while( true ) {
        if ((local_res10[0] < '0') || ('9' < local_res10[0])) {
          if ((byte)(local_res10[0] + 0x9fU) < 0x1a) {
            uVar11 = (int)local_res10[0] - 0x57;
          }
          else {
            if (0x19 < (byte)(local_res10[0] + 0xbfU)) goto LAB_1401363c4;
            uVar11 = (int)local_res10[0] - 0x37;
          }
        }
        else {
          uVar11 = (int)local_res10[0] - 0x30;
        }
        if (9 < uVar11) goto LAB_1401363c4;
        bVar7 = true;
        iVar10 = uVar11 + iVar10 * 10;
        if (0x1450 < iVar10) break;
        lVar3 = param_2[2];
        param_2[2] = lVar3 + 1U;
        if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
          lVar3 = *param_2;
          pcVar6 = *(char **)(lVar3 + 0x10);
          if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_1401363a0;
          local_res10[0] = *pcVar6;
          *(char **)(lVar3 + 0x10) = pcVar6 + 1;
        }
        else {
LAB_1401363a0:
          local_res10[0] = '\0';
        }
      }
      iVar10 = 0x1451;
LAB_1401363c4:
      if ((byte)(local_res10[0] - 0x30U) < 10) {
        uVar11 = (int)local_res10[0] - 0x30;
      }
      else if ((byte)(local_res10[0] + 0x9fU) < 0x1a) {
        uVar11 = (int)local_res10[0] - 0x57;
      }
      else {
        if (0x19 < (byte)(local_res10[0] + 0xbfU)) goto LAB_14013642b;
        uVar11 = (int)local_res10[0] - 0x37;
      }
      if (9 < uVar11) goto LAB_14013642b;
      lVar3 = param_2[2];
      param_2[2] = lVar3 + 1U;
      if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
        lVar3 = *param_2;
        pcVar6 = *(char **)(lVar3 + 0x10);
        if (pcVar6 == *(char **)(lVar3 + 8)) goto LAB_14013640b;
        local_res10[0] = *pcVar6;
        *(char **)(lVar3 + 0x10) = pcVar6 + 1;
      }
      else {
LAB_14013640b:
        local_res10[0] = '\0';
      }
      goto LAB_1401363c4;
    }
  }
  local_res10[0] = '\0';
  iVar10 = 0;
LAB_140136487:
  lVar3 = param_2[2];
  param_2[2] = lVar3 - 1U;
  if (((param_2[1] == 0) || (lVar3 - 1U <= (ulonglong)param_2[1])) &&
     (1 < (byte)(local_res10[0] + 1U))) {
    param_2 = (longlong *)*param_2;
    if (param_2[2] != *param_2) {
      param_2[2] = param_2[2] + -1;
    }
  }
  if (piVar14 != piVar1) {
    do {
      piVar2 = (int *)((longlong)piVar14 + -1);
      if (*(char *)piVar2 != '\0') break;
      piVar14 = piVar2;
    } while (piVar2 != piVar1);
    if (piVar14 != piVar1) {
      if (0x1450 < iVar10) {
        return 9;
      }
      if (-0x1451 < iVar10) {
        iVar10 = iVar10 + ((-(uint)(bVar16 != 0) & 3) + 1) * iVar15;
        if (0x1450 < iVar10) {
          return 9;
        }
        if (-0x1451 < iVar10) {
          *param_3 = iVar10;
          param_3[1] = (int)piVar14 - (int)piVar1;
          return (ulonglong)bVar16;
        }
      }
      return 8;
    }
  }
  return 2;
LAB_14013642b:
  if (cVar8 == '-') {
    iVar10 = -iVar10;
  }
  if (!bVar7) {
    cVar8 = FUN_140139e48(&local_50);
    if (cVar8 == '\0') {
      return 7;
    }
    lVar3 = param_2[2];
    param_2[2] = lVar3 + 1U;
    if ((param_2[1] == 0) || (lVar3 + 1U <= (ulonglong)param_2[1])) {
      lVar3 = *param_2;
      pcVar6 = *(char **)(lVar3 + 0x10);
      if (pcVar6 != *(char **)(lVar3 + 8)) {
        local_res10[0] = *pcVar6;
        *(char **)(lVar3 + 0x10) = pcVar6 + 1;
        goto LAB_140136487;
      }
    }
    local_res10[0] = '\0';
  }
  goto LAB_140136487;
}



/* 14013655c  FUN_14013655c  size=4209 */

/* [analysis] engine; 4209 bytes, 1206 instrs, 331 branches; callers: 2, callees: 6 */

ulonglong FUN_14013655c(longlong *param_1,longlong *param_2,int *param_3)

{
  int *piVar1;
  longlong lVar2;
  wint_t *pwVar3;
  longlong lVar4;
  short *psVar5;
  longlong *plVar6;
  ushort *puVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  short sVar16;
  ushort uVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  byte local_res10;
  ushort local_res20 [4];
  int local_78;
  longlong local_70;
  longlong *local_68;
  ushort *local_60;
  longlong *local_58;
  
  lVar2 = *param_2;
  local_78 = 0;
  if ((lVar2 == 0) || (param_2[3] == 0)) {
    puVar14 = (undefined4 *)FUN_140140488();
    *puVar14 = 0x16;
    FUN_14012fb04();
    return 7;
  }
  local_70 = param_2[2];
  param_2[2] = local_70 + 1U;
  if ((param_2[1] == 0) || (local_70 + 1U <= (ulonglong)param_2[1])) {
    pwVar3 = *(wint_t **)(lVar2 + 0x10);
    if (pwVar3 != *(wint_t **)(lVar2 + 8)) {
      local_res20[0] = *pwVar3;
      *(wint_t **)(lVar2 + 0x10) = pwVar3 + 1;
      if (local_res20[0] != 0xffff) goto LAB_1401365ed;
    }
    local_res20[0] = 0;
  }
  else {
    local_res20[0] = 0;
  }
LAB_1401365ed:
  local_60 = local_res20;
  local_58 = &local_70;
  local_68 = param_2;
LAB_140136646:
  while (iVar11 = iswctype(local_res20[0],8), iVar11 != 0) {
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      pwVar3 = *(wint_t **)(lVar2 + 0x10);
      if (pwVar3 != *(wint_t **)(lVar2 + 8)) goto code_r0x000140136633;
      goto LAB_140136643;
    }
    local_res20[0] = 0;
  }
  uVar13 = (uint)local_res20[0];
  piVar23 = param_3 + 0xc2;
  *(bool *)piVar23 = local_res20[0] == 0x2d;
  if ((local_res20[0] - 0x2b & 0xfffd) == 0) {
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 != *(ushort **)(lVar2 + 8)) {
        uVar17 = *puVar7;
        uVar13 = (uint)uVar17;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        if (uVar17 != 0xffff) goto LAB_1401366b6;
      }
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
    }
LAB_1401366b6:
    local_res20[0] = (ushort)uVar13;
  }
  if ((uVar13 - 0x49 & 0xffdf) == 0) {
    uVar15 = FUN_140137780(local_res20,param_2,local_70);
    return uVar15;
  }
  if ((uVar13 - 0x4e & 0xffdf) == 0) {
    uVar15 = FUN_140137bf4(local_res20,param_2,local_70);
    return uVar15;
  }
  local_res10 = 0;
  bVar8 = 0;
  if ((short)uVar13 != 0x30) goto LAB_1401367d4;
  lVar2 = param_2[2];
  uVar15 = lVar2 + 1;
  param_2[2] = uVar15;
  if ((param_2[1] == 0) || (uVar15 <= (ulonglong)param_2[1])) {
    lVar4 = *param_2;
    psVar5 = *(short **)(lVar4 + 0x10);
    if (psVar5 != *(short **)(lVar4 + 8)) {
      sVar16 = *psVar5;
      *(short **)(lVar4 + 0x10) = psVar5 + 1;
      if (sVar16 != -1) {
        if ((sVar16 - 0x58U & 0xffdf) != 0) {
          uVar13 = (uint)local_res20[0];
          goto LAB_140136797;
        }
        lVar4 = param_2[2];
        bVar8 = 1;
        local_res10 = 1;
        param_2[2] = lVar4 + 1U;
        if ((param_2[1] == 0) || (lVar4 + 1U <= (ulonglong)param_2[1])) {
          lVar4 = *param_2;
          puVar7 = *(ushort **)(lVar4 + 0x10);
          if (puVar7 != *(ushort **)(lVar4 + 8)) {
            uVar17 = *puVar7;
            uVar13 = (uint)uVar17;
            *(ushort **)(lVar4 + 0x10) = puVar7 + 1;
            if (uVar17 != 0xffff) goto LAB_140136780;
          }
          uVar13 = 0;
        }
        else {
          uVar13 = 0;
        }
LAB_140136780:
        local_res20[0] = (ushort)uVar13;
        local_70 = lVar2;
        goto LAB_1401367d4;
      }
      uVar13 = (uint)local_res20[0];
    }
    sVar16 = 0;
  }
  else {
    sVar16 = 0;
  }
LAB_140136797:
  lVar2 = param_2[2];
  param_2[2] = lVar2 - 1U;
  if (((param_2[1] == 0) || (lVar2 - 1U <= (ulonglong)param_2[1])) &&
     ((ushort)(sVar16 - 1U) < 0xfffe)) {
    plVar6 = (longlong *)*param_2;
    if (plVar6[2] != *plVar6) {
      plVar6[2] = plVar6[2] + -2;
      uVar13 = (uint)local_res20[0];
    }
  }
LAB_1401367d4:
  piVar21 = param_3 + 2;
  bVar9 = false;
  if ((short)uVar13 == 0x30) {
    bVar9 = true;
    do {
      lVar2 = param_2[2];
      param_2[2] = lVar2 + 1U;
      if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar2 + 1U)) {
LAB_140136849:
        uVar13 = 0;
        local_res20[0] = 0;
        break;
      }
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 == *(ushort **)(lVar2 + 8)) goto LAB_140136849;
      local_res20[0] = *puVar7;
      *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
      if (local_res20[0] == 0xffff) goto LAB_140136849;
      uVar13 = (uint)local_res20[0];
    } while (local_res20[0] == 0x30);
  }
  uVar22 = (-(uint)bVar8 & 6) + 9;
  do {
    iVar11 = 0x30;
    uVar17 = (ushort)uVar13;
    if (uVar17 < 0x30) goto LAB_140136a3e;
    if (uVar17 < 0x3a) {
LAB_140136896:
      uVar12 = uVar13 - iVar11;
LAB_140136a39:
      if (uVar12 == 0xffffffff) goto LAB_140136a3e;
    }
    else {
      if (uVar17 < 0xff10) {
        if (0x65f < uVar17) {
          if (uVar17 < 0x66a) {
            uVar12 = uVar13 - 0x660;
            goto LAB_140136a39;
          }
          if (0x6ef < uVar17) {
            if (uVar17 < 0x6fa) {
              uVar12 = uVar13 - 0x6f0;
              goto LAB_140136a39;
            }
            iVar11 = 0x966;
            if ((0x965 < uVar17) &&
               ((uVar17 < 0x970 ||
                ((iVar11 = 0x9e6, 0x9e5 < uVar17 &&
                 ((uVar17 < 0x9f0 ||
                  ((iVar11 = 0xa66, 0xa65 < uVar17 &&
                   ((uVar17 < 0xa70 ||
                    ((iVar11 = 0xae6, 0xae5 < uVar17 &&
                     ((uVar17 < 0xaf0 ||
                      ((iVar11 = 0xb66, 0xb65 < uVar17 &&
                       ((uVar17 < 0xb70 ||
                        ((iVar11 = 0xc66, 0xc65 < uVar17 &&
                         ((uVar17 < 0xc70 ||
                          ((iVar11 = 0xce6, 0xce5 < uVar17 &&
                           ((uVar17 < 0xcf0 ||
                            ((iVar11 = 0xd66, 0xd65 < uVar17 &&
                             ((uVar17 < 0xd70 ||
                              ((iVar11 = 0xe50, 0xe4f < uVar17 &&
                               ((uVar17 < 0xe5a ||
                                ((iVar11 = 0xed0, 0xecf < uVar17 &&
                                 ((uVar17 < 0xeda ||
                                  ((iVar11 = 0xf20, 0xf1f < uVar17 &&
                                   ((uVar17 < 0xf2a ||
                                    ((iVar11 = 0x1040, 0x103f < uVar17 &&
                                     ((uVar17 < 0x104a ||
                                      ((iVar11 = 0x17e0, 0x17df < uVar17 &&
                                       ((uVar17 < 0x17ea ||
                                        (iVar11 = 0x1810, (ushort)(uVar17 + 0xe7f0) < 10))))))))))))
                                  )))))))))))))))))))))))))))))))))))))))) goto LAB_140136896;
          }
        }
      }
      else if (uVar17 < 0xff1a) {
        uVar12 = uVar13 - 0xff10;
        goto LAB_140136a39;
      }
LAB_140136a3e:
      if ((uVar13 - 0x41 < 0x1a) || (uVar13 - 0x61 < 0x1a)) {
        uVar12 = uVar13;
        if (uVar13 - 0x61 < 0x1a) {
          uVar12 = uVar13 - 0x20;
        }
        uVar12 = uVar12 - 0x37;
      }
      else {
        uVar12 = 0xffffffff;
      }
    }
    if (uVar22 < uVar12) goto LAB_140136ac2;
    bVar9 = true;
    if (piVar21 != piVar23) {
      *(char *)piVar21 = (char)uVar12;
      piVar21 = (int *)((longlong)piVar21 + 1);
    }
    lVar2 = param_2[2];
    local_78 = local_78 + 1;
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 != *(ushort **)(lVar2 + 8)) {
        uVar17 = *puVar7;
        uVar13 = (uint)uVar17;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        if (uVar17 != 0xffff) goto LAB_140136ab4;
      }
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
    }
LAB_140136ab4:
    local_res20[0] = (ushort)uVar13;
  } while( true );
code_r0x000140136633:
  local_res20[0] = *pwVar3;
  *(wint_t **)(lVar2 + 0x10) = pwVar3 + 1;
  if (local_res20[0] == 0xffff) {
LAB_140136643:
    local_res20[0] = 0;
  }
  goto LAB_140136646;
LAB_140136ac2:
  if (uVar13 == (int)*(char *)**(undefined8 **)(*param_1 + 0xf8)) {
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 != *(ushort **)(lVar2 + 8)) {
        local_res20[0] = *puVar7;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        if (local_res20[0] != 0xffff) goto LAB_140136b34;
      }
      local_res20[0] = 0;
    }
    else {
      local_res20[0] = 0;
    }
LAB_140136b34:
    uVar13 = (uint)local_res20[0];
    if ((piVar21 == param_3 + 2) && (local_res20[0] == 0x30)) {
      bVar9 = true;
      do {
        local_78 = local_78 + -1;
        lVar2 = param_2[2];
        param_2[2] = lVar2 + 1U;
        if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar2 + 1U)) {
LAB_140136bbb:
          uVar13 = 0;
          local_res20[0] = 0;
          break;
        }
        lVar2 = *param_2;
        puVar7 = *(ushort **)(lVar2 + 0x10);
        if (puVar7 == *(ushort **)(lVar2 + 8)) goto LAB_140136bbb;
        local_res20[0] = *puVar7;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        if (local_res20[0] == 0xffff) goto LAB_140136bbb;
        uVar13 = (uint)local_res20[0];
      } while (local_res20[0] == 0x30);
    }
    do {
      uVar17 = (ushort)uVar13;
      if (local_res20[0] < 0x30) goto LAB_140136d8b;
      if (local_res20[0] < 0x3a) {
        uVar12 = uVar13 - 0x30;
LAB_140136d86:
        if (uVar12 == 0xffffffff) goto LAB_140136d8b;
      }
      else {
        if (uVar17 < 0xff10) {
          iVar11 = 0x660;
          if ((0x65f < uVar17) &&
             ((uVar17 < 0x66a ||
              ((iVar11 = 0x6f0, 0x6ef < uVar17 &&
               ((uVar17 < 0x6fa ||
                ((iVar11 = 0x966, 0x965 < uVar17 &&
                 ((uVar17 < 0x970 ||
                  ((iVar11 = 0x9e6, 0x9e5 < uVar17 &&
                   ((uVar17 < 0x9f0 ||
                    ((iVar11 = 0xa66, 0xa65 < uVar17 &&
                     ((uVar17 < 0xa70 ||
                      ((iVar11 = 0xae6, 0xae5 < uVar17 &&
                       ((uVar17 < 0xaf0 ||
                        ((iVar11 = 0xb66, 0xb65 < uVar17 &&
                         ((uVar17 < 0xb70 ||
                          ((iVar11 = 0xc66, 0xc65 < uVar17 &&
                           ((uVar17 < 0xc70 ||
                            ((iVar11 = 0xce6, 0xce5 < uVar17 &&
                             ((uVar17 < 0xcf0 ||
                              ((iVar11 = 0xd66, 0xd65 < uVar17 &&
                               ((uVar17 < 0xd70 ||
                                ((iVar11 = 0xe50, 0xe4f < uVar17 &&
                                 ((uVar17 < 0xe5a ||
                                  ((iVar11 = 0xed0, 0xecf < uVar17 &&
                                   ((uVar17 < 0xeda ||
                                    ((iVar11 = 0xf20, 0xf1f < uVar17 &&
                                     ((uVar17 < 0xf2a ||
                                      ((iVar11 = 0x1040, 0x103f < uVar17 &&
                                       ((uVar17 < 0x104a ||
                                        ((iVar11 = 0x17e0, 0x17df < uVar17 &&
                                         ((uVar17 < 0x17ea ||
                                          (iVar11 = 0x1810, (ushort)(uVar17 + 0xe7f0) < 10))))))))))
                                     )))))))))))))))))))))))))))))))))))))))))))))))))) {
            uVar12 = uVar13 - iVar11;
            goto LAB_140136d86;
          }
        }
        else if (uVar17 < 0xff1a) {
          uVar12 = uVar13 - 0xff10;
          goto LAB_140136d86;
        }
LAB_140136d8b:
        if ((uVar13 - 0x41 < 0x1a) || (uVar13 - 0x61 < 0x1a)) {
          uVar12 = uVar13;
          if (uVar13 - 0x61 < 0x1a) {
            uVar12 = uVar13 - 0x20;
          }
          uVar12 = uVar12 - 0x37;
        }
        else {
          uVar12 = 0xffffffff;
        }
      }
      if (uVar22 < uVar12) break;
      bVar9 = true;
      if (piVar21 != piVar23) {
        *(char *)piVar21 = (char)uVar12;
        piVar21 = (int *)((longlong)piVar21 + 1);
      }
      lVar2 = param_2[2];
      param_2[2] = lVar2 + 1U;
      if ((param_2[1] == 0) || (lVar2 + 1U <= (ulonglong)param_2[1])) {
        lVar2 = *param_2;
        puVar7 = *(ushort **)(lVar2 + 0x10);
        if (puVar7 != *(ushort **)(lVar2 + 8)) {
          local_res20[0] = *puVar7;
          *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
          if (local_res20[0] != 0xffff) goto LAB_140136dff;
        }
        local_res20[0] = 0;
      }
      else {
        local_res20[0] = 0;
      }
LAB_140136dff:
      uVar13 = (uint)local_res20[0];
    } while( true );
  }
  piVar23 = param_3 + 2;
  uVar12 = 0;
  uVar22 = 0;
  if (!bVar9) {
    cVar10 = FUN_140139eac(&local_68);
    if ((cVar10 == '\0') || (local_res10 == 0)) {
      return 7;
    }
    return 2;
  }
  lVar2 = param_2[2];
  param_2[2] = lVar2 - 1U;
  if (((param_2[1] == 0) || (lVar2 - 1U <= (ulonglong)param_2[1])) &&
     ((ushort)((short)uVar13 - 1U) < 0xfffe)) {
    plVar6 = (longlong *)*param_2;
    if (plVar6[2] != *plVar6) {
      plVar6[2] = plVar6[2] + -2;
    }
  }
  local_70 = param_2[2];
  param_2[2] = local_70 + 1U;
  if ((param_2[1] == 0) || (uVar13 = uVar12, local_70 + 1U <= (ulonglong)param_2[1])) {
    lVar2 = *param_2;
    puVar7 = *(ushort **)(lVar2 + 0x10);
    if (puVar7 != *(ushort **)(lVar2 + 8)) {
      uVar17 = *puVar7;
      *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
      uVar13 = (uint)uVar17;
      if (uVar17 != 0xffff) goto LAB_140136ed4;
    }
    uVar13 = uVar12;
  }
LAB_140136ed4:
  uVar17 = (ushort)uVar13;
  if (uVar17 == 0x45) {
LAB_140136ef8:
    uVar13 = (uint)(local_res10 ^ 1);
  }
  else if (uVar17 == 0x50) {
LAB_140136ef3:
    uVar13 = (uint)local_res10;
  }
  else {
    if (uVar17 == 0x65) goto LAB_140136ef8;
    uVar13 = uVar12;
    if (uVar17 == 0x70) goto LAB_140136ef3;
  }
  if ((char)uVar13 == '\0') {
LAB_1401374e7:
    lVar2 = param_2[2];
    param_2[2] = lVar2 - 1U;
    if (((param_2[1] == 0) || (lVar2 - 1U <= (ulonglong)param_2[1])) &&
       ((ushort)(uVar17 - 1) < 0xfffe)) {
      param_2 = (longlong *)*param_2;
      if (param_2[2] != *param_2) {
        param_2[2] = param_2[2] + -2;
      }
    }
    if (piVar21 != piVar23) {
      do {
        piVar1 = (int *)((longlong)piVar21 + -1);
        if (*(char *)piVar1 != '\0') break;
        piVar21 = piVar1;
      } while (piVar1 != piVar23);
      if (piVar21 != piVar23) {
        if (0x1450 < (int)uVar22) {
          return 9;
        }
        if (-0x1451 < (int)uVar22) {
          iVar11 = uVar22 + ((-(uint)(local_res10 != 0) & 3) + 1) * local_78;
          if (0x1450 < iVar11) {
            return 9;
          }
          if (-0x1451 < iVar11) {
            *param_3 = iVar11;
            param_3[1] = (int)piVar21 - (int)piVar23;
            return (ulonglong)local_res10;
          }
        }
        return 8;
      }
    }
    return 2;
  }
  lVar2 = param_2[2];
  param_2[2] = lVar2 + 1U;
  uVar22 = uVar12;
  if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar2 + 1U)) {
LAB_140137037:
    local_res20[0] = 0;
    bVar9 = false;
    uVar13 = uVar12;
    uVar20 = uVar12;
    goto LAB_140137046;
  }
  lVar2 = *param_2;
  puVar7 = *(ushort **)(lVar2 + 0x10);
  if (puVar7 == *(ushort **)(lVar2 + 8)) goto LAB_140137037;
  local_res20[0] = *puVar7;
  uVar13 = (uint)local_res20[0];
  *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
  if (local_res20[0] == 0xffff) goto LAB_140137037;
  uVar20 = (uint)local_res20[0];
  if ((local_res20[0] != 0x2b) && (local_res20[0] != 0x2d)) goto LAB_140136fbd;
  lVar2 = param_2[2];
  param_2[2] = lVar2 + 1U;
  if ((param_2[1] == 0) || (uVar20 = uVar12, lVar2 + 1U <= (ulonglong)param_2[1])) {
    lVar2 = *param_2;
    puVar7 = *(ushort **)(lVar2 + 0x10);
    if (puVar7 != *(ushort **)(lVar2 + 8)) {
      uVar17 = *puVar7;
      *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
      uVar20 = (uint)uVar17;
      if (uVar17 != 0xffff) goto LAB_140136fb6;
    }
    uVar20 = uVar12;
  }
LAB_140136fb6:
  local_res20[0] = (ushort)uVar20;
LAB_140136fbd:
  bVar9 = false;
  uVar17 = local_res20[0];
  if (local_res20[0] != 0x30) goto LAB_14013704e;
  do {
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar2 + 1U)) {
LAB_140137027:
      local_res20[0] = 0;
      uVar20 = uVar12;
      break;
    }
    lVar2 = *param_2;
    puVar7 = *(ushort **)(lVar2 + 0x10);
    if (puVar7 == *(ushort **)(lVar2 + 8)) goto LAB_140137027;
    local_res20[0] = *puVar7;
    uVar20 = (uint)local_res20[0];
    *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
    if (local_res20[0] == 0xffff) goto LAB_140137027;
  } while (local_res20[0] == 0x30);
  do {
    bVar9 = true;
LAB_140137046:
    uVar17 = (ushort)uVar20;
LAB_14013704e:
    uVar18 = (ushort)uVar20;
    if (uVar17 < 0x30) {
LAB_1401371ed:
      if ((0x19 < uVar20 - 0x41) && (0x19 < uVar20 - 0x61)) goto LAB_140137274;
      uVar19 = uVar20;
      if (uVar20 - 0x61 < 0x1a) {
        uVar19 = uVar20 - 0x20;
      }
      uVar19 = uVar19 - 0x37;
    }
    else {
      if (0x39 < uVar18) {
        iVar11 = 0xff10;
        if (uVar18 < 0xff10) {
          iVar11 = 0x660;
          if (0x65f < uVar18) {
            if (0x669 < uVar18) {
              iVar11 = 0x6f0;
              if (uVar18 < 0x6f0) goto LAB_1401371ed;
              if (0x6f9 < uVar18) {
                iVar11 = 0x966;
                if (uVar18 < 0x966) goto LAB_1401371ed;
                if (0x96f < uVar18) {
                  iVar11 = 0x9e6;
                  if (uVar18 < 0x9e6) goto LAB_1401371ed;
                  if (0x9ef < uVar18) {
                    iVar11 = 0xa66;
                    if (uVar18 < 0xa66) goto LAB_1401371ed;
                    if (0xa6f < uVar18) {
                      iVar11 = 0xae6;
                      if (uVar18 < 0xae6) goto LAB_1401371ed;
                      if (0xaef < uVar18) {
                        iVar11 = 0xb66;
                        if (uVar18 < 0xb66) goto LAB_1401371ed;
                        if (0xb6f < uVar18) {
                          iVar11 = 0xc66;
                          if (uVar18 < 0xc66) goto LAB_1401371ed;
                          if (0xc6f < uVar18) {
                            iVar11 = 0xce6;
                            if (uVar18 < 0xce6) goto LAB_1401371ed;
                            if (0xcef < uVar18) {
                              iVar11 = 0xd66;
                              if (uVar18 < 0xd66) goto LAB_1401371ed;
                              if (0xd6f < uVar18) {
                                iVar11 = 0xe50;
                                if (uVar18 < 0xe50) goto LAB_1401371ed;
                                if (0xe59 < uVar18) {
                                  iVar11 = 0xed0;
                                  if (uVar18 < 0xed0) goto LAB_1401371ed;
                                  if (0xed9 < uVar18) {
                                    iVar11 = 0xf20;
                                    if (uVar18 < 0xf20) goto LAB_1401371ed;
                                    if (0xf29 < uVar18) {
                                      iVar11 = 0x1040;
                                      if (uVar18 < 0x1040) goto LAB_1401371ed;
                                      if (0x1049 < uVar18) {
                                        iVar11 = 0x17e0;
                                        if (uVar18 < 0x17e0) goto LAB_1401371ed;
                                        if (0x17e9 < uVar18) {
                                          if (9 < (ushort)(uVar18 + 0xe7f0)) goto LAB_1401371ed;
                                          iVar11 = 0x1810;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_1401371e3:
            uVar19 = uVar20 - iVar11;
            goto LAB_1401371e8;
          }
        }
        else if (uVar18 < 0xff1a) goto LAB_1401371e3;
        goto LAB_1401371ed;
      }
      uVar19 = uVar20 - 0x30;
LAB_1401371e8:
      if (uVar19 == 0xffffffff) goto LAB_1401371ed;
    }
    if (9 < uVar19) goto LAB_140137274;
    bVar9 = true;
    uVar22 = uVar19 + uVar22 * 10;
    if (0x1450 < (int)uVar22) break;
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (uVar20 = uVar12, lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 != *(ushort **)(lVar2 + 8)) {
        uVar17 = *puVar7;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        uVar20 = (uint)uVar17;
        if (uVar17 != 0xffff) goto LAB_140137263;
      }
      uVar20 = uVar12;
    }
LAB_140137263:
    local_res20[0] = (ushort)uVar20;
  } while( true );
  uVar22 = 0x1451;
LAB_140137274:
  do {
    iVar11 = 0x30;
    uVar17 = (ushort)uVar20;
    if (uVar17 < 0x30) goto LAB_14013740b;
    if (uVar17 < 0x3a) {
LAB_140137401:
      uVar19 = uVar20 - iVar11;
      if (uVar19 == 0xffffffff) goto LAB_14013740b;
    }
    else {
      iVar11 = 0xff10;
      if (uVar17 < 0xff10) {
        iVar11 = 0x660;
        if ((0x65f < uVar17) &&
           ((uVar17 < 0x66a ||
            ((iVar11 = 0x6f0, 0x6ef < uVar17 &&
             ((uVar17 < 0x6fa ||
              ((iVar11 = 0x966, 0x965 < uVar17 &&
               ((uVar17 < 0x970 ||
                ((iVar11 = 0x9e6, 0x9e5 < uVar17 &&
                 ((uVar17 < 0x9f0 ||
                  ((iVar11 = 0xa66, 0xa65 < uVar17 &&
                   ((uVar17 < 0xa70 ||
                    ((iVar11 = 0xae6, 0xae5 < uVar17 &&
                     ((uVar17 < 0xaf0 ||
                      ((iVar11 = 0xb66, 0xb65 < uVar17 &&
                       ((uVar17 < 0xb70 ||
                        ((iVar11 = 0xc66, 0xc65 < uVar17 &&
                         ((uVar17 < 0xc70 ||
                          ((iVar11 = 0xce6, 0xce5 < uVar17 &&
                           ((uVar17 < 0xcf0 ||
                            ((iVar11 = 0xd66, 0xd65 < uVar17 &&
                             ((uVar17 < 0xd70 ||
                              ((iVar11 = 0xe50, 0xe4f < uVar17 &&
                               ((uVar17 < 0xe5a ||
                                ((iVar11 = 0xed0, 0xecf < uVar17 &&
                                 ((uVar17 < 0xeda ||
                                  ((iVar11 = 0xf20, 0xf1f < uVar17 &&
                                   ((uVar17 < 0xf2a ||
                                    ((iVar11 = 0x1040, 0x103f < uVar17 &&
                                     ((uVar17 < 0x104a ||
                                      ((iVar11 = 0x17e0, 0x17df < uVar17 &&
                                       ((uVar17 < 0x17ea ||
                                        (iVar11 = 0x1810, (ushort)(uVar17 + 0xe7f0) < 10))))))))))))
                                  ))))))))))))))))))))))))))))))))))))))))))))))))
        goto LAB_140137401;
      }
      else if (uVar17 < 0xff1a) goto LAB_140137401;
LAB_14013740b:
      if ((0x19 < uVar20 - 0x41) && (0x19 < uVar20 - 0x61)) break;
      if (uVar20 - 0x61 < 0x1a) {
        uVar20 = uVar20 - 0x20;
      }
      uVar19 = uVar20 - 0x37;
    }
    if (9 < uVar19) break;
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (uVar20 = uVar12, lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 != *(ushort **)(lVar2 + 8)) {
        uVar17 = *puVar7;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        uVar20 = (uint)uVar17;
        if (uVar17 != 0xffff) goto LAB_140137470;
      }
      uVar20 = uVar12;
    }
LAB_140137470:
    local_res20[0] = (ushort)uVar20;
  } while( true );
  if ((short)uVar13 == 0x2d) {
    uVar22 = -uVar22;
  }
  if (!bVar9) {
    cVar10 = FUN_140139eac(&local_68);
    if (cVar10 == '\0') {
      return 7;
    }
    lVar2 = param_2[2];
    param_2[2] = lVar2 + 1U;
    if ((param_2[1] == 0) || (lVar2 + 1U <= (ulonglong)param_2[1])) {
      lVar2 = *param_2;
      puVar7 = *(ushort **)(lVar2 + 0x10);
      if (puVar7 != *(ushort **)(lVar2 + 8)) {
        uVar17 = *puVar7;
        *(ushort **)(lVar2 + 0x10) = puVar7 + 1;
        if (uVar17 != 0xffff) goto LAB_1401374e7;
      }
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
    }
  }
  goto LAB_1401374e7;
}



/* 1401375d0  FUN_1401375d0  size=430 */

/* [analysis] engine; 430 bytes, 126 instrs, 28 branches; text: "INITY" "inity"; callers: 1,
   callees: 1 */

int FUN_1401375d0(char *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  longlong lVar6;
  longlong local_res18 [2];
  longlong *local_28;
  char *local_20;
  longlong *local_18;
  
  local_18 = local_res18;
  lVar6 = 0;
  do {
    local_28 = param_2;
    local_20 = param_1;
    if ((*param_1 != (&DAT_1406680f4)[lVar6]) && (*param_1 != (&DAT_1406680f8)[lVar6])) {
      local_res18[0] = param_3;
      FUN_140139e48(&local_28);
      return 7;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar3 = *(char **)(lVar1 + 0x10);
      if (pcVar3 == *(char **)(lVar1 + 8)) goto LAB_14013762e;
      cVar5 = *pcVar3;
      *(char **)(lVar1 + 0x10) = pcVar3 + 1;
    }
    else {
LAB_14013762e:
      cVar5 = '\0';
    }
    lVar6 = lVar6 + 1;
    *param_1 = cVar5;
  } while (lVar6 != 3);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U))) {
    plVar2 = (longlong *)*param_2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -1;
    }
  }
  local_res18[0] = param_2[2];
  param_2[2] = local_res18[0] + 1U;
  if ((param_2[1] == 0) || (local_res18[0] + 1U <= (ulonglong)param_2[1])) {
    lVar6 = *param_2;
    pcVar3 = *(char **)(lVar6 + 0x10);
    if (pcVar3 != *(char **)(lVar6 + 8)) {
      cVar5 = *pcVar3;
      *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      goto LAB_1401376d1;
    }
  }
  cVar5 = '\0';
LAB_1401376d1:
  *param_1 = cVar5;
  lVar6 = 0;
  do {
    if ((cVar5 != "INITY"[lVar6]) && (cVar5 != "inity"[lVar6])) {
      bVar4 = FUN_140139e48(&local_28);
      return (bVar4 ^ 1) * 4 + 3;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar3 = *(char **)(lVar1 + 0x10);
      if (pcVar3 == *(char **)(lVar1 + 8)) goto LAB_140137702;
      cVar5 = *pcVar3;
      *(char **)(lVar1 + 0x10) = pcVar3 + 1;
    }
    else {
LAB_140137702:
      cVar5 = '\0';
    }
    lVar6 = lVar6 + 1;
    *param_1 = cVar5;
    if (lVar6 == 5) {
      lVar6 = param_2[2];
      param_2[2] = lVar6 - 1U;
      if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U)))
      {
        param_2 = (longlong *)*param_2;
        if (param_2[2] != *param_2) {
          param_2[2] = param_2[2] + -1;
        }
      }
      return 3;
    }
  } while( true );
}



/* 140137780  FUN_140137780  size=527 */

/* [analysis] engine; 527 bytes, 145 instrs, 31 branches; text: "INITY" "inity"; callers: 1,
   callees: 1 */

int FUN_140137780(short *param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_res18;
  longlong *local_28;
  short *local_20;
  longlong *local_18;
  
  local_18 = &local_res18;
  lVar8 = 0;
  do {
    lVar7 = lVar8;
    local_28 = param_2;
    local_20 = param_1;
    if ((*param_1 != *(short *)((longlong)&DAT_1406680b8 + lVar7)) &&
       (*param_1 != *(short *)((longlong)&DAT_1406680c0 + lVar7))) {
      local_res18 = param_3;
      FUN_140139eac(&local_28);
      return 7;
    }
    lVar8 = param_2[2];
    param_2[2] = lVar8 + 1U;
    if ((param_2[1] == 0) || (lVar8 + 1U <= (ulonglong)param_2[1])) {
      lVar8 = *param_2;
      psVar2 = *(short **)(lVar8 + 0x10);
      if (psVar2 != *(short **)(lVar8 + 8)) {
        sVar4 = *psVar2;
        *(short **)(lVar8 + 0x10) = psVar2 + 1;
        if (sVar4 != -1) goto LAB_140137818;
      }
      sVar4 = 0;
    }
    else {
      sVar4 = 0;
    }
LAB_140137818:
    *param_1 = sVar4;
    lVar8 = lVar7 + 2;
  } while (lVar7 + 2 != 6);
  lVar8 = param_2[2];
  uVar6 = (int)lVar7 - 3;
  param_2[2] = lVar8 - 1U;
  sVar5 = (short)uVar6;
  if (((param_2[1] == 0) || (lVar8 - 1U <= (ulonglong)param_2[1])) &&
     ((ushort)(sVar4 - sVar5) < 0xfffe)) {
    plVar1 = (longlong *)*param_2;
    if (plVar1[2] != *plVar1) {
      plVar1[2] = plVar1[2] + -2;
    }
  }
  local_res18 = param_2[2];
  param_2[2] = local_res18 + 1U;
  if ((param_2[1] == 0) || (local_res18 + 1U <= (ulonglong)param_2[1])) {
    lVar8 = *param_2;
    psVar2 = *(short **)(lVar8 + 0x10);
    if (psVar2 != *(short **)(lVar8 + 8)) {
      sVar4 = *psVar2;
      *(short **)(lVar8 + 0x10) = psVar2 + 1;
      if (sVar4 != -1) goto LAB_1401378ba;
    }
    sVar4 = 0;
  }
  else {
    sVar4 = 0;
  }
LAB_1401378ba:
  *param_1 = sVar4;
  lVar8 = 0;
  do {
    if ((sVar4 != *(short *)((longlong)L"INITY" + lVar8)) &&
       (sVar4 != *(short *)((longlong)L"inity" + lVar8))) {
      bVar3 = FUN_140139eac(&local_28);
      return (bVar3 ^ uVar6) * 4 + 3;
    }
    lVar7 = param_2[2];
    param_2[2] = lVar7 + 1U;
    if ((param_2[1] == 0) || (lVar7 + 1U <= (ulonglong)param_2[1])) {
      lVar7 = *param_2;
      psVar2 = *(short **)(lVar7 + 0x10);
      if (psVar2 != *(short **)(lVar7 + 8)) {
        sVar4 = *psVar2;
        *(short **)(lVar7 + 0x10) = psVar2 + 1;
        if (sVar4 != -1) goto LAB_140137918;
      }
      sVar4 = 0;
    }
    else {
      sVar4 = 0;
    }
LAB_140137918:
    lVar8 = lVar8 + 2;
    *param_1 = sVar4;
    if (lVar8 == 10) {
      lVar8 = param_2[2];
      param_2[2] = lVar8 - 1U;
      if (((param_2[1] == 0) || (lVar8 - 1U <= (ulonglong)param_2[1])) &&
         ((ushort)(sVar4 - sVar5) < 0xfffe)) {
        param_2 = (longlong *)*param_2;
        if (param_2[2] != *param_2) {
          param_2[2] = param_2[2] + -2;
        }
      }
      return 3;
    }
  } while( true );
}



/* 140137990  FUN_140137990  size=610 */

/* [analysis] engine; 610 bytes, 187 instrs, 44 branches; callers: 1, callees: 3 */

int FUN_140137990(char *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  longlong lVar6;
  longlong local_res18 [2];
  longlong *local_28;
  char *local_20;
  longlong *local_18;
  
  local_18 = local_res18;
  lVar6 = 0;
  do {
    local_28 = param_2;
    local_20 = param_1;
    if ((*param_1 != (&DAT_14066810c)[lVar6]) && (*param_1 != (&DAT_140668110)[lVar6])) {
      local_res18[0] = param_3;
      FUN_140139e48(&local_28);
      return 7;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar3 = *(char **)(lVar1 + 0x10);
      if (pcVar3 == *(char **)(lVar1 + 8)) goto LAB_1401379f1;
      cVar4 = *pcVar3;
      *(char **)(lVar1 + 0x10) = pcVar3 + 1;
    }
    else {
LAB_1401379f1:
      cVar4 = '\0';
    }
    lVar6 = lVar6 + 1;
    *param_1 = cVar4;
  } while (lVar6 != 3);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))) {
    plVar2 = (longlong *)*param_2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -1;
    }
  }
  local_res18[0] = param_2[2];
  param_2[2] = local_res18[0] + 1U;
  if ((param_2[1] == 0) || (local_res18[0] + 1U <= (ulonglong)param_2[1])) {
    lVar6 = *param_2;
    pcVar3 = *(char **)(lVar6 + 0x10);
    if (pcVar3 != *(char **)(lVar6 + 8)) {
      cVar4 = *pcVar3;
      *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      *param_1 = cVar4;
      if (cVar4 != '(') goto LAB_140137a9b;
      lVar6 = param_2[2];
      param_2[2] = lVar6 + 1U;
      if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
        lVar6 = *param_2;
        pcVar3 = *(char **)(lVar6 + 0x10);
        if (pcVar3 == *(char **)(lVar6 + 8)) goto LAB_140137acc;
        cVar4 = *pcVar3;
        *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      }
      else {
LAB_140137acc:
        cVar4 = '\0';
      }
      *param_1 = cVar4;
      cVar4 = FUN_140137fc4(param_1,param_2);
      if (cVar4 != '\0') {
        lVar6 = param_2[2];
        cVar4 = *param_1;
        param_2[2] = lVar6 - 1U;
        if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))
           ) {
          param_2 = (longlong *)*param_2;
          if (param_2[2] != *param_2) {
            param_2[2] = param_2[2] + -1;
          }
        }
        return 5;
      }
      cVar5 = FUN_140137eb8(param_1,param_2);
      cVar4 = *param_1;
      if (cVar5 != '\0') {
        lVar6 = param_2[2];
        param_2[2] = lVar6 - 1U;
        if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))
           ) {
          param_2 = (longlong *)*param_2;
          if (param_2[2] != *param_2) {
            param_2[2] = param_2[2] + -1;
          }
        }
        return 6;
      }
      while( true ) {
        if (cVar4 == ')') {
          return 4;
        }
        if ((cVar4 == '\0') ||
           ((((9 < (byte)(cVar4 - 0x30U) && (0x19 < (byte)(cVar4 + 0x9fU))) &&
             (0x19 < (byte)(cVar4 + 0xbfU))) && (cVar4 != '_')))) break;
        lVar6 = param_2[2];
        param_2[2] = lVar6 + 1U;
        if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
          lVar6 = *param_2;
          pcVar3 = *(char **)(lVar6 + 0x10);
          if (pcVar3 == *(char **)(lVar6 + 8)) goto LAB_140137bc1;
          cVar4 = *pcVar3;
          *(char **)(lVar6 + 0x10) = pcVar3 + 1;
        }
        else {
LAB_140137bc1:
          cVar4 = '\0';
        }
        *param_1 = cVar4;
      }
      goto LAB_140137a9b;
    }
  }
  *param_1 = '\0';
LAB_140137a9b:
  cVar4 = FUN_140139e48(&local_28);
  return (-(uint)(cVar4 != '\0') & 0xfffffffd) + 7;
}



/* 140137bf4  FUN_140137bf4  size=707 */

/* [analysis] engine; 707 bytes, 208 instrs, 47 branches; callers: 1, callees: 3 */

int FUN_140137bf4(ushort *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  ushort *puVar3;
  char cVar4;
  ushort uVar5;
  longlong lVar6;
  longlong local_res18 [2];
  longlong *local_38;
  ushort *local_30;
  longlong *local_28;
  
  local_28 = local_res18;
  lVar6 = 0;
  do {
    local_38 = param_2;
    local_30 = param_1;
    if ((*param_1 != *(ushort *)((longlong)&DAT_1406680e4 + lVar6)) &&
       (*param_1 != *(ushort *)((longlong)&DAT_1406680ec + lVar6))) {
      local_res18[0] = param_3;
      FUN_140139eac(&local_38);
      return 7;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      puVar3 = *(ushort **)(lVar1 + 0x10);
      if (puVar3 != *(ushort **)(lVar1 + 8)) {
        uVar5 = *puVar3;
        *(ushort **)(lVar1 + 0x10) = puVar3 + 1;
        if (uVar5 != 0xffff) goto LAB_140137c8b;
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
    }
LAB_140137c8b:
    lVar6 = lVar6 + 2;
    *param_1 = uVar5;
  } while (lVar6 != 6);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && ((ushort)(uVar5 - 1) < 0xfffe)
     ) {
    plVar2 = (longlong *)*param_2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -2;
    }
  }
  local_res18[0] = param_2[2];
  param_2[2] = local_res18[0] + 1U;
  if ((param_2[1] == 0) || (local_res18[0] + 1U <= (ulonglong)param_2[1])) {
    lVar6 = *param_2;
    puVar3 = *(ushort **)(lVar6 + 0x10);
    if (puVar3 != *(ushort **)(lVar6 + 8)) {
      uVar5 = *puVar3;
      *(ushort **)(lVar6 + 0x10) = puVar3 + 1;
      if (uVar5 != 0xffff) {
        *param_1 = uVar5;
        if (uVar5 != 0x28) goto LAB_140137e90;
        lVar6 = param_2[2];
        param_2[2] = lVar6 + 1U;
        if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
          lVar6 = *param_2;
          puVar3 = *(ushort **)(lVar6 + 0x10);
          if (puVar3 != *(ushort **)(lVar6 + 8)) {
            uVar5 = *puVar3;
            *(ushort **)(lVar6 + 0x10) = puVar3 + 1;
            if (uVar5 != 0xffff) goto LAB_140137d73;
          }
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
        }
LAB_140137d73:
        *param_1 = uVar5;
        cVar4 = FUN_140138040(param_1,param_2);
        if (cVar4 != '\0') {
          lVar6 = param_2[2];
          uVar5 = *param_1;
          param_2[2] = lVar6 - 1U;
          if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) &&
             ((ushort)(uVar5 - 1) < 0xfffe)) {
            param_2 = (longlong *)*param_2;
            if (param_2[2] != *param_2) {
              param_2[2] = param_2[2] + -2;
            }
          }
          return 5;
        }
        cVar4 = FUN_140137f34(param_1,param_2);
        uVar5 = *param_1;
        if (cVar4 != '\0') {
          lVar6 = param_2[2];
          param_2[2] = lVar6 - 1U;
          if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) &&
             ((ushort)(uVar5 - 1) < 0xfffe)) {
            param_2 = (longlong *)*param_2;
            if (param_2[2] != *param_2) {
              param_2[2] = param_2[2] + -2;
            }
          }
          return 6;
        }
        while( true ) {
          if (uVar5 == 0x29) {
            return 4;
          }
          if ((uVar5 == 0) ||
             ((((9 < uVar5 - 0x30 && (0x19 < uVar5 - 0x61)) && (0x19 < uVar5 - 0x41)) &&
              (uVar5 != 0x5f)))) break;
          lVar6 = param_2[2];
          param_2[2] = lVar6 + 1U;
          if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
            lVar6 = *param_2;
            puVar3 = *(ushort **)(lVar6 + 0x10);
            if (puVar3 != *(ushort **)(lVar6 + 8)) {
              uVar5 = *puVar3;
              *(ushort **)(lVar6 + 0x10) = puVar3 + 1;
              if (uVar5 != 0xffff) goto LAB_140137e7d;
            }
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
          }
LAB_140137e7d:
          *param_1 = uVar5;
        }
        goto LAB_140137e90;
      }
    }
  }
  *param_1 = 0;
LAB_140137e90:
  cVar4 = FUN_140139eac(&local_38);
  return (-(uint)(cVar4 != '\0') & 0xfffffffd) + 7;
}



/* 140137eb8  FUN_140137eb8  size=121 */

/* [analysis] engine; 121 bytes, 35 instrs, 7 branches; callers: 1, callees: 0 */

undefined8 FUN_140137eb8(char *param_1,longlong *param_2)

{
  longlong lVar1;
  char *in_RAX;
  char cVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  lVar4 = 0;
  do {
    cVar2 = *param_1;
    in_RAX = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar2);
    if ((cVar2 != (&DAT_140668158)[lVar4]) && (cVar2 != (&DAT_14066815c)[lVar4]))
    goto LAB_140137f28;
    in_RAX = (char *)(param_2[2] + 1);
    param_2[2] = (longlong)in_RAX;
    if ((param_2[1] == 0) || (in_RAX <= (char *)param_2[1])) {
      lVar1 = *param_2;
      in_RAX = *(char **)(lVar1 + 0x10);
      if (in_RAX == *(char **)(lVar1 + 8)) goto LAB_140137efe;
      cVar2 = *in_RAX;
      in_RAX = in_RAX + 1;
      *(char **)(lVar1 + 0x10) = in_RAX;
    }
    else {
LAB_140137efe:
      cVar2 = '\0';
    }
    lVar4 = lVar4 + 1;
    *param_1 = cVar2;
  } while (lVar4 != 4);
  uVar3 = 1;
LAB_140137f28:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar3);
}



/* 140137f34  FUN_140137f34  size=142 */

/* [analysis] engine; 142 bytes, 39 instrs, 8 branches; callers: 1, callees: 0 */

undefined8 FUN_140137f34(ushort *param_1,longlong *param_2)

{
  longlong lVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  lVar5 = 0;
  do {
    uVar3 = *param_1;
    puVar2 = (ushort *)(ulonglong)uVar3;
    if ((uVar3 != *(ushort *)((longlong)&DAT_140668138 + lVar5)) &&
       (uVar3 != *(ushort *)((longlong)&DAT_140668140 + lVar5))) goto LAB_140137fb9;
    puVar2 = (ushort *)(param_2[2] + 1);
    param_2[2] = (longlong)puVar2;
    if ((param_2[1] == 0) || (puVar2 <= (ushort *)param_2[1])) {
      lVar1 = *param_2;
      puVar2 = *(ushort **)(lVar1 + 0x10);
      if (puVar2 != *(ushort **)(lVar1 + 8)) {
        uVar3 = *puVar2;
        *(ushort **)(lVar1 + 0x10) = puVar2 + 1;
        puVar2 = (ushort *)0xffff;
        if (uVar3 != 0xffff) goto LAB_140137fa8;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
LAB_140137fa8:
    lVar5 = lVar5 + 2;
    *param_1 = uVar3;
  } while (lVar5 != 8);
  uVar4 = 1;
LAB_140137fb9:
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),uVar4);
}



/* 140137fc4  FUN_140137fc4  size=121 */

/* [analysis] engine; 121 bytes, 35 instrs, 7 branches; callers: 1, callees: 0 */

undefined8 FUN_140137fc4(char *param_1,longlong *param_2)

{
  longlong lVar1;
  char *in_RAX;
  char cVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  lVar4 = 0;
  do {
    cVar2 = *param_1;
    in_RAX = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar2);
    if ((cVar2 != (&DAT_140668148)[lVar4]) && (cVar2 != (&DAT_140668150)[lVar4]))
    goto LAB_140138034;
    in_RAX = (char *)(param_2[2] + 1);
    param_2[2] = (longlong)in_RAX;
    if ((param_2[1] == 0) || (in_RAX <= (char *)param_2[1])) {
      lVar1 = *param_2;
      in_RAX = *(char **)(lVar1 + 0x10);
      if (in_RAX == *(char **)(lVar1 + 8)) goto LAB_14013800a;
      cVar2 = *in_RAX;
      in_RAX = in_RAX + 1;
      *(char **)(lVar1 + 0x10) = in_RAX;
    }
    else {
LAB_14013800a:
      cVar2 = '\0';
    }
    lVar4 = lVar4 + 1;
    *param_1 = cVar2;
  } while (lVar4 != 5);
  uVar3 = 1;
LAB_140138034:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar3);
}



/* 140138040  FUN_140138040  size=142 */

/* [analysis] engine; 142 bytes, 39 instrs, 8 branches; text: "NAN)" "nan)"; callers: 1, callees: 0
    */

undefined8 FUN_140138040(ushort *param_1,longlong *param_2)

{
  longlong lVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  lVar5 = 0;
  do {
    uVar3 = *param_1;
    puVar2 = (ushort *)(ulonglong)uVar3;
    if ((uVar3 != *(ushort *)((longlong)&DAT_140668118 + lVar5)) &&
       (uVar3 != *(ushort *)((longlong)&DAT_140668128 + lVar5))) goto LAB_1401380c5;
    puVar2 = (ushort *)(param_2[2] + 1);
    param_2[2] = (longlong)puVar2;
    if ((param_2[1] == 0) || (puVar2 <= (ushort *)param_2[1])) {
      lVar1 = *param_2;
      puVar2 = *(ushort **)(lVar1 + 0x10);
      if (puVar2 != *(ushort **)(lVar1 + 8)) {
        uVar3 = *puVar2;
        *(ushort **)(lVar1 + 0x10) = puVar2 + 1;
        puVar2 = (ushort *)0xffff;
        if (uVar3 != 0xffff) goto LAB_1401380b4;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
LAB_1401380b4:
    lVar5 = lVar5 + 2;
    *param_1 = uVar3;
  } while (lVar5 != 10);
  uVar4 = 1;
LAB_1401380c5:
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),uVar4);
}



/* 1401380d0  FUN_1401380d0  size=357 */

/* [analysis] engine; 357 bytes, 97 instrs, 20 branches; callers: 2, callees: 2 */

SLD_STATUS FUN_1401380d0(int param_1,floating_point_string *param_2,uint *param_3)

{
  SLD_STATUS SVar1;
  uint uVar2;
  uint *local_18;
  undefined1 local_10;
  
  if (param_1 < 6) {
    if (param_1 == 5) {
      uVar2 = (-(uint)(param_2[0x308] != (floating_point_string)0x0) & 0x80000000) + 0x7f800000 |
              *param_3 & 0x7f800000 | 1;
    }
    else {
      local_18 = param_3;
      if (param_1 == 0) {
        local_10 = 0;
        SVar1 = FUN_14013a800(param_2,&local_18);
        return SVar1;
      }
      if (param_1 == 1) {
        local_10 = 0;
        SVar1 = __crt_strtox::convert_hexadecimal_string_to_floating_type_common
                          (param_2,(floating_point_value *)&local_18);
        return SVar1;
      }
      if (param_1 == 2) {
        uVar2 = -(uint)(param_2[0x308] != (floating_point_string)0x0) & 0x80000000;
      }
      else if (param_1 == 3) {
        uVar2 = (-(uint)(param_2[0x308] != (floating_point_string)0x0) & 0x80000000) + 0x7f800000 |
                *param_3 & 0x7f800000;
      }
      else {
        if (param_1 != 4) {
          return 1;
        }
        uVar2 = (-(uint)(param_2[0x308] != (floating_point_string)0x0) & 0x80000000) + 0x7fffffff;
      }
    }
    *param_3 = uVar2;
  }
  else {
    if (param_1 != 6) {
      if (param_1 == 7) {
        *param_3 = 0;
      }
      else {
        if (param_1 == 8) {
          *param_3 = -(uint)(param_2[0x308] != (floating_point_string)0x0) & 0x80000000;
          return 2;
        }
        if (param_1 == 9) {
          *param_3 = (-(uint)(param_2[0x308] != (floating_point_string)0x0) & 0x80000000) +
                     0x7f800000 | *param_3 & 0x7f800000;
          return 3;
        }
      }
      return 1;
    }
    *param_3 = 0xffc00000;
  }
  return 0;
}



/* 140138238  FUN_140138238  size=472 */

/* [analysis] engine; 472 bytes, 108 instrs, 20 branches; callers: 2, callees: 2 */

SLD_STATUS FUN_140138238(int param_1,floating_point_string *param_2,ulonglong *param_3)

{
  SLD_STATUS SVar1;
  ulonglong uVar2;
  ulonglong *local_18;
  undefined1 local_10;
  
  if (param_1 < 6) {
    if (param_1 == 5) {
      uVar2 = (-(ulonglong)(param_2[0x308] != (floating_point_string)0x0) & 0x8000000000000000) +
              0x7ff0000000000000 | *param_3 & 0x7ff0000000000000 | 1;
    }
    else {
      local_18 = param_3;
      if (param_1 == 0) {
        local_10 = 1;
        SVar1 = FUN_14013a800(param_2,&local_18);
        return SVar1;
      }
      if (param_1 == 1) {
        local_10 = 1;
        SVar1 = __crt_strtox::convert_hexadecimal_string_to_floating_type_common
                          (param_2,(floating_point_value *)&local_18);
        return SVar1;
      }
      if (param_1 == 2) {
        uVar2 = -(ulonglong)(param_2[0x308] != (floating_point_string)0x0) & 0x8000000000000000;
      }
      else if (param_1 == 3) {
        uVar2 = (-(ulonglong)(param_2[0x308] != (floating_point_string)0x0) & 0x8000000000000000) +
                0x7ff0000000000000 | *param_3 & 0x7ff0000000000000;
      }
      else {
        if (param_1 != 4) {
          return 1;
        }
        uVar2 = (-(ulonglong)(param_2[0x308] != (floating_point_string)0x0) & 0x8000000000000000) +
                0x7fffffffffffffff;
      }
    }
    *param_3 = uVar2;
  }
  else {
    if (param_1 != 6) {
      if (param_1 == 7) {
        *param_3 = 0;
      }
      else {
        if (param_1 == 8) {
          *param_3 = -(ulonglong)(param_2[0x308] != (floating_point_string)0x0) & 0x8000000000000000
          ;
          return 2;
        }
        if (param_1 == 9) {
          *param_3 = (-(ulonglong)(param_2[0x308] != (floating_point_string)0x0) &
                     0x8000000000000000) + 0x7ff0000000000000 | *param_3 & 0x7ff0000000000000;
          return 3;
        }
      }
      return 1;
    }
    *param_3 = 0xfff8000000000000;
  }
  return 0;
}



/* 140138410  FUN_140138410  size=1076 */

/* [analysis] engine; 1076 bytes, 338 instrs, 81 branches; callers: 1, callees: 6 */

ulonglong FUN_140138410(longlong param_1,longlong *param_2,uint param_3,byte param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte bVar12;
  char cVar13;
  ulonglong uVar14;
  
  lVar1 = *param_2;
  if ((lVar1 == 0) || (param_2[3] == 0)) {
    puVar6 = (undefined4 *)FUN_140140488();
    *puVar6 = 0x16;
    FUN_14012fb04();
LAB_14013848f:
    puVar2 = (undefined1 *)param_2[3];
    if ((puVar2 != (undefined1 *)0x0) && (param_2[2] == 0)) {
      *puVar2 = 0;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_14013848f;
  }
  lVar3 = param_2[2];
  uVar14 = lVar3 + 1;
  param_2[2] = uVar14;
  if (((param_2[1] == 0) || (uVar14 <= (ulonglong)param_2[1])) &&
     (pcVar7 = *(char **)(lVar1 + 0x10), pcVar7 != *(char **)(lVar1 + 8))) {
    cVar4 = *pcVar7;
    *(char **)(lVar1 + 0x10) = pcVar7 + 1;
  }
  else {
    cVar4 = '\0';
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_140134e80();
  }
  while (iVar5 = FUN_14013e648(cVar4,8,param_1 + 0x18), iVar5 != 0) {
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar7 = *(char **)(lVar1 + 0x10);
      if (pcVar7 == *(char **)(lVar1 + 8)) goto LAB_140138506;
      cVar4 = *pcVar7;
      *(char **)(lVar1 + 0x10) = pcVar7 + 1;
    }
    else {
LAB_140138506:
      cVar4 = '\0';
    }
  }
  bVar12 = param_4 | 2;
  if (cVar4 != '-') {
    bVar12 = param_4;
  }
  if ((cVar4 - 0x2bU & 0xfd) == 0) {
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar7 = *(char **)(lVar1 + 0x10);
      if (pcVar7 != *(char **)(lVar1 + 8)) {
        cVar4 = *pcVar7;
        *(char **)(lVar1 + 0x10) = pcVar7 + 1;
        goto LAB_140138583;
      }
    }
    cVar4 = '\0';
  }
LAB_140138583:
  if ((param_3 & 0xffffffef) != 0) goto LAB_14013869a;
  if ((byte)(cVar4 - 0x30U) < 10) {
    iVar5 = cVar4 + -0x30;
LAB_1401385c9:
    if (iVar5 == 0) {
      uVar14 = param_2[1];
      uVar10 = param_2[2] + 1;
      param_2[2] = uVar10;
      if ((uVar14 == 0) || (uVar10 <= uVar14)) {
        lVar1 = *param_2;
        pcVar7 = *(char **)(lVar1 + 0x10);
        if (pcVar7 == *(char **)(lVar1 + 8)) goto LAB_1401385f7;
        cVar13 = *pcVar7;
        *(char **)(lVar1 + 0x10) = pcVar7 + 1;
        uVar10 = param_2[2];
        uVar14 = param_2[1];
        if ((cVar13 != 'x') && (cVar13 != 'X')) goto LAB_14013861a;
        uVar8 = 0x10;
        if (param_3 != 0) {
          uVar8 = param_3;
        }
        param_3 = uVar8;
        param_2[2] = uVar10 + 1;
        if ((uVar14 != 0) && (uVar14 < uVar10 + 1)) {
LAB_140138674:
          cVar4 = '\0';
          goto LAB_14013869a;
        }
        plVar9 = (longlong *)*param_2;
        pcVar7 = (char *)plVar9[2];
        if (pcVar7 == (char *)plVar9[1]) goto LAB_140138674;
        cVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      }
      else {
LAB_1401385f7:
        cVar13 = '\0';
LAB_14013861a:
        uVar8 = 8;
        if (param_3 != 0) {
          uVar8 = param_3;
        }
        param_3 = uVar8;
        param_2[2] = uVar10 - 1;
        if (((uVar14 != 0) && (uVar14 < uVar10 - 1)) || ((byte)(cVar13 + 1U) < 2))
        goto LAB_14013869a;
        plVar9 = (longlong *)*param_2;
        if (plVar9[2] == *plVar9) goto LAB_14013869a;
        pcVar7 = (char *)(plVar9[2] + -1);
      }
      plVar9[2] = (longlong)pcVar7;
      goto LAB_14013869a;
    }
  }
  else {
    if ((byte)(cVar4 + 0x9fU) < 0x1a) {
      iVar5 = cVar4 + -0x57;
      goto LAB_1401385c9;
    }
    if ((byte)(cVar4 + 0xbfU) < 0x1a) {
      iVar5 = cVar4 + -0x37;
      goto LAB_1401385c9;
    }
  }
  uVar8 = 10;
  if (param_3 != 0) {
    uVar8 = param_3;
  }
  param_3 = uVar8;
LAB_14013869a:
  uVar14 = 0;
  do {
    while( true ) {
      if ((byte)(cVar4 - 0x30U) < 10) {
        uVar8 = (int)cVar4 - 0x30;
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar8 = (int)cVar4 - 0x57;
      }
      else if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar8 = (int)cVar4 - 0x37;
      }
      else {
        uVar8 = 0xffffffff;
      }
      if (param_3 <= uVar8) {
        lVar1 = param_2[2];
        param_2[2] = lVar1 - 1U;
        if (((param_2[1] == 0) || (lVar1 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar4 + 1U))
           ) {
          plVar9 = (longlong *)*param_2;
          if (plVar9[2] != *plVar9) {
            plVar9[2] = plVar9[2] + -1;
          }
        }
        if ((bVar12 & 8) == 0) {
          if (lVar3 != param_2[2]) {
            *(undefined1 *)param_2[3] = 0;
          }
          if ((undefined1 *)param_2[3] == (undefined1 *)0x0) {
            return 0;
          }
          if (param_2[2] == 0) {
            *(undefined1 *)param_2[3] = 0;
            return 0;
          }
          return 0;
        }
        cVar4 = FUN_140135ac0(bVar12);
        if (cVar4 == '\0') {
          if ((bVar12 & 2) != 0) {
            uVar14 = -uVar14;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x30) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0x22;
          if ((bVar12 & 1) != 0) {
            puVar2 = (undefined1 *)param_2[3];
            if ((bVar12 & 2) == 0) {
              if ((puVar2 != (undefined1 *)0x0) && (param_2[2] == 0)) {
                *puVar2 = 0;
              }
              return 0x7fffffffffffffff;
            }
            if ((puVar2 != (undefined1 *)0x0) && (param_2[2] == 0)) {
              *puVar2 = 0;
            }
            return 0x8000000000000000;
          }
          uVar14 = 0xffffffffffffffff;
        }
        if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
          *(undefined1 *)param_2[3] = 0;
        }
        return uVar14;
      }
      uVar10 = (longlong)(int)param_3 * uVar14;
      uVar11 = uVar8 + uVar10;
      lVar1 = param_2[2];
      bVar12 = bVar12 | (uVar11 < uVar10 ||
                        0xffffffffffffffffU / (ulonglong)(longlong)(int)param_3 < uVar14) << 2 | 8U;
      param_2[2] = lVar1 + 1U;
      uVar14 = uVar11;
      if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) break;
LAB_140138725:
      cVar4 = '\0';
    }
    lVar1 = *param_2;
    pcVar7 = *(char **)(lVar1 + 0x10);
    if (pcVar7 == *(char **)(lVar1 + 8)) goto LAB_140138725;
    cVar4 = *pcVar7;
    *(char **)(lVar1 + 0x10) = pcVar7 + 1;
  } while( true );
}



/* 140138844  FUN_140138844  size=254 */

/* [analysis] engine; 254 bytes, 69 instrs, 8 branches; callers: 1, callees: 2 */

undefined8 FUN_140138844(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_1 == (undefined4 *)0x0) {
    if (DAT_1408074dc != 0) goto LAB_14013889f;
    local_30 = PTR_PTR_140759d88._0_4_;
    uStack_2c = PTR_PTR_140759d88._4_4_;
    uStack_28 = PTR_DAT_140759d90._0_4_;
    uStack_24 = PTR_DAT_140759d90._4_4_;
  }
  else {
    local_30 = *param_1;
    uStack_2c = param_1[1];
    uStack_28 = param_1[2];
    uStack_24 = param_1[3];
  }
  local_20 = '\x01';
LAB_14013889f:
  local_68 = *param_2;
  local_60 = param_2[1];
  local_58 = param_2[2];
  local_50 = param_2[3];
  param_2[3] = 0;
  *param_2 = 0;
  uVar1 = FUN_140138410(local_48,&local_68);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
    *(undefined1 *)param_2[3] = 0;
  }
  return uVar1;
}



/* 140138944  FUN_140138944  size=2312 */

/* [analysis] engine; 2312 bytes, 595 instrs, 162 branches; callers: 1, callees: 6 */

ulonglong FUN_140138944(longlong param_1,longlong *param_2,uint param_3,byte param_4)

{
  longlong lVar1;
  longlong lVar2;
  wint_t *pwVar3;
  ushort *puVar4;
  short *psVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ushort _C;
  byte bVar15;
  short sVar16;
  ulonglong uVar17;
  
  lVar1 = *param_2;
  if ((lVar1 == 0) || (param_2[3] == 0)) {
    puVar9 = (undefined4 *)FUN_140140488();
    *puVar9 = 0x16;
    FUN_14012fb04();
  }
  else {
    if ((param_3 == 0) || (param_3 - 2 < 0x23)) {
      lVar2 = param_2[2];
      uVar17 = lVar2 + 1;
      param_2[2] = uVar17;
      if ((param_2[1] == 0) || (uVar17 <= (ulonglong)param_2[1])) {
        pwVar3 = *(wint_t **)(lVar1 + 0x10);
        if (pwVar3 != *(wint_t **)(lVar1 + 8)) {
          _C = *pwVar3;
          *(wint_t **)(lVar1 + 0x10) = pwVar3 + 1;
          if (_C != 0xffff) goto LAB_140138a17;
        }
        _C = 0;
      }
      else {
        _C = 0;
      }
LAB_140138a17:
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_140134e80(param_1);
      }
      iVar8 = iswctype(_C,8);
      while (iVar8 != 0) {
        lVar1 = param_2[2];
        param_2[2] = lVar1 + 1U;
        if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
          lVar1 = *param_2;
          pwVar3 = *(wint_t **)(lVar1 + 0x10);
          if (pwVar3 == *(wint_t **)(lVar1 + 8)) goto LAB_140138a71;
          _C = *pwVar3;
          *(wint_t **)(lVar1 + 0x10) = pwVar3 + 1;
          if (_C == 0xffff) goto LAB_140138a71;
        }
        else {
LAB_140138a71:
          _C = 0;
        }
        iVar8 = iswctype(_C,8);
      }
      bVar15 = param_4 | 2;
      if (_C != 0x2d) {
        bVar15 = param_4;
      }
      if ((_C - 0x2b & 0xfffd) == 0) {
        lVar1 = param_2[2];
        param_2[2] = lVar1 + 1U;
        if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
          lVar1 = *param_2;
          puVar4 = *(ushort **)(lVar1 + 0x10);
          if (puVar4 != *(ushort **)(lVar1 + 8)) {
            _C = *puVar4;
            *(ushort **)(lVar1 + 0x10) = puVar4 + 1;
            if (_C != 0xffff) goto LAB_140138ade;
          }
        }
        _C = 0;
      }
LAB_140138ade:
      iVar8 = 0x30;
      uVar11 = param_3;
      if ((param_3 & 0xffffffef) == 0) {
        if (_C < 0x30) goto LAB_140138da9;
        if (_C < 0x3a) {
LAB_140138bef:
          iVar8 = (uint)_C - iVar8;
LAB_140138da4:
          if (iVar8 == -1) goto LAB_140138da9;
LAB_140138dcb:
          if (iVar8 == 0) {
            uVar17 = param_2[1];
            uVar13 = param_2[2] + 1;
            param_2[2] = uVar13;
            if ((uVar17 == 0) || (uVar13 <= uVar17)) {
              lVar1 = *param_2;
              psVar5 = *(short **)(lVar1 + 0x10);
              if (psVar5 != *(short **)(lVar1 + 8)) {
                sVar16 = *psVar5;
                *(short **)(lVar1 + 0x10) = psVar5 + 1;
                uVar13 = param_2[2];
                uVar17 = param_2[1];
                if (sVar16 != -1) {
                  if ((sVar16 == 0x78) || (sVar16 == 0x58)) {
                    uVar11 = 0x10;
                    if (param_3 != 0) {
                      uVar11 = param_3;
                    }
                    param_2[2] = uVar13 + 1;
                    if ((uVar17 == 0) || (uVar13 + 1 <= uVar17)) {
                      lVar1 = *param_2;
                      puVar4 = *(ushort **)(lVar1 + 0x10);
                      if (puVar4 != *(ushort **)(lVar1 + 8)) {
                        _C = *puVar4;
                        *(ushort **)(lVar1 + 0x10) = puVar4 + 1;
                        if (_C != 0xffff) goto LAB_140138ed1;
                      }
                    }
                    _C = 0;
                    goto LAB_140138ed1;
                  }
                  goto LAB_140138e36;
                }
              }
              sVar16 = 0;
            }
            else {
              sVar16 = 0;
            }
LAB_140138e36:
            uVar11 = 8;
            if (param_3 != 0) {
              uVar11 = param_3;
            }
            param_2[2] = uVar13 - 1;
            if (((uVar17 == 0) || (uVar13 - 1 <= uVar17)) && ((ushort)(sVar16 - 1U) < 0xfffe)) {
              plVar6 = (longlong *)*param_2;
              if (plVar6[2] != *plVar6) {
                plVar6[2] = plVar6[2] + -2;
              }
            }
            goto LAB_140138ed1;
          }
        }
        else {
          if (_C < 0xff10) {
            if (0x65f < _C) {
              if (_C < 0x66a) {
                iVar8 = _C - 0x660;
                goto LAB_140138da4;
              }
              if (0x6ef < _C) {
                if (_C < 0x6fa) {
                  iVar8 = _C - 0x6f0;
                  goto LAB_140138da4;
                }
                if (0x965 < _C) {
                  if (_C < 0x970) {
                    iVar8 = _C - 0x966;
                    goto LAB_140138da4;
                  }
                  if (0x9e5 < _C) {
                    if (_C < 0x9f0) {
                      iVar8 = _C - 0x9e6;
                      goto LAB_140138da4;
                    }
                    iVar8 = 0xa66;
                    if ((0xa65 < _C) &&
                       ((_C < 0xa70 ||
                        ((iVar8 = 0xae6, 0xae5 < _C &&
                         ((_C < 0xaf0 ||
                          ((iVar8 = 0xb66, 0xb65 < _C &&
                           ((_C < 0xb70 ||
                            ((iVar8 = 0xc66, 0xc65 < _C &&
                             ((_C < 0xc70 ||
                              ((iVar8 = 0xce6, 0xce5 < _C &&
                               ((_C < 0xcf0 ||
                                ((iVar8 = 0xd66, 0xd65 < _C &&
                                 ((_C < 0xd70 ||
                                  ((iVar8 = 0xe50, 0xe4f < _C &&
                                   ((_C < 0xe5a ||
                                    ((iVar8 = 0xed0, 0xecf < _C &&
                                     ((_C < 0xeda ||
                                      ((iVar8 = 0xf20, 0xf1f < _C &&
                                       ((_C < 0xf2a ||
                                        ((iVar8 = 0x1040, 0x103f < _C &&
                                         ((_C < 0x104a ||
                                          ((iVar8 = 0x17e0, 0x17df < _C &&
                                           ((_C < 0x17ea ||
                                            (iVar8 = 0x1810, (ushort)(_C + 0xe7f0) < 10)))))))))))))
                                      ))))))))))))))))))))))))))))))) goto LAB_140138bef;
                  }
                }
              }
            }
          }
          else if (_C < 0xff1a) {
            iVar8 = _C - 0xff10;
            goto LAB_140138da4;
          }
LAB_140138da9:
          uVar11 = (uint)_C;
          if ((_C - 0x41 < 0x1a) || (_C - 0x61 < 0x1a)) {
            if (_C - 0x61 < 0x1a) {
              uVar11 = _C - 0x20;
            }
            iVar8 = uVar11 - 0x37;
            goto LAB_140138dcb;
          }
        }
        uVar11 = 10;
        if (param_3 != 0) {
          uVar11 = param_3;
        }
      }
LAB_140138ed1:
      uVar17 = 0;
LAB_140138ef2:
      if (_C < 0x30) goto LAB_1401390a3;
      if (_C < 0x3a) {
        uVar12 = _C - 0x30;
LAB_14013909e:
        if (uVar12 == 0xffffffff) goto LAB_1401390a3;
      }
      else {
        if (_C < 0xff10) {
          if (0x65f < _C) {
            if (_C < 0x66a) {
              uVar12 = _C - 0x660;
              goto LAB_14013909e;
            }
            iVar8 = 0x6f0;
            if (0x6ef < _C) {
              if (_C < 0x6fa) {
LAB_140138f4c:
                uVar12 = (uint)_C - iVar8;
                goto LAB_14013909e;
              }
              iVar8 = 0x966;
              if (0x965 < _C) {
                if (_C < 0x970) goto LAB_140138f4c;
                iVar8 = 0x9e6;
                if (0x9e5 < _C) {
                  if (_C < 0x9f0) goto LAB_140138f4c;
                  iVar8 = 0xa66;
                  if (0xa65 < _C) {
                    if (_C < 0xa70) goto LAB_140138f4c;
                    iVar8 = 0xae6;
                    if (0xae5 < _C) {
                      if (_C < 0xaf0) goto LAB_140138f4c;
                      iVar8 = 0xb66;
                      if (0xb65 < _C) {
                        if (_C < 0xb70) goto LAB_140138f4c;
                        iVar8 = 0xc66;
                        if (0xc65 < _C) {
                          if (_C < 0xc70) goto LAB_140138f4c;
                          iVar8 = 0xce6;
                          if (0xce5 < _C) {
                            if (_C < 0xcf0) goto LAB_140138f4c;
                            iVar8 = 0xd66;
                            if (0xd65 < _C) {
                              if (_C < 0xd70) goto LAB_140138f4c;
                              iVar8 = 0xe50;
                              if (0xe4f < _C) {
                                if (_C < 0xe5a) goto LAB_140138f4c;
                                iVar8 = 0xed0;
                                if (0xecf < _C) {
                                  if (_C < 0xeda) goto LAB_140138f4c;
                                  iVar8 = 0xf20;
                                  if (0xf1f < _C) {
                                    if (_C < 0xf2a) goto LAB_140138f4c;
                                    iVar8 = 0x1040;
                                    if (0x103f < _C) {
                                      if (_C < 0x104a) goto LAB_140138f4c;
                                      iVar8 = 0x17e0;
                                      if (0x17df < _C) {
                                        if (_C < 0x17ea) goto LAB_140138f4c;
                                        if ((ushort)(_C + 0xe7f0) < 10) {
                                          uVar12 = _C - 0x1810;
                                          goto LAB_14013909e;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (_C < 0xff1a) {
          uVar12 = _C - 0xff10;
          goto LAB_14013909e;
        }
LAB_1401390a3:
        uVar12 = (uint)_C;
        if ((_C - 0x41 < 0x1a) || (_C - 0x61 < 0x1a)) {
          if (_C - 0x61 < 0x1a) {
            uVar12 = _C - 0x20;
          }
          uVar12 = uVar12 - 0x37;
        }
        else {
          uVar12 = 0xffffffff;
        }
      }
      if (uVar12 < uVar11) {
        uVar13 = (longlong)(int)uVar11 * uVar17;
        uVar14 = uVar12 + uVar13;
        lVar1 = param_2[2];
        bVar15 = bVar15 | (uVar14 < uVar13 ||
                          0xffffffffffffffffU / (ulonglong)(longlong)(int)uVar11 < uVar17) << 2 | 8U
        ;
        param_2[2] = lVar1 + 1U;
        uVar17 = uVar14;
        if ((param_2[1] != 0) && ((ulonglong)param_2[1] < lVar1 + 1U)) goto LAB_14013910c;
        lVar1 = *param_2;
        puVar4 = *(ushort **)(lVar1 + 0x10);
        if (puVar4 == *(ushort **)(lVar1 + 8)) goto LAB_14013910c;
        _C = *puVar4;
        *(ushort **)(lVar1 + 0x10) = puVar4 + 1;
        if (_C == 0xffff) {
LAB_14013910c:
          _C = 0;
        }
        goto LAB_140138ef2;
      }
      lVar1 = param_2[2];
      param_2[2] = lVar1 - 1U;
      if (((param_2[1] == 0) || (lVar1 - 1U <= (ulonglong)param_2[1])) &&
         ((ushort)(_C - 1) < 0xfffe)) {
        plVar6 = (longlong *)*param_2;
        if (plVar6[2] != *plVar6) {
          plVar6[2] = plVar6[2] + -2;
        }
      }
      if ((bVar15 & 8) != 0) {
        cVar7 = FUN_140135ac0(bVar15,uVar17);
        if (cVar7 == '\0') {
          if ((bVar15 & 2) != 0) {
            uVar17 = -uVar17;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x30) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0x22;
          if ((bVar15 & 1) != 0) {
            puVar10 = (undefined1 *)param_2[3];
            if ((bVar15 & 2) == 0) {
              if ((puVar10 != (undefined1 *)0x0) && (param_2[2] == 0)) {
                *puVar10 = 0;
              }
              return 0x7fffffffffffffff;
            }
            if ((puVar10 != (undefined1 *)0x0) && (param_2[2] == 0)) {
              *puVar10 = 0;
            }
            return 0x8000000000000000;
          }
          uVar17 = 0xffffffffffffffff;
        }
        if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
          *(undefined1 *)param_2[3] = 0;
        }
        return uVar17;
      }
      if (lVar2 != param_2[2]) {
        *(undefined1 *)param_2[3] = 0;
      }
      puVar10 = (undefined1 *)param_2[3];
      goto LAB_140139199;
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
  }
  puVar10 = (undefined1 *)param_2[3];
LAB_140139199:
  if ((puVar10 != (undefined1 *)0x0) && (param_2[2] == 0)) {
    *puVar10 = 0;
  }
  return 0;
}



/* 14013924c  FUN_14013924c  size=254 */

/* [analysis] engine; 254 bytes, 69 instrs, 8 branches; callers: 1, callees: 2 */

undefined8 FUN_14013924c(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_1 == (undefined4 *)0x0) {
    if (DAT_1408074dc != 0) goto LAB_1401392a7;
    local_30 = PTR_PTR_140759d88._0_4_;
    uStack_2c = PTR_PTR_140759d88._4_4_;
    uStack_28 = PTR_DAT_140759d90._0_4_;
    uStack_24 = PTR_DAT_140759d90._4_4_;
  }
  else {
    local_30 = *param_1;
    uStack_2c = param_1[1];
    uStack_28 = param_1[2];
    uStack_24 = param_1[3];
  }
  local_20 = '\x01';
LAB_1401392a7:
  local_68 = *param_2;
  local_60 = param_2[1];
  local_58 = param_2[2];
  local_50 = param_2[3];
  param_2[3] = 0;
  *param_2 = 0;
  uVar1 = FUN_140138944(local_48,&local_68);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
    *(undefined1 *)param_2[3] = 0;
  }
  return uVar1;
}



/* 14013934c  FUN_14013934c  size=161 */

/* [analysis] engine; 161 bytes, 47 instrs, 7 branches; callers: 1, callees: 3 */

bool FUN_14013934c(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char local_res8 [8];
  uint local_res10 [2];
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  local_res10[0] = 0;
  local_28 = param_1 + 8;
  local_20 = *(undefined8 *)(param_1 + 0x40);
  local_10 = local_res8;
  local_18 = 0;
  local_res8[0] = '\x01';
  iVar3 = parse_floating_point<>(*(undefined8 *)(param_1 + 0x78),&local_28,local_res10);
  if ((local_res8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(longlong **)(param_1 + 0x80) = plVar1 + 1;
    puVar2 = (uint *)*plVar1;
    bVar5 = puVar2 != (uint *)0x0;
    if (bVar5) {
      *puVar2 = local_res10[0];
    }
    else {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}



/* 1401393f0  FUN_1401393f0  size=155 */

/* [analysis] engine; 155 bytes, 47 instrs, 7 branches; callers: 1, callees: 3 */

bool FUN_1401393f0(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char local_res8 [8];
  uint local_res10 [2];
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  local_res10[0] = 0;
  local_28 = param_1 + 8;
  local_20 = *(undefined8 *)(param_1 + 0x40);
  local_10 = local_res8;
  local_18 = 0;
  local_res8[0] = '\x01';
  iVar3 = parse_floating_point<>(*(undefined8 *)(param_1 + 0x60),&local_28,local_res10);
  if ((local_res8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3c) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x68);
    *(longlong **)(param_1 + 0x68) = plVar1 + 1;
    puVar2 = (uint *)*plVar1;
    bVar5 = puVar2 != (uint *)0x0;
    if (bVar5) {
      *puVar2 = local_res10[0];
    }
    else {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}



/* 14013948c  FUN_14013948c  size=167 */

/* [analysis] engine; 167 bytes, 48 instrs, 7 branches; callers: 1, callees: 3 */

bool FUN_14013948c(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char local_res8 [8];
  undefined8 local_res10;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  local_28 = param_1 + 8;
  local_res8[0] = '\x01';
  local_20 = *(undefined8 *)(param_1 + 0x40);
  local_10 = local_res8;
  local_res10 = 0;
  local_18 = 0;
  iVar3 = parse_floating_point<>(*(undefined8 *)(param_1 + 0x78),&local_28,&local_res10);
  if ((local_res8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(longlong **)(param_1 + 0x80) = plVar1 + 1;
    puVar2 = (undefined8 *)*plVar1;
    bVar5 = puVar2 != (undefined8 *)0x0;
    if (bVar5) {
      *puVar2 = local_res10;
    }
    else {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}



/* 140139534  FUN_140139534  size=161 */

/* [analysis] engine; 161 bytes, 48 instrs, 7 branches; callers: 1, callees: 3 */

bool FUN_140139534(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char local_res8 [8];
  undefined8 local_res10;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  local_28 = param_1 + 8;
  local_res8[0] = '\x01';
  local_20 = *(undefined8 *)(param_1 + 0x40);
  local_10 = local_res8;
  local_res10 = 0;
  local_18 = 0;
  iVar3 = parse_floating_point<>(*(undefined8 *)(param_1 + 0x60),&local_28,&local_res10);
  if ((local_res8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3c) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x68);
    *(longlong **)(param_1 + 0x68) = plVar1 + 1;
    puVar2 = (undefined8 *)*plVar1;
    bVar5 = puVar2 != (undefined8 *)0x0;
    if (bVar5) {
      *puVar2 = local_res10;
    }
    else {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}



/* 1401395d8  FUN_1401395d8  size=417 */

/* [analysis] engine; 417 bytes, 124 instrs, 33 branches; callers: 2, callees: 2 */

undefined8 FUN_1401395d8(byte *param_1,int param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte *pbVar8;
  uint uVar9;
  ulonglong uVar10;
  byte *pbVar11;
  bool bVar12;
  
  pbVar5 = (byte *)0x0;
  if (param_1[0x3a] == 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x80);
    *(undefined8 **)(param_1 + 0x80) = puVar2 + 1;
    pbVar5 = (byte *)*puVar2;
    if (pbVar5 == (byte *)0x0) {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
      return 0;
    }
    if ((*param_1 & 1) != 0) {
      *(undefined8 **)(param_1 + 0x80) = puVar2 + 2;
      uVar10 = (ulonglong)*(uint *)(puVar2 + 1);
      if (uVar10 == 0) {
        if ((*param_1 & 4) != 0) {
          if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
          }
LAB_140139675:
          *pbVar5 = 0;
        }
LAB_140139678:
        puVar4 = (undefined4 *)FUN_140140488();
        *puVar4 = 0xc;
        return 0;
      }
      goto LAB_140139689;
    }
  }
  uVar10 = 0xffffffffffffffff;
LAB_140139689:
  lVar3 = *(longlong *)(param_1 + 0x40);
  uVar6 = uVar10;
  if ((param_2 != 0) && (uVar10 != 0xffffffffffffffff)) {
    uVar6 = uVar10 - 1;
  }
  lVar7 = 0;
  pbVar11 = pbVar5;
  while( true ) {
    if ((lVar3 != 0) && (lVar7 == lVar3)) goto LAB_140139747;
    pbVar8 = *(byte **)(param_1 + 0x18);
    if (pbVar8 == *(byte **)(param_1 + 0x10)) break;
    bVar1 = *pbVar8;
    uVar9 = (uint)bVar1;
    pbVar8 = pbVar8 + 1;
    *(byte **)(param_1 + 0x18) = pbVar8;
    if (param_2 != 0) {
      if (param_2 == 1) {
        if (bVar1 - 9 < 5) goto LAB_14013972d;
        bVar12 = uVar9 == 0x20;
      }
      else {
        if (param_2 != 8) goto LAB_14013972d;
        bVar12 = (param_1[(ulonglong)(bVar1 >> 3) + 0x54] & (byte)(1 << (bVar1 & 7))) == 0;
      }
      if (bVar12) goto LAB_14013972d;
    }
    if (param_1[0x3a] == 0) {
      if (uVar6 == 0) {
        if (uVar10 != 0xffffffffffffffff) goto LAB_140139675;
        goto LAB_140139678;
      }
      *pbVar11 = bVar1;
      pbVar11 = pbVar11 + 1;
      uVar6 = uVar6 - 1;
    }
    lVar7 = lVar7 + 1;
  }
  uVar9 = 0xffffffff;
LAB_14013972d:
  if ((pbVar8 != *(byte **)(param_1 + 8)) &&
     ((pbVar8 != *(byte **)(param_1 + 0x10) || (uVar9 != 0xffffffff)))) {
    *(byte **)(param_1 + 0x18) = pbVar8 + -1;
  }
LAB_140139747:
  if ((lVar7 == 0) || (((param_2 == 0 && (lVar7 != lVar3)) && ((*param_1 & 4) == 0)))) {
    return 0;
  }
  if ((param_1[0x3a] == 0) && (param_2 != 0)) {
    *pbVar11 = 0;
  }
  return 1;
}



/* 14013977c  FUN_14013977c  size=476 */

/* [analysis] engine; 476 bytes, 142 instrs, 36 branches; callers: 2, callees: 4 */

undefined8 FUN_14013977c(byte *param_1,int param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  short *psVar3;
  longlong lVar4;
  char cVar5;
  undefined4 *puVar6;
  short sVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  bool bVar12;
  ulonglong local_res8;
  undefined1 *local_res20;
  
  puVar8 = (undefined1 *)0x0;
  if (param_1[0x3c] == 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x68);
    *(undefined8 **)(param_1 + 0x68) = puVar1 + 1;
    puVar8 = (undefined1 *)*puVar1;
    if (puVar8 == (undefined1 *)0x0) {
      puVar6 = (undefined4 *)FUN_140140488();
      *puVar6 = 0x16;
      FUN_14012fb04();
      return 0;
    }
    if ((*param_1 & 1) != 0) {
      *(undefined8 **)(param_1 + 0x68) = puVar1 + 2;
      uVar9 = (ulonglong)*(uint *)(puVar1 + 1);
      if (uVar9 == 0) {
        if ((*param_1 & 4) != 0) {
          if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 2;
          }
LAB_140139804:
          *puVar8 = 0;
        }
LAB_140139807:
        puVar6 = (undefined4 *)FUN_140140488();
        *puVar6 = 0xc;
        return 0;
      }
      goto LAB_140139818;
    }
  }
  uVar9 = 0xffffffffffffffff;
LAB_140139818:
  lVar2 = *(longlong *)(param_1 + 0x40);
  local_res8 = uVar9;
  if ((param_2 != 0) && (uVar9 != 0xffffffffffffffff)) {
    local_res8 = uVar9 - 1;
  }
  lVar11 = 0;
  uVar10 = local_res8;
  local_res20 = puVar8;
  while( true ) {
    if ((lVar2 != 0) && (lVar11 == lVar2)) goto LAB_14013991f;
    psVar3 = *(short **)(param_1 + 0x18);
    if (psVar3 == *(short **)(param_1 + 0x10)) break;
    sVar7 = *psVar3;
    *(short **)(param_1 + 0x18) = psVar3 + 1;
    if (sVar7 == -1) goto LAB_140139902;
    if (param_2 != 0) {
      if (param_2 == 1) {
        if ((ushort)(sVar7 - 9U) < 5) goto LAB_140139902;
        bVar12 = sVar7 == 0x20;
      }
      else {
        if (param_2 != 8) goto LAB_140139902;
        cVar5 = FUN_14013e164(param_1 + 0x58,sVar7);
        bVar12 = cVar5 == '\0';
      }
      if (bVar12) goto LAB_140139902;
    }
    if (param_1[0x3c] == 0) {
      if (uVar10 == 0) {
        if (uVar9 != 0xffffffffffffffff) goto LAB_140139804;
        goto LAB_140139807;
      }
      cVar5 = FUN_14013e270(param_1,puVar8,uVar9,&local_res20,&local_res8,sVar7);
      if (cVar5 == '\0') goto LAB_14013991f;
      uVar10 = local_res8;
    }
    lVar11 = lVar11 + 1;
  }
  sVar7 = -1;
LAB_140139902:
  lVar4 = *(longlong *)(param_1 + 0x18);
  if ((lVar4 != *(longlong *)(param_1 + 8)) &&
     ((lVar4 != *(longlong *)(param_1 + 0x10) || (sVar7 != -1)))) {
    *(longlong *)(param_1 + 0x18) = lVar4 + -2;
  }
LAB_14013991f:
  if ((lVar11 == 0) || (((param_2 == 0 && (lVar11 != lVar2)) && ((*param_1 & 4) == 0)))) {
    return 0;
  }
  if ((param_1[0x3c] == 0) && (param_2 != 0)) {
    *local_res20 = 0;
  }
  return 1;
}



/* 140139958  FUN_140139958  size=477 */

/* [analysis] engine; 477 bytes, 138 instrs, 34 branches; callers: 2, callees: 3 */

undefined8
FUN_140139958(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *param_1,
             int param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  wchar_t *pwVar6;
  __uint64 _Var7;
  byte *pbVar8;
  uint uVar9;
  __uint64 _Var10;
  bool bVar11;
  __uint64 local_res8;
  wchar_t *local_res20;
  
  pwVar6 = (wchar_t *)0x0;
  if (param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x80);
    *(undefined8 **)(param_1 + 0x80) = puVar2 + 1;
    pwVar6 = (wchar_t *)*puVar2;
    if (pwVar6 == (wchar_t *)0x0) {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
      return 0;
    }
    if (((byte)*param_1 & 1) != 0) {
      *(undefined8 **)(param_1 + 0x80) = puVar2 + 2;
      _Var7 = (__uint64)*(uint *)(puVar2 + 1);
      if (_Var7 == 0) {
        if (((byte)*param_1 & 4) != 0) {
          if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
          }
LAB_1401399f4:
          *pwVar6 = L'\0';
        }
LAB_1401399f8:
        puVar4 = (undefined4 *)FUN_140140488();
        *puVar4 = 0xc;
        return 0;
      }
      goto LAB_140139a09;
    }
  }
  _Var7 = 0xffffffffffffffff;
LAB_140139a09:
  lVar3 = *(longlong *)(param_1 + 0x40);
  local_res8 = _Var7;
  if ((param_2 != 0) && (_Var7 != 0xffffffffffffffff)) {
    local_res8 = _Var7 - 1;
  }
  lVar5 = 0;
  _Var10 = local_res8;
  local_res20 = pwVar6;
  while( true ) {
    if ((lVar3 != 0) && (lVar5 == lVar3)) goto LAB_140139afe;
    pbVar8 = *(byte **)(param_1 + 0x18);
    if (pbVar8 == *(byte **)(param_1 + 0x10)) break;
    bVar1 = *pbVar8;
    uVar9 = (uint)bVar1;
    pbVar8 = pbVar8 + 1;
    *(byte **)(param_1 + 0x18) = pbVar8;
    if (param_2 != 0) {
      if (param_2 == 1) {
        if (bVar1 - 9 < 5) goto LAB_140139ae4;
        bVar11 = uVar9 == 0x20;
      }
      else {
        if (param_2 != 8) goto LAB_140139ae4;
        bVar11 = ((byte)param_1[(ulonglong)(bVar1 >> 3) + 0x54] & (byte)(1 << (bVar1 & 7))) == 0;
      }
      if (bVar11) goto LAB_140139ae4;
    }
    if (param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
    {
      if (_Var10 == 0) {
        if (_Var7 != 0xffffffffffffffff) goto LAB_1401399f4;
        goto LAB_1401399f8;
      }
      bVar11 = __crt_stdio_input::
               input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::write_character
                         (param_1,pwVar6,_Var7,&local_res20,&local_res8,bVar1);
      if (!bVar11) goto LAB_140139afe;
      _Var10 = local_res8;
    }
    lVar5 = lVar5 + 1;
  }
  uVar9 = 0xffffffff;
LAB_140139ae4:
  if ((pbVar8 != *(byte **)(param_1 + 8)) &&
     ((pbVar8 != *(byte **)(param_1 + 0x10) || (uVar9 != 0xffffffff)))) {
    *(byte **)(param_1 + 0x18) = pbVar8 + -1;
  }
LAB_140139afe:
  if ((lVar5 == 0) || (((param_2 == 0 && (lVar5 != lVar3)) && (((byte)*param_1 & 4) == 0)))) {
    return 0;
  }
  if ((param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
     && (param_2 != 0)) {
    *local_res20 = L'\0';
  }
  return 1;
}



/* 140139b38  FUN_140139b38  size=452 */

/* [analysis] engine; 452 bytes, 136 instrs, 35 branches; callers: 2, callees: 3 */

ulonglong FUN_140139b38(byte *param_1,int param_2)

{
  undefined8 *puVar1;
  short *psVar2;
  longlong lVar3;
  char cVar4;
  undefined4 *puVar5;
  short sVar6;
  short *psVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  short *psVar10;
  undefined4 *puVar11;
  bool bVar12;
  
  psVar7 = (short *)0x0;
  if (param_1[0x3c] == 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x68);
    *(undefined8 **)(param_1 + 0x68) = puVar1 + 1;
    psVar7 = (short *)*puVar1;
    if (psVar7 == (short *)0x0) {
      puVar5 = (undefined4 *)FUN_140140488();
      *puVar5 = 0x16;
      puVar5 = (undefined4 *)FUN_14012fb04();
      goto LAB_140139b8a;
    }
    if ((*param_1 & 1) == 0) goto LAB_140139be5;
    *(undefined8 **)(param_1 + 0x68) = puVar1 + 2;
    uVar8 = (ulonglong)*(uint *)(puVar1 + 1);
    if (uVar8 == 0) {
      if ((*param_1 & 4) != 0) {
        if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
          *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 2;
        }
LAB_140139bd4:
        *psVar7 = 0;
      }
LAB_140139bd8:
      puVar5 = (undefined4 *)FUN_140140488();
      *puVar5 = 0xc;
      goto LAB_140139b8a;
    }
  }
  else {
LAB_140139be5:
    uVar8 = 0xffffffffffffffff;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x40);
  uVar9 = uVar8;
  if ((param_2 != 0) && (uVar8 != 0xffffffffffffffff)) {
    uVar9 = uVar8 - 1;
  }
  puVar11 = (undefined4 *)0x0;
  psVar10 = psVar7;
  while( true ) {
    if ((puVar5 != (undefined4 *)0x0) && (puVar11 == puVar5)) goto LAB_140139cc9;
    psVar2 = *(short **)(param_1 + 0x18);
    if (psVar2 == *(short **)(param_1 + 0x10)) break;
    sVar6 = *psVar2;
    *(short **)(param_1 + 0x18) = psVar2 + 1;
    if (sVar6 == -1) goto LAB_140139ca7;
    if (param_2 != 0) {
      if (param_2 == 1) {
        if ((ushort)(sVar6 - 9U) < 5) goto LAB_140139ca7;
        bVar12 = sVar6 == 0x20;
      }
      else {
        if (param_2 != 8) goto LAB_140139ca7;
        cVar4 = FUN_14013e164(param_1 + 0x58,sVar6);
        bVar12 = cVar4 == '\0';
      }
      if (bVar12) goto LAB_140139ca7;
    }
    if (param_1[0x3c] == 0) {
      if (uVar9 == 0) {
        if (uVar8 == 0xffffffffffffffff) goto LAB_140139bd8;
        goto LAB_140139bd4;
      }
      *psVar10 = sVar6;
      psVar10 = psVar10 + 1;
      uVar9 = uVar9 - 1;
    }
    puVar11 = (undefined4 *)((longlong)puVar11 + 1);
  }
  sVar6 = -1;
LAB_140139ca7:
  lVar3 = *(longlong *)(param_1 + 0x18);
  if ((lVar3 != *(longlong *)(param_1 + 8)) &&
     ((lVar3 != *(longlong *)(param_1 + 0x10) || (sVar6 != -1)))) {
    *(longlong *)(param_1 + 0x18) = lVar3 + -2;
  }
LAB_140139cc9:
  if ((puVar11 != (undefined4 *)0x0) &&
     (((param_2 != 0 || (puVar11 == puVar5)) || ((*param_1 & 4) != 0)))) {
    if ((param_1[0x3c] == 0) && (param_2 != 0)) {
      *psVar10 = 0;
    }
    return CONCAT71((int7)((ulonglong)puVar5 >> 8),1);
  }
LAB_140139b8a:
  return (ulonglong)puVar5 & 0xffffffffffffff00;
}



/* 140139cfc  FUN_140139cfc  size=83 */

/* [analysis] engine; 83 bytes, 26 instrs, 3 branches; callers: 4, callees: 1 */

ulonglong FUN_140139cfc(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  do {
    pbVar2 = *(byte **)(param_1 + 0x10);
    if (pbVar2 == *(byte **)(param_1 + 8)) {
      return 0xffffffff;
    }
    bVar1 = *pbVar2;
    *(byte **)(param_1 + 0x10) = pbVar2 + 1;
    iVar3 = FUN_14013e648((ulonglong)bVar1,8,param_2);
  } while (iVar3 != 0);
  return (ulonglong)bVar1;
}



/* 140139d50  FUN_140139d50  size=89 */

/* [analysis] engine; 89 bytes, 27 instrs, 4 branches; callers: 4, callees: 1 */

wint_t FUN_140139d50(longlong param_1)

{
  wint_t _C;
  wint_t *pwVar1;
  int iVar2;
  
  while( true ) {
    pwVar1 = *(wint_t **)(param_1 + 0x10);
    if (pwVar1 == *(wint_t **)(param_1 + 8)) {
      return 0xffff;
    }
    _C = *pwVar1;
    *(wint_t **)(param_1 + 0x10) = pwVar1 + 1;
    if (_C == 0xffff) break;
    iVar2 = iswctype(_C,8);
    if (iVar2 == 0) {
      return _C;
    }
  }
  return 0xffff;
}



/* 140139dac  _LocaleUpdate::_LocaleUpdate  size=155 */

/* [analysis] engine; 155 bytes, 41 instrs, 5 branches; callers: 21, callees: 3 */

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,__crt_locale_pointers *param_1)

{
  _LocaleUpdate *p_Var1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  this[0x18] = (_LocaleUpdate)0x0;
  p_Var1 = this + 8;
  if (param_1 == (__crt_locale_pointers *)0x0) {
    if (DAT_1408074dc != 0) {
      lVar3 = FUN_14014a840();
      *(longlong *)this = lVar3;
      *(undefined8 *)p_Var1 = *(undefined8 *)(lVar3 + 0x90);
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + 0x88);
      __acrt_update_locale_info(lVar3,p_Var1);
      FUN_14014ab2c(*(undefined8 *)this,this + 0x10);
      uVar2 = *(uint *)(*(longlong *)this + 0x3a8);
      if ((uVar2 & 2) == 0) {
        *(uint *)(*(longlong *)this + 0x3a8) = uVar2 | 2;
        this[0x18] = (_LocaleUpdate)0x1;
        return this;
      }
      return this;
    }
    uVar4 = PTR_PTR_140759d88._0_4_;
    uVar5 = PTR_PTR_140759d88._4_4_;
    uVar6 = PTR_DAT_140759d90._0_4_;
    uVar7 = PTR_DAT_140759d90._4_4_;
  }
  else {
    uVar4 = *(undefined4 *)param_1;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar7 = *(undefined4 *)(param_1 + 0xc);
  }
  *(undefined4 *)p_Var1 = uVar4;
  *(undefined4 *)(this + 0xc) = uVar5;
  *(undefined4 *)(this + 0x10) = uVar6;
  *(undefined4 *)(this + 0x14) = uVar7;
  return this;
}



/* 140139e48  FUN_140139e48  size=98 */

/* [analysis] engine; 98 bytes, 33 instrs, 6 branches; callers: 6, callees: 0 */

undefined8 FUN_140139e48(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  bool bVar5;
  
  plVar2 = (longlong *)*param_1;
  cVar1 = *(char *)param_1[1];
  lVar3 = plVar2[2];
  plVar2[2] = lVar3 - 1U;
  if (((plVar2[1] == 0) || (lVar3 - 1U <= (ulonglong)plVar2[1])) && (1 < (byte)(cVar1 + 1U))) {
    plVar2 = (longlong *)*plVar2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -1;
    }
  }
  *(undefined1 *)param_1[1] = 0;
  puVar4 = *(undefined1 **)(*param_1 + 0x10);
  bVar5 = *(undefined1 **)param_1[2] == puVar4;
  if (!bVar5) {
    puVar4 = *(undefined1 **)(*param_1 + 0x18);
    *puVar4 = 0;
  }
  return CONCAT71((int7)((ulonglong)puVar4 >> 8),bVar5);
}



/* 140139eac  FUN_140139eac  size=107 */

/* [analysis] engine; 107 bytes, 35 instrs, 6 branches; callers: 6, callees: 0 */

undefined8 FUN_140139eac(longlong *param_1)

{
  short sVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  bool bVar5;
  
  plVar2 = (longlong *)*param_1;
  sVar1 = *(short *)param_1[1];
  lVar3 = plVar2[2];
  plVar2[2] = lVar3 - 1U;
  if (((plVar2[1] == 0) || (lVar3 - 1U <= (ulonglong)plVar2[1])) && ((ushort)(sVar1 - 1U) < 0xfffe))
  {
    plVar2 = (longlong *)*plVar2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -2;
    }
  }
  *(undefined2 *)param_1[1] = 0;
  puVar4 = *(undefined1 **)(*param_1 + 0x10);
  bVar5 = *(undefined1 **)param_1[2] == puVar4;
  if (!bVar5) {
    puVar4 = *(undefined1 **)(*param_1 + 0x18);
    *puVar4 = 0;
  }
  return CONCAT71((int7)((ulonglong)puVar4 >> 8),bVar5);
}



/* 140139f18  FUN_140139f18  size=455 */

/* [analysis] engine; 455 bytes, 124 instrs, 20 branches; text:
   "__crt_strtox::floating_point_value::as_float"; callers: 1, callees: 5 */

undefined8 FUN_140139f18(longlong param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  ushort *puVar5;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (**(byte **)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    return 0;
  }
  iVar4 = isspace((uint)**(byte **)(param_1 + 8));
  pbVar2 = *(byte **)(param_1 + 8);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 2;
    iVar4 = isspace((uint)*pbVar2);
    while (iVar4 != 0) {
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      iVar4 = isspace((uint)**(byte **)(param_1 + 8));
    }
    return 1;
  }
  if ((*pbVar2 != 0x25) || (pbVar1 = pbVar2 + 1, *pbVar1 == 0x25)) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    *(byte *)(param_1 + 0x18) = *pbVar2;
    *(byte **)(param_1 + 8) = pbVar2 + (ulonglong)(*pbVar2 == 0x25) + 1;
    puVar5 = __pctype_func();
    if (-1 < (short)puVar5[*(byte *)(param_1 + 0x18)]) {
      return 1;
    }
    cVar3 = **(char **)(param_1 + 8);
    if (cVar3 == '\0') {
      *(undefined8 *)(param_1 + 0x10) = 0x2a;
      *(undefined2 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      return 0;
    }
    *(char *)(param_1 + 0x19) = cVar3;
    *(char **)(param_1 + 8) = *(char **)(param_1 + 8) + 1;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(byte **)(param_1 + 8) = pbVar1;
  if (*pbVar1 == 0x2a) {
    *(undefined1 *)(param_1 + 0x1a) = 1;
    *(byte **)(param_1 + 8) = pbVar2 + 2;
  }
  cVar3 = FUN_14013d824(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  FUN_14013db14(param_1);
  cVar3 = **(char **)(param_1 + 8);
  if (cVar3 == 'w') {
    *(char **)(param_1 + 8) = *(char **)(param_1 + 8) + 1;
  }
  else if ((cVar3 + 0xbdU & 0xef) != 0) goto LAB_14013a016;
  *(undefined1 *)(param_1 + 0x2c) = 1;
LAB_14013a016:
  cVar3 = FUN_14013d490(param_1);
  if (cVar3 != '\0') {
    if ((&DAT_140668040)
        [(longlong)*(int *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x30) * 0xc] != '\0') {
      return 1;
    }
    *(undefined8 *)(param_1 + 0x10) = 0x16;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 0;
}



/* 14013a0e0  FUN_14013a0e0  size=397 */

/* [analysis] engine; 397 bytes, 107 instrs, 19 branches; text:
   "__crt_strtox::floating_point_value::as_float"; callers: 1, callees: 4 */

ulonglong FUN_14013a0e0(byte *param_1)

{
  wint_t *pwVar1;
  short sVar2;
  int iVar3;
  wint_t *in_RAX;
  undefined4 extraout_var;
  longlong lVar4;
  wint_t *pwVar5;
  
  if (*(int *)(param_1 + 0x10) != 0) goto LAB_14013a122;
  in_RAX = *(wint_t **)(param_1 + 8);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (*in_RAX == 0) {
    param_1[0x14] = 1;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    goto LAB_14013a122;
  }
  iVar3 = iswctype(*in_RAX,8);
  pwVar5 = *(wint_t **)(param_1 + 8);
  if (iVar3 != 0) {
    param_1[0x14] = 2;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    while( true ) {
      iVar3 = iswctype(*pwVar5,8);
      in_RAX = (wint_t *)CONCAT44(extraout_var,iVar3);
      if (iVar3 == 0) break;
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 2;
      pwVar5 = *(wint_t **)(param_1 + 8);
    }
    goto LAB_14013a169;
  }
  if ((*pwVar5 != 0x25) || (pwVar1 = pwVar5 + 1, *pwVar1 == 0x25)) {
    param_1[0x14] = 3;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    *(wint_t *)(param_1 + 0x18) = *pwVar5;
    lVar4 = 4;
    if (*pwVar5 != 0x25) {
      lVar4 = 2;
    }
    in_RAX = (wint_t *)(lVar4 + (longlong)pwVar5);
    *(wint_t **)(param_1 + 8) = in_RAX;
    goto LAB_14013a169;
  }
  param_1[0x14] = 4;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(wint_t **)(param_1 + 8) = pwVar1;
  if (*pwVar1 == 0x2a) {
    param_1[0x1c] = 1;
    *(wint_t **)(param_1 + 8) = pwVar5 + 2;
  }
  in_RAX = (wint_t *)FUN_14013d8c4(param_1);
  if ((char)in_RAX == '\0') goto LAB_14013a122;
  FUN_14013dc24(param_1);
  sVar2 = **(short **)(param_1 + 8);
  if (sVar2 == 0x77) {
    *(short **)(param_1 + 8) = *(short **)(param_1 + 8) + 1;
LAB_14013a1ed:
    param_1[0x2c] = 1;
  }
  else if (((sVar2 - 0x43U & 0xffef) != 0) &&
          ((*(int *)(param_1 + 0x28) == 0xb || ((*param_1 >> 1 & 1) != 0)))) goto LAB_14013a1ed;
  in_RAX = (wint_t *)FUN_14013d65c(param_1);
  if ((char)in_RAX != '\0') {
    in_RAX = (wint_t *)&DAT_140668040;
    if ((&DAT_140668040)
        [(longlong)*(int *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x30) * 0xc] != '\0') {
LAB_14013a169:
      return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
    }
    param_1[0x10] = 0x16;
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
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
  }
LAB_14013a122:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 14013a270  FUN_14013a270  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 1 branches; text:
   "minkernel\crts\ucrt\inc\corecrt_internal_strtox.h"
   "__crt_strtox::floating_point_value::as_double" "_is_double"; callers: 1, callees: 1 */

undefined8 FUN_14013a270(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
                    /* WARNING: Subroutine does not return */
    _invoke_watson(L"_is_double",L"__crt_strtox::floating_point_value::as_double",
                   L"minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h",0x1db,0);
  }
  return *param_1;
}



/* 14013a2ac  FUN_14013a2ac  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 1 branches; text:
   "minkernel\crts\ucrt\inc\corecrt_internal_strtox.h"
   "__crt_strtox::floating_point_value::as_float" "!_is_double"; callers: 1, callees: 1 */

undefined8 FUN_14013a2ac(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
                    /* WARNING: Subroutine does not return */
    _invoke_watson(L"!_is_double",L"__crt_strtox::floating_point_value::as_float",
                   L"minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h",0x1e1,0);
  }
  return *param_1;
}



/* 14013a2e8  FUN_14013a2e8  size=950 */

/* [analysis] engine; 950 bytes, 286 instrs, 53 branches; callers: 3, callees: 1 */

undefined8
FUN_14013a2e8(ulonglong param_1,int param_2,longlong param_3,char param_4,undefined8 *param_5)

{
  ulonglong *puVar1;
  longlong lVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  
  lVar2 = 0x3f;
  if (param_1 != 0) {
    for (; param_1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  iVar3 = (int)param_3;
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)lVar2 + 1;
  }
  cVar10 = *(char *)(param_5 + 1);
  iVar7 = ((-(uint)(cVar10 != '\0') & 0x1d) + 0x18) - iVar7;
  iVar11 = param_2 - iVar7;
  iVar12 = (-(uint)(cVar10 != '\0') & 0x380) + 0x7f;
  if (iVar12 < iVar11) goto LAB_14013a5c2;
  bVar5 = (byte)param_3;
  if (iVar11 < (int)((-(uint)(cVar10 != '\0') & 0xfffffc80) - 0x7e)) {
    iVar13 = param_2 + -1 + iVar12;
    iVar11 = -iVar12;
    if (iVar13 < 0) {
      if ((uint)-iVar13 < 0x40) {
        bVar6 = (byte)-iVar13;
        uVar9 = 1L << (bVar6 - 1 & 0x3f);
        uVar14 = uVar9 & param_1;
        if ((param_4 == '\0') || ((param_1 & uVar9 - 1) != 0)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((uVar14 != 0) || (bVar4)) {
          iVar12 = fegetround();
          if (iVar12 == 0) {
            if ((uVar14 == 0) || ((!bVar4 && ((1L << (bVar6 & 0x3f) & param_1) == 0))))
            goto LAB_14013a44e;
            bVar5 = 1;
          }
          else if (iVar12 != 0x100) {
            if (iVar12 != 0x200) goto LAB_14013a44e;
            bVar5 = bVar5 ^ 1;
          }
        }
        else {
LAB_14013a44e:
          bVar5 = 0;
        }
        param_1 = (param_1 >> (bVar6 & 0x3f)) + (ulonglong)bVar5;
      }
      else {
        param_1 = 0;
      }
      cVar10 = *(char *)(param_5 + 1);
      if (param_1 == 0) {
        if (cVar10 == '\0') {
          *(int *)*param_5 = iVar3 << 0x1f;
        }
        else {
          *(longlong *)*param_5 = param_3 << 0x3f;
        }
        return 2;
      }
      if ((-(ulonglong)(cVar10 != '\0') & 0xfffffff800000) + 0x7fffff < param_1) {
        iVar11 = ((param_2 - iVar13) - iVar7) + -1;
      }
      goto LAB_14013a600;
    }
    iVar7 = iVar13;
  }
  else {
    if (iVar7 < 0) {
      if ((uint)-iVar7 < 0x40) {
        bVar6 = (byte)-iVar7;
        uVar9 = 1L << (bVar6 - 1 & 0x3f);
        uVar14 = uVar9 & param_1;
        if ((param_4 == '\0') || ((param_1 & uVar9 - 1) != 0)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((uVar14 != 0) || (bVar4)) {
          iVar7 = fegetround();
          if (iVar7 == 0) {
            if ((uVar14 == 0) || ((!bVar4 && ((1L << (bVar6 & 0x3f) & param_1) == 0))))
            goto LAB_14013a56f;
            bVar5 = 1;
          }
          else if (iVar7 != 0x100) {
            if (iVar7 != 0x200) goto LAB_14013a56f;
            bVar5 = bVar5 ^ 1;
          }
        }
        else {
LAB_14013a56f:
          bVar5 = 0;
        }
        param_1 = (param_1 >> (bVar6 & 0x3f)) + (ulonglong)bVar5;
      }
      else {
        param_1 = 0;
      }
      cVar10 = *(char *)(param_5 + 1);
      if ((-(ulonglong)(cVar10 != '\0') & 0x1fffffff000000) + 0xffffff < param_1) {
        param_1 = param_1 >> 1;
        iVar11 = iVar11 + 1;
        if ((int)((-(uint)(cVar10 != '\0') & 0x380) + 0x7f) < iVar11) {
LAB_14013a5c2:
          if (cVar10 == '\0') {
            *(uint *)*param_5 = iVar3 << 0x1f | 0x7f800000;
          }
          else {
            *(ulonglong *)*param_5 = param_3 << 0x3f | 0x7ff0000000000000;
          }
          return 3;
        }
      }
      goto LAB_14013a600;
    }
    if (iVar7 < 1) goto LAB_14013a600;
  }
  param_1 = param_1 << ((byte)iVar7 & 0x3f);
LAB_14013a600:
  puVar1 = (ulonglong *)*param_5;
  param_1 = (-(ulonglong)(cVar10 != '\0') & 0xfffffff800000) + 0x7fffff & param_1;
  if (cVar10 == '\0') {
    uVar8 = iVar3 << 0x1f | (uint)*puVar1 & 0x7fffffff;
    uVar8 = ((iVar11 + 0x7f) * 0x800000 ^ uVar8) & 0x7f800000 ^ uVar8;
    *(uint *)puVar1 = (uVar8 ^ (uint)param_1) & 0x7fffff ^ uVar8;
  }
  else {
    uVar9 = (longlong)(iVar11 + 0x3ff) << 0x34;
    *puVar1 = (param_3 << 0x3f ^ uVar9) & 0x8000000000000000 ^ uVar9 | param_1;
  }
  return 0;
}



/* 14013a6a0  FUN_14013a6a0  size=351 */

/* [analysis] engine; 351 bytes, 114 instrs, 13 branches; callers: 1, callees: 1 */

void FUN_14013a6a0(uint *param_1,uint param_2,undefined8 param_3,byte param_4,longlong param_5)

{
  sbyte sVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  iVar6 = (-(uint)(*(char *)(param_5 + 8) != '\0') & 0x1d) + 0x17;
  if (param_2 < 0x41) {
    if (*param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)param_1[1];
      if (1 < *param_1) {
        uVar9 = param_1[2];
      }
    }
    param_4 = param_4 ^ 1;
    lVar5 = ((ulonglong)uVar9 << 0x20) + uVar4;
  }
  else {
    uVar8 = param_2 >> 5;
    uVar7 = uVar8 - 2;
    uVar9 = param_1[(ulonglong)uVar7 + 1];
    param_2 = param_2 & 0x1f;
    uVar4 = 0;
    if (param_2 == 0) {
      iVar6 = iVar6 + uVar7 * 0x20;
      lVar5 = CONCAT44(param_1[(ulonglong)(uVar8 - 1) + 1],uVar9);
      param_4 = param_4 ^ 1;
      uVar9 = 0;
      if (uVar7 != 0) {
        do {
          uVar4 = 0;
          if (param_1[(ulonglong)uVar9 + 1] == 0) {
            uVar4 = (ulonglong)param_4;
          }
          uVar9 = uVar9 + 1;
          param_4 = (byte)uVar4;
        } while (uVar9 != uVar7);
      }
    }
    else {
      sVar1 = (sbyte)param_2;
      iVar6 = uVar7 * 0x20 + param_2 + iVar6;
      uVar3 = (1 << sVar1) - 1;
      lVar5 = ((ulonglong)param_1[(ulonglong)(uVar8 - 1) + 1] << (-sVar1 + 0x20U & 0x3f)) +
              ((ulonglong)(param_1[(ulonglong)uVar8 + 1] & uVar3) << (-sVar1 + 0x40U & 0x3f)) +
              (ulonglong)((~uVar3 & uVar9) >> sVar1);
      if ((param_4 != 0) || (param_4 = 1, (uVar3 & uVar9) != 0)) {
        param_4 = 0;
      }
      uVar9 = 0;
      if (uVar7 != 0) {
        do {
          uVar4 = (ulonglong)uVar9;
          bVar2 = 0;
          if (param_1[uVar4 + 1] == 0) {
            bVar2 = param_4;
          }
          param_4 = bVar2;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar7);
      }
    }
    param_3 = CONCAT71((int7)(uVar4 >> 8),(char)param_3);
  }
  FUN_14013a2e8(lVar5,iVar6,param_3,param_4);
  return;
}



/* 14013a800  FUN_14013a800  size=7424 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7424 bytes, 1815 instrs, 300 branches; callers: 2, callees: 11 */

undefined8 FUN_14013a800(uint *param_1,undefined8 *param_2)

{
  byte bVar1;
  longlong lVar2;
  sbyte sVar3;
  uint uVar4;
  undefined4 *puVar5;
  ulonglong *puVar6;
  undefined8 uVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  rsize_t rVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  bool bVar28;
  undefined1 auStack_d78 [32];
  undefined8 *local_d58;
  uint local_d48;
  uint local_d44;
  uint local_d40;
  uint local_d3c;
  uint *local_d38;
  uint local_d30;
  uint *local_d28;
  undefined8 *local_d20;
  uint *local_d18;
  uint *local_d10;
  uint *local_d08;
  undefined4 local_cf8;
  uint local_cf4 [115];
  undefined4 local_b28;
  undefined1 local_b24 [460];
  uint local_958;
  uint local_954 [115];
  uint local_788;
  uint local_784 [115];
  uint local_5b8;
  uint local_5b4 [115];
  uint local_3e8;
  undefined8 local_3e4;
  uint local_218;
  uint local_214 [115];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_d78;
  local_d44 = *param_1;
  uVar26 = param_1[1];
  local_d30 = (-(uint)(*(char *)(param_2 + 1) != '\0') & 0x1d) + 0x19;
  local_788 = 0;
  puVar23 = param_1 + 2;
  uVar17 = 0;
  if ((int)local_d44 < 0) {
    local_d44 = 0;
  }
  uVar27 = 0;
  uVar25 = 0;
  uVar20 = local_d44;
  if (uVar26 <= local_d44) {
    uVar20 = uVar26;
  }
  local_d44 = local_d44 - uVar20;
  local_d08 = (uint *)((longlong)param_1 + (ulonglong)uVar20 + 8);
  local_d10 = (uint *)((longlong)param_1 + (ulonglong)uVar26 + 8);
  local_d48 = (int)local_d10 - (int)local_d08;
  local_d28 = param_1;
  local_d20 = param_2;
  if (puVar23 != local_d08) {
    do {
      uVar26 = (uint)uVar27;
      if (uVar25 == 9) {
        if (uVar17 != 0) {
          uVar19 = 0;
          uVar11 = 0;
          do {
            uVar20 = (int)uVar11 + 1;
            uVar10 = (ulonglong)local_784[uVar11] * 1000000000 + uVar19;
            local_784[uVar11] = (uint)uVar10;
            uVar19 = uVar10 >> 0x20;
            uVar11 = (ulonglong)uVar20;
          } while (uVar20 != uVar17);
          uVar17 = (uint)(uVar10 >> 0x20);
          if (uVar17 == 0) {
            uVar17 = local_788;
          }
          else if (local_788 < 0x73) {
            local_784[local_788] = uVar17;
            local_788 = local_788 + 1;
            uVar17 = local_788;
          }
          else {
            local_788 = 0;
            uVar17 = 0;
          }
        }
        if (uVar26 != 0) {
          uVar11 = 0;
          uVar20 = 0;
          if (uVar17 != 0) {
            do {
              uVar17 = (int)uVar11 + 1;
              uVar19 = local_784[uVar11] + uVar27;
              local_784[uVar11] = (uint)uVar19;
              uVar27 = uVar19 >> 0x20;
              uVar26 = (uint)(uVar19 >> 0x20);
              uVar11 = (ulonglong)uVar17;
            } while (uVar17 != local_788);
            uVar17 = local_788;
            uVar20 = local_788;
            if (uVar26 == 0) goto LAB_14013a9ab;
          }
          if (uVar20 < 0x73) {
            local_784[uVar20] = uVar26;
            uVar17 = local_788 + 1;
            local_788 = uVar17;
          }
          else {
            uVar17 = 0;
            local_788 = 0;
          }
        }
LAB_14013a9ab:
        uVar26 = 0;
        uVar25 = 0;
      }
      uVar20 = *puVar23;
      uVar25 = uVar25 + 1;
      puVar23 = (uint *)((longlong)puVar23 + 1);
      uVar26 = (uint)(byte)uVar20 + uVar26 * 10;
      uVar27 = (ulonglong)uVar26;
    } while (puVar23 != local_d08);
    if (uVar25 != 0) {
      for (uVar20 = uVar25 / 10; uVar20 != 0; uVar20 = uVar20 - local_d40) {
        local_d40 = uVar20;
        if (0x26 < uVar20) {
          local_d40 = 0x26;
        }
        uVar14 = local_d40 - 1;
        bVar8 = (&DAT_140667e12)[(ulonglong)uVar14 * 4];
        bVar1 = (&DAT_140667e13)[(ulonglong)uVar14 * 4];
        local_218 = (uint)bVar1 + (uint)bVar8;
        local_d3c = uVar20;
        FUN_1405f43a0(local_214,0,(ulonglong)bVar8 * 4);
        FUN_1405f3b80(local_214 + bVar8,
                      &DAT_140667500 +
                      (ulonglong)*(ushort *)(&DAT_140667e10 + (ulonglong)uVar14 * 4) * 4,
                      (ulonglong)bVar1 << 2);
        uVar14 = local_784[0];
        if (local_218 < 2) {
          uVar11 = (ulonglong)local_214[0];
          if (local_214[0] == 0) {
LAB_14013aa7c:
            local_788 = 0;
            uVar17 = 0;
            local_d3c = uVar20;
          }
          else {
            local_d3c = uVar20;
            if (local_214[0] != 1) {
              if (uVar17 != 0) {
                uVar10 = 0;
                uVar19 = 0;
                do {
                  uVar15 = (int)uVar19 + 1;
                  uVar12 = local_784[uVar19] * uVar11 + uVar10;
                  local_784[uVar19] = (uint)uVar12;
                  uVar10 = uVar12 >> 0x20;
                  uVar14 = (uint)(uVar12 >> 0x20);
                  uVar19 = (ulonglong)uVar15;
                } while (uVar15 != uVar17);
                goto LAB_14013aacf;
              }
            }
          }
LAB_14013ad9a:
          bVar28 = true;
          uVar20 = local_d3c;
        }
        else {
          if (1 < uVar17) {
            local_d18 = local_784;
            local_d38 = local_214;
            if (uVar17 <= local_218) {
              uVar20 = uVar17;
            }
            else {
              local_d38 = local_784;
              uVar20 = local_218;
              local_d18 = local_214;
            }
            local_5b8 = 0;
            uVar11 = 0;
            uVar14 = local_218;
            if (uVar17 > local_218) {
              uVar14 = uVar17;
            }
            local_788 = 0;
            if (uVar20 != 0) {
              do {
                uVar15 = (uint)uVar11;
                uVar17 = local_d18[uVar11];
                if (uVar17 == 0) {
                  if (uVar15 == local_788) {
                    local_788 = uVar15 + 1;
                    local_5b4[uVar11] = 0;
                    local_5b8 = local_788;
                  }
                }
                else {
                  uVar19 = 0;
                  if (uVar14 != 0) {
                    do {
                      uVar18 = (uint)uVar11;
                      uVar10 = uVar11;
                      if (uVar18 == 0x73) break;
                      if (uVar18 == local_788) {
                        local_5b4[uVar11] = 0;
                        local_5b8 = uVar18 + 1;
                      }
                      uVar10 = (ulonglong)(uVar18 + 1);
                      uVar19 = (ulonglong)local_d38[-uVar15 + uVar18] * (ulonglong)uVar17 + uVar19 +
                               (ulonglong)local_5b4[uVar11];
                      local_5b4[uVar11] = (uint)uVar19;
                      uVar19 = uVar19 >> 0x20;
                      uVar11 = uVar10;
                      local_788 = local_5b8;
                    } while (-uVar15 + uVar18 + 1 != uVar14);
                    uVar17 = (uint)uVar19;
                    uVar11 = uVar10;
                    while (uVar17 != 0) {
                      uVar18 = (uint)uVar11;
                      if (uVar18 == 0x73) goto LAB_14013ae6c;
                      if (uVar18 == local_788) {
                        local_5b4[uVar11] = 0;
                        local_5b8 = uVar18 + 1;
                      }
                      uVar17 = local_5b4[uVar11];
                      local_5b4[uVar11] = (uint)(uVar17 + uVar19);
                      uVar17 = (uint)(uVar17 + uVar19 >> 0x20);
                      uVar19 = (ulonglong)uVar17;
                      uVar11 = (ulonglong)(uVar18 + 1);
                      local_788 = local_5b8;
                    }
                  }
                  if ((int)uVar11 == 0x73) goto LAB_14013ae6c;
                }
                uVar11 = (ulonglong)(uVar15 + 1);
              } while (uVar15 + 1 != uVar20);
            }
            if ((ulonglong)local_788 != 0) {
              if ((ulonglong)local_788 * 4 < 0x1cd) {
                FUN_1405f3b80();
              }
              else {
                FUN_1405f43a0(local_784,0,0x1cc);
                puVar5 = (undefined4 *)FUN_140140488();
                *puVar5 = 0x22;
                FUN_14012fb04();
              }
            }
            uVar17 = local_788;
            goto LAB_14013ad9a;
          }
          uVar11 = (ulonglong)local_784[0];
          local_788 = local_218;
          if ((ulonglong)local_218 != 0) {
            if ((ulonglong)local_218 * 4 < 0x1cd) {
              FUN_1405f3b80();
            }
            else {
              FUN_1405f43a0(local_784,0,0x1cc);
              puVar5 = (undefined4 *)FUN_140140488();
              *puVar5 = 0x22;
              FUN_14012fb04();
            }
          }
          if (uVar14 == 0) goto LAB_14013aa7c;
          uVar17 = local_788;
          local_d3c = uVar20;
          if ((uVar14 == 1) || (local_788 == 0)) goto LAB_14013ad9a;
          uVar10 = 0;
          uVar19 = 0;
          do {
            uVar17 = (int)uVar19 + 1;
            uVar12 = local_784[uVar19] * uVar11 + uVar10;
            local_784[uVar19] = (uint)uVar12;
            uVar10 = uVar12 >> 0x20;
            uVar14 = (uint)(uVar12 >> 0x20);
            uVar19 = (ulonglong)uVar17;
          } while (uVar17 != local_788);
LAB_14013aacf:
          uVar17 = 0;
          if (uVar14 == 0) {
            uVar17 = local_788;
            local_d3c = uVar20;
            goto LAB_14013ad9a;
          }
          if (local_788 < 0x73) {
            local_784[local_788] = uVar14;
            local_788 = local_788 + 1;
            uVar17 = local_788;
            local_d3c = uVar20;
            goto LAB_14013ad9a;
          }
          local_788 = 0;
          bVar28 = false;
        }
        if (!bVar28) goto LAB_14013ae6c;
      }
      if (uVar25 % 10 != 0) {
        uVar20 = *(uint *)(&DAT_140667ea8 + (ulonglong)(uVar25 % 10 - 1) * 4);
        if (uVar20 == 0) {
LAB_14013ae6c:
          local_788 = 0;
          uVar17 = 0;
        }
        else if ((uVar20 != 1) && (uVar17 != 0)) {
          uVar19 = 0;
          uVar11 = 0;
          do {
            uVar25 = (int)uVar11 + 1;
            uVar10 = (ulonglong)local_784[uVar11] * (ulonglong)uVar20 + uVar19;
            local_784[uVar11] = (uint)uVar10;
            uVar19 = uVar10 >> 0x20;
            uVar11 = (ulonglong)uVar25;
          } while (uVar25 != uVar17);
          uVar17 = (uint)(uVar10 >> 0x20);
          if (uVar17 == 0) {
            uVar17 = local_788;
          }
          else {
            if (0x72 < local_788) goto LAB_14013ae6c;
            local_784[local_788] = uVar17;
            local_788 = local_788 + 1;
            uVar17 = local_788;
          }
        }
      }
      if (uVar26 != 0) {
        uVar11 = 0;
        uVar20 = 0;
        if (uVar17 != 0) {
          do {
            uVar17 = (int)uVar11 + 1;
            uVar26 = local_784[uVar11];
            local_784[uVar11] = (uint)(uVar26 + uVar27);
            uVar26 = (uint)(uVar26 + uVar27 >> 0x20);
            uVar27 = (ulonglong)uVar26;
            uVar11 = (ulonglong)uVar17;
          } while (uVar17 != local_788);
          uVar17 = local_788;
          uVar20 = local_788;
          if (uVar26 == 0) goto LAB_14013aef8;
        }
        if (uVar20 < 0x73) {
          local_784[uVar20] = uVar26;
          uVar17 = local_788 + 1;
          local_788 = uVar17;
        }
        else {
          uVar17 = 0;
          local_788 = 0;
        }
      }
    }
  }
LAB_14013aef8:
  if (local_d44 == 0) {
LAB_14013b429:
    if (uVar17 == 0) goto LAB_14013b42e;
    local_d38 = (uint *)((ulonglong)local_d38 & 0xffffffff00000000);
    iVar9 = 0x1f;
    bVar28 = local_784[uVar17 - 1] == 0;
    if (!bVar28) {
      for (; local_784[uVar17 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
      }
    }
    if (bVar28) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar9 + 1;
    }
    local_d3c = (uVar17 - 1) * 0x20 + iVar9;
  }
  else {
    for (uVar26 = local_d44 / 10; uVar26 != 0; uVar26 = uVar26 - uVar20) {
      uVar20 = uVar26;
      if (0x26 < uVar26) {
        uVar20 = 0x26;
      }
      uVar25 = uVar20 - 1;
      bVar8 = (&DAT_140667e12)[(ulonglong)uVar25 * 4];
      bVar1 = (&DAT_140667e13)[(ulonglong)uVar25 * 4];
      local_218 = (uint)bVar1 + (uint)bVar8;
      local_d40 = uVar20;
      local_d3c = uVar26;
      FUN_1405f43a0(local_214,0,(ulonglong)bVar8 * 4);
      FUN_1405f3b80(local_214 + bVar8,
                    &DAT_140667500 +
                    (ulonglong)*(ushort *)(&DAT_140667e10 + (ulonglong)uVar25 * 4) * 4,
                    (ulonglong)bVar1 << 2);
      uVar25 = local_784[0];
      if (local_218 < 2) {
        uVar27 = (ulonglong)local_214[0];
        if (local_214[0] == 0) {
LAB_14013afbb:
          local_788 = 0;
          uVar17 = 0;
          local_d3c = uVar26;
          goto LAB_14013b2c8;
        }
        local_d3c = uVar26;
        if (local_214[0] == 1) goto LAB_14013b2c8;
        if (uVar17 == 0) goto LAB_14013b2c8;
        uVar19 = 0;
        uVar11 = 0;
        do {
          uVar14 = (int)uVar11 + 1;
          uVar10 = local_784[uVar11] * uVar27 + uVar19;
          local_784[uVar11] = (uint)uVar10;
          uVar19 = uVar10 >> 0x20;
          uVar25 = (uint)(uVar10 >> 0x20);
          uVar11 = (ulonglong)uVar14;
        } while (uVar14 != uVar17);
LAB_14013b00e:
        uVar17 = 0;
        if (uVar25 == 0) {
          uVar17 = local_788;
          local_d3c = uVar26;
          goto LAB_14013b2c8;
        }
        if (local_788 < 0x73) {
          local_784[local_788] = uVar25;
          local_788 = local_788 + 1;
          uVar17 = local_788;
          local_d3c = uVar26;
          goto LAB_14013b2c8;
        }
        local_788 = 0;
        bVar28 = false;
      }
      else {
        if (uVar17 < 2) {
          uVar27 = (ulonglong)local_784[0];
          local_788 = local_218;
          if ((ulonglong)local_218 != 0) {
            if ((ulonglong)local_218 * 4 < 0x1cd) {
              FUN_1405f3b80();
            }
            else {
              FUN_1405f43a0(local_784,0,0x1cc);
              puVar5 = (undefined4 *)FUN_140140488();
              *puVar5 = 0x22;
              FUN_14012fb04();
            }
          }
          if (uVar25 == 0) goto LAB_14013afbb;
          uVar17 = local_788;
          local_d3c = uVar26;
          if (uVar25 != 1) {
            if (local_788 != 0) {
              uVar19 = 0;
              uVar11 = 0;
              do {
                uVar17 = (int)uVar11 + 1;
                uVar10 = local_784[uVar11] * uVar27 + uVar19;
                local_784[uVar11] = (uint)uVar10;
                uVar19 = uVar10 >> 0x20;
                uVar25 = (uint)(uVar10 >> 0x20);
                uVar11 = (ulonglong)uVar17;
              } while (uVar17 != local_788);
              goto LAB_14013b00e;
            }
          }
        }
        else {
          puVar23 = local_784;
          puVar13 = local_214;
          if (uVar17 <= local_218) {
            uVar26 = uVar17;
          }
          else {
            puVar13 = local_784;
            uVar26 = local_218;
            puVar23 = local_214;
          }
          local_5b8 = 0;
          uVar27 = 0;
          uVar20 = local_218;
          if (uVar17 > local_218) {
            uVar20 = uVar17;
          }
          local_788 = 0;
          if (uVar26 != 0) {
            do {
              uVar25 = (uint)uVar27;
              uVar17 = puVar23[uVar27];
              if (uVar17 == 0) {
                if (uVar25 == local_788) {
                  local_788 = uVar25 + 1;
                  local_5b4[uVar27] = 0;
                  local_5b8 = local_788;
                }
              }
              else {
                uVar11 = 0;
                uVar14 = uVar25;
                if (uVar20 != 0) {
                  do {
                    uVar14 = (uint)uVar27;
                    uVar19 = uVar27;
                    if (uVar14 == 0x73) break;
                    if (uVar14 == local_788) {
                      local_5b4[uVar27] = 0;
                      local_5b8 = uVar14 + 1;
                    }
                    uVar19 = (ulonglong)(uVar14 + 1);
                    uVar11 = (ulonglong)puVar13[-uVar25 + uVar14] * (ulonglong)uVar17 + uVar11 +
                             (ulonglong)local_5b4[uVar27];
                    local_5b4[uVar27] = (uint)uVar11;
                    uVar11 = uVar11 >> 0x20;
                    uVar27 = uVar19;
                    local_788 = local_5b8;
                  } while (-uVar25 + uVar14 + 1 != uVar20);
                  uVar14 = (uint)uVar19;
                  uVar17 = (uint)uVar11;
                  while (uVar17 != 0) {
                    uVar14 = (uint)uVar19;
                    if (uVar14 == 0x73) goto LAB_14013b3a2;
                    if (uVar14 == local_788) {
                      local_5b4[uVar19] = 0;
                      local_5b8 = uVar14 + 1;
                    }
                    uVar17 = local_5b4[uVar19];
                    uVar14 = uVar14 + 1;
                    local_5b4[uVar19] = (uint)(uVar11 + uVar17);
                    uVar17 = (uint)(uVar11 + uVar17 >> 0x20);
                    uVar11 = (ulonglong)uVar17;
                    uVar19 = (ulonglong)uVar14;
                    local_788 = local_5b8;
                  }
                }
                if (uVar14 == 0x73) goto LAB_14013b3a2;
              }
              uVar27 = (ulonglong)(uVar25 + 1);
            } while (uVar25 + 1 != uVar26);
          }
          if ((ulonglong)local_788 != 0) {
            if ((ulonglong)local_788 * 4 < 0x1cd) {
              FUN_1405f3b80();
            }
            else {
              FUN_1405f43a0(local_784,0,0x1cc);
              puVar5 = (undefined4 *)FUN_140140488();
              *puVar5 = 0x22;
              FUN_14012fb04();
            }
          }
          uVar17 = local_788;
          uVar20 = local_d40;
        }
LAB_14013b2c8:
        bVar28 = true;
        uVar26 = local_d3c;
      }
      if (!bVar28) goto LAB_14013b3a2;
    }
    if (local_d44 % 10 == 0) goto LAB_14013b429;
    uVar26 = *(uint *)(&DAT_140667ea8 + (ulonglong)(local_d44 % 10 - 1) * 4);
    if (uVar26 == 0) {
      local_788 = 0;
      uVar17 = 0;
      goto LAB_14013b429;
    }
    if (uVar26 == 1) goto LAB_14013b429;
    if (uVar17 != 0) {
      uVar11 = 0;
      uVar27 = 0;
      do {
        uVar20 = (int)uVar27 + 1;
        uVar19 = (ulonglong)local_784[uVar27] * (ulonglong)uVar26 + uVar11;
        local_784[uVar27] = (uint)uVar19;
        uVar11 = uVar19 >> 0x20;
        uVar27 = (ulonglong)uVar20;
      } while (uVar20 != uVar17);
      uVar26 = (uint)(uVar19 >> 0x20);
      if (uVar26 == 0) {
        uVar17 = local_788;
      }
      else {
        if (0x72 < local_788) {
LAB_14013b3a2:
          puVar6 = (ulonglong *)*local_d20;
          if (*(char *)(local_d20 + 1) == '\0') {
            *(uint *)puVar6 =
                 (-(uint)((char)local_d28[0xc2] != '\0') & 0x80000000) + 0x7f800000 |
                 (uint)*puVar6 & 0x7f800000;
          }
          else {
            *puVar6 = (-(ulonglong)((char)local_d28[0xc2] != '\0') & 0x8000000000000000) +
                      0x7ff0000000000000 | *puVar6 & 0x7ff0000000000000;
          }
          return 3;
        }
        local_784[local_788] = uVar26;
        local_788 = local_788 + 1;
        uVar17 = local_788;
      }
      goto LAB_14013b429;
    }
LAB_14013b42e:
    local_d3c = 0;
  }
  puVar23 = local_d10;
  if ((local_d3c < local_d30) && (uVar26 = 0, local_d48 != 0)) {
    uVar25 = 0;
    uVar27 = 0;
    local_958 = 0;
    puVar13 = local_d08;
    uVar20 = uVar26;
    if (local_d08 != local_d10) {
      do {
        uVar14 = (uint)uVar27;
        if (uVar20 == 9) {
          if (uVar25 != 0) {
            uVar19 = 0;
            uVar11 = 0;
            do {
              uVar20 = (int)uVar11 + 1;
              uVar10 = (ulonglong)local_954[uVar11] * 1000000000 + uVar19;
              local_954[uVar11] = (uint)uVar10;
              uVar19 = uVar10 >> 0x20;
              uVar11 = (ulonglong)uVar20;
            } while (uVar20 != uVar25);
            uVar20 = (uint)(uVar10 >> 0x20);
            if (uVar20 != 0) {
              if (local_958 < 0x73) {
                local_954[local_958] = uVar20;
                local_958 = local_958 + 1;
                uVar25 = local_958;
                goto LAB_14013b532;
              }
              local_218 = 0;
              local_958 = 0;
              memcpy_s(local_954,0x1cc,local_214,0);
            }
            uVar25 = local_958;
          }
LAB_14013b532:
          if (uVar14 != 0) {
            uVar20 = uVar26;
            uVar15 = 0;
            if (uVar25 != 0) {
              do {
                uVar25 = uVar20 + 1;
                uVar11 = local_954[uVar20] + uVar27;
                local_954[uVar20] = (uint)uVar11;
                uVar27 = uVar11 >> 0x20;
                uVar14 = (uint)(uVar11 >> 0x20);
                uVar20 = uVar25;
              } while (uVar25 != local_958);
              uVar15 = local_958;
              uVar25 = local_958;
              if (uVar14 == 0) goto LAB_14013b5c9;
            }
            if (uVar15 < 0x73) {
              local_954[uVar15] = uVar14;
              local_958 = local_958 + 1;
              uVar25 = local_958;
            }
            else {
              local_218 = 0;
              local_958 = 0;
              memcpy_s(local_954,0x1cc,local_214,0);
              uVar25 = local_958;
            }
          }
LAB_14013b5c9:
          uVar14 = 0;
          uVar20 = uVar26;
        }
        uVar15 = *puVar13;
        uVar20 = uVar20 + 1;
        puVar13 = (uint *)((longlong)puVar13 + 1);
        uVar14 = (uint)(byte)uVar15 + uVar14 * 10;
        uVar27 = (ulonglong)uVar14;
      } while (puVar13 != puVar23);
      if (uVar20 != 0) {
        for (local_d40 = uVar20 / 10; local_d40 != 0; local_d40 = local_d40 - (int)local_d38) {
          uVar26 = local_d40;
          if (0x26 < local_d40) {
            uVar26 = 0x26;
          }
          local_d38 = (uint *)CONCAT44(local_d38._4_4_,uVar26);
          uVar11 = (ulonglong)(uVar26 - 1);
          bVar8 = (&DAT_140667e12)[uVar11 * 4];
          bVar1 = (&DAT_140667e13)[uVar11 * 4];
          local_218 = (uint)bVar1 + (uint)bVar8;
          FUN_1405f43a0(local_214,0,(ulonglong)bVar8 * 4);
          FUN_1405f3b80(local_214 + bVar8,
                        &DAT_140667500 + (ulonglong)*(ushort *)(&DAT_140667e10 + uVar11 * 4) * 4,
                        (ulonglong)bVar1 << 2);
          uVar26 = local_954[0];
          if (local_218 < 2) {
            uVar11 = (ulonglong)local_214[0];
            if (local_214[0] == 0) goto LAB_14013b69f;
            if ((local_214[0] == 1) || (uVar25 == 0)) goto LAB_14013b97f;
            uVar10 = 0;
            uVar19 = 0;
            do {
              uVar26 = (int)uVar19 + 1;
              uVar12 = local_954[uVar19] * uVar11 + uVar10;
              local_954[uVar19] = (uint)uVar12;
              uVar10 = uVar12 >> 0x20;
              uVar15 = (uint)(uVar12 >> 0x20);
              uVar19 = (ulonglong)uVar26;
            } while (uVar26 != uVar25);
LAB_14013b6ff:
            if (uVar15 == 0) goto LAB_14013b978;
            if (local_958 < 0x73) {
              local_954[local_958] = uVar15;
              local_958 = local_958 + 1;
              uVar25 = local_958;
              goto LAB_14013b97f;
            }
            local_218 = 0;
            local_958 = 0;
            memcpy_s(local_954,0x1cc,local_214,0);
            bVar28 = false;
            uVar25 = local_958;
          }
          else {
            puVar23 = local_214;
            if (uVar25 < 2) {
              local_958 = local_218;
              memcpy_s(local_954,0x1cc,puVar23,(ulonglong)local_218 << 2);
              if (uVar26 != 0) {
                uVar25 = local_958;
                if ((uVar26 != 1) && (local_958 != 0)) {
                  uVar19 = 0;
                  uVar11 = 0;
                  do {
                    uVar25 = (int)uVar11 + 1;
                    uVar10 = (ulonglong)local_954[uVar11] * (ulonglong)uVar26 + uVar19;
                    local_954[uVar11] = (uint)uVar10;
                    uVar19 = uVar10 >> 0x20;
                    uVar15 = (uint)(uVar10 >> 0x20);
                    uVar11 = (ulonglong)uVar25;
                  } while (uVar25 != local_958);
                  goto LAB_14013b6ff;
                }
                goto LAB_14013b97f;
              }
LAB_14013b69f:
              local_218 = 0;
              puVar23 = local_214;
              local_958 = 0;
              rVar22 = 0;
            }
            else {
              if (uVar25 <= local_218) {
                local_d18 = local_954;
                local_d44 = uVar25;
              }
              else {
                puVar23 = local_954;
                local_d18 = local_214;
                local_d44 = local_218;
              }
              uVar11 = 0;
              local_958 = 0;
              uVar26 = local_218;
              if (uVar25 > local_218) {
                uVar26 = uVar25;
              }
              local_5b8 = 0;
              if (local_d44 != 0) {
                do {
                  uVar15 = (uint)uVar11;
                  uVar25 = local_d18[uVar11];
                  if (uVar25 == 0) {
                    if (uVar15 == local_958) {
                      local_958 = uVar15 + 1;
                      local_5b4[uVar11] = 0;
                      local_5b8 = local_958;
                    }
                  }
                  else {
                    uVar19 = 0;
                    if (uVar26 == 0) {
                      uVar25 = uVar15;
                    }
                    else {
                      do {
                        uVar18 = (uint)uVar11;
                        uVar10 = uVar11;
                        if (uVar18 == 0x73) break;
                        if (uVar18 == local_958) {
                          local_5b4[uVar11] = 0;
                          local_5b8 = uVar18 + 1;
                        }
                        uVar10 = (ulonglong)(uVar18 + 1);
                        uVar19 = (ulonglong)puVar23[-uVar15 + uVar18] * (ulonglong)uVar25 +
                                 (ulonglong)local_5b4[uVar11] + uVar19;
                        local_5b4[uVar11] = (uint)uVar19;
                        uVar19 = uVar19 >> 0x20;
                        uVar11 = uVar10;
                        local_958 = local_5b8;
                      } while (-uVar15 + uVar18 + 1 != uVar26);
                      uVar25 = (uint)uVar10;
                      uVar18 = (uint)uVar19;
                      while (uVar18 != 0) {
                        uVar25 = (uint)uVar10;
                        if (uVar25 == 0x73) goto LAB_14013ba42;
                        if (uVar25 == local_958) {
                          local_5b4[uVar10] = 0;
                          local_5b8 = uVar25 + 1;
                        }
                        uVar18 = local_5b4[uVar10];
                        uVar25 = uVar25 + 1;
                        local_5b4[uVar10] = (uint)(uVar18 + uVar19);
                        uVar18 = (uint)(uVar18 + uVar19 >> 0x20);
                        uVar19 = (ulonglong)uVar18;
                        uVar10 = (ulonglong)uVar25;
                        local_958 = local_5b8;
                      }
                    }
                    if (uVar25 == 0x73) {
LAB_14013ba42:
                      local_b28 = 0;
                      local_958 = 0;
                      memcpy_s(local_954,0x1cc,local_b24,0);
                      goto LAB_14013ba69;
                    }
                  }
                  uVar11 = (ulonglong)(uVar15 + 1);
                } while (uVar15 + 1 != local_d44);
              }
              puVar23 = local_5b4;
              rVar22 = (ulonglong)local_958 << 2;
            }
            memcpy_s(local_954,0x1cc,puVar23,rVar22);
LAB_14013b978:
            uVar25 = local_958;
LAB_14013b97f:
            bVar28 = true;
          }
          if (!bVar28) goto LAB_14013ba69;
        }
        if (uVar20 % 10 != 0) {
          uVar26 = *(uint *)(&DAT_140667ea8 + (ulonglong)(uVar20 % 10 - 1) * 4);
          if (uVar26 == 0) {
LAB_14013ba69:
            local_cf8 = 0;
            local_958 = 0;
            memcpy_s(local_954,0x1cc,local_cf4,0);
LAB_14013ba8a:
            uVar25 = local_958;
          }
          else if ((uVar26 != 1) && (uVar25 != 0)) {
            uVar19 = 0;
            uVar11 = 0;
            do {
              uVar20 = (int)uVar11 + 1;
              uVar10 = (ulonglong)local_954[uVar11] * (ulonglong)uVar26 + uVar19;
              local_954[uVar11] = (uint)uVar10;
              uVar19 = uVar10 >> 0x20;
              uVar11 = (ulonglong)uVar20;
            } while (uVar20 != uVar25);
            uVar26 = (uint)(uVar10 >> 0x20);
            if (uVar26 == 0) goto LAB_14013ba8a;
            if (0x72 < local_958) goto LAB_14013ba69;
            local_954[local_958] = uVar26;
            local_958 = local_958 + 1;
            uVar25 = local_958;
          }
        }
        if (uVar14 != 0) {
          uVar11 = 0;
          uVar26 = 0;
          if (uVar25 != 0) {
            do {
              uVar20 = (int)uVar11 + 1;
              uVar26 = local_954[uVar11];
              local_954[uVar11] = (uint)(uVar26 + uVar27);
              uVar14 = (uint)(uVar26 + uVar27 >> 0x20);
              uVar27 = (ulonglong)uVar14;
              uVar11 = (ulonglong)uVar20;
            } while (uVar20 != local_958);
            uVar26 = local_958;
            uVar25 = local_958;
            if (uVar14 == 0) goto LAB_14013bb26;
          }
          if (uVar26 < 0x73) {
            local_954[uVar26] = uVar14;
            local_958 = local_958 + 1;
            uVar25 = local_958;
          }
          else {
            local_cf8 = 0;
            local_958 = 0;
            memcpy_s(local_954,0x1cc,local_cf4,0);
            uVar25 = local_958;
          }
        }
      }
    }
LAB_14013bb26:
    if ((int)*local_d28 < 0) {
      local_d48 = local_d48 - *local_d28;
    }
    uVar26 = 1;
    local_3e4 = 1;
    local_3e8 = 1;
    uVar20 = local_d48 / 10;
    if (uVar20 != 0) {
      do {
        uVar14 = uVar20;
        if (0x26 < uVar20) {
          uVar14 = 0x26;
        }
        local_d38 = (uint *)CONCAT44(local_d38._4_4_,uVar14);
        uVar27 = (ulonglong)(uVar14 - 1);
        bVar8 = (&DAT_140667e12)[uVar27 * 4];
        bVar1 = (&DAT_140667e13)[uVar27 * 4];
        local_218 = (uint)bVar1 + (uint)bVar8;
        FUN_1405f43a0(local_214,0,(ulonglong)bVar8 * 4);
        FUN_1405f3b80(local_214 + bVar8,
                      &DAT_140667500 + (ulonglong)*(ushort *)(&DAT_140667e10 + uVar27 * 4) * 4,
                      (ulonglong)bVar1 << 2);
        if (local_218 < 2) {
          uVar27 = (ulonglong)local_214[0];
          if (local_214[0] == 0) {
            local_cf8 = 0;
            local_3e8 = 0;
            memcpy_s(&local_3e4,0x1cc,local_cf4,0);
LAB_14013bc23:
            uVar26 = local_3e8;
LAB_14013bc2a:
            bVar28 = true;
          }
          else {
            if ((local_214[0] == 1) || (uVar26 == 0)) goto LAB_14013bc2a;
            uVar19 = 0;
            uVar11 = 0;
            do {
              uVar14 = (int)uVar11 + 1;
              uVar10 = local_5b4[uVar11 + 0x74] * uVar27 + uVar19;
              local_5b4[uVar11 + 0x74] = (uint)uVar10;
              uVar19 = uVar10 >> 0x20;
              uVar11 = (ulonglong)uVar14;
            } while (uVar14 != uVar26);
            uVar26 = (uint)(uVar10 >> 0x20);
            if (uVar26 == 0) goto LAB_14013bc23;
            if (local_3e8 < 0x73) {
              local_5b4[(ulonglong)local_3e8 + 0x74] = uVar26;
              uVar26 = local_3e8 + 1;
              local_3e8 = uVar26;
              goto LAB_14013bc2a;
            }
            local_cf8 = 0;
            local_3e8 = 0;
            memcpy_s(&local_3e4,0x1cc,local_cf4,0);
            bVar28 = false;
            uVar26 = local_3e8;
          }
        }
        else {
          puVar23 = local_214;
          if (uVar26 < 2) {
            uVar26 = (uint)local_3e4;
            uVar27 = local_3e4 & 0xffffffff;
            local_3e8 = local_218;
            memcpy_s(&local_3e4,0x1cc,puVar23,(ulonglong)local_218 << 2);
            if (uVar26 == 0) {
              local_cf8 = 0;
              puVar23 = local_cf4;
              local_3e8 = 0;
              rVar22 = 0;
              goto LAB_14013bf4a;
            }
            if ((uVar26 != 1) && (local_3e8 != 0)) {
              uVar19 = 0;
              uVar11 = 0;
              do {
                uVar26 = (int)uVar11 + 1;
                uVar10 = local_5b4[uVar11 + 0x74] * uVar27 + uVar19;
                local_5b4[uVar11 + 0x74] = (uint)uVar10;
                uVar19 = uVar10 >> 0x20;
                uVar11 = (ulonglong)uVar26;
              } while (uVar26 != local_3e8);
              uVar26 = (uint)(uVar10 >> 0x20);
              if (uVar26 != 0) {
                if (0x72 < local_3e8) {
                  local_cf8 = 0;
                  local_3e8 = 0;
                  memcpy_s(&local_3e4,0x1cc,local_cf4,0);
                  bVar28 = false;
                  uVar26 = local_3e8;
                  goto LAB_14013bf62;
                }
                local_5b4[(ulonglong)local_3e8 + 0x74] = uVar26;
                local_3e8 = local_3e8 + 1;
              }
            }
          }
          else {
            if (local_218 < uVar26) {
              puVar23 = (uint *)&local_3e4;
              local_d40 = local_218;
              local_d18 = local_214;
            }
            else {
              local_d40 = uVar26;
              local_d18 = (uint *)&local_3e4;
            }
            uVar27 = 0;
            uVar14 = 0;
            uVar15 = local_218;
            if (local_218 < uVar26) {
              uVar15 = uVar26;
            }
            local_5b8 = 0;
            if (local_d40 != 0) {
              do {
                uVar18 = (uint)uVar27;
                uVar26 = local_d18[uVar27];
                if (uVar26 == 0) {
                  if (uVar18 == uVar14) {
                    uVar14 = uVar18 + 1;
                    local_5b4[uVar27] = 0;
                    local_5b8 = uVar14;
                  }
                }
                else {
                  uVar11 = 0;
                  if (uVar15 == 0) {
                    uVar26 = uVar18;
                  }
                  else {
                    do {
                      uVar21 = (uint)uVar27;
                      uVar19 = uVar27;
                      if (uVar21 == 0x73) break;
                      if (uVar21 == uVar14) {
                        local_5b4[uVar27] = 0;
                        local_5b8 = uVar21 + 1;
                      }
                      uVar19 = (ulonglong)(uVar21 + 1);
                      uVar11 = (ulonglong)puVar23[-uVar18 + uVar21] * (ulonglong)uVar26 + uVar11 +
                               (ulonglong)local_5b4[uVar27];
                      local_5b4[uVar27] = (uint)uVar11;
                      uVar11 = uVar11 >> 0x20;
                      uVar27 = uVar19;
                      uVar14 = local_5b8;
                    } while (-uVar18 + uVar21 + 1 != uVar15);
                    uVar26 = (uint)uVar19;
                    uVar21 = (uint)uVar11;
                    while (uVar21 != 0) {
                      uVar26 = (uint)uVar19;
                      if (uVar26 == 0x73) goto LAB_14013bfdd;
                      if (uVar26 == uVar14) {
                        local_5b4[uVar19] = 0;
                        local_5b8 = uVar26 + 1;
                      }
                      uVar14 = local_5b4[uVar19];
                      uVar26 = uVar26 + 1;
                      local_5b4[uVar19] = (uint)(uVar14 + uVar11);
                      uVar21 = (uint)(uVar14 + uVar11 >> 0x20);
                      uVar11 = (ulonglong)uVar21;
                      uVar19 = (ulonglong)uVar26;
                      uVar14 = local_5b8;
                    }
                  }
                  if (uVar26 == 0x73) {
LAB_14013bfdd:
                    local_b28 = 0;
                    local_3e8 = 0;
                    memcpy_s(&local_3e4,0x1cc,local_b24,0);
                    goto LAB_14013c083;
                  }
                }
                uVar27 = (ulonglong)(uVar18 + 1);
              } while (uVar18 + 1 != local_d40);
            }
            puVar23 = local_5b4;
            rVar22 = (ulonglong)uVar14 << 2;
            local_3e8 = uVar14;
LAB_14013bf4a:
            memcpy_s(&local_3e4,0x1cc,puVar23,rVar22);
          }
          bVar28 = true;
          uVar26 = local_3e8;
        }
LAB_14013bf62:
        if (!bVar28) goto LAB_14013c083;
        uVar20 = uVar20 - (int)local_d38;
      } while (uVar20 != 0);
    }
    uVar20 = 0;
    if (local_d48 % 10 != 0) {
      uVar14 = *(uint *)(&DAT_140667ea8 + (ulonglong)(local_d48 % 10 - 1) * 4);
      if (uVar14 == 0) {
        local_cf8 = 0;
        local_3e8 = 0;
        memcpy_s(&local_3e4,0x1cc,local_cf4,0);
LAB_14013bfc6:
        uVar26 = local_3e8;
      }
      else if ((uVar14 != 1) && (uVar26 != 0)) {
        uVar11 = 0;
        uVar27 = 0;
        do {
          uVar15 = (int)uVar27 + 1;
          uVar19 = (ulonglong)local_5b4[uVar27 + 0x74] * (ulonglong)uVar14 + uVar11;
          local_5b4[uVar27 + 0x74] = (uint)uVar19;
          uVar11 = uVar19 >> 0x20;
          uVar27 = (ulonglong)uVar15;
        } while (uVar15 != uVar26);
        uVar26 = (uint)(uVar19 >> 0x20);
        if (uVar26 == 0) goto LAB_14013bfc6;
        if (0x72 < local_3e8) {
LAB_14013c083:
          local_cf8 = 0;
          local_3e8 = 0;
          memcpy_s(&local_3e4,0x1cc,local_cf4,0);
          uVar26 = local_d28[0xc2];
          if (*(char *)(local_d20 + 1) == '\0') {
            puVar23 = (uint *)FUN_14013a2ac();
            *puVar23 = -(uint)((char)uVar26 != '\0') & 0x80000000;
          }
          else {
            puVar6 = (ulonglong *)FUN_14013a270();
            *puVar6 = -(ulonglong)((char)uVar26 != '\0') & 0x8000000000000000;
          }
          return 2;
        }
        local_5b4[(ulonglong)local_3e8 + 0x74] = uVar26;
        uVar26 = local_3e8 + 1;
        local_3e8 = uVar26;
      }
    }
    if (uVar25 == 0) {
      uVar14 = 0;
    }
    else {
      local_d38 = (uint *)((ulonglong)local_d38 & 0xffffffff00000000);
      iVar9 = 0x1f;
      bVar28 = local_954[uVar25 - 1] == 0;
      if (!bVar28) {
        for (; local_954[uVar25 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
        }
      }
      if (bVar28) {
        uVar14 = uVar20;
      }
      else {
        uVar14 = iVar9 + 1;
      }
      uVar14 = (uVar25 - 1) * 0x20 + uVar14;
    }
    if (uVar26 != 0) {
      local_d38 = (uint *)((ulonglong)local_d38 & 0xffffffff00000000);
      iVar9 = 0x1f;
      bVar28 = local_5b4[(ulonglong)(uVar26 - 1) + 0x74] == 0;
      if (!bVar28) {
        for (; local_5b4[(ulonglong)(uVar26 - 1) + 0x74] >> iVar9 == 0; iVar9 = iVar9 + -1) {
        }
      }
      if (!bVar28) {
        uVar20 = iVar9 + 1;
      }
      uVar20 = (uVar26 - 1) * 0x20 + uVar20;
    }
    uVar20 = -(uint)(uVar14 < uVar20) & uVar20 - uVar14;
    local_d44 = uVar20;
    if (uVar20 != 0) {
      local_d48 = 0;
      uVar14 = uVar20 & 0x1f;
      uVar18 = uVar20 >> 5;
      local_d38 = (uint *)CONCAT44(local_d38._4_4_,0x20 - uVar14);
      bVar8 = (byte)(0x20 - uVar14);
      uVar15 = (int)(1L << (bVar8 & 0x3f)) - 1;
      local_d40 = ~uVar15;
      iVar9 = 0x1f;
      bVar28 = local_954[uVar25 - 1] == 0;
      if (!bVar28) {
        for (; local_954[uVar25 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
        }
      }
      if (bVar28) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar9 + 1;
      }
      if ((uVar18 + uVar25 < 0x74) &&
         (local_d48 = (0x20U - iVar9 < uVar14) + uVar18 + uVar25, local_d48 < 0x74)) {
        uVar21 = local_d48 - 1;
        if (uVar21 != uVar18 - 1) {
          while( true ) {
            uVar24 = uVar21 - uVar18;
            if (uVar24 < uVar25) {
              uVar4 = local_954[uVar24];
            }
            else {
              uVar4 = 0;
            }
            if (uVar24 - 1 < uVar25) {
              uVar25 = local_954[uVar24 - 1];
            }
            else {
              uVar25 = 0;
            }
            local_954[uVar21] =
                 (uVar25 & local_d40) >> (bVar8 & 0x1f) | (uVar4 & uVar15) << (sbyte)uVar14;
            uVar21 = uVar21 - 1;
            if (uVar21 == uVar18 - 1) break;
            uVar25 = local_958;
          }
        }
        uVar25 = 0;
        if (uVar18 != 0) {
          do {
            uVar27 = (ulonglong)uVar25;
            uVar25 = uVar25 + 1;
            local_954[uVar27] = 0;
          } while (uVar25 != uVar18);
        }
        local_958 = local_d48;
        uVar25 = local_d48;
      }
      else {
        local_cf8 = 0;
        local_958 = 0;
        memcpy_s(local_954,0x1cc,local_cf4,0);
        uVar25 = local_958;
      }
    }
    uVar14 = local_d3c;
    local_d30 = local_d30 - local_d3c;
    uVar15 = local_d30;
    if (local_d3c != 0) {
      if (local_d30 < uVar20) {
        bVar28 = true;
        goto LAB_14013c4b4;
      }
      uVar15 = local_d30 - uVar20;
    }
    if (uVar26 < uVar25) {
LAB_14013c2d2:
      bVar28 = false;
    }
    else {
      uVar18 = uVar25;
      if (uVar25 < uVar26) {
        bVar28 = true;
      }
      else {
        do {
          uVar18 = uVar18 - 1;
          if (uVar18 == 0xffffffff) goto LAB_14013c2d2;
        } while (local_954[uVar18] == local_5b4[(ulonglong)uVar18 + 0x74]);
        bVar28 = local_954[uVar18] <= local_5b4[(ulonglong)uVar18 + 0x74];
      }
    }
    if (bVar28) {
      uVar20 = uVar20 + 1;
    }
    uVar21 = uVar15 >> 5;
    sVar3 = (sbyte)(uVar15 & 0x1f);
    bVar8 = 0x20 - sVar3;
    uVar18 = (int)(1L << (bVar8 & 0x3f)) - 1;
    uVar26 = ~uVar18;
    local_d38 = (uint *)CONCAT44(local_d38._4_4_,uVar26);
    iVar9 = 0x1f;
    bVar28 = local_954[uVar25 - 1] == 0;
    if (!bVar28) {
      for (; local_954[uVar25 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
      }
    }
    if (bVar28) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar9 + 1;
    }
    local_d44 = uVar20;
    if ((uVar21 + uVar25 < 0x74) &&
       (uVar15 = (0x20U - iVar9 < (uVar15 & 0x1f)) + uVar21 + uVar25, uVar15 < 0x74)) {
      uVar24 = uVar15 - 1;
      if (uVar24 != uVar21 - 1) {
        while( true ) {
          uVar4 = uVar24 - uVar21;
          if (uVar4 < uVar25) {
            uVar16 = local_954[uVar4];
          }
          else {
            uVar16 = 0;
          }
          if (uVar4 - 1 < uVar25) {
            uVar25 = local_954[uVar4 - 1];
          }
          else {
            uVar25 = 0;
          }
          local_954[uVar24] = (uVar25 & uVar26) >> (bVar8 & 0x1f) | (uVar16 & uVar18) << sVar3;
          uVar24 = uVar24 - 1;
          if (uVar24 == uVar21 - 1) break;
          uVar25 = local_958;
        }
      }
      uVar26 = 0;
      if (uVar21 != 0) {
        do {
          uVar27 = (ulonglong)uVar26;
          uVar26 = uVar26 + 1;
          local_954[uVar27] = 0;
        } while (uVar26 != uVar21);
      }
      local_958 = uVar15;
    }
    else {
      local_cf8 = 0;
      local_958 = 0;
      memcpy_s(local_954,0x1cc,local_cf4,0);
    }
    uVar27 = FUN_14013c5b0(&local_958,&local_3e8);
    bVar28 = local_958 == 0;
    lVar2 = 0x3f;
    if (uVar27 != 0) {
      for (; uVar27 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    if (uVar27 == 0) {
      uVar26 = 0;
    }
    else {
      uVar26 = (int)lVar2 + 1;
    }
    if (local_d30 < uVar26) {
      bVar8 = (char)uVar26 - (byte)local_d30;
      if ((!bVar28) || (bVar28 = true, (uVar27 & (1L << (bVar8 & 0x3f)) - 1U) != 0)) {
        bVar28 = false;
      }
      uVar27 = uVar27 >> (bVar8 & 0x3f);
    }
    local_d58 = local_d20;
    uVar26 = 0;
    if (uVar17 != 0) {
      uVar26 = local_784[0];
    }
    uVar11 = 0;
    if (1 < uVar17) {
      uVar11 = (ulonglong)local_784[1];
    }
    uVar17 = ~uVar20;
    if (uVar14 != 0) {
      uVar17 = uVar14 - 2;
    }
    uVar7 = FUN_14013a2e8(uVar27 + ((uVar11 << 0x20) + (ulonglong)uVar26 << ((byte)local_d30 & 0x3f)
                                   ),uVar17,(char)local_d28[0xc2],bVar28);
  }
  else {
    bVar28 = local_d48 != 0;
LAB_14013c4b4:
    local_d58 = local_d20;
    uVar7 = FUN_14013a6a0(&local_788,local_d3c,(char)local_d28[0xc2],bVar28);
  }
  return uVar7;
}



/* 14013c500  __crt_strtox::convert_hexadecimal_string_to_floating_type_common  size=172 */

/* [analysis] engine; 172 bytes, 51 instrs, 6 branches; callers: 2, callees: 1 */

SLD_STATUS __cdecl
__crt_strtox::convert_hexadecimal_string_to_floating_type_common
          (floating_point_string *param_1,floating_point_value *param_2)

{
  floating_point_string fVar1;
  SLD_STATUS SVar2;
  ulonglong uVar3;
  floating_point_string *pfVar4;
  bool bVar5;
  int iVar6;
  floating_point_string *pfVar7;
  
  uVar3 = 0;
  pfVar4 = param_1 + 8;
  pfVar7 = param_1 + (ulonglong)*(uint *)(param_1 + 4) + 8;
  iVar6 = (-(uint)(param_2[8] != (floating_point_value)0x0) & 0x1d) + 0x17 + *(int *)param_1;
  if (pfVar4 != pfVar7) {
    do {
      if ((-(ulonglong)(param_2[8] != (floating_point_value)0x0) & 0x1fffffff000000) + 0xffffff <
          uVar3) break;
      fVar1 = *pfVar4;
      iVar6 = iVar6 + -4;
      pfVar4 = pfVar4 + 1;
      uVar3 = uVar3 * 0x10 + (ulonglong)(byte)fVar1;
    } while (pfVar4 != pfVar7);
  }
  bVar5 = true;
  while ((pfVar4 != pfVar7 && (bVar5 != false))) {
    fVar1 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    bVar5 = fVar1 == (floating_point_string)0x0;
  }
  SVar2 = FUN_14013a2e8(uVar3,iVar6,CONCAT71((int7)((ulonglong)pfVar4 >> 8),param_1[0x308]),bVar5,
                        param_2);
  return SVar2;
}



/* 14013c5b0  FUN_14013c5b0  size=1164 */

/* [analysis] engine; 1164 bytes, 333 instrs, 44 branches; callers: 3, callees: 1 */

ulonglong FUN_14013c5b0(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte local_res8;
  uint local_res18;
  undefined8 local_238;
  ulonglong local_228;
  undefined1 local_214 [468];
  
  if ((*param_1 == 0) || (uVar4 = *param_2, uVar4 == 0)) {
    return 0;
  }
  uVar14 = *param_1 - 1;
  uVar15 = (ulonglong)uVar14;
  uVar13 = uVar4 - 1;
  if (uVar13 == 0) {
    uVar4 = param_2[1];
    if (uVar4 == 1) {
      uVar4 = param_1[1];
      *param_1 = 0;
      memcpy_s(param_1 + 1,0x1cc,local_214,0);
      return (ulonglong)uVar4;
    }
    if (uVar14 == 0) {
      uVar13 = param_1[1];
      *param_1 = 0;
      memcpy_s(param_1 + 1,0x1cc,local_214,0);
      uVar14 = uVar13 % uVar4;
      param_1[1] = uVar14;
      *param_1 = (uint)(uVar14 != 0);
      return (ulonglong)uVar13 / (ulonglong)uVar4;
    }
    uVar9 = 0;
    uVar16 = 0;
    uVar13 = 0;
    while (uVar14 != 0xffffffff) {
      lVar6 = uVar15 + 1;
      uVar14 = (int)uVar15 - 1;
      uVar15 = (ulonglong)uVar14;
      uVar2 = (ulonglong)param_1[lVar6] | uVar16 << 0x20;
      uVar16 = uVar2 % (ulonglong)uVar4;
      uVar13 = (uint)uVar16;
      uVar9 = (uVar9 << 0x20) + (uVar2 / uVar4 & 0xffffffff);
    }
    *param_1 = 0;
    memcpy_s(param_1 + 1,0x1cc,local_214,0);
    param_1[1] = uVar13;
    param_1[2] = 0;
    *param_1 = 1;
    return uVar9;
  }
  if (uVar14 < uVar13) {
    return 0;
  }
  lVar6 = (longlong)(int)uVar14;
  iVar10 = uVar14 - uVar13;
  lVar8 = (longlong)iVar10;
  if (lVar8 <= lVar6) {
    puVar5 = param_1 + lVar6 + 1;
    uVar12 = uVar14;
    do {
      if (*(uint *)((longlong)param_2 + (lVar8 * -4 - (longlong)param_1) + (longlong)puVar5) !=
          *puVar5) {
        if (param_1[(longlong)(int)uVar12 + 1] <= param_2[(longlong)(int)(uVar12 - iVar10) + 1])
        goto LAB_14013c73b;
        break;
      }
      uVar12 = uVar12 - 1;
      lVar6 = lVar6 + -1;
      puVar5 = puVar5 + -1;
    } while (lVar8 <= lVar6);
  }
  iVar10 = iVar10 + 1;
LAB_14013c73b:
  if (iVar10 == 0) {
    return 0;
  }
  uVar13 = param_2[(ulonglong)uVar13 + 1];
  local_res18 = param_2[(ulonglong)(uVar4 - 2) + 1];
  iVar7 = 0x1f;
  if (uVar13 != 0) {
    for (; uVar13 >> iVar7 == 0; iVar7 = iVar7 + -1) {
    }
  }
  if (uVar13 == 0) {
    iVar7 = 0x20;
    local_res8 = 0;
  }
  else {
    iVar7 = 0x1f - iVar7;
    local_res8 = 0x20 - (char)iVar7;
    if (iVar7 == 0) goto LAB_14013c7d2;
  }
  uVar12 = local_res18 >> (local_res8 & 0x1f);
  local_res18 = local_res18 << ((byte)iVar7 & 0x1f);
  uVar13 = uVar12 | uVar13 << ((byte)iVar7 & 0x1f);
  if (2 < uVar4) {
    local_res18 = local_res18 | param_2[(ulonglong)(uVar4 - 3) + 1] >> (local_res8 & 0x1f);
  }
LAB_14013c7d2:
  iVar10 = iVar10 + -1;
  local_228 = 0;
  uVar9 = 0;
  if (-1 < iVar10) {
    uVar16 = (ulonglong)uVar13;
    uVar13 = iVar10 + uVar4;
    do {
      if ((uint)uVar15 < uVar13) {
        uVar14 = 0;
      }
      else {
        uVar14 = param_1[(ulonglong)uVar13 + 1];
      }
      uVar12 = param_1[(ulonglong)(uVar13 - 2) + 1];
      uVar9 = (ulonglong)uVar12;
      local_238 = CONCAT44(uVar14,param_1[(ulonglong)(uVar13 - 1) + 1]);
      if (iVar7 != 0) {
        local_238 = (ulonglong)(uVar12 >> (local_res8 & 0x3f)) | local_238 << ((byte)iVar7 & 0x3f);
        uVar12 = uVar12 << ((byte)iVar7 & 0x1f);
        uVar9 = (ulonglong)uVar12;
        if (2 < uVar13) {
          uVar9 = (ulonglong)(uVar12 | param_1[(ulonglong)(uVar13 - 3) + 1] >> (local_res8 & 0x1f));
        }
      }
      uVar2 = local_238 / uVar16;
      local_238 = local_238 % uVar16;
      if (0xffffffff < uVar2) {
        lVar6 = uVar2 - 0xffffffff;
        uVar2 = 0xffffffff;
        local_238 = local_238 + lVar6 * uVar16;
      }
      if (local_238 < 0x100000000) {
        uVar3 = local_res18 * uVar2;
        do {
          if (uVar3 <= (local_238 << 0x20 | uVar9)) break;
          uVar2 = uVar2 - 1;
          uVar3 = uVar3 - local_res18;
          local_238 = local_238 + uVar16;
        } while (local_238 < 0x100000000);
      }
      if (uVar2 != 0) {
        uVar15 = 0;
        uVar12 = 0;
        if (uVar4 != 0) {
          puVar5 = param_2;
          do {
            puVar5 = puVar5 + 1;
            uVar15 = uVar15 + *puVar5 * uVar2;
            uVar1 = uVar12 + iVar10;
            uVar9 = uVar15 >> 0x20;
            uVar11 = (uint)uVar15;
            uVar15 = uVar9 + 1;
            if (uVar11 <= param_1[(ulonglong)uVar1 + 1]) {
              uVar15 = uVar9;
            }
            uVar12 = uVar12 + 1;
            param_1[(ulonglong)uVar1 + 1] = param_1[(ulonglong)uVar1 + 1] - uVar11;
          } while (uVar12 < uVar4);
        }
        if (uVar14 < uVar15) {
          uVar14 = 0;
          if (uVar4 != 0) {
            uVar15 = 0;
            puVar5 = param_2;
            do {
              puVar5 = puVar5 + 1;
              uVar12 = uVar14 + iVar10;
              uVar14 = uVar14 + 1;
              uVar15 = uVar15 + param_1[(ulonglong)uVar12 + 1] + (ulonglong)*puVar5;
              param_1[(ulonglong)uVar12 + 1] = (uint)uVar15;
              uVar15 = uVar15 >> 0x20;
            } while (uVar14 < uVar4);
          }
          uVar2 = uVar2 - 1;
        }
        uVar15 = (ulonglong)(uVar13 - 1);
      }
      uVar14 = (uint)uVar15;
      uVar13 = uVar13 - 1;
      uVar9 = (local_228 << 0x20) + (uVar2 & 0xffffffff);
      iVar10 = iVar10 + -1;
      local_228 = uVar9;
    } while (-1 < iVar10);
  }
  uVar14 = uVar14 + 1;
  uVar4 = uVar14;
  if (uVar14 < *param_1) {
    do {
      uVar15 = (ulonglong)uVar4;
      uVar4 = uVar4 + 1;
      param_1[uVar15 + 1] = 0;
    } while (uVar4 < *param_1);
  }
  *param_1 = uVar14;
  while ((uVar14 != 0 && (uVar14 = uVar14 - 1, param_1[(ulonglong)uVar14 + 1] == 0))) {
    *param_1 = uVar14;
  }
  return uVar9;
}



/* 14013ca3c  FUN_14013ca3c  size=179 */

/* [analysis] engine; 179 bytes, 69 instrs, 27 branches; callers: 10, callees: 0 */

char FUN_14013ca3c(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 < 6) {
    if (iVar2 != 5) {
      if ((iVar2 == 0) || (iVar2 == 1)) {
LAB_14013ca9e:
        return (*(char *)(param_1 + 0x2c) != '\0') + '\x01';
      }
      if ((iVar2 != 2) && (iVar2 = iVar2 + -3, iVar2 != 0)) goto LAB_14013ca96;
    }
LAB_14013ca5c:
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 < 6) {
      if (iVar2 != 5) {
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            return '\x01';
          }
          if (iVar2 == 2) {
            return '\x02';
          }
          iVar2 = iVar2 + -3;
          goto LAB_14013ca77;
        }
        goto LAB_14013cac6;
      }
    }
    else if ((iVar2 != 6) && (iVar2 != 7)) {
      iVar2 = iVar2 + -9;
LAB_14013ca77:
      if (iVar2 == 0) goto LAB_14013cac6;
      if (iVar2 != 1) {
        return '\0';
      }
    }
    cVar1 = '\b';
  }
  else {
    if (iVar2 == 6) goto LAB_14013ca5c;
    if (iVar2 != 7) {
      iVar2 = iVar2 + -8;
      if (iVar2 == 0) goto LAB_14013ca9e;
LAB_14013ca96:
      if (iVar2 != 1) {
        return '\0';
      }
      goto LAB_14013ca5c;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 != 0) {
      if (iVar2 == 3) {
        return '\b';
      }
      if (iVar2 == 8) {
        return '\b';
      }
      return '\0';
    }
LAB_14013cac6:
    cVar1 = '\x04';
  }
  return cVar1;
}



/* 14013caf0  FUN_14013caf0  size=241 */

/* [analysis] engine; 241 bytes, 72 instrs, 18 branches; callers: 1, callees: 4 */

undefined4 FUN_14013caf0(byte *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if ((*(ulonglong *)(param_1 + 0x18) == 0) ||
     (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x18))) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    uVar7 = 0xffffffff;
  }
  else {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      puVar3 = (undefined4 *)FUN_140140488();
      uVar7 = 0xffffffff;
      *puVar3 = 0x16;
    }
    else {
      do {
        cVar2 = FUN_140139f18(param_1 + 0x20);
        if (cVar2 == '\0') break;
        cVar2 = FUN_14013d1fc(param_1);
      } while (cVar2 != '\0');
      uVar7 = *(undefined4 *)(param_1 + 0x88);
      if ((*(longlong *)(param_1 + 0x88) == 0) && (*(int *)(param_1 + 0x34) != 1)) {
        pbVar5 = *(byte **)(param_1 + 0x18);
        if (pbVar5 == *(byte **)(param_1 + 0x10)) {
          uVar6 = 0xffffffff;
          uVar7 = 0xffffffff;
        }
        else {
          uVar6 = (uint)*pbVar5;
          pbVar5 = pbVar5 + 1;
          *(byte **)(param_1 + 0x18) = pbVar5;
        }
        if ((pbVar5 != *(byte **)(param_1 + 8)) &&
           ((pbVar5 != *(byte **)(param_1 + 0x10) || (uVar6 != 0xffffffff)))) {
          *(byte **)(param_1 + 0x18) = pbVar5 + -1;
        }
      }
      if (((*param_1 & 1) == 0) || (iVar1 = *(int *)(param_1 + 0x30), iVar1 == 0)) {
        return uVar7;
      }
      piVar4 = (int *)FUN_140140488();
      *piVar4 = iVar1;
    }
    FUN_14012fb04();
  }
  return uVar7;
}



/* 14013cbe4  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process  size=234 */

/* [analysis] engine; 234 bytes, 70 instrs, 18 branches; callers: 1, callees: 4 */

int __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process(input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  short *psVar6;
  short sVar7;
  int iVar8;
  
  if ((*(ulonglong *)(this + 0x18) == 0) ||
     (*(ulonglong *)(this + 0x10) < *(ulonglong *)(this + 0x18))) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    return -1;
  }
  if (*(longlong *)(this + 0x28) == 0) {
    puVar4 = (undefined4 *)FUN_140140488();
    iVar8 = -1;
    *puVar4 = 0x16;
    goto LAB_14013ccbc;
  }
  do {
    cVar3 = FUN_14013a0e0(this + 0x20);
    if (cVar3 == '\0') break;
    bVar2 = process_state(this);
  } while (bVar2);
  iVar8 = *(int *)(this + 0x70);
  if ((*(longlong *)(this + 0x70) == 0) && (*(int *)(this + 0x34) != 1)) {
    psVar6 = *(short **)(this + 0x18);
    if (psVar6 == *(short **)(this + 0x10)) {
      sVar7 = -1;
LAB_14013cc8d:
      iVar8 = -1;
    }
    else {
      sVar7 = *psVar6;
      psVar6 = psVar6 + 1;
      *(short **)(this + 0x18) = psVar6;
      if (sVar7 == -1) goto LAB_14013cc8d;
    }
    if ((psVar6 != *(short **)(this + 8)) && ((psVar6 != *(short **)(this + 0x10) || (sVar7 != -1)))
       ) {
      *(short **)(this + 0x18) = psVar6 + -1;
    }
  }
  if (((byte)*this & 1) == 0) {
    return iVar8;
  }
  iVar1 = *(int *)(this + 0x30);
  if (iVar1 == 0) {
    return iVar8;
  }
  piVar5 = (int *)FUN_140140488();
  *piVar5 = iVar1;
LAB_14013ccbc:
  FUN_14012fb04();
  return iVar8;
}



/* 14013ccd0  __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::process_conversion_specifier  size=286 */

/* [analysis] engine; 286 bytes, 91 instrs, 30 branches; callers: 1, callees: 7 */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_conversion_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar1 = *(int *)(this + 0x50);
  if (iVar1 < 6) {
    if (iVar1 != 5) {
      if (iVar1 == 0) {
        lVar4 = FUN_14013ca3c(this + 0x20);
        if (lVar4 != 1) {
          if (lVar4 != 2) {
            return false;
          }
          uVar6 = 0;
          goto LAB_14013cd4a;
        }
        uVar6 = 0;
        goto LAB_14013cd59;
      }
      if (iVar1 == 1) {
        bVar3 = process_string_specifier(this,1);
        return bVar3;
      }
      if (iVar1 == 2) {
        uVar5 = 0;
      }
      else {
        if (iVar1 != 3) {
          if (iVar1 != 4) {
            return false;
          }
          uVar5 = 8;
          goto LAB_14013cddb;
        }
        uVar5 = 10;
      }
      bVar3 = true;
      goto LAB_14013cdde;
    }
    uVar5 = 10;
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 == 7) {
        bVar3 = process_floating_point_specifier(this);
        return bVar3;
      }
      if (iVar1 != 8) {
        if (iVar1 != 9) {
          return false;
        }
        if (this[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
        {
          uVar2 = FUN_14013e31c(this,*(longlong *)(this + 0x18) - *(longlong *)(this + 8));
          return (bool)uVar2;
        }
        return true;
      }
      lVar4 = FUN_14013ca3c(this + 0x20);
      if (lVar4 != 1) {
        if (lVar4 != 2) {
          return false;
        }
        uVar6 = 8;
LAB_14013cd4a:
        uVar2 = FUN_140139958(this,uVar6,0);
        return (bool)uVar2;
      }
      uVar6 = 8;
LAB_14013cd59:
      uVar2 = FUN_1401395d8(this,uVar6,0);
      return (bool)uVar2;
    }
    uVar5 = 0x10;
  }
LAB_14013cddb:
  bVar3 = false;
LAB_14013cdde:
  bVar3 = process_integer_specifier(this,uVar5,bVar3);
  return bVar3;
}



/* 14013cdf0  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process_conversion_specifier  size=289 */

/* [analysis] engine; 289 bytes, 92 instrs, 30 branches; callers: 1, callees: 7 */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_conversion_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar1 = *(int *)(this + 0x50);
  if (iVar1 < 6) {
    if (iVar1 != 5) {
      if (iVar1 == 0) {
        lVar4 = FUN_14013ca3c(this + 0x20);
        if (lVar4 != 1) {
          if (lVar4 != 2) {
            return false;
          }
          uVar6 = 0;
          goto LAB_14013ce6a;
        }
        uVar6 = 0;
        goto LAB_14013ce79;
      }
      if (iVar1 == 1) {
        bVar3 = process_string_specifier(this,1);
        return bVar3;
      }
      if (iVar1 == 2) {
        uVar5 = 0;
      }
      else {
        if (iVar1 != 3) {
          if (iVar1 != 4) {
            return false;
          }
          uVar5 = 8;
          goto LAB_14013cefe;
        }
        uVar5 = 10;
      }
      bVar3 = true;
      goto LAB_14013cf01;
    }
    uVar5 = 10;
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 == 7) {
        bVar3 = process_floating_point_specifier(this);
        return bVar3;
      }
      if (iVar1 != 8) {
        if (iVar1 != 9) {
          return false;
        }
        if (this[0x3c] ==
            (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>)0x0) {
          uVar2 = FUN_14013e398(this,*(longlong *)(this + 0x18) - *(longlong *)(this + 8) >> 1);
          return (bool)uVar2;
        }
        return true;
      }
      lVar4 = FUN_14013ca3c(this + 0x20);
      if (lVar4 != 1) {
        if (lVar4 != 2) {
          return false;
        }
        uVar6 = 8;
LAB_14013ce6a:
        uVar2 = FUN_140139b38(this,uVar6,0);
        return (bool)uVar2;
      }
      uVar6 = 8;
LAB_14013ce79:
      uVar2 = FUN_14013977c(this,uVar6,0);
      return (bool)uVar2;
    }
    uVar5 = 0x10;
  }
LAB_14013cefe:
  bVar3 = false;
LAB_14013cf01:
  bVar3 = process_integer_specifier(this,uVar5,bVar3);
  return bVar3;
}



/* 14013cf14  __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::process_floating_point_specifier  size=110 */

/* [analysis] engine; 110 bytes, 34 instrs, 7 branches; callers: 1, callees: 4 */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_floating_point_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = FUN_140139cfc(this + 8,*(undefined8 *)(this + 0x78));
  lVar3 = *(longlong *)(this + 0x18);
  if ((lVar3 != *(longlong *)(this + 8)) && ((lVar3 != *(longlong *)(this + 0x10) || (iVar2 != -1)))
     ) {
    *(longlong *)(this + 0x18) = lVar3 + -1;
  }
  lVar3 = FUN_14013ca3c(this + 0x20);
  if (lVar3 == 4) {
    uVar1 = FUN_14013934c(this);
  }
  else if (lVar3 == 8) {
    uVar1 = FUN_14013948c(this);
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}



/* 14013cf84  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process_floating_point_specifier  size=117 */

/* [analysis] engine; 117 bytes, 35 instrs, 7 branches; callers: 1, callees: 4 */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_floating_point_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  undefined1 uVar1;
  short sVar2;
  longlong lVar3;
  
  sVar2 = FUN_140139d50(this + 8,*(undefined8 *)(this + 0x60));
  lVar3 = *(longlong *)(this + 0x18);
  if ((lVar3 != *(longlong *)(this + 8)) && ((lVar3 != *(longlong *)(this + 0x10) || (sVar2 != -1)))
     ) {
    *(longlong *)(this + 0x18) = lVar3 + -2;
  }
  lVar3 = FUN_14013ca3c(this + 0x20);
  if (lVar3 == 4) {
    uVar1 = FUN_1401393f0(this);
  }
  else if (lVar3 == 8) {
    uVar1 = FUN_140139534(this);
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}



/* 14013cffc  __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::process_integer_specifier  size=182 */

/* [analysis] engine; 182 bytes, 52 instrs, 7 branches; callers: 1, callees: 3 */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_integer_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this,uint param_1,
          bool param_2)

{
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *piVar1;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  char local_res8 [8];
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  piVar1 = this + 8;
  iVar4 = FUN_140139cfc(piVar1,*(undefined8 *)(this + 0x78));
  lVar2 = *(longlong *)(this + 0x18);
  if ((lVar2 != *(longlong *)piVar1) && ((lVar2 != *(longlong *)(this + 0x10) || (iVar4 != -1)))) {
    *(longlong *)(this + 0x18) = lVar2 + -1;
  }
  local_20 = *(undefined8 *)(this + 0x40);
  local_10 = local_res8;
  local_18 = 0;
  local_res8[0] = '\x01';
  local_28 = piVar1;
  uVar5 = FUN_140138844(*(undefined8 *)(this + 0x78),&local_28,param_1,param_2);
  if (local_res8[0] == '\0') {
    uVar3 = 0;
  }
  else if (this[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
  {
    uVar3 = FUN_14013e31c(this,uVar5);
  }
  else {
    uVar3 = 1;
  }
  return (bool)uVar3;
}



/* 14013d0b4  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process_integer_specifier  size=189 */

/* [analysis] engine; 189 bytes, 53 instrs, 7 branches; callers: 1, callees: 3 */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_integer_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this,
          uint param_1,bool param_2)

{
  input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *piVar1;
  longlong lVar2;
  undefined1 uVar3;
  short sVar4;
  undefined8 uVar5;
  char local_res8 [8];
  input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  piVar1 = this + 8;
  sVar4 = FUN_140139d50(piVar1,*(undefined8 *)(this + 0x60));
  lVar2 = *(longlong *)(this + 0x18);
  if ((lVar2 != *(longlong *)piVar1) && ((lVar2 != *(longlong *)(this + 0x10) || (sVar4 != -1)))) {
    *(longlong *)(this + 0x18) = lVar2 + -2;
  }
  local_20 = *(undefined8 *)(this + 0x40);
  local_10 = local_res8;
  local_18 = 0;
  local_res8[0] = '\x01';
  local_28 = piVar1;
  uVar5 = FUN_14013924c(*(undefined8 *)(this + 0x60),&local_28,param_1,param_2);
  if (local_res8[0] == '\0') {
    uVar3 = 0;
  }
  else if (this[0x3c] ==
           (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>)0x0) {
    uVar3 = FUN_14013e398(this,uVar5);
  }
  else {
    uVar3 = 1;
  }
  return (bool)uVar3;
}



/* 14013d174  FUN_14013d174  size=133 */

/* [analysis] engine; 133 bytes, 44 instrs, 11 branches; callers: 1, callees: 1 */

undefined8 FUN_14013d174(longlong param_1,byte param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  byte *pbVar4;
  
  puVar2 = __pctype_func();
  if (-1 < (short)puVar2[param_2]) {
    return 1;
  }
  pbVar4 = *(byte **)(param_1 + 0x18);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if (pbVar4 == pbVar1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
    *(byte **)(param_1 + 0x18) = pbVar4;
  }
  if (uVar3 == *(byte *)(param_1 + 0x39)) {
    return 1;
  }
  if (pbVar4 == *(byte **)(param_1 + 8)) {
LAB_14013d1cc:
    if (pbVar4 == *(byte **)(param_1 + 8)) {
      return 0;
    }
    if (pbVar4 != pbVar1) goto LAB_14013d1e0;
  }
  else if ((pbVar4 != pbVar1) || (uVar3 != 0xffffffff)) {
    pbVar4 = pbVar4 + -1;
    *(byte **)(param_1 + 0x18) = pbVar4;
    goto LAB_14013d1cc;
  }
  if (param_2 == 0xff) {
    return 0;
  }
LAB_14013d1e0:
  *(byte **)(param_1 + 0x18) = pbVar4 + -1;
  return 0;
}



/* 14013d1fc  FUN_14013d1fc  size=181 */

/* [analysis] engine; 181 bytes, 60 instrs, 15 branches; callers: 1, callees: 3 */

bool FUN_14013d1fc(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *param_1)

{
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> iVar1;
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *piVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 == 2) {
    iVar6 = FUN_140139cfc(param_1 + 8,*(undefined8 *)(param_1 + 0x78));
    lVar3 = *(longlong *)(param_1 + 0x18);
    if ((lVar3 != *(longlong *)(param_1 + 8)) &&
       ((lVar3 != *(longlong *)(param_1 + 0x10) || (iVar6 != -1)))) {
      *(longlong *)(param_1 + 0x18) = lVar3 + -1;
    }
    bVar4 = true;
  }
  else {
    if (iVar6 == 3) {
      piVar2 = *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)
                (param_1 + 0x18);
      if (piVar2 != *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)
                     (param_1 + 0x10)) {
        iVar1 = *piVar2;
        *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)(param_1 + 0x18) =
             piVar2 + 1;
        if (iVar1 == param_1[0x38]) {
          uVar5 = FUN_14013d174(param_1);
          return (bool)uVar5;
        }
        if (piVar2 + 1 !=
            *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)(param_1 + 8))
        {
          *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)(param_1 + 0x18)
               = piVar2;
        }
      }
    }
    else if (iVar6 == 4) {
      bVar4 = __crt_stdio_input::
              input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
              process_conversion_specifier(param_1);
      if (((bVar4) && (*(int *)(param_1 + 0x50) != 9)) &&
         (param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0
         )) {
        *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 1;
      }
      return bVar4;
    }
    bVar4 = false;
  }
  return bVar4;
}



/* 14013d2b4  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process_state  size=192 */

/* [analysis] engine; 192 bytes, 61 instrs, 15 branches; callers: 1, callees: 2 */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_state(input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  int iVar1;
  short *psVar2;
  longlong lVar3;
  bool bVar4;
  short sVar5;
  
  iVar1 = *(int *)(this + 0x34);
  if (iVar1 == 2) {
    sVar5 = FUN_140139d50(this + 8,*(undefined8 *)(this + 0x60));
    lVar3 = *(longlong *)(this + 0x18);
    if ((lVar3 != *(longlong *)(this + 8)) &&
       ((lVar3 != *(longlong *)(this + 0x10) || (sVar5 != -1)))) {
      *(longlong *)(this + 0x18) = lVar3 + -2;
    }
LAB_14013d364:
    bVar4 = true;
  }
  else {
    if (iVar1 == 3) {
      psVar2 = *(short **)(this + 0x18);
      if (psVar2 != *(short **)(this + 0x10)) {
        sVar5 = *psVar2;
        *(short **)(this + 0x18) = psVar2 + 1;
        if (sVar5 != -1) {
          if (sVar5 == *(short *)(this + 0x38)) goto LAB_14013d364;
          if (psVar2 + 1 != *(short **)(this + 8)) {
            *(short **)(this + 0x18) = psVar2;
          }
        }
      }
    }
    else if (iVar1 == 4) {
      bVar4 = process_conversion_specifier(this);
      if (((bVar4) && (*(int *)(this + 0x50) != 9)) &&
         (this[0x3c] ==
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>)0x0)) {
        *(longlong *)(this + 0x70) = *(longlong *)(this + 0x70) + 1;
      }
      return bVar4;
    }
    bVar4 = false;
  }
  return bVar4;
}



/* 14013d374  __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::process_string_specifier  size=137 */

/* [analysis] engine; 137 bytes, 43 instrs, 8 branches; callers: 1, callees: 4 */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_string_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this,
          conversion_mode param_1)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_1 == 1) {
    iVar2 = FUN_140139cfc(this + 8,*(undefined8 *)(this + 0x78));
    lVar3 = *(longlong *)(this + 0x18);
    if ((lVar3 != *(longlong *)(this + 8)) &&
       ((lVar3 != *(longlong *)(this + 0x10) || (iVar2 != -1)))) {
      *(longlong *)(this + 0x18) = lVar3 + -1;
    }
  }
  lVar3 = FUN_14013ca3c(this + 0x20);
  if (lVar3 == 1) {
    uVar1 = FUN_1401395d8(this,param_1,0);
  }
  else if (lVar3 == 2) {
    uVar1 = FUN_140139958(this,param_1,0);
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}



/* 14013d400  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process_string_specifier  size=144 */

/* [analysis] engine; 144 bytes, 44 instrs, 8 branches; callers: 1, callees: 4 */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_string_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this,
          conversion_mode param_1)

{
  undefined1 uVar1;
  short sVar2;
  longlong lVar3;
  
  if (param_1 == 1) {
    sVar2 = FUN_140139d50(this + 8,*(undefined8 *)(this + 0x60));
    lVar3 = *(longlong *)(this + 0x18);
    if ((lVar3 != *(longlong *)(this + 8)) &&
       ((lVar3 != *(longlong *)(this + 0x10) || (sVar2 != -1)))) {
      *(longlong *)(this + 0x18) = lVar3 + -2;
    }
  }
  lVar3 = FUN_14013ca3c(this + 0x20);
  if (lVar3 == 1) {
    uVar1 = FUN_14013977c(this,param_1,0);
  }
  else if (lVar3 == 2) {
    uVar1 = FUN_140139b38(this,param_1,0);
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}



/* 14013d490  FUN_14013d490  size=457 */

/* [analysis] engine; 457 bytes, 128 instrs, 46 branches; callers: 1, callees: 1 */

undefined8 FUN_14013d490(longlong param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  pbVar3 = *(byte **)(param_1 + 8);
  bVar1 = *pbVar3;
  if (bVar1 < 0x65) {
    if (bVar1 == 100) {
      *(undefined4 *)(param_1 + 0x30) = 3;
    }
    else if (bVar1 < 0x4a) {
      if (bVar1 == 0x49) {
LAB_14013d5ca:
        *(undefined4 *)(param_1 + 0x30) = 2;
      }
      else {
        if (bVar1 != 0x41) {
          if (bVar1 == 0x43) {
LAB_14013d509:
            pbVar4 = (byte *)0x0;
            if (*(longlong *)(param_1 + 0x20) == 0) {
              *(undefined8 *)(param_1 + 0x20) = 1;
            }
            iVar2 = *(int *)(param_1 + 0x28);
            if (iVar2 == 2) {
              *(undefined1 *)(param_1 + 0x2c) = 0;
            }
            else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
              *(undefined1 *)(param_1 + 0x2c) = 1;
            }
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(byte **)(param_1 + 8) = pbVar3 + 1;
            goto LAB_14013d656;
          }
          if (((bVar1 != 0x45) && (bVar1 != 0x46)) && (bVar1 != 0x47)) goto LAB_14013d5ed;
        }
LAB_14013d4d8:
        *(undefined4 *)(param_1 + 0x30) = 7;
      }
    }
    else {
      if (bVar1 != 0x53) {
        if (bVar1 == 0x58) goto LAB_14013d647;
        if (bVar1 == 0x5b) {
          iVar2 = *(int *)(param_1 + 0x28);
          if (iVar2 == 2) {
            *(undefined1 *)(param_1 + 0x2c) = 0;
          }
          else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
            *(undefined1 *)(param_1 + 0x2c) = 1;
          }
          *(undefined4 *)(param_1 + 0x30) = 8;
          *(byte **)(param_1 + 8) = pbVar3 + 1;
          uVar5 = FUN_14013dd4c(param_1);
          return uVar5;
        }
        if (bVar1 != 0x61) {
          if (bVar1 != 99) goto LAB_14013d5ed;
          goto LAB_14013d509;
        }
        goto LAB_14013d4d8;
      }
LAB_14013d615:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 2) {
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
      else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
      }
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
  }
  else if (bVar1 < 0x70) {
    if (bVar1 == 0x6f) {
      *(undefined4 *)(param_1 + 0x30) = 4;
    }
    else {
      if (((bVar1 == 0x65) || (bVar1 == 0x66)) || (bVar1 == 0x67)) goto LAB_14013d4d8;
      if (bVar1 == 0x69) goto LAB_14013d5ca;
      if (bVar1 != 0x6e) {
LAB_14013d5ed:
        *(undefined8 *)(param_1 + 0x10) = 0x16;
        *(undefined2 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x1a) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 9;
    }
  }
  else {
    if (bVar1 == 0x70) {
      *(undefined4 *)(param_1 + 0x28) = 10;
    }
    else {
      if (bVar1 == 0x73) goto LAB_14013d615;
      if (bVar1 == 0x75) {
        *(undefined4 *)(param_1 + 0x30) = 5;
        goto LAB_14013d64e;
      }
      if (bVar1 != 0x78) goto LAB_14013d5ed;
    }
LAB_14013d647:
    *(undefined4 *)(param_1 + 0x30) = 6;
  }
LAB_14013d64e:
  pbVar4 = pbVar3 + 1;
  *(byte **)(param_1 + 8) = pbVar4;
LAB_14013d656:
  return CONCAT71((int7)((ulonglong)pbVar4 >> 8),1);
}



/* 14013d65c  FUN_14013d65c  size=456 */

/* [analysis] engine; 456 bytes, 128 instrs, 46 branches; callers: 1, callees: 1 */

undefined8 FUN_14013d65c(longlong param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined8 uVar5;
  
  puVar3 = *(ushort **)(param_1 + 8);
  uVar1 = *puVar3;
  if (uVar1 < 0x65) {
    if (uVar1 == 100) {
      *(undefined4 *)(param_1 + 0x30) = 3;
    }
    else if (uVar1 < 0x4a) {
      if (uVar1 == 0x49) {
LAB_14013d796:
        *(undefined4 *)(param_1 + 0x30) = 2;
      }
      else {
        if (uVar1 != 0x41) {
          if (uVar1 == 0x43) {
LAB_14013d6d5:
            puVar4 = (ushort *)0x0;
            if (*(longlong *)(param_1 + 0x20) == 0) {
              *(undefined8 *)(param_1 + 0x20) = 1;
            }
            iVar2 = *(int *)(param_1 + 0x28);
            if (iVar2 == 2) {
              *(undefined1 *)(param_1 + 0x2c) = 0;
            }
            else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
              *(undefined1 *)(param_1 + 0x2c) = 1;
            }
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(ushort **)(param_1 + 8) = puVar3 + 1;
            goto LAB_14013d821;
          }
          if (((uVar1 != 0x45) && (uVar1 != 0x46)) && (uVar1 != 0x47)) goto LAB_14013d7b9;
        }
LAB_14013d6a4:
        *(undefined4 *)(param_1 + 0x30) = 7;
      }
    }
    else {
      if (uVar1 != 0x53) {
        if (uVar1 == 0x58) goto LAB_14013d812;
        if (uVar1 == 0x5b) {
          iVar2 = *(int *)(param_1 + 0x28);
          if (iVar2 == 2) {
            *(undefined1 *)(param_1 + 0x2c) = 0;
          }
          else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
            *(undefined1 *)(param_1 + 0x2c) = 1;
          }
          *(undefined4 *)(param_1 + 0x30) = 8;
          *(ushort **)(param_1 + 8) = puVar3 + 1;
          uVar5 = FUN_14013dee4(param_1);
          return uVar5;
        }
        if (uVar1 != 0x61) {
          if (uVar1 != 99) goto LAB_14013d7b9;
          goto LAB_14013d6d5;
        }
        goto LAB_14013d6a4;
      }
LAB_14013d7e0:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 2) {
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
      else if (((iVar2 - 3U & 0xfffffffa) == 0) && (iVar2 != 7)) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
      }
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
  }
  else if (uVar1 < 0x70) {
    if (uVar1 == 0x6f) {
      *(undefined4 *)(param_1 + 0x30) = 4;
    }
    else {
      if (((uVar1 == 0x65) || (uVar1 == 0x66)) || (uVar1 == 0x67)) goto LAB_14013d6a4;
      if (uVar1 == 0x69) goto LAB_14013d796;
      if (uVar1 != 0x6e) {
LAB_14013d7b9:
        *(undefined8 *)(param_1 + 0x10) = 0x16;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x1c) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 9;
    }
  }
  else {
    if (uVar1 == 0x70) {
      *(undefined4 *)(param_1 + 0x28) = 10;
    }
    else {
      if (uVar1 == 0x73) goto LAB_14013d7e0;
      if (uVar1 == 0x75) {
        *(undefined4 *)(param_1 + 0x30) = 5;
        goto LAB_14013d819;
      }
      if (uVar1 != 0x78) goto LAB_14013d7b9;
    }
LAB_14013d812:
    *(undefined4 *)(param_1 + 0x30) = 6;
  }
LAB_14013d819:
  puVar4 = puVar3 + 1;
  *(ushort **)(param_1 + 8) = puVar4;
LAB_14013d821:
  return CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
}



/* 14013d824  FUN_14013d824  size=159 */

/* [analysis] engine; 159 bytes, 51 instrs, 9 branches; callers: 1, callees: 1 */

undefined8 FUN_14013d824(longlong param_1)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;
  longlong local_res8 [4];
  
  pcVar1 = *(char **)(param_1 + 8);
  if ((byte)(*pcVar1 - 0x30U) < 10) {
    uVar2 = (int)*pcVar1 - 0x30;
  }
  else if ((byte)(*pcVar1 + 0x9fU) < 0x1a) {
    uVar2 = (int)*pcVar1 - 0x57;
  }
  else {
    if (0x19 < (byte)(*pcVar1 + 0xbfU)) {
      return 1;
    }
    uVar2 = (int)*pcVar1 - 0x37;
  }
  if (uVar2 < 10) {
    local_res8[0] = 0;
    lVar3 = FUN_14014a144(pcVar1,local_res8,10);
    if ((lVar3 == 0) || (local_res8[0] == *(longlong *)(param_1 + 8))) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined2 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x16;
      return 0;
    }
    *(longlong *)(param_1 + 0x20) = lVar3;
    *(longlong *)(param_1 + 8) = local_res8[0];
  }
  return 1;
}



/* 14013d8c4  FUN_14013d8c4  size=591 */

/* [analysis] engine; 591 bytes, 158 instrs, 45 branches; callers: 1, callees: 1 */

undefined8 FUN_14013d8c4(longlong param_1)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  longlong local_res8;
  
  puVar2 = *(ushort **)(param_1 + 8);
  iVar5 = 0x30;
  if (*puVar2 < 0x30) goto LAB_14013da90;
  if (*puVar2 < 0x3a) {
LAB_14013da85:
    uVar3 = (uint)*puVar2 - iVar5;
    if (uVar3 != 0xffffffff) goto LAB_14013daaf;
  }
  else {
    iVar5 = 0xff10;
    if (*puVar2 < 0xff10) {
      iVar5 = 0x660;
      if ((0x65f < *puVar2) &&
         ((*puVar2 < 0x66a ||
          ((iVar5 = 0x6f0, 0x6ef < *puVar2 &&
           ((*puVar2 < 0x6fa ||
            ((iVar5 = 0x966, 0x965 < *puVar2 &&
             ((*puVar2 < 0x970 ||
              ((iVar5 = 0x9e6, 0x9e5 < *puVar2 &&
               ((*puVar2 < 0x9f0 ||
                ((iVar5 = 0xa66, 0xa65 < *puVar2 &&
                 ((*puVar2 < 0xa70 ||
                  ((iVar5 = 0xae6, 0xae5 < *puVar2 &&
                   ((*puVar2 < 0xaf0 ||
                    ((iVar5 = 0xb66, 0xb65 < *puVar2 &&
                     ((*puVar2 < 0xb70 ||
                      ((iVar5 = 0xc66, 0xc65 < *puVar2 &&
                       ((*puVar2 < 0xc70 ||
                        ((iVar5 = 0xce6, 0xce5 < *puVar2 &&
                         ((*puVar2 < 0xcf0 ||
                          ((iVar5 = 0xd66, 0xd65 < *puVar2 &&
                           ((*puVar2 < 0xd70 ||
                            ((iVar5 = 0xe50, 0xe4f < *puVar2 &&
                             ((*puVar2 < 0xe5a ||
                              ((iVar5 = 0xed0, 0xecf < *puVar2 &&
                               ((*puVar2 < 0xeda ||
                                ((iVar5 = 0xf20, 0xf1f < *puVar2 &&
                                 ((*puVar2 < 0xf2a ||
                                  ((iVar5 = 0x1040, 0x103f < *puVar2 &&
                                   ((*puVar2 < 0x104a ||
                                    ((iVar5 = 0x17e0, 0x17df < *puVar2 &&
                                     ((*puVar2 < 0x17ea ||
                                      (iVar5 = 0x1810, (ushort)(*puVar2 + 0xe7f0) < 10))))))))))))))
                               )))))))))))))))))))))))))))))))))))))))))))))) goto LAB_14013da85;
    }
    else if (*puVar2 < 0xff1a) goto LAB_14013da85;
  }
LAB_14013da90:
  uVar1 = *puVar2;
  uVar3 = (uint)uVar1;
  if ((0x19 < uVar1 - 0x41) && (0x19 < uVar1 - 0x61)) {
    return 1;
  }
  if (uVar1 - 0x61 < 0x1a) {
    uVar3 = uVar1 - 0x20;
  }
  uVar3 = uVar3 - 0x37;
LAB_14013daaf:
  if (uVar3 < 10) {
    local_res8 = 0;
    lVar4 = FUN_14014a2ac(puVar2,&local_res8,10);
    if ((lVar4 == 0) || (local_res8 == *(longlong *)(param_1 + 8))) {
      *(undefined8 *)(param_1 + 0x10) = 0x16;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      return 0;
    }
    *(longlong *)(param_1 + 0x20) = lVar4;
    *(longlong *)(param_1 + 8) = local_res8;
  }
  return 1;
}



/* 14013db14  FUN_14013db14  size=269 */

/* [analysis] engine; 269 bytes, 78 instrs, 24 branches; callers: 1, callees: 0 */

void FUN_14013db14(longlong param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(param_1 + 8);
  cVar1 = *pcVar4;
  if (cVar1 == 'I') {
    cVar1 = pcVar4[1];
    if ((cVar1 == '3') && (pcVar4[2] == '2')) {
      pcVar4 = pcVar4 + 3;
      *(undefined4 *)(param_1 + 0x28) = 9;
      goto LAB_14013dc1c;
    }
    if (cVar1 == '6') {
      if (pcVar4[2] != '4') {
        return;
      }
      pcVar4 = pcVar4 + 3;
      *(undefined4 *)(param_1 + 0x28) = 10;
      goto LAB_14013dc1c;
    }
    if (0x20 < (byte)(cVar1 + 0xa8U)) {
      return;
    }
    if ((0x120821001U >> ((ulonglong)(byte)(cVar1 + 0xa8U) & 0x3f) & 1) == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = 10;
  }
  else if (cVar1 == 'L') {
    *(undefined4 *)(param_1 + 0x28) = 8;
  }
  else if (cVar1 == 'T') {
    *(undefined4 *)(param_1 + 0x28) = 0xb;
  }
  else {
    if (cVar1 == 'h') {
      pcVar3 = pcVar4 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == 'h') {
        pcVar3 = pcVar4 + 2;
      }
      *(char **)(param_1 + 8) = pcVar3;
      iVar2 = (cVar1 != 'h') + 1;
LAB_14013dbb4:
      *(int *)(param_1 + 0x28) = iVar2;
      return;
    }
    if (cVar1 == 'j') {
      *(undefined4 *)(param_1 + 0x28) = 5;
    }
    else {
      if (cVar1 == 'l') {
        pcVar3 = pcVar4 + 1;
        cVar1 = *pcVar3;
        if (cVar1 == 'l') {
          pcVar3 = pcVar4 + 2;
        }
        *(char **)(param_1 + 8) = pcVar3;
        iVar2 = 4 - (uint)(cVar1 != 'l');
        goto LAB_14013dbb4;
      }
      if (cVar1 == 't') {
        *(undefined4 *)(param_1 + 0x28) = 7;
      }
      else {
        if (cVar1 != 'z') {
          return;
        }
        *(undefined4 *)(param_1 + 0x28) = 6;
      }
    }
  }
  pcVar4 = pcVar4 + 1;
LAB_14013dc1c:
  *(char **)(param_1 + 8) = pcVar4;
  return;
}



/* 14013dc24  FUN_14013dc24  size=295 */

/* [analysis] engine; 295 bytes, 75 instrs, 24 branches; callers: 1, callees: 0 */

void FUN_14013dc24(longlong param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  psVar4 = *(short **)(param_1 + 8);
  if (*psVar4 == 0x49) {
    sVar1 = psVar4[1];
    if ((sVar1 == 0x33) && (psVar4[2] == 0x32)) {
      psVar4 = psVar4 + 3;
      *(undefined4 *)(param_1 + 0x28) = 9;
      goto LAB_14013dd46;
    }
    if (sVar1 == 0x36) {
      if (psVar4[2] != 0x34) {
        return;
      }
      psVar4 = psVar4 + 3;
      *(undefined4 *)(param_1 + 0x28) = 10;
      goto LAB_14013dd46;
    }
    if (0x20 < (ushort)(sVar1 - 0x58U)) {
      return;
    }
    if ((0x120821001U >> ((ulonglong)(ushort)(sVar1 - 0x58U) & 0x3f) & 1) == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = 10;
  }
  else if (*psVar4 == 0x4c) {
    *(undefined4 *)(param_1 + 0x28) = 8;
  }
  else if (*psVar4 == 0x54) {
    *(undefined4 *)(param_1 + 0x28) = 0xb;
  }
  else {
    if (*psVar4 == 0x68) {
      psVar3 = psVar4 + 1;
      sVar1 = *psVar3;
      if (sVar1 == 0x68) {
        psVar3 = psVar4 + 2;
      }
      *(short **)(param_1 + 8) = psVar3;
      iVar2 = (sVar1 != 0x68) + 1;
LAB_14013dcd3:
      *(int *)(param_1 + 0x28) = iVar2;
      return;
    }
    if (*psVar4 == 0x6a) {
      *(undefined4 *)(param_1 + 0x28) = 5;
    }
    else {
      if (*psVar4 == 0x6c) {
        psVar3 = psVar4 + 1;
        sVar1 = *psVar3;
        if (sVar1 == 0x6c) {
          psVar3 = psVar4 + 2;
        }
        *(short **)(param_1 + 8) = psVar3;
        iVar2 = 4 - (uint)(sVar1 != 0x6c);
        goto LAB_14013dcd3;
      }
      if (*psVar4 == 0x74) {
        *(undefined4 *)(param_1 + 0x28) = 7;
      }
      else {
        if (*psVar4 != 0x7a) {
          return;
        }
        *(undefined4 *)(param_1 + 0x28) = 6;
      }
    }
  }
  psVar4 = psVar4 + 1;
LAB_14013dd46:
  *(short **)(param_1 + 8) = psVar4;
  return;
}



/* 14013dd4c  FUN_14013dd4c  size=406 */

/* [analysis] engine; 406 bytes, 113 instrs, 19 branches; callers: 1, callees: 0 */

ulonglong FUN_14013dd4c(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  
  pbVar6 = (byte *)(param_1 + 0x34);
  if (pbVar6 == (byte *)0x0) {
    *(undefined8 *)(param_1 + 0x10) = 0xc;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6[4] = 0;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    *(undefined8 *)(param_1 + 0x3c) = 0;
    *(undefined8 *)(param_1 + 0x44) = 0;
    *(undefined8 *)(param_1 + 0x4c) = 0;
    pbVar2 = *(byte **)(param_1 + 8);
    bVar1 = *pbVar2;
    bVar3 = bVar1;
    if (bVar1 == 0x5e) {
      pbVar2 = pbVar2 + 1;
      *(byte **)(param_1 + 8) = pbVar2;
      bVar3 = *pbVar2;
    }
    if (bVar3 == 0x5d) {
      pbVar2 = pbVar2 + 1;
      *(byte **)(param_1 + 8) = pbVar2;
      *(byte *)(param_1 + 0x3f) = *(byte *)(param_1 + 0x3f) | 0x20;
    }
    pbVar5 = (byte *)0x0;
    register0x00000020 = (BADSPACEBASE *)pbVar2;
    if (*pbVar2 != 0x5d) {
      bVar3 = *pbVar2;
      do {
        if (bVar3 == 0) break;
        if ((((bVar3 == 0x2d) && ((byte *)((longlong)register0x00000020 + -1) != pbVar5)) &&
            ((byte *)register0x00000020 != pbVar2)) &&
           (*(byte *)((longlong)register0x00000020 + 1) != 0x5d)) {
          bVar3 = *(byte *)((longlong)register0x00000020 + -1);
          pbVar5 = (byte *)((longlong)register0x00000020 + 1);
          bVar4 = bVar3;
          bVar7 = *(byte *)((longlong)register0x00000020 + 1);
          if (bVar3 <= *(byte *)((longlong)register0x00000020 + 1)) {
            bVar4 = *(byte *)((longlong)register0x00000020 + 1);
            bVar7 = bVar3;
          }
          for (; bVar7 != (byte)(bVar4 + 1); bVar7 = bVar7 + 1) {
            *(byte *)((ulonglong)(bVar7 >> 3) + 0x34 + param_1) =
                 *(byte *)((ulonglong)(bVar7 >> 3) + 0x34 + param_1) | (byte)(1 << (bVar7 & 7));
          }
        }
        else {
          *(byte *)((ulonglong)(bVar3 >> 3) + 0x34 + param_1) =
               *(byte *)((ulonglong)(bVar3 >> 3) + 0x34 + param_1) | (byte)(1 << (bVar3 & 7));
        }
        register0x00000020 = (BADSPACEBASE *)(*(longlong *)(param_1 + 8) + 1);
        *(BADSPACEBASE **)(param_1 + 8) = register0x00000020;
        bVar3 = *(byte *)register0x00000020;
      } while (bVar3 != 0x5d);
    }
    if (*(byte *)register0x00000020 != 0) {
      if (bVar1 == 0x5e) {
        for (; pbVar6 != (byte *)(param_1 + 0x54); pbVar6 = pbVar6 + 1) {
          *pbVar6 = ~*pbVar6;
        }
      }
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
    }
    *(undefined8 *)(param_1 + 0x10) = 0x16;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return (ulonglong)register0x00000020 & 0xffffffffffffff00;
}



/* 14013dee4  FUN_14013dee4  size=531 */

/* [analysis] engine; 531 bytes, 149 instrs, 22 branches; callers: 1, callees: 4 */

undefined8 FUN_14013dee4(longlong param_1)

{
  longlong *plVar1;
  ushort *puVar2;
  byte *pbVar3;
  short sVar4;
  ushort uVar5;
  longlong lVar6;
  short *psVar7;
  short *psVar8;
  short sVar9;
  byte *pbVar10;
  ushort uVar11;
  ushort *puVar12;
  
  plVar1 = (longlong *)(param_1 + 0x38);
  if (*plVar1 == 0) {
    lVar6 = _calloc_base(0x2000,1);
    FUN_14014aa00(*plVar1);
    *plVar1 = lVar6;
    FUN_14014aa00(0);
  }
  if (*plVar1 == 0) {
    *(undefined8 *)(param_1 + 0x10) = 0xc;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    FUN_1405f43a0(*plVar1,0,0x2000);
    psVar7 = *(short **)(param_1 + 8);
    sVar4 = *psVar7;
    sVar9 = sVar4;
    if (sVar4 == 0x5e) {
      psVar7 = psVar7 + 1;
      *(short **)(param_1 + 8) = psVar7;
      sVar9 = *psVar7;
    }
    if (sVar9 == 0x5d) {
      *(short **)(param_1 + 8) = psVar7 + 1;
      FUN_14013e0f8(plVar1,0x5d);
    }
    psVar7 = *(short **)(param_1 + 8);
    puVar12 = (ushort *)0x0;
    sVar9 = *psVar7;
    psVar8 = psVar7;
    if (sVar9 != 0x5d) {
      do {
        if (sVar9 == 0) break;
        if ((((sVar9 == 0x2d) && (puVar2 = (ushort *)(psVar8 + -1), puVar2 != puVar12)) &&
            (psVar8 != psVar7)) && (uVar5 = psVar8[1], uVar5 != 0x5d)) {
          puVar12 = (ushort *)(psVar8 + 1);
          uVar11 = *puVar2;
          if (*puVar2 <= uVar5) {
            uVar11 = uVar5;
          }
          if (*puVar2 <= uVar5) {
            uVar5 = *puVar2;
          }
          for (; uVar5 != (ushort)(uVar11 + 1); uVar5 = uVar5 + 1) {
            FUN_14013e0f8(plVar1,uVar5);
          }
        }
        else {
          FUN_14013e0f8(plVar1,sVar9);
        }
        psVar8 = (short *)(*(longlong *)(param_1 + 8) + 2);
        *(short **)(param_1 + 8) = psVar8;
        sVar9 = *psVar8;
      } while (sVar9 != 0x5d);
    }
    if (*psVar8 != 0) {
      if (sVar4 == 0x5e) {
        if (*plVar1 == 0) {
          lVar6 = _calloc_base(0x2000,1);
          FUN_14014aa00(*plVar1);
          *plVar1 = lVar6;
          FUN_14014aa00(0);
        }
        pbVar10 = (byte *)*plVar1;
        pbVar3 = pbVar10 + 0x2000;
        for (; pbVar10 != pbVar3; pbVar10 = pbVar10 + 1) {
          *pbVar10 = ~*pbVar10;
        }
      }
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 2;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0x16;
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 0;
}



/* 14013e0f8  FUN_14013e0f8  size=106 */

/* [analysis] engine; 106 bytes, 30 instrs, 1 branches; callers: 3, callees: 2 */

void FUN_14013e0f8(longlong *param_1,ushort param_2)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    lVar1 = _calloc_base(0x2000,1);
    FUN_14014aa00(*param_1);
    *param_1 = lVar1;
    FUN_14014aa00(0);
  }
  *(byte *)((ulonglong)(param_2 >> 3) + *param_1) =
       *(byte *)((ulonglong)(param_2 >> 3) + *param_1) | (byte)(1 << (param_2 & 7));
  return;
}



/* 14013e164  FUN_14013e164  size=115 */

/* [analysis] engine; 115 bytes, 33 instrs, 1 branches; callers: 2, callees: 2 */

undefined8 FUN_14013e164(longlong *param_1,ushort param_2)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    lVar1 = _calloc_base(0x2000,1);
    FUN_14014aa00(*param_1);
    *param_1 = lVar1;
    FUN_14014aa00(0);
  }
  return CONCAT71((int7)((ulonglong)*param_1 >> 8),
                  (*(byte *)((ulonglong)(param_2 >> 3) + *param_1) &
                  (byte)(1 << ((byte)param_2 & 7))) != 0);
}



/* 14013e1d8  __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::write_character  size=150 */

/* [analysis] engine; 150 bytes, 42 instrs, 3 branches; callers: 1, callees: 2 */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
write_character(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this,
               wchar_t *param_1,__uint64 param_2,wchar_t **param_3,__uint64 *param_4,char param_5)

{
  undefined1 *puVar1;
  char cVar2;
  ushort *puVar3;
  undefined2 local_res8 [4];
  undefined1 uStack0000000000000031;
  
  cVar2 = param_5;
  uStack0000000000000031 = 0;
  puVar3 = __pctype_func();
  if ((short)puVar3[(byte)cVar2] < 0) {
    puVar1 = *(undefined1 **)(this + 0x18);
    if (puVar1 == *(undefined1 **)(this + 0x10)) {
      uStack0000000000000031 = 0xff;
    }
    else {
      uStack0000000000000031 = *puVar1;
      *(undefined1 **)(this + 0x18) = puVar1 + 1;
    }
  }
  local_res8[0] = 0x3f;
  FUN_14014bd58(local_res8,&param_5,(longlong)*(int *)(**(longlong **)(this + 0x78) + 8));
  **param_3 = (short)cVar2;
  *param_3 = *param_3 + 1;
  *param_4 = *param_4 - 1;
  return true;
}



/* 14013e270  FUN_14013e270  size=169 */

/* [analysis] engine; 169 bytes, 52 instrs, 9 branches; callers: 1, callees: 2 */

undefined8
FUN_14013e270(undefined8 param_1,undefined1 *param_2,longlong param_3,longlong *param_4,
             longlong *param_5)

{
  int iVar1;
  int local_res18 [4];
  
  local_res18[0] = 0;
  if (param_3 == -1) {
    iVar1 = FUN_14014bb40();
    if (iVar1 == 0) {
      *param_4 = *param_4 + (longlong)local_res18[0];
      *param_5 = *param_5 - (longlong)local_res18[0];
    }
    else if ((iVar1 == 0x16) || (iVar1 == 0x22)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    iVar1 = FUN_14014bb40(local_res18,*param_4,*param_5);
    if (iVar1 == 0x22) {
      *param_2 = 0;
      return 0;
    }
    if (0 < local_res18[0]) {
      *param_4 = *param_4 + (longlong)local_res18[0];
      *param_5 = *param_5 - (longlong)local_res18[0];
    }
  }
  return 1;
}



/* 14013e31c  FUN_14013e31c  size=122 */

/* [analysis] engine; 122 bytes, 37 instrs, 9 branches; callers: 2, callees: 3 */

ulonglong FUN_14013e31c(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x80);
  *(longlong **)(param_1 + 0x80) = plVar1 + 1;
  puVar2 = (undefined8 *)*plVar1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    uVar4 = FUN_14012fb04();
LAB_14013e353:
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    lVar5 = FUN_14013ca3c(param_1 + 0x20);
    if (lVar5 == 1) {
      *(char *)puVar2 = (char)param_2;
      uVar4 = 0;
    }
    else if (lVar5 == 2) {
      *(short *)puVar2 = (short)param_2;
      uVar4 = 0;
    }
    else {
      uVar4 = lVar5 - 4;
      if (uVar4 == 0) {
        *(int *)puVar2 = (int)param_2;
      }
      else {
        if (uVar4 != 4) goto LAB_14013e353;
        *puVar2 = param_2;
      }
    }
    uVar4 = CONCAT71((int7)(uVar4 >> 8),1);
  }
  return uVar4;
}



/* 14013e398  FUN_14013e398  size=116 */

/* [analysis] engine; 116 bytes, 37 instrs, 9 branches; callers: 2, callees: 3 */

ulonglong FUN_14013e398(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  *(longlong **)(param_1 + 0x68) = plVar1 + 1;
  puVar2 = (undefined8 *)*plVar1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    uVar4 = FUN_14012fb04();
LAB_14013e3c9:
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    lVar5 = FUN_14013ca3c(param_1 + 0x20);
    if (lVar5 == 1) {
      *(char *)puVar2 = (char)param_2;
      uVar4 = 0;
    }
    else if (lVar5 == 2) {
      *(short *)puVar2 = (short)param_2;
      uVar4 = 0;
    }
    else {
      uVar4 = lVar5 - 4;
      if (uVar4 == 0) {
        *(int *)puVar2 = (int)param_2;
      }
      else {
        if (uVar4 != 4) goto LAB_14013e3c9;
        *puVar2 = param_2;
      }
    }
    uVar4 = CONCAT71((int7)(uVar4 >> 8),1);
  }
  return uVar4;
}



/* 14013e40c  FUN_14013e40c  size=292 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 292 bytes, 73 instrs, 4 branches; callers: 2, callees: 6 */

undefined8
FUN_14013e40c(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
             __crt_locale_pointers *param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_118 [32];
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong local_e0;
  undefined1 local_d8 [16];
  char local_c8;
  undefined8 local_b8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined1 local_7e;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_118;
  if ((param_2 == 0) || (param_4 == 0)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    uVar3 = 0xffffffff;
  }
  else {
    lVar2 = FUN_140144040(param_2,param_3);
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_e0,param_5);
    local_88 = 0;
    lStack_f0 = lVar2 + param_2;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_30 = 0;
    local_40 = local_d8;
    local_64 = 0;
    uStack_5c = 0;
    local_54 = 0;
    uStack_4c = 0;
    local_7e = 0;
    local_6c = 0;
    local_38 = param_6;
    local_f8 = param_2;
    local_e8 = param_2;
    local_b8 = param_1;
    local_b0 = param_2;
    lStack_a8 = lStack_f0;
    local_a0 = param_2;
    local_98 = param_1;
    local_90 = param_4;
    uVar3 = FUN_14013caf0(&local_b8);
    if (local_c8 != '\0') {
      *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
    }
  }
  return uVar3;
}



/* 14013e530  FUN_14013e530  size=277 */

/* [analysis] engine; 277 bytes, 73 instrs, 4 branches; callers: 1, callees: 6 */

int FUN_14013e530(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                 __crt_locale_pointers *param_5,undefined8 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined8 local_b8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_38;
  undefined1 local_30 [16];
  char local_20;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    iVar1 = -1;
  }
  else {
    lVar3 = FUN_1401441d0(param_2,param_3);
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_38,param_5);
    lStack_a8 = param_2 + lVar3 * 2;
    local_58 = local_30;
    local_50 = param_6;
    local_88 = 0;
    local_60 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_48 = 0;
    local_b8 = param_1;
    local_b0 = param_2;
    local_a0 = param_2;
    local_98 = param_1;
    local_90 = param_4;
    iVar1 = __crt_stdio_input::
            input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::process
                      ((input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *
                       )&local_b8);
    FUN_14014aa00(local_60);
    if (local_20 != '\0') {
      *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) & 0xfffffffd;
    }
  }
  return iVar1;
}



/* 14013e648  FUN_14013e648  size=118 */

/* [analysis] engine; 118 bytes, 37 instrs, 7 branches; callers: 5, callees: 2 */

uint FUN_14013e648(int param_1,uint param_2,_locale_t param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 == (_locale_t)0x0) {
    puVar1 = __pctype_func();
    if (param_1 + 1U < 0x101) {
      uVar2 = puVar1[param_1] & param_2;
    }
  }
  else if (param_1 + 1U < 0x101) {
    uVar2 = *(ushort *)(*(longlong *)param_3->locinfo + (longlong)param_1 * 2) & param_2;
  }
  else if ((int)param_3->locinfo->lc_collate_cp < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = _isctype_l(param_1,param_2,param_3);
  }
  return uVar2;
}



/* 14013e6c0  memcpy_s  size=135 */

/* [analysis] engine; 135 bytes, 43 instrs, 10 branches; callers: 25, callees: 4 */

errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t *peVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_14013e6dd:
    eVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_14013e6e6:
      peVar1 = (errno_t *)FUN_140140488();
      eVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FUN_1405f3b80(_Dst,_Src,_MaxCount);
        goto LAB_14013e6dd;
      }
      FUN_1405f43a0(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_14013e6e6;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      peVar1 = (errno_t *)FUN_140140488();
      eVar2 = 0x22;
    }
    *peVar1 = eVar2;
    FUN_14012fb04();
  }
  return eVar2;
}



/* 14013e748  FUN_14013e748  size=30 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 30 bytes, 8 instrs, 2 branches; api: _guard_dispatch_icall; callers: 16,
   callees: 2 */

void FUN_14013e748(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14014a840();
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))();
  }
                    /* WARNING: Subroutine does not return */
  FUN_140143080();
}



/* 14013e768  FUN_14013e768  size=93 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 93 bytes, 26 instrs, 2 branches; api: GetLastError (KERNEL32.DLL),
   ExitThread (KERNEL32.DLL), _guard_dispatch_icall; callers: 0, callees: 5 */

void FUN_14013e768(undefined8 *param_1)

{
  DWORD dwExitCode;
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  if (param_1 == (undefined8 *)0x0) {
    dwExitCode = GetLastError();
                    /* WARNING: Subroutine does not return */
    ExitThread(dwExitCode);
  }
  lVar3 = FUN_14014a840();
  *(undefined8 **)(lVar3 + 0x3c0) = param_1;
  iVar1 = FUN_14014d414();
  if (iVar1 == 2) {
    iVar1 = FUN_14014d10c(1);
    *(bool *)(param_1 + 4) = iVar1 == 0;
  }
  uVar2 = (*(code *)*param_1)(param_1[1]);
  uVar2 = FUN_14013e978(uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_1401456c0(uVar2);
}



/* 14013e7d0  common_end_thread  size=95 */

/* [analysis] win32-platform; 95 bytes, 26 instrs, 5 branches; api: CloseHandle (KERNEL32.DLL),
   FreeLibraryAndExitThread (KERNEL32.DLL), ExitThread (KERNEL32.DLL); callers: 1, callees: 2 */

void __cdecl common_end_thread(uint param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_14014a8a0();
  if ((lVar1 != 0) && (lVar1 = *(longlong *)(lVar1 + 0x3c0), lVar1 != 0)) {
    if (*(char *)(lVar1 + 0x20) != '\0') {
      FUN_14014d15c();
    }
    if ((longlong)*(HANDLE *)(lVar1 + 0x10) - 1U < 0xfffffffffffffffe) {
      CloseHandle(*(HANDLE *)(lVar1 + 0x10));
    }
    if ((undefined1 *)((longlong)&(*(HMODULE *)(lVar1 + 0x18))[-1].unused + 3U) <
        (undefined1 *)0xfffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FreeLibraryAndExitThread(*(HMODULE *)(lVar1 + 0x18),param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(param_1);
}



/* 14013e834  FUN_14013e834  size=97 */

/* [analysis] win32-platform; 97 bytes, 28 instrs, 2 branches; api: GetModuleHandleExW
   (KERNEL32.DLL); callers: 1, callees: 2 */

undefined8 * FUN_14013e834(LPCWSTR param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc_base(1);
  FUN_14014aa00(0);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    GetModuleHandleExW(4,param_1,(HMODULE *)(puVar1 + 3));
  }
  return puVar1;
}



/* 14013e898  FUN_14013e898  size=222 */

/* [analysis] win32-platform; 222 bytes, 61 instrs, 8 branches; api: CreateThread (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL), CloseHandle (KERNEL32.DLL), FreeLibrary (KERNEL32.DLL); callers: 2,
   callees: 5 */

HANDLE FUN_14013e898(LPSECURITY_ATTRIBUTES param_1,ulonglong param_2,longlong param_3,
                    undefined8 param_4,DWORD param_5,DWORD *param_6)

{
  DWORD DVar1;
  undefined4 *puVar2;
  LPVOID lpParameter;
  HANDLE pvVar3;
  DWORD local_res18 [2];
  
  if (param_3 == 0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    pvVar3 = (HANDLE)0x0;
  }
  else {
    lpParameter = (LPVOID)FUN_14013e834(param_3,param_4);
    pvVar3 = (HANDLE)0x0;
    if (lpParameter != (LPVOID)0x0) {
      local_res18[0] = 0;
      pvVar3 = CreateThread(param_1,param_2 & 0xffffffff,FUN_14013e768,lpParameter,param_5,
                            local_res18);
      if (pvVar3 == (HANDLE)0x0) {
        DVar1 = GetLastError();
        FUN_140140418(DVar1);
        if (*(HANDLE *)((longlong)lpParameter + 0x10) != (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)((longlong)lpParameter + 0x10));
        }
        if (*(HMODULE *)((longlong)lpParameter + 0x18) != (HMODULE)0x0) {
          FreeLibrary(*(HMODULE *)((longlong)lpParameter + 0x18));
        }
        FUN_14014aa00(lpParameter);
        pvVar3 = (HANDLE)0x0;
      }
      else if (param_6 != (DWORD *)0x0) {
        *param_6 = local_res18[0];
      }
    }
  }
  return pvVar3;
}



/* 14013e978  FUN_14013e978  size=10 */

/* [analysis] engine; 10 bytes, 3 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14013e978(uint param_1)

{
  code *pcVar1;
  
  common_end_thread(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* 14013e990  wcsncmp  size=52 */

/* [analysis] engine; 52 bytes, 20 instrs, 5 branches; callers: 23, callees: 0 */

int __cdecl wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount == 0) {
    return 0;
  }
  for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
      _Str1 = _Str1 + 1) {
    _Str2 = _Str2 + 1;
  }
  return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
}



/* 14013e9d0  FUN_14013e9d0  size=360 */

/* [analysis] engine; 360 bytes, 91 instrs, 8 branches; callers: 13, callees: 2 */

float FUN_14013e9d0(float param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float local_res8 [2];
  ushort local_res10 [4];
  float local_res18 [4];
  
  iVar3 = 0;
  local_res10[0] = 0;
  local_res8[0] = param_1;
  sVar2 = FUN_14014d810(local_res10,local_res8);
  if (((sVar2 == 0) || (sVar2 == 1)) || (sVar2 == 2)) {
    return local_res8[0];
  }
  uVar4 = (uint)(short)local_res10[0];
  if (((int)uVar4 / 3) * 3 != uVar4) {
    do {
      local_res10[0] = (short)uVar4 + 1;
      uVar4 = (uint)local_res10[0];
      iVar3 = iVar3 + -1;
    } while (((int)(short)local_res10[0] / 3) * 3 != (int)(short)local_res10[0]);
    if (iVar3 < 0) {
      FUN_14014d5e0(local_res8,iVar3);
    }
  }
  fVar1 = local_res8[0];
  if ((int)local_res8[0] < 0) {
    local_res8[0] = -local_res8[0];
  }
  fVar5 = ((local_res8[0] * 0.24379 + 0.95807) * local_res8[0] + 0.07892) /
          (local_res8[0] + 0.27962);
  local_res18[0] =
       ((local_res8[0] * 1.5) / ((local_res8[0] * 0.5) / fVar5 + fVar5 * fVar5) + fVar5) * 0.5;
  if ((int)fVar1 < 0) {
    local_res18[0] = -local_res18[0];
  }
  FUN_14014d5e0(local_res18,(int)(short)local_res10[0] / 3);
  return local_res18[0];
}



/* 14013eb40  FUN_14013eb40  size=401 */

/* [analysis] engine; 401 bytes, 101 instrs, 8 branches; callers: 17, callees: 2 */

double FUN_14013eb40(double param_1)

{
  double dVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double local_res8;
  ushort local_res10 [4];
  double local_res18 [2];
  
  iVar3 = 0;
  local_res10[0] = 0;
  local_res8 = param_1;
  sVar2 = FUN_14014d730(local_res10,&local_res8);
  if (((sVar2 == 0) || (sVar2 == 1)) || (sVar2 == 2)) {
    return local_res8;
  }
  uVar4 = (uint)(short)local_res10[0];
  if (((int)uVar4 / 3) * 3 != uVar4) {
    do {
      local_res10[0] = (short)uVar4 + 1;
      uVar4 = (uint)local_res10[0];
      iVar3 = iVar3 + -1;
    } while (((int)(short)local_res10[0] / 3) * 3 != (int)(short)local_res10[0]);
    if (iVar3 < 0) {
      FUN_14014d490(&local_res8,iVar3);
    }
  }
  dVar1 = local_res8;
  if ((longlong)local_res8 < 0) {
    local_res8 = -local_res8;
  }
  dVar5 = ((local_res8 * 0.24379 + 0.95807) * local_res8 + 0.07892) / (local_res8 + 0.27962);
  dVar5 = ((local_res8 * 1.5) / ((local_res8 * 0.5) / dVar5 + dVar5 * dVar5) + dVar5) * 0.5;
  local_res18[0] = ((local_res8 * 1.5) / ((local_res8 * 0.5) / dVar5 + dVar5 * dVar5) + dVar5) * 0.5
  ;
  if ((longlong)dVar1 < 0) {
    local_res18[0] = -local_res18[0];
  }
  FUN_14014d490(local_res18,(int)(short)local_res10[0] / 3);
  return local_res18[0];
}



/* 14013ece0  FUN_14013ece0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 10, callees: 2 */

double FUN_14013ece0(double param_1)

{
  short sVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar2 = (double)FUN_14013ed00();
    return dVar2;
  }
  sVar1 = FUN_14014db00();
  if (sVar1 != 0) {
    if (sVar1 == 1) {
      auVar3._0_8_ = -(ulonglong)(((ulonglong)param_1 & 0x8000000000000000) == 0);
      auVar3._8_8_ = 0xffffffffffffffff;
      auVar3 = vblendvpd_avx(ZEXT816(0xbff0000000000000),ZEXT816(0x3ff0000000000000),auVar3);
      return auVar3._0_8_;
    }
    if (sVar1 != 2) {
      dVar2 = ABS(param_1);
      if (dVar2 < DAT_140759a18) {
        dVar2 = param_1 * param_1;
        return ((dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.2040999373658753e-07 +
                                                             8.878440561535706e-06) +
                                                    0.0003280663971387854) + 0.0034814902101731196)
                                  + 0.05172838573198753) + 0.1764401132412738) + 1.1283791670955126)
               / (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.4060567875468972e-06 +
                                                              5.841103288981175e-05) +
                                                     0.0011742377551152094) + 0.014283713727543943)
                                   + 0.10907619238514397) + 0.48969931241768294) + 1.0)) * param_1;
      }
      if (DAT_140759a10 <= dVar2) {
        dVar2 = 1.0;
      }
      else {
        dVar4 = dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.020709916302643547 +
                                                            0.16951239053544545) +
                                                   0.6958969498016204) + 1.7015840993444071) +
                                 2.5541015508553357) + 2.195506625970465) + 0.8357186452568679;
        dVar5 = dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 6.179283273584607e-10 +
                                                            0.011684287172270874) +
                                                   0.0956378935009531) + 0.386764151436229) +
                                 0.9123170622003576) + 1.252536256149567) + 0.8357138200112095;
        dVar2 = (double)FUN_14014dba0(-dVar2 * dVar2);
        dVar2 = -(dVar2 * (dVar5 / dVar4)) + 1.0;
      }
      if (param_1 < 0.0) {
        return -dVar2;
      }
      return dVar2;
    }
  }
  return param_1;
}



/* 14013ed00  FUN_14013ed00  size=605 */

/* [analysis] engine; 605 bytes, 115 instrs, 8 branches; callers: 1, callees: 2 */

double FUN_14013ed00(double param_1)

{
  short sVar1;
  double dVar2;
  double dVar3;
  
  sVar1 = FUN_14014db00();
  if (sVar1 != 0) {
    if (sVar1 == 1) {
      if ((longlong)param_1 < 0) {
        return 0.0;
      }
      return 0.0;
    }
    if (sVar1 != 2) {
      dVar3 = ABS(param_1);
      if (dVar3 < DAT_140759a18) {
        dVar3 = param_1 * param_1;
        return (((((((dVar3 * 1.2040999373658753e-07 + 8.878440561535706e-06) * dVar3 +
                    0.0003280663971387854) * dVar3 + 0.0034814902101731196) * dVar3 +
                  0.05172838573198753) * dVar3 + 0.1764401132412738) * dVar3 + 1.1283791670955126) /
               ((((((dVar3 * 1.4060567875468972e-06 + 5.841103288981175e-05) * dVar3 +
                   0.0011742377551152094) * dVar3 + 0.014283713727543943) * dVar3 +
                 0.10907619238514397) * dVar3 + 0.48969931241768294) * dVar3 + 1.0)) * param_1;
      }
      if (DAT_140759a10 <= dVar3) {
        dVar3 = 0.0;
      }
      else {
        dVar2 = (double)FUN_14014dba0(-ABS(param_1) * dVar3);
        dVar3 = 1.0 - dVar2 * (((((((ABS(param_1) * 6.179283273584607e-10 + 0.011684287172270874) *
                                    dVar3 + 0.0956378935009531) * dVar3 + 0.386764151436229) * dVar3
                                 + 0.9123170622003576) * dVar3 + 1.252536256149567) * dVar3 +
                               0.8357138200112095) /
                              ((((((ABS(param_1) * 0.020709916302643547 + 0.16951239053544545) *
                                   dVar3 + 0.6958969498016204) * dVar3 + 1.7015840993444071) * dVar3
                                + 2.5541015508553357) * dVar3 + 2.195506625970465) * dVar3 +
                              0.8357186452568679));
      }
      if (param_1 < 0.0) {
        dVar3 = (double)((ulonglong)dVar3 & 0xffffffff);
      }
      return dVar3;
    }
  }
  return param_1;
}



/* 14013ef60  FUN_14013ef60  size=260 */

/* [analysis] engine; 260 bytes, 66 instrs, 9 branches; callers: 1, callees: 5 */

double FUN_14013ef60(double param_1)

{
  double dVar1;
  short sVar2;
  double dVar3;
  
  sVar2 = FUN_14014db00();
  if (sVar2 != 0) {
    if (sVar2 == 1) {
      if (-1 < (longlong)param_1) {
        return param_1;
      }
    }
    else if (sVar2 == 2) {
      return param_1;
    }
  }
  if (param_1 < 1.0) {
    FUN_14014e080(1);
    return 0.0;
  }
  if (param_1 == 1.0) {
    return 0.0;
  }
  if (param_1 < 3.602879701896397e+16) {
    dVar1 = param_1 - 1.0;
    dVar3 = (param_1 + 1.0) * dVar1;
    if (0.0 <= dVar3) {
      dVar3 = (double)FUN_14014e500(SQRT(dVar3) + dVar1);
      return dVar3;
    }
    dVar3 = (double)FUN_14014eb10(dVar3);
    dVar3 = (double)FUN_14014e500(dVar3 + dVar1);
    return dVar3;
  }
  dVar3 = (double)FUN_14014e5e0(param_1);
  return dVar3 + 0.6931471805599453;
}



/* 14013f064  FUN_14013f064  size=413 */

/* [analysis] win32-platform; 413 bytes, 119 instrs, 16 branches; api: GetLastError (KERNEL32.DLL);
   callers: 10, callees: 5 */

uint FUN_14013f064(char *param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (param_1 == (char *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_14014aa00(*(undefined8 *)(param_2 + 0x10));
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != '\0') {
      iVar1 = FUN_14014ebc8(param_4,9,param_1,0xffffffff,0,0);
      uVar7 = (ulonglong)iVar1;
      if (iVar1 != 0) {
        uVar6 = *(ulonglong *)(param_2 + 0x18);
        if (uVar6 < uVar7) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            FUN_14014aa00(*(undefined8 *)(param_2 + 0x10));
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          lVar3 = _malloc_base(uVar7 * 2);
          *(longlong *)(param_2 + 0x10) = lVar3;
          uVar6 = -(ulonglong)(lVar3 != 0) & uVar7;
          uVar5 = ~-(uint)(lVar3 != 0) & 0xc;
          if (lVar3 != 0) {
            uVar5 = 0;
          }
          *(bool *)(param_2 + 0x28) = lVar3 != 0;
          *(ulonglong *)(param_2 + 0x18) = uVar6;
          if (uVar5 != 0) {
            return uVar5;
          }
        }
        iVar1 = FUN_14014ebc8(param_4,9,param_1,0xffffffff,*(undefined8 *)(param_2 + 0x10),
                              (int)uVar6);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_140140418(DVar2);
      puVar4 = (uint *)FUN_140140488();
      return *puVar4;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        FUN_14014aa00(*(undefined8 *)(param_2 + 0x10));
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
      lVar3 = _malloc_base(2);
      *(longlong *)(param_2 + 0x10) = lVar3;
      uVar5 = ~-(uint)(lVar3 != 0) & 0xc;
      bVar8 = lVar3 != 0;
      if (bVar8) {
        uVar5 = 0;
      }
      *(bool *)(param_2 + 0x28) = bVar8;
      *(ulonglong *)(param_2 + 0x18) = (ulonglong)bVar8;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
    **(undefined2 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}



/* 14013f204  FUN_14013f204  size=18 */

/* [analysis] engine; 18 bytes, 6 instrs, 0 branches; callers: 21, callees: 1 */

int FUN_14013f204(void)

{
  int iVar1;
  
  iVar1 = FUN_14013f218();
  return -(uint)(iVar1 != 0);
}



/* 14013f218  FUN_14013f218  size=239 */

/* [analysis] engine; 239 bytes, 66 instrs, 12 branches; callers: 1, callees: 5 */

ulonglong FUN_14013f218(longlong param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  longlong local_58;
  longlong local_50;
  char local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  char local_10;
  
  if (param_1 == 0) {
    uVar3 = FUN_14014ec58();
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = '\0';
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_58,(__crt_locale_pointers *)0x0);
    uVar4 = 0xfde9;
    if (*(int *)(local_50 + 0xc) == 0xfde9) {
      if (local_40 != '\0') {
        *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      iVar1 = FUN_14014cbd8();
      if (iVar1 == 0) {
        if (local_40 != '\0') {
          *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
        }
        uVar4 = 1;
      }
      else {
        if (local_40 != '\0') {
          *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
        }
        uVar4 = 0;
      }
    }
    iVar1 = FUN_14013f064(param_1,&local_38,local_res8,uVar4);
    if (iVar1 == 0) {
      uVar2 = FUN_14014ec58(local_28,param_2);
      uVar3 = (ulonglong)uVar2;
    }
    else {
      uVar3 = 0xffffffff;
    }
    if (local_10 != '\0') {
      FUN_14014aa00(local_28);
    }
  }
  return uVar3;
}



/* 14013f310  FUN_14013f310  size=568 */

/* [analysis] engine; 568 bytes, 125 instrs, 14 branches; callers: 1, callees: 5 */

double FUN_14013f310(double param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  uVar2 = (uint)((ulonglong)param_1 >> 0x20);
  if (((byte)DAT_140807a04 & 3) == 3) {
    uVar2 = uVar2 >> 0x14 & 0x7ff;
    if (0x3e < uVar2 - 0x3c9) {
      if (0x7fffffff < uVar2 - 0x3c9) {
LAB_14014ed61:
        return param_1 + 1.0;
      }
      if (0x408 < uVar2) {
        if (param_1 == -INFINITY) {
          return 0.0;
        }
        if (0x7fe < uVar2) goto LAB_14014ed61;
        if (((ulonglong)param_1 & 0x8000000000000000) == 0) {
          dVar3 = (double)FUN_14014f060(0);
          return dVar3;
        }
        if (0xc090cbffffffffff < (ulonglong)param_1) {
          dVar3 = (double)FUN_14014f0b0(0);
          return dVar3;
        }
      }
      if (0x811a000000000000 < (ulonglong)((longlong)param_1 * 2)) {
        uVar2 = 0;
      }
    }
    dVar3 = param_1 + 26388279066624.0;
    param_1 = param_1 - (dVar3 - 26388279066624.0);
    dVar4 = param_1 * param_1;
    dVar5 = (double)(((longlong)dVar3 << 0x2c) +
                    *(longlong *)(&DAT_14066a418 + ((ulonglong)dVar3 & 0xff) * 0x10));
    dVar4 = dVar4 * dVar4 * (param_1 * 0.0013332074570119598 + 0.009618131975721055) +
            dVar4 * (param_1 * 0.0555041086686087 + 0.24022650695909065) +
            param_1 * 0.6931471805599453 +
            *(double *)(&DAT_14066a410 + ((ulonglong)dVar3 & 0xff) * 0x10);
    if (uVar2 != 0) {
      return dVar5 * dVar4 + dVar5;
    }
    if (((ulonglong)dVar3 & 0x80000000) == 0) {
      dVar3 = dVar4 * (double)((longlong)dVar5 + -0x10000000000000) +
              (double)((longlong)dVar5 + -0x10000000000000);
      dVar3 = (double)FUN_14014ef50(dVar3 + dVar3);
      return dVar3;
    }
    dVar5 = (double)((longlong)dVar5 + 0x3fe0000000000000);
    dVar3 = dVar5 * dVar4 + dVar5;
    if (dVar3 < 1.0) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = ((dVar5 - dVar3) + dVar5 * dVar4 + (1.0 - (dVar3 + 1.0)) + dVar3 + dVar3 + 1.0)
                     - 1.0;
      auVar1 = vcmpsd_avx(auVar7,ZEXT816(0),0);
      auVar1 = vblendvpd_avx(auVar7,ZEXT816(0),auVar1);
      dVar3 = auVar1._0_8_;
    }
    dVar3 = (double)FUN_14014ef90(dVar3 * 2.2250738585072014e-308);
    return dVar3;
  }
  uVar2 = uVar2 >> 0x14 & 0x7ff;
  if (0x3e < uVar2 - 0x3c9) {
    if (0x7fffffff < uVar2 - 0x3c9) {
LAB_14013f4a6:
      return param_1 + 1.0;
    }
    if (0x408 < uVar2) {
      if (param_1 == -INFINITY) {
        return 0.0;
      }
      if (0x7fe < uVar2) goto LAB_14013f4a6;
      if (((ulonglong)param_1 & 0x8000000000000000) == 0) {
        dVar3 = (double)FUN_14014f060(0);
        return dVar3;
      }
      if (0xc090cbffffffffff < (ulonglong)param_1) {
        dVar3 = (double)FUN_14014f0b0(0);
        return dVar3;
      }
    }
    if (0x811a000000000000 < (ulonglong)((longlong)param_1 * 2)) {
      uVar2 = 0;
    }
  }
  dVar4 = param_1 + 26388279066624.0;
  param_1 = param_1 - (dVar4 - 26388279066624.0);
  dVar3 = (double)(((longlong)dVar4 << 0x2c) +
                  *(longlong *)(&DAT_14066a418 + ((ulonglong)dVar4 & 0xff) * 0x10));
  dVar5 = param_1 * param_1;
  dVar5 = (param_1 * 0.0555041086686087 + 0.24022650695909065) * dVar5 +
          param_1 * 0.6931471805599453 +
          *(double *)(&DAT_14066a410 + ((ulonglong)dVar4 & 0xff) * 0x10) +
          (param_1 * 0.0013332074570119598 + 0.009618131975721055) * dVar5 * dVar5;
  if (uVar2 != 0) {
    return dVar5 * dVar3 + dVar3;
  }
  if (((ulonglong)dVar4 & 0x80000000) == 0) {
    dVar3 = (double)((longlong)dVar3 + -0x10000000000000) * dVar5 +
            (double)((longlong)dVar3 + -0x10000000000000);
    dVar3 = (double)FUN_14014ef50(dVar3 + dVar3);
    return dVar3;
  }
  dVar4 = (double)((longlong)dVar3 + 0x3fe0000000000000);
  dVar6 = dVar4 * dVar5 + dVar4;
  if ((dVar6 < 1.0) &&
     (dVar6 = ((dVar4 - dVar6) + dVar4 * dVar5 + (1.0 - (dVar6 + 1.0)) + dVar6 + dVar6 + 1.0) - 1.0,
     dVar6 == 0.0)) {
    dVar6 = 0.0;
  }
  dVar3 = (double)FUN_14014ef90(0,dVar3,dVar6 * 2.2250738585072014e-308);
  return dVar3;
}



/* 14013f560  FUN_14013f560  size=458 */

/* [analysis] engine; 458 bytes, 106 instrs, 12 branches; callers: 16, callees: 2 */

ulonglong FUN_14013f560(void)

{
  uint uVar1;
  float fVar2;
  ulonglong uVar3;
  undefined1 in_ZMM0 [64];
  undefined1 in_ZMM1 [64];
  undefined1 auVar4 [64];
  undefined1 auVar5 [64];
  double dVar6;
  double dVar7;
  
  fVar2 = in_ZMM0._0_4_;
  if (((byte)DAT_140807a04 & 3) == 3) {
    uVar1 = (uint)fVar2 >> 0x14 & 0x7ff;
    if (0x42f < uVar1) {
      if (fVar2 == -INFINITY) {
        return 0;
      }
      if (0x7f7 < uVar1) {
        return (ulonglong)(uint)(fVar2 + fVar2);
      }
      if (0.0 < fVar2) {
        uVar3 = FUN_14014f250(0);
        return uVar3;
      }
      if (fVar2 <= -150.0) {
        uVar3 = FUN_14014f2a0(0);
        return uVar3;
      }
    }
    dVar6 = (double)fVar2 + 211106232532992.0;
    dVar7 = (double)fVar2 - (dVar6 - 211106232532992.0);
    dVar6 = (dVar7 * dVar7 * (dVar7 * 0.05550361559341535 + 0.2402284522445722) +
            dVar7 * 0.6931471806916203 + 1.0) *
            (double)(((longlong)dVar6 << 0x2f) +
                    *(longlong *)(&DAT_14066b420 + (ulonglong)(SUB84(dVar6,0) & 0x1f) * 8));
    return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
  }
  auVar4._16_48_ = in_ZMM1._16_48_;
  auVar4._0_16_ = in_ZMM0._0_16_;
  uVar1 = (uint)fVar2 >> 0x14 & 0x7ff;
  auVar5._4_60_ = auVar4._4_60_;
  if (0x42f < uVar1) {
    if (fVar2 == -INFINITY) {
      return 0;
    }
    if (0x7f7 < uVar1) {
      auVar5._0_4_ = fVar2 + fVar2;
      return auVar5._0_8_;
    }
    if (0.0 < fVar2) {
      uVar3 = FUN_14014f250(0);
      return uVar3;
    }
    if (fVar2 <= -150.0) {
      uVar3 = FUN_14014f2a0(0);
      return uVar3;
    }
  }
  dVar6 = (double)fVar2 + 211106232532992.0;
  dVar7 = (double)fVar2 - (dVar6 - 211106232532992.0);
  return (ulonglong)
         (uint)(float)(((dVar7 * 0.05550361559341535 + 0.2402284522445722) * dVar7 * dVar7 +
                       dVar7 * 0.6931471806916203 + 1.0) *
                      (double)(((longlong)dVar6 << 0x2f) +
                              *(longlong *)(&DAT_14066b420 + (ulonglong)(SUB84(dVar6,0) & 0x1f) * 8)
                              ));
}



/* 14013f678  FUN_14013f678  size=413 */

/* [analysis] win32-platform; 413 bytes, 103 instrs, 10 branches; api: CreateFileW (KERNEL32.DLL),
   CloseHandle (KERNEL32.DLL), FUN_14014f708; callers: 2, callees: 8 */

undefined8 FUN_14013f678(wchar_t *param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  HANDLE hObject;
  undefined8 uVar4;
  int local_res10 [2];
  undefined4 uVar5;
  
  if (param_2 != (int *)0x0) {
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    if (param_1 != (wchar_t *)0x0) {
      uVar5 = 0;
      hObject = CreateFileW(param_1,0x80,7,(LPSECURITY_ATTRIBUTES)0x0,3,0x2000000,(HANDLE)0x0);
      if (hObject == (HANDLE)0xffffffffffffffff) {
        cVar1 = FUN_14013fc0c(param_1);
        if (cVar1 == '\0') {
          FUN_140140418(2);
        }
        else {
          uVar2 = convert_to_stat_mode(0x10,param_1);
          local_res10[0] = 0;
          *(ushort *)((longlong)param_2 + 6) = uVar2;
          *(undefined2 *)(param_2 + 2) = 1;
          cVar1 = FUN_14013fbac(param_1,local_res10);
          if (cVar1 != '\0') {
            param_2[4] = local_res10[0] + -1;
            *param_2 = local_res10[0] + -1;
            uVar4 = thunk_FUN_14014f708(0x7bc,1,1,0,0,0,CONCAT44(uVar5,0xffffffff));
            *(undefined8 *)(param_2 + 10) = uVar4;
            *(undefined8 *)(param_2 + 8) = uVar4;
            *(undefined8 *)(param_2 + 0xc) = uVar4;
            return 0;
          }
        }
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        return 0xffffffff;
      }
      cVar1 = FUN_14013f818(param_1,0xffffffff,hObject,param_2);
      if (cVar1 == '\0') {
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        CloseHandle(hObject);
        return 0xffffffff;
      }
      CloseHandle(hObject);
      return 0;
    }
  }
  puVar3 = (undefined4 *)FUN_140140464();
  *puVar3 = 0;
  puVar3 = (undefined4 *)FUN_140140488();
  *puVar3 = 0x16;
  FUN_14012fb04();
  return 0xffffffff;
}



/* 14013f818  FUN_14013f818  size=431 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 431 bytes, 120 instrs, 13 branches; api: GetFileType (KERNEL32.DLL),
   GetFileInformationByHandle (KERNEL32.DLL), GetLastError (KERNEL32.DLL), PeekNamedPipe
   (KERNEL32.DLL); callers: 1, callees: 6 */

ulonglong FUN_14013f818(wchar_t *param_1,int param_2,HANDLE param_3,int *param_4)

{
  ushort uVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  uint uVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  DWORD local_78 [2];
  _BY_HANDLE_FILE_INFORMATION local_70;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  DVar2 = GetFileType(param_3);
  uVar7 = DVar2 & 0xffff7fff;
  if (uVar7 == 1) {
    *(undefined2 *)(param_4 + 2) = 1;
    if (param_1 != (wchar_t *)0x0) {
      local_78[0] = 0;
      puVar4 = (undefined4 *)FUN_14013fbac(param_1,local_78);
      if ((char)puVar4 == '\0') goto LAB_14013f93b;
      param_4[4] = local_78[0] - 1;
      *param_4 = local_78[0] - 1;
    }
    local_70.dwFileAttributes = 0;
    local_70.ftCreationTime.dwLowDateTime = 0;
    local_70.ftCreationTime.dwHighDateTime = 0;
    local_70.ftLastAccessTime.dwLowDateTime = 0;
    local_70.nFileIndexLow = 0;
    local_70.ftLastAccessTime.dwHighDateTime = 0;
    local_70.ftLastWriteTime.dwLowDateTime = 0;
    local_70.ftLastWriteTime.dwHighDateTime = 0;
    local_70.dwVolumeSerialNumber = 0;
    local_70.nFileSizeHigh = 0;
    local_70.nFileSizeLow = 0;
    local_70.nNumberOfLinks = 0;
    local_70.nFileIndexHigh = 0;
    BVar3 = GetFileInformationByHandle(param_3,&local_70);
    if (BVar3 == 0) {
LAB_14013f93f:
      DVar2 = GetLastError();
      puVar4 = (undefined4 *)FUN_140140418(DVar2);
LAB_14013f93b:
      return (ulonglong)puVar4 & 0xffffffffffffff00;
    }
    uVar1 = convert_to_stat_mode(local_70.dwFileAttributes,param_1);
    *(ushort *)((longlong)param_4 + 6) = uVar1;
    uVar5 = FUN_14013f9c8(CONCAT44(local_70.ftLastWriteTime.dwHighDateTime,
                                   local_70.ftLastWriteTime.dwLowDateTime),0);
    *(undefined8 *)(param_4 + 10) = uVar5;
    uVar5 = FUN_14013f9c8(CONCAT44(local_70.ftLastAccessTime.dwHighDateTime,
                                   local_70.ftLastAccessTime.dwLowDateTime),uVar5);
    *(undefined8 *)(param_4 + 8) = uVar5;
    uVar5 = FUN_14013f9c8(CONCAT44(local_70.ftCreationTime.dwHighDateTime,
                                   local_70.ftCreationTime.dwLowDateTime),
                          *(undefined8 *)(param_4 + 10));
    *(undefined8 *)(param_4 + 0xc) = uVar5;
    param_4[6] = 0;
    param_4[7] = 0;
    if (0x7fffffff < local_70.nFileSizeHigh) {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x84;
      goto LAB_14013f93b;
    }
    uVar6 = (ulonglong)local_70.nFileSizeLow;
    lVar8 = CONCAT44(local_70.nFileSizeHigh,local_70.nFileSizeLow);
  }
  else {
    if (1 < uVar7 - 2) {
      if ((DVar2 & 0xffff7fff) == 0) {
        puVar4 = (undefined4 *)FUN_140140488();
        *puVar4 = 9;
        goto LAB_14013f93b;
      }
      goto LAB_14013f93f;
    }
    *(undefined2 *)(param_4 + 2) = 1;
    uVar6 = 0x1000;
    param_4[4] = param_2;
    *param_4 = param_2;
    if (uVar7 == 2) {
      uVar6 = 0x2000;
    }
    *(short *)((longlong)param_4 + 6) = (short)uVar6;
    if (uVar7 == 2) goto LAB_14013f9a1;
    local_78[0] = 0;
    BVar3 = PeekNamedPipe(param_3,(LPVOID)0x0,0,(LPDWORD)0x0,local_78,(LPDWORD)0x0);
    uVar6 = CONCAT44(extraout_var,BVar3);
    if (BVar3 == 0) goto LAB_14013f9a1;
    lVar8 = (longlong)(int)local_78[0];
  }
  *(longlong *)(param_4 + 6) = lVar8;
LAB_14013f9a1:
  return CONCAT71((int7)(uVar6 >> 8),1);
}



/* 14013f9c8  FUN_14013f9c8  size=166 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 166 bytes, 47 instrs, 6 branches; api: FileTimeToSystemTime
   (KERNEL32.DLL), SystemTimeToTzSpecificLocalTime (KERNEL32.DLL), FUN_14014f708; callers: 3,
   callees: 1 */

undefined8 FUN_14013f9c8(FILETIME param_1,undefined8 param_2)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStack_78 [32];
  uint local_58;
  uint local_50;
  undefined4 local_48;
  FILETIME local_38;
  _SYSTEMTIME local_30;
  _SYSTEMTIME local_20;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_78;
  if ((param_1.dwLowDateTime != 0) || (param_1.dwHighDateTime != 0)) {
    local_20.wYear = 0;
    local_20.wMonth = 0;
    local_20.wDayOfWeek = 0;
    local_20.wDay = 0;
    local_20.wHour = 0;
    local_20.wMinute = 0;
    local_20.wSecond = 0;
    local_20.wMilliseconds = 0;
    local_30.wYear = 0;
    local_30.wMonth = 0;
    local_30.wDayOfWeek = 0;
    local_30.wDay = 0;
    local_30.wHour = 0;
    local_30.wMinute = 0;
    local_30.wSecond = 0;
    local_30.wMilliseconds = 0;
    local_38 = param_1;
    BVar1 = FileTimeToSystemTime(&local_38,&local_20);
    if ((BVar1 != 0) &&
       (BVar1 = SystemTimeToTzSpecificLocalTime((TIME_ZONE_INFORMATION *)0x0,&local_20,&local_30),
       BVar1 != 0)) {
      local_48 = 0xffffffff;
      local_50 = (uint)local_30.wSecond;
      local_58 = (uint)local_30.wMinute;
      uVar2 = thunk_FUN_14014f708((ulonglong)local_30.wYear,local_30.wMonth,local_30.wDay,
                                  (ulonglong)local_30.wHour);
      return uVar2;
    }
    param_2 = 0xffffffffffffffff;
  }
  return param_2;
}



/* 14013fa70  convert_to_stat_mode  size=315 */

/* [analysis] engine; 315 bytes, 94 instrs, 17 branches; text: ".exe" ".cmd" ".bat" ".com"; callers:
   2, callees: 2 */

ushort __cdecl convert_to_stat_mode(int param_1,wchar_t *param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  wchar_t *pwVar6;
  ushort uVar7;
  
  bVar2 = true;
  if (((uint)param_1 >> 4 & 1) == 0) {
    if (param_2 != (wchar_t *)0x0) {
      if (((0x19 < (ushort)(*param_2 + L'﾿')) &&
          (((ushort)*param_2 < 0x61 || (0x7a < (ushort)*param_2)))) ||
         (bVar1 = true, param_2[1] != L':')) {
        bVar1 = false;
      }
      pwVar6 = param_2;
      if (bVar1) {
        pwVar6 = param_2 + 2;
      }
      if ((*pwVar6 == L'\0') || (((*pwVar6 == L'\\' || (*pwVar6 == L'/')) && (pwVar6[1] == L'\0'))))
      goto LAB_14013faee;
    }
    uVar7 = 0x8100;
  }
  else {
LAB_14013faee:
    uVar7 = 0x4140;
  }
  uVar7 = ~((short)param_1 << 7) & 0x80U | uVar7;
  if (param_2 != (wchar_t *)0x0) {
    lVar5 = FUN_14012b5e0(param_2,0x2e);
    if (lVar5 != 0) {
      iVar4 = FUN_140144a00(lVar5,L".exe");
      if (iVar4 == 0) goto LAB_14013fb6c;
      iVar4 = FUN_140144a00(lVar5,L".cmd");
      if (iVar4 == 0) goto LAB_14013fb6c;
      iVar4 = FUN_140144a00(lVar5,L".bat");
      if (iVar4 == 0) goto LAB_14013fb6c;
      iVar4 = FUN_140144a00(lVar5,L".com");
      if (iVar4 == 0) goto LAB_14013fb6c;
    }
  }
  bVar2 = false;
LAB_14013fb6c:
  uVar3 = uVar7 | 0x40;
  if (!bVar2) {
    uVar3 = uVar7;
  }
  return uVar3 >> 6 & 7 | uVar3 >> 3 & 0x38 | uVar3;
}



/* 14013fbac  FUN_14013fbac  size=96 */

/* [analysis] engine; 96 bytes, 32 instrs, 7 branches; callers: 2, callees: 2 */

ulonglong FUN_14013fbac(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  uint uVar4;
  
  *param_2 = 0;
  uVar1 = *param_1;
  uVar4 = (uint)uVar1;
  if (((uVar1 - 0x41 < 0x1a) || (uVar1 - 0x61 < 0x1a)) && (param_1[1] == 0x3a)) {
    if (param_1[2] == 0) {
      uVar3 = FUN_140140418(2);
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 - 0x41 < 0x1a) {
      uVar4 = uVar1 + 0x20;
    }
    uVar3 = (ulonglong)(uVar4 - 0x60);
  }
  else {
    iVar2 = _getdrive();
    uVar3 = CONCAT44(extraout_var,iVar2);
  }
  *param_2 = (int)uVar3;
  return CONCAT71((int7)(uVar3 >> 8),1);
}



/* 14013fc0c  FUN_14013fc0c  size=421 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 421 bytes, 120 instrs, 28 branches; api: GetDriveTypeW (KERNEL32.DLL),
   FUN_14014aa00; callers: 1, callees: 4 */

bool FUN_14013fc0c(LPCWSTR param_1)

{
  undefined4 uVar1;
  short sVar2;
  UINT UVar3;
  longlong lVar4;
  undefined4 *puVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  ulonglong uVar9;
  undefined1 auStack_268 [48];
  undefined1 local_238 [528];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_268;
  lVar4 = FUN_14014f6b0(param_1,&DAT_1406682c0);
  if (lVar4 == 0) {
    return false;
  }
  psVar8 = (short *)0x0;
  puVar5 = (undefined4 *)FUN_140140488();
  uVar1 = *puVar5;
  puVar5 = (undefined4 *)FUN_140140488();
  *puVar5 = 0;
  psVar6 = (short *)FUN_14014f5f0(local_238,param_1,0x104);
  if (psVar6 == (short *)0x0) {
    piVar7 = (int *)FUN_140140488();
    if (*piVar7 != 0x22) goto LAB_14013fd7f;
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = uVar1;
    psVar8 = (short *)FUN_14014f5f0(0,param_1,0);
    psVar6 = psVar8;
    if (psVar8 == (short *)0x0) goto LAB_14013fd7f;
  }
  else {
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = uVar1;
  }
  uVar9 = 0xffffffffffffffff;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (psVar6[lVar4] != 0);
  if (lVar4 == 3) {
LAB_14013fd61:
    UVar3 = GetDriveTypeW(param_1);
    thunk_FUN_14014aa00(psVar8);
    return 1 < UVar3;
  }
  do {
    uVar9 = uVar9 + 1;
  } while (psVar6[uVar9] != 0);
  if ((((4 < uVar9) && ((*psVar6 == 0x5c || (*psVar6 == 0x2f)))) &&
      ((psVar6[1] == 0x5c || (psVar6[1] == 0x2f)))) && ((psVar6[2] != 0x5c && (psVar6[2] != 0x2f))))
  {
    for (psVar6 = psVar6 + 3; ((sVar2 = *psVar6, sVar2 != 0 && (sVar2 != 0x5c)) && (sVar2 != 0x2f));
        psVar6 = psVar6 + 1) {
    }
    if (sVar2 != 0) {
      psVar6 = psVar6 + 1;
      sVar2 = *psVar6;
      if (sVar2 != 0) {
        do {
          if ((sVar2 == 0x5c) || (sVar2 == 0x2f)) break;
          psVar6 = psVar6 + 1;
          sVar2 = *psVar6;
        } while (sVar2 != 0);
        if ((sVar2 == 0) || (psVar6[1] == 0)) goto LAB_14013fd61;
      }
    }
  }
LAB_14013fd7f:
  thunk_FUN_14014aa00(psVar8);
  return false;
}



/* 14013fdb4  FUN_14013fdb4  size=258 */

/* [analysis] engine; 258 bytes, 71 instrs, 13 branches; callers: 6, callees: 5 */

undefined4 FUN_14013fdb4(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_res8 [8];
  longlong local_58;
  longlong local_50;
  char local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  char local_10;
  
  if (param_1 == 0) {
    uVar1 = FUN_14013f678();
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = '\0';
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_58,(__crt_locale_pointers *)0x0);
    uVar3 = 0xfde9;
    if (*(int *)(local_50 + 0xc) == 0xfde9) {
      if (local_40 != '\0') {
        *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      iVar2 = FUN_14014cbd8();
      if (iVar2 == 0) {
        if (local_40 != '\0') {
          *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else {
        if (local_40 != '\0') {
          *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 0;
      }
    }
    iVar2 = FUN_14013f064(param_1,&local_38,local_res8,uVar3);
    if (iVar2 == 0) {
      uVar1 = FUN_14013f678(local_28,param_2);
      if (local_10 != '\0') {
        FUN_14014aa00(local_28);
      }
    }
    else {
      if (local_10 != '\0') {
        FUN_14014aa00(local_28);
      }
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}



/* 14013feb8  FUN_14013feb8  size=111 */

/* [analysis] engine; 111 bytes, 33 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_14013feb8(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = (uint)(param_1 >> 0x3f) & 3;
  if ((((int)param_1 + uVar2 & 3) == uVar2) &&
     (lVar3 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(param_1),8) + param_1,
     lVar1 = -(lVar3 >> 0x3f), param_1 != ((lVar3 >> 6) + lVar1) * 100)) {
    return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  param_1 = param_1 + 0x76c;
  lVar1 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(param_1),8) + param_1;
  lVar1 = ((lVar1 >> 8) - (lVar1 >> 0x3f)) * 400;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),param_1 == lVar1);
}



/* 14013ff28  FUN_14013ff28  size=836 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 836 bytes, 242 instrs, 50 branches; api: FUN_14015020c,
   common_gmtime_s<__int64>; callers: 1, callees: 8 */

ulonglong FUN_14013ff28(int *param_1,char param_2)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_88 [32];
  ulonglong local_58;
  int local_50;
  int local_4c;
  tm local_48;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (param_1 == (int *)0x0) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    return 0xffffffffffffffff;
  }
  local_58 = (ulonglong)param_1[5];
  if ((0x44 < (longlong)local_58) && (local_58 < 0x44f)) {
    iVar8 = param_1[4];
    if ((iVar8 < 0) || (0xb < iVar8)) {
      iVar1 = iVar8 / 0xc;
      iVar8 = iVar8 % 0xc;
      local_58 = local_58 + (longlong)iVar1;
      param_1[4] = iVar8;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0xc;
        local_58 = local_58 - 1;
        param_1[4] = iVar8;
      }
      if (((longlong)local_58 < 0x45) || (0x44e < local_58)) goto LAB_140140090;
    }
    uVar2 = local_58;
    lVar9 = (longlong)*(int *)(&DAT_14066b570 + (longlong)iVar8 * 4);
    cVar3 = FUN_14013feb8(local_58);
    if ((cVar3 != '\0') && (1 < iVar8)) {
      lVar9 = lVar9 + 1;
    }
    lVar6 = uVar2 - 1;
    lVar5 = uVar2 + 299 + SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816((longlong)(uVar2 + 299)),8);
    lVar7 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar6),8) + lVar6;
    iVar8 = param_1[3];
    lVar6 = uVar2 * 0x16d +
            ((longlong)((ulonglong)((uint)(lVar6 >> 0x3f) & 3) + lVar6) >> 2) + -0x63df + lVar9 +
            (((lVar5 >> 8) - (lVar5 >> 0x3f)) - ((lVar7 >> 6) - (lVar7 >> 0x3f)));
    lVar9 = lVar6 + iVar8;
    if (lVar6 < 0) {
      if ((iVar8 < 0) && (-1 < lVar9)) goto LAB_140140090;
    }
    else if ((-1 < iVar8) && (lVar9 < 0)) goto LAB_140140090;
    lVar6 = lVar9 * 0x18;
    if ((lVar9 != 0) && (lVar6 / lVar9 != 0x18)) goto LAB_140140090;
    lVar5 = (longlong)param_1[2];
    lVar9 = lVar5 + lVar6;
    if (lVar6 < 0) {
      if ((lVar5 < 0) && (-1 < lVar9)) goto LAB_140140090;
    }
    else if ((-1 < lVar5) && (lVar9 < 0)) goto LAB_140140090;
    lVar6 = lVar9 * 0x3c;
    if ((lVar9 != 0) && (lVar6 / lVar9 != 0x3c)) goto LAB_140140090;
    lVar5 = (longlong)param_1[1];
    lVar9 = lVar5 + lVar6;
    if (lVar6 < 0) {
      if ((lVar5 < 0) && (-1 < lVar9)) goto LAB_140140090;
    }
    else if ((-1 < lVar5) && (lVar9 < 0)) goto LAB_140140090;
    lVar6 = lVar9 * 0x3c;
    if ((lVar9 != 0) && (lVar6 / lVar9 != 0x3c)) goto LAB_140140090;
    lVar9 = (longlong)*param_1;
    local_58 = lVar9 + lVar6;
    if (lVar6 < 0) {
      if ((lVar9 < 0) && (-1 < (longlong)local_58)) goto LAB_140140090;
    }
    else if ((-1 < lVar9) && ((longlong)local_58 < 0)) goto LAB_140140090;
    local_48.tm_isdst = 0;
    local_48.tm_sec = 0;
    local_48.tm_min = 0;
    local_48.tm_hour = 0;
    local_48.tm_mday = 0;
    local_48.tm_mon = 0;
    local_48.tm_year = 0;
    local_48.tm_wday = 0;
    local_48.tm_yday = 0;
    if (param_2 == '\0') {
      iVar8 = common_gmtime_s<__int64>(&local_48,(__int64 *)&local_58);
    }
    else {
      __tzset();
      local_4c = 0;
      local_50 = 0;
      iVar8 = FUN_14014ff1c();
      if ((iVar8 != 0) || (iVar8 = FUN_14014ff4c(), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      local_58 = local_58 + (longlong)local_50;
      iVar8 = thunk_FUN_14015020c(&local_48,&local_58);
      if (iVar8 != 0) goto LAB_140140090;
      if ((param_1[8] < 1) && ((-1 < param_1[8] || (local_48.tm_isdst < 1)))) goto LAB_14014022d;
      local_58 = local_58 + (longlong)local_4c;
      iVar8 = thunk_FUN_14015020c(&local_48,&local_58);
    }
    if (iVar8 == 0) {
LAB_14014022d:
      param_1[0] = local_48.tm_sec;
      param_1[1] = local_48.tm_min;
      param_1[2] = local_48.tm_hour;
      param_1[3] = local_48.tm_mday;
      param_1[4] = local_48.tm_mon;
      param_1[5] = local_48.tm_year;
      param_1[6] = local_48.tm_wday;
      param_1[7] = local_48.tm_yday;
      param_1[8] = local_48.tm_isdst;
      return local_58;
    }
  }
LAB_140140090:
  puVar4 = (undefined4 *)FUN_140140488();
  *puVar4 = 0x16;
  return 0xffffffffffffffff;
}



