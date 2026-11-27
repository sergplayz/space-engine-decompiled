/* SpaceEngine decompilation, addresses 0x140120000-0x14012ffff */

/* 140120160  FUN_140120160  size=472 */

/* [analysis] engine; 472 bytes, 137 instrs, 17 branches; callers: 0, callees: 0 */

undefined8 FUN_140120160(longlong param_1,byte *param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  sbyte sVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  
  puVar3 = *(uint **)(param_1 + 0x10);
  uVar5 = (uint)(*(ushort **)(param_1 + 0x18))[1];
  uVar2 = puVar3[2];
  uVar12 = (uint)**(ushort **)(param_1 + 0x18);
  uVar7 = *(byte *)(param_1 + 0x22) * uVar5;
  if (((((int)param_4 < 0) || (puVar3[1] < uVar5 + param_4)) || (param_5 < 0)) ||
     ((*puVar3 < uVar12 + param_5 || (param_3 < param_2 + (int)((uVar7 + 7 >> 3) * uVar12))))) {
    return 3;
  }
  pbVar6 = (byte *)((longlong)(int)(uVar2 * param_5 + ((int)param_4 >> 3)) +
                   *(longlong *)(puVar3 + 4));
  param_4 = param_4 & 7;
  if (param_4 == 0) {
    if (uVar12 != 0) {
      do {
        pbVar11 = pbVar6;
        uVar5 = uVar7;
        if (7 < uVar7) {
          uVar8 = (ulonglong)(uVar7 >> 3);
          uVar5 = uVar7 + (uVar7 >> 3) * -8;
          do {
            bVar1 = *param_2;
            param_2 = param_2 + 1;
            *pbVar11 = *pbVar11 | bVar1;
            pbVar11 = pbVar11 + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        if (0 < (int)uVar5) {
          *pbVar11 = *pbVar11 | (byte)(0xff00 >> ((byte)uVar5 & 0x1f)) & *param_2;
          param_2 = param_2 + 1;
        }
        uVar12 = uVar12 - 1;
        pbVar6 = pbVar6 + (int)uVar2;
      } while (0 < (int)uVar12);
    }
  }
  else if (uVar12 != 0) {
    do {
      uVar10 = 0;
      sVar4 = (sbyte)param_4;
      pbVar11 = pbVar6;
      uVar5 = uVar7;
      if (7 < uVar7) {
        uVar8 = (ulonglong)(uVar7 >> 3);
        uVar5 = uVar7 + (uVar7 >> 3) * -8;
        do {
          uVar9 = uVar10 | *param_2;
          param_2 = param_2 + 1;
          uVar10 = uVar9 << 8;
          *pbVar11 = *pbVar11 | (byte)(uVar9 >> sVar4);
          pbVar11 = pbVar11 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      if (0 < (int)uVar5) {
        uVar10 = uVar10 | 0xff00U >> ((byte)uVar5 & 0x1f) & (uint)*param_2;
        param_2 = param_2 + 1;
      }
      *pbVar11 = *pbVar11 | (byte)(uVar10 >> sVar4);
      if (8 < (int)(uVar5 + param_4)) {
        pbVar11[1] = pbVar11[1] | (byte)((uVar10 << 8) >> sVar4);
      }
      uVar12 = uVar12 - 1;
      pbVar6 = pbVar6 + (int)uVar2;
    } while (0 < (int)uVar12);
    return 0;
  }
  return 0;
}



/* 140120340  FUN_140120340  size=405 */

/* [analysis] engine; 405 bytes, 106 instrs, 5 branches; callers: 1, callees: 1 */

int FUN_140120340(longlong param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5,
                 int param_6)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  undefined1 uVar10;
  longlong lVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  
  lVar11 = *(longlong *)(param_1 + 0x18);
  puVar13 = param_2 + 2;
  iVar12 = 0;
  cVar4 = *(char *)(lVar11 + 6);
  cVar5 = *(char *)(lVar11 + 4);
  bVar6 = *(byte *)(lVar11 + 8);
  cVar7 = *(char *)(lVar11 + 10);
  cVar8 = *(char *)(lVar11 + 0xc);
  bVar9 = *(byte *)(lVar11 + 0xe);
  if ((param_3 < puVar13) ||
     (uVar14 = (uint)CONCAT11(*param_2,param_2[1]), param_3 < puVar13 + uVar14 * 4)) {
    return 3;
  }
  uVar15 = 0;
  if (uVar14 != 0) {
    do {
      uVar10 = *puVar13;
      puVar1 = puVar13 + 1;
      pcVar2 = puVar13 + 2;
      pcVar3 = puVar13 + 3;
      puVar13 = puVar13 + 4;
      iVar12 = FUN_1401204e0(param_1,CONCAT11(uVar10,*puVar1),*pcVar2 + param_4,*pcVar3 + param_5,
                             param_6 + 1,0);
      if (iVar12 != 0) break;
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar14);
  }
  *(short *)(*(longlong *)(param_1 + 0x18) + 4) = (short)cVar5;
  *(short *)(*(longlong *)(param_1 + 0x18) + 6) = (short)cVar4;
  *(ushort *)(*(longlong *)(param_1 + 0x18) + 8) = (ushort)bVar6;
  *(short *)(*(longlong *)(param_1 + 0x18) + 10) = (short)cVar7;
  *(short *)(*(longlong *)(param_1 + 0x18) + 0xc) = (short)cVar8;
  *(ushort *)(*(longlong *)(param_1 + 0x18) + 0xe) = (ushort)bVar9;
  *(ushort *)(*(longlong *)(param_1 + 0x18) + 2) =
       (ushort)*(byte *)(*(longlong *)(param_1 + 0x10) + 4);
  **(ushort **)(param_1 + 0x18) = (ushort)**(byte **)(param_1 + 0x10);
  return iVar12;
}



/* 1401204e0  FUN_1401204e0  size=1214 */

/* [analysis] engine; 1214 bytes, 325 instrs, 39 branches; callers: 2, callees: 1 */

undefined8
FUN_1401204e0(longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
             undefined1 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  ushort *puVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  
  puVar12 = (undefined1 *)((ulonglong)*(uint *)(param_1 + 0x2c) + *(longlong *)(param_1 + 0x38));
  pcVar7 = *(char **)(param_1 + 0x40);
  iVar17 = *(int *)(param_1 + 0x30);
  puVar16 = puVar12;
  if (100 < param_5) {
    return 8;
  }
  for (; iVar17 != 0; iVar17 = iVar17 + -1) {
    uVar13 = (uint)CONCAT11(*puVar16,puVar16[1]);
    if ((uVar13 <= param_2) && (param_2 <= CONCAT11(puVar16[2],puVar16[3]))) {
      uVar10 = CONCAT31(CONCAT21(CONCAT11(puVar16[4],puVar16[5]),puVar16[6]),puVar16[7]);
      if ((uint)((int)pcVar7 - (int)puVar12) < uVar10) {
        return 8;
      }
      puVar12 = puVar12 + uVar10;
      if (pcVar7 < puVar12 + 8) break;
      uVar1 = puVar12[3];
      uVar2 = puVar12[2];
      uVar3 = puVar12[4];
      uVar4 = puVar12[5];
      uVar5 = puVar12[6];
      uVar6 = puVar12[7];
      switch(CONCAT11(*puVar12,puVar12[1])) {
      case 1:
        iVar17 = param_2 - uVar13;
        pcVar15 = puVar12 + (ulonglong)(uint)(iVar17 * 4) + 0x10;
        if (pcVar7 < pcVar15) goto switchD_140120613_caseD_6;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(puVar12[(ulonglong)(uint)(iVar17 * 4) + 8],
                                            puVar12[(ulonglong)(uint)(iVar17 * 4) + 9]),
                                   puVar12[(ulonglong)(uint)(iVar17 * 4) + 10]),
                          puVar12[(ulonglong)(uint)(iVar17 * 4) + 0xb]);
        uVar13 = (uint)CONCAT21(CONCAT11(puVar12[(ulonglong)(uint)(iVar17 * 4) + 0xc],
                                         puVar12[(ulonglong)(uint)(iVar17 * 4) + 0xd]),
                                puVar12[(ulonglong)(uint)(iVar17 * 4) + 0xe]);
        break;
      case 2:
        if (puVar12 + 0x14 <= pcVar7) {
          puVar8 = *(ushort **)(param_1 + 0x18);
          iVar17 = CONCAT31(CONCAT21(CONCAT11(puVar12[8],puVar12[9]),puVar12[10]),puVar12[0xb]);
          if (puVar12 + 0x11 <= pcVar7) {
            *puVar8 = (ushort)(byte)puVar12[0xc];
            puVar8[1] = (ushort)(byte)puVar12[0xd];
            puVar8[2] = (short)(char)puVar12[0xe];
            puVar8[3] = (short)(char)puVar12[0xf];
            puVar8[4] = (ushort)(byte)puVar12[0x10];
            if (puVar12 + 0x14 <= pcVar7) {
              puVar8[5] = (short)(char)puVar12[0x11];
              puVar8[6] = (short)(char)puVar12[0x12];
              uVar10 = (param_2 - uVar13) * iVar17;
              puVar8[7] = (ushort)(byte)puVar12[0x13];
              *(undefined1 *)(param_1 + 0x20) = 1;
              uVar13 = iVar17 + uVar10;
              goto LAB_140120941;
            }
          }
        }
        goto switchD_140120613_caseD_6;
      case 3:
        uVar11 = (ulonglong)((param_2 - uVar13) * 2);
        pcVar15 = puVar12 + uVar11 + 0xc;
        if (pcVar7 < pcVar15) goto switchD_140120613_caseD_6;
        uVar13 = (uint)(byte)pcVar15[-2];
        uVar10 = (uint)CONCAT11(puVar12[uVar11 + 8],puVar12[uVar11 + 9]);
        break;
      case 4:
        pcVar15 = puVar12 + 0xc;
        if ((((pcVar15 <= pcVar7) &&
             (uVar18 = CONCAT31(CONCAT21(CONCAT11(puVar12[8],puVar12[9]),puVar12[10]),puVar12[0xb]),
             puVar12 + 0x10 <= pcVar7)) &&
            (uVar18 <= (int)((longlong)pcVar7 - (longlong)pcVar15 >> 2) - 1U)) &&
           (uVar14 = 0, uVar18 != 0)) goto LAB_1401207c0;
        goto switchD_140120613_caseD_6;
      case 5:
      case 0x13:
        if (puVar12 + 0x18 <= pcVar7) {
          puVar8 = *(ushort **)(param_1 + 0x18);
          iVar17 = CONCAT31(CONCAT21(CONCAT11(puVar12[8],puVar12[9]),puVar12[10]),puVar12[0xb]);
          if (puVar12 + 0x11 <= pcVar7) {
            *puVar8 = (ushort)(byte)puVar12[0xc];
            puVar8[1] = (ushort)(byte)puVar12[0xd];
            puVar8[2] = (short)(char)puVar12[0xe];
            puVar8[3] = (short)(char)puVar12[0xf];
            puVar8[4] = (ushort)(byte)puVar12[0x10];
            if (puVar12 + 0x14 <= pcVar7) {
              puVar8[5] = (short)(char)puVar12[0x11];
              puVar8[6] = (short)(char)puVar12[0x12];
              puVar8[7] = (ushort)(byte)puVar12[0x13];
              *(undefined1 *)(param_1 + 0x20) = 1;
              puVar16 = puVar12 + 0x17;
              uVar13 = CONCAT31(CONCAT21(CONCAT11(puVar12[0x14],puVar12[0x15]),puVar12[0x16]),
                                *puVar16);
              if ((uVar13 <= (uint)((longlong)pcVar7 - (longlong)(puVar12 + 0x18) >> 1)) &&
                 (uVar10 = 0, uVar13 != 0)) goto LAB_140120900;
            }
          }
        }
      default:
        goto switchD_140120613_caseD_6;
      }
      uVar13 = uVar13 << 8 | (uint)(byte)pcVar15[-1];
      if (uVar10 != uVar13) goto LAB_140120941;
      break;
    }
    puVar16 = puVar16 + 8;
  }
  goto switchD_140120613_caseD_6;
LAB_140120900:
  while (puVar12 = puVar16 + 1, puVar16 = puVar16 + 2, CONCAT11(*puVar12,*puVar16) != param_2) {
    uVar10 = uVar10 + 1;
    if (uVar13 <= uVar10) {
      if (param_5 == 0) {
        return 0x9d;
      }
      return 0x15;
    }
  }
  if (uVar13 <= uVar10) goto switchD_140120613_caseD_6;
  uVar10 = uVar10 * iVar17;
  uVar13 = iVar17 + uVar10;
  goto LAB_140120941;
LAB_1401207c0:
  while (CONCAT11(*pcVar15,pcVar15[1]) != param_2) {
    pcVar15 = pcVar15 + 4;
    uVar14 = uVar14 + 1;
    if (uVar18 <= uVar14) {
      if (param_5 == 0) {
        return 0x9d;
      }
      return 0x15;
    }
  }
  uVar10 = (uint)CONCAT11(pcVar15[2],pcVar15[3]);
  uVar13 = (uint)CONCAT11(pcVar15[6],pcVar15[7]);
  if (uVar18 <= uVar14) goto switchD_140120613_caseD_6;
LAB_140120941:
  if (uVar10 <= uVar13) {
    uVar9 = FUN_14011fde0(param_1,CONCAT11(uVar2,uVar1),
                          CONCAT31(CONCAT21(CONCAT11(uVar3,uVar4),uVar5),uVar6) + uVar10,
                          uVar13 - uVar10,param_3,param_4,param_5,param_6);
    return uVar9;
  }
switchD_140120613_caseD_6:
  uVar9 = 0x9d;
  if (param_5 != 0) {
    uVar9 = 0x15;
  }
  return uVar9;
}



/* 1401209f0  FUN_1401209f0  size=1595 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1595 bytes, 441 instrs, 59 branches; callers: 1, callees: 15 */

ulonglong FUN_1401209f0(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  longlong *plVar17;
  uint uVar18;
  undefined8 uVar19;
  int iVar20;
  undefined1 auStack_d8 [32];
  undefined1 *local_b8;
  uint *local_b0;
  uint local_a8;
  uint local_a4;
  longlong local_a0;
  longlong *local_98;
  longlong local_90;
  undefined8 local_88;
  longlong local_80;
  undefined1 local_78 [4];
  int local_74;
  uint local_70;
  ushort local_6c;
  uint local_68;
  uint local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_d8;
  uVar19 = *(undefined8 *)(param_1 + 0x30);
  iVar20 = 0;
  local_90 = 0;
  plVar17 = (longlong *)0x0;
  local_a4 = 0;
  local_88 = uVar19;
  local_80 = param_2;
  uVar5 = FUN_1400d1410(param_1,&DAT_140663588,local_78);
  local_a8 = (uint)uVar5;
  if (local_a8 != 0) {
    return uVar5;
  }
  if (((((local_74 == 0x774f4646) || (local_74 == 0x74746366)) ||
       (local_70 != *(uint *)(param_1 + 8))) ||
      ((local_6c == 0 || (local_70 <= (uint)local_6c * 0x14 + 0x2c)))) ||
     ((uVar10 = (uint)local_6c * 0x10 + 0xc, local_68 <= uVar10 || ((local_68 & 3) != 0)))) {
    return 8;
  }
  if (local_60 == 0) {
    if (local_5c != 0) {
      return 8;
    }
    if (local_58 != 0) {
      return 8;
    }
  }
  else if ((local_5c != 0) && (local_58 == 0)) {
    return 8;
  }
  if ((local_54 == 0) && (local_50 != 0)) {
    return 8;
  }
  puVar6 = (undefined1 *)FUN_1400d3b20(uVar19,uVar10,&local_a8);
  lVar7 = 0;
  plVar8 = plVar17;
  if (local_a8 != 0) goto LAB_140120fd3;
  lVar7 = FUN_1400d3b20(uVar19,0x48,&local_a8);
  local_a0 = lVar7;
  if (local_a8 != 0) goto LAB_140120fd3;
  uVar10 = (uint)local_6c;
  iVar15 = 0;
  if (local_6c != 0) {
    do {
      iVar15 = iVar15 + 1;
      uVar10 = uVar10 >> 1;
    } while (uVar10 != 0);
  }
  *puVar6 = (char)((uint)local_74 >> 0x18);
  puVar6[1] = (char)((uint)local_74 >> 0x10);
  puVar6[2] = (char)((uint)local_74 >> 8);
  puVar6[3] = (undefined1)local_74;
  puVar6[4] = (char)(local_6c >> 8);
  puVar6[5] = (undefined1)local_6c;
  bVar9 = (byte)(iVar15 + -1);
  iVar11 = 0x10 << (bVar9 & 0x1f);
  iVar16 = (uint)local_6c * 0x10 - iVar11;
  puVar6[6] = (char)((uint)iVar11 >> 8);
  puVar6[7] = (char)iVar11;
  puVar6[8] = (char)((uint)(iVar15 + -1) >> 8);
  puVar6[9] = bVar9;
  puVar6[10] = (char)((uint)iVar16 >> 8);
  local_b0 = &local_a8;
  puVar6[0xb] = (char)iVar16;
  local_b8 = (undefined1 *)0x0;
  local_90 = FUN_1400d3cc0(uVar19,0x18,0,local_6c);
  if (local_a8 != 0) goto LAB_140120fd3;
  local_b0 = &local_a8;
  local_b8 = (undefined1 *)0x0;
  plVar8 = (longlong *)FUN_1400d3cc0(uVar19,8,0,local_6c);
  local_98 = plVar8;
  if (local_a8 != 0) goto LAB_140120fd3;
  local_a8 = FUN_1400d0de0(param_1,(uint)local_6c * 0x14);
  if (local_a8 != 0) {
    goto LAB_140120fd3;
  }
  if (local_6c != 0) {
    puVar12 = (undefined4 *)(local_90 + 8);
    do {
      puVar13 = puVar12 + -2;
      uVar10 = FUN_1400d1000(param_1);
      *puVar13 = uVar10;
      uVar4 = FUN_1400d1000(param_1);
      puVar12[-1] = uVar4;
      uVar4 = FUN_1400d1000(param_1);
      *puVar12 = uVar4;
      uVar4 = FUN_1400d1000(param_1);
      puVar12[1] = uVar4;
      uVar4 = FUN_1400d1000(param_1);
      puVar12[2] = uVar4;
      uVar10 = *puVar13;
      if (uVar10 <= local_a4) {
        FUN_1400d0f00(param_1);
        local_a8 = 8;
        lVar7 = local_a0;
        plVar8 = local_98;
        goto LAB_140120fd3;
      }
      *plVar8 = (longlong)puVar13;
      uVar18 = (int)plVar17 + 1;
      plVar17 = (longlong *)(ulonglong)uVar18;
      plVar8 = plVar8 + 1;
      puVar12 = puVar12 + 6;
      local_a4 = uVar10;
    } while ((int)uVar18 < (int)(uint)local_6c);
    plVar8 = local_98;
    lVar7 = local_a0;
    uVar19 = local_88;
  }
  FUN_1400d0f00(param_1);
  FUN_140148820(plVar8,local_6c,8,&LAB_14011cc40);
  plVar8 = local_98;
  iVar15 = 0;
  uVar18 = (uint)local_6c * 0x10 + 0xc;
  uVar10 = (uint)local_6c * 0x14 + 0x2c;
  if (local_6c != 0) {
    plVar17 = local_98;
    do {
      lVar3 = *plVar17;
      if ((((*(uint *)(lVar3 + 4) != uVar10) || (uVar1 = *(uint *)(lVar3 + 8), local_70 < uVar1)) ||
          (local_70 - uVar1 < *(uint *)(lVar3 + 4))) ||
         (((uVar2 = *(uint *)(lVar3 + 0xc), local_68 < uVar2 || (local_68 - uVar2 < uVar18)) ||
          (uVar2 < uVar1)))) goto LAB_140120f04;
      *(uint *)(lVar3 + 0x14) = uVar18;
      uVar10 = uVar10 + (uVar1 + 3 & 0xfffffffc);
      iVar15 = iVar15 + 1;
      plVar17 = plVar17 + 1;
      uVar18 = uVar18 + (uVar2 + 3 & 0xfffffffc);
    } while (iVar15 < (int)(uint)local_6c);
  }
  if (local_60 == 0) {
LAB_140120d97:
    if (local_54 != 0) {
      uVar10 = uVar10 + 3 & 0xfffffffc;
      if ((local_54 != uVar10) || (local_70 < local_54 + local_50)) goto LAB_140120f04;
      uVar10 = uVar10 + local_50;
    }
    if ((uVar18 == local_68) && (uVar10 == local_70)) {
      local_b0 = &local_a8;
      local_b8 = puVar6;
      puVar6 = (undefined1 *)FUN_1400d3cc0(uVar19,1,(uint)local_6c * 0x10 + 0xc);
      if (local_a8 == 0) {
        if (local_6c != 0) {
          puVar13 = (uint *)(local_90 + 0x14);
          puVar14 = puVar6 + 0xc;
          do {
            *puVar14 = *(undefined1 *)((longlong)puVar13 + -0x11);
            puVar14[1] = *(undefined1 *)((longlong)puVar13 + -0x12);
            puVar14[2] = (char)(puVar13[-5] >> 8);
            puVar14[3] = (char)puVar13[-5];
            puVar14[4] = *(undefined1 *)((longlong)puVar13 + -1);
            puVar14[5] = *(undefined1 *)((longlong)puVar13 + -2);
            puVar14[6] = (char)(puVar13[-1] >> 8);
            puVar14[7] = (char)puVar13[-1];
            puVar14[8] = *(undefined1 *)((longlong)puVar13 + 3);
            puVar14[9] = *(undefined1 *)((longlong)puVar13 + 2);
            puVar14[10] = (char)(*puVar13 >> 8);
            puVar14[0xb] = (char)*puVar13;
            puVar14[0xc] = *(undefined1 *)((longlong)puVar13 + -5);
            puVar14[0xd] = *(undefined1 *)((longlong)puVar13 + -6);
            puVar14[0xe] = (char)(puVar13[-2] >> 8);
            puVar14[0xf] = (char)puVar13[-2];
            local_a8 = FUN_1400d19f0(param_1,puVar13[-4]);
            if ((local_a8 != 0) || (local_a8 = FUN_1400d0de0(param_1,puVar13[-3]), local_a8 != 0)) {
LAB_140120fc5:
              lVar7 = local_a0;
              goto LAB_140120fd3;
            }
            uVar10 = puVar13[-2];
            if (puVar13[-3] != uVar10) {
              local_b8 = (undefined1 *)CONCAT44(local_b8._4_4_,puVar13[-3]);
              local_a4 = uVar10;
              local_a8 = FUN_140126890(uVar19,puVar6 + *puVar13,&local_a4);
              if (local_a8 == 0) {
                if (local_a4 == puVar13[-2]) goto LAB_140120f3d;
                local_a8 = 8;
              }
              goto LAB_140120fc5;
            }
            FUN_1405f3b80(puVar6 + *puVar13,*(undefined8 *)(param_1 + 0x38),uVar10);
LAB_140120f3d:
            FUN_1400d0f00(param_1);
            for (uVar10 = *puVar13 + puVar13[-2]; (uVar10 & 3) != 0; uVar10 = uVar10 + 1) {
              puVar6[uVar10] = 0;
            }
            iVar20 = iVar20 + 1;
            puVar13 = puVar13 + 6;
            puVar14 = puVar14 + 0x10;
          } while (iVar20 < (int)(uint)local_6c);
        }
        lVar7 = local_a0;
        FUN_1400d1250(local_a0,puVar6,local_68);
        lVar3 = local_80;
        *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(param_1 + 0x30);
        *(code **)(lVar7 + 0x28) = FUN_14011e110;
        FUN_1400d0f90(*(undefined8 *)(local_80 + 0xa0),*(uint *)(local_80 + 8) >> 10 & 1);
        puVar13 = (uint *)(lVar3 + 8);
        *puVar13 = *puVar13 & 0xfffffbff;
        *(longlong *)(lVar3 + 0xa0) = lVar7;
      }
      goto LAB_140120fd3;
    }
  }
  else if ((local_60 == uVar10) && (local_60 + local_5c <= local_70)) {
    uVar10 = uVar10 + local_5c;
    goto LAB_140120d97;
  }
LAB_140120f04:
  local_a8 = 8;
LAB_140120fd3:
  uVar19 = local_88;
  FUN_1400d3bb0(local_88,local_90);
  FUN_1400d3bb0(uVar19,plVar8);
  if (local_a8 != 0) {
    FUN_1400d3bb0(uVar19,puVar6);
    FUN_1400d0dc0(lVar7);
    FUN_1400d3bb0(uVar19,lVar7);
  }
  return (ulonglong)local_a8;
}



/* 140121030  FUN_140121030  size=79 */

/* [analysis] engine; 79 bytes, 23 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140121030(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_140122710(param_2,(iVar1 << 2) >> 8,(iVar2 << 2) >> 8);
  *(int *)(param_2 + 0x14c) = iVar2 << 2;
  *(int *)(param_2 + 0x148) = iVar1 << 2;
  return 0;
}



/* 140121080  FUN_140121080  size=35 */

/* [analysis] engine; 35 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140121080(int *param_1,undefined8 param_2)

{
  FUN_140122240(param_2,*param_1 << 2,param_1[1] << 2);
  return 0;
}



/* 1401210b0  FUN_1401210b0  size=28 */

/* [analysis] engine; 28 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1401210b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140121dc0(param_3,param_1,param_2);
  return 0;
}



/* 1401210d0  FUN_1401210d0  size=31 */

/* [analysis] engine; 31 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8
FUN_1401210d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_140121fb0(param_4,param_1,param_2,param_3);
  return 0;
}



/* 1401210f0  FUN_1401210f0  size=578 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 578 bytes, 121 instrs, 19 branches; callers: 0, callees: 2 */

undefined8 FUN_1401210f0(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auStack_218 [32];
  undefined1 local_1f8 [264];
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  longlong local_80;
  int local_78;
  longlong local_70;
  undefined8 local_68;
  undefined4 local_24;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_218;
  psVar1 = (short *)param_2[1];
  piVar2 = (int *)*param_2;
  if (param_1 == 0) {
    return 6;
  }
  if ((*(uint *)(param_2 + 2) & 1) == 0) {
    return 0x13;
  }
  if (psVar1 == (short *)0x0) {
    return 0x14;
  }
  if ((psVar1[1] != 0) && (0 < *psVar1)) {
    if (*(longlong *)(psVar1 + 0xc) == 0) {
      return 0x14;
    }
    if (*(longlong *)(psVar1 + 4) == 0) {
      return 0x14;
    }
    if ((int)psVar1[1] != *(short *)(*(longlong *)(psVar1 + 0xc) + -2 + (longlong)*psVar1 * 2) + 1)
    {
      return 0x14;
    }
    local_a8 = *(undefined8 *)psVar1;
    uStack_a0 = *(undefined8 *)(psVar1 + 4);
    local_98 = *(undefined4 *)(psVar1 + 8);
    uStack_94 = *(undefined4 *)(psVar1 + 10);
    uStack_90 = *(undefined4 *)(psVar1 + 0xc);
    uStack_8c = *(undefined4 *)(psVar1 + 0xe);
    local_88 = *(undefined8 *)(psVar1 + 0x10);
    if ((*(uint *)(param_2 + 2) & 2) == 0) {
      if (piVar2 == (int *)0x0) {
        return 6;
      }
      if (piVar2[1] == 0) {
        return 0;
      }
      if (*piVar2 == 0) {
        return 0;
      }
      local_80 = *(longlong *)(piVar2 + 4);
      if (local_80 == 0) {
        return 6;
      }
      if (-1 < piVar2[2]) {
        local_80 = (ulonglong)(uint)(piVar2[2] * (*piVar2 + -1)) + local_80;
      }
      local_78 = piVar2[2];
      local_70 = 0;
      local_68 = 0;
      local_f0 = 0;
      local_e8 = 0;
      local_24 = 0xffffffff;
      local_ec = piVar2[1];
      local_e4 = *piVar2;
    }
    else {
      local_70 = param_2[3];
      if (local_70 == 0) {
        return 0;
      }
      local_e8 = *(int *)((longlong)param_2 + 0x44);
      local_ec = *(int *)(param_2 + 9);
      local_e4 = *(int *)((longlong)param_2 + 0x4c);
      local_68 = param_2[7];
      local_24 = 0;
      local_f0 = *(int *)(param_2 + 8);
    }
    if ((local_f0 < local_ec) && (local_e8 < local_e4)) {
      uVar3 = FUN_140121900(local_1f8);
      return uVar3;
    }
  }
  return 0;
}



/* 140121340  FUN_140121340  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 FUN_140121340(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  *(undefined4 *)(lVar1 + 0x158) = 0xffffffeb;
  *(undefined8 *)(lVar1 + 0x15c) = 0;
  *(undefined4 *)(lVar1 + 0x164) = 0;
  *(undefined8 *)(lVar1 + 0x168) = 0x15;
  (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x60) + 0x10))
            (*(undefined8 *)(param_1 + 0x60),0,0);
  return 0;
}



/* 140121390  FUN_140121390  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140121390(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_3 != 1) {
    iVar1 = param_3;
  }
  FUN_140121400(param_1,param_2,iVar1,param_4,0);
  return;
}



/* 1401213c0  FUN_1401213c0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401213c0(void)

{
  FUN_140121400();
  return;
}



/* 1401213e0  FUN_1401213e0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401213e0(void)

{
  FUN_140121400();
  return;
}



/* 140121400  FUN_140121400  size=1280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1280 bytes, 337 instrs, 33 branches; callers: 3, callees: 7 */

int FUN_140121400(longlong param_1,longlong *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  int *local_f0;
  int local_e8 [2];
  undefined8 local_e0;
  int local_d8;
  uint local_d4;
  uint local_d0;
  longlong *local_c8;
  longlong *local_c0;
  uint *local_b8;
  uint *local_a8;
  longlong *local_a0;
  undefined4 local_98;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_118;
  local_e0 = *(undefined8 *)(param_1 + 0x10);
  local_c8 = param_2 + 0x13;
  puVar11 = (uint *)(param_2 + 0xd);
  iVar16 = 0;
  local_e8[0] = 0;
  iVar6 = 0;
  local_c0 = param_2;
  local_b8 = puVar11;
  if ((int)param_2[0xc] == *(int *)(param_1 + 0x20)) {
    if (param_3 == param_5) {
      if ((*(byte *)(param_2[0x1e] + 8) & 1) != 0) {
        FUN_1400d3bb0(local_e0,param_2[0xf]);
        param_2[0xf] = 0;
        *(uint *)(param_2[0x1e] + 8) = *(uint *)(param_2[0x1e] + 8) & 0xfffffffe;
      }
      cVar4 = FUN_1400d31f0(param_2,param_3,param_4);
      if (cVar4 == '\0') {
        local_f0 = local_e8;
        local_f8 = 0;
        lVar5 = FUN_1400d3cc0(local_e0,(int)param_2[0xe],0,*puVar11);
        param_2[0xf] = lVar5;
        iVar6 = 0;
        if (local_e8[0] == 0) {
          *(uint *)(param_2[0x1e] + 8) = *(uint *)(param_2[0x1e] + 8) | 1;
          iVar16 = (int)param_2[0x12] * -0x40;
          iVar6 = *puVar11 << 6;
          if (*(char *)((longlong)param_2 + 0x82) == '\x06') {
            iVar6 = ((*puVar11 & 0x3ffffff) >> 0x19) + iVar6 / 3 + (iVar6 >> 0x1f);
          }
          iVar6 = *(int *)((longlong)param_2 + 0x94) * -0x40 + iVar6;
          if (param_4 != (int *)0x0) {
            iVar16 = iVar16 + *param_4;
            iVar6 = iVar6 + param_4[1];
          }
          if ((iVar16 != 0) || (iVar6 != 0)) {
            FUN_1400cf9c0(param_2 + 0x13,iVar16,iVar6);
          }
          local_a0 = param_2 + 0x13;
          local_98 = 1;
          local_a8 = puVar11;
          if (param_3 == 3) {
            lVar5 = *param_2;
            local_d0 = *puVar11;
            local_d4 = *(uint *)(param_2 + 0xe);
            uVar15 = *(uint *)((longlong)param_2 + 0x6c) / 3;
            FUN_1400cf9c0(local_a0,-*(int *)(lVar5 + 0x158),-*(int *)(lVar5 + 0x15c));
            local_e8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8);
            if (local_e8[0] == 0) {
              param_2[0xf] = param_2[0xf] + (ulonglong)uVar15;
              FUN_1400cf9c0(local_c8,*(int *)(lVar5 + 0x158) - *(int *)(lVar5 + 0x160),
                            *(int *)(lVar5 + 0x15c) - *(int *)(lVar5 + 0x164));
              local_e8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8)
              ;
              lVar7 = param_2[0xf] - (ulonglong)uVar15;
              param_2[0xf] = lVar7;
              if (local_e8[0] == 0) {
                param_2[0xf] = (ulonglong)(uVar15 * 2) + lVar7;
                FUN_1400cf9c0(local_c8,*(int *)(lVar5 + 0x160) - *(int *)(lVar5 + 0x168),
                              *(int *)(lVar5 + 0x164) - *(int *)(lVar5 + 0x16c));
                local_e8[0] = (**(code **)(param_1 + 0x68))
                                        (*(undefined8 *)(param_1 + 0x60),&local_a8);
                param_2[0xf] = param_2[0xf] - (ulonglong)(uVar15 * 2);
                if (local_e8[0] == 0) {
                  iVar16 = iVar16 - *(int *)(lVar5 + 0x168);
                  uVar8 = (ulonglong)(int)local_d4;
                  iVar6 = iVar6 - *(int *)(lVar5 + 0x16c);
                  local_d8 = iVar16;
                  lVar5 = FUN_1400d3b20(local_e0,local_d4,local_e8);
                  if (local_e8[0] == 0) {
                    uVar17 = 0;
                    uVar10 = uVar8;
                    if (local_d0 != 0) {
                      do {
                        uVar13 = 0;
                        puVar14 = (undefined1 *)
                                  ((ulonglong)(uVar17 * (int)uVar10) + *(longlong *)(puVar11 + 4));
                        if (uVar15 != 0) {
                          puVar9 = puVar14;
                          do {
                            uVar2 = uVar13 * 3;
                            *(undefined1 *)((ulonglong)uVar2 + lVar5) = *puVar9;
                            uVar12 = uVar15 * 2 + uVar13;
                            uVar13 = uVar13 + 1;
                            puVar9 = puVar9 + 1;
                            *(undefined1 *)((ulonglong)(uVar2 + 1) + lVar5) =
                                 puVar14[uVar12 - uVar15];
                            *(undefined1 *)((ulonglong)(uVar2 + 2) + lVar5) = puVar14[uVar12];
                          } while (uVar13 < uVar15);
                          uVar10 = (ulonglong)local_d4;
                          puVar11 = local_b8;
                        }
                        FUN_1405f3b80(puVar14,lVar5,uVar8);
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < local_d0);
                      iVar16 = local_d8;
                    }
                    FUN_1400d3bb0(local_e0,lVar5);
                    param_2 = local_c0;
                    goto LAB_140121871;
                  }
                }
              }
            }
          }
          else if (param_3 == 4) {
            lVar5 = *param_2;
            iVar1 = (int)param_2[0xe];
            *(int *)(param_2 + 0xe) = iVar1 * 3;
            *puVar11 = *puVar11 / 3;
            FUN_1400cf9c0(local_a0,-*(int *)(lVar5 + 0x15c),*(int *)(lVar5 + 0x158));
            local_e8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8);
            if (local_e8[0] == 0) {
              param_2[0xf] = param_2[0xf] + (longlong)iVar1;
              FUN_1400cf9c0(param_2 + 0x13,*(int *)(lVar5 + 0x15c) - *(int *)(lVar5 + 0x164),
                            *(int *)(lVar5 + 0x160) - *(int *)(lVar5 + 0x158));
              local_e8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8)
              ;
              lVar7 = param_2[0xf] - (longlong)iVar1;
              param_2[0xf] = lVar7;
              if (local_e8[0] == 0) {
                param_2[0xf] = iVar1 * 2 + lVar7;
                FUN_1400cf9c0(param_2 + 0x13,*(int *)(lVar5 + 0x164) - *(int *)(lVar5 + 0x16c),
                              *(int *)(lVar5 + 0x168) - *(int *)(lVar5 + 0x160));
                local_e8[0] = (**(code **)(param_1 + 0x68))
                                        (*(undefined8 *)(param_1 + 0x60),&local_a8);
                param_2[0xf] = param_2[0xf] - (longlong)(iVar1 * 2);
                if (local_e8[0] == 0) {
                  iVar16 = iVar16 - *(int *)(lVar5 + 0x16c);
                  iVar6 = iVar6 + *(int *)(lVar5 + 0x168);
                  *(int *)(param_2 + 0xe) = (int)param_2[0xe] / 3;
                  *puVar11 = *puVar11 * 3;
                  *(undefined4 *)(param_2 + 0xc) = 0x62697473;
                  goto LAB_1401218b8;
                }
              }
            }
          }
          else {
            local_e8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8);
LAB_140121871:
            if (local_e8[0] == 0) {
              *(undefined4 *)(param_2 + 0xc) = 0x62697473;
              goto LAB_1401218b8;
            }
          }
        }
      }
      else {
        local_e8[0] = 0x62;
      }
    }
    else {
      local_e8[0] = 0x13;
    }
  }
  else {
    local_e8[0] = 6;
  }
  plVar3 = local_c0;
  if ((*(byte *)(local_c0[0x1e] + 8) & 1) != 0) {
    FUN_1400d3bb0(local_e0,*(undefined8 *)(puVar11 + 4));
    puVar11[4] = 0;
    puVar11[5] = 0;
    *(uint *)(plVar3[0x1e] + 8) = *(uint *)(plVar3[0x1e] + 8) & 0xfffffffe;
  }
LAB_1401218b8:
  if ((iVar16 != 0) || (iVar6 != 0)) {
    FUN_1400cf9c0(local_c8,-iVar16,-iVar6);
  }
  return local_e8[0];
}



/* 140121900  FUN_140121900  size=520 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 520 bytes, 114 instrs, 9 branches; callers: 1, callees: 5 */

undefined8 FUN_140121900(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 auStack_40d8 [32];
  undefined4 local_40b8;
  int local_40a8;
  int local_40a4;
  undefined1 local_4028 [16368];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_40d8;
  iVar1 = *(int *)(param_1 + 0x114);
  local_40b8 = 0;
  uVar8 = (ulonglong)(iVar1 - *(int *)(param_1 + 0x110));
  if (0x55 < uVar8) {
    uVar4 = (uVar8 + 0x54) / 0x55;
    uVar8 = ((uVar8 - 1) + uVar4) / uVar4;
  }
  *(undefined1 **)(param_1 + 0x128) = local_4028;
  uVar4 = (uVar8 * 8 + 0x17) / 0x18;
  *(undefined1 **)(param_1 + 0x130) = local_4028 + uVar4 * 0x18;
  *(ulonglong *)(param_1 + 0x138) = 0x2aa - uVar4;
  iVar2 = *(int *)(param_1 + 0x110);
  do {
    if (iVar1 <= iVar2) {
      return 0;
    }
    iVar9 = iVar2 + (int)uVar8;
    local_40a4 = iVar2;
    local_40a8 = iVar1;
    if (iVar9 < iVar1) {
      local_40a8 = iVar9;
    }
    piVar5 = &local_40a8;
    do {
      piVar6 = piVar5 + 1;
      iVar2 = *piVar6;
      iVar7 = *piVar5;
      FUN_1405f43a0(*(undefined8 *)(param_1 + 0x128),0,uVar8 * 8);
      *(undefined8 *)(param_1 + 0x140) = 0;
      *(undefined4 *)(param_1 + 0x120) = 1;
      *(int *)(param_1 + 0x110) = iVar2;
      *(int *)(param_1 + 0x114) = iVar7;
      iVar3 = FUN_140121b10(param_1);
      local_40b8 = 1;
      if (iVar3 == 0) {
        FUN_1401227c0(param_1);
        piVar6 = piVar5 + -1;
      }
      else {
        if ((iVar3 != 0x40) || (iVar7 = iVar7 - iVar2 >> 1, iVar7 == 0)) {
          return 1;
        }
        piVar5[2] = iVar2;
        *piVar6 = iVar2 + iVar7;
      }
      piVar5 = piVar6;
      iVar2 = iVar9;
    } while (&local_40a8 <= piVar6);
  } while( true );
}



/* 140121b10  FUN_140121b10  size=129 */

/* [analysis] engine; 129 bytes, 35 instrs, 4 branches; callers: 1, callees: 4 */

undefined4 FUN_140121b10(longlong param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [32];
  
  iVar1 = FUN_1405f3ac0(param_1,auStack_28);
  if (iVar1 != 0) {
    return 0x40;
  }
  if (param_2 != 0) {
    _guard_check_icall();
  }
  uVar2 = FUN_1400cef00(param_1 + 0x150,&PTR_FUN_140663a10,param_1);
  if (param_2 != 0) {
    _guard_check_icall();
  }
  if (*(int *)(param_1 + 0x120) == 0) {
    FUN_140121d00(param_1);
  }
  return uVar2;
}



/* 140121ba0  FUN_140121ba0  size=315 */

/* [analysis] engine; 315 bytes, 82 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_140121ba0(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  
  uVar3 = param_4 >> 9;
  if ((*(byte *)(param_1 + 0x170) & 2) == 0) {
    uVar6 = ~uVar3;
    if (-1 < (int)uVar3) {
      uVar6 = uVar3;
    }
    if (0xff < (int)uVar6) {
      uVar6 = 0xff;
    }
  }
  else {
    uVar3 = uVar3 & 0x1ff;
    uVar6 = 0x1ff - uVar3;
    if (uVar3 < 0x100) {
      uVar6 = uVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x1d4);
  uVar5 = (undefined1)uVar6;
  if (-1 < iVar2) {
    puVar1 = (undefined2 *)(param_1 + ((longlong)iVar2 + 0x44) * 6);
    *(int *)(param_1 + 0x1d4) = iVar2 + 1;
    puVar1[1] = (undefined2)param_5;
    *puVar1 = (short)param_2;
    *(undefined1 *)(puVar1 + 2) = uVar5;
    if (*(int *)(param_1 + 0x1d4) == 10) {
      (**(code **)(param_1 + 0x188))(param_3,10,param_1 + 0x198,*(undefined8 *)(param_1 + 400));
      *(undefined4 *)(param_1 + 0x1d4) = 0;
      return;
    }
switchD_140121c92_caseD_0:
    return;
  }
  puVar4 = (undefined1 *)
           ((*(longlong *)(param_1 + 0x178) - (longlong)(*(int *)(param_1 + 0x180) * param_3)) +
           (longlong)param_2);
  switch(param_5) {
  case 0:
    goto switchD_140121c92_caseD_0;
  case 7:
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  case 6:
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  case 5:
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  case 4:
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  case 3:
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  case 2:
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  case 1:
    *puVar4 = uVar5;
    return;
  default:
    FUN_1405f43a0(puVar4,uVar6 & 0xff,(longlong)param_5);
    return;
  }
}



/* 140121d00  FUN_140121d00  size=185 */

/* [analysis] engine; 185 bytes, 45 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_140121d00(_JBTYPE *param_1)

{
  longlong *plVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  iVar2 = (int)param_1[0x10].Part[0];
  lVar5 = (longlong)(*(int *)((longlong)param_1[0x10].Part + 4) - (int)param_1[0x11].Part[0]);
  plVar1 = (longlong *)(param_1[0x12].Part[1] + lVar5 * 8);
  for (piVar3 = *(int **)(param_1[0x12].Part[1] + lVar5 * 8);
      (piVar3 != (int *)0x0 && (*piVar3 <= iVar2)); piVar3 = *(int **)(piVar3 + 4)) {
    if (*piVar3 == iVar2) {
      piVar3[2] = piVar3[2] + (int)param_1[0x11].Part[1];
      piVar3[1] = piVar3[1] + *(int *)((longlong)param_1[0x11].Part + 0xc);
      return;
    }
    plVar1 = (longlong *)(piVar3 + 4);
  }
  uVar4 = param_1[0x14].Part[0];
  if ((longlong)param_1[0x13].Part[1] <= (longlong)uVar4) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  piVar3 = (int *)(param_1[0x13].Part[0] + uVar4 * 0x18);
  param_1[0x14].Part[0] = uVar4 + 1;
  *piVar3 = iVar2;
  piVar3[2] = (int)param_1[0x11].Part[1];
  piVar3[1] = *(int *)((longlong)param_1[0x11].Part + 0xc);
  *(longlong *)(piVar3 + 4) = *plVar1;
  *plVar1 = (longlong)piVar3;
  return;
}



/* 140121dc0  FUN_140121dc0  size=481 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 481 bytes, 133 instrs, 12 branches; callers: 1, callees: 2 */

void FUN_140121dc0(longlong param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_148 [32];
  int local_128;
  int local_124 [67];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_148;
  piVar4 = &local_128;
  local_124[3] = *(int *)(param_1 + 0x148);
  local_124[4] = *(int *)(param_1 + 0x14c);
  iVar2 = *(int *)(param_1 + 0x114);
  local_128 = *param_3 * 4;
  local_124[0] = param_3[1] * 4;
  iVar7 = *param_2;
  iVar1 = param_2[1];
  local_124[1] = iVar7 * 4;
  local_124[2] = iVar1 * 4;
  iVar3 = iVar1 * 4 >> 8;
  if ((((local_124[0] >> 8 < iVar2) || (iVar3 < iVar2)) || (local_124[4] >> 8 < iVar2)) &&
     (((iVar2 = *(int *)(param_1 + 0x110), iVar2 <= local_124[0] >> 8 || (iVar2 <= iVar3)) ||
      (iVar2 <= local_124[4] >> 8)))) {
    uVar6 = 1;
    iVar2 = local_124[3] + iVar7 * -8 + local_128;
    if (iVar2 < 0) {
      iVar2 = (iVar7 * 8 - local_124[3]) + *param_3 * -4;
    }
    iVar7 = local_124[4] + iVar1 * -8 + local_124[0];
    if (iVar7 < 0) {
      iVar7 = (iVar1 * 8 - local_124[4]) + param_3[1] * -4;
    }
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    for (; 0x40 < iVar7; iVar7 = iVar7 >> 2) {
      uVar6 = uVar6 * 2;
    }
    uVar5 = -uVar6;
    do {
      iVar2 = (int)(uVar5 & uVar6) >> 1;
      if (iVar2 != 0) {
        iVar7 = *piVar4;
        do {
          iVar7 = piVar4[2] + iVar7;
          piVar4[8] = piVar4[4];
          iVar1 = piVar4[4] + piVar4[2];
          piVar4[6] = iVar1 >> 1;
          piVar4[2] = iVar7 >> 1;
          piVar4[9] = piVar4[5];
          iVar3 = piVar4[5] + piVar4[3];
          iVar7 = iVar1 + iVar7 >> 2;
          piVar4[7] = iVar3 >> 1;
          piVar4[4] = iVar7;
          piVar4[5] = iVar3 + piVar4[1] + piVar4[3] >> 2;
          piVar4[3] = piVar4[1] + piVar4[3] >> 1;
          piVar4 = piVar4 + 4;
          iVar2 = iVar2 >> 1;
        } while (iVar2 != 0);
      }
      FUN_140122240(param_1,*piVar4,piVar4[1]);
      piVar4 = piVar4 + -4;
      uVar5 = uVar5 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  else {
    *(int *)(param_1 + 0x148) = local_128;
    *(int *)(param_1 + 0x14c) = local_124[0];
  }
  return;
}



/* 140121fb0  FUN_140121fb0  size=655 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 655 bytes, 190 instrs, 24 branches; callers: 1, callees: 2 */

void FUN_140121fb0(longlong param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1d8 [32];
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  int local_19c;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1d8;
  piVar3 = &local_1b8;
  iVar5 = *(int *)(param_1 + 0x114);
  local_1b0 = *param_3 << 2;
  local_1b4 = param_4[1] << 2;
  iVar6 = *param_4 << 2;
  local_1a8 = *param_2 << 2;
  local_1a0 = *(undefined4 *)(param_1 + 0x148);
  local_1b8 = iVar6;
  local_1ac = param_3[1] << 2;
  local_1a4 = param_2[1] << 2;
  local_19c = *(int *)(param_1 + 0x14c);
  iVar1 = (param_3[1] << 2) >> 8;
  iVar4 = (param_2[1] << 2) >> 8;
  iVar2 = *(int *)(param_1 + 0x14c) >> 8;
  if (((((iVar5 <= local_1b4 >> 8) && (iVar5 <= iVar1)) && (iVar5 <= iVar4)) && (iVar5 <= iVar2)) ||
     (((iVar5 = *(int *)(param_1 + 0x110), local_1b4 >> 8 < iVar5 && (iVar1 < iVar5)) &&
      ((iVar4 < iVar5 && (iVar2 < iVar5)))))) {
    *(int *)(param_1 + 0x148) = iVar6;
    *(int *)(param_1 + 0x14c) = local_1b4;
    return;
  }
  do {
    while( true ) {
      iVar5 = piVar3[2];
      iVar1 = piVar3[6];
      iVar4 = iVar1 + iVar5 * -3 + iVar6 * 2;
      if (iVar4 < 0) {
        iVar4 = (iVar5 * 3 - iVar1) + iVar6 * -2;
      }
      if (iVar4 < 0x81) break;
LAB_140122181:
      piVar3[0xc] = iVar1;
      iVar1 = iVar1 + piVar3[4];
      iVar4 = piVar3[4] + iVar5;
      iVar2 = iVar1 + iVar4;
      piVar3[10] = iVar1 >> 1;
      piVar3[8] = iVar2 >> 2;
      iVar4 = iVar5 + iVar6 + iVar4;
      iVar7 = piVar3[1] + piVar3[3];
      piVar3[2] = iVar5 + iVar6 >> 1;
      piVar3[4] = iVar4 >> 2;
      iVar6 = iVar2 + iVar4 >> 3;
      piVar3[6] = iVar6;
      iVar5 = piVar3[5] + piVar3[3];
      piVar3[0xd] = piVar3[7];
      iVar1 = piVar3[5] + piVar3[7];
      iVar4 = iVar1 + iVar5;
      piVar3[0xb] = iVar1 >> 1;
      piVar3[9] = iVar4 >> 2;
      iVar5 = iVar7 + iVar5;
      piVar3[3] = iVar7 >> 1;
      piVar3[5] = iVar5 >> 2;
      piVar3[7] = iVar4 + iVar5 >> 3;
      piVar3 = piVar3 + 6;
    }
    iVar4 = piVar3[1];
    iVar2 = piVar3[7];
    iVar7 = iVar2 + piVar3[3] * -3 + iVar4 * 2;
    if (iVar7 < 0) {
      iVar7 = (piVar3[3] * 3 - iVar2) + iVar4 * -2;
    }
    if (0x80 < iVar7) goto LAB_140122181;
    iVar7 = iVar6 + piVar3[4] * -3 + iVar1 * 2;
    if (iVar7 < 0) {
      iVar7 = (piVar3[4] * 3 - iVar6) + iVar1 * -2;
    }
    if (0x80 < iVar7) goto LAB_140122181;
    iVar7 = iVar4 + piVar3[5] * -3 + iVar2 * 2;
    if (iVar7 < 0) {
      iVar7 = (piVar3[5] * 3 - iVar4) + iVar2 * -2;
    }
    if (0x80 < iVar7) goto LAB_140122181;
    FUN_140122240(param_1,iVar6);
    if (piVar3 == &local_1b8) {
      return;
    }
    iVar6 = piVar3[-6];
    piVar3 = piVar3 + -6;
  } while( true );
}



/* 140122240  FUN_140122240  size=738 */

/* [analysis] engine; 738 bytes, 201 instrs, 12 branches; callers: 3, callees: 2 */

void FUN_140122240(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_res8;
  
  uVar2 = *(uint *)(param_1 + 0x14c);
  iVar15 = (int)param_3 >> 8;
  iVar9 = (int)uVar2 >> 8;
  if (((iVar9 < *(int *)(param_1 + 0x114)) || (iVar15 < *(int *)(param_1 + 0x114))) &&
     ((*(int *)(param_1 + 0x110) <= iVar9 || (*(int *)(param_1 + 0x110) <= iVar15)))) {
    uVar1 = *(uint *)(param_1 + 0x148);
    uVar3 = param_3 & 0xff;
    uVar12 = uVar2 & 0xff;
    if (iVar9 == iVar15) {
      FUN_140122530(param_1,iVar9,uVar1,uVar12,param_2,uVar3);
    }
    else {
      iVar4 = param_3 - uVar2;
      iVar10 = param_2 - uVar1;
      if (iVar10 == 0) {
        iVar10 = (uVar1 & 0xff) * 2;
        iVar14 = 1;
        if (iVar4 < 1) {
          iVar14 = -1;
        }
        iVar5 = 0x100;
        if (iVar4 < 1) {
          iVar5 = 0;
        }
        iVar9 = iVar9 + iVar14;
        *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + (iVar5 - uVar12);
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (iVar5 - uVar12) * iVar10;
        FUN_140122710(param_1,(int)uVar1 >> 8,iVar9);
        iVar4 = iVar5 * 2 + -0x100;
        while (iVar9 != iVar15) {
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar4 * iVar10;
          iVar9 = iVar9 + iVar14;
          *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + iVar4;
          FUN_140122710(param_1,(int)uVar1 >> 8,iVar9);
        }
        iVar5 = (uVar3 - 0x100) + iVar5;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar5 * iVar10;
        *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + iVar5;
      }
      else {
        iVar14 = 1;
        if (iVar4 < 1) {
          iVar14 = -1;
        }
        iVar5 = 0x100;
        if (iVar4 < 1) {
          iVar5 = 0;
        }
        iVar13 = iVar4;
        if (iVar4 < 1) {
          iVar13 = uVar2 - param_3;
        }
        uVar2 = 0x100 - uVar12;
        if (iVar4 < 1) {
          uVar2 = uVar12;
        }
        iVar4 = (int)(uVar2 * iVar10) / iVar13;
        iVar7 = (int)(uVar2 * iVar10) % iVar13;
        iVar11 = iVar4 + -1;
        if (-1 < iVar7) {
          iVar11 = iVar4;
        }
        iVar11 = iVar11 + uVar1;
        FUN_140122530(param_1,iVar9,uVar1,uVar12,iVar11,iVar5);
        iVar9 = iVar9 + iVar14;
        FUN_140122710(param_1,iVar11 >> 8,iVar9);
        if (iVar9 != iVar15) {
          iVar4 = (iVar10 * 0x100) / iVar13;
          iVar8 = (iVar10 * 0x100) % iVar13;
          iVar6 = iVar4 + -1;
          iVar10 = iVar8 + iVar13;
          if (-1 < iVar8) {
            iVar6 = iVar4;
            iVar10 = iVar8;
          }
          iVar4 = iVar7 + iVar13;
          local_res8 = iVar11;
          if (-1 < iVar7) {
            iVar4 = iVar7;
          }
          do {
            iVar7 = iVar10 + iVar4;
            iVar11 = iVar6 + 1;
            if (iVar7 < iVar13) {
              iVar11 = iVar6;
            }
            iVar11 = iVar11 + local_res8;
            FUN_140122530(param_1,iVar9,local_res8,0x100 - iVar5,iVar11,iVar5);
            iVar9 = iVar9 + iVar14;
            FUN_140122710(param_1,iVar11 >> 8,iVar9);
            iVar4 = iVar7 - iVar13;
            if (iVar7 < iVar13) {
              iVar4 = iVar7;
            }
            local_res8 = iVar11;
          } while (iVar9 != iVar15);
        }
        FUN_140122530(param_1,iVar9,iVar11,0x100 - iVar5,param_2,uVar3);
      }
    }
  }
  *(int *)(param_1 + 0x148) = param_2;
  *(uint *)(param_1 + 0x14c) = param_3;
  return;
}



/* 140122530  FUN_140122530  size=469 */

/* [analysis] engine; 469 bytes, 134 instrs, 4 branches; callers: 4, callees: 1 */

void FUN_140122530(longlong param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                  int param_6)

{
  int iVar1;
  uint uVar3;
  int iVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    FUN_140122710(param_1,iVar12,param_2);
    return;
  }
  uVar8 = param_3 & 0xff;
  if ((int)param_3 >> 8 != iVar12) {
    iVar4 = param_5 - param_3;
    iVar6 = param_6 - param_4;
    iVar9 = 1;
    if (iVar4 < 1) {
      iVar9 = -1;
    }
    iVar10 = 0x100;
    if (iVar4 < 1) {
      iVar10 = 0;
    }
    iVar5 = iVar4;
    if (iVar4 < 1) {
      iVar5 = param_3 - param_5;
    }
    uVar3 = 0x100 - uVar8;
    if (iVar4 < 1) {
      uVar3 = uVar8;
    }
    iVar2 = uVar3 * iVar6;
    iVar4 = iVar2 / iVar5;
    iVar2 = iVar2 % iVar5;
    iVar7 = iVar4 + -1;
    if (-1 < iVar2) {
      iVar7 = iVar4;
    }
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + iVar7;
    iVar4 = ((int)param_3 >> 8) + iVar9;
    param_4 = param_4 + iVar7;
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (iVar10 + uVar8) * iVar7;
    FUN_140122710(param_1,iVar4,param_2);
    if (iVar4 != iVar12) {
      iVar6 = iVar6 * 0x100;
      iVar7 = iVar6 / iVar5;
      iVar6 = iVar6 % iVar5;
      iVar11 = iVar7 + -1;
      iVar1 = iVar6 + iVar5;
      if (-1 < iVar6) {
        iVar11 = iVar7;
        iVar1 = iVar6;
      }
      iVar6 = iVar2 + iVar5;
      if (-1 < iVar2) {
        iVar6 = iVar2;
      }
      do {
        iVar7 = iVar1 + iVar6;
        iVar6 = iVar11 + 1;
        if (iVar7 < iVar5) {
          iVar6 = iVar11;
        }
        iVar4 = iVar4 + iVar9;
        *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + iVar6;
        param_4 = param_4 + iVar6;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar6 * 0x100;
        FUN_140122710(param_1,iVar4,param_2);
        iVar6 = iVar7 - iVar5;
        if (iVar7 < iVar5) {
          iVar6 = iVar7;
        }
      } while (iVar4 != iVar12);
    }
    uVar8 = 0x100 - iVar10;
  }
  *(int *)(param_1 + 0x118) =
       *(int *)(param_1 + 0x118) + ((param_5 & 0xff) + uVar8) * (param_6 - param_4);
  *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + (param_6 - param_4);
  return;
}



/* 140122710  FUN_140122710  size=161 */

/* [analysis] engine; 161 bytes, 40 instrs, 6 branches; callers: 8, callees: 1 */

void FUN_140122710(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x120) == 0) &&
     ((*(int *)(param_1 + 0x118) != 0 || (*(int *)(param_1 + 0x11c) != 0)))) {
    FUN_140121d00();
  }
  iVar1 = *(int *)(param_1 + 0x108) + -1;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(int *)(param_1 + 0x104) = param_3;
  if (iVar1 < param_2) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x100) = iVar1;
  if (((param_3 < *(int *)(param_1 + 0x114)) && (*(int *)(param_1 + 0x110) <= param_3)) &&
     (param_2 < *(int *)(param_1 + 0x10c))) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  return;
}



/* 1401227c0  FUN_1401227c0  size=493 */

/* [analysis] engine; 493 bytes, 122 instrs, 16 branches; callers: 1, callees: 1 */

void FUN_1401227c0(longlong param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 0x110);
  if (iVar4 < *(int *)(param_1 + 0x114)) {
    do {
      iVar3 = *(int *)(param_1 + 0x108);
      iVar5 = 0;
      piVar6 = *(int **)(*(longlong *)(param_1 + 0x128) +
                        (longlong)(iVar4 - *(int *)(param_1 + 0x110)) * 8);
      if (piVar6 != (int *)0x0) {
        do {
          if ((iVar5 != 0) && (iVar3 < *piVar6)) {
            FUN_140121ba0(param_1,iVar3,iVar4,iVar5,*piVar6 - iVar3);
          }
          iVar5 = iVar5 + piVar6[1] * 0x200;
          if (iVar5 - piVar6[2] != 0) {
            iVar3 = *piVar6;
            if (*(int *)(param_1 + 0x108) <= iVar3) {
              uVar7 = iVar5 - piVar6[2] >> 9;
              if ((*(byte *)(param_1 + 0x170) & 2) == 0) {
                uVar8 = ~uVar7;
                if (-1 < (int)uVar7) {
                  uVar8 = uVar7;
                }
                if (0xff < (int)uVar8) {
                  uVar8 = 0xff;
                }
              }
              else {
                uVar8 = uVar7 & 0x1ff;
                if (0xff < uVar8) {
                  uVar8 = 0x1ff - uVar8;
                }
              }
              iVar2 = *(int *)(param_1 + 0x1d4);
              if (iVar2 < 0) {
                *(char *)((*(longlong *)(param_1 + 0x178) -
                          (longlong)(*(int *)(param_1 + 0x180) * iVar4)) + (longlong)iVar3) =
                     (char)uVar8;
              }
              else {
                puVar1 = (undefined2 *)(param_1 + ((longlong)iVar2 + 0x44) * 6);
                *(int *)(param_1 + 0x1d4) = iVar2 + 1;
                *puVar1 = (short)iVar3;
                puVar1[1] = 1;
                *(char *)(puVar1 + 2) = (char)uVar8;
                if (*(int *)(param_1 + 0x1d4) == 10) {
                  (**(code **)(param_1 + 0x188))
                            (iVar4,10,param_1 + 0x198,*(undefined8 *)(param_1 + 400));
                  *(undefined4 *)(param_1 + 0x1d4) = 0;
                }
              }
            }
          }
          iVar3 = *piVar6;
          piVar6 = *(int **)(piVar6 + 4);
          iVar3 = iVar3 + 1;
        } while (piVar6 != (int *)0x0);
        if (iVar5 != 0) {
          FUN_140121ba0(param_1,iVar3,iVar4,iVar5,*(int *)(param_1 + 0x10c) - iVar3);
        }
      }
      if (0 < *(int *)(param_1 + 0x1d4)) {
        (**(code **)(param_1 + 0x188))
                  (iVar4,*(int *)(param_1 + 0x1d4),param_1 + 0x198,*(undefined8 *)(param_1 + 400));
        *(undefined4 *)(param_1 + 0x1d4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x114));
  }
  return;
}



/* 1401229d0  FUN_1401229d0  size=112 */

/* [analysis] engine; 112 bytes, 38 instrs, 5 branches; callers: 0, callees: 0 */

short FUN_1401229d0(longlong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  uVar3 = uVar5 >> 1;
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      if ((uVar5 <= uVar3) || (uVar3 < uVar4)) {
        uVar3 = uVar5 + uVar4 >> 1;
      }
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 8);
      if (param_2 == uVar1) {
        return *(short *)(*(longlong *)(param_1 + 0x20) + 4 + (ulonglong)uVar3 * 8) + 1;
      }
      uVar2 = uVar3;
      if (uVar1 <= param_2) {
        uVar4 = uVar3 + 1;
        uVar2 = uVar5;
      }
      uVar5 = uVar2;
      uVar3 = uVar3 + (param_2 - uVar1);
    } while (uVar4 < uVar5);
  }
  return 0;
}



/* 140122a40  FUN_140122a40  size=147 */

/* [analysis] engine; 147 bytes, 48 instrs, 6 branches; callers: 0, callees: 0 */

short FUN_140122a40(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  sVar7 = 0;
  lVar3 = *(longlong *)(param_1 + 0x20);
  uVar10 = *param_2 + 1;
  uVar5 = uVar1 >> 1;
  uVar8 = 0;
  uVar9 = uVar1;
  if (uVar1 != 0) {
    do {
      if ((uVar9 <= uVar5) || (uVar5 < uVar8)) {
        uVar5 = uVar9 + uVar8 >> 1;
      }
      uVar6 = (ulonglong)uVar5;
      uVar2 = *(uint *)(lVar3 + uVar6 * 8);
      if (uVar10 == uVar2) goto LAB_140122ab4;
      uVar4 = uVar5;
      if (uVar2 <= uVar10) {
        uVar8 = uVar5 + 1;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
      uVar5 = uVar5 + (uVar10 - uVar2);
    } while (uVar8 < uVar9);
  }
  uVar10 = 0;
  if (uVar8 < uVar1) {
    uVar6 = (ulonglong)uVar8;
    uVar10 = *(uint *)(lVar3 + uVar6 * 8);
LAB_140122ab4:
    sVar7 = *(short *)(lVar3 + 4 + uVar6 * 8) + 1;
  }
  *param_2 = uVar10;
  return sVar7;
}



/* 140122ae0  FUN_140122ae0  size=200 */

/* [analysis] engine; 200 bytes, 44 instrs, 1 branches; callers: 2, callees: 2 */

void FUN_140122ae0(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    FUN_140125e90(*(undefined8 *)(param_1 + 0xe8));
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf0));
    *(undefined8 *)(param_1 + 0xf0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xd8));
    *(undefined8 *)(param_1 + 0xd8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe0));
    *(undefined8 *)(param_1 + 0xe0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  return;
}



/* 140122bb0  FUN_140122bb0  size=2059 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2059 bytes, 556 instrs, 112 branches; text: "SPACING" "FAMILY_NAME"
   "AVERAGE_WIDTH" "POINT_SIZE" "PIXEL_SIZE" "RESOLUTION_X"; callers: 0, callees: 11 */

int FUN_140122bb0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  undefined8 *puVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  longlong *plVar11;
  undefined8 uVar12;
  short *psVar13;
  char *pcVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  short sVar19;
  short sVar20;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  int *local_70;
  int local_68 [2];
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_98;
  uVar1 = param_2[0x13];
  sVar20 = 0;
  local_60 = (undefined8 *)0x0;
  local_68[0] = FUN_1400d19f0(param_1,0);
  if (local_68[0] != 0) {
    return local_68[0];
  }
  local_50 = 0x100000001;
  uStack_48 = 0x800000000;
  local_68[0] = FUN_140126400(param_1,uVar1,&local_50,&local_60);
  puVar5 = local_60;
  if ((char)local_68[0] == -0x50) {
    FUN_140122ae0(param_2);
    return 2;
  }
  if (local_68[0] != 0) {
    return local_68[0];
  }
  param_2[0x1d] = local_60;
  if ((0 < param_3) && ((short)param_3 != 0)) {
    FUN_140122ae0(param_2);
    return 6;
  }
  *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 0x12;
  *param_2 = 1;
  if ((local_60 == (undefined8 *)0x0) || (*(int *)(local_60 + 0xb) == 0)) {
LAB_140122d3b:
    param_2[3] = 0;
  }
  else {
    plVar11 = (longlong *)FUN_1400d3740("SPACING",local_60[0xf]);
    if ((plVar11 != (longlong *)0x0) &&
       ((((lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 != 0 && (*(int *)(lVar17 + 8) == 1)) &&
         (*(char **)(lVar17 + 0x10) != (char *)0x0)) &&
        ((bVar6 = **(char **)(lVar17 + 0x10) + 0xbd, bVar6 < 0x2b &&
         ((0x40100000401U >> ((ulonglong)bVar6 & 0x3f) & 1) != 0)))))) {
      *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 4;
    }
    if (((*(int *)(puVar5 + 0xb) == 0) ||
        (plVar11 = (longlong *)FUN_1400d3740("FAMILY_NAME",puVar5[0xf]), plVar11 == (longlong *)0x0)
        ) || ((lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 == 0 ||
              (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0)))) goto LAB_140122d3b;
    uVar12 = FUN_1400d3df0(uVar1,lVar17,local_68);
    param_2[3] = uVar12;
    if (local_68[0] != 0) {
      return local_68[0];
    }
  }
  local_68[0] = FUN_140126080(param_2);
  if (local_68[0] != 0) {
    return local_68[0];
  }
  iVar8 = *(int *)((longlong)puVar5 + 0x34);
  *(undefined4 *)(param_2 + 5) = 1;
  *(int *)(param_2 + 2) = iVar8 + 1;
  local_70 = local_68;
  local_78 = 0;
  psVar13 = (short *)FUN_1400d3cc0(uVar1,0x10,0,1);
  param_2[6] = psVar13;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  psVar13[0] = 0;
  psVar13[1] = 0;
  psVar13[2] = 0;
  psVar13[3] = 0;
  sVar19 = 0;
  psVar13[4] = 0;
  psVar13[5] = 0;
  psVar13[6] = 0;
  psVar13[7] = 0;
  uVar15 = *(uint *)((longlong)puVar5 + 0x2c);
  if ((0x7fff < (int)uVar15) || ((int)uVar15 < -0x7fff)) {
    uVar15 = ((int)uVar15 >> 0x1f & 0xffff0002U) + 0x7fff;
    *(uint *)((longlong)puVar5 + 0x2c) = uVar15;
    uVar15 = uVar15 & 0xffff;
  }
  sVar7 = (short)uVar15;
  iVar8 = *(int *)(puVar5 + 6);
  if ((0x7fff < iVar8) || (iVar8 < -0x7fff)) {
    iVar8 = (iVar8 >> 0x1f & 0xffff0002U) + 0x7fff;
    *(int *)(puVar5 + 6) = iVar8;
    sVar7 = *(short *)((longlong)puVar5 + 0x2c);
  }
  *psVar13 = (short)iVar8 + sVar7;
  if (((*(int *)(puVar5 + 0xb) == 0) ||
      (plVar11 = (longlong *)FUN_1400d3740("AVERAGE_WIDTH",puVar5[0xf]), plVar11 == (longlong *)0x0)
      ) || (lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 == 0)) {
    sVar7 = FUN_1400ce830((int)*psVar13,2,3);
  }
  else {
    iVar8 = *(int *)(lVar17 + 0x10);
    if (iVar8 + 0x4fff1U < 0x9ffe3) {
      sVar2 = (short)((iVar8 + 5) / 10);
      sVar7 = -sVar2;
      if (-1 < sVar2) {
        sVar7 = sVar2;
      }
    }
    else {
      sVar7 = 0x7fff;
    }
  }
  psVar13[1] = sVar7;
  if (((puVar5 == (undefined8 *)0x0) || (*(int *)(puVar5 + 0xb) == 0)) ||
     ((plVar11 = (longlong *)FUN_1400d3740("POINT_SIZE",puVar5[0xf]), plVar11 == (longlong *)0x0 ||
      (lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 == 0)))) {
    uVar15 = *(uint *)((longlong)puVar5 + 0x14);
    if (uVar15 == 0) {
      uVar15 = (uint)psVar13[1];
    }
    else if (0x7fff < uVar15) {
      iVar8 = 0x7fff;
      goto LAB_140122f15;
    }
    iVar8 = uVar15 << 6;
  }
  else {
    uVar15 = *(uint *)(lVar17 + 0x10);
    if (uVar15 + 0x504c2 < 0xa0985) {
      iVar8 = FUN_1400ce830((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f),0x70800,0x11a4e);
    }
    else {
      iVar8 = 0x7fff;
    }
  }
LAB_140122f15:
  *(int *)(psVar13 + 2) = iVar8;
  if ((puVar5 == (undefined8 *)0x0) || (*(int *)(puVar5 + 0xb) == 0)) {
LAB_140122fc9:
    iVar8 = *(int *)(puVar5 + 3);
  }
  else {
    plVar11 = (longlong *)FUN_1400d3740("PIXEL_SIZE",puVar5[0xf]);
    if ((plVar11 != (longlong *)0x0) && (lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 != 0)) {
      iVar8 = *(int *)(lVar17 + 0x10);
      if (iVar8 + 0x7fffU < 0xffff) {
        sVar7 = (short)iVar8;
        iVar8 = -(int)sVar7;
        if (-1 < sVar7) {
          iVar8 = (int)sVar7;
        }
        *(int *)(psVar13 + 6) = iVar8 << 6;
      }
      else {
        psVar13[6] = -0x40;
        psVar13[7] = 0x1f;
      }
    }
    if (((*(int *)(puVar5 + 0xb) == 0) ||
        (plVar11 = (longlong *)FUN_1400d3740("RESOLUTION_X",puVar5[0xf]), plVar11 == (longlong *)0x0
        )) || (lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 == 0)) goto LAB_140122fc9;
    iVar8 = *(int *)(lVar17 + 0x10);
  }
  if (iVar8 != 0) {
    if (iVar8 + 0x7fffU < 0xffff) {
      uVar4 = (short)(ushort)iVar8 >> 0xf;
      sVar19 = ((ushort)iVar8 ^ uVar4) - uVar4;
    }
    else {
      sVar19 = 0x7fff;
    }
  }
  if (((*(int *)(puVar5 + 0xb) == 0) ||
      (plVar11 = (longlong *)FUN_1400d3740("RESOLUTION_Y",puVar5[0xf]), plVar11 == (longlong *)0x0))
     || (lVar17 = puVar5[0xc] + *plVar11 * 0x18, lVar17 == 0)) {
    iVar8 = *(int *)((longlong)puVar5 + 0x1c);
  }
  else {
    iVar8 = *(int *)(lVar17 + 0x10);
  }
  if (iVar8 != 0) {
    if (iVar8 + 0x7fffU < 0xffff) {
      uVar4 = (short)(ushort)iVar8 >> 0xf;
      sVar20 = ((ushort)iVar8 ^ uVar4) - uVar4;
    }
    else {
      sVar20 = 0x7fff;
    }
  }
  if (*(int *)(psVar13 + 6) == 0) {
    *(undefined4 *)(psVar13 + 6) = *(undefined4 *)(psVar13 + 2);
    if (sVar20 != 0) {
      uVar9 = FUN_1400ce830(*(undefined4 *)(psVar13 + 2),(int)sVar20,0x48);
      *(undefined4 *)(psVar13 + 6) = uVar9;
    }
  }
  if ((sVar19 == 0) || (sVar20 == 0)) {
    uVar9 = *(undefined4 *)(psVar13 + 6);
  }
  else {
    uVar9 = FUN_1400ce830(*(undefined4 *)(psVar13 + 6),(int)sVar19,(int)sVar20);
  }
  *(undefined4 *)(psVar13 + 4) = uVar9;
  local_70 = local_68;
  lVar17 = puVar5[8];
  local_78 = 0;
  uVar12 = FUN_1400d3cc0(uVar1,8,0,*(undefined4 *)((longlong)puVar5 + 0x34));
  param_2[0x1e] = uVar12;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  *(undefined4 *)(param_2 + 0x1f) = 0;
  uVar18 = 0;
  if (*(int *)((longlong)puVar5 + 0x34) != 0) {
    do {
      iVar8 = (int)uVar18;
      *(undefined4 *)(uVar18 * 8 + param_2[0x1e]) = *(undefined4 *)(lVar17 + 8 + uVar18 * 0x30);
      *(short *)(uVar18 * 8 + 4 + param_2[0x1e]) = (short)uVar18;
      if (*(int *)(lVar17 + 8 + uVar18 * 0x30) == *(int *)(puVar5 + 5)) {
        iVar10 = *(int *)(param_2 + 0x1f);
        if (iVar8 != -1) {
          iVar10 = iVar8;
        }
        *(int *)(param_2 + 0x1f) = iVar10;
      }
      uVar18 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < *(uint *)((longlong)puVar5 + 0x34));
  }
  bVar3 = false;
  if (*(int *)(puVar5 + 0xb) == 0) {
    lVar17 = 0;
    iVar8 = 0;
  }
  else {
    plVar11 = (longlong *)FUN_1400d3740("CHARSET_REGISTRY",puVar5[0xf]);
    if (plVar11 == (longlong *)0x0) {
      iVar8 = *(int *)(puVar5 + 0xb);
      lVar17 = 0;
    }
    else {
      lVar17 = puVar5[0xc] + *plVar11 * 0x18;
      iVar8 = *(int *)(puVar5 + 0xb);
    }
  }
  if ((iVar8 == 0) ||
     (plVar11 = (longlong *)FUN_1400d3740("CHARSET_ENCODING",puVar5[0xf]),
     plVar11 == (longlong *)0x0)) {
    lVar16 = 0;
  }
  else {
    lVar16 = puVar5[0xc] + *plVar11 * 0x18;
  }
  if (((((lVar17 == 0) || (lVar16 == 0)) || (*(int *)(lVar17 + 8) != 1)) ||
      ((*(int *)(lVar16 + 8) != 1 || (*(longlong *)(lVar17 + 0x10) == 0)))) ||
     (*(longlong *)(lVar16 + 0x10) == 0)) {
    local_58 = 0x741444f42;
    local_60 = param_2;
    iVar8 = FUN_1400cc340(&DAT_140664540,0,&local_60,0);
    if (*(int *)(param_2 + 7) == 0) {
      return iVar8;
    }
    param_2[0x11] = *(undefined8 *)param_2[8];
    return iVar8;
  }
  uVar12 = FUN_1400d3df0(uVar1,*(longlong *)(lVar16 + 0x10),local_68);
  param_2[0x1b] = uVar12;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  pcVar14 = (char *)FUN_1400d3df0(uVar1,*(undefined8 *)(lVar17 + 0x10),local_68);
  param_2[0x1c] = pcVar14;
  if (local_68[0] != 0) {
    return local_68[0];
  }
  if ((((*pcVar14 + 0xb7U & 0xdf) != 0) || ((pcVar14[1] + 0xadU & 0xdf) != 0)) ||
     ((pcVar14[2] + 0xb1U & 0xdf) != 0)) goto LAB_140123327;
  lVar17 = 0;
  do {
    lVar16 = lVar17 + 1;
    if (pcVar14[lVar17 + 3] != (&DAT_14065306c)[lVar17]) {
      lVar17 = 0;
      goto LAB_1401232b1;
    }
    lVar17 = lVar16;
  } while (lVar16 != 6);
  goto LAB_140123324;
  while (lVar17 = lVar16, lVar16 != 5) {
LAB_1401232b1:
    lVar16 = lVar17 + 1;
    if (pcVar14[lVar17 + 3] != (&DAT_140653074)[lVar17]) goto LAB_1401232e4;
  }
  if ((*(char *)param_2[0x1b] != '1') || (((char *)param_2[0x1b])[1] != '\0')) {
LAB_1401232e4:
    iVar8 = strcmp(pcVar14 + 3,"646.1991");
    if (iVar8 != 0) goto LAB_140123327;
    lVar17 = 0;
    do {
      lVar16 = lVar17 + 1;
      if (*(char *)(param_2[0x1b] + lVar17) != (&DAT_14065308c)[lVar17]) goto LAB_140123327;
      lVar17 = lVar16;
    } while (lVar16 != 4);
  }
LAB_140123324:
  bVar3 = true;
LAB_140123327:
  local_58 = 0;
  if (bVar3) {
    local_58 = 0x10003756e6963;
  }
  local_60 = param_2;
  iVar8 = FUN_1400cc340(&DAT_140664540,0,&local_60,0);
  return iVar8;
}



/* 1401233c0  FUN_1401233c0  size=71 */

/* [analysis] engine; 71 bytes, 22 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1401233c0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0xe8);
  FUN_1400d0a10();
  *(int *)((longlong)param_1 + 0x24) = *(int *)(lVar1 + 0x2c) << 6;
  *(int *)(param_1 + 5) = *(int *)(lVar1 + 0x30) * -0x40;
  *(uint *)(param_1 + 6) = (uint)*(ushort *)(lVar1 + 8) << 6;
  return 0;
}



/* 140123410  FUN_140123410  size=227 */

/* [analysis] engine; 227 bytes, 72 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 FUN_140123410(longlong *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  
  lVar1 = *param_1;
  iVar4 = param_2[2];
  uVar3 = 0x17;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  if (param_2[4] != 0) {
    iVar4 = (param_2[4] * iVar4 + 0x24) / 0x48;
  }
  iVar4 = iVar4 + 0x20 >> 6;
  if (*param_2 == 0) {
    if (iVar4 == *(int *)(*(longlong *)(lVar1 + 0x30) + 0xc) + 0x20 >> 6) goto LAB_1401234b9;
  }
  else {
    if (*param_2 == 1) {
      uVar3 = 0;
      if (iVar4 != *(int *)(lVar2 + 0x30) + *(int *)(lVar2 + 0x2c)) {
        return 0x17;
      }
LAB_1401234b9:
      FUN_1400d0a10(lVar1,0,uVar3);
      *(int *)((longlong)param_1 + 0x24) = *(int *)(lVar2 + 0x2c) << 6;
      *(int *)(param_1 + 5) = *(int *)(lVar2 + 0x30) * -0x40;
      *(uint *)(param_1 + 6) = (uint)*(ushort *)(lVar2 + 8) << 6;
      return 0;
    }
    uVar3 = 7;
  }
  return uVar3;
}



/* 140123500  FUN_140123500  size=344 */

/* [analysis] engine; 344 bytes, 89 instrs, 10 branches; callers: 0, callees: 2 */

undefined8 FUN_140123500(longlong param_1,longlong *param_2,uint param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ushort uStack_2a;
  short sStack_24;
  short sStack_20;
  
  lVar4 = *param_2;
  sVar3 = *(short *)(*(longlong *)(lVar4 + 0xe8) + 0x80);
  if (*(uint *)(lVar4 + 0x10) <= param_3) {
    return 6;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(lVar4 + 0xf8);
  }
  else {
    param_3 = param_3 - 1;
  }
  uVar10 = (ulonglong)param_3;
  lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0x40);
  puVar1 = (undefined8 *)(lVar5 + uVar10 * 0x30);
  uVar8 = *puVar1;
  uVar9 = puVar1[1];
  puVar1 = (undefined8 *)(lVar5 + 0x20 + uVar10 * 0x30);
  uVar6 = *puVar1;
  uVar7 = puVar1[1];
  auVar2 = *(undefined1 (*) [16])(lVar5 + 0x10 + uVar10 * 0x30);
  *(uint *)(param_1 + 0x68) = (uint)auVar2._2_2_;
  *(uint *)(param_1 + 0x6c) = auVar2._0_4_ & 0xffff;
  *(int *)(param_1 + 0x70) = (int)uVar7;
  FUN_1400d34e0(param_1,uVar6,(int)uVar6,param_4,uVar8);
  if (sVar3 == 1) {
    *(undefined1 *)(param_1 + 0x82) = 1;
  }
  else if (sVar3 == 2) {
    *(undefined1 *)(param_1 + 0x82) = 3;
  }
  else if (sVar3 == 4) {
    *(undefined1 *)(param_1 + 0x82) = 4;
  }
  else if (sVar3 == 8) {
    *(undefined1 *)(param_1 + 0x82) = 2;
    *(undefined2 *)(param_1 + 0x80) = 0x100;
  }
  sStack_24 = auVar2._4_2_;
  sStack_20 = auVar2._8_2_;
  uStack_2a = (ushort)((ulonglong)uVar9 >> 0x30);
  *(int *)(param_1 + 0x94) = (int)sStack_20;
  *(int *)(param_1 + 0x3c) = (int)sStack_20 << 6;
  *(int *)(param_1 + 0x90) = (int)sStack_24;
  *(undefined4 *)(param_1 + 0x60) = 0x62697473;
  *(int *)(param_1 + 0x38) = (int)sStack_24 << 6;
  *(uint *)(param_1 + 0x40) = (uint)uStack_2a << 6;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x6c) << 6;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x68) << 6;
  FUN_1400d4730((int *)(param_1 + 0x30),
                (ulonglong)*(ushort *)(*(longlong *)(lVar4 + 0xe8) + 10) << 6);
  return 0;
}



/* 140123660  FUN_140123660  size=208 */

/* [analysis] engine; 208 bytes, 61 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 FUN_140123660(longlong param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if ((((lVar2 != 0) && (*(int *)(lVar2 + 0x58) != 0)) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    plVar3 = (longlong *)FUN_1400d3740(param_2,*(undefined8 *)(lVar2 + 0x78));
    if ((plVar3 != (longlong *)0x0) &&
       (lVar2 = *(longlong *)(lVar2 + 0x60) + *plVar3 * 0x18, lVar2 != 0)) {
      iVar1 = *(int *)(lVar2 + 8);
      if (iVar1 == 1) {
        *param_3 = 1;
        *(undefined8 *)(param_3 + 2) = *(undefined8 *)(lVar2 + 0x10);
        return 0;
      }
      if (iVar1 == 2) {
        *param_3 = 2;
        param_3[2] = *(undefined4 *)(lVar2 + 0x10);
        return 0;
      }
      if (iVar1 == 3) {
        *param_3 = 3;
        param_3[2] = *(undefined4 *)(lVar2 + 0x10);
        return 0;
      }
    }
  }
  return 6;
}



/* 140123760  FUN_140123760  size=152 */

/* [analysis] engine; 152 bytes, 42 instrs, 1 branches; callers: 2, callees: 2 */

int FUN_140123760(longlong param_1,undefined8 param_2,uint param_3)

{
  longlong lVar1;
  int local_res18 [4];
  
  local_res18[0] = 0;
  lVar1 = FUN_1400d3cc0(*(undefined8 *)(param_1 + 0x88),1,*(int *)(param_1 + 0x70),
                        param_3 + 1 + *(int *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x68),
                        local_res18);
  *(longlong *)(param_1 + 0x68) = lVar1;
  if (local_res18[0] == 0) {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x70) + lVar1;
    FUN_1405f3b80(lVar1,param_2,param_3);
    *(undefined1 *)((ulonglong)param_3 + lVar1) = 10;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_3 + 1;
  }
  return local_res18[0];
}



/* 140123800  FUN_140123800  size=1294 */

/* [analysis] engine; 1294 bytes, 342 instrs, 56 branches; api: FUN_1400d49e0; text: "COMMENT"
   "DEFAULT_CHAR" "FONT_ASCENT" "FONT_DESCENT" "SPACING"; callers: 5, callees: 8 */

int FUN_140123800(longlong param_1,char *param_2,char *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  int local_res8 [2];
  int local_res20 [2];
  undefined8 uVar15;
  
  uVar7 = *(undefined8 *)(param_1 + 0x88);
  local_res20[0] = 0;
  plVar6 = (longlong *)FUN_1400d3740(param_2,*(undefined8 *)(param_1 + 0x78));
  if (plVar6 == (longlong *)0x0) {
    puVar8 = (ulonglong *)FUN_1400d3740(param_2,param_1 + 0xa0);
    if (puVar8 == (ulonglong *)0x0) {
      uVar15 = *(undefined8 *)(param_1 + 0x88);
      local_res8[0] = 0;
      lVar9 = FUN_1400d3740(param_2,param_1 + 0xa0);
      if (lVar9 == 0) {
        lVar9 = FUN_1400d3cc0(uVar15,0x18,*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x98) + 1,
                              *(undefined8 *)(param_1 + 0x90),local_res8);
        *(longlong *)(param_1 + 0x90) = lVar9;
        iVar5 = local_res8[0];
        if (local_res8[0] == 0) {
          puVar1 = (undefined8 *)(lVar9 + (ulonglong)*(uint *)(param_1 + 0x98) * 0x18);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          lVar9 = -1;
          do {
            lVar12 = lVar9;
            lVar9 = lVar12 + 1;
          } while (param_2[lVar9] != '\0');
          uVar13 = lVar12 + 2;
          if (0xffffffff < uVar13) {
            return 6;
          }
          uVar10 = FUN_1400d3cc0(uVar15,1,0,uVar13 & 0xffffffff,0,local_res8);
          *puVar1 = uVar10;
          iVar5 = local_res8[0];
          if (local_res8[0] == 0) {
            FUN_1405f3b80(uVar10,param_2,uVar13);
            puVar1[1] = 1;
            iVar5 = thunk_FUN_1400d49e0(*puVar1,*(int *)(param_1 + 0x98) + 0x53,param_1 + 0xa0,
                                        uVar15);
            if (iVar5 == 0) {
              *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
            }
          }
        }
      }
      else {
        iVar5 = local_res8[0];
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      local_res20[0] = iVar5;
      puVar8 = (ulonglong *)FUN_1400d3740(param_2,param_1 + 0xa0);
    }
    uVar14 = *(uint *)(param_1 + 0x5c);
    uVar3 = *(uint *)(param_1 + 0x58);
    if (uVar14 == uVar3) {
      if (uVar3 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined8 *)(param_1 + 0x60);
      }
      uVar15 = FUN_1400d3cc0(uVar7,0x18,uVar3,uVar3 + 1,uVar15,local_res20);
      *(undefined8 *)(param_1 + 0x60) = uVar15;
      if (local_res20[0] != 0) {
        return local_res20[0];
      }
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x58);
      lVar9 = *(longlong *)(param_1 + 0x60);
      *(undefined8 *)(lVar9 + uVar13 * 0x18) = 0;
      *(undefined8 *)(lVar9 + 8 + uVar13 * 0x18) = 0;
      *(undefined8 *)(lVar9 + 0x10 + uVar13 * 0x18) = 0;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      uVar14 = *(uint *)(param_1 + 0x5c);
    }
    uVar13 = *puVar8;
    if (uVar13 < 0x53) {
      ppuVar11 = &PTR_s_ADD_STYLE_NAME_140663bf0 + uVar13 * 3;
    }
    else {
      ppuVar11 = (undefined **)(*(longlong *)(param_1 + 0x90) + (uVar13 - 0x53) * 0x18);
    }
    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar14 * 0x18);
    *puVar1 = *ppuVar11;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(ppuVar11 + 1);
    *(undefined4 *)((longlong)puVar1 + 0xc) = *(undefined4 *)((longlong)ppuVar11 + 0xc);
    iVar5 = *(int *)(ppuVar11 + 1);
    if (iVar5 == 1) {
      puVar1[2] = 0;
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        uVar15 = FUN_1400d3df0(uVar7,param_3,local_res20);
        puVar1[2] = uVar15;
        if (local_res20[0] != 0) {
          return local_res20[0];
        }
      }
    }
    else if (iVar5 == 2) {
      uVar4 = FUN_140123d10(param_3);
      *(undefined4 *)(puVar1 + 2) = uVar4;
    }
    else if (iVar5 == 3) {
      uVar4 = FUN_140123eb0(param_3);
      *(undefined4 *)(puVar1 + 2) = uVar4;
    }
    iVar5 = strncmp(param_2,"COMMENT",7);
    if ((((iVar5 == 0) && ((byte)param_2[7] < 0x21)) &&
        ((0x100002601U >> ((longlong)param_2[7] & 0x3fU) & 1) != 0)) ||
       (local_res20[0] =
             thunk_FUN_1400d49e0(*puVar1,*(undefined4 *)(param_1 + 0x5c),
                                 *(undefined8 *)(param_1 + 0x78),uVar7), local_res20[0] == 0)) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      iVar5 = strncmp(param_2,"DEFAULT_CHAR",0xc);
      if (((iVar5 == 0) && ((byte)param_2[0xc] < 0x21)) &&
         ((0x100002601U >> ((longlong)param_2[0xc] & 0x3fU) & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(puVar1 + 2);
      }
      else {
        iVar5 = strncmp(param_2,"FONT_ASCENT",0xb);
        if (((iVar5 == 0) && ((byte)param_2[0xb] < 0x21)) &&
           ((0x100002601U >> ((longlong)param_2[0xb] & 0x3fU) & 1) != 0)) {
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar1 + 2);
        }
        else {
          iVar5 = strncmp(param_2,"FONT_DESCENT",0xc);
          if (((iVar5 == 0) && ((byte)param_2[0xc] < 0x21)) &&
             ((0x100002601U >> ((longlong)param_2[0xc] & 0x3fU) & 1) != 0)) {
            *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(puVar1 + 2);
          }
          else {
            iVar5 = strncmp(param_2,"SPACING",7);
            if (((iVar5 == 0) && ((byte)param_2[7] < 0x21)) &&
               ((0x100002601U >> ((longlong)param_2[7] & 0x3fU) & 1) != 0)) {
              if ((char *)puVar1[2] == (char *)0x0) {
                local_res20[0] = 3;
              }
              else {
                cVar2 = *(char *)puVar1[2];
                if ((cVar2 + 0xb0U & 0xdf) == 0) {
                  *(undefined4 *)(param_1 + 0x20) = 8;
                }
                else if ((cVar2 + 0xb3U & 0xdf) == 0) {
                  *(undefined4 *)(param_1 + 0x20) = 0x10;
                }
                else if ((cVar2 + 0xbdU & 0xdf) == 0) {
                  *(undefined4 *)(param_1 + 0x20) = 0x20;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    lVar9 = *(longlong *)(param_1 + 0x60) + *plVar6 * 0x18;
    iVar5 = *(int *)(*(longlong *)(param_1 + 0x60) + 8 + *plVar6 * 0x18);
    if (iVar5 == 1) {
      FUN_1400d3bb0(uVar7,*(undefined8 *)(lVar9 + 0x10));
      *(undefined8 *)(lVar9 + 0x10) = 0;
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        uVar7 = FUN_1400d3df0(uVar7,param_3,local_res20);
        *(undefined8 *)(lVar9 + 0x10) = uVar7;
        return local_res20[0];
      }
    }
    else {
      if (iVar5 == 2) {
        uVar4 = FUN_140123d10(param_3);
        *(undefined4 *)(lVar9 + 0x10) = uVar4;
        return local_res20[0];
      }
      if (iVar5 == 3) {
        uVar4 = FUN_140123eb0(param_3);
        *(undefined4 *)(lVar9 + 0x10) = uVar4;
        return local_res20[0];
      }
    }
  }
  return local_res20[0];
}



/* 140123d10  FUN_140123d10  size=187 */

/* [analysis] engine; 187 bytes, 53 instrs, 6 branches; callers: 4, callees: 0 */

int FUN_140123d10(byte *param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) {
    return 0;
  }
  iVar2 = 0;
  bVar3 = bVar1 == 0x2d;
  if (bVar3) {
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  if (((&DAT_140664440)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0) {
    while (iVar2 < 0xccccccb) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = (uint)(byte)(&DAT_1406643c0)[(char)bVar1] + iVar2 * 10;
      if (((&DAT_140664440)[*param_1 >> 3] & (byte)(1 << (*param_1 & 7))) == 0) {
        if (bVar3) {
          iVar2 = -iVar2;
        }
        return iVar2;
      }
    }
    iVar2 = 0x7fffffff;
  }
  if (bVar3) {
    iVar2 = -iVar2;
  }
  return iVar2;
}



/* 140123dd0  FUN_140123dd0  size=224 */

/* [analysis] engine; 224 bytes, 60 instrs, 7 branches; callers: 5, callees: 0 */

short FUN_140123dd0(byte *param_1)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  
  if ((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) {
    return 0;
  }
  sVar2 = 0;
  bVar3 = bVar1 == 0x2d;
  if (bVar3) {
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  bVar1 = (&DAT_140664440)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7));
  do {
    if (bVar1 == 0) {
LAB_140123e8c:
      if (bVar3) {
        sVar2 = -sVar2;
      }
      return sVar2;
    }
    if (0xcca < sVar2) {
      sVar2 = 0x7fff;
      goto LAB_140123e8c;
    }
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    sVar2 = sVar2 * 10 + (ushort)(byte)(&DAT_1406643c0)[(char)bVar1];
    bVar1 = (&DAT_140664440)[*param_1 >> 3] & (byte)(1 << (*param_1 & 7));
  } while( true );
}



/* 140123eb0  FUN_140123eb0  size=142 */

/* [analysis] engine; 142 bytes, 39 instrs, 5 branches; callers: 9, callees: 0 */

uint FUN_140123eb0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  
  if (((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) ||
     (uVar2 = 0, ((&DAT_140664440)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) == 0)) {
    return 0;
  }
  do {
    if (0x19999997 < uVar2) {
      return 0xffffffff;
    }
    lVar3 = (longlong)(char)bVar1;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    uVar2 = (uint)(byte)(&DAT_1406643c0)[lVar3] + uVar2 * 10;
  } while (((&DAT_140664440)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0);
  return uVar2;
}



/* 140123f40  FUN_140123f40  size=166 */

/* [analysis] engine; 166 bytes, 44 instrs, 5 branches; callers: 4, callees: 0 */

ushort FUN_140123f40(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  
  if (((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) ||
     (uVar2 = 0, ((&DAT_140664440)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) == 0)) {
    return 0;
  }
  do {
    if (0x1997 < uVar2) {
      return 0xffff;
    }
    lVar3 = (longlong)(char)bVar1;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    uVar2 = uVar2 * 10 + (ushort)(byte)(&DAT_1406643c0)[lVar3];
  } while (((&DAT_140664440)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0);
  return uVar2;
}



/* 140123ff0  FUN_140123ff0  size=369 */

/* [analysis] engine; 369 bytes, 118 instrs, 25 branches; callers: 1, callees: 1 */

undefined8
FUN_140123ff0(char *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4,longlong param_5)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  undefined **ppuVar3;
  char cVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  
  *param_3 = param_1;
  cVar4 = *param_1;
  pcVar5 = param_1;
  if (cVar4 != '\0') {
    do {
      if ((cVar4 == ' ') || (cVar4 == '\t')) break;
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar4 != '\0');
  }
  cVar6 = -1;
  if (cVar4 != '\0') {
    *pcVar5 = '\0';
    cVar6 = cVar4;
  }
  if ((*param_1 == '\0') ||
     (puVar2 = (ulonglong *)FUN_1400d3740(param_1,param_5 + 0xa0), puVar2 == (ulonglong *)0x0)) {
    ppuVar3 = (undefined **)0x0;
  }
  else {
    uVar1 = *puVar2;
    if (uVar1 < 0x53) {
      ppuVar3 = &PTR_s_ADD_STYLE_NAME_140663bf0 + uVar1 * 3;
    }
    else {
      ppuVar3 = (undefined **)(*(longlong *)(param_5 + 0x90) + (uVar1 - 0x53) * 0x18);
    }
  }
  if (cVar6 != -1) {
    *pcVar5 = cVar6;
  }
  if ((ppuVar3 != (undefined **)0x0) && (*(int *)(ppuVar3 + 1) != 1)) {
    return 0;
  }
  cVar4 = '\0';
  if (*pcVar5 != '\0') {
    *pcVar5 = '\0';
    pcVar5 = pcVar5 + 1;
    cVar4 = *pcVar5;
    if (cVar4 != '\0') {
      do {
        if ((cVar4 != ' ') && (cVar4 != '\t')) break;
        cVar4 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
      } while (cVar4 != '\0');
    }
  }
  pcVar7 = pcVar5 + 1;
  if (cVar4 != '\"') {
    pcVar7 = pcVar5;
  }
  *param_4 = pcVar7;
  pcVar5 = param_1 + param_2;
  while( true ) {
    if (pcVar5 <= pcVar7) {
      return 1;
    }
    cVar4 = pcVar5[-1];
    if ((cVar4 != ' ') && (cVar4 != '\t')) break;
    pcVar5[-1] = '\0';
    pcVar5 = pcVar5 + -1;
  }
  if (pcVar5 <= pcVar7) {
    return 1;
  }
  if (cVar4 == '\"') {
    pcVar5[-1] = '\0';
    return 1;
  }
  return 1;
}



/* 140124170  FUN_140124170  size=153 */

/* [analysis] engine; 153 bytes, 45 instrs, 5 branches; callers: 2, callees: 1 */

int FUN_140124170(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int local_res10 [6];
  
  uVar1 = *(uint *)(param_1 + 1);
  local_res10[0] = 0;
  if (param_2 <= uVar1) {
    return 0;
  }
  uVar3 = uVar1 + 5 + (uVar1 >> 1);
  if (uVar1 == 0xfffffff) {
    local_res10[0] = 0x40;
  }
  else {
    if ((uVar3 < uVar1) || (0xfffffff < uVar3)) {
      uVar3 = 0xfffffff;
    }
    uVar2 = FUN_1400d3cc0(param_1[2],8,uVar1,uVar3,*param_1,local_res10);
    *param_1 = uVar2;
    if (local_res10[0] == 0) {
      *(uint *)(param_1 + 1) = uVar3;
      return 0;
    }
  }
  return local_res10[0];
}



/* 140124210  FUN_140124210  size=199 */

/* [analysis] engine; 199 bytes, 55 instrs, 7 branches; callers: 3, callees: 0 */

undefined * FUN_140124210(longlong *param_1,undefined1 param_2,undefined4 *param_3)

{
  undefined *puVar1;
  char cVar2;
  char *pcVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar4 = 0;
  *param_3 = 0;
  if ((param_1 == (longlong *)0x0) || (uVar5 = *(uint *)((longlong)param_1 + 0xc), uVar5 == 0)) {
    return (undefined *)0x0;
  }
  uVar7 = 0;
  puVar1 = *(undefined **)*param_1;
  do {
    pcVar3 = *(char **)(*param_1 + uVar7 * 8);
    cVar2 = *pcVar3;
    if (cVar2 != '\0') {
      do {
        puVar1[uVar4] = cVar2;
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
        uVar4 = (ulonglong)((int)uVar4 + 1);
      } while (cVar2 != '\0');
      uVar5 = *(uint *)((longlong)param_1 + 0xc);
    }
    uVar6 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar6;
    if (uVar5 <= uVar6) break;
    puVar1[uVar4] = param_2;
    uVar4 = (ulonglong)((int)uVar4 + 1);
    uVar5 = *(uint *)((longlong)param_1 + 0xc);
  } while (uVar6 < uVar5);
  if (puVar1 != &DAT_1406643bc) {
    puVar1[uVar4] = 0;
  }
  *param_3 = (int)uVar4;
  return puVar1;
}



/* 1401242e0  FUN_1401242e0  size=592 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 592 bytes, 172 instrs, 31 branches; callers: 12, callees: 2 */

ulonglong FUN_1401242e0(longlong *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_88;
  uVar4 = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  if ((int)param_1[1] != 0) {
    *(undefined **)*param_1 = &DAT_1406643bc;
    *(undefined **)(*param_1 + 8) = &DAT_1406643bc;
    *(undefined **)(*param_1 + 0x10) = &DAT_1406643bc;
    *(undefined **)(*param_1 + 0x18) = &DAT_1406643bc;
    *(undefined **)(*param_1 + 0x20) = &DAT_1406643bc;
  }
  if ((param_4 == 0) || (*param_3 == 0)) {
    uVar4 = 0;
  }
  else if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    uVar4 = 6;
  }
  else {
    bVar2 = false;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    do {
      bVar5 = *param_2;
      if (bVar5 == 0) break;
      if ((bVar5 == 0x2b) && (param_2[1] == 0)) {
        bVar2 = true;
      }
      else {
        auStack_88[(ulonglong)(bVar5 >> 3) + 0x20] =
             auStack_88[(ulonglong)(bVar5 >> 3) + 0x20] | (byte)(1 << ((int)(char)bVar5 & 7U));
      }
      param_2 = param_2 + 1;
    } while (param_2 != (byte *)0x0);
    iVar8 = 0;
    pbVar1 = param_3 + param_4;
    while ((param_3 < pbVar1 && (*param_3 != 0))) {
      bVar5 = *param_3;
      pbVar7 = param_3;
      while ((bVar5 != 0 &&
             (((uint)(int)(char)auStack_88[(ulonglong)(bVar5 >> 3) + 0x20] >>
               ((int)(char)bVar5 & 7U) & 1) == 0))) {
        bVar5 = pbVar7[1];
        pbVar7 = pbVar7 + 1;
      }
      if (*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) {
        uVar3 = FUN_140124170(param_1,*(int *)((longlong)param_1 + 0xc) + 1);
        uVar4 = uVar3 & 0xffffffff;
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      pbVar9 = &DAT_1406643bc;
      if (param_3 < pbVar7) {
        pbVar9 = param_3;
      }
      *(byte **)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 8) = pbVar9;
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
      bVar5 = *pbVar7;
      param_3 = pbVar7;
      if (bVar5 == 0) {
LAB_1401244ad:
        iVar8 = 0;
      }
      else {
        if (bVar2) {
          do {
            if (((uint)(int)(char)auStack_88[(ulonglong)(bVar5 >> 3) + 0x20] >>
                 ((int)(char)bVar5 & 7U) & 1) == 0) break;
            *param_3 = 0;
            param_3 = param_3 + 1;
            bVar5 = *param_3;
          } while (bVar5 != 0);
        }
        else {
          *pbVar7 = 0;
          param_3 = pbVar7 + 1;
        }
        if ((param_3 <= pbVar7) || (*param_3 != 0)) goto LAB_1401244ad;
        iVar8 = 1;
      }
    }
    uVar6 = *(int *)((longlong)param_1 + 0xc) + iVar8;
    if (*(uint *)(param_1 + 1) <= uVar6) {
      uVar3 = FUN_140124170(param_1,uVar6 + 1);
      uVar4 = uVar3 & 0xffffffff;
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if (iVar8 != 0) {
      *(undefined **)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 8) = &DAT_1406643bc
      ;
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    }
    *(undefined8 *)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 8) = 0;
  }
  return uVar4;
}



/* 140124530  FUN_140124530  size=2641 */

/* [analysis] engine; 2641 bytes, 679 instrs, 119 branches; text: "COMMENT" "CHARS" "ENDFONT"
   "ENDCHAR" "STARTCHAR" "ENCODING"; callers: 0, callees: 13 */

int FUN_140124530(byte *param_1,int param_2,undefined8 param_3,undefined8 *param_4,uint *param_5)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  uint *puVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  longlong lVar19;
  int local_res18 [2];
  undefined8 local_res20;
  
  puVar4 = param_5;
  pbVar16 = param_1 + 7;
  local_res18[0] = 0;
  lVar12 = *(longlong *)(param_5 + 10);
  uVar13 = *(undefined8 *)(lVar12 + 0x88);
  local_res20 = uVar13;
  iVar8 = strncmp((char *)param_1,"COMMENT",7);
  if (iVar8 == 0) {
    bVar2 = *pbVar16;
    if ((0x20 < bVar2) || ((0x100002601U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0))
    goto LAB_1401245cc;
    pbVar18 = param_1 + 8;
    if (bVar2 == 0) {
      pbVar18 = pbVar16;
    }
    local_res18[0] =
         FUN_140123760(*(undefined8 *)(puVar4 + 10),pbVar18,param_2 - ((bVar2 != 0) + 7));
    goto LAB_140124e78;
  }
LAB_1401245cc:
  if ((*puVar4 & 0x20) == 0) {
    iVar8 = strncmp((char *)param_1,"CHARS",5);
    if (((iVar8 == 0) && (param_1[5] < 0x21)) &&
       ((0x100002601U >> ((ulonglong)param_1[5] & 0x3f) & 1) != 0)) {
      local_res18[0] = FUN_1401242e0(puVar4 + 0xe,&DAT_140664ae8,param_1,param_2);
      if (local_res18[0] == 0) {
        uVar9 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 8));
        *(uint *)(lVar12 + 0x34) = uVar9;
        puVar4[1] = uVar9;
        uVar10 = puVar4[0x16] / 0x14;
        if (uVar10 < uVar9) {
          *(uint *)(lVar12 + 0x34) = uVar10;
          puVar4[1] = uVar10;
          uVar9 = uVar10;
        }
        if (uVar9 == 0) {
          *(undefined4 *)(lVar12 + 0x34) = 0x40;
          uVar9 = puVar4[1];
        }
        if (uVar9 < 0x110000) {
          uVar11 = FUN_1400d3cc0(uVar13,0x30,0,*(undefined4 *)(lVar12 + 0x34),0,local_res18);
          *(undefined8 *)(lVar12 + 0x40) = uVar11;
          if (local_res18[0] == 0) {
            *puVar4 = *puVar4 | 0x20;
            return 0;
          }
        }
        else {
          local_res18[0] = 6;
        }
      }
    }
    else {
      local_res18[0] = 0xb4;
    }
    goto LAB_140124f5c;
  }
  iVar8 = strncmp((char *)param_1,"ENDFONT",7);
  if (((iVar8 == 0) && (*pbVar16 < 0x21)) &&
     ((0x100002601U >> ((ulonglong)*pbVar16 & 0x3f) & 1) != 0)) {
    if ((*puVar4 & 0xfc0) != 0) {
      local_res18[0] = 0xba;
      goto LAB_140124f5c;
    }
    FUN_140148820(*(undefined8 *)(lVar12 + 0x40),*(undefined4 *)(lVar12 + 0x38),0x30,&LAB_140126690)
    ;
    *puVar4 = *puVar4 & 0xfffffffe;
    *param_4 = FUN_14007cd20;
LAB_140124e78:
    if (local_res18[0] == 0) {
      return 0;
    }
  }
  else {
    iVar8 = strncmp((char *)param_1,"ENDCHAR",7);
    if (((iVar8 == 0) && (*pbVar16 < 0x21)) &&
       ((0x100002601U >> ((longlong)(char)*pbVar16 & 0x3fU) & 1) != 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (!bVar3) {
      puVar4[8] = 0;
      *puVar4 = *puVar4 & 0xfffff03f;
      goto LAB_140124e78;
    }
    if ((((*puVar4 & 0x40) != 0) && (puVar4[8] == 0xffffffff)) &&
       (*(int *)(*(longlong *)(puVar4 + 0xc) + 4) == 0)) goto LAB_140124e78;
    iVar8 = strncmp((char *)param_1,"STARTCHAR",9);
    if (((iVar8 == 0) && (param_1[9] < 0x21)) &&
       ((0x100002601U >> ((longlong)(char)param_1[9] & 0x3fU) & 1) != 0)) {
      if ((*puVar4 & 0xfc0) != 0) {
LAB_14012493c:
        local_res18[0] = 0xb5;
        goto LAB_140124f5c;
      }
      FUN_1400d3bb0(uVar13,*(undefined8 *)(puVar4 + 6));
      puVar1 = puVar4 + 0xe;
      puVar4[6] = 0;
      puVar4[7] = 0;
      local_res18[0] = FUN_1401242e0(puVar1,&DAT_140664ae8,param_1,param_2);
      if (local_res18[0] != 0) goto LAB_140124f5c;
      if ((puVar1 != (uint *)0x0) && (puVar4[0x11] != 0)) {
        if (puVar4[0x11] < 2) {
          puVar4[0x11] = 0;
        }
        else {
          uVar9 = 1;
          do {
            uVar10 = uVar9 - 1;
            uVar14 = (ulonglong)uVar9;
            uVar9 = uVar9 + 1;
            *(undefined8 *)(*(longlong *)puVar1 + (ulonglong)uVar10 * 8) =
                 *(undefined8 *)(*(longlong *)puVar1 + uVar14 * 8);
          } while (uVar9 < puVar4[0x11]);
          puVar4[0x11] = puVar4[0x11] - 1;
        }
      }
      lVar12 = FUN_140124210(puVar1,0x20,&param_5);
      if (lVar12 == 0) {
        local_res18[0] = 3;
        goto LAB_140124f5c;
      }
      iVar8 = (int)param_5 + 1;
      uVar11 = FUN_1400d3cc0(uVar13,1,0,iVar8,0,local_res18);
      *(undefined8 *)(puVar4 + 6) = uVar11;
      if (local_res18[0] != 0) goto LAB_140124f5c;
      FUN_1405f3b80(uVar11,lVar12,iVar8);
      *puVar4 = *puVar4 | 0x40;
      goto LAB_140124e78;
    }
    iVar8 = strncmp((char *)param_1,"ENCODING",8);
    if (((iVar8 == 0) && (param_1[8] < 0x21)) &&
       ((0x100002601U >> ((longlong)(char)param_1[8] & 0x3fU) & 1) != 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uVar9 = *puVar4;
    if (!bVar3) {
      if ((uVar9 & 0x40) == 0) goto LAB_14012493c;
      local_res18[0] = FUN_1401242e0(puVar4 + 0xe,&DAT_140664ae8,param_1,param_2);
      if (local_res18[0] != 0) goto LAB_140124f5c;
      lVar19 = *(longlong *)(puVar4 + 0xe);
      uVar10 = FUN_140123d10(*(undefined8 *)(lVar19 + 8));
      puVar4[8] = uVar10;
      uVar9 = uVar10;
      if ((int)uVar10 < -1) {
        uVar9 = 0xffffffff;
        puVar4[8] = 0xffffffff;
      }
      if (uVar10 < 0x80000000) {
LAB_1401249a8:
        if (-2 < (int)uVar9) goto LAB_1401249ad;
LAB_140124a23:
        puVar4[8] = 0xffffffff;
LAB_140124a2a:
        if (*(int *)(*(longlong *)(puVar4 + 0xc) + 4) == 0) {
          FUN_1400d3bb0(uVar13,*(undefined8 *)(puVar4 + 6));
        }
        else {
          uVar10 = *(uint *)(lVar12 + 0x4c);
          uVar9 = *(uint *)(lVar12 + 0x48);
          if (uVar10 == uVar9) {
            uVar11 = FUN_1400d3cc0(uVar13,0x30,uVar9,uVar9 + 4,*(undefined8 *)(lVar12 + 0x50),
                                   local_res18);
            *(undefined8 *)(lVar12 + 0x50) = uVar11;
            if (local_res18[0] != 0) goto LAB_140124f5c;
            *(int *)(lVar12 + 0x48) = *(int *)(lVar12 + 0x48) + 4;
            uVar10 = *(uint *)(lVar12 + 0x4c);
          }
          puVar15 = (undefined8 *)((ulonglong)uVar10 * 0x30 + *(longlong *)(lVar12 + 0x50));
          *puVar15 = *(undefined8 *)(puVar4 + 6);
          *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(lVar12 + 0x4c);
          *(int *)(lVar12 + 0x4c) = *(int *)(lVar12 + 0x4c) + 1;
        }
      }
      else {
        uVar9 = 0xffffffff;
        if (2 < puVar4[0x11]) {
          uVar9 = FUN_140123d10(*(undefined8 *)(lVar19 + 0x10));
          puVar4[8] = uVar9;
          goto LAB_1401249a8;
        }
LAB_1401249ad:
        if (0x10ffff < (int)uVar9) goto LAB_140124a23;
        if ((int)uVar9 < 0) goto LAB_140124a2a;
        uVar9 = *(uint *)(lVar12 + 0x38);
        uVar10 = *(uint *)(lVar12 + 0x34);
        if (uVar9 == uVar10) {
          uVar11 = FUN_1400d3cc0(uVar13,0x30,uVar10,uVar10 + 0x40,*(undefined8 *)(lVar12 + 0x40),
                                 local_res18);
          *(undefined8 *)(lVar12 + 0x40) = uVar11;
          if (local_res18[0] != 0) goto LAB_140124f5c;
          *(int *)(lVar12 + 0x34) = *(int *)(lVar12 + 0x34) + 0x40;
          uVar9 = *(uint *)(lVar12 + 0x38);
        }
        puVar15 = (undefined8 *)((ulonglong)uVar9 * 0x30 + *(longlong *)(lVar12 + 0x40));
        *(uint *)(lVar12 + 0x38) = uVar9 + 1;
        *puVar15 = *(undefined8 *)(puVar4 + 6);
        *(uint *)(puVar15 + 1) = puVar4[8];
      }
      puVar4[6] = 0;
      puVar4[7] = 0;
      *puVar4 = *puVar4 & 0x3fffff7f;
      *puVar4 = *puVar4 | 0x80;
      goto LAB_140124e78;
    }
    if (-1 < (char)uVar9) {
      local_res18[0] = 0xb6;
      goto LAB_140124f5c;
    }
    if (puVar4[8] == 0xffffffff) {
      lVar19 = (ulonglong)(*(int *)(lVar12 + 0x4c) - 1) * 0x30 + *(longlong *)(lVar12 + 0x50);
    }
    else {
      lVar19 = (ulonglong)(*(int *)(lVar12 + 0x38) - 1) * 0x30 + *(longlong *)(lVar12 + 0x40);
    }
    if ((uVar9 >> 0xb & 1) != 0) {
      if (puVar4[2] < (uint)*(ushort *)(lVar19 + 0x12)) {
        uVar9 = *(int *)(lVar19 + 0x28) * 2;
        pbVar16 = (byte *)((ulonglong)(puVar4[2] * *(int *)(lVar19 + 0x28)) +
                          *(longlong *)(lVar19 + 0x20));
        uVar10 = 0;
        if (uVar9 != 0) {
          pbVar18 = param_1;
          uVar17 = 0;
          do {
            bVar2 = *pbVar18;
            if (((&DAT_140664460)[bVar2 >> 3] & (byte)(1 << (bVar2 & 7))) == 0) {
              uVar10 = uVar17;
              if ((uVar17 < uVar9) && ((*puVar4 >> 0x1e & 1) == 0)) {
                *puVar4 = *puVar4 | 0x40000000;
              }
              break;
            }
            *pbVar16 = (&DAT_1406643c0)[(char)bVar2] + *pbVar16 * '\x10';
            uVar10 = uVar17 + 1;
            if ((uVar10 < uVar9) && ((uVar17 & 1) != 0)) {
              pbVar16 = pbVar16 + 1;
              *pbVar16 = 0;
            }
            pbVar18 = pbVar18 + 1;
            uVar17 = uVar10;
          } while (uVar10 < uVar9);
        }
        if (*(ushort *)(lVar19 + 0x10) != 0) {
          *pbVar16 = *pbVar16 &
                     (&DAT_140664480)
                     [(uint)*(ushort *)(*(longlong *)(puVar4 + 10) + 0x80) *
                      (uint)*(ushort *)(lVar19 + 0x10) & 7];
        }
        if (((uVar10 == uVar9) &&
            (((&DAT_140664460)[param_1[uVar9] >> 3] & (byte)(1 << (param_1[uVar9] & 7))) != 0)) &&
           ((*puVar4 >> 0x1e & 1) == 0)) {
          *puVar4 = *puVar4 | 0x40000000;
        }
        puVar4[2] = puVar4[2] + 1;
      }
      else if (-1 < (int)uVar9) {
        *puVar4 = uVar9 | 0x80000000;
      }
      goto LAB_140124e78;
    }
    iVar8 = strncmp((char *)param_1,"SWIDTH",6);
    if (((iVar8 == 0) && (param_1[6] < 0x21)) &&
       ((0x100002601U >> ((ulonglong)param_1[6] & 0x3f) & 1) != 0)) {
      local_res18[0] = FUN_1401242e0(puVar4 + 0xe,&DAT_140664ae8,param_1,param_2);
      if (local_res18[0] == 0) {
        uVar5 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 8));
        *(undefined2 *)(lVar19 + 0xc) = uVar5;
        *puVar4 = *puVar4 | 0x100;
        goto LAB_140124e78;
      }
    }
    else {
      iVar8 = strncmp((char *)param_1,"DWIDTH",6);
      if (((iVar8 == 0) && (param_1[6] < 0x21)) &&
         ((0x100002601U >> ((ulonglong)param_1[6] & 0x3f) & 1) != 0)) {
        local_res18[0] = FUN_1401242e0(puVar4 + 0xe,&DAT_140664ae8,param_1,param_2);
        if (local_res18[0] == 0) {
          uVar5 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 8));
          *(undefined2 *)(lVar19 + 0xe) = uVar5;
          uVar9 = *puVar4;
          if ((uVar9 >> 8 & 1) == 0) {
            uVar5 = FUN_1400ce830(uVar5,72000,*(int *)(lVar12 + 0x18) * *(int *)(lVar12 + 0x14));
            *(undefined2 *)(lVar19 + 0xc) = uVar5;
            uVar9 = *puVar4;
          }
          *puVar4 = uVar9 | 0x200;
          goto LAB_140124e78;
        }
      }
      else {
        iVar8 = strncmp((char *)param_1,"BBX",3);
        if (((iVar8 == 0) && (param_1[3] < 0x21)) &&
           ((0x100002601U >> ((ulonglong)param_1[3] & 0x3f) & 1) != 0)) {
          local_res18[0] = FUN_1401242e0(puVar4 + 0xe,&DAT_140664ae8,param_1,param_2);
          if (local_res18[0] == 0) {
            uVar5 = FUN_140123f40(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 8));
            *(undefined2 *)(lVar19 + 0x10) = uVar5;
            sVar6 = FUN_140123f40(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 0x10));
            *(short *)(lVar19 + 0x12) = sVar6;
            uVar5 = FUN_140123dd0(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 0x18));
            *(undefined2 *)(lVar19 + 0x14) = uVar5;
            sVar7 = FUN_140123dd0(*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 0x20));
            *(short *)(lVar19 + 0x16) = sVar7;
            sVar6 = sVar6 + sVar7;
            *(short *)(lVar19 + 0x18) = sVar6;
            *(short *)(lVar19 + 0x1a) = -sVar7;
            if (sVar6 <= *(short *)((longlong)puVar4 + 0x12)) {
              sVar6 = *(short *)((longlong)puVar4 + 0x12);
            }
            *(short *)((longlong)puVar4 + 0x12) = sVar6;
            sVar6 = *(short *)(lVar19 + 0x1a);
            if (*(short *)(lVar19 + 0x1a) <= (short)puVar4[5]) {
              sVar6 = (short)puVar4[5];
            }
            *(short *)(puVar4 + 5) = sVar6;
            sVar6 = *(short *)(lVar19 + 0x14) + *(short *)(lVar19 + 0x10);
            *(short *)((longlong)puVar4 + 0x16) = sVar6;
            if (sVar6 <= (short)puVar4[4]) {
              sVar6 = (short)puVar4[4];
            }
            *(short *)(puVar4 + 4) = sVar6;
            sVar6 = *(short *)(lVar19 + 0x14);
            if ((short)puVar4[3] <= *(short *)(lVar19 + 0x14)) {
              sVar6 = (short)puVar4[3];
            }
            *(short *)(puVar4 + 3) = sVar6;
            sVar6 = *(short *)(lVar19 + 0x14);
            if (*(short *)(lVar19 + 0x14) <= *(short *)((longlong)puVar4 + 0xe)) {
              sVar6 = *(short *)((longlong)puVar4 + 0xe);
            }
            *(short *)((longlong)puVar4 + 0xe) = sVar6;
            if ((*puVar4 & 0x200) == 0) {
              *(undefined2 *)(lVar19 + 0xe) = *(undefined2 *)(lVar19 + 0x10);
            }
            if ((**(int **)(puVar4 + 0xc) != 0) &&
               (sVar6 = FUN_1400ce830(*(undefined2 *)(lVar19 + 0xe),72000,
                                      *(int *)(lVar12 + 0x18) * *(int *)(lVar12 + 0x14)),
               sVar6 != *(short *)(lVar19 + 0xc))) {
              *(short *)(lVar19 + 0xc) = sVar6;
              *puVar4 = *puVar4 | 0x1000;
            }
            *puVar4 = *puVar4 | 0x400;
            goto LAB_140124e78;
          }
        }
        else {
          iVar8 = strncmp((char *)param_1,"BITMAP",6);
          if (((iVar8 == 0) && (param_1[6] < 0x21)) &&
             ((0x100002601U >> ((ulonglong)param_1[6] & 0x3f) & 1) != 0)) {
            if ((*puVar4 & 0x400) == 0) {
              local_res18[0] = 0xb7;
            }
            else {
              uVar9 = (int)((uint)*(ushort *)(*(longlong *)(puVar4 + 10) + 0x80) *
                            (uint)*(ushort *)(lVar19 + 0x10) + 7) >> 3;
              *(uint *)(lVar19 + 0x28) = uVar9;
              if ((uVar9 < 0x10000) && (uVar9 = *(ushort *)(lVar19 + 0x12) * uVar9, uVar9 < 0x10000)
                 ) {
                *(short *)(lVar19 + 0x2c) = (short)uVar9;
                uVar13 = FUN_1400d3cc0(local_res20,1,0,uVar9 & 0xffff,0,local_res18);
                *(undefined8 *)(lVar19 + 0x20) = uVar13;
                if (local_res18[0] == 0) {
                  *puVar4 = *puVar4 | 0x800;
                  puVar4[2] = 0;
                  return 0;
                }
              }
              else {
                local_res18[0] = 0xb8;
              }
            }
          }
          else {
            local_res18[0] = 3;
          }
        }
      }
    }
  }
  uVar13 = local_res20;
LAB_140124f5c:
  if ((*puVar4 & 0x40) == 0) {
    return local_res18[0];
  }
  FUN_1400d3bb0(uVar13,*(undefined8 *)(puVar4 + 6));
  puVar4[6] = 0;
  puVar4[7] = 0;
  return local_res18[0];
}



/* 140124f90  FUN_140124f90  size=744 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 744 bytes, 197 instrs, 32 branches; text: "ENDPROPERTIES" "FONT_ASCENT"
   "FONT_DESCENT" "_XFREE86_GLYPH_RANGES" "COMMENT"; callers: 0, callees: 8 */

ulonglong FUN_140124f90(char *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                       uint *param_5)

{
  uint *puVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  char *local_d8;
  char *local_d0;
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_108;
  uVar7 = 0;
  iVar4 = strncmp(param_1,"ENDPROPERTIES",0xd);
  if (((iVar4 == 0) && ((byte)param_1[0xd] < 0x21)) &&
     ((0x100002601U >> ((longlong)param_1[0xd] & 0x3fU) & 1) != 0)) {
    lVar2 = *(longlong *)(param_5 + 10);
    if (((lVar2 == 0) || (*(int *)(lVar2 + 0x58) == 0)) ||
       ((plVar5 = (longlong *)FUN_1400d3740("FONT_ASCENT",*(undefined8 *)(lVar2 + 0x78)),
        plVar5 == (longlong *)0x0 || (*(longlong *)(lVar2 + 0x60) + *plVar5 * 0x18 == 0)))) {
      *(int *)(*(longlong *)(param_5 + 10) + 0x2c) =
           (int)*(short *)(*(longlong *)(param_5 + 10) + 0x10);
      FUN_140042c20(local_c8,&DAT_140664b48,(int)*(short *)(*(longlong *)(param_5 + 10) + 0x10));
      uVar6 = FUN_140123800(*(undefined8 *)(param_5 + 10),"FONT_ASCENT",local_c8,param_3);
      uVar7 = uVar6 & 0xffffffff;
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    lVar2 = *(longlong *)(param_5 + 10);
    if (((lVar2 == 0) || (*(int *)(lVar2 + 0x58) == 0)) ||
       ((plVar5 = (longlong *)FUN_1400d3740("FONT_DESCENT",*(undefined8 *)(lVar2 + 0x78)),
        plVar5 == (longlong *)0x0 || (*(longlong *)(lVar2 + 0x60) + *plVar5 * 0x18 == 0)))) {
      *(int *)(*(longlong *)(param_5 + 10) + 0x30) =
           (int)*(short *)(*(longlong *)(param_5 + 10) + 0x12);
      FUN_140042c20(local_c8,&DAT_140664b48,(int)*(short *)(*(longlong *)(param_5 + 10) + 0x12));
      uVar6 = FUN_140123800(*(undefined8 *)(param_5 + 10),"FONT_DESCENT",local_c8,param_3);
      uVar7 = uVar6 & 0xffffffff;
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    *param_5 = *param_5 & 0xffffffef;
    *param_4 = FUN_140124530;
    return uVar7;
  }
  iVar4 = strncmp(param_1,"_XFREE86_GLYPH_RANGES",0x15);
  if (((iVar4 == 0) && ((byte)param_1[0x15] < 0x21)) &&
     ((0x100002601U >> ((longlong)param_1[0x15] & 0x3fU) & 1) != 0)) {
    return 0;
  }
  iVar4 = strncmp(param_1,"COMMENT",7);
  if (iVar4 == 0) {
    pcVar9 = param_1 + 7;
    if ((0x20 < (byte)param_1[7]) || ((0x100002601U >> ((longlong)param_1[7] & 0x3fU) & 1) == 0))
    goto LAB_140125198;
    local_d0 = param_1;
    if (*pcVar9 != '\0') {
      *pcVar9 = '\0';
      pcVar9 = param_1 + 8;
      local_d0 = param_1;
    }
  }
  else {
LAB_140125198:
    local_e8 = *(undefined8 *)(param_5 + 10);
    iVar4 = FUN_140123ff0(param_1,param_2,&local_d0,&local_d8);
    if (iVar4 != 0) goto LAB_14012524a;
    puVar1 = param_5 + 0xe;
    uVar7 = FUN_1401242e0(puVar1,&DAT_140664ae8,param_1,param_2);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    pcVar3 = (char *)**(undefined8 **)puVar1;
    if ((puVar1 != (uint *)0x0) && (param_5[0x11] != 0)) {
      if (param_5[0x11] < 2) {
        param_5[0x11] = 0;
      }
      else {
        uVar10 = 1;
        do {
          uVar8 = uVar10 - 1;
          uVar7 = (ulonglong)uVar10;
          uVar10 = uVar10 + 1;
          *(undefined8 *)(*(longlong *)puVar1 + (ulonglong)uVar8 * 8) =
               *(undefined8 *)(*(longlong *)puVar1 + uVar7 * 8);
        } while (uVar10 < param_5[0x11]);
        param_5[0x11] = param_5[0x11] - 1;
      }
    }
    pcVar9 = (char *)FUN_140124210(puVar1,0x20,&local_d8);
    local_d0 = pcVar3;
  }
  local_d8 = pcVar9;
LAB_14012524a:
  uVar7 = FUN_140123800(*(undefined8 *)(param_5 + 10),local_d0,local_d8,param_3);
  return uVar7;
}



/* 140125280  FUN_140125280  size=2201 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2201 bytes, 536 instrs, 85 branches; api: FUN_1400d49e0; text: "COMMENT"
   "STARTFONT" "ADD_STYLE_NAME" "AVERAGE_WIDTH" "STARTPROPERTIES" "FONTBOUNDINGBOX"; callers: 0,
   callees: 15 */

int FUN_140125280(char *param_1,int param_2,undefined4 param_3,undefined8 *param_4,uint *param_5)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  undefined1 auStack_198 [32];
  undefined8 local_178;
  uint *local_170;
  uint local_168;
  int local_164;
  longlong local_160;
  undefined8 local_158;
  int iStack_154;
  longlong local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_198;
  uVar15 = 0;
  local_168 = 0;
  uVar12 = 0;
  if (*(longlong *)(param_5 + 10) != 0) {
    uVar12 = *(undefined8 *)(*(longlong *)(param_5 + 10) + 0x88);
  }
  iVar7 = strncmp(param_1,"COMMENT",7);
  if (iVar7 == 0) {
    bVar3 = param_1[7];
    if ((bVar3 < 0x21) && ((0x100002601U >> ((ulonglong)bVar3 & 0x3f) & 1) != 0)) {
      if (*(int *)(*(longlong *)(param_5 + 0xc) + 8) == 0) {
        return local_168;
      }
      if (*(longlong *)(param_5 + 10) == 0) {
        return local_168;
      }
      pcVar13 = param_1 + 8;
      if (bVar3 == 0) {
        pcVar13 = param_1 + 7;
      }
      iVar7 = FUN_140123760(*(longlong *)(param_5 + 10),pcVar13,param_2 - ((bVar3 != 0) + 7));
      return iVar7;
    }
  }
  if ((*param_5 & 1) == 0) {
    uVar12 = *(undefined8 *)(param_5 + 0x14);
    iVar7 = strncmp(param_1,"STARTFONT",9);
    if (((iVar7 != 0) || (0x20 < (byte)param_1[9])) ||
       ((0x100002601U >> ((ulonglong)(byte)param_1[9] & 0x3f) & 1) == 0)) {
      return 0xb0;
    }
    param_5[10] = 0;
    param_5[0xb] = 0;
    *param_5 = 1;
    lVar10 = FUN_1400d3b20(uVar12,200,&local_168);
    if (local_168 != 0) {
      return local_168;
    }
    *(longlong *)(param_5 + 10) = lVar10;
    *(undefined8 *)(lVar10 + 0x88) = *(undefined8 *)(param_5 + 0x14);
    param_5[0x14] = 0;
    param_5[0x15] = 0;
    iVar7 = FUN_1400d36b0(lVar10 + 0xa0,uVar12);
    if (iVar7 != 0) {
      return iVar7;
    }
    ppuVar16 = &PTR_s_ADD_STYLE_NAME_140663bf0;
    do {
      local_168 = 0;
      local_168 = thunk_FUN_1400d49e0(*ppuVar16,uVar15,lVar10 + 0xa0,uVar12);
      if (local_168 != 0) {
        return local_168;
      }
      uVar15 = uVar15 + 1;
      ppuVar16 = ppuVar16 + 3;
    } while (uVar15 < 0x53);
    uVar11 = FUN_1400d3b20(uVar12,0x28,&local_168);
    *(undefined8 *)(*(longlong *)(param_5 + 10) + 0x78) = uVar11;
    if (local_168 != 0) {
      return local_168;
    }
    iVar7 = FUN_1400d36b0(*(undefined8 *)(*(longlong *)(param_5 + 10) + 0x78),uVar12);
    if (iVar7 == 0) {
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x20) =
           *(undefined4 *)(*(longlong *)(param_5 + 0xc) + 0xc);
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x28) = 0xffffffff;
      return 0;
    }
    return iVar7;
  }
  iVar7 = strncmp(param_1,"STARTPROPERTIES",0xf);
  if (((iVar7 == 0) && ((byte)param_1[0xf] < 0x21)) &&
     ((0x100002601U >> ((ulonglong)(byte)param_1[0xf] & 0x3f) & 1) != 0)) {
    if ((*param_5 & 8) == 0) {
      return 0xb3;
    }
    local_168 = FUN_1401242e0(param_5 + 0xe,&DAT_140664ae8,param_1,param_2);
    if (local_168 != 0) {
      return local_168;
    }
    uVar8 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
    *(uint *)(*(longlong *)(param_5 + 10) + 0x58) = uVar8;
    param_5[1] = uVar8;
    if (param_5[0x16] >> 2 < uVar8) {
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x58) = 0;
      return 6;
    }
    local_170 = &local_168;
    local_178 = 0;
    uVar12 = FUN_1400d3cc0(uVar12,0x18,0,uVar8);
    *(undefined8 *)(*(longlong *)(param_5 + 10) + 0x60) = uVar12;
    if (local_168 == 0) {
      *param_5 = *param_5 | 0x10;
      *param_4 = FUN_140124f90;
      return 0;
    }
    *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x58) = 0;
    return local_168;
  }
  iVar7 = strncmp(param_1,"FONTBOUNDINGBOX",0xf);
  if (((iVar7 == 0) && ((byte)param_1[0xf] < 0x21)) &&
     ((0x100002601U >> ((ulonglong)(byte)param_1[0xf] & 0x3f) & 1) != 0)) {
    if ((*param_5 & 4) == 0) {
      return 0xb2;
    }
    local_168 = FUN_1401242e0(param_5 + 0xe,&DAT_140664ae8,param_1,param_2);
    if (local_168 == 0) {
      uVar5 = FUN_140123f40(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
      *(undefined2 *)(*(longlong *)(param_5 + 10) + 8) = uVar5;
      uVar5 = FUN_140123f40(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x10));
      *(undefined2 *)(*(longlong *)(param_5 + 10) + 10) = uVar5;
      uVar5 = FUN_140123dd0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x18));
      *(undefined2 *)(*(longlong *)(param_5 + 10) + 0xc) = uVar5;
      uVar5 = FUN_140123dd0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x20));
      *(undefined2 *)(*(longlong *)(param_5 + 10) + 0xe) = uVar5;
      lVar10 = *(longlong *)(param_5 + 10);
      *(short *)(lVar10 + 0x10) = *(short *)(lVar10 + 0xe) + *(short *)(lVar10 + 10);
      *(short *)(*(longlong *)(param_5 + 10) + 0x12) =
           -*(short *)(*(longlong *)(param_5 + 10) + 0xe);
      *param_5 = *param_5 | 8;
      return local_168;
    }
    return local_168;
  }
  iVar7 = strncmp(param_1,"FONT",4);
  if (((iVar7 == 0) && ((byte)param_1[4] < 0x21)) &&
     ((0x100002601U >> ((ulonglong)(byte)param_1[4] & 0x3f) & 1) != 0)) {
    puVar2 = param_5 + 0xe;
    local_168 = FUN_1401242e0(puVar2,&DAT_140664ae8,param_1,param_2);
    if (local_168 != 0) {
      return local_168;
    }
    uVar8 = 1;
    if ((puVar2 != (uint *)0x0) && (param_5[0x11] != 0)) {
      if (param_5[0x11] < 2) {
        param_5[0x11] = 0;
      }
      else {
        do {
          uVar1 = uVar8 - 1;
          uVar15 = (ulonglong)uVar8;
          uVar8 = uVar8 + 1;
          *(undefined8 *)(*(longlong *)puVar2 + (ulonglong)uVar1 * 8) =
               *(undefined8 *)(*(longlong *)puVar2 + uVar15 * 8);
        } while (uVar8 < param_5[0x11]);
        param_5[0x11] = param_5[0x11] - 1;
      }
    }
    lVar10 = FUN_140124210(puVar2,0x20,&local_164);
    if (lVar10 != 0) {
      FUN_1400d3bb0(uVar12,**(undefined8 **)(param_5 + 10));
      local_170 = &local_168;
      local_178 = 0;
      **(undefined8 **)(param_5 + 10) = 0;
      uVar12 = FUN_1400d3cc0(uVar12,1,0,local_164 + 1);
      **(undefined8 **)(param_5 + 10) = uVar12;
      if (local_168 != 0) {
        return local_168;
      }
      FUN_1405f3b80(**(undefined8 **)(param_5 + 10),lVar10,local_164 + 1);
      puVar4 = *(undefined8 **)(param_5 + 10);
      if (((puVar4 == (undefined8 *)0x0) || (pcVar13 = (char *)*puVar4, pcVar13 == (char *)0x0)) ||
         (*pcVar13 == '\0')) {
        iVar7 = 6;
      }
      else {
        local_150 = puVar4[0x11];
        local_160 = 0;
        local_158 = 0;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(*(longlong *)(param_5 + 0xc) + 0xc);
        lVar10 = -1;
        do {
          lVar14 = lVar10;
          lVar10 = lVar14 + 1;
        } while (pcVar13[lVar10] != '\0');
        uVar15 = lVar14 + 2;
        if (0xff < uVar15) {
          return 6;
        }
        FUN_1405f3b80(local_148,pcVar13,uVar15);
        iVar7 = FUN_1401242e0(&local_160,&DAT_140689300,local_148,uVar15 & 0xffffffff);
        if ((iVar7 == 0) && (iStack_154 == 0xf)) {
          switch(**(undefined1 **)(local_160 + 0x58)) {
          case 0x43:
          case 99:
            *(undefined4 *)(puVar4 + 4) = 0x20;
            break;
          case 0x4d:
          case 0x6d:
            *(undefined4 *)(puVar4 + 4) = 0x10;
            break;
          case 0x50:
          case 0x70:
            *(undefined4 *)(puVar4 + 4) = 8;
          }
        }
        if (local_150 != 0) {
          FUN_1400d3bb0();
        }
      }
      if (iVar7 == 0) {
        *param_5 = *param_5 | 2;
        return 0;
      }
      return iVar7;
    }
  }
  else {
    iVar7 = strncmp(param_1,"SIZE",4);
    if (((iVar7 == 0) && ((byte)param_1[4] < 0x21)) &&
       ((0x100002601U >> ((longlong)param_1[4] & 0x3fU) & 1) != 0)) {
      if ((*param_5 & 2) == 0) {
        return 0xb1;
      }
      local_168 = FUN_1401242e0(param_5 + 0xe,&DAT_140664ae8,param_1,param_2);
      if (local_168 != 0) {
        return local_168;
      }
      uVar9 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x14) = uVar9;
      uVar9 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x10));
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x18) = uVar9;
      uVar9 = FUN_140123eb0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x18));
      *(undefined4 *)(*(longlong *)(param_5 + 10) + 0x1c) = uVar9;
      if (param_5[0x11] != 5) {
        *(undefined2 *)(*(longlong *)(param_5 + 10) + 0x80) = 1;
        *param_5 = *param_5 | 4;
        return local_168;
      }
      uVar6 = FUN_140123dd0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x20));
      lVar10 = *(longlong *)(param_5 + 10);
      if (4 < uVar6) {
        *(undefined2 *)(lVar10 + 0x80) = 8;
        *param_5 = *param_5 | 4;
        return local_168;
      }
      if (2 < uVar6) {
        *(undefined2 *)(lVar10 + 0x80) = 4;
        *param_5 = *param_5 | 4;
        return local_168;
      }
      if (uVar6 < 2) {
        *(undefined2 *)(lVar10 + 0x80) = 1;
        *param_5 = *param_5 | 4;
        return local_168;
      }
      *(undefined2 *)(lVar10 + 0x80) = 2;
      *param_5 = *param_5 | 4;
      return local_168;
    }
    iVar7 = strncmp(param_1,"CHARS",5);
    if (((iVar7 == 0) && ((byte)param_1[5] < 0x21)) &&
       ((0x100002601U >> ((longlong)param_1[5] & 0x3fU) & 1) != 0)) {
      if ((*param_5 & 8) == 0) {
        return 0xb3;
      }
      *(int *)(*(longlong *)(param_5 + 10) + 0x2c) =
           (int)*(short *)(*(longlong *)(param_5 + 10) + 0x10);
      FUN_140042c20(local_148,&DAT_140664b48,(int)*(short *)(*(longlong *)(param_5 + 10) + 0x10));
      local_168 = FUN_140123800(*(undefined8 *)(param_5 + 10),"FONT_ASCENT",local_148,param_3);
      if (local_168 != 0) {
        return local_168;
      }
      *(int *)(*(longlong *)(param_5 + 10) + 0x30) =
           (int)*(short *)(*(longlong *)(param_5 + 10) + 0x12);
      FUN_140042c20(local_148,&DAT_140664b48,(int)*(short *)(*(longlong *)(param_5 + 10) + 0x12));
      iVar7 = FUN_140123800(*(undefined8 *)(param_5 + 10),"FONT_DESCENT",local_148,param_3);
      if (iVar7 == 0) {
        *param_4 = FUN_140124530;
        return -1;
      }
      return iVar7;
    }
  }
  return 3;
}



/* 140125b60  FUN_140125b60  size=805 */

/* [analysis] engine; 805 bytes, 191 instrs, 27 branches; callers: 1, callees: 4 */

int FUN_140125b60(longlong param_1,code *param_2,undefined8 param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  int local_res10 [2];
  undefined8 local_res18;
  int *local_res20;
  int local_78;
  uint local_74;
  ulonglong local_68;
  code *local_60;
  undefined8 local_58;
  
  local_58 = *(undefined8 *)(param_1 + 0x30);
  local_res10[0] = 0;
  puVar7 = (undefined1 *)0x0;
  local_res18 = param_3;
  local_res20 = param_4;
  if (param_2 == (code *)0x0) {
    local_res10[0] = 6;
  }
  else {
    uVar12 = 0x400;
    local_74 = 0x400;
    puVar7 = (undefined1 *)FUN_1400d3cc0(local_58,1,0,0x400,0,local_res10);
    if (local_res10[0] == 0) {
      iVar8 = 1;
      lVar10 = 0;
      lVar11 = 0;
      uVar13 = 0;
      *puVar7 = 0;
      local_68 = 0;
      local_78 = 1;
      bVar3 = true;
      local_60 = param_2;
      do {
        iVar14 = 0x100;
LAB_140125c31:
        uVar5 = local_68;
        if (bVar3) {
          uVar6 = FUN_1400d1ac0(param_1,puVar7 + local_68,uVar12 - (int)local_68);
          uVar13 = (ulonglong)uVar6;
          local_68 = 0;
          bVar3 = false;
          lVar10 = uVar13 + uVar5;
          iVar8 = local_78;
        }
        uVar4 = local_res18;
        uVar6 = uVar12;
        if (lVar10 <= lVar11) goto LAB_140125cb5;
        pcVar1 = puVar7 + lVar11;
        lVar9 = lVar11;
        if ((char)puVar7[lVar11] != iVar14) goto LAB_140125c90;
        lVar11 = lVar11 + 1;
      } while( true );
    }
  }
LAB_140125e6a:
  FUN_1400d3bb0(local_58,puVar7);
  return local_res10[0];
LAB_140125c90:
  do {
    cVar2 = puVar7[lVar9];
    if ((cVar2 == '\n') || (cVar2 == '\r')) {
      if (lVar9 < lVar10) {
        puVar7[lVar9] = 0;
        if (((*pcVar1 != '#') && (*pcVar1 != '\x1a')) && (lVar11 < lVar9)) {
          iVar14 = (int)lVar9 - (int)lVar11;
          local_res10[0] = (*local_60)(pcVar1,iVar14,iVar8,&local_60,local_res18);
          if (local_res10[0] == -1) {
            local_res10[0] = (*local_60)(pcVar1,iVar14,local_78,&local_60,uVar4);
          }
          if (local_res10[0] != 0) goto LAB_140125e39;
          iVar8 = local_78;
        }
        lVar11 = lVar9 + 1;
        iVar8 = iVar8 + 1;
        puVar7[lVar9] = cVar2;
        uVar12 = local_74;
        local_78 = iVar8;
        if (cVar2 == '\n') {
          iVar14 = 0xd;
        }
        else {
          iVar14 = 0x100;
          if (cVar2 == '\r') {
            iVar14 = 10;
          }
        }
        goto LAB_140125c31;
      }
      break;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 < lVar10);
  uVar6 = local_74;
LAB_140125cb5:
  if (uVar13 == 0) {
LAB_140125e39:
    *local_res20 = local_78;
    goto LAB_140125e6a;
  }
  if (lVar11 == 0) {
    if (0xffff < uVar6) {
      local_res10[0] = 6;
      goto LAB_140125e6a;
    }
    local_74 = uVar6 * 2;
    puVar7 = (undefined1 *)FUN_1400d3cc0(local_58,1,uVar6,local_74,puVar7,local_res10);
    if (local_res10[0] != 0) goto LAB_140125e6a;
    bVar3 = true;
    uVar12 = local_74;
    iVar8 = local_78;
    local_68 = (ulonglong)uVar6;
  }
  else {
    uVar13 = lVar10 - lVar11;
    FUN_1405f3b80(puVar7,puVar7 + lVar11,uVar13);
    bVar3 = true;
    lVar10 = lVar11;
    lVar11 = 0;
    uVar12 = uVar6;
    iVar8 = local_78;
    local_68 = uVar13;
  }
  goto LAB_140125c31;
}



/* 140125e90  FUN_140125e90  size=485 */

/* [analysis] engine; 485 bytes, 125 instrs, 12 branches; callers: 2, callees: 2 */

void FUN_140125e90(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar2 = param_1[0x11];
    FUN_1400d3bb0(uVar2,*param_1);
    *param_1 = 0;
    if (param_1[0xf] != 0) {
      FUN_1400d3630(param_1[0xf],uVar2);
      FUN_1400d3bb0(uVar2,param_1[0xf]);
      param_1[0xf] = 0;
    }
    FUN_1400d3bb0(uVar2,param_1[0xd]);
    uVar3 = 0;
    param_1[0xd] = 0;
    if (*(int *)(param_1 + 0xb) != 0) {
      do {
        lVar1 = (ulonglong)uVar3 * 0x18;
        if (*(int *)(param_1[0xc] + 8 + lVar1) == 1) {
          FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1[0xc] + 0x10 + lVar1));
          *(undefined8 *)(param_1[0xc] + 0x10 + lVar1) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xb));
    }
    FUN_1400d3bb0(uVar2,param_1[0xc]);
    uVar3 = 0;
    puVar4 = (undefined8 *)param_1[8];
    param_1[0xc] = 0;
    if (*(int *)(param_1 + 7) != 0) {
      do {
        FUN_1400d3bb0(uVar2,*puVar4);
        *puVar4 = 0;
        FUN_1400d3bb0(uVar2,puVar4[4]);
        puVar4[4] = 0;
        puVar4 = puVar4 + 6;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 7));
    }
    uVar3 = 0;
    puVar4 = (undefined8 *)param_1[10];
    if (*(int *)((longlong)param_1 + 0x4c) != 0) {
      do {
        FUN_1400d3bb0(uVar2,*puVar4);
        *puVar4 = 0;
        FUN_1400d3bb0(uVar2,puVar4[4]);
        puVar4[4] = 0;
        puVar4 = puVar4 + 6;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((longlong)param_1 + 0x4c));
    }
    FUN_1400d3bb0(uVar2,param_1[8]);
    param_1[8] = 0;
    FUN_1400d3bb0(uVar2,param_1[10]);
    param_1[10] = 0;
    FUN_1400d3630(param_1 + 0x14,uVar2);
    uVar3 = 0;
    puVar4 = (undefined8 *)param_1[0x12];
    if (*(int *)(param_1 + 0x13) != 0) {
      do {
        FUN_1400d3bb0(uVar2,*puVar4);
        *puVar4 = 0;
        if (*(int *)(puVar4 + 1) == 1) {
          FUN_1400d3bb0(uVar2,puVar4[2]);
          puVar4[2] = 0;
        }
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 3;
      } while (uVar3 < *(uint *)(param_1 + 0x13));
      puVar4 = (undefined8 *)param_1[0x12];
    }
    FUN_1400d3bb0(uVar2,puVar4);
    param_1[0x12] = 0;
  }
  return;
}



/* 140126080  FUN_140126080  size=893 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 893 bytes, 262 instrs, 54 branches; text: "SLANT" "Italic" "Oblique"
   "WEIGHT_NAME" "SETWIDTH_NAME" "ADD_STYLE_NAME"; callers: 1, callees: 4 */

int FUN_140126080(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  byte bVar4;
  longlong *plVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char *pcVar12;
  undefined1 auStack_98 [32];
  int local_78 [2];
  char *local_70 [4];
  longlong local_50 [5];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStack_98;
  lVar6 = *(longlong *)(param_1 + 0xe8);
  uVar10 = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  local_78[0] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_70[0] = (char *)0x0;
  local_70[1] = (undefined1 *)0x0;
  local_70[2] = (char *)0x0;
  local_70[3] = (char *)0x0;
  if (lVar6 == 0) {
    pcVar7 = (char *)0x0;
    pcVar8 = (char *)0x0;
    pcVar12 = (undefined1 *)0x0;
  }
  else {
    if ((((*(int *)(lVar6 + 0x58) != 0) &&
         (plVar5 = (longlong *)FUN_1400d3740("SLANT",*(undefined8 *)(lVar6 + 0x78)),
         plVar5 != (longlong *)0x0)) &&
        (lVar9 = *(longlong *)(lVar6 + 0x60) + *plVar5 * 0x18, lVar9 != 0)) &&
       (((*(int *)(lVar9 + 8) == 1 && (*(char **)(lVar9 + 0x10) != (char *)0x0)) &&
        ((bVar4 = **(char **)(lVar9 + 0x10) + 0xb7, bVar4 < 0x27 &&
         ((0x4100000041U >> ((ulonglong)bVar4 & 0x3f) & 1) != 0)))))) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
      local_70[2] = "Italic";
      if ((**(char **)(lVar9 + 0x10) + 0xb1U & 0xdf) == 0) {
        local_70[2] = "Oblique";
      }
    }
    pcVar8 = local_70[2];
    if (((*(int *)(lVar6 + 0x58) != 0) &&
        (plVar5 = (longlong *)FUN_1400d3740("WEIGHT_NAME",*(undefined8 *)(lVar6 + 0x78)),
        plVar5 != (longlong *)0x0)) &&
       ((lVar9 = *(longlong *)(lVar6 + 0x60) + *plVar5 * 0x18, lVar9 != 0 &&
        (((*(int *)(lVar9 + 8) == 1 && (*(char **)(lVar9 + 0x10) != (char *)0x0)) &&
         ((**(char **)(lVar9 + 0x10) + 0xbeU & 0xdf) == 0)))))) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
      local_70[1] = "Bold";
    }
    pcVar12 = local_70[1];
    if (((((*(int *)(lVar6 + 0x58) != 0) &&
          (plVar5 = (longlong *)FUN_1400d3740("SETWIDTH_NAME",*(undefined8 *)(lVar6 + 0x78)),
          plVar5 != (longlong *)0x0)) &&
         ((lVar9 = *(longlong *)(lVar6 + 0x60) + *plVar5 * 0x18, lVar9 != 0 &&
          ((*(int *)(lVar9 + 8) == 1 && (pcVar7 = *(char **)(lVar9 + 0x10), pcVar7 != (char *)0x0)))
          ))) && (cVar1 = *pcVar7, cVar1 != '\0')) && ((cVar1 != 'N' && (cVar1 != 'n')))) {
      local_70[3] = pcVar7;
    }
    pcVar7 = local_70[3];
    if (((((*(int *)(lVar6 + 0x58) != 0) &&
          (plVar5 = (longlong *)FUN_1400d3740("ADD_STYLE_NAME",*(undefined8 *)(lVar6 + 0x78)),
          plVar5 != (longlong *)0x0)) &&
         (lVar6 = *(longlong *)(lVar6 + 0x60) + *plVar5 * 0x18, lVar6 != 0)) &&
        ((*(int *)(lVar6 + 8) == 1 && (pcVar3 = *(char **)(lVar6 + 0x10), pcVar3 != (char *)0x0))))
       && ((cVar1 = *pcVar3, cVar1 != '\0' && ((cVar1 != 'N' && (cVar1 != 'n')))))) {
      local_70[0] = pcVar3;
    }
  }
  local_50[0] = 0;
  uVar11 = 0;
  lVar6 = -1;
  if (local_70[0] != (char *)0x0) {
    local_50[0] = -1;
    do {
      lVar9 = local_50[0];
      local_50[0] = lVar9 + 1;
    } while (local_70[0][local_50[0]] != '\0');
    uVar11 = lVar9 + 2;
  }
  local_50[1] = 0;
  if (pcVar12 != (undefined1 *)0x0) {
    local_50[1] = -1;
    do {
      local_50[1] = local_50[1] + 1;
    } while (pcVar12[local_50[1]] != '\0');
    uVar11 = uVar11 + 1 + local_50[1];
  }
  local_50[2] = 0;
  if (pcVar8 != (char *)0x0) {
    local_50[2] = -1;
    do {
      local_50[2] = local_50[2] + 1;
    } while (pcVar8[local_50[2]] != '\0');
    uVar11 = uVar11 + 1 + local_50[2];
  }
  local_50[3] = 0;
  if (pcVar7 != (char *)0x0) {
    do {
      lVar6 = lVar6 + 1;
    } while (pcVar7[lVar6] != '\0');
    uVar11 = uVar11 + 1 + lVar6;
    local_50[3] = lVar6;
  }
  if (uVar11 == 0) {
    local_50[0] = 7;
    local_70[0] = "Regular";
    uVar11 = 8;
  }
  pcVar7 = (char *)FUN_1400d3b20(uVar2,uVar11 & 0xffffffff,local_78);
  *(char **)(param_1 + 0x20) = pcVar7;
  if (local_78[0] == 0) {
    do {
      lVar6 = local_50[uVar10 - 4];
      lVar9 = local_50[uVar10];
      if (lVar6 != 0) {
        if (pcVar7 != *(char **)(param_1 + 0x20)) {
          *pcVar7 = ' ';
          pcVar7 = pcVar7 + 1;
        }
        FUN_1405f3b80(pcVar7,lVar6,lVar9);
        if (((uVar10 == 0) || (uVar10 == 3)) && (lVar9 != 0)) {
          pcVar8 = pcVar7;
          lVar6 = lVar9;
          do {
            if (*pcVar8 == ' ') {
              *pcVar8 = '-';
            }
            pcVar8 = pcVar8 + 1;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        pcVar7 = pcVar7 + lVar9;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    *pcVar7 = '\0';
  }
  return local_78[0];
}



/* 140126400  FUN_140126400  size=645 */

/* [analysis] engine; 645 bytes, 165 instrs, 20 branches; callers: 1, callees: 5 */

int FUN_140126400(longlong param_1,undefined8 param_2,undefined *param_3,undefined8 *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  short sVar6;
  int local_res10 [2];
  undefined1 local_28 [16];
  
  local_res10[0] = 0;
  puVar2 = (uint *)FUN_1400d3b20(param_2,0x60,local_res10);
  if (local_res10[0] != 0) goto LAB_1401265a4;
  puVar3 = &DAT_140663be0;
  if (param_3 != (undefined *)0x0) {
    puVar3 = param_3;
  }
  *(undefined **)(puVar2 + 0xc) = puVar3;
  *(undefined2 *)(puVar2 + 3) = 0x7fff;
  puVar2[0x16] = *(uint *)(param_1 + 8);
  *(undefined8 *)(puVar2 + 0x14) = param_2;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  *(undefined8 *)(puVar2 + 0x12) = param_2;
  local_res10[0] = FUN_140125b60(param_1,FUN_140125280,puVar2,local_28);
  if (local_res10[0] == 0) {
    lVar5 = *(longlong *)(puVar2 + 10);
    if (lVar5 != 0) {
      if (*(int *)(lVar5 + 0x20) != 8) {
        *(undefined2 *)(lVar5 + 0x24) = *(undefined2 *)(lVar5 + 8);
      }
      if ((**(int **)(puVar2 + 0xc) != 0) &&
         ((lVar5 = *(longlong *)(puVar2 + 10), *(int *)(lVar5 + 0x38) != 0 ||
          (*(int *)(lVar5 + 0x4c) != 0)))) {
        sVar6 = (short)puVar2[3];
        if ((int)(short)puVar2[4] - (int)sVar6 != (uint)*(ushort *)(lVar5 + 8)) {
          *(short *)(lVar5 + 8) = (short)puVar2[4] - sVar6;
          lVar5 = *(longlong *)(puVar2 + 10);
          sVar6 = (short)puVar2[3];
        }
        if (*(short *)(lVar5 + 0xc) != sVar6) {
          *(short *)(lVar5 + 0xc) = sVar6;
          lVar5 = *(longlong *)(puVar2 + 10);
        }
        if (*(short *)(lVar5 + 0x10) != *(short *)((longlong)puVar2 + 0x12)) {
          *(short *)(lVar5 + 0x10) = *(short *)((longlong)puVar2 + 0x12);
          lVar5 = *(longlong *)(puVar2 + 10);
        }
        sVar6 = (short)puVar2[5];
        if (*(short *)(lVar5 + 0x12) != sVar6) {
          *(short *)(lVar5 + 0x12) = sVar6;
          *(short *)(*(longlong *)(puVar2 + 10) + 0xe) = -(short)puVar2[5];
          sVar6 = (short)puVar2[5];
          lVar5 = *(longlong *)(puVar2 + 10);
        }
        if ((int)sVar6 + (int)*(short *)((longlong)puVar2 + 0x12) != (uint)*(ushort *)(lVar5 + 10))
        {
          *(short *)(lVar5 + 10) = *(short *)((longlong)puVar2 + 0x12) + sVar6;
        }
      }
    }
    if ((*puVar2 & 1) == 0) {
      lVar5 = *(longlong *)(puVar2 + 10);
      if (lVar5 == 0) {
        local_res10[0] = 3;
      }
      else {
        iVar1 = *(int *)(lVar5 + 0x70);
        if (iVar1 != 0) {
          uVar4 = FUN_1400d3cc0(*(undefined8 *)(lVar5 + 0x88),1,iVar1,iVar1 + 1,
                                *(undefined8 *)(lVar5 + 0x68),local_res10);
          *(undefined8 *)(*(longlong *)(puVar2 + 10) + 0x68) = uVar4;
          if (local_res10[0] == 0) {
            *(undefined1 *)
             ((ulonglong)*(uint *)(*(longlong *)(puVar2 + 10) + 0x70) +
             *(longlong *)(*(longlong *)(puVar2 + 10) + 0x68)) = 0;
            *param_4 = *(undefined8 *)(puVar2 + 10);
            goto LAB_1401265a4;
          }
          goto LAB_140126587;
        }
      }
      *param_4 = *(undefined8 *)(puVar2 + 10);
      goto LAB_1401265a4;
    }
    local_res10[0] = ((*puVar2 & 0x20) != 0) + 0xb9;
  }
LAB_140126587:
  FUN_140125e90(*(undefined8 *)(puVar2 + 10));
  FUN_1400d3bb0(param_2,*(undefined8 *)(puVar2 + 10));
  puVar2[10] = 0;
  puVar2[0xb] = 0;
LAB_1401265a4:
  if (puVar2 != (uint *)0x0) {
    if (*(longlong *)(puVar2 + 0x12) != 0) {
      FUN_1400d3bb0(*(longlong *)(puVar2 + 0x12),*(undefined8 *)(puVar2 + 0xe));
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      puVar2[0x10] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    FUN_1400d3bb0(param_2,*(undefined8 *)(puVar2 + 6));
    puVar2[6] = 0;
    puVar2[7] = 0;
    FUN_1400d3bb0(param_2,puVar2);
  }
  return local_res10[0];
}



/* 1401266b0  FUN_1401266b0  size=64 */

/* [analysis] engine; 64 bytes, 14 instrs, 1 branches; api: _malloc_base; callers: 1, callees: 0 */

void FUN_1401266b0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_malloc_base(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = &LAB_1401267c0;
    puVar1[3] = &LAB_140126880;
    puVar1[2] = &LAB_140126870;
  }
  return;
}



/* 1401266f0  FUN_1401266f0  size=194 */

/* [analysis] engine; 194 bytes, 58 instrs, 3 branches; callers: 1, callees: 4 */

undefined4 FUN_1401266f0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x28;
  }
  param_1[2] = 0;
  *param_1 = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_2;
  lVar2 = FUN_14014033c(param_2,&DAT_14067ff88);
  if (lVar2 == 0) {
    return 1;
  }
  FUN_1401415c8(lVar2,0,2);
  iVar1 = FUN_140141c90(lVar2);
  *(int *)(param_1 + 1) = iVar1;
  if (iVar1 == 0) {
    FUN_1401405fc();
    return 0x51;
  }
  FUN_1401415c8(lVar2,0,0);
  param_1[2] = lVar2;
  param_1[4] = FUN_140126800;
  param_1[5] = FUN_1401267d0;
  return 0;
}



/* 1401267d0  FUN_1401267d0  size=36 */

/* [analysis] engine; 36 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401267d0(undefined8 *param_1)

{
  FUN_1401405fc(param_1[2]);
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}



/* 140126800  FUN_140126800  size=100 */

/* [analysis] engine; 100 bytes, 30 instrs, 3 branches; callers: 0, callees: 2 */

size_t FUN_140126800(longlong param_1,undefined8 param_2,void *param_3,uint param_4)

{
  FILE *_File;
  size_t sVar1;
  
  if ((param_4 == 0) && (*(uint *)(param_1 + 8) < (uint)param_2)) {
    return 1;
  }
  _File = *(FILE **)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0xc) != (uint)param_2) {
    FUN_1401415c8(_File,param_2,0);
  }
  sVar1 = fread(param_3,1,(ulonglong)param_4,_File);
  return sVar1;
}



/* 140126890  FUN_140126890  size=300 */

/* [analysis] engine; 300 bytes, 73 instrs, 8 branches; text: "1.1.4"; callers: 1, callees: 3 */

undefined8
FUN_140126890(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined4 local_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_38;
  code *local_30;
  longlong local_28;
  
  if (((param_1 != 0) && (param_3 != (undefined4 *)0x0)) && (param_2 != 0)) {
    local_60 = param_5;
    local_50 = *param_3;
    local_38 = FUN_140126da0;
    local_30 = thunk_FUN_1400d3bb0;
    local_68 = param_4;
    local_58 = param_2;
    local_28 = param_1;
    iVar1 = FUN_140127c80(&local_68,0x2f,"1.1.4");
    if (iVar1 == 0) {
      iVar1 = FUN_140127740(&local_68,4);
      if (iVar1 == 1) {
        *param_3 = local_4c;
        iVar1 = FUN_140127b90(&local_68);
      }
      else {
        FUN_140127b90(&local_68);
        if (iVar1 == 0) {
          return 10;
        }
      }
      if (iVar1 == -4) {
        return 0x40;
      }
      if (iVar1 == -5) {
        return 10;
      }
      uVar2 = 0;
      if (iVar1 == -3) {
        uVar2 = 8;
      }
      return uVar2;
    }
  }
  return 6;
}



/* 1401269c0  FUN_1401269c0  size=622 */

/* [analysis] engine; 622 bytes, 162 instrs, 15 branches; text: "1.1.4"; callers: 1, callees: 10 */

ulonglong FUN_1401269c0(undefined8 *param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  uint local_res8 [2];
  int local_res18 [2];
  
  if ((param_1 == (undefined8 *)0x0) || (param_2 == 0)) {
    return 0x28;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar7 = FUN_140126dc0(param_2);
  local_res8[0] = (uint)uVar7;
  if (local_res8[0] != 0) {
    return uVar7;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar2;
  plVar8 = (longlong *)FUN_1400d3bc0(uVar2,0x2088,local_res8);
  if (local_res8[0] == 0) {
    plVar8[1] = (longlong)param_1;
    *plVar8 = param_2;
    plVar8[2] = param_1[6];
    puVar1 = (undefined4 *)((longlong)plVar8 + 0x2074);
    plVar8[0x410] = (longlong)puVar1;
    plVar8[0x40f] = (longlong)puVar1;
    *puVar1 = 0;
    uVar3 = FUN_140126dc0(param_2);
    if (uVar3 == 0) {
      uVar4 = FUN_1400d1270(param_2);
      *(undefined4 *)(plVar8 + 0xe) = uVar4;
      plVar8[9] = (longlong)FUN_140126da0;
      plVar8[10] = (longlong)thunk_FUN_1400d3bb0;
      plVar8[0xb] = *(longlong *)(param_2 + 0x30);
      *(undefined4 *)(plVar8 + 4) = 0;
      plVar8[3] = (longlong)plVar8 + 0x1074;
      iVar5 = FUN_140127c80(plVar8 + 3,0xfffffff1,"1.1.4",0x58);
      if ((iVar5 != 0) || (plVar8[3] == 0)) {
        uVar3 = 3;
      }
    }
    local_res8[0] = uVar3;
    if (uVar3 != 0) {
      FUN_1400d3bb0(uVar2,plVar8);
      goto LAB_140126afd;
    }
    param_1[2] = plVar8;
  }
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  iVar6 = 0;
  iVar5 = FUN_1400d19f0(param_2,*(int *)(param_2 + 8) + -4);
  if (iVar5 == 0) {
    iVar6 = FUN_1400d1750(param_2,local_res18);
    if (local_res18[0] != 0) {
      iVar6 = 0;
    }
    FUN_1400d19f0(param_2,uVar4);
    if (iVar6 - 1U < 0x9fff) {
      uVar9 = FUN_1400d3b20(uVar2,iVar6,local_res8);
      if (local_res8[0] == 0) {
        iVar5 = FUN_140127090(plVar8,0,uVar9,iVar6);
        if (iVar5 == iVar6) {
          FUN_140126f30();
          FUN_1400d3bb0(uVar2,plVar8);
          param_1[2] = 0;
          param_1[5] = FUN_1401271e0;
          *(int *)(param_1 + 1) = iVar6;
          *(undefined4 *)((longlong)param_1 + 0xc) = 0;
          *param_1 = uVar9;
          param_1[4] = 0;
LAB_140126afd:
          return (ulonglong)local_res8[0];
        }
        FUN_140127090(plVar8,0,0,0);
        FUN_1400d3bb0(uVar2,uVar9);
      }
      uVar7 = 0;
      goto LAB_140126bf3;
    }
  }
  uVar7 = (ulonglong)local_res8[0];
LAB_140126bf3:
  iVar5 = 0x7fffffff;
  if (iVar6 != 0) {
    iVar5 = iVar6;
  }
  *(int *)(param_1 + 1) = iVar5;
  param_1[4] = &LAB_140127280;
  param_1[5] = FUN_1401271e0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  *param_1 = 0;
  return uVar7;
}



/* 140126da0  FUN_140126da0  size=23 */

/* [analysis] engine; 23 bytes, 6 instrs, 0 branches; callers: 4, callees: 1 */

void FUN_140126da0(undefined8 param_1,int param_2,int param_3)

{
  undefined1 local_res10 [24];
  
  FUN_1400d3b20(param_1,param_2 * param_3,local_res10);
  return;
}



/* 140126dc0  FUN_140126dc0  size=354 */

/* [analysis] engine; 354 bytes, 99 instrs, 18 branches; callers: 2, callees: 5 */

ulonglong FUN_140126dc0(undefined8 param_1)

{
  char cVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  uint local_res10 [2];
  char local_res18;
  char local_res19;
  char local_res1a;
  byte local_res1b;
  
  uVar3 = FUN_1400d19f0(param_1,0);
  local_res10[0] = (uint)uVar3;
  if (local_res10[0] == 0) {
    uVar3 = FUN_1400d1280(param_1,&local_res18,4);
    local_res10[0] = (uint)uVar3;
    if (local_res10[0] == 0) {
      if ((((local_res18 == '\x1f') && (local_res19 == -0x75)) && (local_res1a == '\b')) &&
         ((local_res1b & 0xe0) == 0)) {
        uVar3 = FUN_1400d1a40(param_1,6);
        local_res10[0] = (uint)uVar3;
        if ((local_res1b & 4) != 0) {
          uVar2 = FUN_1400d1910(param_1,local_res10);
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          uVar3 = FUN_1400d1a40(param_1,uVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          local_res10[0] = 0;
        }
        if ((local_res1b & 8) != 0) {
          cVar1 = FUN_1400d1380(param_1,local_res10);
          uVar3 = 0;
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          while (cVar1 != '\0') {
            cVar1 = FUN_1400d1380(param_1,local_res10);
            uVar3 = (ulonglong)local_res10[0];
            if (local_res10[0] != 0) {
              return uVar3;
            }
          }
        }
        if ((local_res1b & 0x10) != 0) {
          cVar1 = FUN_1400d1380(param_1,local_res10);
          uVar3 = 0;
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          while (cVar1 != '\0') {
            cVar1 = FUN_1400d1380(param_1,local_res10);
            uVar3 = (ulonglong)local_res10[0];
            if (local_res10[0] != 0) {
              return uVar3;
            }
          }
        }
        if ((local_res1b & 2) != 0) {
          uVar3 = FUN_1400d1a40(param_1,2);
          return uVar3;
        }
      }
      else {
        uVar3 = 3;
      }
    }
  }
  return uVar3;
}



/* 140126f30  FUN_140126f30  size=72 */

/* [analysis] engine; 72 bytes, 21 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_140126f30(undefined8 *param_1)

{
  FUN_140127b90(param_1 + 3);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 140126f80  FUN_140126f80  size=271 */

/* [analysis] engine; 271 bytes, 73 instrs, 11 branches; callers: 2, callees: 2 */

undefined8 FUN_140126f80(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  
  param_1[0x40f] = (longlong)param_1 + 0x1074;
  param_1[5] = (longlong)param_1 + 0x1074;
  *(undefined4 *)(param_1 + 6) = 0x1000;
  while( true ) {
    if ((int)param_1[4] == 0) {
      plVar2 = (longlong *)*param_1;
      uVar1 = *(uint *)((longlong)plVar2 + 0xc);
      if ((code *)plVar2[4] == (code *)0x0) {
        uVar3 = (int)plVar2[1] - uVar1;
        if (uVar3 < 0x1001) {
          if (uVar3 == 0) break;
        }
        else {
          uVar3 = 0x1000;
        }
        FUN_1405f3b80((longlong)param_1 + 0x74,(ulonglong)uVar1 + *plVar2,uVar3);
      }
      else {
        uVar3 = (*(code *)plVar2[4])(plVar2,(ulonglong)uVar1,(longlong)param_1 + 0x74,0x1000);
        if (uVar3 == 0) break;
      }
      *(int *)((longlong)plVar2 + 0xc) = *(int *)((longlong)plVar2 + 0xc) + uVar3;
      param_1[3] = (longlong)param_1 + 0x74;
      *(uint *)(param_1 + 4) = uVar3;
    }
    iVar4 = FUN_140127740(param_1 + 3,0);
    if (iVar4 == 1) {
      param_1[0x410] = param_1[5];
      if (param_1[5] == param_1[0x40f]) {
        return 0x55;
      }
      return 0;
    }
    if (iVar4 != 0) break;
    if ((int)param_1[6] == 0) {
      return 0;
    }
  }
  param_1[0x410] = param_1[0x40f];
  return 0x55;
}



/* 140127090  FUN_140127090  size=314 */

/* [analysis] engine; 314 bytes, 90 instrs, 10 branches; callers: 3, callees: 4 */

int FUN_140127090(undefined8 *param_1,uint param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = (uint *)((longlong)param_1 + 0x2074);
  iVar4 = 0;
  uVar3 = *puVar1;
  if (param_2 < uVar3) {
    iVar2 = FUN_1400d19f0(*param_1,*(undefined4 *)(param_1 + 0xe));
    if (iVar2 != 0) {
      return 0;
    }
    FUN_140127e70(param_1 + 3);
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[3] = (longlong)param_1 + 0x74;
    param_1[5] = (longlong)param_1 + 0x1074;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[0x410] = puVar1;
    param_1[0x40f] = puVar1;
    *puVar1 = 0;
  }
  if (uVar3 < param_2) {
    param_2 = param_2 - uVar3;
    do {
      uVar3 = param_2;
      if ((uint)(*(int *)(param_1 + 0x410) - *(int *)(param_1 + 0x40f)) < param_2) {
        uVar3 = *(int *)(param_1 + 0x410) - *(int *)(param_1 + 0x40f);
      }
      param_1[0x40f] = param_1[0x40f] + (ulonglong)uVar3;
      *puVar1 = *puVar1 + uVar3;
      param_2 = param_2 - uVar3;
      if (param_2 == 0) goto LAB_140127157;
      iVar2 = FUN_140126f80(param_1);
    } while (iVar2 == 0);
  }
  else {
LAB_140127157:
    if (param_4 != 0) {
      do {
        uVar3 = param_4;
        if ((uint)(*(int *)(param_1 + 0x410) - *(int *)(param_1 + 0x40f)) < param_4) {
          uVar3 = *(int *)(param_1 + 0x410) - *(int *)(param_1 + 0x40f);
        }
        FUN_1405f3b80(param_3,param_1[0x40f],uVar3);
        param_1[0x40f] = param_1[0x40f] + (ulonglong)uVar3;
        param_3 = param_3 + (ulonglong)uVar3;
        *puVar1 = *puVar1 + uVar3;
        iVar4 = iVar4 + uVar3;
        param_4 = param_4 - uVar3;
      } while ((param_4 != 0) && (iVar2 = FUN_140126f80(param_1), iVar2 == 0));
    }
  }
  return iVar4;
}



/* 1401271e0  FUN_1401271e0  size=155 */

/* [analysis] engine; 155 bytes, 41 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1401271e0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[6];
  puVar2 = (undefined8 *)param_1[2];
  if (puVar2 != (undefined8 *)0x0) {
    FUN_140127b90(puVar2 + 3);
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_1400d3bb0(uVar1,puVar2);
    param_1[2] = 0;
  }
  if (param_1[4] == 0) {
    FUN_1400d3bb0(uVar1,*param_1);
    *param_1 = 0;
  }
  return;
}



/* 140127290  FUN_140127290  size=1199 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1199 bytes, 323 instrs, 42 branches; callers: 3, callees: 1 */

undefined4
FUN_140127290(uint *param_1,uint param_2,uint param_3,longlong param_4,longlong param_5,
             longlong *param_6,uint *param_7,longlong param_8,uint *param_9,uint *param_10)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  undefined4 uVar23;
  char cVar24;
  char local_1a8 [2];
  undefined2 uStack_1a6;
  uint uStack_1a4;
  uint *local_198;
  uint local_148 [29];
  uint uStack_d4;
  longlong alStack_d0 [17];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)local_1a8;
  uStack_1a4 = 0;
  local_148[0] = 0;
  local_148[1] = 0;
  local_148[2] = 0;
  local_148[3] = 0;
  local_148[4] = 0;
  local_148[5] = 0;
  local_148[6] = 0;
  local_148[7] = 0;
  local_148[8] = 0;
  local_148[9] = 0;
  local_148[10] = 0;
  local_148[0xb] = 0;
  local_148[0xc] = 0;
  local_148[0xd] = 0;
  local_148[0xe] = 0;
  local_148[0xf] = 0;
  puVar9 = param_1;
  uVar11 = param_2;
  do {
    uVar5 = *puVar9;
    puVar9 = puVar9 + 1;
    local_148[uVar5] = local_148[uVar5] + 1;
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
  if (local_148[0] == param_2) {
    *param_6 = 0;
    uVar23 = 0;
    *param_7 = 0;
  }
  else {
    uVar10 = 1;
    do {
      if (local_148[uVar10] != 0) break;
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar11;
    } while (uVar11 < 0x10);
    uVar5 = (uint)uVar10;
    uVar11 = uVar5;
    if (uVar5 <= *param_7) {
      uVar11 = *param_7;
    }
    uVar17 = 0xf;
    do {
      uVar12 = (uint)uVar17;
      if (local_148[uVar17] != 0) break;
      uVar13 = uVar12 - 1;
      uVar17 = (ulonglong)uVar13;
      uVar12 = 0;
    } while (uVar13 != 0);
    uVar13 = uVar12;
    if (uVar11 <= uVar12) {
      uVar13 = uVar11;
    }
    uVar11 = 1 << ((byte)uVar10 & 0x1f);
    *param_7 = uVar13;
    uVar17 = uVar10;
    uVar6 = uVar5;
    while (uVar6 < uVar12) {
      puVar9 = local_148 + uVar17;
      if ((int)(uVar11 - *puVar9) < 0) goto LAB_1401276fa;
      uVar6 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar6;
      uVar11 = (uVar11 - *puVar9) * 2;
    }
    uVar6 = local_148[uVar12];
    if ((int)(uVar11 - uVar6) < 0) {
LAB_1401276fa:
      uVar23 = 0xfffffffd;
    }
    else {
      local_148[uVar12] = uVar11;
      iVar7 = 0;
      local_148[0x11] = 0;
      iVar14 = uVar12 - 1;
      if (iVar14 != 0) {
        lVar4 = 0;
        do {
          iVar7 = iVar7 + *(int *)((longlong)local_148 + lVar4 + 4);
          *(int *)((longlong)local_148 + lVar4 + 0x48) = iVar7;
          lVar4 = lVar4 + 4;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      uVar15 = 0;
      do {
        uVar20 = *param_1;
        param_1 = param_1 + 1;
        if (uVar20 != 0) {
          uVar21 = local_148[(ulonglong)uVar20 + 0x10];
          param_10[uVar21] = uVar15;
          local_148[(ulonglong)uVar20 + 0x10] = uVar21 + 1;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < param_2);
      uVar17 = (ulonglong)(int)uVar12;
      local_198 = param_10;
      iVar7 = -uVar13;
      alStack_d0[1] = 0;
      uVar20 = 0;
      uVar15 = local_148[uVar17 + 0x10];
      lVar4 = 0;
      uVar21 = 0;
      local_148[0x10] = 0;
      uVar16 = uVar12;
      if ((int)uVar5 <= (int)uVar12) {
        lVar18 = -1;
        puVar9 = param_10;
        do {
          iVar14 = (int)uVar10;
          for (uVar5 = local_148[iVar14]; uVar5 != 0; uVar5 = uVar5 - 1) {
            lVar19 = lVar18;
            iVar3 = uVar13 + iVar7;
            if ((int)(uVar13 + iVar7) < iVar14) {
              do {
                iVar7 = iVar3;
                uVar21 = (int)uVar17 - iVar7;
                lVar18 = lVar19 + 1;
                if (uVar13 < uVar21) {
                  uVar21 = uVar13;
                }
                uVar16 = iVar14 - iVar7;
                uVar2 = 1 << ((byte)uVar16 & 0x1f);
                if (uVar5 < uVar2) {
                  iVar3 = uVar2 + (-1 - (uVar5 - 1));
                  puVar9 = local_148 + iVar14;
                  if (uVar16 < uVar21) {
                    while (uVar16 = uVar16 + 1, uVar16 < uVar21) {
                      if ((uint)(iVar3 * 2) <= puVar9[1]) break;
                      iVar3 = iVar3 * 2 - puVar9[1];
                      puVar9 = puVar9 + 1;
                    }
                  }
                }
                uVar21 = 1 << ((byte)uVar16 & 0x1f);
                uVar2 = *param_9;
                uVar8 = uVar2 + uVar21;
                if (0x5a0 < uVar8) goto LAB_1401276fa;
                *param_9 = uVar8;
                lVar4 = param_8 + (ulonglong)uVar2 * 8;
                alStack_d0[lVar19 + 2] = lVar4;
                if (lVar18 == 0) {
                  *param_6 = lVar4;
                }
                else {
                  lVar1 = alStack_d0[lVar18];
                  uVar2 = uVar20 >> ((char)iVar7 - (char)uVar13 & 0x1fU);
                  local_148[lVar19 + 0x11] = uVar20;
                  uStack_1a4 = (int)(lVar4 - lVar1 >> 3) - uVar2;
                  *(ulonglong *)(lVar1 + (ulonglong)uVar2 * 8) =
                       CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,CONCAT11((char)uVar13,(byte)uVar16)))
                  ;
                }
                uVar17 = (ulonglong)uVar12;
                lVar19 = lVar18;
                iVar3 = uVar13 + iVar7;
              } while ((int)(uVar13 + iVar7) < iVar14);
              puVar9 = local_198;
            }
            cVar24 = (char)uVar10;
            bVar22 = (byte)iVar7;
            if (puVar9 < param_10 + uVar15) {
              uStack_1a4 = *puVar9;
              local_198 = puVar9 + 1;
              if (uStack_1a4 < param_3) {
                local_1a8[0] = '`';
                if (uStack_1a4 < 0x100) {
                  local_1a8[0] = '\0';
                }
              }
              else {
                lVar19 = (ulonglong)(uStack_1a4 - param_3) * 4;
                local_1a8[0] = *(char *)(lVar19 + param_5) + 'P';
                uStack_1a4 = *(uint *)(lVar19 + param_4);
              }
            }
            else {
              local_1a8[0] = -0x40;
            }
            uVar16 = uVar20 >> (bVar22 & 0x1f);
            if (uVar16 < uVar21) {
              do {
                *(ulonglong *)(lVar4 + (ulonglong)uVar16 * 8) =
                     CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,CONCAT11(cVar24 - bVar22,local_1a8[0]))
                             );
                uVar16 = uVar16 + (1 << (cVar24 - bVar22 & 0x1f));
              } while (uVar16 < uVar21);
            }
            uVar2 = 1 << (cVar24 - 1U & 0x1f);
            uVar16 = uVar20 & uVar2;
            while (uVar16 != 0) {
              uVar20 = uVar20 ^ uVar2;
              uVar2 = uVar2 >> 1;
              uVar16 = uVar20 & uVar2;
            }
            uVar20 = uVar20 ^ uVar2;
            lVar19 = lVar18;
            if (((1 << (bVar22 & 0x1f)) - 1U & uVar20) != local_148[lVar18 + 0x10]) {
              do {
                iVar7 = iVar7 - uVar13;
                lVar18 = lVar19 + -1;
                lVar1 = lVar19 + 0xf;
                lVar19 = lVar18;
              } while (((1 << ((byte)iVar7 & 0x1f)) - 1U & uVar20) != local_148[lVar1]);
            }
            uVar17 = (ulonglong)uVar12;
            puVar9 = local_198;
          }
          uVar10 = (ulonglong)(iVar14 + 1U);
          uVar16 = (uint)uVar17;
        } while ((int)(iVar14 + 1U) <= (int)uVar16);
      }
      uVar23 = 0;
      if ((uVar11 != uVar6) && (uVar16 != 1)) {
        uVar23 = 0xfffffffb;
      }
    }
  }
  return uVar23;
}



/* 140127740  FUN_140127740  size=1037 */

/* [analysis] engine; 1037 bytes, 281 instrs, 35 branches; text: "unknown compression method"
   "invalid window size" "incorrect header check" "incorrect data check" "need dictionary"; callers:
   2, callees: 2 */

int FUN_140127740(longlong *param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (((param_1 == (longlong *)0x0) || (puVar2 = (uint *)param_1[5], puVar2 == (uint *)0x0)) ||
     (*param_1 == 0)) {
    return -2;
  }
  uVar5 = *puVar2;
  iVar4 = -5;
  iVar6 = 0;
  if (param_2 == 4) {
    iVar6 = -5;
  }
joined_r0x000140127794:
  if (0xd < uVar5) {
    return -2;
  }
  switch(IMAGE_DOS_HEADER_140000000.e_magic +
         (&switchD_1401277cc::switchdataD_140127b50)[(int)uVar5]) {
  case (char *)0x1401277ce:
    if ((int)param_1[1] == 0) {
      return iVar4;
    }
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    bVar1 = *(byte *)*param_1;
    *(uint *)(param_1[5] + 4) = (uint)bVar1;
    *param_1 = *param_1 + 1;
    if ((bVar1 & 0xf) == 8) {
      puVar3 = (undefined4 *)param_1[5];
      if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
        *puVar3 = 1;
        iVar4 = iVar6;
        goto switchD_1401277cc_caseD_40127835;
      }
      *puVar3 = 0xd;
      param_1[4] = (longlong)"invalid window size";
    }
    else {
      *(undefined4 *)param_1[5] = 0xd;
      param_1[4] = (longlong)"unknown compression method";
    }
    goto LAB_140127a00;
  case (char *)0x140127835:
switchD_1401277cc_caseD_40127835:
    if ((int)param_1[1] == 0) {
      return iVar4;
    }
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    puVar3 = (undefined4 *)param_1[5];
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    bVar1 = *(byte *)*param_1;
    *param_1 = (longlong)((byte *)*param_1 + 1);
    uVar5 = puVar3[1] * 0x100 + (uint)bVar1;
    if (uVar5 != (uVar5 / 0x1f) * 0x1f) {
      *puVar3 = 0xd;
      param_1[4] = (longlong)"incorrect header check";
      goto LAB_140127a00;
    }
    if ((bVar1 & 0x20) != 0) {
      *puVar3 = 2;
      iVar4 = iVar6;
      goto switchD_1401277cc_caseD_40127a4a;
    }
    *puVar3 = 7;
    iVar4 = iVar6;
    break;
  case (char *)0x1401278b2:
    iVar4 = FUN_140127f30(*(undefined8 *)(puVar2 + 6),param_1,iVar4);
    if (iVar4 == -3) {
      *(undefined4 *)param_1[5] = 0xd;
      *(undefined4 *)(param_1[5] + 4) = 0;
      iVar4 = -3;
    }
    else {
      if (iVar4 == 0) {
        iVar4 = iVar6;
      }
      if (iVar4 != 1) {
        return iVar4;
      }
      FUN_140128b60(*(undefined8 *)(param_1[5] + 0x18),param_1,param_1[5] + 4);
      puVar3 = (undefined4 *)param_1[5];
      if (puVar3[3] == 0) {
        *puVar3 = 8;
        iVar4 = iVar6;
        goto switchD_1401277cc_caseD_4012792f;
      }
      *puVar3 = 0xc;
      iVar4 = iVar6;
    }
    break;
  case (char *)0x14012792f:
switchD_1401277cc_caseD_4012792f:
    if ((int)param_1[1] == 0) {
      return iVar4;
    }
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    *(uint *)(param_1[5] + 8) = (uint)*(byte *)*param_1 << 0x18;
    *param_1 = *param_1 + 1;
    *(undefined4 *)param_1[5] = 9;
    iVar4 = iVar6;
  case (char *)0x140127961:
    if ((int)param_1[1] == 0) {
      return iVar4;
    }
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    *(int *)(param_1[5] + 8) = *(int *)(param_1[5] + 8) + (uint)*(byte *)*param_1 * 0x10000;
    *param_1 = *param_1 + 1;
    *(undefined4 *)param_1[5] = 10;
    iVar4 = iVar6;
  case (char *)0x140127993:
    goto switchD_1401277cc_caseD_40127993;
  case (char *)0x1401279c5:
    goto switchD_1401277cc_caseD_401279c5;
  case (char *)0x140127a4a:
switchD_1401277cc_caseD_40127a4a:
    if ((int)param_1[1] == 0) {
      return iVar4;
    }
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    *(uint *)(param_1[5] + 8) = (uint)*(byte *)*param_1 << 0x18;
    *param_1 = *param_1 + 1;
    *(undefined4 *)param_1[5] = 3;
    iVar4 = iVar6;
  case (char *)0x140127a78:
    if ((int)param_1[1] == 0) {
      return iVar4;
    }
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    *(int *)(param_1[5] + 8) = *(int *)(param_1[5] + 8) + (uint)*(byte *)*param_1 * 0x10000;
    *param_1 = *param_1 + 1;
    *(undefined4 *)param_1[5] = 4;
    iVar4 = iVar6;
  case (char *)0x140127aa6:
    goto switchD_1401277cc_caseD_40127aa6;
  case (char *)0x140127ad4:
    goto switchD_1401277cc_caseD_40127ad4;
  case (char *)0x140127b17:
    goto LAB_140127a20;
  case (char *)0x140127b21:
    *puVar2 = 0xd;
    param_1[4] = (longlong)"need dictionary";
    *(undefined4 *)(param_1[5] + 4) = 0;
    return -2;
  case (char *)0x140127b43:
    return -3;
  }
LAB_140127a0b:
  puVar2 = (uint *)param_1[5];
  uVar5 = *puVar2;
  goto joined_r0x000140127794;
switchD_1401277cc_caseD_40127993:
  if ((int)param_1[1] == 0) {
    return iVar4;
  }
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  *(int *)(param_1[5] + 8) = *(int *)(param_1[5] + 8) + (uint)*(byte *)*param_1 * 0x100;
  *param_1 = *param_1 + 1;
  *(undefined4 *)param_1[5] = 0xb;
  iVar4 = iVar6;
switchD_1401277cc_caseD_401279c5:
  if ((int)param_1[1] == 0) {
    return iVar4;
  }
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  *(int *)(param_1[5] + 8) = *(int *)(param_1[5] + 8) + (uint)*(byte *)*param_1;
  puVar3 = (undefined4 *)param_1[5];
  *param_1 = *param_1 + 1;
  if (puVar3[1] == puVar3[2]) {
    *puVar3 = 0xc;
LAB_140127a20:
    return 1;
  }
  *puVar3 = 0xd;
  param_1[4] = (longlong)"incorrect data check";
LAB_140127a00:
  *(undefined4 *)(param_1[5] + 4) = 5;
  iVar4 = iVar6;
  goto LAB_140127a0b;
switchD_1401277cc_caseD_40127aa6:
  if ((int)param_1[1] == 0) {
    return iVar4;
  }
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  *(int *)(param_1[5] + 8) = *(int *)(param_1[5] + 8) + (uint)*(byte *)*param_1 * 0x100;
  *param_1 = *param_1 + 1;
  *(undefined4 *)param_1[5] = 5;
  iVar4 = iVar6;
switchD_1401277cc_caseD_40127ad4:
  if ((int)param_1[1] == 0) {
    return iVar4;
  }
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  *(int *)(param_1[5] + 8) = *(int *)(param_1[5] + 8) + (uint)*(byte *)*param_1;
  *param_1 = *param_1 + 1;
  *(undefined4 *)((longlong)param_1 + 0x4c) = ((undefined4 *)param_1[5])[2];
  *(undefined4 *)param_1[5] = 6;
  return 2;
}



/* 140127b90  FUN_140127b90  size=228 */

/* [analysis] engine; 228 bytes, 69 instrs, 8 branches; callers: 6, callees: 0 */

undefined8 FUN_140127b90(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (((param_1 == 0) || (*(longlong *)(param_1 + 0x28) == 0)) ||
     (*(code **)(param_1 + 0x38) == (code *)0x0)) {
    return 0xfffffffe;
  }
  piVar1 = *(int **)(*(longlong *)(param_1 + 0x28) + 0x18);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((iVar2 == 4) || (iVar2 == 5)) {
      (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(piVar1 + 4));
      iVar2 = *piVar1;
    }
    if (iVar2 == 6) {
      (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(piVar1 + 2));
    }
    uVar3 = *(undefined8 *)(piVar1 + 0x10);
    *piVar1 = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    *(undefined8 *)(piVar1 + 0x16) = uVar3;
    *(undefined8 *)(piVar1 + 0x14) = uVar3;
    if (*(code **)(piVar1 + 0x18) != (code *)0x0) {
      iVar2 = (**(code **)(piVar1 + 0x18))(0,0,0);
      piVar1[0x1a] = iVar2;
      *(int *)(param_1 + 0x4c) = iVar2;
      uVar3 = *(undefined8 *)(piVar1 + 0x10);
    }
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),uVar3);
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(piVar1 + 0xe));
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),piVar1);
  }
  (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x28) = 0;
  return 0;
}



/* 140127c80  FUN_140127c80  size=492 */

/* [analysis] engine; 492 bytes, 138 instrs, 16 branches; api: FUN_1400d3bb0; callers: 2, callees: 4
    */

undefined4 FUN_140127c80(longlong param_1,int param_2,char *param_3,int param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x58)) {
    return 0xfffffffa;
  }
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  pcVar1 = *(code **)(param_1 + 0x30);
  puVar6 = (undefined4 *)0x0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = FUN_140126da0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(code **)(param_1 + 0x30) = FUN_140126da0;
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x40);
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    *(code **)(param_1 + 0x38) = thunk_FUN_1400d3bb0;
  }
  lVar2 = (*pcVar1)(uVar4,1,0x20);
  *(longlong *)(param_1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x18) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc) = 0;
    if (param_2 < 0) {
      param_2 = -param_2;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc) = 1;
    }
    if (7 < param_2 - 8U) {
      FUN_140127b90(param_1);
      return 0xfffffffe;
    }
    uVar5 = 1 << ((byte)param_2 & 0x1f);
    puVar7 = &LAB_140126c30;
    *(int *)(*(longlong *)(param_1 + 0x28) + 0x10) = param_2;
    if (*(int *)(*(longlong *)(param_1 + 0x28) + 0xc) != 0) {
      puVar7 = (undefined1 *)0x0;
    }
    puVar3 = (undefined4 *)(**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),1,0x70);
    if (puVar3 != (undefined4 *)0x0) {
      lVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),8,0x5a0);
      *(longlong *)(puVar3 + 0xe) = lVar2;
      if (lVar2 == 0) {
        (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),puVar3);
      }
      else {
        lVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),1,uVar5);
        *(longlong *)(puVar3 + 0x10) = lVar2;
        if (lVar2 == 0) {
          (**(code **)(param_1 + 0x38))
                    (*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(puVar3 + 0xe));
          (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),puVar3);
        }
        else {
          *(undefined1 **)(puVar3 + 0x18) = puVar7;
          *(ulonglong *)(puVar3 + 0x12) = (ulonglong)uVar5 + lVar2;
          *puVar3 = 0;
          FUN_140128b60(puVar3,param_1,0);
          puVar6 = puVar3;
        }
      }
    }
    *(undefined4 **)(*(longlong *)(param_1 + 0x28) + 0x18) = puVar6;
    if (puVar6 != (undefined4 *)0x0) {
      FUN_140127e70(param_1);
      return 0;
    }
    FUN_140127b90();
  }
  return 0xfffffffc;
}



/* 140127e70  FUN_140127e70  size=185 */

/* [analysis] engine; 185 bytes, 59 instrs, 6 branches; callers: 2, callees: 0 */

undefined8 FUN_140127e70(longlong param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x28), puVar1 == (uint *)0x0)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *puVar1 = -(uint)(puVar1[3] != 0) & 7;
  piVar2 = *(int **)(*(longlong *)(param_1 + 0x28) + 0x18);
  iVar3 = *piVar2;
  if ((iVar3 == 4) || (iVar3 == 5)) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(piVar2 + 4));
    iVar3 = *piVar2;
  }
  if (iVar3 == 6) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(piVar2 + 2));
  }
  *(undefined8 *)(piVar2 + 0x16) = *(undefined8 *)(piVar2 + 0x10);
  *(undefined8 *)(piVar2 + 0x14) = *(undefined8 *)(piVar2 + 0x10);
  *piVar2 = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  if (*(code **)(piVar2 + 0x18) != (code *)0x0) {
    iVar3 = (**(code **)(piVar2 + 0x18))(0,0,0);
    piVar2[0x1a] = iVar3;
    *(int *)(param_1 + 0x4c) = iVar3;
  }
  return 0;
}



/* 140127f30  FUN_140127f30  size=3066 */

/* [analysis] engine; 3066 bytes, 762 instrs, 109 branches; text: "invalid block type"
   "oversubscribed dynamic bit lengths tree" "incomplete dynamic bit lengths tree" "oversubscribed
   distance tree" "incomplete distance tree" "empty distance tree with lengths"; callers: 1,
   callees: 5 */

void FUN_140127f30(uint *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint local_res8;
  undefined4 uStackX_c;
  undefined8 local_res10;
  undefined8 local_res20;
  ulonglong local_78;
  undefined4 local_70;
  uint local_6c;
  longlong local_68;
  longlong local_60;
  uint local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar9 = *(ulonglong *)(param_1 + 0x16);
  pbVar11 = *(byte **)param_2;
  uVar12 = param_2[2];
  uVar18 = param_1[0xc];
  uVar10 = param_1[0xb];
  if (uVar9 < *(ulonglong *)(param_1 + 0x14)) {
    local_res8 = ((int)*(ulonglong *)(param_1 + 0x14) - (int)uVar9) - 1;
  }
  else {
    local_res8 = param_1[0x12] - (int)uVar9;
  }
  uStackX_c = 0;
  uVar4 = *param_1;
  if (uVar4 < 10) {
    local_78 = uVar9;
    uVar8 = local_res8;
    do {
      uVar16 = 0;
      uVar13 = 0;
      uVar17 = param_3;
      switch(IMAGE_DOS_HEADER_140000000.e_magic +
             (&switchD_140127fad::switchdataD_140128b2c)[(int)uVar4]) {
      case (char *)0x140127faf:
        for (; uVar10 < 3; uVar10 = uVar10 + 8) {
          if (uVar12 == 0) goto LAB_140128955;
          uVar12 = uVar12 - 1;
          uVar18 = uVar18 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
          pbVar11 = pbVar11 + 1;
          param_3 = uVar16;
        }
        uVar4 = (uVar18 & 7) >> 1;
        param_1[10] = uVar18 & 1;
        if (uVar4 == 0) {
          *param_1 = 1;
          uVar4 = uVar10 - 3 & 7;
          uVar18 = (uVar18 >> 3) >> (sbyte)uVar4;
          uVar10 = (uVar10 - 3) - uVar4;
        }
        else if (uVar4 == 1) {
          lVar5 = FUN_140129120(9,5,&DAT_140664dc0,&DAT_140665dc0,param_2);
          *(longlong *)(param_1 + 2) = lVar5;
          if (lVar5 == 0) goto LAB_14012896a;
          uVar18 = uVar18 >> 3;
          uVar10 = uVar10 - 3;
          *param_1 = 6;
          uVar9 = local_78;
          uVar8 = local_res8;
        }
        else if (uVar4 == 2) {
          uVar18 = uVar18 >> 3;
          uVar10 = uVar10 - 3;
          *param_1 = 3;
        }
        else if (uVar4 == 3) {
          uVar18 = uVar18 >> 3;
          *param_1 = 9;
          uVar10 = uVar10 - 3;
          *(char **)(param_2 + 8) = "invalid block type";
          goto switchD_140127fad_caseD_4012801b;
        }
        break;
      case (char *)0x14012801b:
switchD_140127fad_caseD_4012801b:
        param_3 = 0xfffffffd;
        local_78 = uVar9;
        goto LAB_140128254;
      case (char *)0x1401280a3:
        for (; uVar10 < 0x20; uVar10 = uVar10 + 8) {
          if (uVar12 == 0) goto LAB_140128955;
          uVar12 = uVar12 - 1;
          uVar18 = uVar18 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
          pbVar11 = pbVar11 + 1;
          param_3 = uVar16;
        }
        uVar4 = uVar18 & 0xffff;
        if (~uVar18 >> 0x10 != uVar4) {
          *param_1 = 9;
          *(char **)(param_2 + 8) = "invalid stored block lengths";
          param_3 = 0xfffffffd;
          local_78 = uVar9;
          goto LAB_140128254;
        }
        param_1[2] = uVar4;
        uVar18 = uVar13;
        uVar10 = uVar13;
        if (uVar4 == 0) {
          *param_1 = -(uint)(param_1[10] != 0) & 7;
        }
        else {
          *param_1 = 2;
        }
        break;
      case (char *)0x14012810c:
        if (uVar12 == 0) {
LAB_140128955:
          param_1[0xc] = uVar18;
          param_1[0xb] = uVar10;
          param_2[2] = 0;
          goto LAB_140128261;
        }
        if (uVar8 == 0) {
          if (uVar9 == *(ulonglong *)(param_1 + 0x12)) {
            uVar3 = *(ulonglong *)(param_1 + 0x14);
            local_78 = *(ulonglong *)(param_1 + 0x10);
            if (uVar3 != local_78) {
              local_res8 = (int)*(ulonglong *)(param_1 + 0x12) - (int)local_78;
              if (local_78 < uVar3) {
                local_res8 = ((int)uVar3 - (int)local_78) - 1;
              }
              uStackX_c = 0;
              uVar9 = local_78;
              uVar8 = local_res8;
              if (local_res8 != 0) goto LAB_1401281d9;
            }
          }
          *(ulonglong *)(param_1 + 0x16) = uVar9;
          param_3 = FUN_140129190(param_1,param_2,param_3);
          local_78 = *(ulonglong *)(param_1 + 0x16);
          uVar9 = *(ulonglong *)(param_1 + 0x14);
          if (local_78 < uVar9) {
            local_res8 = ((int)uVar9 - (int)local_78) - 1;
          }
          else {
            local_res8 = param_1[0x12] - (int)local_78;
          }
          if (local_78 == *(ulonglong *)(param_1 + 0x12)) {
            uVar3 = *(ulonglong *)(param_1 + 0x10);
            if (uVar9 != uVar3) {
              local_res8 = (int)*(ulonglong *)(param_1 + 0x12) - (int)uVar3;
              if (uVar3 < uVar9) {
                local_res8 = ((int)uVar9 - (int)uVar3) - 1;
              }
              local_78 = uVar3;
            }
          }
          uStackX_c = 0;
          uVar9 = local_78;
          uVar8 = local_res8;
          if (local_res8 == 0) goto LAB_140128254;
        }
LAB_1401281d9:
        uVar4 = uVar12;
        if (param_1[2] <= uVar12) {
          uVar4 = param_1[2];
        }
        if (uVar4 <= uVar8) {
          uVar8 = uVar4;
        }
        FUN_1405f3b80(uVar9,pbVar11,uVar8);
        pbVar11 = pbVar11 + uVar8;
        local_78 = local_78 + uVar8;
        local_res8 = local_res8 - uVar8;
        uStackX_c = 0;
        uVar12 = uVar12 - uVar8;
        puVar1 = param_1 + 2;
        *puVar1 = *puVar1 - uVar8;
        if (*puVar1 == 0) {
          *param_1 = -(uint)(param_1[10] != 0) & 7;
        }
        uVar9 = local_78;
        param_3 = uVar16;
        uVar8 = local_res8;
        break;
      case (char *)0x140128299:
        for (; uVar10 < 0xe; uVar10 = uVar10 + 8) {
          if (uVar12 == 0) goto LAB_140128955;
          uVar12 = uVar12 - 1;
          uVar18 = uVar18 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
          pbVar11 = pbVar11 + 1;
          param_3 = uVar16;
        }
        param_1[2] = uVar18 & 0x3fff;
        if (((uVar18 & 0x1f) < 0x1e) && (uVar4 = (uVar18 & 0x3fff) >> 5 & 0x1f, uVar4 < 0x1e)) {
          lVar5 = (**(code **)(param_2 + 0xc))
                            (*(undefined8 *)(param_2 + 0x10),(uVar18 & 0x1f) + 0x102 + uVar4,4);
          *(longlong *)(param_1 + 4) = lVar5;
          if (lVar5 != 0) {
            uVar18 = uVar18 >> 0xe;
            uVar10 = uVar10 - 0xe;
            param_1[3] = 0;
            *param_1 = 4;
            uVar9 = local_78;
            goto switchD_140127fad_caseD_4012832f;
          }
          goto LAB_14012896a;
        }
        *param_1 = 9;
        *(char **)(param_2 + 8) = "too many length or distance symbols";
        param_3 = 0xfffffffd;
        local_78 = uVar9;
        goto LAB_140128254;
      case (char *)0x14012832f:
switchD_140127fad_caseD_4012832f:
        uVar4 = param_1[3];
        if (uVar4 < (param_1[2] >> 10) + 4) {
          do {
            for (; uVar10 < 3; uVar10 = uVar10 + 8) {
              if (uVar12 == 0) goto LAB_140128955;
              uVar12 = uVar12 - 1;
              uVar18 = uVar18 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
              pbVar11 = pbVar11 + 1;
              param_3 = uVar16;
            }
            uVar4 = uVar18 & 7;
            uVar18 = uVar18 >> 3;
            uVar10 = uVar10 - 3;
            *(uint *)(*(longlong *)(param_1 + 4) +
                     (ulonglong)*(uint *)(&DAT_140665f10 + (ulonglong)param_1[3] * 4) * 4) = uVar4;
            param_1[3] = param_1[3] + 1;
            uVar4 = param_1[3];
          } while (uVar4 < (param_1[2] >> 10) + 4);
        }
        while (uVar4 < 0x13) {
          *(undefined4 *)
           (*(longlong *)(param_1 + 4) +
           (ulonglong)*(uint *)(&DAT_140665f10 + (ulonglong)param_1[3] * 4) * 4) = 0;
          param_1[3] = param_1[3] + 1;
          uVar4 = param_1[3];
        }
        local_res10 = *(undefined8 *)(param_1 + 0xe);
        local_res20 = *(undefined8 *)(param_1 + 4);
        param_1[6] = 7;
        local_res8 = 0;
        local_60 = (**(code **)(param_2 + 0xc))(*(undefined8 *)(param_2 + 0x10),0x13,4);
        if (local_60 == 0) goto LAB_1401289fa;
        uVar4 = FUN_140127290(local_res20,0x13,0x13,0,0,param_1 + 8,param_1 + 6,local_res10,
                              &local_res8,local_60);
        if (uVar4 == 0xfffffffd) {
          pcVar6 = "oversubscribed dynamic bit lengths tree";
LAB_140128492:
          *(char **)(param_2 + 8) = pcVar6;
        }
        else if ((uVar4 == 0xfffffffb) || (param_1[6] == 0)) {
          pcVar6 = "incomplete dynamic bit lengths tree";
          uVar4 = 0xfffffffd;
          goto LAB_140128492;
        }
        (**(code **)(param_2 + 0xe))(*(undefined8 *)(param_2 + 0x10),local_60);
        if (uVar4 == 0) {
          *param_1 = 5;
          param_1[3] = 0;
          goto switchD_140127fad_caseD_401284c2;
        }
        if (uVar4 == 0xfffffffd) {
          (**(code **)(param_2 + 0xe))(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_1 + 4))
          ;
          *param_1 = 9;
        }
LAB_1401289ff:
        param_1[0xc] = uVar18;
        param_1[0xb] = uVar10;
        param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
        param_2[2] = uVar12;
        *(byte **)param_2 = pbVar11;
        *(ulonglong *)(param_1 + 0x16) = local_78;
        goto LAB_140128274;
      case (char *)0x1401284c2:
switchD_140127fad_caseD_401284c2:
        uVar4 = param_3;
        if (param_1[3] < (param_1[2] >> 5 & 0x1f) + (param_1[2] & 0x1f) + 0x102) {
          do {
            uVar14 = 0;
            for (; uVar10 < param_1[6]; uVar10 = uVar10 + 8) {
              if (uVar12 == 0) goto LAB_140128a2c;
              uVar12 = uVar12 - 1;
              uVar18 = uVar18 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
              pbVar11 = pbVar11 + 1;
              uVar4 = 0;
            }
            uVar8 = *(uint *)(*(longlong *)(param_1 + 8) + 4 +
                             (ulonglong)
                             (*(uint *)(&DAT_140665ec0 + (ulonglong)param_1[6] * 4) & uVar18) * 8);
            bVar2 = *(byte *)(*(longlong *)(param_1 + 8) + 1 +
                             (ulonglong)
                             (*(uint *)(&DAT_140665ec0 + (ulonglong)param_1[6] * 4) & uVar18) * 8);
            uVar17 = (uint)bVar2;
            if (uVar8 < 0x10) {
              uVar18 = uVar18 >> (bVar2 & 0x1f);
              uVar10 = uVar10 - uVar17;
              *(uint *)(*(longlong *)(param_1 + 4) + (ulonglong)param_1[3] * 4) = uVar8;
              param_1[3] = param_1[3] + 1;
              uVar8 = param_1[3];
            }
            else {
              uVar16 = 7;
              if (uVar8 != 0x12) {
                uVar16 = uVar8 - 0xe;
              }
              iVar15 = 3;
              if (uVar8 == 0x12) {
                iVar15 = 0xb;
              }
              for (; uVar10 < uVar16 + uVar17; uVar10 = uVar10 + 8) {
                if (uVar12 == 0) goto LAB_140128a2c;
                uVar12 = uVar12 - 1;
                uVar18 = uVar18 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
                pbVar11 = pbVar11 + 1;
                uVar4 = 0;
              }
              uVar13 = param_1[3];
              uVar9 = (ulonglong)uVar13;
              uVar19 = uVar18 >> (bVar2 & 0x1f);
              uVar18 = uVar19 >> ((byte)uVar16 & 0x1f);
              iVar15 = iVar15 + (*(uint *)(&DAT_140665ec0 + (ulonglong)uVar16 * 4) & uVar19);
              uVar10 = uVar10 - (uVar16 + uVar17);
              if ((param_1[2] & 0x1f) + 0x102 + (param_1[2] >> 5 & 0x1f) < iVar15 + uVar13) {
LAB_140128a59:
                (**(code **)(param_2 + 0xe))
                          (*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_1 + 4));
                *param_1 = 9;
                *(char **)(param_2 + 8) = "invalid bit length repeat";
                uVar4 = 0xfffffffd;
                param_1[0xc] = uVar18;
                param_1[0xb] = uVar10;
                param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
                param_2[2] = uVar12;
                *(byte **)param_2 = pbVar11;
                *(ulonglong *)(param_1 + 0x16) = local_78;
                goto LAB_140128274;
              }
              if (uVar8 == 0x10) {
                if (uVar13 == 0) goto LAB_140128a59;
                uVar14 = *(undefined4 *)(*(longlong *)(param_1 + 4) + (ulonglong)(uVar13 - 1) * 4);
              }
              do {
                uVar8 = (int)uVar9 + 1;
                *(undefined4 *)(*(longlong *)(param_1 + 4) + uVar9 * 4) = uVar14;
                iVar15 = iVar15 + -1;
                uVar9 = (ulonglong)uVar8;
              } while (iVar15 != 0);
              param_1[3] = uVar8;
            }
            param_3 = uVar4;
          } while (uVar8 < (param_1[2] >> 5 & 0x1f) + (param_1[2] & 0x1f) + 0x102);
        }
        local_60 = *(longlong *)(param_1 + 0xe);
        param_1[8] = 0;
        param_1[9] = 0;
        local_58 = param_1[2];
        uVar4 = (local_58 & 0x1f) + 0x101;
        local_50 = *(longlong *)(param_1 + 4);
        local_res20 = CONCAT44(local_res20._4_4_,9);
        local_res10 = CONCAT44(local_res10._4_4_,6);
        local_70 = 0;
        local_6c = uVar4;
        local_68 = (**(code **)(param_2 + 0xc))(*(undefined8 *)(param_2 + 0x10),0x120,4);
        if (local_68 == 0) {
LAB_1401289fa:
          uVar4 = 0xfffffffc;
          goto LAB_1401289ff;
        }
        local_res8 = FUN_140127290(local_50,uVar4,0x101,&DAT_140664bc0,&DAT_140664c40,&local_48,
                                   &local_res20,local_60,&local_70,local_68);
        if (local_res8 == 0) {
          if ((int)local_res20 == 0) {
LAB_14012881a:
            pcVar6 = "incomplete literal/length tree";
LAB_140128821:
            local_res8 = 0xfffffffd;
            goto LAB_14012882d;
          }
          local_res8 = FUN_140127290(local_50 + (ulonglong)local_6c * 4,(local_58 >> 5 & 0x1f) + 1,0
                                     ,&DAT_140664cc0,&DAT_140664d40,&local_40,&local_res10,local_60,
                                     &local_70,local_68);
          if (local_res8 != 0) {
            if (local_res8 == 0xfffffffd) {
              pcVar6 = "oversubscribed distance tree";
              goto LAB_14012882d;
            }
            if (local_res8 != 0xfffffffb) {
              if (local_res8 == 0xfffffffc) goto LAB_140128832;
              goto LAB_1401287fe;
            }
            pcVar6 = "incomplete distance tree";
            goto LAB_140128821;
          }
          iVar15 = (int)local_res10;
          if (((int)local_res10 == 0) && (0x101 < local_6c)) {
LAB_1401287fe:
            pcVar6 = "empty distance tree with lengths";
            goto LAB_140128821;
          }
          (**(code **)(param_2 + 0xe))(*(undefined8 *)(param_2 + 0x10),local_68);
        }
        else {
          if (local_res8 == 0xfffffffd) {
            pcVar6 = "oversubscribed literal/length tree";
LAB_14012882d:
            *(char **)(param_2 + 8) = pcVar6;
          }
          else if (local_res8 != 0xfffffffc) goto LAB_14012881a;
LAB_140128832:
          uVar4 = local_res8;
          (**(code **)(param_2 + 0xe))(*(undefined8 *)(param_2 + 0x10),local_68);
          if (local_res8 != 0) {
            if (local_res8 == 0xfffffffd) {
              (**(code **)(param_2 + 0xe))
                        (*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_1 + 4));
              *param_1 = 9;
            }
            goto LAB_1401289ff;
          }
          iVar15 = (int)local_res10;
        }
        puVar7 = (undefined4 *)(**(code **)(param_2 + 0xc))(*(undefined8 *)(param_2 + 0x10),1,0x30);
        if (puVar7 != (undefined4 *)0x0) {
          *(char *)(puVar7 + 6) = (char)local_res20;
          *(undefined8 *)(puVar7 + 8) = local_48;
          *(undefined8 *)(puVar7 + 10) = local_40;
          *puVar7 = 0;
          *(char *)((longlong)puVar7 + 0x19) = (char)iVar15;
          *(undefined4 **)(param_1 + 2) = puVar7;
          (**(code **)(param_2 + 0xe))(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_1 + 4))
          ;
          *param_1 = 6;
          uVar9 = local_78;
          goto switchD_140127fad_caseD_401288bf;
        }
LAB_14012896a:
        param_1[0xc] = uVar18;
        param_1[0xb] = uVar10;
        uVar4 = 0xfffffffc;
        param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
        param_2[2] = uVar12;
        *(byte **)param_2 = pbVar11;
        *(ulonglong *)(param_1 + 0x16) = local_78;
        goto LAB_140128274;
      case (char *)0x1401288bf:
switchD_140127fad_caseD_401288bf:
        uVar17 = 0;
        param_1[0xc] = uVar18;
        param_1[0xb] = uVar10;
        param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
        param_2[2] = uVar12;
        *(byte **)param_2 = pbVar11;
        *(ulonglong *)(param_1 + 0x16) = uVar9;
        uVar4 = FUN_140128be0(param_1,param_2,param_3);
        if (uVar4 != 1) goto LAB_140128274;
        (**(code **)(param_2 + 0xe))(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_1 + 2));
        uVar9 = *(ulonglong *)(param_1 + 0x16);
        pbVar11 = *(byte **)param_2;
        uVar12 = param_2[2];
        uVar18 = param_1[0xc];
        uVar10 = param_1[0xb];
        if (uVar9 < *(ulonglong *)(param_1 + 0x14)) {
          local_res8 = ((int)*(ulonglong *)(param_1 + 0x14) - (int)uVar9) - 1;
        }
        else {
          local_res8 = param_1[0x12] - (int)uVar9;
        }
        uStackX_c = 0;
        if (param_1[10] != 0) {
          *param_1 = 7;
          goto switchD_140127fad_caseD_40128ad4;
        }
        *param_1 = 0;
        local_78 = uVar9;
        param_3 = uVar17;
        uVar8 = local_res8;
        break;
      case (char *)0x140128ad4:
switchD_140127fad_caseD_40128ad4:
        *(ulonglong *)(param_1 + 0x16) = uVar9;
        param_3 = FUN_140129190(param_1,param_2,uVar17);
        uVar9 = *(ulonglong *)(param_1 + 0x16);
        if (*(ulonglong *)(param_1 + 0x14) == uVar9) {
          *param_1 = 8;
          goto switchD_140127fad_caseD_40128b1f;
        }
        param_1[0xc] = uVar18;
        param_1[0xb] = uVar10;
        param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
        param_2[2] = uVar12;
        goto LAB_14012826c;
      case (char *)0x140128b1f:
switchD_140127fad_caseD_40128b1f:
        param_3 = 1;
        local_78 = uVar9;
        goto LAB_140128254;
      }
      uVar4 = *param_1;
    } while (uVar4 < 10);
  }
  param_3 = 0xfffffffe;
  local_78 = uVar9;
LAB_140128254:
  param_1[0xc] = uVar18;
  param_1[0xb] = uVar10;
  param_2[2] = uVar12;
  uVar9 = local_78;
LAB_140128261:
  param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
LAB_14012826c:
  *(byte **)param_2 = pbVar11;
  *(ulonglong *)(param_1 + 0x16) = uVar9;
  uVar4 = param_3;
LAB_140128274:
  FUN_140129190(param_1,param_2,uVar4);
  return;
LAB_140128a2c:
  param_1[0xc] = uVar18;
  param_1[0xb] = uVar10;
  param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
  param_2[2] = 0;
  *(byte **)param_2 = pbVar11;
  *(ulonglong *)(param_1 + 0x16) = local_78;
  goto LAB_140128274;
}



/* 140128b60  FUN_140128b60  size=123 */

/* [analysis] engine; 123 bytes, 42 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140128b60(int *param_1,longlong param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0x1a];
  }
  iVar1 = *param_1;
  if ((iVar1 == 4) || (iVar1 == 5)) {
    (**(code **)(param_2 + 0x38))(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_1 + 4));
    iVar1 = *param_1;
  }
  if (iVar1 == 6) {
    (**(code **)(param_2 + 0x38))(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_1 + 2));
  }
  *param_1 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 0x10);
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x18))(0,0,0);
    param_1[0x1a] = iVar1;
    *(int *)(param_2 + 0x4c) = iVar1;
  }
  return;
}



/* 140128be0  FUN_140128be0  size=1296 */

/* [analysis] engine; 1296 bytes, 367 instrs, 65 branches; text: "invalid distance code" "invalid
   literal/length code"; callers: 1, callees: 1 */

void FUN_140128be0(longlong param_1,int *param_2,ulonglong param_3)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  
  pbVar11 = *(byte **)param_2;
  iVar10 = param_2[2];
  puVar12 = *(undefined1 **)(param_1 + 0x58);
  puVar5 = *(uint **)(param_1 + 8);
  uVar16 = *(uint *)(param_1 + 0x30);
  uVar9 = *(uint *)(param_1 + 0x2c);
  if (puVar12 < *(undefined1 **)(param_1 + 0x50)) {
    iVar8 = ((int)*(undefined1 **)(param_1 + 0x50) - (int)puVar12) + -1;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x48) - (int)puVar12;
  }
  uVar7 = *puVar5;
  while (uVar7 < 10) {
    switch(uVar7) {
    case 0:
      puVar5[4] = (uint)(byte)puVar5[6];
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + 8);
      *puVar5 = 1;
    case 1:
      for (; uVar9 < puVar5[4]; uVar9 = uVar9 + 8) {
        if (iVar10 == 0) goto LAB_140129060;
        param_3 = 0;
        uVar16 = uVar16 | (uint)*pbVar11 << ((byte)uVar9 & 0x1f);
        iVar10 = iVar10 + -1;
        pbVar11 = pbVar11 + 1;
      }
      pbVar14 = (byte *)(*(longlong *)(puVar5 + 2) +
                        (ulonglong)(*(uint *)(&DAT_140665ec0 + (ulonglong)puVar5[4] * 4) & uVar16) *
                        8);
      bVar2 = *(byte *)(*(longlong *)(puVar5 + 2) + 1 +
                       (ulonglong)(*(uint *)(&DAT_140665ec0 + (ulonglong)puVar5[4] * 4) & uVar16) *
                       8);
      bVar3 = *pbVar14;
      uVar7 = (uint)bVar3;
      uVar9 = uVar9 - bVar2;
      uVar16 = uVar16 >> (bVar2 & 0x1f);
      if (bVar3 == 0) {
        puVar5[2] = *(uint *)(pbVar14 + 4);
        *puVar5 = 6;
      }
      else if ((bVar3 & 0x10) == 0) {
        if ((bVar3 & 0x40) == 0) {
LAB_140128cf4:
          puVar5[4] = uVar7;
          *(byte **)(puVar5 + 2) = pbVar14 + (ulonglong)*(uint *)(pbVar14 + 4) * 8;
        }
        else {
          if ((bVar3 & 0x20) == 0) {
            *puVar5 = 9;
            *(char **)(param_2 + 8) = "invalid literal/length code";
switchD_140128c4d_caseD_9:
            param_3 = 0xfffffffd;
            goto LAB_14012901b;
          }
          *puVar5 = 7;
        }
      }
      else {
        puVar5[2] = bVar3 & 0xf;
        puVar5[1] = *(uint *)(pbVar14 + 4);
        *puVar5 = 2;
      }
LAB_140129008:
      uVar7 = *puVar5;
      break;
    case 2:
      uVar7 = puVar5[2];
      for (; uVar9 < uVar7; uVar9 = uVar9 + 8) {
        if (iVar10 == 0) goto LAB_140129060;
        param_3 = 0;
        uVar16 = uVar16 | (uint)*pbVar11 << ((byte)uVar9 & 0x1f);
        iVar10 = iVar10 + -1;
        pbVar11 = pbVar11 + 1;
      }
      uVar4 = *(uint *)(&DAT_140665ec0 + (ulonglong)uVar7 * 4);
      *puVar5 = 3;
      puVar5[1] = puVar5[1] + (uVar4 & uVar16);
      puVar5[4] = (uint)*(byte *)((longlong)puVar5 + 0x19);
      uVar16 = uVar16 >> ((byte)uVar7 & 0x1f);
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + 10);
      uVar9 = uVar9 - uVar7;
    case 3:
      for (; uVar9 < puVar5[4]; uVar9 = uVar9 + 8) {
        if (iVar10 == 0) goto LAB_140129060;
        param_3 = 0;
        uVar16 = uVar16 | (uint)*pbVar11 << ((byte)uVar9 & 0x1f);
        iVar10 = iVar10 + -1;
        pbVar11 = pbVar11 + 1;
      }
      pbVar14 = (byte *)(*(longlong *)(puVar5 + 2) +
                        (ulonglong)(*(uint *)(&DAT_140665ec0 + (ulonglong)puVar5[4] * 4) & uVar16) *
                        8);
      bVar2 = *(byte *)(*(longlong *)(puVar5 + 2) + 1 +
                       (ulonglong)(*(uint *)(&DAT_140665ec0 + (ulonglong)puVar5[4] * 4) & uVar16) *
                       8);
      bVar3 = *pbVar14;
      uVar7 = (uint)bVar3;
      uVar9 = uVar9 - bVar2;
      uVar16 = uVar16 >> (bVar2 & 0x1f);
      if ((bVar3 & 0x10) != 0) {
        puVar5[2] = uVar7 & 0xf;
        puVar5[3] = *(uint *)(pbVar14 + 4);
        *puVar5 = 4;
        goto LAB_140129008;
      }
      if ((bVar3 & 0x40) == 0) goto LAB_140128cf4;
      *puVar5 = 9;
      *(char **)(param_2 + 8) = "invalid distance code";
      param_3 = 0xfffffffd;
      goto LAB_14012901b;
    case 4:
      uVar7 = puVar5[2];
      for (; uVar9 < uVar7; uVar9 = uVar9 + 8) {
        if (iVar10 == 0) goto LAB_140129060;
        param_3 = 0;
        uVar16 = uVar16 | (uint)*pbVar11 << ((byte)uVar9 & 0x1f);
        iVar10 = iVar10 + -1;
        pbVar11 = pbVar11 + 1;
      }
      uVar4 = *(uint *)(&DAT_140665ec0 + (ulonglong)uVar7 * 4);
      *puVar5 = 5;
      puVar5[3] = puVar5[3] + (uVar4 & uVar16);
      uVar16 = uVar16 >> ((byte)uVar7 & 0x1f);
      uVar9 = uVar9 - uVar7;
    case 5:
      puVar15 = puVar12 + -(ulonglong)puVar5[3];
      puVar13 = *(undefined1 **)(param_1 + 0x40);
      if (puVar15 < puVar13) {
        do {
          puVar15 = puVar15 + (*(longlong *)(param_1 + 0x48) - (longlong)puVar13);
        } while (puVar15 < puVar13);
      }
      uVar7 = puVar5[1];
      puVar13 = puVar12;
      while (puVar12 = puVar13, uVar7 != 0) {
        if (iVar8 == 0) {
          if (puVar13 == *(undefined1 **)(param_1 + 0x48)) {
            puVar6 = *(undefined1 **)(param_1 + 0x50);
            puVar12 = *(undefined1 **)(param_1 + 0x40);
            if (puVar6 != puVar12) {
              iVar8 = (int)*(undefined1 **)(param_1 + 0x48) - (int)puVar12;
              if (puVar12 < puVar6) {
                iVar8 = ((int)puVar6 - (int)puVar12) + -1;
              }
              puVar13 = puVar12;
              if (iVar8 != 0) goto LAB_140128f26;
            }
          }
          *(undefined1 **)(param_1 + 0x58) = puVar13;
          uVar7 = FUN_140129190(param_1,param_2);
          puVar12 = *(undefined1 **)(param_1 + 0x58);
          param_3 = (ulonglong)uVar7;
          puVar13 = *(undefined1 **)(param_1 + 0x50);
          if (puVar12 < puVar13) {
            iVar8 = ((int)puVar13 - (int)puVar12) + -1;
          }
          else {
            iVar8 = *(int *)(param_1 + 0x48) - (int)puVar12;
          }
          if (puVar12 == *(undefined1 **)(param_1 + 0x48)) {
            puVar6 = *(undefined1 **)(param_1 + 0x40);
            if (puVar13 != puVar6) {
              iVar8 = (int)*(undefined1 **)(param_1 + 0x48) - (int)puVar6;
              if (puVar6 < puVar13) {
                iVar8 = ((int)puVar13 - (int)puVar6) + -1;
              }
              puVar12 = puVar6;
            }
          }
          if (iVar8 == 0) goto LAB_14012901b;
        }
LAB_140128f26:
        param_3 = 0;
        *puVar12 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar13 = puVar12 + 1;
        iVar8 = iVar8 + -1;
        if (puVar15 == *(undefined1 **)(param_1 + 0x48)) {
          puVar15 = *(undefined1 **)(param_1 + 0x40);
        }
        puVar1 = puVar5 + 1;
        *puVar1 = *puVar1 - 1;
        uVar7 = *puVar1;
      }
      *puVar5 = 0;
      goto LAB_140129008;
    case 6:
      if (iVar8 == 0) {
        if (puVar12 == *(undefined1 **)(param_1 + 0x48)) {
          puVar13 = *(undefined1 **)(param_1 + 0x50);
          puVar15 = *(undefined1 **)(param_1 + 0x40);
          if (puVar13 != puVar15) {
            if (puVar15 < puVar13) {
              iVar8 = ((int)puVar13 - (int)puVar15) + -1;
            }
            else {
              iVar8 = (int)*(undefined1 **)(param_1 + 0x48) - (int)puVar15;
            }
            puVar12 = puVar15;
            if (iVar8 != 0) goto LAB_140128ff4;
          }
        }
        *(undefined1 **)(param_1 + 0x58) = puVar12;
        uVar7 = FUN_140129190(param_1,param_2);
        puVar12 = *(undefined1 **)(param_1 + 0x58);
        param_3 = (ulonglong)uVar7;
        puVar13 = *(undefined1 **)(param_1 + 0x50);
        if (puVar12 < puVar13) {
          iVar8 = ((int)puVar13 - (int)puVar12) + -1;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x48) - (int)puVar12;
        }
        if (puVar12 == *(undefined1 **)(param_1 + 0x48)) {
          puVar15 = *(undefined1 **)(param_1 + 0x40);
          if (puVar13 != puVar15) {
            puVar12 = puVar15;
            if (puVar15 < puVar13) {
              iVar8 = ((int)puVar13 - (int)puVar15) + -1;
            }
            else {
              iVar8 = (int)*(undefined1 **)(param_1 + 0x48) - (int)puVar15;
            }
          }
        }
        if (iVar8 == 0) goto LAB_14012901b;
      }
LAB_140128ff4:
      param_3 = 0;
      *puVar12 = (char)puVar5[2];
      iVar8 = iVar8 + -1;
      *puVar5 = 0;
      puVar12 = puVar12 + 1;
      goto LAB_140129008;
    case 7:
      if (7 < uVar9) {
        uVar9 = uVar9 - 8;
        iVar10 = iVar10 + 1;
        pbVar11 = pbVar11 + -1;
      }
      *(undefined1 **)(param_1 + 0x58) = puVar12;
      uVar7 = FUN_140129190(param_1,param_2);
      puVar12 = *(undefined1 **)(param_1 + 0x58);
      if (*(undefined1 **)(param_1 + 0x50) == puVar12) {
        *puVar5 = 8;
        goto switchD_140128c4d_caseD_8;
      }
      *(uint *)(param_1 + 0x30) = uVar16;
      *(uint *)(param_1 + 0x2c) = uVar9;
      param_3 = (ulonglong)uVar7;
      param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
      param_2[2] = iVar10;
      goto LAB_140129032;
    case 8:
switchD_140128c4d_caseD_8:
      param_3 = 1;
      goto LAB_14012901b;
    case 9:
      goto switchD_140128c4d_caseD_9;
    }
  }
  param_3 = 0xfffffffe;
LAB_14012901b:
  *(uint *)(param_1 + 0x30) = uVar16;
  *(uint *)(param_1 + 0x2c) = uVar9;
  param_2[2] = iVar10;
LAB_140129027:
  param_2[3] = param_2[3] + ((int)pbVar11 - *param_2);
LAB_140129032:
  *(byte **)param_2 = pbVar11;
  *(undefined1 **)(param_1 + 0x58) = puVar12;
  FUN_140129190(param_1,param_2,param_3);
  return;
LAB_140129060:
  *(uint *)(param_1 + 0x30) = uVar16;
  *(uint *)(param_1 + 0x2c) = uVar9;
  param_2[2] = 0;
  goto LAB_140129027;
}



/* 140129120  FUN_140129120  size=99 */

/* [analysis] engine; 99 bytes, 27 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_140129120(undefined1 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x30))(*(undefined8 *)(param_5 + 0x40),1,0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 6) = param_1;
    *(undefined1 *)((longlong)puVar1 + 0x19) = param_2;
    *(undefined8 *)(puVar1 + 8) = param_3;
    *(undefined8 *)(puVar1 + 10) = param_4;
  }
  return;
}



/* 140129190  FUN_140129190  size=289 */

/* [analysis] engine; 289 bytes, 93 instrs, 7 branches; callers: 7, callees: 1 */

int FUN_140129190(longlong param_1,longlong param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = *(ulonglong *)(param_1 + 0x50);
  uVar5 = *(ulonglong *)(param_1 + 0x58);
  lVar7 = *(longlong *)(param_2 + 0x10);
  if (uVar5 < uVar6) {
    uVar5 = *(ulonglong *)(param_1 + 0x48);
  }
  uVar1 = *(uint *)(param_2 + 0x18);
  uVar3 = (int)uVar5 - (int)uVar6;
  uVar2 = uVar1;
  if (uVar3 <= uVar1) {
    uVar2 = uVar3;
  }
  uVar5 = (ulonglong)uVar2;
  if ((uVar2 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + uVar2;
  *(uint *)(param_2 + 0x18) = uVar1 - uVar2;
  if (*(code **)(param_1 + 0x60) != (code *)0x0) {
    uVar4 = (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 0x68),uVar6,uVar2);
    *(undefined4 *)(param_1 + 0x68) = uVar4;
    *(undefined4 *)(param_2 + 0x4c) = uVar4;
  }
  FUN_1405f3b80(lVar7,uVar6,uVar5);
  lVar7 = lVar7 + uVar5;
  uVar6 = uVar6 + uVar5;
  if (uVar6 == *(ulonglong *)(param_1 + 0x48)) {
    uVar5 = *(ulonglong *)(param_1 + 0x58);
    uVar6 = *(ulonglong *)(param_1 + 0x40);
    if (uVar5 == *(ulonglong *)(param_1 + 0x48)) {
      *(ulonglong *)(param_1 + 0x58) = uVar6;
      uVar5 = uVar6 & 0xffffffff;
    }
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar3 = (int)uVar5 - (int)uVar6;
    uVar2 = uVar1;
    if (uVar3 <= uVar1) {
      uVar2 = uVar3;
    }
    uVar5 = (ulonglong)uVar2;
    if ((uVar2 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + uVar2;
    *(uint *)(param_2 + 0x18) = uVar1 - uVar2;
    if (*(code **)(param_1 + 0x60) != (code *)0x0) {
      uVar4 = (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 0x68),uVar6,uVar5);
      *(undefined4 *)(param_1 + 0x68) = uVar4;
      *(undefined4 *)(param_2 + 0x4c) = uVar4;
    }
    FUN_1405f3b80(lVar7,uVar6,uVar5);
    lVar7 = lVar7 + uVar5;
    uVar6 = uVar6 + uVar5;
  }
  *(longlong *)(param_2 + 0x10) = lVar7;
  *(ulonglong *)(param_1 + 0x50) = uVar6;
  return param_3;
}



/* 1401292c0  FUN_1401292c0  size=515 */

/* [analysis] engine; 515 bytes, 128 instrs, 15 branches; callers: 1, callees: 5 */

ulonglong FUN_1401292c0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char local_res8;
  char local_res9;
  uint local_res18 [2];
  
  if ((param_1 == (undefined8 *)0x0) || (param_2 == 0)) {
    return 0x28;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar4 = FUN_1400d19f0(param_2,0);
  if ((((int)uVar4 == 0) && (uVar4 = FUN_1400d1280(param_2,&local_res8,2), (int)uVar4 == 0)) &&
     ((local_res8 != '\x1f' || (local_res9 != -99)))) {
    uVar4 = 3;
  }
  local_res18[0] = (uint)uVar4;
  if (local_res18[0] != 0) {
    return uVar4;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar2;
  plVar5 = (longlong *)FUN_1400d3b20(uVar2,0x1108,local_res18);
  if (local_res18[0] == 0) {
    plVar5[1] = (longlong)param_1;
    *plVar5 = param_2;
    plVar5[2] = param_1[6];
    plVar1 = plVar5 + 0x21e;
    plVar5[0x220] = (longlong)plVar1;
    plVar5[0x21f] = (longlong)plVar1;
    *(undefined4 *)plVar1 = 0;
    uVar3 = FUN_1400d19f0(param_2,0);
    if ((uVar3 == 0) && (uVar3 = FUN_1400d1280(param_2,&local_res8,2), uVar3 == 0)) {
      if ((local_res8 == '\x1f') && (local_res9 == -99)) {
        FUN_1405f43a0(plVar5 + 3,0,0xd8);
        plVar5[0x1c] = param_2;
        plVar5[0x1d] = *(longlong *)(param_2 + 0x30);
        plVar5[0x11] = (longlong)(plVar5 + 0x14);
        plVar5[0xe] = 0;
        plVar5[0xf] = 0;
        *(undefined4 *)(plVar5 + 0x10) = 0;
        plVar5[0x13] = 0x40;
        plVar5[3] = 0;
        plVar5[6] = 0;
        *(undefined1 *)(plVar5 + 7) = 0;
        plVar5[8] = 0;
        *(undefined4 *)(plVar5 + 0x12) = 0;
        *(undefined4 *)((longlong)plVar5 + 0x54) = 9;
      }
      else {
        uVar3 = 3;
      }
    }
    local_res18[0] = uVar3;
    if (local_res18[0] != 0) {
      FUN_1400d3bb0(uVar2,plVar5);
      goto LAB_140129473;
    }
    param_1[2] = plVar5;
  }
  param_1[1] = 0x7fffffff;
  param_1[4] = FUN_140129920;
  param_1[5] = FUN_140129850;
  *param_1 = 0;
LAB_140129473:
  return (ulonglong)local_res18[0];
}



/* 1401294d0  FUN_1401294d0  size=895 */

/* [analysis] engine; 895 bytes, 231 instrs, 38 branches; callers: 1, callees: 6 */

undefined8 FUN_1401294d0(longlong param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte local_res18 [8];
  int local_res20 [2];
  
  uVar11 = *(int *)(param_1 + 0x1100) - *(int *)(param_1 + 0x10f8);
  if (param_2 <= uVar11) {
    uVar11 = param_2;
  }
  *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + uVar11;
  *(longlong *)(param_1 + 0x10f8) = *(longlong *)(param_1 + 0x10f8) + (ulonglong)uVar11;
  param_2 = param_2 - uVar11;
  do {
    if (param_2 == 0) {
      return 0;
    }
    uVar11 = *(uint *)(param_1 + 100);
    piVar1 = (int *)(param_1 + 0x18);
    uVar14 = *(uint *)(param_1 + 0x60);
    uVar12 = *(uint *)(param_1 + 0x68);
    uVar13 = 0x1000;
    if (param_2 < 0x1000) {
      uVar13 = param_2;
    }
    uVar9 = 0;
    if (uVar13 != 0) {
      iVar6 = *piVar1;
      if (iVar6 == 0) {
        iVar6 = FUN_1400d19f0(*(undefined8 *)(param_1 + 0xe0),2);
        if ((iVar6 == 0) &&
           (iVar6 = FUN_1400d1ac0(*(undefined8 *)(param_1 + 0xe0),local_res18,1), iVar6 == 1)) {
          uVar5 = local_res18[0] & 0x1f;
          *(uint *)(param_1 + 0x4c) = local_res18[0] & 0x80;
          iVar6 = 1 << (sbyte)uVar5;
          *(uint *)(param_1 + 0x48) = uVar5;
          *(int *)(param_1 + 0x50) = iVar6 + -0x100;
          if (uVar5 < 0x11) {
            *(undefined4 *)(param_1 + 0x54) = 9;
            uVar12 = 0;
            *(uint *)(param_1 + 0x58) = (uint)((local_res18[0] & 0x80) != 0);
            iVar4 = 0x100;
            if (uVar5 < 10) {
              iVar4 = iVar6 + -0xff;
            }
            *(int *)(param_1 + 0x5c) = iVar4;
            uVar5 = FUN_140129a70(piVar1);
            if (uVar5 < 0x100) {
              uVar9 = 1;
              uVar11 = uVar5;
              uVar14 = uVar5;
              if (1 < uVar13) {
                *piVar1 = 1;
                goto LAB_140129623;
              }
              goto LAB_140129815;
            }
          }
        }
LAB_140129800:
        *piVar1 = 3;
      }
      else {
        if (iVar6 == 1) goto LAB_140129623;
        if (iVar6 == 2) {
          do {
            iVar6 = *(int *)(param_1 + 0x90);
            while (iVar6 != 0) {
              iVar6 = iVar6 + -1;
              uVar9 = uVar9 + 1;
              *(int *)(param_1 + 0x90) = iVar6;
              if (uVar9 == uVar13) goto LAB_140129815;
            }
            uVar5 = *(uint *)(param_1 + 0x58);
            if (uVar5 < *(uint *)(param_1 + 0x50)) {
              uVar10 = *(uint *)(param_1 + 0x80);
              if (uVar10 <= uVar5) {
                uVar8 = (ulonglong)((uVar10 >> 2) + uVar10);
                if (uVar10 == 0) {
                  uVar8 = 0x200;
                }
                lVar7 = FUN_1400d3cc0(*(undefined8 *)(param_1 + 0xe8),3,uVar10,uVar8,
                                      *(undefined8 *)(param_1 + 0x70),local_res20);
                *(longlong *)(param_1 + 0x70) = lVar7;
                if (local_res20[0] != 0) goto LAB_140129800;
                lVar2 = lVar7 + uVar8 * 2;
                *(longlong *)(param_1 + 0x78) = lVar2;
                FUN_1405f3b80(lVar2,lVar7 + (ulonglong)uVar10 * 2,uVar10);
                uVar5 = *(uint *)(param_1 + 0x58);
                *(int *)(param_1 + 0x80) = (int)uVar8;
              }
              *(short *)(*(longlong *)(param_1 + 0x70) + (ulonglong)uVar5 * 2) = (short)uVar14;
              *(char *)((ulonglong)*(uint *)(param_1 + 0x58) + *(longlong *)(param_1 + 0x78)) =
                   (char)uVar11;
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
            }
            *piVar1 = 1;
            uVar14 = uVar12;
LAB_140129623:
            while( true ) {
              uVar5 = FUN_140129a70(piVar1);
              if ((int)uVar5 < 0) goto LAB_140129800;
              if ((uVar5 != 0x100) || (*(int *)(param_1 + 0x4c) == 0)) break;
              *(undefined4 *)(param_1 + 0x58) = 0;
              *(undefined1 *)(param_1 + 0x38) = 1;
              uVar11 = 0;
              uVar14 = 0;
            }
            uVar12 = uVar5;
            if (0xff < uVar5) {
              uVar10 = uVar5;
              if (*(uint *)(param_1 + 0x58) <= uVar5 - 0x100) {
                if ((*(uint *)(param_1 + 0x58) < uVar5 - 0x100) ||
                   ((*(ulonglong *)(param_1 + 0x98) <= (ulonglong)*(uint *)(param_1 + 0x90) &&
                    (iVar6 = FUN_140129f40(piVar1), iVar6 < 0)))) goto LAB_140129800;
                *(char *)((ulonglong)*(uint *)(param_1 + 0x90) + *(longlong *)(param_1 + 0x88)) =
                     (char)uVar11;
                *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
                uVar10 = uVar14;
              }
              uVar5 = uVar10;
              if (0xff < uVar10) {
                lVar7 = *(longlong *)(param_1 + 0x70);
                do {
                  if ((lVar7 == 0) ||
                     ((*(ulonglong *)(param_1 + 0x98) <= (ulonglong)*(uint *)(param_1 + 0x90) &&
                      (iVar6 = FUN_140129f40(piVar1), iVar6 < 0)))) goto LAB_140129800;
                  *(undefined1 *)
                   ((ulonglong)*(uint *)(param_1 + 0x90) + *(longlong *)(param_1 + 0x88)) =
                       *(undefined1 *)((ulonglong)(uVar10 - 0x100) + *(longlong *)(param_1 + 0x78));
                  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
                  lVar7 = *(longlong *)(param_1 + 0x70);
                  uVar3 = *(ushort *)(lVar7 + (ulonglong)(uVar10 - 0x100) * 2);
                  uVar10 = (uint)uVar3;
                  uVar5 = (uint)uVar3;
                } while (0xff < uVar3);
              }
            }
            uVar11 = uVar5;
            if ((*(ulonglong *)(param_1 + 0x98) <= (ulonglong)*(uint *)(param_1 + 0x90)) &&
               (iVar6 = FUN_140129f40(piVar1), iVar6 < 0)) goto LAB_140129800;
            *(char *)((ulonglong)*(uint *)(param_1 + 0x90) + *(longlong *)(param_1 + 0x88)) =
                 (char)uVar11;
            *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
            *piVar1 = 2;
          } while( true );
        }
      }
    }
LAB_140129815:
    *(uint *)(param_1 + 0x60) = uVar14;
    *(uint *)(param_1 + 100) = uVar11;
    *(uint *)(param_1 + 0x68) = uVar12;
    if (uVar9 < uVar13) {
      return 0x55;
    }
    *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + uVar13;
    param_2 = param_2 - uVar13;
  } while( true );
}



/* 140129850  FUN_140129850  size=205 */

/* [analysis] engine; 205 bytes, 51 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140129850(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = puVar1[0x1d];
    puVar1[3] = 0;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 7) = 0;
    puVar1[8] = 0;
    *(undefined4 *)(puVar1 + 0x12) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x54) = 9;
    if ((undefined8 *)puVar1[0x11] != puVar1 + 0x14) {
      FUN_1400d3bb0(uVar3);
      puVar1[0x11] = 0;
    }
    FUN_1400d3bb0(uVar3,puVar1[0xe]);
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    FUN_1405f43a0(puVar1 + 3,0,0xd8);
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_1400d3bb0(uVar2,puVar1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* 140129920  FUN_140129920  size=336 */

/* [analysis] engine; 336 bytes, 88 instrs, 9 branches; callers: 0, callees: 4 */

ulonglong FUN_140129920(longlong param_1,uint param_2,longlong param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  uVar7 = 0;
  uVar3 = *(uint *)(puVar1 + 0x21e);
  if (param_2 < uVar3) {
    if ((*(int *)(puVar1 + 0x21f) - (int)puVar1) - 0xf0U < uVar3 - param_2) {
      iVar2 = FUN_1400d19f0(*puVar1,0);
      if (iVar2 != 0) {
        return 0;
      }
      puVar1[3] = 0;
      puVar1[6] = 0;
      uVar3 = 0;
      *(undefined1 *)(puVar1 + 7) = 0;
      puVar1[8] = 0;
      *(undefined4 *)(puVar1 + 0x12) = 0;
      *(undefined4 *)((longlong)puVar1 + 0x54) = 9;
      puVar1[0x220] = puVar1 + 0x21e;
      puVar1[0x21f] = puVar1 + 0x21e;
      *(undefined4 *)(puVar1 + 0x21e) = 0;
    }
    else {
      puVar1[0x21f] = puVar1[0x21f] - (ulonglong)(uVar3 - param_2);
      *(uint *)(puVar1 + 0x21e) = param_2;
      uVar3 = param_2;
    }
  }
  if ((uVar3 < param_2) && (iVar2 = FUN_1401294d0(puVar1,param_2 - uVar3), iVar2 != 0)) {
    return 0;
  }
  if (param_4 != 0) {
    uVar5 = (ulonglong)*(uint *)(puVar1 + 0x220);
    uVar6 = puVar1[0x21f];
    uVar8 = (ulonglong)*(uint *)(puVar1 + 0x21f);
    do {
      uVar4 = (int)uVar5 - (int)uVar8;
      uVar3 = param_4;
      if (uVar4 < param_4) {
        uVar3 = uVar4;
      }
      FUN_1405f3b80(uVar7 + param_3,uVar6,uVar3);
      puVar1[0x21f] = puVar1[0x21f] + (ulonglong)uVar3;
      uVar7 = (ulonglong)((int)uVar7 + uVar3);
      *(uint *)(puVar1 + 0x21e) = *(int *)(puVar1 + 0x21e) + uVar3;
      param_4 = param_4 - uVar3;
      if (param_4 == 0) {
        return uVar7;
      }
      puVar1[0x21f] = puVar1 + 0x1e;
      uVar3 = FUN_140129be0(puVar1 + 3,puVar1 + 0x1e,0x1000);
      uVar6 = puVar1[0x21f];
      uVar5 = uVar3 + uVar6;
      puVar1[0x220] = uVar5;
      uVar8 = uVar6;
    } while (uVar3 != 0);
  }
  return uVar7;
}



/* 140129a70  FUN_140129a70  size=353 */

/* [analysis] engine; 353 bytes, 108 instrs, 13 branches; callers: 4, callees: 1 */

uint FUN_140129a70(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar8 = *(uint *)(param_1 + 0x3c);
  uVar9 = *(uint *)(param_1 + 0x18);
  if (((*(char *)(param_1 + 0x20) == '\0') && (uVar9 < *(uint *)(param_1 + 0x1c))) &&
     (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x44))) {
LAB_140129b47:
    lVar6 = (ulonglong)(uVar9 >> 3) + param_1;
    *(uint *)(param_1 + 0x18) = uVar9 + uVar8;
    iVar3 = -(uVar9 & 7);
    iVar10 = iVar3 + 8;
    uVar8 = uVar8 - iVar10;
    pbVar7 = (byte *)(lVar6 + 9);
    uVar9 = (uint)(*(byte *)(lVar6 + 8) >> (sbyte)(uVar9 & 7));
    if (7 < uVar8) {
      bVar1 = *pbVar7;
      pbVar7 = (byte *)(lVar6 + 10);
      uVar9 = uVar9 | (uint)bVar1 << ((byte)iVar10 & 0x1f);
      iVar10 = iVar3 + 0x10;
      uVar8 = uVar8 - 8;
    }
    if (uVar8 != 0) {
      uVar9 = uVar9 | ((1 << ((byte)uVar8 & 0x1f)) - 1U & (uint)*pbVar7) << ((byte)iVar10 & 0x1f);
    }
    return uVar9;
  }
  if (*(uint *)(param_1 + 0x44) <= *(uint *)(param_1 + 0x40)) {
    uVar8 = uVar8 + 1;
    *(uint *)(param_1 + 0x3c) = uVar8;
    if (0x10 < uVar8) {
      return 0xffffffff;
    }
    if (uVar8 < *(uint *)(param_1 + 0x30)) {
      iVar3 = (1 << ((byte)uVar8 & 0x1f)) + -0x100;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x38) + 1;
    }
    *(int *)(param_1 + 0x44) = iVar3;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    uVar8 = 9;
    *(undefined4 *)(param_1 + 0x44) = 0x100;
    *(undefined4 *)(param_1 + 0x3c) = 9;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar4 = FUN_1400d1ac0(*(undefined8 *)(param_1 + 200),param_1 + 8,uVar8);
    uVar2 = *(uint *)(param_1 + 0x3c);
    uVar9 = 0;
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + (ulonglong)uVar4;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(uint *)(param_1 + 4) = (uint)(uVar4 < uVar2);
    uVar5 = uVar4 * 8;
    *(uint *)(param_1 + 0x1c) = uVar5;
    if ((uVar2 < uVar5) && (*(uint *)(param_1 + 0x1c) = (uVar5 - uVar2) + 1, uVar4 != 0))
    goto LAB_140129b47;
  }
  return 0xffffffff;
}



/* 140129be0  FUN_140129be0  size=860 */

/* [analysis] engine; 860 bytes, 231 instrs, 39 branches; callers: 1, callees: 6 */

ulonglong FUN_140129be0(int *param_1,undefined1 *param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_res8;
  byte local_res18 [8];
  int local_res20 [2];
  
  uVar6 = param_1[0x14];
  uVar7 = 0;
  uVar10 = param_1[0x13];
  uVar9 = param_1[0x12];
  if (param_3 != 0) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      iVar3 = FUN_1400d19f0(*(undefined8 *)(param_1 + 0x32),2);
      if ((iVar3 == 0) &&
         (iVar3 = FUN_1400d1ac0(*(undefined8 *)(param_1 + 0x32),local_res18,1), iVar3 == 1)) {
        uVar8 = local_res18[0] & 0x1f;
        param_1[0xd] = local_res18[0] & 0x80;
        iVar3 = 1 << (sbyte)uVar8;
        param_1[0xc] = uVar8;
        param_1[0xe] = iVar3 + -0x100;
        if (uVar8 < 0x11) {
          param_1[0xf] = 9;
          uVar6 = 0;
          param_1[0x10] = (uint)((local_res18[0] & 0x80) != 0);
          iVar2 = 0x100;
          local_res8 = 0;
          if (uVar8 < 10) {
            iVar2 = iVar3 + -0xff;
          }
          param_1[0x11] = iVar2;
          uVar8 = FUN_140129a70(param_1);
          if (uVar8 < 0x100) {
            if (param_2 != (undefined1 *)0x0) {
              *param_2 = (char)uVar8;
            }
            uVar7 = 1;
            uVar9 = uVar8;
            if (1 < param_3) {
              *param_1 = 1;
              uVar10 = uVar8;
              goto LAB_140129d1b;
            }
            goto LAB_140129c33;
          }
        }
      }
LAB_140129f28:
      *param_1 = 3;
      uVar8 = uVar10;
      goto LAB_140129c33;
    }
    local_res8 = uVar6;
    if (iVar3 == 1) goto LAB_140129d1b;
    if (iVar3 == 2) {
      do {
        iVar3 = param_1[0x1e];
        while (iVar3 != 0) {
          param_1[0x1e] = iVar3 - 1U;
          if (param_2 != (undefined1 *)0x0) {
            param_2[uVar7] =
                 *(undefined1 *)((ulonglong)(iVar3 - 1U) + *(longlong *)(param_1 + 0x1c));
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          if (uVar6 == param_3) {
            uVar8 = uVar10;
            uVar6 = local_res8;
            goto LAB_140129c33;
          }
          iVar3 = param_1[0x1e];
        }
        uVar6 = param_1[0x10];
        if (uVar6 < (uint)param_1[0xe]) {
          uVar8 = param_1[0x1a];
          if (uVar8 <= uVar6) {
            uVar5 = (ulonglong)((uVar8 >> 2) + uVar8);
            if (uVar8 == 0) {
              uVar5 = 0x200;
            }
            lVar4 = FUN_1400d3cc0(*(undefined8 *)(param_1 + 0x34),3,uVar8,uVar5,
                                  *(undefined8 *)(param_1 + 0x16),local_res20);
            *(longlong *)(param_1 + 0x16) = lVar4;
            if (local_res20[0] != 0) {
LAB_140129f17:
              *param_1 = 3;
              uVar8 = uVar10;
              uVar6 = local_res8;
              goto LAB_140129c33;
            }
            lVar1 = lVar4 + uVar5 * 2;
            *(longlong *)(param_1 + 0x18) = lVar1;
            FUN_1405f3b80(lVar1,lVar4 + (ulonglong)uVar8 * 2,uVar8);
            uVar6 = param_1[0x10];
            param_1[0x1a] = (int)uVar5;
          }
          *(short *)(*(longlong *)(param_1 + 0x16) + (ulonglong)uVar6 * 2) = (short)uVar9;
          *(char *)((ulonglong)(uint)param_1[0x10] + *(longlong *)(param_1 + 0x18)) = (char)uVar10;
          param_1[0x10] = param_1[0x10] + 1;
        }
        *param_1 = 1;
        uVar9 = local_res8;
LAB_140129d1b:
        while( true ) {
          uVar6 = FUN_140129a70(param_1);
          if ((int)uVar6 < 0) goto LAB_140129f17;
          if ((uVar6 != 0x100) || (param_1[0xd] == 0)) break;
          param_1[0x10] = 0;
          *(undefined1 *)(param_1 + 8) = 1;
          uVar10 = 0;
          uVar9 = 0;
        }
        uVar8 = uVar6;
        if (0xff < uVar6) {
          if ((uint)param_1[0x10] <= uVar6 - 0x100) {
            if (((uint)param_1[0x10] < uVar6 - 0x100) ||
               ((*(ulonglong *)(param_1 + 0x20) <= (ulonglong)(uint)param_1[0x1e] &&
                (iVar3 = FUN_140129f40(param_1), iVar3 < 0)))) {
              *param_1 = 3;
              uVar8 = uVar10;
              goto LAB_140129c33;
            }
            *(char *)((ulonglong)(uint)param_1[0x1e] + *(longlong *)(param_1 + 0x1c)) = (char)uVar10
            ;
            param_1[0x1e] = param_1[0x1e] + 1;
            uVar8 = uVar9;
          }
          if (0xff < uVar8) {
            lVar4 = *(longlong *)(param_1 + 0x16);
            do {
              if ((lVar4 == 0) ||
                 ((*(ulonglong *)(param_1 + 0x20) <= (ulonglong)(uint)param_1[0x1e] &&
                  (iVar3 = FUN_140129f40(param_1), iVar3 < 0)))) goto LAB_140129f28;
              *(undefined1 *)((ulonglong)(uint)param_1[0x1e] + *(longlong *)(param_1 + 0x1c)) =
                   *(undefined1 *)((ulonglong)(uVar8 - 0x100) + *(longlong *)(param_1 + 0x18));
              param_1[0x1e] = param_1[0x1e] + 1;
              lVar4 = *(longlong *)(param_1 + 0x16);
              uVar8 = (uint)*(ushort *)(lVar4 + (ulonglong)(uVar8 - 0x100) * 2);
            } while (0xff < uVar8);
          }
        }
        uVar10 = uVar8;
        if ((*(ulonglong *)(param_1 + 0x20) <= (ulonglong)(uint)param_1[0x1e]) &&
           (iVar3 = FUN_140129f40(param_1), iVar3 < 0)) goto LAB_140129f28;
        *(char *)((ulonglong)(uint)param_1[0x1e] + *(longlong *)(param_1 + 0x1c)) = (char)uVar10;
        param_1[0x1e] = param_1[0x1e] + 1;
        *param_1 = 2;
        local_res8 = uVar6;
      } while( true );
    }
  }
  uVar8 = uVar10;
LAB_140129c33:
  param_1[0x12] = uVar9;
  param_1[0x13] = uVar8;
  param_1[0x14] = uVar6;
  return uVar7;
}



/* 140129f40  FUN_140129f40  size=173 */

/* [analysis] engine; 173 bytes, 46 instrs, 5 branches; callers: 6, callees: 1 */

undefined8 FUN_140129f40(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int local_res8 [2];
  
  uVar2 = *(ulonglong *)(param_1 + 0x80);
  if (*(uint *)(param_1 + 0x78) < uVar2) {
    return 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x70);
  uVar4 = uVar2 + 4 + (uVar2 >> 1);
  if (lVar3 == param_1 + 0x88) {
    uVar2 = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    lVar3 = 0;
  }
  if ((uVar4 < 0x10001) || (uVar4 = 0x10000, uVar2 != 0x10000)) {
    uVar1 = FUN_1400d3cc0(*(undefined8 *)(param_1 + 0xd0),1,uVar2 & 0xffffffff,uVar4 & 0xffffffff,
                          lVar3,local_res8);
    *(undefined8 *)(param_1 + 0x70) = uVar1;
    if (local_res8[0] == 0) {
      *(ulonglong *)(param_1 + 0x80) = uVar4;
      return 0;
    }
  }
  return 0xffffffff;
}



/* 140129ff0  FUN_140129ff0  size=1234 */

/* [analysis] engine; 1234 bytes, 363 instrs, 38 branches; callers: 1, callees: 2 */

int FUN_140129ff0(undefined8 *param_1,uint *param_2,uint *param_3,int param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int local_res8 [2];
  
  iVar8 = 0;
  local_res8[0] = 0;
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    return 6;
  }
  uVar1 = *param_1;
  if ((byte)(*(char *)((longlong)param_2 + 0x1a) - 1U) < 7) {
    uVar2 = (int)param_3[2] >> 0x1f;
    *(undefined1 *)((longlong)param_3 + 0x1a) = 2;
    uVar3 = *param_2;
    uVar11 = *param_3;
    *param_3 = uVar3;
    param_3[1] = param_2[1];
    if (0 < param_4) {
      iVar8 = 0;
      if ((int)param_2[1] % param_4 != 0) {
        iVar8 = param_4 - (int)param_2[1] % param_4;
      }
    }
    uVar5 = param_2[1] + iVar8;
    if ((0 < (int)uVar5) && ((uint)(0xffffffff / (ulonglong)uVar5) < uVar3)) {
      return 6;
    }
    uVar1 = FUN_1400d3c10(uVar1,1,((param_3[2] ^ uVar2) - uVar2) * uVar11,uVar3 * uVar5,
                          *(undefined8 *)(param_3 + 4),local_res8);
    *(undefined8 *)(param_3 + 4) = uVar1;
    if (local_res8[0] != 0) {
      return local_res8[0];
    }
    uVar3 = -uVar5;
    if (-1 < (int)param_3[2]) {
      uVar3 = uVar5;
    }
    param_3[2] = uVar3;
  }
  else {
    uVar3 = param_3[2];
    local_res8[0] = 6;
  }
  pbVar6 = *(byte **)(param_3 + 4);
  pbVar4 = *(byte **)(param_2 + 4);
  if ((int)param_2[2] < 0) {
    pbVar4 = pbVar4 + -(longlong)(int)((*param_2 - 1) * param_2[2]);
  }
  if ((int)uVar3 < 0) {
    pbVar6 = pbVar6 + -(longlong)(int)((*param_3 - 1) * uVar3);
  }
  switch(*(undefined1 *)((longlong)param_2 + 0x1a)) {
  case 1:
    *(undefined2 *)(param_3 + 6) = 2;
    uVar3 = *param_2;
    if (uVar3 != 0) {
      do {
        uVar11 = param_2[1];
        uVar2 = uVar11 >> 3;
        pbVar9 = pbVar6;
        pbVar10 = pbVar4;
        if (uVar2 != 0) {
          do {
            bVar7 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            *pbVar9 = bVar7 >> 7;
            pbVar9[1] = bVar7 >> 6 & 1;
            pbVar9[2] = bVar7 >> 5 & 1;
            pbVar9[3] = bVar7 >> 4 & 1;
            pbVar9[4] = bVar7 >> 3 & 1;
            pbVar9[5] = bVar7 >> 2 & 1;
            pbVar9[7] = bVar7 & 1;
            pbVar9[6] = bVar7 >> 1 & 1;
            pbVar9 = pbVar9 + 8;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
          uVar11 = param_2[1];
        }
        uVar11 = uVar11 & 7;
        if (uVar11 != 0) {
          uVar2 = (uint)*pbVar10;
          do {
            iVar8 = (int)uVar2 >> 7;
            uVar2 = uVar2 * 2;
            *pbVar9 = (byte)iVar8 & 1;
            uVar11 = uVar11 - 1;
            pbVar9 = pbVar9 + 1;
          } while (uVar11 != 0);
        }
        pbVar4 = pbVar4 + (int)param_2[2];
        pbVar6 = pbVar6 + (int)param_3[2];
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      return local_res8[0];
    }
    break;
  case 2:
  case 5:
  case 6:
    uVar3 = param_2[1];
    *(undefined2 *)(param_3 + 6) = 0x100;
    uVar11 = *param_2;
    if (uVar11 != 0) {
      do {
        FUN_1405f3b80(pbVar6,pbVar4,uVar3);
        pbVar4 = pbVar4 + (int)param_2[2];
        pbVar6 = pbVar6 + (int)param_3[2];
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      return local_res8[0];
    }
    break;
  case 3:
    *(undefined2 *)(param_3 + 6) = 4;
    uVar3 = *param_2;
    if (uVar3 != 0) {
      do {
        uVar11 = param_2[1];
        uVar2 = uVar11 >> 2;
        pbVar9 = pbVar6;
        pbVar10 = pbVar4;
        if (uVar2 != 0) {
          do {
            bVar7 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            *pbVar9 = bVar7 >> 6;
            pbVar9[1] = bVar7 >> 4 & 3;
            pbVar9[3] = bVar7 & 3;
            pbVar9[2] = bVar7 >> 2 & 3;
            pbVar9 = pbVar9 + 4;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
          uVar11 = param_2[1];
        }
        uVar11 = uVar11 & 3;
        if (uVar11 != 0) {
          uVar2 = (uint)*pbVar10;
          do {
            iVar8 = (int)uVar2 >> 6;
            uVar2 = uVar2 << 2;
            *pbVar9 = (byte)iVar8 & 3;
            uVar11 = uVar11 - 1;
            pbVar9 = pbVar9 + 1;
          } while (uVar11 != 0);
        }
        pbVar4 = pbVar4 + (int)param_2[2];
        pbVar6 = pbVar6 + (int)param_3[2];
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      return local_res8[0];
    }
    break;
  case 4:
    *(undefined2 *)(param_3 + 6) = 0x10;
    uVar3 = *param_2;
    if (uVar3 != 0) {
      do {
        uVar11 = param_2[1];
        uVar2 = uVar11 >> 1;
        pbVar9 = pbVar6;
        pbVar10 = pbVar4;
        if (uVar2 != 0) {
          do {
            bVar7 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            *pbVar9 = bVar7 >> 4;
            pbVar9[1] = bVar7 & 0xf;
            pbVar9 = pbVar9 + 2;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
          uVar11 = param_2[1];
        }
        if ((uVar11 & 1) != 0) {
          *pbVar9 = *pbVar10 >> 4;
        }
        pbVar4 = pbVar4 + (int)param_2[2];
        pbVar6 = pbVar6 + (int)param_3[2];
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      return local_res8[0];
    }
    break;
  case 7:
    *(undefined2 *)(param_3 + 6) = 0x100;
    for (uVar3 = *param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      uVar11 = param_2[1];
      if (uVar11 != 0) {
        pbVar9 = pbVar4 + 1;
        pbVar10 = pbVar6;
        do {
          bVar7 = pbVar9[2];
          if (bVar7 != 0) {
            bVar7 = bVar7 - (char)(((uint)pbVar9[-1] * (uint)pbVar9[-1] * 0x127c +
                                    (uint)pbVar9[1] * (uint)pbVar9[1] * 0x366d +
                                    (uint)*pbVar9 * (uint)*pbVar9 * 0xb717 >> 0x10) / (uint)bVar7);
          }
          *pbVar10 = bVar7;
          pbVar9 = pbVar9 + 4;
          pbVar10 = pbVar10 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      pbVar4 = pbVar4 + (int)param_2[2];
      pbVar6 = pbVar6 + (int)param_3[2];
    }
  }
  return local_res8[0];
}



/* 14012a4e0  FUN_14012a4e0  size=91 */

/* [analysis] engine; 91 bytes, 28 instrs, 2 branches; callers: 1, callees: 1 */

undefined4 FUN_14012a4e0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  FUN_1400d3bb0(*param_1,param_2[2]);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return 0;
}



/* 14012a540  FUN_14012a540  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_14012a540(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}



/* 14012a568  FUN_14012a568  size=84 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 84 bytes, 22 instrs, 1 branches; callers: 1, callees: 2 */

undefined8 FUN_14012a568(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 *local_18;
  undefined8 local_10;
  
  local_18 = param_1;
  local_10 = param_3;
  lVar1 = FUN_14012bea4();
  (**(code **)(lVar1 + 0x10))(*param_1,&local_18);
  return 0;
}



/* 14012a5bc  FUN_14012a5bc  size=84 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 84 bytes, 22 instrs, 1 branches; callers: 1, callees: 2 */

undefined8 FUN_14012a5bc(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 *local_18;
  undefined8 local_10;
  
  local_18 = param_1;
  local_10 = param_3;
  lVar1 = FUN_14012bea4();
  (**(code **)(lVar1 + 0x10))(*param_1,&local_18);
  return 0;
}



/* 14012a610  FUN_14012a610  size=98 */

/* [analysis] engine; 98 bytes, 31 instrs, 4 branches; callers: 2, callees: 1 */

longlong FUN_14012a610(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  do {
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = uVar1 - 1;
    lVar2 = FUN_14012bea4();
    lVar2 = (longlong)*(int *)(param_1 + 0x10) +
            *(longlong *)(lVar2 + 0x60) + (ulonglong)uVar1 * 0x14;
  } while ((param_2 <= *(int *)(lVar2 + 4)) || (*(int *)(lVar2 + 8) < param_2));
  return lVar2;
}



/* 14012a674  FUN_14012a674  size=300 */

/* [analysis] engine; 300 bytes, 86 instrs, 13 branches; callers: 1, callees: 0 */

longlong FUN_14012a674(byte *param_1,byte *param_2,longlong param_3,int param_4,char param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  bVar2 = *param_1;
  pbVar10 = param_1 + 1;
  *param_2 = bVar2;
  if ((bVar2 & 4) != 0) {
    bVar3 = *pbVar10;
    pbVar10 = pbVar10 + -(longlong)(char)(&DAT_1406661c0)[bVar3 & 0xf];
    *(uint *)(param_2 + 4) = *(uint *)(pbVar10 + -4) >> ((&DAT_1406661d0)[bVar3 & 0xf] & 0x1f);
  }
  if ((bVar2 & 8) != 0) {
    uVar4 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    *(undefined4 *)(param_2 + 8) = uVar4;
  }
  if ((bVar2 & 0x10) != 0) {
    uVar4 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    *(undefined4 *)(param_2 + 0xc) = uVar4;
  }
  uVar8 = 0;
  pbVar9 = pbVar10 + 4;
  if ((param_5 == '\0') && ((bVar2 & 2) != 0)) {
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    if (*(int *)pbVar10 == 0) {
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(7);
    }
    else {
      uVar7 = *(byte *)(param_3 + *(int *)pbVar10) & 0xf;
      pbVar10 = (byte *)(param_3 + *(int *)pbVar10) + -(longlong)(char)(&DAT_1406661c0)[uVar7];
      uVar7 = *(uint *)(pbVar10 + -4) >> ((&DAT_1406661d0)[uVar7] & 0x1f);
      if (uVar7 != 0) {
        do {
          iVar5 = *(int *)pbVar10;
          pbVar1 = pbVar10 + 4;
          pbVar10 = pbVar10 + 8;
          if (iVar5 == param_4) {
            *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)pbVar1;
            break;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar7);
      }
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)pbVar10;
  }
  if ((bVar2 & 1) != 0) {
    bVar2 = *pbVar9;
    pbVar9 = pbVar9 + -(longlong)(char)(&DAT_1406661c0)[bVar2 & 0xf];
    *(uint *)(param_2 + 0x14) = *(uint *)(pbVar9 + -4) >> ((&DAT_1406661d0)[bVar2 & 0xf] & 0x1f);
  }
  return (longlong)pbVar9 - (longlong)param_1;
}



/* 14012a7a0  FUN_14012a7a0  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 0 branches; callers: 1, callees: 2 */

bool FUN_14012a7a0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_14012c0e8(param_2,param_1);
  lVar2 = FUN_14012a610(param_2,uVar1);
  return lVar2 != 0;
}



/* 14012a7cc  FUN_14012a7cc  size=5 */

/* [analysis] engine; 5 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

byte FUN_14012a7cc(undefined8 param_1,byte *param_2)

{
  return *param_2 & 1;
}



/* 14012a7d4  __FrameHandler3::FrameUnwindToEmptyState  size=100 */

/* [analysis] engine; 100 bytes, 29 instrs, 2 branches; callers: 1, callees: 4 */

void __cdecl
__FrameHandler3::FrameUnwindToEmptyState
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  uVar1 = FUN_14012a86c();
  uVar2 = FUN_14012c0e8(param_3,param_2);
  lVar3 = FUN_14012a610(param_3,uVar2);
  if (lVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar3 + 4);
  }
  FUN_14012e8d4(uVar1,param_2,param_3,uVar2);
  return;
}



/* 14012a838  __FrameHandler4::FrameUnwindToEmptyState  size=50 */

/* [analysis] engine; 50 bytes, 13 instrs, 1 branches; callers: 1, callees: 1 */

void __cdecl
__FrameHandler4::FrameUnwindToEmptyState
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,FuncInfo4 *param_3)

{
  __uint64 local_res8 [4];
  
  local_res8[0] = *param_1;
  if (((byte)*param_3 & 1) != 0) {
    local_res8[0] = *(__uint64 *)(*(uint *)(param_3 + 0x14) + local_res8[0]);
  }
  FUN_14012ea60(local_res8,param_2,param_3,0xffffffff);
  return;
}



/* 14012a86c  FUN_14012a86c  size=229 */

/* [analysis] win32-platform; 229 bytes, 70 instrs, 9 branches; api: RtlLookupFunctionEntry
   (KERNEL32.DLL); callers: 6, callees: 1 */

longlong * FUN_14012a86c(longlong *param_1,DWORD64 *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  DWORD64 DVar3;
  int iVar4;
  PRUNTIME_FUNCTION p_Var5;
  uint uVar6;
  ulonglong uVar7;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong local_res8;
  
  uVar9 = *(uint *)(param_3 + 0xc);
  iVar4 = FUN_14012c0e8(param_3);
  *param_4 = *param_1;
  do {
    do {
      if (uVar9 == 0) {
        return param_4;
      }
      uVar9 = uVar9 - 1;
      DVar3 = param_2[1];
      lVar1 = (longlong)*(int *)(param_3 + 0x10) + (ulonglong)uVar9 * 0x14;
    } while ((iVar4 <= *(int *)(lVar1 + 4 + DVar3)) || (*(int *)(lVar1 + 8 + DVar3) < iVar4));
    p_Var5 = RtlLookupFunctionEntry(*param_2,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    uVar7 = 0;
    lVar10 = (longlong)*(int *)(lVar1 + 0x10 + DVar3) + local_res8;
    uVar2 = *(uint *)(lVar1 + 0xc + DVar3);
    if (uVar2 != 0) {
      piVar8 = (int *)(lVar10 + 0xc);
      do {
        if ((longlong)*piVar8 == (ulonglong)p_Var5->BeginAddress) goto LAB_14012a91d;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        piVar8 = piVar8 + 5;
      } while (uVar6 < uVar2);
    }
  } while (uVar2 <= (uint)uVar7);
LAB_14012a91d:
  *param_4 = *(longlong *)((longlong)*(int *)(lVar10 + 0x10 + uVar7 * 0x14) + *param_1);
  return param_4;
}



/* 14012a954  FUN_14012a954  size=33 */

/* [analysis] engine; 33 bytes, 11 instrs, 1 branches; callers: 1, callees: 0 */

longlong * FUN_14012a954(longlong *param_1,undefined8 param_2,byte *param_3,longlong *param_4)

{
  *param_4 = *param_1;
  if ((*param_3 & 1) != 0) {
    *param_4 = *(longlong *)((ulonglong)*(uint *)(param_3 + 0x14) + *param_1);
  }
  return param_4;
}



/* 14012a978  FUN_14012a978  size=309 */

/* [analysis] engine; 309 bytes, 92 instrs, 11 branches; callers: 2, callees: 2 */

undefined8 *
FUN_14012a978(undefined8 *param_1,undefined8 param_2,int param_3,longlong param_4,longlong param_5)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  
  uVar4 = *(uint *)(param_5 + 0xc);
  iVar3 = FUN_14012c0e8(param_5,param_4);
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  lVar2 = *(longlong *)(param_4 + 8);
  lVar9 = (longlong)*(int *)(param_5 + 0x10);
  uVar7 = 0xffffffff;
  uVar10 = 0xffffffff;
  uVar6 = uVar4;
  while( true ) {
    uVar1 = uVar6 - 1;
    lVar8 = lVar2 + (ulonglong)uVar1 * 0x14;
    if ((*(int *)(lVar8 + 4 + lVar9) < iVar3) && (iVar3 <= *(int *)(lVar8 + 8 + lVar9))) break;
    uVar6 = uVar1;
    if (uVar1 == 0) {
      lVar8 = 0;
LAB_14012aa00:
      uVar6 = 0;
      piVar5 = (int *)(lVar2 + lVar9);
      do {
        if ((((lVar8 == 0) ||
             ((*(int *)(lVar8 + 4) < *piVar5 && (piVar5[1] <= *(int *)(lVar8 + 8))))) &&
            (*piVar5 <= param_3)) && (param_3 <= piVar5[1])) {
          uVar10 = uVar6;
          if (uVar7 == 0xffffffff) {
            uVar7 = uVar6;
          }
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 5;
      } while (uVar6 < uVar4);
      uVar4 = 0;
      if (uVar7 != 0xffffffff) {
        uVar4 = uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0xffffffff) {
        iVar3 = uVar10 + 1;
      }
      *param_1 = param_2;
      param_1[1] = CONCAT44(uStack_3c,uVar4);
      param_1[2] = param_2;
      param_1[3] = CONCAT44(uStack_2c,iVar3);
      return param_1;
    }
  }
  lVar8 = lVar2 + (ulonglong)(uVar6 - 1) * 0x14 + lVar9;
  goto LAB_14012aa00;
}



/* 14012aab0  FUN_14012aab0  size=384 */

/* [analysis] engine; 384 bytes, 102 instrs, 4 branches; callers: 2, callees: 1 */

undefined4 * FUN_14012aab0(undefined4 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int iStack_30;
  
  iVar7 = 0;
  local_58 = SUB84(param_2,0);
  uStack_54 = (undefined4)((ulonglong)param_2 >> 0x20);
  iVar11 = 0;
  local_38 = local_58;
  uStack_34 = uStack_54;
  iStack_30 = 0;
  iVar6 = 0;
  FUN_14012ae54(param_2,&local_38);
  iVar9 = 0;
  if (*param_2 != 0) {
    pbVar10 = *(byte **)(param_2 + 2);
    iVar6 = 0;
    do {
      if (((int)*(undefined8 *)(param_2 + 6) <= param_3) &&
         (param_3 <= (int)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20))) {
        iVar11 = iVar9;
        if (iVar7 == 0) {
          iVar11 = iVar7;
        }
        iVar7 = iVar11;
        iVar6 = iVar9;
      }
      iVar9 = iVar9 + 1;
      lVar8 = (longlong)(char)(&DAT_1406661c0)[*pbVar10 & 0xf];
      bVar1 = (&DAT_1406661d0)[*pbVar10 & 0xf];
      pbVar5 = pbVar10 + -lVar8;
      uVar3 = *(uint *)(pbVar5 + -4);
      *(byte **)(param_2 + 2) = pbVar5;
      param_2[6] = uVar3 >> (bVar1 & 0x1f);
      cVar2 = (&DAT_1406661c0)[*pbVar5 & 0xf];
      bVar1 = (&DAT_1406661d0)[*pbVar5 & 0xf];
      pbVar5 = pbVar10 + (-lVar8 - (longlong)cVar2);
      uVar3 = *(uint *)(pbVar5 + -4);
      *(byte **)(param_2 + 2) = pbVar5;
      param_2[7] = uVar3 >> (bVar1 & 0x1f);
      bVar1 = (&DAT_1406661d0)[*pbVar5 & 0xf];
      pbVar10 = pbVar10 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_1406661c0)[*pbVar5 & 0xf]) -
                          lVar8);
      uVar3 = *(uint *)(pbVar10 + -4);
      *(byte **)(param_2 + 2) = pbVar10;
      param_2[8] = uVar3 >> (bVar1 & 0x1f);
      iVar4 = *(int *)pbVar10;
      pbVar10 = pbVar10 + 4;
      *(byte **)(param_2 + 2) = pbVar10;
      param_2[9] = iVar4;
    } while (iVar9 != *param_2);
  }
  local_38 = local_58;
  uStack_34 = uStack_54;
  iStack_30 = iVar11;
  FUN_14012ae54(param_2,&local_38);
  *param_1 = local_58;
  param_1[1] = uStack_54;
  param_1[2] = iVar11;
  param_1[3] = uStack_4c;
  *(int **)(param_1 + 4) = param_2;
  *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_3c,iVar6 + 1);
  return param_1;
}



/* 14012ac30  FUN_14012ac30  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 259 bytes, 59 instrs, 0 branches; api: RtlUnwindEx (KERNEL32.DLL);
   callers: 2, callees: 1 */

void FUN_14012ac30(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4,
                  ULONG_PTR param_5,ULONG_PTR param_6,int param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 *param_10,byte param_11)

{
  undefined1 auStackY_e8 [32];
  EXCEPTION_RECORD local_b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  local_b8.ExceptionCode = 0x80000029;
  local_b8.ExceptionFlags = 1;
  local_b8.ExceptionRecord = (_EXCEPTION_RECORD *)0x0;
  local_b8.ExceptionAddress = (PVOID)0x0;
  local_b8.NumberParameters = 0xf;
  local_b8._28_4_ = 0;
  local_b8.ExceptionInformation[9] = 0;
  local_b8.ExceptionInformation[10]._0_4_ = 0;
  local_b8.ExceptionInformation[10]._4_4_ = 0;
  local_b8.ExceptionInformation[0xb]._0_4_ = 0;
  local_b8.ExceptionInformation[0xb]._4_4_ = 0;
  local_b8.ExceptionInformation[0xc]._0_4_ = 0;
  local_b8.ExceptionInformation[0xc]._4_4_ = 0;
  local_b8.ExceptionInformation[0xd]._0_4_ = 0;
  local_b8.ExceptionInformation[0xd]._4_4_ = 0;
  local_b8.ExceptionInformation[0xe] = 0;
  local_b8.ExceptionInformation[0] = (ULONG_PTR)FUN_14012e258;
  local_b8.ExceptionInformation[2] = param_5;
  local_b8.ExceptionInformation[3] = (ULONG_PTR)param_7;
  local_b8.ExceptionInformation[5] = param_6;
  local_b8.ExceptionInformation[7] = (ULONG_PTR)param_11;
  local_b8.ExceptionInformation[8] = 0x19930520;
  local_b8.ExceptionInformation[1] = param_4;
  local_b8.ExceptionInformation[4] = param_3;
  local_b8.ExceptionInformation[6] = param_2;
  RtlUnwindEx((PVOID)*param_1,(PVOID)*param_10,&local_b8,(PVOID)0x0,(PCONTEXT)param_10[5],
              (PUNWIND_HISTORY_TABLE)param_10[8]);
  return;
}



/* 14012ad34  FUN_14012ad34  size=287 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 287 bytes, 66 instrs, 0 branches; api: RtlUnwindEx (KERNEL32.DLL);
   callers: 1, callees: 1 */

void FUN_14012ad34(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4,
                  ULONG_PTR param_5,undefined8 param_6,int param_7,int param_8,longlong param_9,
                  undefined8 *param_10,byte param_11)

{
  undefined1 auStackY_e8 [32];
  EXCEPTION_RECORD local_b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  local_b8.ExceptionCode = 0x80000029;
  local_b8.ExceptionFlags = 1;
  local_b8.ExceptionRecord = (_EXCEPTION_RECORD *)0x0;
  local_b8.ExceptionAddress = (PVOID)0x0;
  local_b8.NumberParameters = 0xf;
  local_b8._28_4_ = 0;
  local_b8.ExceptionInformation[10]._0_4_ = 0;
  local_b8.ExceptionInformation[10]._4_4_ = 0;
  local_b8.ExceptionInformation[0xc]._0_4_ = 0;
  local_b8.ExceptionInformation[0xc]._4_4_ = 0;
  local_b8.ExceptionInformation[0xd]._0_4_ = 0;
  local_b8.ExceptionInformation[0xd]._4_4_ = 0;
  local_b8.ExceptionInformation[0xe] = 0;
  local_b8.ExceptionInformation[0] = (ULONG_PTR)FUN_14012e444;
  local_b8.ExceptionInformation[2] = param_5;
  local_b8.ExceptionInformation[3] = (ULONG_PTR)param_7;
  local_b8.ExceptionInformation[7] = (ULONG_PTR)param_11;
  local_b8.ExceptionInformation[5] = *(longlong *)(param_9 + 0x18) + param_10[1];
  local_b8.ExceptionInformation[9] = *(longlong *)(param_9 + 0x20) + param_10[1];
  local_b8.ExceptionInformation[0xb] = (ULONG_PTR)param_8;
  local_b8.ExceptionInformation[8] = 0x19930520;
  local_b8.ExceptionInformation[1] = param_4;
  local_b8.ExceptionInformation[4] = param_3;
  local_b8.ExceptionInformation[6] = param_2;
  RtlUnwindEx((PVOID)*param_1,(PVOID)*param_10,&local_b8,(PVOID)0x0,(PCONTEXT)param_10[5],
              (PUNWIND_HISTORY_TABLE)param_10[8]);
  return;
}



/* 14012ae54  FUN_14012ae54  size=489 */

/* [analysis] engine; 489 bytes, 117 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_14012ae54(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  longlong lVar8;
  byte *pbVar9;
  
  pbVar9 = *(byte **)(param_1 + 0x10);
  *(byte **)(param_1 + 8) = pbVar9;
  pbVar7 = pbVar9 + -(longlong)(char)(&DAT_1406661c0)[*pbVar9 & 0xf];
  *(uint *)(param_1 + 0x18) = *(uint *)(pbVar7 + -4) >> ((&DAT_1406661d0)[*pbVar9 & 0xf] & 0x1f);
  *(byte **)(param_1 + 8) = pbVar7;
  bVar1 = (&DAT_1406661d0)[*pbVar7 & 0xf];
  pbVar7 = pbVar7 + -(longlong)(char)(&DAT_1406661c0)[*pbVar7 & 0xf];
  uVar3 = *(uint *)(pbVar7 + -4);
  *(byte **)(param_1 + 8) = pbVar7;
  *(uint *)(param_1 + 0x1c) = uVar3 >> (bVar1 & 0x1f);
  bVar1 = (&DAT_1406661d0)[*pbVar7 & 0xf];
  pbVar7 = pbVar7 + -(longlong)(char)(&DAT_1406661c0)[*pbVar7 & 0xf];
  uVar3 = *(uint *)(pbVar7 + -4);
  pbVar9 = pbVar7 + 4;
  *(byte **)(param_1 + 8) = pbVar7;
  iVar4 = *(int *)(param_2 + 8);
  *(uint *)(param_1 + 0x20) = uVar3 >> (bVar1 & 0x1f);
  uVar5 = *(undefined4 *)pbVar7;
  *(byte **)(param_1 + 8) = pbVar9;
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  if (iVar4 != 0) {
    uVar6 = (ulonglong)*(uint *)(param_2 + 8);
    do {
      lVar8 = (longlong)(char)(&DAT_1406661c0)[*pbVar9 & 0xf];
      bVar1 = (&DAT_1406661d0)[*pbVar9 & 0xf];
      pbVar7 = pbVar9 + -lVar8;
      uVar3 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x18) = uVar3 >> (bVar1 & 0x1f);
      cVar2 = (&DAT_1406661c0)[*pbVar7 & 0xf];
      bVar1 = (&DAT_1406661d0)[*pbVar7 & 0xf];
      pbVar7 = pbVar9 + (-lVar8 - (longlong)cVar2);
      uVar3 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x1c) = uVar3 >> (bVar1 & 0x1f);
      bVar1 = (&DAT_1406661d0)[*pbVar7 & 0xf];
      pbVar9 = pbVar9 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_1406661c0)[*pbVar7 & 0xf]) -
                        lVar8);
      uVar3 = *(uint *)(pbVar9 + -4);
      *(byte **)(param_1 + 8) = pbVar9;
      *(uint *)(param_1 + 0x20) = uVar3 >> (bVar1 & 0x1f);
      uVar5 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      *(byte **)(param_1 + 8) = pbVar9;
      *(undefined4 *)(param_1 + 0x24) = uVar5;
      lVar8 = (longlong)(char)(&DAT_1406661c0)[*pbVar9 & 0xf];
      bVar1 = (&DAT_1406661d0)[*pbVar9 & 0xf];
      pbVar7 = pbVar9 + -lVar8;
      uVar3 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x18) = uVar3 >> (bVar1 & 0x1f);
      cVar2 = (&DAT_1406661c0)[*pbVar7 & 0xf];
      bVar1 = (&DAT_1406661d0)[*pbVar7 & 0xf];
      pbVar7 = pbVar9 + (-lVar8 - (longlong)cVar2);
      uVar3 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x1c) = uVar3 >> (bVar1 & 0x1f);
      bVar1 = (&DAT_1406661d0)[*pbVar7 & 0xf];
      pbVar9 = pbVar9 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_1406661c0)[*pbVar7 & 0xf]) -
                        lVar8);
      uVar3 = *(uint *)(pbVar9 + -4);
      *(byte **)(param_1 + 8) = pbVar9;
      *(uint *)(param_1 + 0x20) = uVar3 >> (bVar1 & 0x1f);
      uVar5 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      *(byte **)(param_1 + 8) = pbVar9;
      *(undefined4 *)(param_1 + 0x24) = uVar5;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}



/* 14012b040  _CreateFrameInfo  size=58 */

/* [analysis] engine; 58 bytes, 18 instrs, 2 branches; callers: 2, callees: 1 */

undefined8 * _CreateFrameInfo(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  lVar1 = FUN_14012bea4();
  if (param_1 < *(undefined8 **)(lVar1 + 0x58)) {
    lVar1 = FUN_14012bea4();
    uVar2 = *(undefined8 *)(lVar1 + 0x58);
  }
  else {
    uVar2 = 0;
  }
  param_1[1] = uVar2;
  lVar1 = FUN_14012bea4();
  *(undefined8 **)(lVar1 + 0x58) = param_1;
  return param_1;
}



/* 14012b07c  FUN_14012b07c  size=82 */

/* [analysis] engine; 82 bytes, 25 instrs, 5 branches; callers: 4, callees: 2 */

void FUN_14012b07c(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  
  lVar2 = FUN_14012bea4();
  if (param_1 == *(longlong *)(lVar2 + 0x58)) {
    lVar2 = FUN_14012bea4();
    lVar2 = *(longlong *)(lVar2 + 0x58);
    while (lVar2 != 0) {
      lVar1 = *(longlong *)(lVar2 + 8);
      bVar3 = param_1 == lVar2;
      lVar2 = lVar1;
      if (bVar3) {
        lVar2 = FUN_14012bea4();
        *(longlong *)(lVar2 + 0x58) = lVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140143080();
}



/* 14012b0d0  FUN_14012b0d0  size=18 */

/* [analysis] engine; 18 bytes, 5 instrs, 0 branches; callers: 34, callees: 1 */

undefined8 FUN_14012b0d0(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  return *(undefined8 *)(lVar1 + 0x60);
}



/* 14012b0e4  FUN_14012b0e4  size=18 */

/* [analysis] engine; 18 bytes, 5 instrs, 0 branches; callers: 23, callees: 1 */

undefined8 FUN_14012b0e4(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  return *(undefined8 *)(lVar1 + 0x68);
}



/* 14012b0f8  FUN_14012b0f8  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_14012b0f8(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  *(undefined8 *)(lVar1 + 0x60) = param_1;
  return;
}



/* 14012b110  FUN_14012b110  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_14012b110(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  *(undefined8 *)(lVar1 + 0x68) = param_1;
  return;
}



/* 14012b128  __CxxFrameHandler3  size=134 */

/* [analysis] engine; 134 bytes, 36 instrs, 0 branches; api: FUN_14012db64; callers: 1, callees: 1
    */

void __CxxFrameHandler3(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_res8;
  
  uVar1 = *(undefined8 *)(param_4 + 8);
  local_res8 = param_2;
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x68) = uVar1;
  lVar2 = FUN_14012bea4();
  thunk_FUN_14012db64(param_1,&local_res8,param_3,param_4,
                      (ulonglong)**(uint **)(param_4 + 0x38) + *(longlong *)(lVar2 + 0x60),0,0,0);
  return;
}



/* 14012b1b0  FUN_14012b1b0  size=200 */

/* [analysis] engine; 200 bytes, 47 instrs, 0 branches; callers: 1, callees: 3 */

void FUN_14012b1b0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_res8;
  ulonglong in_stack_ffffffffffffffb8;
  undefined1 local_28 [4];
  undefined8 local_24;
  undefined8 local_1c;
  undefined4 local_14;
  
  uVar1 = *(undefined8 *)(param_4 + 8);
  local_28[0] = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_res8 = param_2;
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  lVar2 = FUN_14012bea4();
  *(undefined8 *)(lVar2 + 0x68) = uVar1;
  lVar2 = FUN_14012bea4();
  FUN_14012a674((ulonglong)**(uint **)(param_4 + 0x38) + *(longlong *)(lVar2 + 0x60),local_28,
                *(undefined8 *)(param_4 + 8),**(undefined4 **)(param_4 + 0x10),
                in_stack_ffffffffffffffb8 & 0xffffffffffffff00);
  FUN_14012e044(param_1,&local_res8,param_3,param_4,local_28,0,0,0);
  return;
}



/* 14012b278  FUN_14012b278  size=114 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 114 bytes, 35 instrs, 10 branches; callers: 7, callees: 2 */

void FUN_14012b278(int *param_1)

{
  byte *pbVar1;
  
  if (((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[6] == 4)) &&
      ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) &&
     (pbVar1 = *(byte **)(param_1 + 0xc), pbVar1 != (byte *)0x0)) {
    if (*(int *)(pbVar1 + 4) == 0) {
      if (((*pbVar1 & 0x10) != 0) && ((longlong *)**(longlong **)(param_1 + 10) != (longlong *)0x0))
      {
        (**(code **)(*(longlong *)**(longlong **)(param_1 + 10) + 0x10))();
      }
    }
    else {
      FUN_14012b2ec(*(undefined8 *)(param_1 + 10),
                    (longlong)*(int *)(pbVar1 + 4) + *(longlong *)(param_1 + 0xe));
    }
  }
  return;
}



/* 14012b2ec  FUN_14012b2ec  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_14012b2ec(undefined8 param_1,code *UNRECOVERED_JUMPTABLE)

{
                    /* WARNING: Could not recover jumptable at 0x00014012b2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 14012b2f0  _IsExceptionObjectToBeDestroyed  size=47 */

/* [analysis] engine; 47 bytes, 17 instrs, 4 branches; callers: 4, callees: 1 */

undefined4 _IsExceptionObjectToBeDestroyed(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_14012bea4();
  plVar2 = *(longlong **)(lVar1 + 0x58);
  while( true ) {
    if (plVar2 == (longlong *)0x0) {
      return 1;
    }
    if (*plVar2 == param_1) break;
    plVar2 = (longlong *)plVar2[1];
  }
  return 0;
}



/* 14012b320  __AdjustPointer  size=35 */

/* [analysis] engine; 35 bytes, 11 instrs, 1 branches; callers: 8, callees: 0 */

longlong __AdjustPointer(longlong param_1,int *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    lVar1 = lVar1 + (longlong)*(int *)((longlong)param_2[2] + *(longlong *)(param_2[1] + param_1)) +
                    (longlong)param_2[1];
  }
  return lVar1;
}



/* 14012b344  FUN_14012b344  size=101 */

/* [analysis] engine; 101 bytes, 28 instrs, 5 branches; callers: 2, callees: 2 */

undefined8 FUN_14012b344(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == -0x1fbcbcae) || (*piVar1 == -0x1fbcb0b3)) {
    lVar3 = FUN_14012bea4();
    if (0 < *(int *)(lVar3 + 0x30)) {
      lVar3 = FUN_14012bea4();
      *(int *)(lVar3 + 0x30) = *(int *)(lVar3 + 0x30) + -1;
    }
  }
  else if (*piVar1 == -0x1f928c9d) {
    lVar3 = FUN_14012bea4();
    *(int **)(lVar3 + 0x20) = piVar1;
    uVar2 = param_1[1];
    lVar3 = FUN_14012bea4();
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  return 0;
}



/* 14012b3ac  FUN_14012b3ac  size=18 */

/* [analysis] engine; 18 bytes, 5 instrs, 0 branches; callers: 2, callees: 1 */

longlong FUN_14012b3ac(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  return lVar1 + 0x20;
}



/* 14012b3c0  FUN_14012b3c0  size=18 */

/* [analysis] engine; 18 bytes, 5 instrs, 0 branches; callers: 2, callees: 1 */

longlong FUN_14012b3c0(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bea4();
  return lVar1 + 0x28;
}



/* 14012b3d4  Unwind@14012b3d4  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void Unwind_14012b3d4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_14013e748();
}



/* 14012b3e0  FUN_14012b3e0  size=126 */

/* [analysis] engine; 126 bytes, 37 instrs, 4 branches; api: _malloc_base, FUN_14014aa00; callers:
   18, callees: 2 */

void FUN_14012b3e0(longlong *param_1,longlong *param_2)

{
  size_t sVar1;
  longlong lVar2;
  
  if (((char)param_1[1] == '\0') || ((char *)*param_1 == (char *)0x0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    sVar1 = strlen((char *)*param_1);
    lVar2 = _malloc_base(sVar1 + 1);
    if (lVar2 != 0) {
      FUN_140135a40(lVar2,sVar1 + 1,*param_1);
      *param_2 = lVar2;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    thunk_FUN_14014aa00(0);
  }
  return;
}



/* 14012b460  FUN_14012b460  size=40 */

/* [analysis] engine; 40 bytes, 12 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 0 */

void FUN_14012b460(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    thunk_FUN_14014aa00(*param_1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}



/* 14012b488  FUN_14012b488  size=9 */

/* [analysis] engine; 9 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 FUN_14012b488(void)

{
  return DAT_140806f40;
}



/* 14012b494  purecall  size=25 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 25 bytes, 6 instrs, 1 branches; callers: 5, callees: 3 */

void __thiscall purecall(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_14012b488();
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  FUN_140143080();
}



/* 14012b4b0  FUN_14012b4b0  size=302 */

/* [analysis] engine; 302 bytes, 90 instrs, 11 branches; callers: 6, callees: 0 */

undefined1 (*) [16] FUN_14012b4b0(undefined1 (*param_1) [16],byte param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  bool bVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  
  pauVar6 = (undefined1 (*) [16])0x0;
  if (param_2 == 0) {
    pcVar4 = (char *)((ulonglong)param_1 & 0xfffffffffffffff0);
    auVar12[0] = -(*pcVar4 == '\0');
    auVar12[1] = -(pcVar4[1] == '\0');
    auVar12[2] = -(pcVar4[2] == '\0');
    auVar12[3] = -(pcVar4[3] == '\0');
    auVar12[4] = -(pcVar4[4] == '\0');
    auVar12[5] = -(pcVar4[5] == '\0');
    auVar12[6] = -(pcVar4[6] == '\0');
    auVar12[7] = -(pcVar4[7] == '\0');
    auVar12[8] = -(pcVar4[8] == '\0');
    auVar12[9] = -(pcVar4[9] == '\0');
    auVar12[10] = -(pcVar4[10] == '\0');
    auVar12[0xb] = -(pcVar4[0xb] == '\0');
    auVar12[0xc] = -(pcVar4[0xc] == '\0');
    auVar12[0xd] = -(pcVar4[0xd] == '\0');
    auVar12[0xe] = -(pcVar4[0xe] == '\0');
    auVar12[0xf] = -(pcVar4[0xf] == '\0');
    uVar2 = (uint)(ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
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
                           (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar12[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
    while (uVar2 == 0) {
      auVar9[0] = -(pcVar4[0x10] == '\0');
      auVar9[1] = -(pcVar4[0x11] == '\0');
      auVar9[2] = -(pcVar4[0x12] == '\0');
      auVar9[3] = -(pcVar4[0x13] == '\0');
      auVar9[4] = -(pcVar4[0x14] == '\0');
      auVar9[5] = -(pcVar4[0x15] == '\0');
      auVar9[6] = -(pcVar4[0x16] == '\0');
      auVar9[7] = -(pcVar4[0x17] == '\0');
      auVar9[8] = -(pcVar4[0x18] == '\0');
      auVar9[9] = -(pcVar4[0x19] == '\0');
      auVar9[10] = -(pcVar4[0x1a] == '\0');
      auVar9[0xb] = -(pcVar4[0x1b] == '\0');
      auVar9[0xc] = -(pcVar4[0x1c] == '\0');
      auVar9[0xd] = -(pcVar4[0x1d] == '\0');
      auVar9[0xe] = -(pcVar4[0x1e] == '\0');
      auVar9[0xf] = -(pcVar4[0x1f] == '\0');
      pcVar4 = pcVar4 + 0x10;
      uVar2 = (uint)(ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar9[0xf] >> 7) << 0xf);
    }
    uVar5 = 0;
    if (uVar2 != 0) {
      for (; (uVar2 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    return (undefined1 (*) [16])(pcVar4 + uVar5);
  }
  if (DAT_1407599d0 < 2) {
    pcVar4 = (char *)((ulonglong)param_1 & 0xfffffffffffffff0);
    auVar12 = pshuflw(in_XMM1,ZEXT216(CONCAT11(param_2,param_2)),0);
    uVar5 = -1 << ((byte)param_1 & 0xf);
    auVar10[0] = -(*pcVar4 == '\0');
    auVar10[1] = -(pcVar4[1] == '\0');
    auVar10[2] = -(pcVar4[2] == '\0');
    auVar10[3] = -(pcVar4[3] == '\0');
    auVar10[4] = -(pcVar4[4] == '\0');
    auVar10[5] = -(pcVar4[5] == '\0');
    auVar10[6] = -(pcVar4[6] == '\0');
    auVar10[7] = -(pcVar4[7] == '\0');
    auVar10[8] = -(pcVar4[8] == '\0');
    auVar10[9] = -(pcVar4[9] == '\0');
    auVar10[10] = -(pcVar4[10] == '\0');
    auVar10[0xb] = -(pcVar4[0xb] == '\0');
    auVar10[0xc] = -(pcVar4[0xc] == '\0');
    auVar10[0xd] = -(pcVar4[0xd] == '\0');
    auVar10[0xe] = -(pcVar4[0xe] == '\0');
    auVar10[0xf] = -(pcVar4[0xf] == '\0');
    cVar15 = auVar12[0];
    auVar14[0] = -(*pcVar4 == cVar15);
    cVar16 = auVar12[1];
    auVar14[1] = -(pcVar4[1] == cVar16);
    cVar17 = auVar12[2];
    auVar14[2] = -(pcVar4[2] == cVar17);
    cVar18 = auVar12[3];
    auVar14[3] = -(pcVar4[3] == cVar18);
    auVar14[4] = -(pcVar4[4] == cVar15);
    auVar14[5] = -(pcVar4[5] == cVar16);
    auVar14[6] = -(pcVar4[6] == cVar17);
    auVar14[7] = -(pcVar4[7] == cVar18);
    auVar14[8] = -(pcVar4[8] == cVar15);
    auVar14[9] = -(pcVar4[9] == cVar16);
    auVar14[10] = -(pcVar4[10] == cVar17);
    auVar14[0xb] = -(pcVar4[0xb] == cVar18);
    auVar14[0xc] = -(pcVar4[0xc] == cVar15);
    auVar14[0xd] = -(pcVar4[0xd] == cVar16);
    auVar14[0xe] = -(pcVar4[0xe] == cVar17);
    auVar14[0xf] = -(pcVar4[0xf] == cVar18);
    uVar2 = (ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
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
                     (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar14[0xf] >> 7) << 0xf) & uVar5;
    uVar5 = (ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar10[0xf] >> 7) << 0xf) & uVar5;
    while (uVar5 == 0) {
      uVar5 = 0x1f;
      if (uVar2 != 0) {
        for (; uVar2 >> uVar5 == 0; uVar5 = uVar5 - 1) {
        }
      }
      if (uVar2 != 0) {
        pauVar6 = (undefined1 (*) [16])(pcVar4 + uVar5);
      }
      cVar1 = pcVar4[0x10];
      auVar13[0] = -(cVar1 == '\0');
      auVar13[1] = -(pcVar4[0x11] == '\0');
      auVar13[2] = -(pcVar4[0x12] == '\0');
      auVar13[3] = -(pcVar4[0x13] == '\0');
      auVar13[4] = -(pcVar4[0x14] == '\0');
      auVar13[5] = -(pcVar4[0x15] == '\0');
      auVar13[6] = -(pcVar4[0x16] == '\0');
      auVar13[7] = -(pcVar4[0x17] == '\0');
      auVar13[8] = -(pcVar4[0x18] == '\0');
      auVar13[9] = -(pcVar4[0x19] == '\0');
      auVar13[10] = -(pcVar4[0x1a] == '\0');
      auVar13[0xb] = -(pcVar4[0x1b] == '\0');
      auVar13[0xc] = -(pcVar4[0x1c] == '\0');
      auVar13[0xd] = -(pcVar4[0x1d] == '\0');
      auVar13[0xe] = -(pcVar4[0x1e] == '\0');
      auVar13[0xf] = -(pcVar4[0x1f] == '\0');
      auVar11[0] = -(cVar1 == cVar15);
      auVar11[1] = -(pcVar4[0x11] == cVar16);
      auVar11[2] = -(pcVar4[0x12] == cVar17);
      auVar11[3] = -(pcVar4[0x13] == cVar18);
      auVar11[4] = -(pcVar4[0x14] == cVar15);
      auVar11[5] = -(pcVar4[0x15] == cVar16);
      auVar11[6] = -(pcVar4[0x16] == cVar17);
      auVar11[7] = -(pcVar4[0x17] == cVar18);
      auVar11[8] = -(pcVar4[0x18] == cVar15);
      auVar11[9] = -(pcVar4[0x19] == cVar16);
      auVar11[10] = -(pcVar4[0x1a] == cVar17);
      auVar11[0xb] = -(pcVar4[0x1b] == cVar18);
      auVar11[0xc] = -(pcVar4[0x1c] == cVar15);
      auVar11[0xd] = -(pcVar4[0x1d] == cVar16);
      auVar11[0xe] = -(pcVar4[0x1e] == cVar17);
      auVar11[0xf] = -(pcVar4[0x1f] == cVar18);
      uVar2 = (uint)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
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
                             (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar11[0xf] >> 7) << 0xf);
      pcVar4 = pcVar4 + 0x10;
      uVar5 = (uint)(ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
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
                             (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar13[0xf] >> 7) << 0xf);
    }
    uVar2 = (-uVar5 & uVar5) - 1 & uVar2;
    uVar5 = 0x1f;
    if (uVar2 != 0) {
      for (; uVar2 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    if (uVar2 != 0) {
      pauVar6 = (undefined1 (*) [16])(pcVar4 + uVar5);
    }
  }
  else {
    for (; bVar7 = false, ((ulonglong)param_1 & 0xf) != 0;
        param_1 = (undefined1 (*) [16])(*param_1 + 1)) {
      if ((*param_1)[0] == param_2) {
        pauVar6 = param_1;
      }
      if ((*param_1)[0] == '\0') {
        return pauVar6;
      }
    }
    bVar8 = true;
    while( true ) {
      iVar3 = pcmpistri(ZEXT116(param_2),*param_1,0x40);
      if (bVar7) {
        pauVar6 = (undefined1 (*) [16])(*param_1 + iVar3);
        bVar8 = pauVar6 == (undefined1 (*) [16])0x0;
        pcmpistri(ZEXT116(param_2),*param_1,0x40);
      }
      if (bVar8) break;
      bVar7 = (undefined1 (*) [16])0xffffffffffffffef < param_1;
      param_1 = param_1 + 1;
      bVar8 = param_1 == (undefined1 (*) [16])0x0;
    }
  }
  return pauVar6;
}



/* 14012b5e0  FUN_14012b5e0  size=175 */

/* [analysis] engine; 175 bytes, 54 instrs, 13 branches; callers: 6, callees: 0 */

undefined1 (*) [16] FUN_14012b5e0(undefined1 (*param_1) [16],ushort param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  bool bVar5;
  bool bVar6;
  
  pauVar4 = param_1;
  if (DAT_1407599d0 < 2) {
    do {
      puVar1 = *pauVar4;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 2);
    } while (*(short *)puVar1 != 0);
    do {
      pauVar4 = (undefined1 (*) [16])(pauVar4[-1] + 0xe);
      if (pauVar4 == param_1) {
        pauVar3 = (undefined1 (*) [16])0x0;
        if (*(ushort *)*pauVar4 == param_2) {
          pauVar3 = pauVar4;
        }
        return pauVar3;
      }
    } while (*(ushort *)*pauVar4 != param_2);
    return pauVar4;
  }
  pauVar4 = (undefined1 (*) [16])0x0;
  while( true ) {
    if (((int)param_1 + 1U & 0xe) == 0) {
      bVar5 = param_2 != 0;
      if (param_2 == 0) {
        bVar5 = true;
        while (iVar2 = pcmpistri(ZEXT416(0xffff0001),*param_1,0x15), !bVar5) {
          param_1 = param_1 + 1;
          bVar5 = param_1 == (undefined1 (*) [16])0x0;
        }
        return (undefined1 (*) [16])(*param_1 + (longlong)iVar2 * 2);
      }
      bVar6 = false;
      while( true ) {
        iVar2 = pcmpistri(ZEXT216(param_2),*param_1,0x41);
        if (bVar5) {
          pauVar4 = (undefined1 (*) [16])(*param_1 + (longlong)iVar2 * 2);
        }
        if (bVar6) break;
        bVar5 = (undefined1 (*) [16])0xffffffffffffffef < param_1;
        param_1 = param_1 + 1;
        bVar6 = param_1 == (undefined1 (*) [16])0x0;
      }
      return pauVar4;
    }
    if (*(ushort *)*param_1 == param_2) {
      pauVar4 = param_1;
    }
    if (*(short *)*param_1 == 0) break;
    param_1 = (undefined1 (*) [16])(*param_1 + 2);
  }
  return pauVar4;
}



/* 14012b690  FUN_14012b690  size=126 */

/* [analysis] engine; 126 bytes, 37 instrs, 2 branches; callers: 12, callees: 0 */

char * FUN_14012b690(ulonglong param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  
  pcVar4 = (char *)(param_1 & 0xfffffffffffffff0);
  auVar7 = pshuflw(in_XMM1,ZEXT216(CONCAT11(param_2,param_2)),0);
  auVar9[0] = -(*pcVar4 == '\0');
  auVar9[1] = -(pcVar4[1] == '\0');
  auVar9[2] = -(pcVar4[2] == '\0');
  auVar9[3] = -(pcVar4[3] == '\0');
  auVar9[4] = -(pcVar4[4] == '\0');
  auVar9[5] = -(pcVar4[5] == '\0');
  auVar9[6] = -(pcVar4[6] == '\0');
  auVar9[7] = -(pcVar4[7] == '\0');
  auVar9[8] = -(pcVar4[8] == '\0');
  auVar9[9] = -(pcVar4[9] == '\0');
  auVar9[10] = -(pcVar4[10] == '\0');
  auVar9[0xb] = -(pcVar4[0xb] == '\0');
  auVar9[0xc] = -(pcVar4[0xc] == '\0');
  auVar9[0xd] = -(pcVar4[0xd] == '\0');
  auVar9[0xe] = -(pcVar4[0xe] == '\0');
  auVar9[0xf] = -(pcVar4[0xf] == '\0');
  cVar10 = auVar7[0];
  auVar6[0] = -(*pcVar4 == cVar10);
  cVar11 = auVar7[1];
  auVar6[1] = -(pcVar4[1] == cVar11);
  cVar12 = auVar7[2];
  auVar6[2] = -(pcVar4[2] == cVar12);
  cVar13 = auVar7[3];
  auVar6[3] = -(pcVar4[3] == cVar13);
  auVar6[4] = -(pcVar4[4] == cVar10);
  auVar6[5] = -(pcVar4[5] == cVar11);
  auVar6[6] = -(pcVar4[6] == cVar12);
  auVar6[7] = -(pcVar4[7] == cVar13);
  auVar6[8] = -(pcVar4[8] == cVar10);
  auVar6[9] = -(pcVar4[9] == cVar11);
  auVar6[10] = -(pcVar4[10] == cVar12);
  auVar6[0xb] = -(pcVar4[0xb] == cVar13);
  auVar6[0xc] = -(pcVar4[0xc] == cVar10);
  auVar6[0xd] = -(pcVar4[0xd] == cVar11);
  auVar6[0xe] = -(pcVar4[0xe] == cVar12);
  auVar6[0xf] = -(pcVar4[0xf] == cVar13);
  auVar6 = auVar6 | auVar9;
  uVar3 = (uint)(ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar6[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
  while (uVar3 == 0) {
    cVar2 = pcVar4[0x10];
    auVar7[0] = -(cVar2 == '\0');
    auVar7[1] = -(pcVar4[0x11] == '\0');
    auVar7[2] = -(pcVar4[0x12] == '\0');
    auVar7[3] = -(pcVar4[0x13] == '\0');
    auVar7[4] = -(pcVar4[0x14] == '\0');
    auVar7[5] = -(pcVar4[0x15] == '\0');
    auVar7[6] = -(pcVar4[0x16] == '\0');
    auVar7[7] = -(pcVar4[0x17] == '\0');
    auVar7[8] = -(pcVar4[0x18] == '\0');
    auVar7[9] = -(pcVar4[0x19] == '\0');
    auVar7[10] = -(pcVar4[0x1a] == '\0');
    auVar7[0xb] = -(pcVar4[0x1b] == '\0');
    auVar7[0xc] = -(pcVar4[0x1c] == '\0');
    auVar7[0xd] = -(pcVar4[0x1d] == '\0');
    auVar7[0xe] = -(pcVar4[0x1e] == '\0');
    auVar7[0xf] = -(pcVar4[0x1f] == '\0');
    auVar8[0] = -(cVar2 == cVar10);
    auVar8[1] = -(pcVar4[0x11] == cVar11);
    auVar8[2] = -(pcVar4[0x12] == cVar12);
    auVar8[3] = -(pcVar4[0x13] == cVar13);
    auVar8[4] = -(pcVar4[0x14] == cVar10);
    auVar8[5] = -(pcVar4[0x15] == cVar11);
    auVar8[6] = -(pcVar4[0x16] == cVar12);
    auVar8[7] = -(pcVar4[0x17] == cVar13);
    auVar8[8] = -(pcVar4[0x18] == cVar10);
    auVar8[9] = -(pcVar4[0x19] == cVar11);
    auVar8[10] = -(pcVar4[0x1a] == cVar12);
    auVar8[0xb] = -(pcVar4[0x1b] == cVar13);
    auVar8[0xc] = -(pcVar4[0x1c] == cVar10);
    auVar8[0xd] = -(pcVar4[0x1d] == cVar11);
    auVar8[0xe] = -(pcVar4[0x1e] == cVar12);
    auVar8[0xf] = -(pcVar4[0x1f] == cVar13);
    auVar8 = auVar8 | auVar7;
    pcVar4 = pcVar4 + 0x10;
    uVar3 = (uint)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar8[0xf] >> 7) << 0xf);
  }
  uVar1 = 0;
  if (uVar3 != 0) {
    for (; (uVar3 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  pcVar5 = (char *)0x0;
  if (pcVar4[uVar1] == param_2) {
    pcVar5 = pcVar4 + uVar1;
  }
  return pcVar5;
}



/* 14012b710  FUN_14012b710  size=167 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 167 bytes, 44 instrs, 5 branches; api: RtlPcToFileHeader
   (KERNEL32.DLL), RaiseException (KERNEL32.DLL); callers: 20, callees: 1 */

void FUN_14012b710(longlong *param_1,byte *param_2)

{
  ULONG_PTR UVar1;
  PVOID local_38;
  ULONG_PTR local_30;
  longlong *local_28;
  byte *local_20;
  PVOID local_18;
  
  UVar1 = 0x19930520;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 0x10) != 0)) {
    param_2 = *(byte **)(*(longlong *)(*param_1 + -8) + 0x30);
    (**(code **)(*(longlong *)(*param_1 + -8) + 0x40))();
  }
  local_38 = (PVOID)0x0;
  if (param_2 != (byte *)0x0) {
    local_38 = RtlPcToFileHeader(param_2,&local_38);
    if (((*param_2 & 8) != 0) || (local_38 == (PVOID)0x0)) {
      UVar1 = 0x1994000;
    }
  }
  local_30 = UVar1;
  local_28 = param_1;
  local_20 = param_2;
  local_18 = local_38;
  RaiseException(0xe06d7363,1,4,&local_30);
  return;
}



/* 14012b7c0  __uncaught_exception  size=30 */

/* [analysis] engine; 30 bytes, 10 instrs, 1 branches; callers: 0, callees: 1 */

bool __uncaught_exception(void)

{
  bool bVar1;
  longlong lVar2;
  
  lVar2 = __vcrt_getptd_noinit();
  bVar1 = false;
  if (lVar2 != 0) {
    bVar1 = 0 < *(int *)(lVar2 + 0x30);
  }
  return bVar1;
}



/* 14012b7e0  FUN_14012b7e0  size=532 */

/* [analysis] engine; 532 bytes, 154 instrs, 37 branches; callers: 1, callees: 0 */

undefined1 (*) [16] FUN_14012b7e0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar1;
  ushort uVar2;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ushort uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  short sVar15;
  short sVar16;
  
  uVar7 = *(ushort *)*param_2;
  if (uVar7 != 0) {
    if (1 < DAT_1407599d0) {
      if (((ulonglong)param_2 & 0xfff) < 0xff1) {
        auVar10 = *param_2;
      }
      else {
        lVar5 = 8;
        pauVar3 = param_2;
        auVar11 = ZEXT816(0);
        do {
          auVar10._0_8_ = auVar11._2_8_;
          auVar10._8_8_ = auVar11._8_8_ >> 0x10 | (ulonglong)uVar7 << 0x30;
          if (uVar7 != 0) {
            uVar7 = *(ushort *)*(undefined1 (*) [16])(*pauVar3 + 2);
            pauVar3 = (undefined1 (*) [16])(*pauVar3 + 2);
          }
          lVar5 = lVar5 + -1;
          auVar11 = auVar10;
        } while (lVar5 != 0);
        uVar7 = *(ushort *)*param_2;
      }
      do {
        while( true ) {
          uVar4 = (ulonglong)param_1 & 0xfff;
          if (uVar4 < 0xff1) break;
          if (*(short *)*param_1 == 0) goto LAB_14012b9e2;
          if (*(ushort *)*param_1 == uVar7) {
LAB_14012b980:
            pauVar3 = param_1;
            pauVar8 = param_2;
            do {
              if (((ulonglong)pauVar3 & 0xfff) < 0xff1) {
                uVar4 = (ulonglong)pauVar8 & 0xfff;
                if (0xff0 < uVar4) goto LAB_14012b9ba;
                pcmpistri(*pauVar8,*pauVar3,0xd);
                if (!SBORROW8(uVar4,0xff0)) break;
                if ((longlong)(uVar4 - 0xff0) < 0) {
                  return param_1;
                }
                lVar5 = 0x10;
              }
              else {
LAB_14012b9ba:
                if (*(short *)*pauVar8 == 0) {
                  return param_1;
                }
                if (*(short *)*pauVar3 != *(short *)*pauVar8) break;
                lVar5 = 2;
              }
              pauVar3 = (undefined1 (*) [16])(*pauVar3 + lVar5);
              pauVar8 = (undefined1 (*) [16])(*pauVar8 + lVar5);
            } while( true );
          }
          param_1 = (undefined1 (*) [16])(*param_1 + 2);
        }
        pcmpistri(auVar10,*param_1,0xd);
        if (uVar4 < 0xff1) {
          if (uVar4 < 0xff0) {
            iVar6 = pcmpistri(auVar10,*param_1,0xd);
            param_1 = (undefined1 (*) [16])(*param_1 + (longlong)iVar6 * 2);
            goto LAB_14012b980;
          }
          goto LAB_14012b9e2;
        }
        param_1 = param_1 + 1;
      } while( true );
    }
    auVar11 = pshuflw(in_XMM1,ZEXT216(uVar7),0);
LAB_14012b82f:
    for (; ((ulonglong)param_1 & 0xfff) < 0xff1; param_1 = param_1 + 1) {
      sVar15 = auVar11._0_2_;
      auVar9._0_2_ = -(ushort)(*(short *)*param_1 == sVar15);
      sVar16 = auVar11._2_2_;
      auVar9._2_2_ = -(ushort)(*(short *)(*param_1 + 2) == sVar16);
      auVar9._4_2_ = -(ushort)(*(short *)(*param_1 + 4) == sVar15);
      auVar9._6_2_ = -(ushort)(*(short *)(*param_1 + 6) == sVar16);
      auVar9._8_2_ = -(ushort)(*(short *)(*param_1 + 8) == sVar15);
      auVar9._10_2_ = -(ushort)(*(short *)(*param_1 + 10) == sVar16);
      auVar9._12_2_ = -(ushort)(*(short *)(*param_1 + 0xc) == sVar15);
      auVar9._14_2_ = -(ushort)(*(short *)(*param_1 + 0xe) == sVar16);
      auVar12._0_2_ = -(ushort)(*(short *)*param_1 == 0);
      auVar12._2_2_ = -(ushort)(*(short *)(*param_1 + 2) == 0);
      auVar12._4_2_ = -(ushort)(*(short *)(*param_1 + 4) == 0);
      auVar12._6_2_ = -(ushort)(*(short *)(*param_1 + 6) == 0);
      auVar12._8_2_ = -(ushort)(*(short *)(*param_1 + 8) == 0);
      auVar12._10_2_ = -(ushort)(*(short *)(*param_1 + 10) == 0);
      auVar12._12_2_ = -(ushort)(*(short *)(*param_1 + 0xc) == 0);
      auVar12._14_2_ = -(ushort)(*(short *)(*param_1 + 0xe) == 0);
      auVar12 = auVar12 | auVar9;
      uVar2 = (ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar12[0xf] >> 7) << 0xf;
      if (uVar2 != 0) {
        uVar1 = 0;
        if (uVar2 != 0) {
          for (; (uVar2 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
          }
        }
        param_1 = (undefined1 (*) [16])(*param_1 + (ulonglong)(uVar1 >> 1) * 2);
        break;
      }
    }
    if (*(short *)*param_1 != 0) {
      if (uVar7 == *(ushort *)*param_1) {
        pauVar3 = param_1;
        pauVar8 = param_2;
LAB_14012b87c:
        for (; (((ulonglong)pauVar8 & 0xfff) < 0xff1 && (((ulonglong)pauVar3 & 0xfff) < 0xff1));
            pauVar3 = pauVar3 + 1) {
          auVar13._0_2_ = -(ushort)(*(short *)*pauVar8 == 0);
          auVar13._2_2_ = -(ushort)(*(short *)(*pauVar8 + 2) == 0);
          auVar13._4_2_ = -(ushort)(*(short *)(*pauVar8 + 4) == 0);
          auVar13._6_2_ = -(ushort)(*(short *)(*pauVar8 + 6) == 0);
          auVar13._8_2_ = -(ushort)(*(short *)(*pauVar8 + 8) == 0);
          auVar13._10_2_ = -(ushort)(*(short *)(*pauVar8 + 10) == 0);
          auVar13._12_2_ = -(ushort)(*(short *)(*pauVar8 + 0xc) == 0);
          auVar13._14_2_ = -(ushort)(*(short *)(*pauVar8 + 0xe) == 0);
          auVar14._0_2_ = -(ushort)(*(short *)*pauVar8 != *(short *)*pauVar3);
          auVar14._2_2_ = -(ushort)(*(short *)(*pauVar8 + 2) != *(short *)(*pauVar3 + 2));
          auVar14._4_2_ = -(ushort)(*(short *)(*pauVar8 + 4) != *(short *)(*pauVar3 + 4));
          auVar14._6_2_ = -(ushort)(*(short *)(*pauVar8 + 6) != *(short *)(*pauVar3 + 6));
          auVar14._8_2_ = -(ushort)(*(short *)(*pauVar8 + 8) != *(short *)(*pauVar3 + 8));
          auVar14._10_2_ = -(ushort)(*(short *)(*pauVar8 + 10) != *(short *)(*pauVar3 + 10));
          auVar14._12_2_ = -(ushort)(*(short *)(*pauVar8 + 0xc) != *(short *)(*pauVar3 + 0xc));
          auVar14._14_2_ = -(ushort)(*(short *)(*pauVar8 + 0xe) != *(short *)(*pauVar3 + 0xe));
          auVar14 = auVar14 | auVar13;
          uVar2 = (ushort)(SUB161(auVar14 >> 7,0) & 1) | (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf;
          if (uVar2 != 0) {
            uVar1 = 0;
            if (uVar2 != 0) {
              for (; (uVar2 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
              }
            }
            lVar5 = (ulonglong)(uVar1 >> 1) * 2;
            pauVar3 = (undefined1 (*) [16])(*pauVar3 + lVar5);
            pauVar8 = (undefined1 (*) [16])(*pauVar8 + lVar5);
            break;
          }
          pauVar8 = pauVar8 + 1;
        }
        if (*(short *)*pauVar8 == 0) {
          return param_1;
        }
        if (*(short *)*pauVar3 == *(short *)*pauVar8) {
          pauVar3 = (undefined1 (*) [16])(*pauVar3 + 2);
          pauVar8 = (undefined1 (*) [16])(*pauVar8 + 2);
          goto LAB_14012b87c;
        }
      }
      param_1 = (undefined1 (*) [16])(*param_1 + 2);
      goto LAB_14012b82f;
    }
LAB_14012b9e2:
    param_1 = (undefined1 (*) [16])0x0;
  }
  return param_1;
}



/* 14012b9f4  __vcrt_initialize  size=40 */

/* [analysis] engine; 40 bytes, 14 instrs, 4 branches; callers: 1, callees: 3 */

undefined1 __vcrt_initialize(void)

{
  char cVar1;
  
  cVar1 = __vcrt_initialize_locks();
  if (cVar1 != '\0') {
    cVar1 = __vcrt_initialize_ptd();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_uninitialize_locks();
  }
  return 0;
}



/* 14012ba1c  __vcrt_uninitialize  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 1 branches; callers: 3, callees: 2 */

undefined1 __vcrt_uninitialize(char param_1)

{
  if (param_1 == '\0') {
    FUN_14012c024();
    __vcrt_uninitialize_locks();
  }
  return 1;
}



/* 14012ba38  FUN_14012ba38  size=535 */

/* [analysis] win32-platform; 535 bytes, 154 instrs, 30 branches; api: RtlUnwindEx (KERNEL32.DLL);
   callers: 2, callees: 5 */

undefined8
FUN_14012ba38(PEXCEPTION_RECORD param_1,PVOID param_2,undefined8 param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  PEXCEPTION_RECORD local_38;
  undefined8 local_30;
  
  __except_validate_context_record(param_3);
  lVar2 = param_4[1];
  puVar3 = (uint *)param_4[7];
  uVar10 = *param_4 - lVar2;
  uVar8 = *(uint *)(param_4 + 9);
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    local_38 = param_1;
    local_30 = param_3;
    for (; uVar8 < *puVar3; uVar8 = uVar8 + 1) {
      uVar7 = (ulonglong)uVar8;
      if (((puVar3[uVar7 * 4 + 1] <= uVar10) && (uVar10 < puVar3[uVar7 * 4 + 2])) &&
         (puVar3[uVar7 * 4 + 4] != 0)) {
        if (puVar3[uVar7 * 4 + 3] != 1) {
          iVar4 = (*(code *)((ulonglong)puVar3[uVar7 * 4 + 3] + lVar2))(&local_38,param_2);
          if (iVar4 < 0) {
            return 0;
          }
          if (iVar4 < 1) goto LAB_14012bb5f;
        }
        if ((param_1->ExceptionCode == 0xe06d7363) &&
           (iVar4 = FUN_14015ed10(&PTR_FUN_140666318), iVar4 != 0)) {
          FUN_14012b278(param_1,1);
        }
        FUN_14012f260((ulonglong)puVar3[((ulonglong)uVar8 + 1) * 4] + lVar2,param_2,1);
        RtlUnwindEx(param_2,(PVOID)((ulonglong)puVar3[((ulonglong)uVar8 + 1) * 4] + lVar2),param_1,
                    (PVOID)(ulonglong)param_1->ExceptionCode,(PCONTEXT)param_4[5],
                    (PUNWIND_HISTORY_TABLE)param_4[8]);
        FUN_14012f290();
      }
LAB_14012bb5f:
    }
  }
  else {
    uVar7 = param_4[4] - lVar2;
    for (; uVar1 = *puVar3, uVar8 < uVar1; uVar8 = uVar8 + 1) {
      uVar9 = (ulonglong)uVar8;
      if ((puVar3[uVar9 * 4 + 1] <= uVar10) && (uVar10 < puVar3[uVar9 * 4 + 2])) {
        if ((param_1->ExceptionFlags & 0x20) != 0) {
          uVar6 = 0;
          if (uVar1 != 0) {
            do {
              if ((((puVar3[uVar6 * 4 + 1] <= uVar7) && (uVar7 < puVar3[uVar6 * 4 + 2])) &&
                  (puVar3[uVar6 * 4 + 4] == puVar3[uVar9 * 4 + 4])) &&
                 (puVar3[uVar6 * 4 + 3] == puVar3[uVar9 * 4 + 3])) break;
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < uVar1);
          }
          if ((uint)uVar6 != *puVar3) {
            return 1;
          }
        }
        if (puVar3[((ulonglong)uVar8 + 1) * 4] == 0) {
          *(uint *)(param_4 + 9) = uVar8 + 1;
          (*(code *)((ulonglong)puVar3[(ulonglong)uVar8 * 4 + 3] + lVar2))
                    (CONCAT71((int7)((ulonglong)uVar8 * 2 >> 8),1));
        }
        else if ((uVar7 == puVar3[((ulonglong)uVar8 + 1) * 4]) &&
                ((param_1->ExceptionFlags & 0x20) != 0)) {
          return 1;
        }
      }
    }
  }
  return 1;
}



/* 14012bc50  FUN_14012bc50  size=21 */

/* [analysis] engine; 21 bytes, 7 instrs, 1 branches; callers: 1, callees: 1 */

int FUN_14012bc50(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar1 = strcmp((char *)(param_1 + 9),(char *)(param_2 + 9));
  return iVar1;
}



/* 14012bc68  FUN_14012bc68  size=499 */

/* [analysis] engine; 499 bytes, 151 instrs, 37 branches; callers: 4, callees: 0 */

undefined1 (*) [16] FUN_14012bc68(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar1;
  ushort uVar2;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  byte bVar7;
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  
  bVar7 = (*param_2)[0];
  if (bVar7 != 0) {
    if (1 < DAT_1407599d0) {
      if (((ulonglong)param_2 & 0xfff) < 0xff1) {
        auVar10 = *param_2;
      }
      else {
        lVar5 = 0x10;
        pauVar3 = param_2;
        auVar11 = ZEXT816(0);
        do {
          auVar10._0_8_ = auVar11._1_8_;
          auVar10._8_8_ = auVar11._8_8_ >> 8 | (ulonglong)bVar7 << 0x38;
          if (bVar7 != 0) {
            bVar7 = (*(undefined1 (*) [16])(*pauVar3 + 1))[0];
            pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
          }
          lVar5 = lVar5 + -1;
          auVar11 = auVar10;
        } while (lVar5 != 0);
        bVar7 = (*param_2)[0];
      }
      do {
        while( true ) {
          uVar4 = (ulonglong)param_1 & 0xfff;
          if (uVar4 < 0xff1) break;
          if ((*param_1)[0] == '\0') goto LAB_14012be4e;
          if ((*param_1)[0] == bVar7) {
LAB_14012bdf0:
            pauVar3 = param_1;
            pauVar8 = param_2;
            do {
              if (((ulonglong)pauVar3 & 0xfff) < 0xff1) {
                uVar4 = (ulonglong)pauVar8 & 0xfff;
                if (0xff0 < uVar4) goto LAB_14012be2a;
                pcmpistri(*pauVar8,*pauVar3,0xc);
                if (!SBORROW8(uVar4,0xff0)) break;
                if ((longlong)(uVar4 - 0xff0) < 0) {
                  return param_1;
                }
                lVar5 = 0x10;
              }
              else {
LAB_14012be2a:
                if ((*pauVar8)[0] == '\0') {
                  return param_1;
                }
                if ((*pauVar3)[0] != (*pauVar8)[0]) break;
                lVar5 = 1;
              }
              pauVar3 = (undefined1 (*) [16])(*pauVar3 + lVar5);
              pauVar8 = (undefined1 (*) [16])(*pauVar8 + lVar5);
            } while( true );
          }
          param_1 = (undefined1 (*) [16])(*param_1 + 1);
        }
        pcmpistri(auVar10,*param_1,0xc);
        if (uVar4 < 0xff1) {
          if (uVar4 < 0xff0) {
            iVar6 = pcmpistri(auVar10,*param_1,0xc);
            param_1 = (undefined1 (*) [16])(*param_1 + iVar6);
            goto LAB_14012bdf0;
          }
          goto LAB_14012be4e;
        }
        param_1 = param_1 + 1;
      } while( true );
    }
    auVar11 = pshuflw(in_XMM1,ZEXT216(CONCAT11(bVar7,bVar7)),0);
LAB_14012bcb6:
    for (; ((ulonglong)param_1 & 0xfff) < 0xff1; param_1 = param_1 + 1) {
      cVar15 = auVar11[0];
      auVar9[0] = -((*param_1)[0] == cVar15);
      cVar16 = auVar11[1];
      auVar9[1] = -((*param_1)[1] == cVar16);
      cVar17 = auVar11[2];
      auVar9[2] = -((*param_1)[2] == cVar17);
      cVar18 = auVar11[3];
      auVar9[3] = -((*param_1)[3] == cVar18);
      auVar9[4] = -((*param_1)[4] == cVar15);
      auVar9[5] = -((*param_1)[5] == cVar16);
      auVar9[6] = -((*param_1)[6] == cVar17);
      auVar9[7] = -((*param_1)[7] == cVar18);
      auVar9[8] = -((*param_1)[8] == cVar15);
      auVar9[9] = -((*param_1)[9] == cVar16);
      auVar9[10] = -((*param_1)[10] == cVar17);
      auVar9[0xb] = -((*param_1)[0xb] == cVar18);
      auVar9[0xc] = -((*param_1)[0xc] == cVar15);
      auVar9[0xd] = -((*param_1)[0xd] == cVar16);
      auVar9[0xe] = -((*param_1)[0xe] == cVar17);
      auVar9[0xf] = -((*param_1)[0xf] == cVar18);
      auVar12[0] = -((*param_1)[0] == '\0');
      auVar12[1] = -((*param_1)[1] == '\0');
      auVar12[2] = -((*param_1)[2] == '\0');
      auVar12[3] = -((*param_1)[3] == '\0');
      auVar12[4] = -((*param_1)[4] == '\0');
      auVar12[5] = -((*param_1)[5] == '\0');
      auVar12[6] = -((*param_1)[6] == '\0');
      auVar12[7] = -((*param_1)[7] == '\0');
      auVar12[8] = -((*param_1)[8] == '\0');
      auVar12[9] = -((*param_1)[9] == '\0');
      auVar12[10] = -((*param_1)[10] == '\0');
      auVar12[0xb] = -((*param_1)[0xb] == '\0');
      auVar12[0xc] = -((*param_1)[0xc] == '\0');
      auVar12[0xd] = -((*param_1)[0xd] == '\0');
      auVar12[0xe] = -((*param_1)[0xe] == '\0');
      auVar12[0xf] = -((*param_1)[0xf] == '\0');
      auVar12 = auVar12 | auVar9;
      uVar2 = (ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar12[0xf] >> 7) << 0xf;
      if (uVar2 != 0) {
        uVar1 = 0;
        if (uVar2 != 0) {
          for (; (uVar2 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
          }
        }
        param_1 = (undefined1 (*) [16])(*param_1 + uVar1);
        break;
      }
    }
    if ((*param_1)[0] != '\0') {
      if (bVar7 == (*param_1)[0]) {
        pauVar3 = param_1;
        pauVar8 = param_2;
LAB_14012bcfe:
        for (; (((ulonglong)pauVar8 & 0xfff) < 0xff1 && (((ulonglong)pauVar3 & 0xfff) < 0xff1));
            pauVar3 = pauVar3 + 1) {
          auVar13[0] = -((*pauVar8)[0] == '\0');
          auVar13[1] = -((*pauVar8)[1] == '\0');
          auVar13[2] = -((*pauVar8)[2] == '\0');
          auVar13[3] = -((*pauVar8)[3] == '\0');
          auVar13[4] = -((*pauVar8)[4] == '\0');
          auVar13[5] = -((*pauVar8)[5] == '\0');
          auVar13[6] = -((*pauVar8)[6] == '\0');
          auVar13[7] = -((*pauVar8)[7] == '\0');
          auVar13[8] = -((*pauVar8)[8] == '\0');
          auVar13[9] = -((*pauVar8)[9] == '\0');
          auVar13[10] = -((*pauVar8)[10] == '\0');
          auVar13[0xb] = -((*pauVar8)[0xb] == '\0');
          auVar13[0xc] = -((*pauVar8)[0xc] == '\0');
          auVar13[0xd] = -((*pauVar8)[0xd] == '\0');
          auVar13[0xe] = -((*pauVar8)[0xe] == '\0');
          auVar13[0xf] = -((*pauVar8)[0xf] == '\0');
          auVar14[0] = -((*pauVar8)[0] != (*pauVar3)[0]);
          auVar14[1] = -((*pauVar8)[1] != (*pauVar3)[1]);
          auVar14[2] = -((*pauVar8)[2] != (*pauVar3)[2]);
          auVar14[3] = -((*pauVar8)[3] != (*pauVar3)[3]);
          auVar14[4] = -((*pauVar8)[4] != (*pauVar3)[4]);
          auVar14[5] = -((*pauVar8)[5] != (*pauVar3)[5]);
          auVar14[6] = -((*pauVar8)[6] != (*pauVar3)[6]);
          auVar14[7] = -((*pauVar8)[7] != (*pauVar3)[7]);
          auVar14[8] = -((*pauVar8)[8] != (*pauVar3)[8]);
          auVar14[9] = -((*pauVar8)[9] != (*pauVar3)[9]);
          auVar14[10] = -((*pauVar8)[10] != (*pauVar3)[10]);
          auVar14[0xb] = -((*pauVar8)[0xb] != (*pauVar3)[0xb]);
          auVar14[0xc] = -((*pauVar8)[0xc] != (*pauVar3)[0xc]);
          auVar14[0xd] = -((*pauVar8)[0xd] != (*pauVar3)[0xd]);
          auVar14[0xe] = -((*pauVar8)[0xe] != (*pauVar3)[0xe]);
          auVar14[0xf] = -((*pauVar8)[0xf] != (*pauVar3)[0xf]);
          auVar14 = auVar14 | auVar13;
          uVar2 = (ushort)(SUB161(auVar14 >> 7,0) & 1) | (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf;
          if (uVar2 != 0) {
            uVar1 = 0;
            if (uVar2 != 0) {
              for (; (uVar2 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
              }
            }
            pauVar3 = (undefined1 (*) [16])(*pauVar3 + uVar1);
            pauVar8 = (undefined1 (*) [16])(*pauVar8 + uVar1);
            break;
          }
          pauVar8 = pauVar8 + 1;
        }
        if ((*pauVar8)[0] == '\0') {
          return param_1;
        }
        if ((*pauVar3)[0] == (*pauVar8)[0]) {
          pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
          pauVar8 = (undefined1 (*) [16])(*pauVar8 + 1);
          goto LAB_14012bcfe;
        }
      }
      param_1 = (undefined1 (*) [16])(*param_1 + 1);
      goto LAB_14012bcb6;
    }
LAB_14012be4e:
    param_1 = (undefined1 (*) [16])0x0;
  }
  return param_1;
}



/* 14012be5c  longjmp  size=40 */

/* [analysis] engine; 40 bytes, 12 instrs, 0 branches; callers: 2, callees: 2 */

void __cdecl longjmp(_JBTYPE *_Buf,int _Value)

{
  __except_validate_jump_buffer();
  FUN_1405f3990(_Buf,_Value);
  return;
}



/* 14012be84  FUN_14012be84  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14012be84(undefined *param_1)

{
  if ((param_1 != (undefined *)0x0) && (param_1 != &DAT_140806ec0)) {
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14012bea4  FUN_14012bea4  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 1 branches; callers: 108, callees: 2 */

void FUN_14012bea4(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14012bec0();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  return;
}



/* 14012bec0  FUN_14012bec0  size=201 */

/* [analysis] win32-platform; 201 bytes, 55 instrs, 9 branches; api: GetLastError (KERNEL32.DLL),
   _calloc_base, FUN_14014aa00, SetLastError (KERNEL32.DLL); callers: 1, callees: 2 */

longlong FUN_14012bec0(void)

{
  DWORD dwErrCode;
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (DAT_140759a00 == -1) {
    lVar2 = 0;
  }
  else {
    dwErrCode = GetLastError();
    lVar3 = __vcrt_FlsGetValue(DAT_140759a00);
    lVar2 = 0;
    if (lVar3 != -1) {
      if (lVar3 == 0) {
        iVar1 = __vcrt_FlsSetValue(DAT_140759a00);
        if (iVar1 != 0) {
          lVar3 = _calloc_base(1);
          if ((lVar3 == 0) || (iVar1 = __vcrt_FlsSetValue(DAT_140759a00,lVar3), iVar1 == 0)) {
            __vcrt_FlsSetValue(DAT_140759a00,0);
            lVar4 = lVar3;
          }
          else {
            *(undefined4 *)(lVar3 + 0x78) = 0xfffffffe;
            lVar4 = 0;
            lVar2 = lVar3;
          }
          thunk_FUN_14014aa00(lVar4);
        }
      }
      else {
        lVar2 = lVar3;
      }
    }
    SetLastError(dwErrCode);
  }
  return lVar2;
}



/* 14012bf8c  __vcrt_getptd_noinit  size=77 */

/* [analysis] win32-platform; 77 bytes, 22 instrs, 2 branches; api: GetLastError (KERNEL32.DLL),
   SetLastError (KERNEL32.DLL); callers: 1, callees: 1 */

longlong __vcrt_getptd_noinit(void)

{
  DWORD dwErrCode;
  longlong lVar1;
  
  if (DAT_140759a00 == -1) {
    lVar1 = 0;
  }
  else {
    dwErrCode = GetLastError();
    lVar1 = __vcrt_FlsGetValue(DAT_140759a00);
    SetLastError(dwErrCode);
    if (lVar1 == -1) {
      lVar1 = 0;
    }
  }
  return lVar1;
}



/* 14012bfdc  __vcrt_initialize_ptd  size=71 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 71 bytes, 18 instrs, 3 branches; callers: 1, callees: 3 */

undefined4 __vcrt_initialize_ptd(void)

{
  int iVar1;
  
  DAT_140759a00 = __vcrt_FlsAlloc(FUN_14012be84);
  if (DAT_140759a00 != -1) {
    iVar1 = __vcrt_FlsSetValue(DAT_140759a00,&DAT_140806ec0);
    if (iVar1 != 0) {
      _DAT_140806f38 = 0xfffffffe;
      return 1;
    }
    FUN_14012c024();
  }
  return 0;
}



/* 14012c024  FUN_14012c024  size=37 */

/* [analysis] engine; 37 bytes, 9 instrs, 1 branches; callers: 2, callees: 1 */

undefined1 FUN_14012c024(void)

{
  if (DAT_140759a00 != -1) {
    __vcrt_FlsFree();
    DAT_140759a00 = -1;
  }
  return 1;
}



/* 14012c04c  FUN_14012c04c  size=39 */

/* [analysis] engine; 39 bytes, 12 instrs, 1 branches; callers: 1, callees: 1 */

void FUN_14012c04c(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  if (*(int *)((longlong)*(int *)(param_3 + 0x1c) + *param_1) == -2) {
    FUN_14012c0f8(param_3,param_2,*param_2);
  }
  return;
}



/* 14012c074  __FrameHandler3::GetUnwindTryBlock  size=41 */

/* [analysis] engine; 41 bytes, 12 instrs, 0 branches; callers: 2, callees: 1 */

int __cdecl
__FrameHandler3::GetUnwindTryBlock
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14012a86c();
  return *(int *)((longlong)param_3->dispUnwindHelp + 4 + *plVar1);
}



/* 14012c0a0  __FrameHandler3::SetState  size=12 */

/* [analysis] engine; 12 bytes, 4 instrs, 0 branches; callers: 3, callees: 0 */

void __cdecl __FrameHandler3::SetState(__uint64 *param_1,_s_FuncInfo *param_2,int param_3)

{
  *(int *)((longlong)param_2->dispUnwindHelp + *param_1) = param_3;
  return;
}



/* 14012c0ac  __FrameHandler3::SetUnwindTryBlock  size=59 */

/* [analysis] engine; 59 bytes, 17 instrs, 1 branches; callers: 1, callees: 1 */

void __cdecl
__FrameHandler3::SetUnwindTryBlock
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3,int param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14012a86c();
  if (*(int *)((longlong)param_3->dispUnwindHelp + 4 + *plVar1) < param_4) {
    *(int *)((longlong)param_3->dispUnwindHelp + 4 + *plVar1) = param_4;
  }
  return;
}



/* 14012c0e8  FUN_14012c0e8  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 5, callees: 1 */

void FUN_14012c0e8(undefined8 param_1,undefined8 *param_2)

{
  FUN_14012c0f8(param_1,param_2,*param_2);
  return;
}



/* 14012c0f0  FUN_14012c0f0  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_14012c0f0(undefined8 param_1,undefined8 *param_2)

{
  FUN_14012c160(param_1,param_2,*param_2);
  return;
}



/* 14012c0f8  FUN_14012c0f8  size=101 */

/* [analysis] engine; 101 bytes, 33 instrs, 7 branches; callers: 3, callees: 1 */

undefined4 FUN_14012c0f8(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    lVar4 = (longlong)*(int *)(param_1 + 0x18);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 + lVar4 != 0) {
      uVar3 = 0;
      if (*(uint *)(param_1 + 0x14) != 0) {
        do {
          if (param_3 < (ulonglong)(*(int *)(lVar4 + uVar3 * 8 + lVar1) + lVar1)) break;
          uVar2 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(param_1 + 0x14));
        if ((int)uVar3 != 0) {
          return *(undefined4 *)(lVar1 + (ulonglong)((int)uVar3 - 1) * 8 + 4 + lVar4);
        }
      }
      return 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140143080();
}



/* 14012c160  FUN_14012c160  size=237 */

/* [analysis] engine; 237 bytes, 64 instrs, 5 branches; callers: 2, callees: 0 */

int FUN_14012c160(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar3 = 0;
    pbVar5 = (byte *)((longlong)*(int *)(param_1 + 0x10) + *(longlong *)(param_2 + 8));
    uVar4 = 0;
    iVar2 = -1;
    uVar1 = *pbVar5 & 0xf;
    pbVar5 = pbVar5 + -(longlong)(char)(&DAT_1406661c0)[uVar1];
    uVar1 = *(uint *)(pbVar5 + -4) >> ((&DAT_1406661d0)[uVar1] & 0x1f);
    if (uVar1 != 0) {
      do {
        pbVar6 = pbVar5 + -(longlong)(char)(&DAT_1406661c0)[*pbVar5 & 0xf];
        uVar3 = uVar3 + (*(uint *)(pbVar6 + -4) >> ((&DAT_1406661d0)[*pbVar5 & 0xf] & 0x1f));
        if (param_3 < (ulonglong)uVar3 + (ulonglong)**(uint **)(param_2 + 0x10) +
                      *(longlong *)(param_2 + 8)) break;
        uVar4 = uVar4 + 1;
        pbVar5 = pbVar6 + -(longlong)(char)(&DAT_1406661c0)[*pbVar6 & 0xf];
        iVar2 = (*(uint *)(pbVar5 + -4) >> ((&DAT_1406661d0)[*pbVar6 & 0xf] & 0x1f)) - 1;
      } while (uVar4 < uVar1);
      if (uVar4 == 0) {
        iVar2 = -1;
      }
      return iVar2;
    }
  }
  return -1;
}



/* 14012c250  FUN_14012c250  size=491 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 491 bytes, 141 instrs, 37 branches; callers: 1, callees: 6 */

char FUN_14012c250(longlong param_1,longlong *param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_3 + 4);
  if (iVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_14012b0d0();
    lVar2 = iVar1 + lVar2;
  }
  if (lVar2 == 0) {
    return '\0';
  }
  iVar1 = *(int *)(param_3 + 4);
  if (iVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_14012b0d0();
    lVar2 = iVar1 + lVar2;
  }
  if (*(char *)(lVar2 + 0x10) == '\0') {
    return '\0';
  }
  if ((*(int *)(param_3 + 8) == 0) && (-1 < *(int *)param_3)) {
    return '\0';
  }
  if (-1 < *(int *)param_3) {
    param_2 = (longlong *)((longlong)*(int *)(param_3 + 8) + *param_2);
  }
  if ((((*param_3 & 0x80) == 0) || ((*param_4 & 0x10) == 0)) || (DAT_140806eb0 == 0)) {
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        iVar1 = *(int *)(param_4 + 0x18);
        if (iVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = FUN_14012b0e4();
          lVar2 = iVar1 + lVar2;
        }
        if (lVar2 == 0) {
          if ((*(longlong *)(param_1 + 0x28) == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_140143080();
          }
          iVar1 = *(int *)(param_4 + 0x14);
          uVar3 = __AdjustPointer(*(undefined8 *)(param_1 + 0x28),param_4 + 8);
          FUN_1405f3b80(param_2,uVar3,(longlong)iVar1);
          return '\0';
        }
        if ((*(longlong *)(param_1 + 0x28) != 0) && (param_2 != (longlong *)0x0)) {
          iVar1 = *(int *)(param_4 + 0x18);
          if (iVar1 == 0) {
            lVar2 = 0;
          }
          else {
            lVar2 = FUN_14012b0e4();
            lVar2 = iVar1 + lVar2;
          }
          if (lVar2 != 0) {
            return ((*param_4 & 4) != 0) + '\x01';
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      if ((*(longlong *)(param_1 + 0x28) == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      FUN_1405f3b80(param_2,*(longlong *)(param_1 + 0x28),(longlong)*(int *)(param_4 + 0x14));
      if (*(int *)(param_4 + 0x14) != 8) {
        return '\0';
      }
      if (*param_2 == 0) {
        return '\0';
      }
      lVar2 = *param_2;
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0x28);
      if ((lVar2 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      *param_2 = lVar2;
    }
  }
  else {
    lVar2 = (*(code *)DAT_140806eb0)();
    if ((lVar2 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    *param_2 = lVar2;
  }
  lVar2 = __AdjustPointer(lVar2,param_4 + 8);
  *param_2 = lVar2;
  return '\0';
}



/* 14012c444  FUN_14012c444  size=494 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 494 bytes, 141 instrs, 37 branches; callers: 1, callees: 6 */

char FUN_14012c444(longlong param_1,longlong *param_2,longlong param_3,byte *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_14012b0d0();
    lVar2 = iVar1 + lVar2;
  }
  if (lVar2 == 0) {
    return '\0';
  }
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_14012b0d0();
    lVar2 = iVar1 + lVar2;
  }
  if (*(char *)(lVar2 + 0x10) == '\0') {
    return '\0';
  }
  if ((*(int *)(param_3 + 0xc) == 0) && (-1 < *(int *)(param_3 + 4))) {
    return '\0';
  }
  if (-1 < *(int *)(param_3 + 4)) {
    param_2 = (longlong *)((ulonglong)*(uint *)(param_3 + 0xc) + *param_2);
  }
  if ((((*(byte *)(param_3 + 4) & 0x80) == 0) || ((*param_4 & 0x10) == 0)) || (DAT_140806eb0 == 0))
  {
    if ((*(byte *)(param_3 + 4) & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        iVar1 = *(int *)(param_4 + 0x18);
        if (iVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = FUN_14012b0e4();
          lVar2 = iVar1 + lVar2;
        }
        if (lVar2 == 0) {
          if ((*(longlong *)(param_1 + 0x28) == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_140143080();
          }
          iVar1 = *(int *)(param_4 + 0x14);
          uVar3 = __AdjustPointer(*(undefined8 *)(param_1 + 0x28),param_4 + 8);
          FUN_1405f3b80(param_2,uVar3,(longlong)iVar1);
          return '\0';
        }
        if ((*(longlong *)(param_1 + 0x28) != 0) && (param_2 != (longlong *)0x0)) {
          iVar1 = *(int *)(param_4 + 0x18);
          if (iVar1 == 0) {
            lVar2 = 0;
          }
          else {
            lVar2 = FUN_14012b0e4();
            lVar2 = iVar1 + lVar2;
          }
          if (lVar2 != 0) {
            return ((*param_4 & 4) != 0) + '\x01';
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      if ((*(longlong *)(param_1 + 0x28) == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      FUN_1405f3b80(param_2,*(longlong *)(param_1 + 0x28),(longlong)*(int *)(param_4 + 0x14));
      if (*(int *)(param_4 + 0x14) != 8) {
        return '\0';
      }
      if (*param_2 == 0) {
        return '\0';
      }
      lVar2 = *param_2;
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0x28);
      if ((lVar2 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      *param_2 = lVar2;
    }
  }
  else {
    lVar2 = (*(code *)DAT_140806eb0)();
    if ((lVar2 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    *param_2 = lVar2;
  }
  lVar2 = __AdjustPointer(lVar2,param_4 + 8);
  *param_2 = lVar2;
  return '\0';
}



/* 14012c63c  FUN_14012c63c  size=186 */

/* [analysis] engine; 186 bytes, 54 instrs, 7 branches; callers: 1, callees: 5 */

void FUN_14012c63c(longlong param_1,longlong *param_2,int *param_3,longlong param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = 0;
  if (-1 < *param_3) {
    param_2 = (longlong *)((longlong)param_3[2] + *param_2);
  }
  iVar1 = FUN_14012c250();
  if (iVar1 == 1) {
    uVar2 = __AdjustPointer(*(undefined8 *)(param_1 + 0x28),param_4 + 8);
    iVar1 = *(int *)(param_4 + 0x18);
    if (iVar1 != 0) {
      lVar3 = FUN_14012b0e4();
      lVar3 = lVar3 + iVar1;
    }
    FUN_14012f014(param_2,lVar3,uVar2);
  }
  else if (iVar1 == 2) {
    uVar2 = __AdjustPointer(*(undefined8 *)(param_1 + 0x28),param_4 + 8);
    iVar1 = *(int *)(param_4 + 0x18);
    if (iVar1 != 0) {
      lVar3 = FUN_14012b0e4();
      lVar3 = lVar3 + iVar1;
    }
    FUN_14012f020(param_2,lVar3,uVar2,1);
  }
  return;
}



/* 14012c6fc  FUN_14012c6fc  size=187 */

/* [analysis] engine; 187 bytes, 54 instrs, 7 branches; callers: 1, callees: 5 */

void FUN_14012c6fc(longlong param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = 0;
  if (-1 < *(int *)(param_3 + 4)) {
    param_2 = (longlong *)((ulonglong)*(uint *)(param_3 + 0xc) + *param_2);
  }
  iVar1 = FUN_14012c444();
  if (iVar1 == 1) {
    uVar2 = __AdjustPointer(*(undefined8 *)(param_1 + 0x28),param_4 + 8);
    iVar1 = *(int *)(param_4 + 0x18);
    if (iVar1 != 0) {
      lVar3 = FUN_14012b0e4();
      lVar3 = lVar3 + iVar1;
    }
    FUN_14012f014(param_2,lVar3,uVar2);
  }
  else if (iVar1 == 2) {
    uVar2 = __AdjustPointer(*(undefined8 *)(param_1 + 0x28),param_4 + 8);
    iVar1 = *(int *)(param_4 + 0x18);
    if (iVar1 != 0) {
      lVar3 = FUN_14012b0e4();
      lVar3 = lVar3 + iVar1;
    }
    FUN_14012f020(param_2,lVar3,uVar2,1);
  }
  return;
}



/* 14012c7c0  FUN_14012c7c0  size=214 */

/* [analysis] engine; 214 bytes, 58 instrs, 1 branches; callers: 2, callees: 4 */

void FUN_14012c7c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6,longlong param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 local_res10 [8];
  undefined8 local_res18;
  undefined1 in_stack_00000060;
  
  local_res18 = param_3;
  uVar4 = FUN_14012a86c(param_2,param_4,param_5,local_res10);
  if (param_7 != 0) {
    FUN_14012c63c(param_1,uVar4,param_6);
  }
  iVar1 = *(int *)(param_6 + 0xc);
  uVar2 = param_8[2];
  uVar3 = *param_8;
  lVar5 = FUN_14012b0d0();
  FUN_14012ac30(param_2,param_1,local_res18,uVar4,lVar5 + iVar1,param_5,uVar3,uVar2,param_6,param_4,
                in_stack_00000060);
  return;
}



/* 14012c898  FUN_14012c898  size=214 */

/* [analysis] engine; 214 bytes, 58 instrs, 1 branches; callers: 2, callees: 4 */

void FUN_14012c898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6,longlong param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 local_res10 [8];
  undefined8 local_res18;
  undefined1 in_stack_00000060;
  
  local_res18 = param_3;
  uVar4 = FUN_14012a954(param_2,param_4,param_5,local_res10);
  if (param_7 != 0) {
    FUN_14012c6fc(param_1,uVar4,param_6);
  }
  iVar1 = *(int *)(param_6 + 0x10);
  uVar2 = param_8[2];
  uVar3 = *param_8;
  lVar5 = FUN_14012b0d0();
  FUN_14012ad34(param_2,param_1,local_res18,uVar4,lVar5 + iVar1,param_5,uVar3,uVar2,param_6,param_4,
                in_stack_00000060);
  return;
}



/* 14012c970  FUN_14012c970  size=1259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1259 bytes, 311 instrs, 47 branches; callers: 1, callees: 20 */

void FUN_14012c970(int *param_1,__uint64 *param_2,undefined8 param_3,bad_exception *param_4,
                  _s_FuncInfo *param_5,char param_6,undefined4 param_7,bad_exception *param_8)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 auStack_168 [32];
  _s_FuncInfo *local_148;
  _s_FuncInfo *local_140;
  longlong local_138;
  bad_exception *local_130;
  undefined8 local_128;
  bad_exception *local_120;
  char local_118;
  char local_110;
  char local_108;
  int local_104;
  undefined8 local_100;
  int *local_f8;
  __uint64 *local_f0;
  longlong *local_e8;
  bad_exception *local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  longlong local_d0;
  bad_exception local_c8;
  longlong *local_a0;
  undefined8 uStack_98;
  longlong *local_90;
  undefined8 uStack_88;
  uint local_78;
  _s_FuncInfo local_70;
  
  local_70._24_8_ = DAT_140759980 ^ (ulonglong)auStack_168;
  local_e0 = param_8;
  local_108 = '\0';
  local_100 = param_3;
  local_f0 = param_2;
  iVar5 = __FrameHandler3::GetHandlerSearchState(param_2,(_xDISPATCHER_CONTEXT *)param_4,param_5);
  local_104 = iVar5;
  if ((-2 < iVar5) && (iVar5 < param_5->maxState)) {
    if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) &&
       (((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)) &&
        (*(longlong *)(param_1 + 0xc) == 0)))) {
      lVar7 = FUN_14012bea4();
      if (*(longlong *)(lVar7 + 0x20) == 0) {
        return;
      }
      lVar7 = FUN_14012bea4();
      param_1 = *(int **)(lVar7 + 0x20);
      lVar7 = FUN_14012bea4();
      local_108 = '\x01';
      param_3 = *(undefined8 *)(lVar7 + 0x28);
      local_100 = param_3;
      FUN_14012b110(*(undefined8 *)(param_1 + 0xe));
      if ((param_1 == (int *)0x0) ||
         ((((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
           ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) &&
          (*(longlong *)(param_1 + 0xc) == 0)))) goto LAB_14012ce59;
      lVar7 = FUN_14012bea4();
      if (*(longlong *)(lVar7 + 0x38) != 0) {
        lVar7 = FUN_14012bea4();
        uVar8 = *(undefined8 *)(lVar7 + 0x38);
        lVar7 = FUN_14012bea4();
        *(undefined8 *)(lVar7 + 0x38) = 0;
        cVar4 = FUN_14012ee04(param_1,uVar8);
        if (cVar4 == '\0') {
          cVar4 = FUN_14012eeec(uVar8);
          if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_14013e748();
          }
          FUN_14012b278(param_1,1);
          std::bad_exception::bad_exception(&local_c8);
                    /* WARNING: Subroutine does not return */
          FUN_14012b710(&local_c8,&DAT_140753478);
        }
        iVar5 = local_104;
      }
    }
    local_c8.exception_data.offset_0x18 = (param_4->exception_data).offset_0x0;
    local_c8.exception_data.offset_0x10 = (undefined8 ****)param_5;
    if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) &&
       ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) {
      if (param_5->nTryBlocks != 0) {
        local_140 = (_s_FuncInfo *)CONCAT44(local_140._4_4_,param_7);
        local_148 = param_5;
        FUN_14012a978(&local_90,&local_c8.exception_data.offset_0x10,iVar5,param_4);
        uVar11 = (uint)uStack_88;
        local_a0 = local_90;
        uStack_98 = uStack_88;
        if (uVar11 < local_78) {
          local_e8 = local_90;
          do {
            lVar7 = (longlong)*(int *)(*local_a0 + 0x10) + (ulonglong)uVar11 * 0x14;
            piVar1 = (int *)(lVar7 + local_90[1]);
            local_c8.vftablePtr._0_4_ = *piVar1;
            local_c8.vftablePtr._4_4_ = piVar1[1];
            local_c8.exception_data.offset_0x0._0_4_ = piVar1[2];
            local_c8.exception_data.offset_0x0._4_4_ = piVar1[3];
            local_c8.exception_data.offset_0x8._0_4_ = *(int *)(lVar7 + 0x10 + local_90[1]);
            if ((int)local_c8.vftablePtr <= iVar5) {
              if (iVar5 <= local_c8.vftablePtr._4_4_) {
                local_d0 = (longlong)(int)local_c8.exception_data.offset_0x8 +
                           (longlong)(param_4->exception_data).offset_0x0;
                uVar10 = 0;
                uStack_d4 = 0;
                local_d8 = local_c8.exception_data.offset_0x0._4_4_;
                if (local_c8.exception_data.offset_0x0._4_4_ != 0) {
                  do {
                    puVar2 = (undefined8 *)(local_d0 + uVar10 * 0x14);
                    local_70._0_8_ = *puVar2;
                    local_70._8_8_ = puVar2[1];
                    local_70.dispTryBlockMap = *(undefined4 *)(local_d0 + 0x10 + uVar10 * 0x14);
                    iVar5 = *(int *)(*(longlong *)(param_1 + 0xc) + 0xc);
                    lVar7 = FUN_14012b0e4();
                    local_f8 = (int *)(lVar7 + 4 + (longlong)iVar5);
                    iVar5 = *(int *)(*(longlong *)(param_1 + 0xc) + 0xc);
                    lVar7 = FUN_14012b0e4();
                    iVar5 = *(int *)(lVar7 + iVar5);
                    if (0 < iVar5) {
                      do {
                        iVar3 = *local_f8;
                        lVar7 = FUN_14012b0e4();
                        iVar6 = FUN_14012d904(&local_70,iVar3 + lVar7,*(undefined8 *)(param_1 + 0xc)
                                             );
                        param_2 = local_f0;
                        if (iVar6 != 0) {
                          local_110 = param_6;
                          local_118 = local_108;
                          local_120 = local_e0;
                          local_128 = CONCAT44(local_128._4_4_,param_7);
                          local_130 = &local_c8;
                          local_140 = &local_70;
                          local_148 = param_5;
                          local_138 = iVar3 + lVar7;
                          FUN_14012c7c0(param_1,local_f0,local_100,param_4);
                          local_90 = local_e8;
                          iVar5 = local_104;
                          goto LAB_14012ccd5;
                        }
                        iVar5 = iVar5 + -1;
                        local_f8 = local_f8 + 1;
                      } while (0 < iVar5);
                    }
                    uVar9 = (int)uVar10 + 1;
                    uVar10 = (ulonglong)uVar9;
                  } while (uVar9 != local_d8);
                  local_90 = local_e8;
                  iVar5 = local_104;
                }
                param_2 = local_f0;
              }
            }
LAB_14012ccd5:
            uVar11 = uVar11 + 1;
          } while (uVar11 < local_78);
        }
      }
      if ((0x19930520 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff)) &&
         (((iVar5 = param_5->dispESTypeList, iVar5 != 0 &&
           (lVar7 = FUN_14012b0d0(), lVar7 + iVar5 != 0)) ||
          (((param_5->EHFlags & 4) != 0 && (cVar4 = FUN_14012a7a0(param_4,param_5), cVar4 == '\0')))
          ))) {
        if ((param_5->EHFlags & 4) != 0) {
          lVar7 = FUN_14012bea4();
          *(int **)(lVar7 + 0x20) = param_1;
          lVar7 = FUN_14012bea4();
          *(undefined8 *)(lVar7 + 0x28) = local_100;
                    /* WARNING: Subroutine does not return */
          FUN_14013e748();
        }
        iVar5 = param_5->dispESTypeList;
        if (iVar5 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = FUN_14012b0d0();
          lVar7 = iVar5 + lVar7;
        }
        cVar4 = FUN_14012ee04(param_1,lVar7);
        if (cVar4 == '\0') {
          uVar8 = FUN_14012a86c(param_2,param_4,param_5,&local_e0);
          local_118 = param_6;
          local_128 = 0;
          local_130 = (bad_exception *)CONCAT44(local_130._4_4_,0xffffffff);
          local_138 = CONCAT44(local_138._4_4_,0xffffffff);
          local_140 = param_5;
          local_148 = (_s_FuncInfo *)0x0;
          local_120 = param_4;
          FUN_14012ac30(param_2,param_1,local_100,uVar8);
        }
      }
    }
    else if (param_5->nTryBlocks != 0) {
      if (param_6 != '\0') goto LAB_14012ce59;
      local_130 = param_8;
      local_138 = CONCAT44(local_138._4_4_,param_7);
      local_140 = (_s_FuncInfo *)CONCAT44(local_140._4_4_,iVar5);
      local_148 = param_5;
      FUN_14012d398(param_1,param_2,param_3,param_4);
    }
    lVar7 = FUN_14012bea4();
    if (*(longlong *)(lVar7 + 0x38) == 0) {
      return;
    }
  }
LAB_14012ce59:
                    /* WARNING: Subroutine does not return */
  FUN_140143080();
}



/* 14012ce60  FUN_14012ce60  size=1331 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1331 bytes, 325 instrs, 45 branches; callers: 1, callees: 20 */

void FUN_14012ce60(int *param_1,undefined8 ****param_2,undefined8 param_3,longlong param_4,
                  byte *param_5,char param_6,undefined4 param_7,bad_exception *param_8)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  byte *pbVar10;
  vfunction2 *pvVar11;
  vfunction2 *pvVar12;
  bad_exception_vftable *pbVar13;
  vfunction2 *pvVar14;
  int iVar15;
  int *piVar16;
  undefined1 auStack_1c8 [32];
  byte *local_1a8;
  undefined8 *local_1a0;
  longlong local_198;
  bad_exception *local_190;
  undefined4 local_188;
  bad_exception *local_180;
  undefined1 local_178;
  char local_170;
  undefined1 local_168;
  uint local_164;
  int local_160;
  undefined8 local_158;
  int local_150;
  bad_exception_vftable *local_148;
  bad_exception local_140;
  bad_exception_vftable *local_118;
  undefined8 ****ppppuStack_110;
  uint local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  int local_d0 [10];
  int local_a8 [6];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  local_140.exception_data.offset_0x10 = (undefined8 ****)param_8;
  local_168 = 0;
  local_158 = param_3;
  local_140.exception_data.offset_0x18 = param_2;
  iVar6 = FUN_14012c0f0(param_5,param_4);
  if (*(int *)(param_4 + 0x48) == 0) {
    lVar8 = FUN_14012bea4();
    if (*(int *)(lVar8 + 0x78) != -2) {
      lVar8 = FUN_14012bea4();
      iVar6 = *(int *)(lVar8 + 0x78);
      lVar8 = FUN_14012bea4();
      *(undefined4 *)(lVar8 + 0x78) = 0xfffffffe;
    }
  }
  else {
    lVar8 = FUN_14012bea4();
    if (*(int *)(lVar8 + 0x78) != -2) goto LAB_14012d391;
    iVar6 = *(int *)(param_4 + 0x48) + -2;
  }
  if (-2 < iVar6) {
    if (*(int *)(param_5 + 8) == 0) {
      uVar9 = 0;
    }
    else {
      pbVar10 = (byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8));
      uVar9 = *pbVar10 & 0xf;
      uVar9 = *(uint *)(pbVar10 + (-4 - (longlong)(char)(&DAT_1406661c0)[uVar9])) >>
              ((&DAT_1406661d0)[uVar9] & 0x1f);
    }
    if (iVar6 < (int)uVar9) {
      if ((((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) &&
          ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) &&
         (*(longlong *)(param_1 + 0xc) == 0)) {
        lVar8 = FUN_14012bea4();
        if (*(longlong *)(lVar8 + 0x20) == 0) {
          return;
        }
        lVar8 = FUN_14012bea4();
        param_1 = *(int **)(lVar8 + 0x20);
        lVar8 = FUN_14012bea4();
        local_168 = 1;
        param_3 = *(undefined8 *)(lVar8 + 0x28);
        local_158 = param_3;
        FUN_14012b110(*(undefined8 *)(param_1 + 0xe));
        if ((param_1 == (int *)0x0) ||
           (((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
            (((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)) &&
             (*(longlong *)(param_1 + 0xc) == 0)))))) goto LAB_14012d391;
        lVar8 = FUN_14012bea4();
        if (*(longlong *)(lVar8 + 0x38) != 0) {
          lVar8 = FUN_14012bea4();
          uVar4 = *(undefined8 *)(lVar8 + 0x38);
          lVar8 = FUN_14012bea4();
          *(undefined8 *)(lVar8 + 0x38) = 0;
          cVar5 = FUN_14012ee04(param_1,uVar4);
          if (cVar5 == '\0') {
            cVar5 = FUN_14012eeec(uVar4);
            if (cVar5 == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_14013e748();
            }
            FUN_14012b278(param_1,1);
            std::bad_exception::bad_exception(&local_140);
                    /* WARNING: Subroutine does not return */
            FUN_14012b710(&local_140,&DAT_140753478);
          }
          param_3 = local_158;
        }
      }
      FUN_14012e114(local_d0,param_5,*(undefined8 *)(param_4 + 8));
      if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) &&
         ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) {
        if (local_d0[0] != 0) {
          local_1a0 = (undefined8 *)CONCAT44(local_1a0._4_4_,param_7);
          local_1a8 = param_5;
          FUN_14012aab0(&local_118,local_d0,iVar6,param_4);
          local_140.vftablePtr = local_118;
          local_140.exception_data.offset_0x0 = ppppuStack_110;
          if ((uint)ppppuStack_110 < local_100) {
            local_148 = local_118;
            pbVar13 = local_118;
            local_164 = (uint)ppppuStack_110;
            do {
              uVar9 = local_164;
              local_140.vftablePtr = (bad_exception_vftable *)pbVar13[1].vfunction2;
              local_140.exception_data.offset_0x0 = (undefined8 ****)pbVar13[2].deleting_destructor;
              if ((*(int *)&pbVar13[1].vfunction2 <= iVar6) &&
                 (iVar6 <= *(int *)((longlong)&pbVar13[1].vfunction2 + 4))) {
                FUN_14012e090(local_a8,&local_140,*(undefined8 *)(param_4 + 8),
                              **(undefined4 **)(param_4 + 0x10));
                local_160 = 0;
                local_150 = local_a8[0];
                if (local_a8[0] != 0) {
                  do {
                    local_f8 = local_90;
                    uStack_f0 = uStack_88;
                    local_d8 = local_70;
                    local_e8 = local_80;
                    uStack_e4 = uStack_7c;
                    uStack_e0 = uStack_78;
                    uStack_dc = uStack_74;
                    iVar15 = *(int *)(*(longlong *)(param_1 + 0xc) + 0xc);
                    lVar8 = FUN_14012b0e4();
                    piVar16 = (int *)((longlong)iVar15 + lVar8 + 4);
                    iVar15 = *(int *)(*(longlong *)(param_1 + 0xc) + 0xc);
                    lVar8 = FUN_14012b0e4();
                    for (iVar15 = *(int *)(lVar8 + iVar15); 0 < iVar15; iVar15 = iVar15 + -1) {
                      iVar2 = *piVar16;
                      lVar8 = FUN_14012b0e4();
                      iVar7 = FUN_14012da24(&local_f8,iVar2 + lVar8,*(undefined8 *)(param_1 + 0xc));
                      if (iVar7 != 0) {
                        local_170 = param_6;
                        local_178 = local_168;
                        local_180 = (bad_exception *)local_140.exception_data.offset_0x10;
                        local_188 = param_7;
                        local_190 = &local_140;
                        local_1a0 = &local_f8;
                        local_1a8 = param_5;
                        local_198 = iVar2 + lVar8;
                        FUN_14012c898(param_1,local_140.exception_data.offset_0x18,local_158,param_4
                                     );
                        goto LAB_14012d210;
                      }
                      piVar16 = piVar16 + 1;
                    }
                    FH4::HandlerMap4::DecompHandler((HandlerMap4 *)local_a8);
                    local_160 = local_160 + 1;
                  } while (local_160 != local_150);
LAB_14012d210:
                  pbVar13 = local_148;
                  uVar9 = local_164;
                }
              }
              pvVar14 = pbVar13->vfunction2;
              local_164 = uVar9 + 1;
              lVar8 = (longlong)(char)(&DAT_1406661c0)[(byte)*pvVar14 & 0xf];
              bVar1 = (&DAT_1406661d0)[(byte)*pvVar14 & 0xf];
              pvVar11 = pvVar14 + -lVar8;
              uVar9 = *(uint *)(pvVar11 + -4);
              pbVar13->vfunction2 = pvVar11;
              *(uint *)&pbVar13[1].vfunction2 = uVar9 >> (bVar1 & 0x1f);
              cVar5 = (&DAT_1406661c0)[(byte)*pvVar11 & 0xf];
              pvVar12 = pvVar14 + (-lVar8 - (longlong)cVar5);
              *(uint *)((longlong)&pbVar13[1].vfunction2 + 4) =
                   *(uint *)(pvVar12 + -4) >> ((&DAT_1406661d0)[(byte)*pvVar11 & 0xf] & 0x1f);
              pbVar13->vfunction2 = pvVar12;
              pvVar14 = pvVar14 + ((-(longlong)cVar5 -
                                   (longlong)(char)(&DAT_1406661c0)[(byte)*pvVar12 & 0xf]) - lVar8);
              *(uint *)&pbVar13[2].deleting_destructor =
                   *(uint *)(pvVar14 + -4) >> ((&DAT_1406661d0)[(byte)*pvVar12 & 0xf] & 0x1f);
              pbVar13->vfunction2 = pvVar14;
              uVar3 = *(undefined4 *)pvVar14;
              pbVar13->vfunction2 = pvVar14 + 4;
              *(undefined4 *)((longlong)&pbVar13[2].deleting_destructor + 4) = uVar3;
            } while (local_164 < local_100);
          }
        }
        if (((*param_5 & 0x40) != 0) && (cVar5 = FUN_14012a7cc(param_4,param_5), cVar5 == '\0')) {
          lVar8 = FUN_14012bea4();
          *(int **)(lVar8 + 0x20) = param_1;
          lVar8 = FUN_14012bea4();
          *(undefined8 *)(lVar8 + 0x28) = local_158;
                    /* WARNING: Subroutine does not return */
          FUN_14013e748();
        }
      }
      else if (local_d0[0] != 0) {
        if (param_6 != '\0') goto LAB_14012d391;
        local_190 = param_8;
        local_198 = CONCAT44(local_198._4_4_,param_7);
        local_1a0 = (undefined8 *)CONCAT44(local_1a0._4_4_,iVar6);
        local_1a8 = param_5;
        FUN_14012d5fc(param_1,param_2,param_3,param_4);
      }
      lVar8 = FUN_14012bea4();
      if (*(longlong *)(lVar8 + 0x38) == 0) {
        return;
      }
    }
  }
LAB_14012d391:
                    /* WARNING: Subroutine does not return */
  FUN_140143080();
}



/* 14012d398  FUN_14012d398  size=608 */

/* [analysis] win32-platform; 608 bytes, 140 instrs, 17 branches; api: EncodePointer (KERNEL32.DLL);
   callers: 1, callees: 6 */

void FUN_14012d398(int *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  longlong param_5,int param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  longlong lVar2;
  PVOID pvVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 in_stack_ffffffffffffff30;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 uVar8;
  longlong local_98;
  undefined8 local_90;
  longlong *local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  int local_68;
  longlong *local_60;
  undefined8 uStack_58;
  uint local_48;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff30 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
  if (*param_1 != -0x7ffffffd) {
    lVar2 = FUN_14012bea4();
    if (*(longlong *)(lVar2 + 0x10) != 0) {
      pvVar3 = EncodePointer((PVOID)0x0);
      lVar2 = FUN_14012bea4();
      if (((*(PVOID *)(lVar2 + 0x10) != pvVar3) && (*param_1 != -0x1fbcb0b3)) &&
         (*param_1 != -0x1fbcbcae)) {
        uVar6 = CONCAT44(uVar7,param_7);
        iVar1 = FUN_14012a568(param_1,param_2,param_3,param_4,param_5,uVar6,param_8,
                              CONCAT44(uVar8,param_6));
        uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if (iVar1 != 0) {
          return;
        }
      }
    }
    local_90 = *(undefined8 *)(param_4 + 8);
    local_98 = param_5;
    if (*(int *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    FUN_14012a978(&local_60,&local_98,param_6,param_4,param_5,CONCAT44(uVar7,param_7));
    uVar4 = (uint)uStack_58;
    local_88 = local_60;
    uStack_80 = uStack_58;
    if (uVar4 < local_48) {
      do {
        lVar2 = (longlong)*(int *)(*local_88 + 0x10) + (ulonglong)uVar4 * 0x14;
        local_78 = *(undefined1 (*) [16])(lVar2 + local_60[1]);
        local_68 = *(int *)(lVar2 + 0x10 + local_60[1]);
        if ((local_78._0_4_ <= param_6) && (param_6 <= local_78._4_4_)) {
          pbVar5 = (byte *)(*(longlong *)(param_4 + 8) + -0x14 +
                           (longlong)local_68 + (local_78._8_8_ >> 0x20) * 0x14);
          iVar1 = *(int *)(pbVar5 + 4);
          if ((iVar1 != 0) && (lVar2 = FUN_14012b0d0(), lVar2 + iVar1 != 0)) {
            iVar1 = *(int *)(pbVar5 + 4);
            if (iVar1 == 0) {
              lVar2 = 0;
            }
            else {
              lVar2 = FUN_14012b0d0();
              lVar2 = lVar2 + iVar1;
            }
            if (*(char *)(lVar2 + 0x10) != '\0') goto LAB_14012d5c1;
          }
          if ((*pbVar5 & 0x40) == 0) {
            FUN_14012c7c0(param_1,param_2,param_3,param_4,param_5,pbVar5,0,local_78,param_7,param_8,
                          1,0);
          }
        }
LAB_14012d5c1:
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_48);
    }
  }
  return;
}



/* 14012d5fc  FUN_14012d5fc  size=773 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 773 bytes, 193 instrs, 19 branches; api: EncodePointer (KERNEL32.DLL);
   callers: 1, callees: 10 */

void FUN_14012d5fc(int *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5,int param_6,undefined4 param_7,undefined8 param_8)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  PVOID pvVar6;
  longlong lVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulonglong uVar10;
  byte *pbVar11;
  undefined1 auStack_178 [32];
  undefined8 local_158;
  undefined1 *local_150;
  undefined8 local_148;
  undefined8 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined1 local_128;
  undefined1 local_120;
  uint local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  longlong local_e8;
  uint uStack_e0;
  uint local_d0;
  int local_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [4];
  byte local_ac;
  int local_a8;
  int local_78 [10];
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStack_178;
  local_110 = param_8;
  if (*param_1 != -0x7ffffffd) {
    local_108 = param_3;
    local_f0 = param_2;
    lVar5 = FUN_14012bea4();
    if (*(longlong *)(lVar5 + 0x10) != 0) {
      pvVar6 = EncodePointer((PVOID)0x0);
      lVar5 = FUN_14012bea4();
      if (((*(PVOID *)(lVar5 + 0x10) != pvVar6) && (*param_1 != -0x1fbcb0b3)) &&
         (*param_1 != -0x1fbcbcae)) {
        local_140 = (undefined8 *)CONCAT44(local_140._4_4_,param_6);
        local_148 = local_110;
        local_150 = (undefined1 *)CONCAT44(local_150._4_4_,param_7);
        local_158 = param_5;
        iVar4 = FUN_14012a5bc(param_1,param_2,local_108,param_4);
        if (iVar4 != 0) {
          return;
        }
      }
    }
    FUN_14012e114(local_78,param_5,*(undefined8 *)(param_4 + 8));
    if (local_78[0] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    local_150 = (undefined1 *)CONCAT44(local_150._4_4_,param_7);
    local_158 = param_5;
    FUN_14012aab0(&local_e8,local_78,param_6,param_4);
    local_118 = uStack_e0;
    if (uStack_e0 < local_d0) {
      do {
        local_100 = *(undefined8 *)(local_e8 + 0x18);
        uStack_f8 = *(undefined8 *)(local_e8 + 0x20);
        if ((*(int *)(local_e8 + 0x18) <= param_6) && (param_6 <= *(int *)(local_e8 + 0x1c))) {
          FUN_14012e090(local_c8,&local_100,*(undefined8 *)(param_4 + 8),
                        **(undefined4 **)(param_4 + 0x10));
          local_c0 = local_b8;
          FH4::HandlerMap4::DecompHandler((HandlerMap4 *)local_c8);
          iVar4 = local_c8[0];
          local_c0 = local_b8;
          FH4::HandlerMap4::DecompHandler((HandlerMap4 *)local_c8);
          uVar10 = (ulonglong)(iVar4 - 1U);
          if (iVar4 - 1U != 0) {
            do {
              FH4::HandlerMap4::DecompHandler((HandlerMap4 *)local_c8);
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
          lVar5 = (longlong)local_a8;
          if ((local_a8 != 0) && (lVar7 = FUN_14012b0d0(), lVar7 + lVar5 != 0)) {
            lVar5 = (longlong)local_a8;
            if (local_a8 == 0) {
              lVar7 = 0;
            }
            else {
              lVar7 = FUN_14012b0d0();
              lVar7 = lVar7 + lVar5;
            }
            if (*(char *)(lVar7 + 0x10) != '\0') goto LAB_14012d830;
          }
          if ((local_ac & 0x40) == 0) {
            local_120 = 0;
            local_128 = 1;
            local_130 = local_110;
            local_140 = &local_100;
            local_138 = param_7;
            local_150 = local_b0;
            local_148 = 0;
            local_158 = param_5;
            FUN_14012c898(param_1,local_f0,local_108,param_4);
          }
        }
LAB_14012d830:
        pbVar11 = *(byte **)(local_e8 + 8);
        lVar5 = (longlong)(char)(&DAT_1406661c0)[*pbVar11 & 0xf];
        bVar1 = (&DAT_1406661d0)[*pbVar11 & 0xf];
        pbVar8 = pbVar11 + -lVar5;
        uVar3 = *(uint *)(pbVar8 + -4);
        *(byte **)(local_e8 + 8) = pbVar8;
        *(uint *)(local_e8 + 0x18) = uVar3 >> (bVar1 & 0x1f);
        cVar2 = (&DAT_1406661c0)[*pbVar8 & 0xf];
        pbVar9 = pbVar11 + (-lVar5 - (longlong)cVar2);
        *(uint *)(local_e8 + 0x1c) =
             *(uint *)(pbVar9 + -4) >> ((&DAT_1406661d0)[*pbVar8 & 0xf] & 0x1f);
        *(byte **)(local_e8 + 8) = pbVar9;
        pbVar11 = pbVar11 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_1406661c0)[*pbVar9 & 0xf]) -
                            lVar5);
        *(uint *)(local_e8 + 0x20) =
             *(uint *)(pbVar11 + -4) >> ((&DAT_1406661d0)[*pbVar9 & 0xf] & 0x1f);
        *(byte **)(local_e8 + 8) = pbVar11;
        *(undefined4 *)(local_e8 + 0x24) = *(undefined4 *)pbVar11;
        local_118 = local_118 + 1;
        *(byte **)(local_e8 + 8) = pbVar11 + 4;
      } while (local_118 < local_d0);
    }
  }
  return;
}



/* 14012d904  FUN_14012d904  size=287 */

/* [analysis] engine; 287 bytes, 89 instrs, 23 branches; callers: 2, callees: 3 */

undefined8 FUN_14012d904(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = 0;
  if ((iVar1 != 0) && (lVar2 = FUN_14012b0d0(), lVar2 + iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = FUN_14012b0d0();
      lVar2 = iVar1 + lVar2;
    }
    if ((*(char *)(lVar2 + 0x10) != '\0') && (((*param_1 & 0x80) == 0 || ((*param_2 & 0x10) == 0))))
    {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = FUN_14012b0d0();
        lVar2 = lVar2 + iVar1;
      }
      lVar3 = FUN_14012b0e4();
      if (lVar2 != *(int *)(param_2 + 4) + lVar3) {
        iVar1 = *(int *)(param_1 + 4);
        if (iVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = FUN_14012b0d0();
          lVar2 = iVar1 + lVar2;
        }
        iVar1 = *(int *)(param_2 + 4);
        lVar3 = FUN_14012b0e4();
        iVar1 = strcmp((char *)(lVar2 + 0x10),(char *)((longlong)iVar1 + 0x10 + lVar3));
        if (iVar1 != 0) {
          return 0;
        }
      }
      if ((((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
           (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
          (((*param_3 & 4) == 0 || ((*param_1 & 4) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) {
        uVar4 = 1;
      }
      return uVar4;
    }
  }
  return 1;
}



/* 14012da24  FUN_14012da24  size=319 */

/* [analysis] engine; 319 bytes, 97 instrs, 24 branches; callers: 1, callees: 3 */

undefined8 FUN_14012da24(longlong param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar5 = 0;
  if ((iVar1 != 0) && (lVar2 = FUN_14012b0d0(), lVar2 + iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = FUN_14012b0d0();
      lVar2 = iVar1 + lVar2;
    }
    if ((*(char *)(lVar2 + 0x10) != '\0') &&
       (((*(byte *)(param_1 + 4) & 0x80) == 0 || ((*param_2 & 0x10) == 0)))) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = FUN_14012b0d0();
        lVar2 = iVar1 + lVar2;
      }
      lVar3 = FUN_14012b0e4();
      if (lVar2 != *(int *)(param_2 + 4) + lVar3) {
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = FUN_14012b0d0();
          lVar2 = iVar1 + lVar2;
        }
        iVar1 = *(int *)(param_2 + 4);
        lVar3 = FUN_14012b0e4();
        iVar1 = strcmp((char *)(lVar2 + 0x10),(char *)((longlong)iVar1 + 0x10 + lVar3));
        if (iVar1 != 0) {
          return 0;
        }
      }
      pbVar4 = (byte *)(param_1 + 4);
      if ((((((*param_2 & 2) == 0) || ((*pbVar4 & 8) != 0)) &&
           (((*param_3 & 1) == 0 || ((*pbVar4 & 1) != 0)))) &&
          (((*param_3 & 4) == 0 || ((*pbVar4 & 4) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*(byte *)(param_1 + 4) & 2) != 0)))) {
        uVar5 = 1;
      }
      return uVar5;
    }
  }
  return 1;
}



/* 14012db64  FUN_14012db64  size=556 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 556 bytes, 144 instrs, 33 branches; callers: 0, callees: 10 */

undefined8
FUN_14012db64(int *param_1,__uint64 *param_2,undefined8 param_3,_xDISPATCHER_CONTEXT *param_4,
             _s_FuncInfo *param_5,int param_6,undefined8 param_7,byte param_8)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar6;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar7;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  __except_validate_context_record(param_3);
  lVar2 = FUN_14012bea4();
  if ((*(int *)(lVar2 + 0x40) == 0) && (*param_1 != -0x1f928c9d)) {
    if (*param_1 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        bVar5 = *(longlong *)(param_1 + 0x18) == 0x19930520;
        goto LAB_14012dbd2;
      }
    }
    else {
      bVar5 = *param_1 == -0x7fffffda;
LAB_14012dbd2:
      if (bVar5) goto LAB_14012dbe9;
    }
    if ((0x19930521 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff)) &&
       ((param_5->EHFlags & 1) != 0)) {
      return 1;
    }
  }
LAB_14012dbe9:
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    if ((param_5->nTryBlocks == 0) &&
       ((((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521 ||
         (iVar1 = param_5->dispESTypeList, iVar1 == 0)) ||
        (lVar2 = FUN_14012b0d0(), lVar2 + iVar1 == 0)))) {
      if ((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522) {
        return 1;
      }
      if ((param_5->EHFlags & 4) == 0) {
        return 1;
      }
    }
    if (((*param_1 == -0x1f928c9d) && (2 < (uint)param_1[6])) &&
       ((0x19930522 < (uint)param_1[8] &&
        (iVar1 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar1 != 0)))) {
      lVar2 = FUN_14012b0e4();
      pcVar4 = (code *)(lVar2 + iVar1);
      if (pcVar4 != (code *)0x0) {
        uVar3 = (*pcVar4)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                          CONCAT44(uVar7,(uint)param_8));
        return uVar3;
      }
    }
    FUN_14012c970(param_1,param_2,param_3,param_4,param_5,param_8,CONCAT44(uVar6,param_6),param_7);
    return 1;
  }
  if (param_5->maxState == 0) {
    return 1;
  }
  if (param_6 != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
LAB_14012dc6f:
    __FrameHandler3::FrameUnwindToEmptyState(param_2,param_4,param_5);
  }
  else {
    if (*param_1 == -0x7fffffda) {
      iVar1 = FUN_14012c0f8(param_5,param_4,*(undefined8 *)(param_4 + 0x20));
      if ((iVar1 < -1) || (param_5->maxState <= iVar1)) {
LAB_14012dd8b:
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
    }
    else {
      if (*param_1 != -0x7fffffd7) goto LAB_14012dc6f;
      iVar1 = param_1[0xe];
      if ((iVar1 < -1) || (param_5->maxState <= iVar1)) goto LAB_14012dd8b;
      param_2 = *(__uint64 **)(param_1 + 10);
    }
    FUN_14012e8d4(param_2,param_4,param_5,iVar1);
  }
  return 1;
}



/* 14012dd94  FUN_14012dd94  size=676 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 676 bytes, 168 instrs, 30 branches; callers: 1, callees: 10 */

undefined8
FUN_14012dd94(int *param_1,__uint64 *param_2,undefined8 param_3,_xDISPATCHER_CONTEXT *param_4,
             FuncInfo4 *param_5,int param_6,undefined8 param_7,byte param_8)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 uVar8;
  int local_48 [12];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  __except_validate_context_record(param_3);
  lVar2 = FUN_14012bea4();
  uVar5 = 0;
  if ((*(int *)(lVar2 + 0x40) == 0) && (*param_1 != -0x1f928c9d)) {
    if (*param_1 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        if (*(longlong *)(param_1 + 0x18) == 0x19930520) goto LAB_14012de16;
        goto LAB_14012de08;
      }
    }
    else {
LAB_14012de08:
      if (*param_1 == -0x7fffffda) goto LAB_14012de16;
    }
    if (((byte)*param_5 & 0x20) != 0) {
      return 1;
    }
  }
LAB_14012de16:
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    FUN_14012e114(local_48,param_5,*(undefined8 *)(param_4 + 8));
    if ((local_48[0] == 0) && (((byte)*param_5 & 0x40) == 0)) {
      return 1;
    }
    if ((((*param_1 == -0x1f928c9d) && (2 < (uint)param_1[6])) && (0x19930522 < (uint)param_1[8]))
       && (iVar1 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar1 != 0)) {
      lVar2 = FUN_14012b0e4();
      pcVar6 = (code *)(lVar2 + iVar1);
      if (pcVar6 != (code *)0x0) {
        uVar3 = (*pcVar6)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                          CONCAT44(uVar8,(uint)param_8));
        return uVar3;
      }
    }
    FUN_14012ce60(param_1,param_2,param_3,param_4,param_5,param_8,CONCAT44(uVar7,param_6),param_7);
    return 1;
  }
  if (*(int *)(param_5 + 8) == 0) {
    return 1;
  }
  uVar4 = *(byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8)) & 0xf;
  if (*(uint *)((byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8)) +
               (-4 - (longlong)(char)(&DAT_1406661c0)[uVar4])) >> ((&DAT_1406661d0)[uVar4] & 0x1f)
      == 0) {
    return 1;
  }
  if (param_6 != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
LAB_14012df32:
    __FrameHandler4::FrameUnwindToEmptyState(param_2,param_4,param_5);
  }
  else {
    if (*param_1 == -0x7fffffda) {
      iVar1 = FUN_14012c160(param_5,param_4,*(undefined8 *)(param_4 + 0x20));
      if (iVar1 < -1) {
LAB_14012e033:
                    /* WARNING: Subroutine does not return */
        FUN_140143080();
      }
      if (*(int *)(param_5 + 8) != 0) {
        uVar5 = *(byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8)) & 0xf;
        uVar5 = *(uint *)((byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8)) +
                         (-4 - (longlong)(char)(&DAT_1406661c0)[uVar5])) >>
                ((&DAT_1406661d0)[uVar5] & 0x1f);
      }
      if ((int)uVar5 <= iVar1) goto LAB_14012e033;
    }
    else {
      if (*param_1 != -0x7fffffd7) goto LAB_14012df32;
      if ((param_1[0xe] < -1) ||
         (uVar5 = *(byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8)) & 0xf,
         (int)(*(uint *)((byte *)(*(longlong *)(param_4 + 8) + (longlong)*(int *)(param_5 + 8)) +
                        (-4 - (longlong)(char)(&DAT_1406661c0)[uVar5])) >>
              ((&DAT_1406661d0)[uVar5] & 0x1f)) <= param_1[0xe])) goto LAB_14012e033;
      param_2 = *(__uint64 **)(param_1 + 10);
    }
    FUN_14012ea60(param_2,param_4,param_5);
  }
  return 1;
}



/* 14012e044  FUN_14012e044  size=75 */

/* [analysis] engine; 75 bytes, 18 instrs, 0 branches; callers: 2, callees: 2 */

undefined4 FUN_14012e044(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_14012dd94();
  lVar2 = FUN_14012bea4();
  *(undefined4 *)(lVar2 + 0x78) = 0xfffffffe;
  return uVar1;
}



/* 14012e090  FUN_14012e090  size=130 */

/* [analysis] engine; 130 bytes, 37 instrs, 2 branches; callers: 2, callees: 1 */

HandlerMap4 *
FUN_14012e090(HandlerMap4 *param_1,longlong param_2,longlong param_3,undefined4 param_4)

{
  byte *pbVar1;
  longlong lVar2;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x18] = (HandlerMap4)0x0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(longlong *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x48) = param_4;
  if (*(int *)(param_2 + 0xc) == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_2 + 0xc) + param_3);
    *(byte **)(param_1 + 8) = pbVar1;
    lVar2 = (longlong)pbVar1 - (longlong)(char)(&DAT_1406661c0)[*pbVar1 & 0xf];
    *(uint *)param_1 = *(uint *)(lVar2 + -4) >> ((&DAT_1406661d0)[*pbVar1 & 0xf] & 0x1f);
    *(longlong *)(param_1 + 8) = lVar2;
    *(longlong *)(param_1 + 0x10) = lVar2;
    FH4::HandlerMap4::DecompHandler(param_1);
  }
  return param_1;
}



/* 14012e114  FUN_14012e114  size=228 */

/* [analysis] engine; 228 bytes, 57 instrs, 2 branches; callers: 3, callees: 0 */

uint * FUN_14012e114(uint *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    *param_1 = 0;
  }
  else {
    pbVar3 = (byte *)(*(int *)(param_2 + 0xc) + param_3);
    *(byte **)(param_1 + 2) = pbVar3;
    bVar1 = (&DAT_1406661d0)[*pbVar3 & 0xf];
    pbVar3 = pbVar3 + -(longlong)(char)(&DAT_1406661c0)[*pbVar3 & 0xf];
    uVar2 = *(uint *)(pbVar3 + -4);
    *(byte **)(param_1 + 2) = pbVar3;
    *param_1 = uVar2 >> (bVar1 & 0x1f);
    *(byte **)(param_1 + 4) = pbVar3;
    bVar1 = (&DAT_1406661d0)[*pbVar3 & 0xf];
    pbVar3 = pbVar3 + -(longlong)(char)(&DAT_1406661c0)[*pbVar3 & 0xf];
    uVar2 = *(uint *)(pbVar3 + -4);
    *(byte **)(param_1 + 2) = pbVar3;
    param_1[6] = uVar2 >> (bVar1 & 0x1f);
    bVar1 = (&DAT_1406661d0)[*pbVar3 & 0xf];
    pbVar3 = pbVar3 + -(longlong)(char)(&DAT_1406661c0)[*pbVar3 & 0xf];
    uVar2 = *(uint *)(pbVar3 + -4);
    *(byte **)(param_1 + 2) = pbVar3;
    param_1[7] = uVar2 >> (bVar1 & 0x1f);
    puVar4 = (uint *)(pbVar3 + -(longlong)(char)(&DAT_1406661c0)[*pbVar3 & 0xf]);
    param_1[8] = puVar4[-1] >> ((&DAT_1406661d0)[*pbVar3 & 0xf] & 0x1f);
    *(uint **)(param_1 + 2) = puVar4;
    uVar2 = *puVar4;
    *(uint **)(param_1 + 2) = puVar4 + 1;
    param_1[9] = uVar2;
  }
  return param_1;
}



/* 14012e1f8  std::bad_exception::bad_exception  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

bad_exception * __thiscall std::bad_exception::bad_exception(bad_exception *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (bad_exception_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 14012e234  std::bad_exception::bad_exception  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; text: "bad exception"; callers: 2, callees: 0
    */

bad_exception * __thiscall std::bad_exception::bad_exception(bad_exception *this)

{
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x0 = (undefined8 ****)"bad exception";
  this->vftablePtr = &vftable;
  return this;
}



/* 14012e258  FUN_14012e258  size=382 */

/* [analysis] engine; 382 bytes, 96 instrs, 8 branches; callers: 0, callees: 7 */

undefined8 FUN_14012e258(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_48 [16];
  
  lVar6 = FUN_14012bea4();
  uVar1 = *(undefined8 *)(lVar6 + 0x28);
  lVar6 = FUN_14012bea4();
  uVar2 = *(undefined8 *)(lVar6 + 0x20);
  piVar3 = *(int **)(param_1 + 0x50);
  lVar6 = *(longlong *)(param_1 + 0x48);
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  plVar4 = *(longlong **)(param_1 + 0x28);
  __except_validate_context_record(uVar8);
  lVar7 = FUN_14012bea4();
  *(int **)(lVar7 + 0x20) = piVar3;
  lVar7 = FUN_14012bea4();
  *(undefined8 *)(lVar7 + 0x28) = uVar8;
  lVar7 = FUN_14012bea4();
  uVar8 = _CreateFrameInfo(local_48,*(undefined8 *)(*(longlong *)(lVar7 + 0x20) + 0x28));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_14012bea4();
  }
  uVar9 = _CallSettingFrame(uVar9,plVar4,0x100);
  FUN_14012b07c(uVar8);
  if ((((*piVar3 == -0x1f928c9d) && (piVar3[6] == 4)) &&
      ((piVar3[8] == 0x19930520 || (piVar3[8] + 0xe66cfadfU < 2)))) &&
     (iVar5 = _IsExceptionObjectToBeDestroyed(*(undefined8 *)(piVar3 + 10)), iVar5 != 0)) {
    FUN_14012b278(piVar3,1);
  }
  lVar7 = FUN_14012bea4();
  *(undefined8 *)(lVar7 + 0x20) = uVar2;
  lVar7 = FUN_14012bea4();
  *(undefined8 *)(lVar7 + 0x28) = uVar1;
  *(undefined8 *)((longlong)*(int *)(lVar6 + 0x1c) + *plVar4) = 0xfffffffffffffffe;
  return uVar9;
}



/* 14012e444  FUN_14012e444  size=450 */

/* [analysis] engine; 450 bytes, 112 instrs, 10 branches; callers: 0, callees: 9 */

longlong FUN_14012e444(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong local_58 [2];
  undefined1 local_48 [16];
  
  lVar8 = FUN_14012bea4();
  uVar2 = *(undefined8 *)(lVar8 + 0x28);
  lVar8 = FUN_14012bea4();
  uVar3 = *(undefined8 *)(lVar8 + 0x20);
  piVar4 = *(int **)(param_1 + 0x50);
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  local_58[0] = *(longlong *)(param_1 + 0x48);
  local_58[1] = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  __except_validate_context_record(uVar9);
  lVar8 = FUN_14012bea4();
  *(int **)(lVar8 + 0x20) = piVar4;
  lVar8 = FUN_14012bea4();
  *(undefined8 *)(lVar8 + 0x28) = uVar9;
  lVar8 = FUN_14012bea4();
  uVar9 = _CreateFrameInfo(local_48,*(undefined8 *)(*(longlong *)(lVar8 + 0x20) + 0x28));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_14012bea4();
  }
  lVar8 = FUN_14012f670(uVar5,uVar6,0x100);
  if ((lVar8 < 2) && (lVar8 = local_58[lVar8], lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  FUN_14012f6a0(lVar8,uVar6);
  FUN_14012b07c(uVar9);
  if ((((*piVar4 == -0x1f928c9d) && (piVar4[6] == 4)) &&
      ((piVar4[8] == 0x19930520 || (piVar4[8] + 0xe66cfadfU < 2)))) &&
     (iVar7 = _IsExceptionObjectToBeDestroyed(*(undefined8 *)(piVar4 + 10)), iVar7 != 0)) {
    FUN_14012b278(piVar4,1);
  }
  lVar10 = FUN_14012bea4();
  *(undefined8 *)(lVar10 + 0x20) = uVar3;
  lVar10 = FUN_14012bea4();
  *(undefined8 *)(lVar10 + 0x28) = uVar2;
  lVar10 = FUN_14012bea4();
  *(undefined4 *)(lVar10 + 0x78) = uVar1;
  lVar10 = FUN_14012bea4();
  *(undefined4 *)(lVar10 + 0x78) = 0xfffffffe;
  return lVar8;
}



/* 14012e684  FH4::HandlerMap4::DecompHandler  size=392 */

/* [analysis] engine; 392 bytes, 104 instrs, 9 branches; callers: 5, callees: 0 */

void __thiscall FH4::HandlerMap4::DecompHandler(HandlerMap4 *this)

{
  HandlerMap4 HVar1;
  HandlerMap4 HVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  ulonglong uVar7;
  HandlerMap4 *pHVar8;
  HandlerMap4 *pHVar9;
  
  this[0x18] = (HandlerMap4)0x0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  HVar1 = **(HandlerMap4 **)(this + 8);
  pHVar8 = *(HandlerMap4 **)(this + 8) + 1;
  this[0x18] = HVar1;
  *(HandlerMap4 **)(this + 8) = pHVar8;
  if (((byte)HVar1 & 1) != 0) {
    HVar2 = *pHVar8;
    pHVar8 = pHVar8 + -(longlong)(char)(&DAT_1406661c0)[(byte)HVar2 & 0xf];
    *(uint *)(this + 0x1c) = *(uint *)(pHVar8 + -4) >> ((&DAT_1406661d0)[(byte)HVar2 & 0xf] & 0x1f);
    *(HandlerMap4 **)(this + 8) = pHVar8;
  }
  if (((byte)HVar1 & 2) != 0) {
    uVar3 = *(undefined4 *)pHVar8;
    pHVar8 = pHVar8 + 4;
    *(HandlerMap4 **)(this + 8) = pHVar8;
    *(undefined4 *)(this + 0x20) = uVar3;
  }
  if (((byte)HVar1 & 4) != 0) {
    HVar2 = *pHVar8;
    pHVar8 = pHVar8 + -(longlong)(char)(&DAT_1406661c0)[(byte)HVar2 & 0xf];
    *(uint *)(this + 0x24) = *(uint *)(pHVar8 + -4) >> ((&DAT_1406661d0)[(byte)HVar2 & 0xf] & 0x1f);
    *(HandlerMap4 **)(this + 8) = pHVar8;
  }
  pHVar9 = pHVar8 + 4;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)pHVar8;
  bVar6 = (byte)HVar1 & 0x30;
  *(HandlerMap4 **)(this + 8) = pHVar9;
  if (((byte)HVar1 & 8) == 0) {
    if (bVar6 == 0x10) {
      bVar6 = (&DAT_1406661d0)[(byte)*pHVar9 & 0xf];
      uVar5 = *(uint *)(((longlong)pHVar9 - (longlong)(char)(&DAT_1406661c0)[(byte)*pHVar9 & 0xf]) +
                       -4);
      *(longlong *)(this + 8) =
           (longlong)pHVar9 - (longlong)(char)(&DAT_1406661c0)[(byte)*pHVar9 & 0xf];
      *(ulonglong *)(this + 0x30) = (ulonglong)(*(int *)(this + 0x48) + (uVar5 >> (bVar6 & 0x1f)));
      return;
    }
    if (bVar6 != 0x20) {
      return;
    }
    bVar6 = (&DAT_1406661d0)[(byte)*pHVar9 & 0xf];
    pHVar9 = pHVar9 + -(longlong)(char)(&DAT_1406661c0)[(byte)*pHVar9 & 0xf];
    uVar5 = *(uint *)(pHVar9 + -4);
    *(HandlerMap4 **)(this + 8) = pHVar9;
    *(ulonglong *)(this + 0x30) = (ulonglong)(*(int *)(this + 0x48) + (uVar5 >> (bVar6 & 0x1f)));
    bVar6 = (&DAT_1406661d0)[(byte)*pHVar9 & 0xf];
    uVar5 = *(uint *)(((longlong)pHVar9 - (longlong)(char)(&DAT_1406661c0)[(byte)*pHVar9 & 0xf]) +
                     -4);
    *(longlong *)(this + 8) =
         (longlong)pHVar9 - (longlong)(char)(&DAT_1406661c0)[(byte)*pHVar9 & 0xf];
    uVar7 = (ulonglong)(*(int *)(this + 0x48) + (uVar5 >> (bVar6 & 0x1f)));
  }
  else {
    if (bVar6 == 0x10) {
      iVar4 = *(int *)pHVar9;
      *(HandlerMap4 **)(this + 8) = pHVar8 + 8;
      *(longlong *)(this + 0x30) = (longlong)iVar4;
      return;
    }
    if (bVar6 != 0x20) {
      return;
    }
    iVar4 = *(int *)pHVar9;
    *(HandlerMap4 **)(this + 8) = pHVar8 + 8;
    *(longlong *)(this + 0x30) = (longlong)iVar4;
    uVar7 = (ulonglong)*(int *)(pHVar8 + 8);
    *(HandlerMap4 **)(this + 8) = pHVar8 + 0xc;
  }
  *(ulonglong *)(this + 0x38) = uVar7;
  return;
}



/* 14012e80c  FUN_14012e80c  size=149 */

/* [analysis] engine; 149 bytes, 42 instrs, 11 branches; callers: 2, callees: 1 */

undefined8 FUN_14012e80c(undefined8 *param_1,longlong param_2,undefined4 *param_3)

{
  int *piVar1;
  longlong lVar2;
  
  piVar1 = (int *)*param_1;
  *param_3 = 0;
  if (*piVar1 == -0x1f928c9d) {
    if ((piVar1[6] == 4) &&
       (((piVar1[8] == 0x19930520 || (piVar1[8] + 0xe66cfadfU < 2)) &&
        (*(longlong *)(piVar1 + 10) == *(longlong *)(param_2 + 0x28))))) {
      *param_3 = 1;
    }
    if ((((*piVar1 == -0x1f928c9d) && (piVar1[6] == 4)) &&
        ((piVar1[8] == 0x19930520 || (piVar1[8] + 0xe66cfadfU < 2)))) &&
       (*(longlong *)(piVar1 + 0xc) == 0)) {
      lVar2 = FUN_14012bea4();
      *(undefined4 *)(lVar2 + 0x40) = 1;
      *param_3 = 1;
      return 1;
    }
  }
  return 0;
}



/* 14012e8a4  ExFilterRethrowFH4  size=48 */

/* [analysis] engine; 48 bytes, 16 instrs, 1 branches; callers: 1, callees: 2 */

int __cdecl
ExFilterRethrowFH4(_EXCEPTION_POINTERS *param_1,EHExceptionRecord *param_2,int param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_14012e80c(param_1,param_2,param_4);
  if (iVar1 == 0) {
    lVar2 = FUN_14012bea4();
    *(int *)(lVar2 + 0x78) = param_3;
  }
  return iVar1;
}



/* 14012e8d4  FUN_14012e8d4  size=361 */

/* [analysis] engine; 361 bytes, 105 instrs, 14 branches; callers: 2, callees: 7 */

void FUN_14012e8d4(__uint64 *param_1,undefined8 param_2,_s_FuncInfo *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar3 = FUN_14012b0d0();
  iVar2 = FUN_14012c04c(param_1,param_2,param_3);
  lVar4 = FUN_14012bea4();
  *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + 1;
  while ((iVar2 != -1 && (param_4 < iVar2))) {
    if ((iVar2 < 0) || (param_3->maxState <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    lVar4 = FUN_14012b0d0();
    lVar5 = (longlong)iVar2 * 8;
    iVar2 = *(int *)((int)param_3->dispUnwindMap + lVar5 + lVar4);
    iVar1 = param_3->dispUnwindMap;
    lVar4 = FUN_14012b0d0();
    if (*(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1) == 0) {
      lVar4 = 0;
    }
    else {
      iVar1 = param_3->dispUnwindMap;
      lVar4 = FUN_14012b0d0();
      iVar1 = *(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1);
      lVar4 = FUN_14012b0d0();
      lVar4 = lVar4 + iVar1;
    }
    if (lVar4 != 0) {
      __FrameHandler3::SetState(param_1,param_3,iVar2);
      iVar1 = param_3->dispUnwindMap;
      lVar4 = FUN_14012b0d0();
      if (*(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1) == 0) {
        lVar4 = 0;
      }
      else {
        iVar1 = param_3->dispUnwindMap;
        lVar4 = FUN_14012b0d0();
        iVar1 = *(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1);
        lVar4 = FUN_14012b0d0();
        lVar4 = lVar4 + iVar1;
      }
      _CallSettingFrame(lVar4,param_1,0x103);
      FUN_14012b0f8(uVar3);
    }
  }
  lVar4 = FUN_14012bea4();
  if (0 < *(int *)(lVar4 + 0x30)) {
    lVar4 = FUN_14012bea4();
    *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + -1;
  }
  if ((iVar2 != -1) && (param_4 < iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  __FrameHandler3::SetState(param_1,param_3,iVar2);
  return;
}



/* 14012ea60  FUN_14012ea60  size=752 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 752 bytes, 176 instrs, 16 branches; callers: 2, callees: 11 */

void FUN_14012ea60(longlong *param_1,longlong param_2,longlong param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 auVar2 [16];
  UWMap4 *pUVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined1 auStack_138 [32];
  UWMap4 **local_118;
  UWMap4 *local_108;
  byte *pbStack_100;
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  UWMap4 *local_e8;
  byte *local_e0;
  longlong *local_d8;
  undefined8 local_d0;
  int *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  uint *local_b0;
  byte *local_a8;
  UWMap4 *local_98;
  byte *pbStack_90;
  undefined1 local_88 [16];
  uint local_78 [2];
  byte *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_138;
  local_f0 = param_4;
  local_d8 = param_1;
  local_c0 = param_1;
  local_d0 = FUN_14012b0d0();
  iVar5 = FUN_14012c0f0(param_3);
  piVar1 = (int *)(param_2 + 0x48);
  local_c8 = piVar1;
  if (*piVar1 == 0) {
    lVar6 = FUN_14012bea4();
    if (*(int *)(lVar6 + 0x78) != -2) {
      lVar6 = FUN_14012bea4();
      iVar5 = *(int *)(lVar6 + 0x78);
      lVar6 = FUN_14012bea4();
      *(undefined4 *)(lVar6 + 0x78) = 0xfffffffe;
    }
  }
  else {
    lVar6 = FUN_14012bea4();
    if (*(int *)(lVar6 + 0x78) != -2) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    iVar5 = *piVar1 + -2;
  }
  lVar6 = FUN_14012bea4();
  *(int *)(lVar6 + 0x30) = *(int *)(lVar6 + 0x30) + 1;
  plVar8 = (longlong *)(param_2 + 8);
  local_70 = (byte *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  if (*(int *)(param_3 + 8) == 0) {
    local_78[0] = 0;
  }
  else {
    local_70 = (byte *)((longlong)*(int *)(param_3 + 8) + *plVar8);
    uVar7 = *local_70 & 0xf;
    local_70 = local_70 + -(longlong)(char)(&DAT_1406661c0)[uVar7];
    local_78[0] = *(uint *)(local_70 + -4) >> ((&DAT_1406661d0)[uVar7] & 0x1f);
  }
  local_108 = (UWMap4 *)local_78;
  local_e8 = (UWMap4 *)local_78;
  local_118 = &local_e8;
  pbStack_100 = local_70;
  local_e0 = local_70;
  local_b8 = plVar8;
  FUN_14012f030(local_78,iVar5,param_4,&local_108);
  while( true ) {
    pbVar4 = pbStack_100;
    local_b0 = local_78;
    local_a8 = local_70;
    if ((pbStack_100 < local_70) || (pbStack_100 <= local_e0)) break;
    FH4::UWMap4::ReadEntry(local_108,&pbStack_100);
    pUVar3 = local_108;
    auVar2 = *(undefined1 (*) [16])(local_108 + 0x10);
    iVar5 = auVar2._4_4_;
    local_98 = local_108;
    pbStack_90 = pbVar4;
    pbStack_100 = pbVar4;
    local_88 = auVar2;
    FH4::UWMap4::ReadEntry(local_108,&pbStack_100);
    pbStack_100 = pbVar4 + -(ulonglong)*(uint *)(pUVar3 + 0x10);
    local_118 = &local_108;
    local_f4 = FUN_14012f100(&local_e8,param_4,&local_98);
    local_f8 = 0;
    if (iVar5 != 0) {
      local_f8 = auVar2._8_4_;
    }
    if (local_f8 != 0) {
      *piVar1 = local_f4 + 2;
      if (iVar5 - 1U < 2) {
        lVar6 = *local_d8;
        if (iVar5 == 2) {
          lVar9 = *(longlong *)((ulonglong)auVar2._12_4_ + lVar6);
        }
        else {
          lVar9 = (ulonglong)auVar2._12_4_ + lVar6;
        }
        _CallSettingFrameEncoded((longlong)local_f8 + *plVar8,lVar6,lVar9,0x103);
      }
      else {
        _CallSettingFrame((longlong)local_f8 + *plVar8,param_1,0x103);
      }
      FUN_14012b0f8(local_d0);
    }
  }
  lVar6 = FUN_14012bea4();
  if (0 < *(int *)(lVar6 + 0x30)) {
    lVar6 = FUN_14012bea4();
    *(int *)(lVar6 + 0x30) = *(int *)(lVar6 + 0x30) + -1;
  }
  return;
}



/* 14012ed6c  __FrameHandler3::GetHandlerSearchState  size=150 */

/* [analysis] engine; 150 bytes, 44 instrs, 2 branches; callers: 1, callees: 5 */

int __cdecl
__FrameHandler3::GetHandlerSearchState
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  int iVar1;
  int iVar2;
  __uint64 local_res20;
  
  iVar1 = FUN_14012c0e8(param_3);
  FUN_14012a86c(param_1,param_2,param_3,&local_res20);
  iVar2 = GetUnwindTryBlock(param_1,param_2,param_3);
  if (iVar2 < iVar1) {
    SetState(&local_res20,param_3,iVar1);
    SetUnwindTryBlock(param_1,param_2,param_3,iVar1);
  }
  else {
    iVar1 = GetUnwindTryBlock(param_1,param_2,param_3);
  }
  return iVar1;
}



/* 14012ee04  FUN_14012ee04  size=230 */

/* [analysis] engine; 230 bytes, 70 instrs, 7 branches; callers: 3, callees: 4 */

undefined1 FUN_14012ee04(longlong param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int *local_res10;
  
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  uVar8 = 0;
  iVar7 = 0;
  uVar3 = 0;
  if (0 < *param_2) {
    do {
      uVar8 = uVar3;
      iVar9 = *(int *)(*(longlong *)(param_1 + 0x30) + 0xc);
      lVar5 = FUN_14012b0e4();
      local_res10 = (int *)((longlong)iVar9 + lVar5 + 4);
      iVar9 = *(int *)(*(longlong *)(param_1 + 0x30) + 0xc);
      lVar5 = FUN_14012b0e4();
      iVar9 = *(int *)(lVar5 + iVar9);
      if (0 < iVar9) {
        do {
          iVar4 = *local_res10;
          lVar5 = FUN_14012b0e4();
          iVar1 = param_2[1];
          uVar2 = *(undefined8 *)(param_1 + 0x30);
          lVar6 = FUN_14012b0d0();
          iVar4 = FUN_14012d904(lVar6 + (longlong)iVar7 * 0x14 + (longlong)iVar1,iVar4 + lVar5,uVar2
                               );
          if (iVar4 != 0) {
            uVar8 = 1;
            break;
          }
          iVar9 = iVar9 + -1;
          local_res10 = local_res10 + 1;
        } while (0 < iVar9);
      }
      iVar7 = iVar7 + 1;
      uVar3 = uVar8;
    } while (iVar7 < *param_2);
  }
  return uVar8;
}



/* 14012eeec  FUN_14012eeec  size=136 */

/* [analysis] engine; 136 bytes, 41 instrs, 6 branches; callers: 2, callees: 2 */

undefined8 FUN_14012eeec(int *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (0 < *param_1) {
    lVar4 = 0;
    do {
      iVar1 = param_1[1];
      lVar2 = FUN_14012b0d0();
      if (*(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1) == 0) {
        lVar2 = 0;
      }
      else {
        iVar1 = param_1[1];
        lVar2 = FUN_14012b0d0();
        iVar1 = *(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1);
        lVar2 = FUN_14012b0d0();
        lVar2 = lVar2 + iVar1;
      }
      iVar1 = FUN_14012bc50(lVar2 + 8,0x1407fc240);
      if (iVar1 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x14;
    } while (iVar3 < *param_1);
  }
  return 0;
}



/* 14012ef74  FH4::UWMap4::ReadEntry  size=158 */

/* [analysis] engine; 158 bytes, 45 instrs, 3 branches; callers: 5, callees: 0 */

void __thiscall FH4::UWMap4::ReadEntry(UWMap4 *this,uchar **param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar3 = **param_1 & 0xf;
  pbVar5 = *param_1 + -(longlong)(char)(&DAT_1406661c0)[uVar3];
  uVar3 = *(uint *)(pbVar5 + -4) >> ((&DAT_1406661d0)[uVar3] & 0x1f);
  *param_1 = pbVar5;
  uVar4 = uVar3 & 3;
  *(uint *)(this + 0x14) = uVar4;
  *(uint *)(this + 0x10) = uVar3 >> 2;
  if ((uVar4 == 1) || (uVar4 == 2)) {
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = *param_1 + 4;
    *(undefined4 *)(this + 0x18) = uVar2;
    uVar3 = **param_1 & 0xf;
    bVar1 = (&DAT_1406661d0)[uVar3];
    pbVar5 = *param_1 + -(longlong)(char)(&DAT_1406661c0)[uVar3];
    uVar3 = *(uint *)(pbVar5 + -4);
    *param_1 = pbVar5;
    *(uint *)(this + 0x1c) = uVar3 >> (bVar1 & 0x1f);
  }
  else if (uVar4 == 3) {
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = *param_1 + 4;
    *(undefined4 *)(this + 0x18) = uVar2;
    return;
  }
  return;
}



/* 14012f014  FUN_14012f014  size=9 */

/* [analysis] engine; 9 bytes, 3 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_14012f014(undefined8 param_1,code *UNRECOVERED_JUMPTABLE,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00014012f01a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_3);
  return;
}



/* 14012f020  FUN_14012f020  size=15 */

/* [analysis] engine; 15 bytes, 5 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_14012f020(undefined8 param_1,code *UNRECOVERED_JUMPTABLE,undefined8 param_3,
                  undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00014012f02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_3,param_4);
  return;
}



/* 14012f030  FUN_14012f030  size=206 */

/* [analysis] engine; 206 bytes, 69 instrs, 7 branches; callers: 1, callees: 1 */

void FUN_14012f030(UWMap4 *param_1,int param_2,int param_3,longlong *param_4,longlong *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  uchar *puVar5;
  int iVar6;
  uchar *puVar7;
  uchar *local_res8;
  int local_res10;
  
  local_res8 = *(uchar **)(param_1 + 8);
  bVar3 = false;
  bVar4 = false;
  iVar6 = 0;
  puVar5 = local_res8 + -1;
  puVar7 = puVar5;
  local_res10 = param_2;
  if (0 < *(int *)param_1) {
    do {
      if (iVar6 == param_2) {
        bVar3 = true;
        puVar5 = local_res8;
      }
      if (iVar6 == param_3) {
        bVar4 = true;
        puVar7 = local_res8;
      }
      if ((bVar3) && (bVar4)) break;
      FH4::UWMap4::ReadEntry(param_1,&local_res8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)param_1);
  }
  puVar1 = (undefined8 *)*param_4;
  param_4[1] = (longlong)puVar5;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = *(undefined8 *)param_1;
  puVar1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[3] = uVar2;
  puVar1 = (undefined8 *)*param_5;
  param_5[1] = (longlong)puVar7;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = *(undefined8 *)param_1;
  puVar1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[3] = uVar2;
  return;
}



/* 14012f100  FUN_14012f100  size=176 */

/* [analysis] engine; 176 bytes, 51 instrs, 9 branches; callers: 1, callees: 1 */

int FUN_14012f100(undefined8 *param_1,int param_2,longlong param_3,int param_4,undefined8 *param_5)

{
  ulonglong uVar1;
  UWMap4 *pUVar2;
  uchar *puStack_10;
  
  uVar1 = param_5[1];
  if ((*(ulonglong *)(param_3 + 8) < uVar1) || (uVar1 < (ulonglong)param_1[1])) {
    param_2 = -1;
  }
  else if ((longlong)(uVar1 - param_1[1]) < (longlong)(*(longlong *)(param_3 + 8) - uVar1)) {
    pUVar2 = (UWMap4 *)*param_1;
    puStack_10 = (uchar *)param_1[1];
    if ((ulonglong)param_1[1] < uVar1) {
      do {
        FH4::UWMap4::ReadEntry(pUVar2,&puStack_10);
        param_2 = param_2 + 1;
      } while (puStack_10 < (uchar *)param_5[1]);
    }
  }
  else {
    pUVar2 = (UWMap4 *)*param_5;
    puStack_10 = (uchar *)param_5[1];
    param_2 = param_4;
    if (uVar1 < *(ulonglong *)(param_3 + 8)) {
      do {
        FH4::UWMap4::ReadEntry(pUVar2,&puStack_10);
        param_2 = param_2 + -1;
      } while (puStack_10 < *(uchar **)(param_3 + 8));
    }
  }
  return param_2;
}



/* 14012f1b0  __vcrt_initialize_locks  size=70 */

/* [analysis] engine; 70 bytes, 22 instrs, 3 branches; callers: 1, callees: 2 */

undefined4 __vcrt_initialize_locks(void)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = __vcrt_InitializeCriticalSectionEx(&DAT_140806f48 + uVar3 * 0x28,4000,0);
    if (iVar1 == 0) {
      __vcrt_uninitialize_locks();
      return 0;
    }
    DAT_140806f70 = DAT_140806f70 + 1;
    uVar2 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar2;
  } while (uVar2 == 0);
  return 1;
}



/* 14012f1f8  __vcrt_uninitialize_locks  size=55 */

/* [analysis] win32-platform; 55 bytes, 16 instrs, 2 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 3, callees: 0 */

undefined8 __vcrt_uninitialize_locks(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_140806f70;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_140806f48 + uVar1 * 0x28));
    DAT_140806f70 = DAT_140806f70 - 1;
  }
  return 1;
}



/* 14012f260  FUN_14012f260  size=27 */

/* [analysis] engine; 27 bytes, 5 instrs, 0 branches; callers: 7, callees: 1 */

void FUN_14012f260(void)

{
  FUN_14012f280();
  return;
}



/* 14012f280  FUN_14012f280  size=1 */

/* [analysis] engine; 1 bytes, 1 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_14012f280(void)

{
  return;
}



/* 14012f290  FUN_14012f290  size=1 */

/* [analysis] engine; 1 bytes, 1 instrs, 0 branches; callers: 4, callees: 0 */

void FUN_14012f290(void)

{
  return;
}



/* 14012f294  __except_validate_context_record  size=55 */

/* WARNING: Removing unreachable block (ram,0x00014012f2a7) */
/* WARNING: Removing unreachable block (ram,0x00014012f2bd) */
/* WARNING: Removing unreachable block (ram,0x00014012f2c3) */
/* [analysis] engine; 55 bytes, 13 instrs, 3 branches; callers: 5, callees: 0 */

void __except_validate_context_record(void)

{
  return;
}



/* 14012f2cc  __except_validate_jump_buffer  size=63 */

/* WARNING: Removing unreachable block (ram,0x00014012f2e2) */
/* WARNING: Removing unreachable block (ram,0x00014012f2fa) */
/* WARNING: Removing unreachable block (ram,0x00014012f300) */
/* WARNING: Removing unreachable block (ram,0x00014012f302) */
/* WARNING: Removing unreachable block (ram,0x00014012f308) */
/* [analysis] engine; 63 bytes, 17 instrs, 4 branches; callers: 1, callees: 0 */

void __except_validate_jump_buffer(void)

{
  return;
}



/* 14012f310  FUN_14012f310  size=335 */

/* [analysis] win32-platform; 335 bytes, 88 instrs, 14 branches; api: LoadLibraryExW (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL), FreeLibrary (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL); text:
   "api-ms-"; callers: 5, callees: 1 */

FARPROC FUN_14012f310(uint param_1,LPCSTR param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  wchar_t *lpLibFileName;
  DWORD DVar2;
  int iVar3;
  HMODULE hLibModule;
  FARPROC pFVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_1;
  pFVar4 = *(FARPROC *)(&DAT_140806f90 + uVar6 * 8);
  if (pFVar4 != (FARPROC)0xffffffffffffffff) {
    if (pFVar4 != (FARPROC)0x0) {
      return pFVar4;
    }
    for (; param_3 != param_4; param_3 = param_3 + 1) {
      uVar5 = (ulonglong)*param_3;
      hLibModule = *(HMODULE *)(&DAT_140806f78 + uVar5 * 8);
      if (hLibModule == (HMODULE)0x0) {
        lpLibFileName = (wchar_t *)(&PTR_u_api_ms_win_core_fibers_l1_1_1_1406670f8)[uVar5];
        hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
        if ((hLibModule != (HMODULE)0x0) ||
           (((DVar2 = GetLastError(), DVar2 == 0x57 &&
             (iVar3 = wcsncmp(lpLibFileName,L"api-ms-",7), iVar3 != 0)) &&
            (hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0), hLibModule != (HMODULE)0x0)))
           ) {
          LOCK();
          lVar1 = *(longlong *)(&DAT_140806f78 + uVar5 * 8);
          *(HMODULE *)(&DAT_140806f78 + uVar5 * 8) = hLibModule;
          UNLOCK();
          if (lVar1 != 0) {
            FreeLibrary(hLibModule);
          }
          goto LAB_14012f441;
        }
        LOCK();
        *(undefined8 *)(&DAT_140806f78 + uVar5 * 8) = 0xffffffffffffffff;
        UNLOCK();
      }
      else if (hLibModule != (HMODULE)0xffffffffffffffff) {
LAB_14012f441:
        pFVar4 = GetProcAddress(hLibModule,param_2);
        if (pFVar4 != (FARPROC)0x0) {
          LOCK();
          *(FARPROC *)(&DAT_140806f90 + uVar6 * 8) = pFVar4;
          UNLOCK();
          return pFVar4;
        }
        break;
      }
    }
    LOCK();
    *(undefined8 *)(&DAT_140806f90 + uVar6 * 8) = 0xffffffffffffffff;
    UNLOCK();
  }
  return (FARPROC)0x0;
}



/* 14012f460  __vcrt_FlsAlloc  size=69 */

/* [analysis] win32-platform; 69 bytes, 17 instrs, 3 branches; api: TlsAlloc (KERNEL32.DLL); text:
   "FlsAlloc"; callers: 1, callees: 2 */

void __vcrt_FlsAlloc(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_14012f310(0,"FlsAlloc",&DAT_1406671b8,"FlsAlloc");
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014012f49e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TlsAlloc();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001405f3950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}



/* 14012f4a8  __vcrt_FlsFree  size=70 */

/* [analysis] win32-platform; 70 bytes, 17 instrs, 3 branches; api: TlsFree (KERNEL32.DLL); text:
   "FlsFree"; callers: 1, callees: 2 */

void __vcrt_FlsFree(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_14012f310(1,"FlsFree",&DAT_1406671d0,"FlsFree");
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014012f4e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TlsFree(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001405f3950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 14012f4f0  __vcrt_FlsGetValue  size=70 */

/* [analysis] win32-platform; 70 bytes, 17 instrs, 3 branches; api: TlsGetValue (KERNEL32.DLL);
   text: "FlsGetValue"; callers: 2, callees: 2 */

void __vcrt_FlsGetValue(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_14012f310(2,"FlsGetValue",&DAT_1406671e0,"FlsGetValue");
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014012f52f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TlsGetValue(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001405f3950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 14012f538  __vcrt_FlsSetValue  size=81 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 81 bytes, 21 instrs, 2 branches; api: TlsSetValue (KERNEL32.DLL);
   text: "FlsSetValue"; callers: 4, callees: 2 */

void __vcrt_FlsSetValue(DWORD param_1,LPVOID param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_14012f310(3,"FlsSetValue",&DAT_1406671f8,"FlsSetValue");
  if (pcVar1 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    (*pcVar1)();
  }
  return;
}



/* 14012f58c  __vcrt_InitializeCriticalSectionEx  size=97 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 97 bytes, 25 instrs, 2 branches; api:
   InitializeCriticalSectionAndSpinCount (KERNEL32.DLL); text: "InitializeCriticalSectionEx";
   callers: 1, callees: 2 */

void __vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_14012f310(4,"InitializeCriticalSectionEx",&DAT_140667210,
                                 "InitializeCriticalSectionEx");
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    (*pcVar1)(param_1,param_2,param_3);
  }
  return;
}



/* 14012f630  _CallSettingFrame  size=64 */

/* [analysis] engine; 64 bytes, 16 instrs, 0 branches; callers: 3, callees: 2 */

void _CallSettingFrame(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (code *)FUN_14012f260(param_1,*param_2);
  (*pcVar1)();
  uVar2 = FUN_14012f290();
  FUN_14012f260(uVar2,*param_2,2);
  return;
}



/* 14012f670  FUN_14012f670  size=42 */

/* [analysis] engine; 42 bytes, 11 instrs, 0 branches; callers: 1, callees: 2 */

void FUN_14012f670(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_14012f260(param_1,*param_2);
  (*pcVar1)();
  FUN_14012f290();
  return;
}



/* 14012f6a0  FUN_14012f6a0  size=38 */

/* [analysis] engine; 38 bytes, 9 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14012f6a0(undefined8 param_1,undefined8 *param_2)

{
  FUN_14012f260(param_1,*param_2,2);
  return;
}



/* 14012f6d0  _CallSettingFrameEncoded  size=71 */

/* [analysis] engine; 71 bytes, 17 instrs, 0 branches; callers: 1, callees: 2 */

void _CallSettingFrameEncoded
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (code *)FUN_14012f260(param_1,param_2,param_4);
  (*pcVar1)(param_3);
  uVar2 = FUN_14012f290();
  FUN_14012f260(uVar2,param_2,2);
  return;
}



/* 14012f718  FUN_14012f718  size=102 */

/* [analysis] win32-platform; 102 bytes, 29 instrs, 4 branches; api: GetLastError (KERNEL32.DLL),
   SetLastError (KERNEL32.DLL); callers: 63, callees: 2 */

longlong FUN_14012f718(longlong *param_1)

{
  longlong lVar1;
  DWORD local_res8 [2];
  
  if (*param_1 == 0) {
    local_res8[0] = GetLastError();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      lVar1 = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar1 = param_1[1];
    }
    lVar1 = FUN_14014a930(local_res8,lVar1);
    *param_1 = lVar1;
    SetLastError(local_res8[0]);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
  }
  return *param_1;
}



/* 14012f780  FUN_14012f780  size=106 */

/* [analysis] win32-platform; 106 bytes, 30 instrs, 3 branches; api: GetLastError (KERNEL32.DLL),
   SetLastError (KERNEL32.DLL); callers: 1, callees: 1 */

longlong FUN_14012f780(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  DWORD local_res8 [2];
  
  lVar1 = *param_1;
  lVar2 = 0;
  if (lVar1 == 0) {
    local_res8[0] = GetLastError();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar2 = param_1[1];
    }
    lVar1 = FUN_14014a930(local_res8,lVar2);
    *param_1 = lVar1;
    SetLastError(local_res8[0]);
  }
  return lVar1;
}



/* 14012f7ec  FUN_14012f7ec  size=76 */

/* [analysis] win32-platform; 76 bytes, 22 instrs, 2 branches; api: GetLastError (KERNEL32.DLL),
   SetLastError (KERNEL32.DLL); callers: 1, callees: 0 */

longlong FUN_14012f7ec(longlong param_1,longlong param_2)

{
  DWORD dwErrCode;
  longlong lVar1;
  
  lVar1 = 0;
  if (*(char *)(param_2 + 0x10) == '\0') {
    dwErrCode = GetLastError();
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined1 *)(param_2 + 0x10) = 1;
    SetLastError(dwErrCode);
  }
  else {
    lVar1 = *(longlong *)(param_2 + 8);
  }
  return param_1 + lVar1 * 8;
}



/* 14012f838  FUN_14012f838  size=365 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 365 bytes, 86 instrs, 5 branches; api: RtlCaptureContext
   (KERNEL32.DLL), RtlLookupFunctionEntry (KERNEL32.DLL), RtlVirtualUnwind (KERNEL32.DLL),
   IsDebuggerPresent (KERNEL32.DLL), SetUnhandledExceptionFilter (KERNEL32.DLL),
   UnhandledExceptionFilter (KERNEL32.DLL); callers: 2, callees: 3 */

void FUN_14012f838(int param_1,DWORD param_2,DWORD param_3)

{
  BOOL BVar1;
  LONG LVar2;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 local_res8 [8];
  undefined1 auStackY_608 [32];
  ulonglong local_5c8 [2];
  PVOID local_5b8;
  _EXCEPTION_POINTERS local_5b0;
  EXCEPTION_RECORD local_598;
  _CONTEXT local_4f8;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_608;
  if (param_1 != -1) {
    FUN_1400cb2b4();
  }
  FUN_1405f43a0(&local_598,0,0x98);
  FUN_1405f43a0(&local_4f8,0,0x4d0);
  local_5c8[1] = 0;
  local_5b0.ExceptionRecord = &local_598;
  local_5c8[0] = 0;
  local_5b8 = (PVOID)0x0;
  local_5b0.ContextRecord = &local_4f8;
  RtlCaptureContext(&local_4f8);
  FunctionEntry = RtlLookupFunctionEntry(local_4f8.Rip,local_5c8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_5c8[0],local_4f8.Rip,FunctionEntry,&local_4f8,&local_5b8,local_5c8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  local_4f8.Rsp = (DWORD64)local_res8;
  local_598.ExceptionCode = param_2;
  local_598.ExceptionFlags = param_3;
  BVar1 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar2 = UnhandledExceptionFilter(&local_5b0);
  if (((LVar2 == 0) && (BVar1 == 0)) && (param_1 != -1)) {
    FUN_1400cb2b4(param_1);
  }
  return;
}



/* 14012f9a8  FUN_14012f9a8  size=8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_14012f9a8(undefined8 param_1)

{
  _DAT_140806fb8 = param_1;
  return;
}



/* 14012f9b0  FUN_14012f9b0  size=155 */

/* [analysis] engine; 155 bytes, 39 instrs, 4 branches; callers: 1, callees: 2 */

void FUN_14012f9b0(void)

{
  longlong lVar1;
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
  local_20 = DAT_1408074dc == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_140759d88._0_4_;
    uStack_2c = PTR_PTR_140759d88._4_4_;
    uStack_28 = PTR_DAT_140759d90._0_4_;
    uStack_24 = PTR_DAT_140759d90._4_4_;
  }
  FUN_14012fa4c();
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar1 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar1 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar1 = FUN_14012f718(local_48);
    *(undefined4 *)(lVar1 + 0x24) = local_14;
  }
  return;
}



/* 14012fa4c  FUN_14012fa4c  size=182 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 182 bytes, 49 instrs, 4 branches; api: _guard_dispatch_icall; callers: 58,
   callees: 3 */

void FUN_14012fa4c(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5
                  ,undefined8 param_6)

{
  longlong lVar1;
  ulonglong *puVar2;
  byte bVar3;
  code *pcVar4;
  
  lVar1 = FUN_14012f780(param_6);
  if ((lVar1 == 0) || (pcVar4 = *(code **)(lVar1 + 0x3b8), pcVar4 == (code *)0x0)) {
    puVar2 = (ulonglong *)FUN_14012f7ec(&DAT_140806fb8,param_6);
    bVar3 = (byte)DAT_140759980 & 0x3f;
    pcVar4 = (code *)((*puVar2 ^ DAT_140759980) >> bVar3 | (*puVar2 ^ DAT_140759980) << 0x40 - bVar3
                     );
    if (pcVar4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson(param_1,param_2,param_3,param_4,param_5);
    }
  }
  (*pcVar4)(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* 14012fb04  FUN_14012fb04  size=30 */

/* [analysis] engine; 30 bytes, 9 instrs, 0 branches; callers: 167, callees: 1 */

void FUN_14012fb04(void)

{
  FUN_14012f9b0(0,0,0,0,0);
  return;
}



/* 14012fb24  _invoke_watson  size=71 */

/* [analysis] win32-platform; 71 bytes, 16 instrs, 2 branches; api: IsProcessorFeaturePresent
   (KERNEL32.DLL), GetCurrentProcess (KERNEL32.DLL), TerminateProcess (KERNEL32.DLL); callers: 3911,
   callees: 1 */

void __cdecl
_invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *pcVar1;
  BOOL BVar2;
  HANDLE hProcess;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_28;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x14012fb52;
  FUN_14012f838(2,0xc0000417);
  *(undefined8 *)(puVar3 + -8) = 0x14012fb58;
  hProcess = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x00014012fb64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(hProcess,0xc0000417);
  return;
}



/* 14012fb6c  operator()<>  size=61 */

/* [analysis] engine; 61 bytes, 19 instrs, 0 branches; callers: 1, callees: 3 */

undefined4
operator()<>(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  
  FUN_140142d18(*param_2);
  uVar1 = FUN_140131e0c(param_3);
  FUN_140142d24(*param_4);
  return uVar1;
}



/* 14012fbac  FUN_14012fbac  size=431 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 431 bytes, 120 instrs, 23 branches; callers: 1, callees: 4 */

ulonglong FUN_14012fbac(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
                       longlong param_5,undefined8 param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 auStack_508 [32];
  undefined8 local_4e8;
  longlong local_4e0;
  undefined1 *local_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  undefined1 local_4c0;
  undefined4 local_4bf;
  undefined2 local_4bb;
  undefined1 local_4b9;
  ulonglong local_4b8;
  longlong local_4b0;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_508;
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined1 *)0x0)))) {
    *(undefined1 *)(param_5 + 0x30) = 1;
    local_4e0 = param_5;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    local_4e8 = 0;
    FUN_14012fa4c(0,0,0,0);
    return 0xffffffff;
  }
  local_4bf = 0;
  local_4bb = 0;
  local_4b9 = 0;
  local_4c8 = 0;
  if (((param_1 & 2) != 0) || (local_4c0 = 0, param_2 == (undefined1 *)0x0)) {
    local_4c0 = 1;
  }
  local_4b0 = param_5;
  local_58 = &local_4d8;
  local_498 = 0;
  local_4a0 = param_6;
  local_494 = 0;
  local_490 = 0;
  local_488 = 0;
  local_480 = 0;
  local_470 = 0;
  local_46c = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_50 = 0;
  local_4d8 = param_2;
  local_4d0 = param_3;
  local_4b8 = param_1;
  local_4a8 = param_4;
  iVar1 = FUN_140132438(&local_4b8);
  uVar2 = (ulonglong)iVar1;
  if (param_2 == (undefined1 *)0x0) goto LAB_14012fd11;
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if (param_3 == 0) goto LAB_14012fcd6;
      if (local_4c8 == param_3) {
        uVar2 = 0xfffffffe;
LAB_14012fd54:
        param_2[param_3 - 1] = 0;
        goto LAB_14012fd11;
      }
    }
    else {
      if (param_3 == 0) goto LAB_14012fd11;
      if (iVar1 < 0) {
        *param_2 = 0;
        goto LAB_14012fd11;
      }
      if (local_4c8 == param_3) goto LAB_14012fd54;
    }
LAB_14012fd0d:
    param_2[local_4c8] = 0;
  }
  else {
    if ((param_3 != 0) || (iVar1 == 0)) {
      if (local_4c8 != param_3) goto LAB_14012fd0d;
      if ((iVar1 < 0) || (uVar2 <= param_3)) goto LAB_14012fd11;
    }
LAB_14012fcd6:
    uVar2 = 0xffffffff;
  }
LAB_14012fd11:
  FUN_14014aa00(uStack_60);
  return uVar2 & 0xffffffff;
}



/* 14012fd5c  FUN_14012fd5c  size=438 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 438 bytes, 121 instrs, 23 branches; callers: 1, callees: 4 */

ulonglong FUN_14012fd5c(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4,
                       longlong param_5,undefined8 param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 auStack_508 [32];
  undefined8 local_4e8;
  longlong local_4e0;
  undefined2 *local_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  undefined1 local_4c0;
  undefined4 local_4bf;
  undefined2 local_4bb;
  undefined1 local_4b9;
  ulonglong local_4b8;
  longlong local_4b0;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_508;
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined2 *)0x0)))) {
    *(undefined1 *)(param_5 + 0x30) = 1;
    local_4e0 = param_5;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    local_4e8 = 0;
    FUN_14012fa4c(0,0,0,0);
    return 0xffffffff;
  }
  local_4bf = 0;
  local_4bb = 0;
  local_4b9 = 0;
  local_4c8 = 0;
  if (((param_1 & 2) != 0) || (local_4c0 = 0, param_2 == (undefined2 *)0x0)) {
    local_4c0 = 1;
  }
  local_4b0 = param_5;
  local_58 = &local_4d8;
  local_498 = 0;
  local_4a0 = param_6;
  local_494 = 0;
  local_490 = 0;
  local_488 = 0;
  local_480 = 0;
  local_47e = 0;
  local_470 = 0;
  local_46c = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_50 = 0;
  local_4d8 = param_2;
  local_4d0 = param_3;
  local_4b8 = param_1;
  local_4a8 = param_4;
  iVar1 = FUN_140132b10(&local_4b8);
  uVar2 = (ulonglong)iVar1;
  if (param_2 == (undefined2 *)0x0) goto LAB_14012fec7;
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if (param_3 == 0) goto LAB_14012fe8a;
      if (local_4c8 == param_3) {
        uVar2 = 0xfffffffe;
LAB_14012ff0a:
        param_2[param_3 - 1] = 0;
        goto LAB_14012fec7;
      }
    }
    else {
      if (param_3 == 0) goto LAB_14012fec7;
      if (iVar1 < 0) {
        *param_2 = 0;
        goto LAB_14012fec7;
      }
      if (local_4c8 == param_3) goto LAB_14012ff0a;
    }
LAB_14012fec2:
    param_2[local_4c8] = 0;
  }
  else {
    if ((param_3 != 0) || (iVar1 == 0)) {
      if (local_4c8 != param_3) goto LAB_14012fec2;
      if ((iVar1 < 0) || (uVar2 <= param_3)) goto LAB_14012fec7;
    }
LAB_14012fe8a:
    uVar2 = 0xffffffff;
  }
LAB_14012fec7:
  FUN_14014aa00(uStack_60);
  return uVar2 & 0xffffffff;
}



/* 14012ff14  FUN_14012ff14  size=168 */

/* [analysis] engine; 168 bytes, 42 instrs, 7 branches; callers: 5, callees: 2 */

bool FUN_14012ff14(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  bool bVar2;
  
  if (param_2 < 0x8000000000000000) {
    param_2 = param_2 * 2;
    if (((*(longlong *)(param_1 + 0x408) == 0) && (param_2 < 0x401)) ||
       (param_2 <= *(ulonglong *)(param_1 + 0x400))) {
      bVar2 = true;
    }
    else {
      lVar1 = _malloc_base(param_2);
      bVar2 = lVar1 != 0;
      if (bVar2) {
        FUN_14014aa00(*(undefined8 *)(param_1 + 0x408));
        *(longlong *)(param_1 + 0x408) = lVar1;
        *(ulonglong *)(param_1 + 0x400) = param_2;
      }
      FUN_14014aa00(0);
    }
  }
  else {
    *(undefined1 *)(param_3 + 0x30) = 1;
    bVar2 = false;
    *(undefined4 *)(param_3 + 0x2c) = 0xc;
  }
  return bVar2;
}



/* 14012ffbc  FUN_14012ffbc  size=172 */

/* [analysis] engine; 172 bytes, 42 instrs, 7 branches; callers: 3, callees: 2 */

bool FUN_14012ffbc(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  bool bVar2;
  
  if (param_2 < 0x4000000000000000) {
    param_2 = param_2 * 4;
    if (((*(longlong *)(param_1 + 0x408) == 0) && (param_2 < 0x401)) ||
       (param_2 <= *(ulonglong *)(param_1 + 0x400))) {
      bVar2 = true;
    }
    else {
      lVar1 = _malloc_base(param_2);
      bVar2 = lVar1 != 0;
      if (bVar2) {
        FUN_14014aa00(*(undefined8 *)(param_1 + 0x408));
        *(longlong *)(param_1 + 0x408) = lVar1;
        *(ulonglong *)(param_1 + 0x400) = param_2;
      }
      FUN_14014aa00(0);
    }
  }
  else {
    *(undefined1 *)(param_3 + 0x30) = 1;
    bVar2 = false;
    *(undefined4 *)(param_3 + 0x2c) = 0xc;
  }
  return bVar2;
}



