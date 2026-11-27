/* SpaceEngine decompilation, addresses 0x1400f0000-0x1400fffff */

/* 1400f01d0  FUN_1400f01d0  size=895 */

/* [analysis] engine; 895 bytes, 244 instrs, 36 branches; callers: 0, callees: 6 */

void FUN_1400f01d0(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  char *_Str1;
  ulonglong uVar10;
  int iVar11;
  int local_res10 [2];
  int local_res18;
  undefined8 *local_res20;
  
  puVar2 = *(undefined8 **)(param_1 + 0x2a0);
  uVar3 = param_2[4];
  local_res20 = puVar2;
  (*(code *)param_2[7])(param_2);
  if (((char *)*param_2 < (char *)param_2[2]) && (*(char *)*param_2 == '[')) {
    (*(code *)param_2[8])(param_2);
    (*(code *)param_2[7])(param_2);
    if (((char *)*param_2 < (char *)param_2[2]) && (*(char *)*param_2 == ']')) {
      return;
    }
    *(undefined4 *)(param_2 + 3) = 3;
    return;
  }
  local_res18 = (*(code *)param_2[9])(param_2);
  uVar10 = (ulonglong)local_res18;
  if (local_res18 < 0) {
    *(undefined4 *)(param_2 + 3) = 3;
    return;
  }
  if ((*param_2 <= param_2[2]) &&
     (uVar9 = (longlong)(param_2[2] - *param_2) >> 3, (longlong)uVar9 < (longlong)uVar10)) {
    local_res18 = (int)uVar9;
    uVar10 = uVar9 & 0xffffffff;
    if (param_2[0x56] == 0) {
      uVar9 = FUN_1400d3b20(uVar3,0x28,local_res10);
      param_2[0x56] = uVar9;
      if ((local_res10[0] != 0) ||
         (local_res10[0] = FUN_1400d3560(uVar9,uVar3), local_res10[0] != 0)) goto LAB_1400f050b;
    }
  }
  (*(code *)param_2[8])(param_2);
  if ((int)param_2[3] != 0) {
    return;
  }
  (*(code *)param_2[7])(param_2);
  if (((int)param_2[0x49] != 0) ||
     (local_res10[0] = (**(code **)*puVar2)(param_2 + 0x4a,uVar10 & 0xffffffff,uVar3),
     local_res10[0] == 0)) {
    _Str1 = (char *)*param_2;
    iVar11 = 0;
    if (_Str1 + 4 < (char *)param_2[2]) {
      do {
        iVar5 = strncmp(_Str1,"dup",3);
        if (iVar5 != 0) break;
        (*(code *)param_2[8])(param_2);
        iVar5 = (*(code *)param_2[9])(param_2);
        pbVar4 = (byte *)param_2[2];
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x50);
        (*(code *)param_2[7])(param_2);
        if ((pbVar4 <= (byte *)*param_2) || (9 < *(byte *)*param_2 - 0x30)) {
LAB_1400f0510:
          if (lVar8 == 0) {
            *(undefined4 *)(param_2 + 3) = 3;
            return;
          }
          return;
        }
        uVar6 = (*(code *)param_2[9])(param_2);
        (*(code *)param_2[8])(param_2);
        lVar1 = *param_2 + 1;
        if (((int)uVar6 < 0) || ((longlong)pbVar4 - lVar1 <= (longlong)(int)uVar6))
        goto LAB_1400f0510;
        *param_2 = (longlong)(int)(uVar6 + 1) + *param_2;
        if ((int)param_2[3] != 0) {
          return;
        }
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) {
          return;
        }
        (*(code *)param_2[7])(param_2);
        if (((char *)*param_2 + 4 < (char *)param_2[2]) &&
           (iVar7 = strncmp((char *)*param_2,"put",3), iVar7 == 0)) {
          (*(code *)param_2[8])(param_2);
          (*(code *)param_2[7])(param_2);
        }
        if (param_2[0x56] != 0) {
          FUN_1400d35e0(iVar5,iVar11,param_2[0x56],uVar3);
          iVar5 = iVar11;
        }
        if ((int)param_2[0x49] == 0) {
          if ((int)*(uint *)(param_1 + 0x118) < 0) {
            local_res10[0] = (*(code *)param_2[0x54])(param_2 + 0x4a,iVar5,lVar1,uVar6);
          }
          else {
            if (uVar6 < *(uint *)(param_1 + 0x118)) {
              local_res10[0] = 3;
              goto LAB_1400f050b;
            }
            lVar8 = FUN_1400d3b20(uVar3,uVar6,local_res10);
            if (local_res10[0] != 0) goto LAB_1400f050b;
            FUN_1405f3b80(lVar8,lVar1,uVar6);
            (*(code *)local_res20[4])(lVar8,uVar6,0x10ea);
            local_res10[0] =
                 (*(code *)param_2[0x54])
                           (param_2 + 0x4a,iVar5,lVar8 + *(int *)(param_1 + 0x118),
                            uVar6 - *(int *)(param_1 + 0x118));
            FUN_1400d3bb0(uVar3,lVar8);
          }
          if (local_res10[0] != 0) goto LAB_1400f050b;
        }
        _Str1 = (char *)*param_2;
        iVar11 = iVar11 + 1;
      } while (_Str1 + 4 < (char *)param_2[2]);
    }
    if ((int)param_2[0x49] == 0) {
      *(int *)(param_2 + 0x49) = local_res18;
      return;
    }
    return;
  }
LAB_1400f050b:
  *(int *)(param_2 + 3) = local_res10[0];
  return;
}



/* 1400f0550  FUN_1400f0550  size=1620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1620 bytes, 434 instrs, 64 branches; text: ".notdef"; callers: 0, callees: 4
    */

void FUN_1400f0550(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  char *pcVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined1 auStack_b8 [32];
  int local_98;
  char local_94;
  int local_90;
  undefined8 *local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  byte *local_68;
  longlong local_60;
  longlong local_58;
  int local_50;
  undefined1 local_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_b8;
  pbVar9 = (byte *)param_2[2];
  lVar7 = *param_2;
  local_78 = param_2[4];
  lVar11 = 0;
  local_88 = *(undefined8 **)(param_1 + 0x2a0);
  local_94 = '\0';
  local_90 = 0;
  local_80 = param_1;
  local_68 = pbVar9;
  local_50 = (*(code *)param_2[9])(param_2);
  lVar6 = local_78;
  if (-1 < local_50) {
    lVar7 = (longlong)pbVar9 - lVar7 >> 3;
    if (lVar7 < local_50) {
      local_50 = (int)lVar7;
    }
    if (local_50 == 0) {
      return;
    }
    if ((int)param_2[3] != 0) {
      return;
    }
    if ((int)param_2[0x24] == 0) {
      iVar8 = local_50 + 6;
      local_98 = (**(code **)*local_88)(param_2 + 0x31,iVar8,local_78);
      if (((local_98 != 0) ||
          (local_98 = (**(code **)*local_88)(param_2 + 0x25,iVar8,lVar6), local_98 != 0)) ||
         (local_98 = (**(code **)*local_88)(param_2 + 0x3d,4,lVar6), local_98 != 0))
      goto LAB_1400f0962;
    }
    iVar8 = 0;
    (*(code *)param_2[7])(param_2);
    pbVar9 = (byte *)*param_2;
    if (pbVar9 < local_68) {
      local_70 = 0;
LAB_1400f0678:
      if ((pbVar9 + 3 < local_68) &&
         (((bVar3 = pbVar9[3], bVar3 < 0x3d &&
           ((0x1000832100003601U >> ((ulonglong)bVar3 & 0x3f) & 1) != 0)) ||
          (((byte)(bVar3 - 0x3e) < 0x40 &&
           ((0xa0000000a0000001U >> ((ulonglong)(byte)(bVar3 - 0x3e) & 0x3f) & 1) != 0)))))) {
        if ((((*pbVar9 == 100) && (pbVar9[1] == 0x65)) && (pbVar9[2] == 0x66)) && (iVar8 != 0))
        goto LAB_1400f0918;
        if (((*pbVar9 == 0x65) && (pbVar9[1] == 0x6e)) && (pbVar9[2] == 100)) goto LAB_1400f0913;
      }
      (*(code *)param_2[8])(param_2);
      if (local_68 <= (byte *)*param_2) goto LAB_1400f095d;
      if ((int)param_2[3] != 0) {
        return;
      }
      if (*pbVar9 != 0x2f) {
LAB_1400f08fd:
        (*(code *)param_2[7])(param_2);
        pbVar9 = (byte *)*param_2;
        if (local_68 <= pbVar9) goto LAB_1400f0913;
        goto LAB_1400f0678;
      }
      if (local_68 <= pbVar9 + 2) goto LAB_1400f095d;
      pbVar9 = pbVar9 + 1;
      pbVar4 = (byte *)param_2[2];
      uVar10 = (int)(byte *)*param_2 - (int)pbVar9;
      local_58 = *(longlong *)(*(longlong *)(local_80 + 0xd0) + 0x50);
      (*(code *)param_2[7])(param_2);
      if (((byte *)*param_2 < pbVar4) && (*(byte *)*param_2 - 0x30 < 10)) {
        uVar5 = (*(code *)param_2[9])(param_2);
        (*(code *)param_2[8])(param_2);
        local_60 = *param_2 + 1;
        if ((-1 < (int)uVar5) && ((longlong)(int)uVar5 < (longlong)pbVar4 - local_60)) {
          *param_2 = (longlong)(int)(uVar5 + 1) + *param_2;
          if ((int)param_2[3] != 0) {
            return;
          }
          if ((int)param_2[0x24] != 0) goto LAB_1400f08fd;
          local_98 = (*(code *)param_2[0x2f])(param_2 + 0x25,iVar8,pbVar9,uVar10 + 1);
          lVar7 = local_70;
          if (local_98 != 0) goto LAB_1400f0962;
          *(undefined1 *)((ulonglong)uVar10 + *(longlong *)(local_70 + param_2[0x2a])) = 0;
          if (*pbVar9 == 0x2e) {
            lVar6 = 0;
            do {
              pcVar2 = ".notdef" + lVar6;
              lVar6 = lVar6 + 1;
              if (*pcVar2 != *(char *)(*(longlong *)(local_70 + param_2[0x2a]) + -1 + lVar6))
              goto LAB_1400f0822;
            } while (lVar6 != 8);
            local_94 = '\x01';
            local_90 = iVar8;
          }
LAB_1400f0822:
          if (((int)*(uint *)(local_80 + 0x118) < 0) || (local_50 + 5 <= iVar8)) {
            local_98 = (*(code *)param_2[0x3b])(param_2 + 0x31,iVar8,local_60,uVar5);
          }
          else {
            if (uVar5 <= *(uint *)(local_80 + 0x118)) goto LAB_1400f095d;
            lVar7 = FUN_1400d3b20(local_78,uVar5,&local_98);
            if (local_98 != 0) goto LAB_1400f0962;
            FUN_1405f3b80(lVar7,local_60,uVar5);
            (*(code *)local_88[4])(lVar7,uVar5,0x10ea);
            local_98 = (*(code *)param_2[0x3b])
                                 (param_2 + 0x31,iVar8,lVar7 + *(int *)(local_80 + 0x118),
                                  uVar5 - *(int *)(local_80 + 0x118));
            FUN_1400d3bb0(local_78,lVar7);
            lVar7 = local_70;
          }
          if (local_98 != 0) goto LAB_1400f0962;
          iVar8 = iVar8 + 1;
          local_70 = lVar7 + 8;
          goto LAB_1400f08fd;
        }
      }
      if (local_58 != 0) {
        return;
      }
    }
  }
  goto LAB_1400f095d;
LAB_1400f0913:
  if (iVar8 != 0) {
LAB_1400f0918:
    plVar12 = param_2 + 0x25;
    *(int *)(param_2 + 0x24) = iVar8;
    if (local_94 == '\0') {
      local_50 = 0xde1f78b;
      local_4c = 0xe;
      local_98 = (*(code *)param_2[0x47])
                           (param_2 + 0x3d,0,*(undefined8 *)param_2[0x2a],
                            *(undefined4 *)param_2[0x2b]);
      if (((((local_98 == 0) &&
            (local_98 = (*(code *)param_2[0x47])
                                  (param_2 + 0x3d,1,*(undefined8 *)param_2[0x36],
                                   *(undefined4 *)param_2[0x37]), local_98 == 0)) &&
           (local_98 = (*(code *)param_2[0x2f])(plVar12,0,".notdef",8), local_98 == 0)) &&
          ((local_98 = (*(code *)param_2[0x3b])(param_2 + 0x31,0,&local_50,5), local_98 == 0 &&
           (local_98 = (*(code *)param_2[0x2f])
                                 (plVar12,iVar8,*(undefined8 *)param_2[0x42],
                                  *(undefined4 *)param_2[0x43]), local_98 == 0)))) &&
         (local_98 = (*(code *)param_2[0x3b])
                               (param_2 + 0x31,iVar8,*(undefined8 *)(param_2[0x42] + 8),
                                *(undefined4 *)(param_2[0x43] + 4)), local_98 == 0)) {
        *(int *)(param_2 + 0x24) = (int)param_2[0x24] + 1;
        return;
      }
    }
    else {
      while (pcVar2 = ".notdef" + lVar11, lVar11 = lVar11 + 1,
            *pcVar2 == *(char *)(*(longlong *)param_2[0x2a] + -1 + lVar11)) {
        if (lVar11 == 8) {
          return;
        }
      }
      plVar1 = param_2 + 0x3d;
      local_98 = (*(code *)param_2[0x47])
                           (plVar1,0,*(longlong *)param_2[0x2a],*(undefined4 *)param_2[0x2b]);
      if (local_98 == 0) {
        local_98 = (*(code *)param_2[0x47])
                             (plVar1,1,*(undefined8 *)param_2[0x36],*(undefined4 *)param_2[0x37]);
        iVar8 = local_90;
        if (local_98 == 0) {
          lVar7 = (longlong)local_90 * 4;
          lVar6 = (longlong)local_90 * 8;
          local_98 = (*(code *)param_2[0x47])
                               (plVar1,2,*(undefined8 *)(lVar6 + param_2[0x2a]),
                                *(undefined4 *)(lVar7 + param_2[0x2b]));
          if (local_98 == 0) {
            local_98 = (*(code *)param_2[0x47])
                                 (plVar1,3,*(undefined8 *)(lVar6 + param_2[0x36]),
                                  *(undefined4 *)(lVar7 + param_2[0x37]));
            if (((local_98 == 0) &&
                (local_98 = (*(code *)param_2[0x2f])
                                      (plVar12,iVar8,*(undefined8 *)param_2[0x42],
                                       *(undefined4 *)param_2[0x43]), local_98 == 0)) &&
               ((local_98 = (*(code *)param_2[0x3b])
                                      (param_2 + 0x31,iVar8,*(undefined8 *)(param_2[0x42] + 8),
                                       *(undefined4 *)(param_2[0x43] + 4)), local_98 == 0 &&
                ((local_98 = (*(code *)param_2[0x2f])
                                       (plVar12,0,*(undefined8 *)(param_2[0x42] + 0x10),
                                        *(undefined4 *)(param_2[0x43] + 8)), local_98 == 0 &&
                 (local_98 = (*(code *)param_2[0x3b])
                                       (param_2 + 0x31,0,*(undefined8 *)(param_2[0x42] + 0x18),
                                        *(undefined4 *)(param_2[0x43] + 0xc)), local_98 == 0)))))) {
              return;
            }
          }
        }
      }
    }
    goto LAB_1400f0962;
  }
LAB_1400f095d:
  local_98 = 3;
LAB_1400f0962:
  *(int *)(param_2 + 3) = local_98;
  return;
}



/* 1400f0bb0  FUN_1400f0bb0  size=84 */

/* [analysis] engine; 84 bytes, 23 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1400f0bb0(undefined8 param_1,longlong param_2)

{
  FUN_1400d3bb0(param_1,*(undefined8 *)(param_2 + 0x30));
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  FUN_1400d3bb0(param_1,*(undefined8 *)(param_2 + 0x20));
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  FUN_1400d3bb0(param_1,param_2);
  return;
}



/* 1400f0c10  FUN_1400f0c10  size=1250 */

/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 1250 bytes, 331 instrs, 65 branches; callers: 1, callees: 9 */

uint FUN_1400f0c10(longlong *param_1,longlong param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  short sVar17;
  int iVar18;
  uint local_res8 [2];
  uint local_res18 [4];
  
  lVar12 = param_1[0x12];
  lVar9 = param_1[4];
  local_res8[0] = 0;
  if (*(char *)((longlong)param_1 + 0xb4) == '\0') {
    pcVar13 = (char *)param_1[0x13];
    pcVar14 = pcVar13 + *(uint *)(param_1 + 0x14);
    pcVar15 = pcVar13;
    do {
      if ((((*pcVar15 == 'e') && (pcVar15 + 9 < pcVar14)) && (pcVar15[1] == 'e')) &&
         (((pcVar15[2] == 'x' && (pcVar15[3] == 'e')) && (pcVar15[4] == 'c')))) {
        pcVar15 = pcVar15 + 10;
        *param_1 = (longlong)pcVar13;
        param_1[2] = (longlong)pcVar15;
        while (pcVar13 < pcVar15) {
          if (((*pcVar13 == 'e') && (pcVar13 + 5 < pcVar15)) &&
             ((pcVar13[1] == 'e' &&
              (((pcVar13[2] == 'x' && (pcVar13[3] == 'e')) && (pcVar13[4] == 'c')))))) {
            param_1[2] = (ulonglong)*(uint *)(param_1 + 0x14) + param_1[0x13];
            (*(code *)param_1[8])(param_1);
            pbVar16 = (byte *)*param_1;
            pbVar2 = (byte *)param_1[2];
            uVar10 = FUN_1405f4200(pbVar16,10,(longlong)pbVar2 - (longlong)pbVar16);
            if ((uVar10 == 0) ||
               (uVar11 = FUN_1405f4200(pbVar16,0xd,(longlong)pbVar2 - (longlong)pbVar16),
               uVar11 < uVar10)) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            while( true ) {
              if (pbVar2 <= pbVar16) {
                return 3;
              }
              bVar1 = *pbVar16;
              if ((((bVar1 != 0x20) && (bVar1 != 9)) && ((!bVar3 || (bVar1 != 0xd)))) &&
                 (bVar1 != 10)) break;
              pbVar16 = pbVar16 + 1;
            }
            if (pbVar2 <= pbVar16) {
              return 3;
            }
            iVar18 = ((int)param_1[0x14] - (int)pbVar16) + (int)param_1[0x13];
            if (*(char *)((longlong)param_1 + 0xb5) == '\0') {
              param_1[0x15] = param_1[0x13];
              param_1[0x13] = 0;
              *(undefined4 *)(param_1 + 0x14) = 0;
              *(undefined1 *)((longlong)param_1 + 0xb6) = 1;
            }
            else {
              lVar12 = FUN_1400d3b20(lVar9,iVar18 + 1,local_res8);
              param_1[0x15] = lVar12;
              if (local_res8[0] != 0) {
                return local_res8[0];
              }
            }
            *(int *)(param_1 + 0x16) = iVar18;
            if ((((pbVar16 + 3 < pbVar2) &&
                 (((bVar1 = *pbVar16, bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) || (bVar1 - 0x41 < 6)
                  ))) && (((bVar1 = pbVar16[1], bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) ||
                          (bVar1 - 0x41 < 6)))) &&
               ((((bVar1 = pbVar16[2], bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) ||
                 (bVar1 - 0x41 < 6)) &&
                (((bVar1 = pbVar16[3], bVar1 - 0x30 < 10 || (bVar1 - 0x61 < 6)) ||
                 (bVar1 - 0x41 < 6)))))) {
              *param_1 = (longlong)pbVar16;
              (**(code **)(*(longlong *)(param_2 + 8) + 0x30))
                        (param_1,param_1[0x15],(int)param_1[0x16],local_res18,0);
              *(uint *)(param_1 + 0x16) = local_res18[0];
              *(undefined1 *)((ulonglong)local_res18[0] + param_1[0x15]) = 0;
            }
            else {
              FUN_1405f3b80(param_1[0x15],pbVar16,iVar18);
            }
            goto LAB_1400f107f;
          }
          (*(code *)param_1[8])(param_1);
          if ((int)param_1[3] != 0) break;
          (*(code *)param_1[7])(param_1);
          pcVar13 = (char *)*param_1;
        }
        pcVar13 = (char *)param_1[0x13];
        pcVar14 = pcVar13 + *(uint *)(param_1 + 0x14);
      }
      else {
        pcVar15 = pcVar15 + 1;
      }
    } while (pcVar15 < pcVar14);
  }
  else {
    uVar5 = FUN_1400d1270(lVar12);
    *(undefined4 *)(param_1 + 0x16) = 0;
    while( true ) {
      iVar18 = 0;
      sVar4 = FUN_1400d1880(lVar12,local_res18);
      sVar17 = 0;
      if (local_res18[0] == 0) {
        iVar18 = 0;
        if (((ushort)(sVar4 + 0x7fffU) < 2) &&
           (iVar6 = FUN_1400d1750(lVar12,local_res18), local_res18[0] == 0)) {
          iVar18 = iVar6;
        }
        sVar17 = sVar4;
      }
      if (local_res18[0] != 0) {
        return local_res18[0];
      }
      if (sVar17 != -0x7ffe) break;
      *(int *)(param_1 + 0x16) = (int)param_1[0x16] + iVar18;
      uVar7 = FUN_1400d1a40(lVar12,iVar18);
      if (uVar7 != 0) {
        return uVar7;
      }
      local_res8[0] = 0;
    }
    if ((int)param_1[0x16] != 0) {
      local_res8[0] = FUN_1400d19f0(lVar12,uVar5);
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      lVar9 = FUN_1400d3b20(lVar9,(int)param_1[0x16],local_res8);
      param_1[0x15] = lVar9;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      iVar18 = 0;
      *(undefined4 *)(param_1 + 0x16) = 0;
      while( true ) {
        sVar4 = FUN_1400d1880(lVar12,local_res18);
        iVar6 = iVar18;
        sVar17 = 0;
        if (local_res18[0] == 0) {
          if (((ushort)(sVar4 + 0x7fffU) < 2) &&
             (iVar8 = FUN_1400d1750(lVar12,local_res18), local_res18[0] == 0)) {
            iVar6 = iVar8;
          }
          sVar17 = sVar4;
        }
        if ((local_res18[0] != 0) || (sVar17 != -0x7ffe)) break;
        uVar7 = FUN_1400d1280(lVar12,(ulonglong)*(uint *)(param_1 + 0x16) + param_1[0x15],iVar6);
        if (uVar7 != 0) {
          return uVar7;
        }
        *(int *)(param_1 + 0x16) = (int)param_1[0x16] + iVar6;
        local_res8[0] = 0;
      }
      local_res8[0] = 0;
LAB_1400f107f:
      (**(code **)(param_2 + 0x20))(param_1[0x15],(int)param_1[0x16],0xd971);
      if (3 < *(uint *)(param_1 + 0x16)) {
        *(undefined1 *)param_1[0x15] = 0x20;
        *(undefined1 *)(param_1[0x15] + 1) = 0x20;
        *(undefined1 *)(param_1[0x15] + 2) = 0x20;
        *(undefined1 *)(param_1[0x15] + 3) = 0x20;
        lVar12 = param_1[0x15];
        param_1[2] = (ulonglong)*(uint *)(param_1 + 0x16) + lVar12;
        param_1[1] = lVar12;
        *param_1 = lVar12;
        return local_res8[0];
      }
    }
  }
  return 3;
}



/* 1400f1100  FUN_1400f1100  size=538 */

/* [analysis] engine; 538 bytes, 147 instrs, 16 branches; text: "%!PS-AdobeFont" "%!FontType";
   callers: 1, callees: 8 */

int FUN_1400f1100(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  short sVar1;
  uint uVar2;
  longlong lVar3;
  short sVar4;
  uint uVar5;
  int local_res8 [2];
  int local_res10 [2];
  
  (*(code *)**(undefined8 **)(param_4 + 8))(param_1,0,0,param_3);
  param_1[0x12] = (longlong)param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *(undefined2 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb6) = 0;
  local_res8[0] = FUN_1400f1d60(param_2,"%!PS-AdobeFont",0xe);
  if (((local_res8[0] == 0) ||
      (((char)local_res8[0] == '\x02' &&
       (local_res8[0] = FUN_1400f1d60(param_2,"%!FontType",10), local_res8[0] == 0)))) &&
     (local_res8[0] = FUN_1400d19f0(param_2,0), local_res8[0] == 0)) {
    uVar5 = 0;
    sVar1 = FUN_1400d1880(param_2,local_res10);
    sVar4 = 0;
    local_res10[0] = local_res10[0];
    if (local_res10[0] == 0) {
      if ((ushort)(sVar1 + 0x7fffU) < 2) {
        uVar2 = FUN_1400d1750(param_2,local_res10);
        uVar5 = 0;
        if (local_res10[0] == 0) {
          uVar5 = uVar2;
        }
      }
      sVar4 = sVar1;
    }
    local_res8[0] = local_res10[0];
    if (local_res8[0] == 0) {
      if (sVar4 == -0x7fff) {
        *(undefined1 *)((longlong)param_1 + 0xb4) = 1;
      }
      else {
        local_res8[0] = FUN_1400d19f0(param_2);
        if (local_res8[0] != 0) goto LAB_1400f12e6;
        uVar5 = *(uint *)(param_2 + 1);
      }
      if (param_2[4] == 0) {
        param_1[0x13] = (ulonglong)*(uint *)((longlong)param_2 + 0xc) + *param_2;
        *(uint *)(param_1 + 0x14) = uVar5;
        *(undefined1 *)((longlong)param_1 + 0xb5) = 1;
        local_res8[0] = FUN_1400d1a40(param_2);
        if (local_res8[0] == 0) {
          uVar5 = *(uint *)(param_1 + 0x14);
LAB_1400f12bc:
          lVar3 = param_1[0x13];
          param_1[1] = lVar3;
          param_1[2] = (ulonglong)uVar5 + lVar3;
          *param_1 = lVar3;
          return 0;
        }
      }
      else {
        lVar3 = FUN_1400d3b20(param_3,uVar5,local_res8);
        param_1[0x13] = lVar3;
        if ((local_res8[0] == 0) &&
           (local_res8[0] = FUN_1400d1280(param_2,lVar3,uVar5), local_res8[0] == 0)) {
          *(uint *)(param_1 + 0x14) = uVar5;
          goto LAB_1400f12bc;
        }
      }
    }
  }
LAB_1400f12e6:
  if (*(char *)((longlong)param_1 + 0xb5) == '\0') {
    FUN_1400d3bb0(param_3,param_1[0x13]);
    param_1[0x13] = 0;
    return local_res8[0];
  }
  return local_res8[0];
}



/* 1400f1320  FUN_1400f1320  size=1417 */

/* [analysis] engine; 1417 bytes, 310 instrs, 45 branches; text: ".notdef"; callers: 1, callees: 8
    */

int FUN_1400f1320(longlong param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  int *piVar5;
  undefined8 uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  int local_res8 [2];
  int local_res10;
  undefined1 local_2f8 [32];
  undefined8 local_2d8;
  code *local_2c8;
  undefined8 local_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined4 local_248;
  char local_243;
  undefined4 local_240;
  undefined1 local_238 [28];
  int local_21c;
  longlong local_210;
  code *local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0 [5];
  undefined8 local_1a8;
  code *local_178;
  undefined8 local_170 [3];
  int local_158;
  undefined8 local_148;
  undefined8 local_140;
  code *local_118;
  undefined1 local_110 [88];
  code *local_b8;
  undefined4 local_b0;
  undefined8 local_a8 [3];
  int local_90;
  undefined8 local_80;
  undefined8 local_78;
  code *local_50;
  undefined8 local_48;
  
  uVar6 = *(undefined8 *)(param_1 + 0x2a0);
  FUN_1405f43a0(local_2f8,0,0x2c0);
  *(undefined8 *)(param_1 + 0x2e8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x184) = 7;
  *(undefined4 *)(param_1 + 0x188) = 1;
  *(undefined4 *)(param_1 + 0x118) = 4;
  *(undefined4 *)(param_1 + 0x1c8) = 0xf5c;
  *(undefined4 *)(param_1 + 0x180) = 0x27a000;
  local_res8[0] =
       FUN_1400f1100(local_2f8,*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0x98),uVar6
                    );
  if ((((local_res8[0] == 0) &&
       (local_res8[0] = FUN_1400f1fe0(param_1,local_2f8,local_260,local_258), local_res8[0] == 0))
      && (local_res8[0] = FUN_1400f0c10(local_2f8,uVar6), local_res8[0] == 0)) &&
     (local_res8[0] = FUN_1400f1fe0(param_1,local_2f8,local_250,local_248), local_res8[0] == 0)) {
    *(byte *)(param_1 + 0x11c) = *(byte *)(param_1 + 0x11c) & 0xfe;
    piVar5 = *(int **)(param_1 + 0x2e0);
    if ((piVar5 != (int *)0x0) && (*piVar5 != 1 << ((byte)piVar5[1] & 0x1f))) {
      FUN_1400ee5b0(param_1);
      piVar5 = *(int **)(param_1 + 0x2e0);
    }
    if (((piVar5 != (int *)0x0) && (piVar5[0xbe] != 0)) && (piVar5[0xbe] != piVar5[1])) {
      piVar5[0xbe] = 0;
      piVar5 = *(int **)(param_1 + 0x2e0);
    }
    if ((piVar5 != (int *)0x0) && ((*piVar5 == 0 || (piVar5[1] == 0)))) {
      FUN_1400ee5b0(param_1);
      piVar5 = *(int **)(param_1 + 0x2e0);
    }
    if (piVar5 != (int *)0x0) {
      uVar8 = 0;
      if (piVar5[1] != 0) {
        do {
          if ((char)piVar5[((ulonglong)uVar8 + 7) * 6] == '\0') {
            FUN_1400ee5b0(param_1);
            piVar5 = *(int **)(param_1 + 0x2e0);
            break;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)piVar5[1]);
      }
    }
    if (piVar5 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2f0) = 0;
    }
    else if (*(int *)(param_1 + 0x2f0) != 0) {
      uVar6 = FUN_1400d3cc0(*(undefined8 *)(param_1 + 0x98),4,0,*(int *)(param_1 + 0x2f0),0,
                            local_res8);
      *(undefined8 *)(param_1 + 0x2f8) = uVar6;
      if (local_res8[0] != 0) {
        *(undefined4 *)(param_1 + 0x2f0) = 0;
        goto LAB_1400f17d2;
      }
    }
    *(undefined4 *)(param_1 + 0x240) = local_1d8;
    if (local_90 != 0) {
      *(undefined4 *)(param_1 + 0x220) = local_b0;
      *(undefined8 *)(param_1 + 0x208) = local_a8[0];
      *(undefined8 *)(param_1 + 0x228) = local_80;
      *(undefined8 *)(param_1 + 0x230) = local_78;
      *(undefined8 *)(param_1 + 0x238) = local_48;
      local_90 = 0;
      local_48 = 0;
    }
    if ((*(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x50) == 0) && (local_158 == 0)) {
      local_res8[0] = 3;
    }
    *(undefined8 *)(param_1 + 0x210) = local_170[0];
    *(undefined8 *)(param_1 + 0x250) = local_148;
    *(undefined8 *)(param_1 + 600) = local_140;
    *(undefined8 *)(param_1 + 0x218) = local_1d0[0];
    *(undefined8 *)(param_1 + 0x248) = local_1a8;
    local_158 = 0;
    local_1d0[0] = 0;
    local_1a8 = 0;
    if (*(int *)(param_1 + 0x1e0) == 1) {
      iVar9 = 0;
      iVar15 = 0;
      local_res10 = 0;
      iVar11 = 0;
      if (0 < local_21c) {
        lVar13 = 0;
        lVar14 = 0;
LAB_1400f1670:
        iVar12 = 0;
        pcVar3 = *(char **)(lVar13 + local_210);
        *(undefined2 *)(*(longlong *)(param_1 + 0x1f8) + lVar14) = 0;
        *(char **)(lVar13 + *(longlong *)(param_1 + 0x200)) = ".notdef";
        if (pcVar3 != (char *)0x0) {
          if (0 < *(int *)(param_1 + 0x240)) {
            do {
              lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x248) + (longlong)iVar12 * 8);
              pcVar7 = pcVar3;
              do {
                cVar1 = *pcVar7;
                cVar2 = pcVar7[lVar4 - (longlong)pcVar3];
                if (cVar1 != cVar2) break;
                pcVar7 = pcVar7 + 1;
              } while (cVar2 != '\0');
              iVar9 = local_res10;
              if (cVar1 == cVar2) {
                lVar10 = 0;
                *(short *)(*(longlong *)(param_1 + 0x1f8) + lVar14) = (short)iVar12;
                *(longlong *)(lVar13 + *(longlong *)(param_1 + 0x200)) = lVar4;
                goto LAB_1400f1722;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < *(int *)(param_1 + 0x240));
          }
        }
        goto LAB_1400f175d;
      }
LAB_1400f1788:
      *(int *)(param_1 + 0x1ec) = iVar15;
      *(undefined4 *)(param_1 + 0x1e8) = local_240;
      *(int *)(param_1 + 0x1f0) = iVar9;
    }
    if (1000 < *(uint *)(param_1 + 0x184)) {
      *(undefined4 *)(param_1 + 0x184) = 7;
    }
    if (1000 < *(uint *)(param_1 + 0x188)) {
      *(undefined4 *)(param_1 + 0x188) = 1;
    }
  }
LAB_1400f17d2:
  uVar6 = local_2d8;
  if (local_1e0 != (code *)0x0) {
    (*local_1e0)(local_238);
  }
  if (local_118 != (code *)0x0) {
    (*local_118)(local_170);
  }
  if (local_178 != (code *)0x0) {
    (*local_178)(local_1d0);
  }
  if (local_b8 != (code *)0x0) {
    (*local_b8)(local_110);
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_a8);
  }
  FUN_1400d3630(local_48,uVar6);
  FUN_1400d3bb0(uVar6,local_48);
  local_48 = 0;
  FUN_1400d3bb0(local_2d8,local_250);
  local_250 = 0;
  if (local_243 == '\0') {
    FUN_1400d3bb0(local_2d8,local_260);
    local_260 = 0;
  }
  (*local_2c8)(local_2f8);
  return local_res8[0];
  while (lVar10 != 8) {
LAB_1400f1722:
    pcVar3 = ".notdef" + lVar10;
    lVar10 = lVar10 + 1;
    if (*pcVar3 != *(char *)(lVar4 + -1 + lVar10)) {
      iVar12 = iVar11;
      if (iVar15 <= iVar11) {
        iVar12 = iVar15;
      }
      iVar15 = iVar12;
      if (local_res10 <= iVar11) {
        iVar9 = iVar11 + 1;
        local_res10 = iVar9;
      }
      goto LAB_1400f175d;
    }
  }
LAB_1400f175d:
  iVar11 = iVar11 + 1;
  lVar14 = lVar14 + 2;
  lVar13 = lVar13 + 8;
  if (local_21c <= iVar11) goto LAB_1400f1788;
  goto LAB_1400f1670;
}



/* 1400f18b0  FUN_1400f18b0  size=88 */

/* [analysis] engine; 88 bytes, 25 instrs, 2 branches; callers: 0, callees: 1 */

ulonglong FUN_1400f18b0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 local_res18 [16];
  undefined1 local_18 [16];
  
  local_res18[0] = 0;
  uVar2 = FUN_1400f1910(param_1,param_2,local_18,local_res18);
  if (((int)uVar2 == 0) &&
     (plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x50),
     plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 8))(plVar1[1],local_18);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}



/* 1400f1910  FUN_1400f1910  size=489 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 489 bytes, 122 instrs, 10 branches; callers: 4, callees: 2 */

ulonglong FUN_1400f1910(longlong param_1,uint param_2,undefined8 *param_3,undefined1 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_738 [32];
  undefined1 local_718 [808];
  undefined1 *local_3f0;
  int local_338 [3];
  int local_32c;
  undefined1 local_328 [720];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_738;
  lVar1 = *(longlong *)(param_1 + 8);
  uVar10 = (ulonglong)param_2;
  lVar2 = *(longlong *)(lVar1 + 0x2a0);
  uVar5 = *(undefined4 *)(lVar1 + 0x268);
  uVar6 = *(undefined4 *)(lVar1 + 0x26c);
  uVar7 = *(undefined4 *)(lVar1 + 0x270);
  plVar3 = *(longlong **)(*(longlong *)(lVar1 + 0xd0) + 0x50);
  lVar4 = *(longlong *)(lVar2 + 0x18);
  *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(lVar1 + 0x264);
  *(undefined4 *)(param_1 + 0x694) = uVar5;
  *(undefined4 *)(param_1 + 0x698) = uVar6;
  *(undefined4 *)(param_1 + 0x69c) = uVar7;
  *(undefined8 *)(param_1 + 0x6a0) = *(undefined8 *)(lVar1 + 0x274);
  if (plVar3 == (longlong *)0x0) {
    *param_3 = *(undefined8 *)(*(longlong *)(lVar1 + 0x250) + uVar10 * 8);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(*(longlong *)(lVar1 + 600) + uVar10 * 4);
  }
  else {
    uVar9 = (**(code **)*plVar3)(plVar3[1],uVar10);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
  }
  if (*(char *)(param_1 + 0x5e) == '\0') {
    (**(code **)(lVar2 + 0x30))(local_718,param_1,1);
    (**(code **)(lVar2 + 0x38))(lVar1,lVar1 + 0x114,local_328);
    local_3f0 = local_328;
    uVar8 = (**(code **)(lVar4 + 0x18))(local_718,*param_3,*(undefined4 *)(param_3 + 1));
    if ((char)uVar8 == -0x5c) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0xf8) = 0;
      *param_4 = 1;
      uVar8 = (**(code **)(lVar4 + 0x18))(local_718,*param_3,*(undefined4 *)(param_3 + 1));
    }
  }
  else {
    uVar8 = (**(code **)(lVar4 + 0x10))(param_1,*param_3,*(undefined4 *)(param_3 + 1));
  }
  if (((uVar8 == 0) && (plVar3 != (longlong *)0x0)) && (*(longlong *)(*plVar3 + 0x10) != 0)) {
    local_338[0] = FUN_1400d0980(*(undefined4 *)(param_1 + 0x38));
    local_338[0] = local_338[0] >> 0x10;
    local_338[1] = 0;
    local_338[2] = FUN_1400d0980(*(undefined4 *)(param_1 + 0x40));
    local_338[2] = local_338[2] >> 0x10;
    local_32c = FUN_1400d0980(*(undefined4 *)(param_1 + 0x44));
    local_32c = local_32c >> 0x10;
    uVar10 = (**(code **)(*plVar3 + 0x10))(plVar3[1],uVar10,0,local_338);
    *(int *)(param_1 + 0x38) = local_338[0] << 0x10;
    *(int *)(param_1 + 0x40) = local_338[2] << 0x10;
    *(int *)(param_1 + 0x44) = local_32c << 0x10;
  }
  else {
    uVar10 = (ulonglong)uVar8;
  }
  return uVar10;
}



/* 1400f1b00  FUN_1400f1b00  size=599 */

/* [analysis] engine; 599 bytes, 158 instrs, 20 branches; callers: 1, callees: 5 */

int FUN_1400f1b00(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  int local_res10 [2];
  
  puVar11 = *(ushort **)(param_2 + 0x38);
  puVar3 = *(ushort **)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  local_res10[0] = 0;
  if ((ushort *)((longlong)puVar11 + 0x65U) <= puVar3) {
    uVar6 = *(ushort *)((longlong)puVar11 + 99);
    if (((puVar3 < (ushort *)((longlong)puVar11 + (ulonglong)uVar6 + 0x87)) ||
        (*(ushort *)((longlong)puVar11 + (ulonglong)uVar6 + 0x75) < 0x12)) ||
       (puVar12 = (ushort *)
                  ((ulonglong)*(uint *)((longlong)puVar11 + (ulonglong)uVar6 + 0x83) +
                  (longlong)puVar11), puVar12 == puVar11)) {
      return 0;
    }
    puVar11 = puVar12 + 1;
    if (puVar11 <= puVar3) {
      uVar13 = (uint)*puVar12;
      *(uint *)(param_3 + 0x38) = uVar13;
      if ((ushort *)((ulonglong)(uVar13 * 4) + (longlong)puVar11) <= puVar3) {
        if (uVar13 == 0) {
          return 0;
        }
        puVar8 = (undefined4 *)FUN_1400d3cc0(uVar4,0x10,0,uVar13,0,local_res10);
        *(undefined4 **)(param_3 + 0x30) = puVar8;
        if (local_res10[0] == 0) {
          iVar2 = *(int *)(param_3 + 0x38);
          lVar5 = *(longlong *)(param_1 + 0x88);
          if (0 < *(int *)(param_1 + 0x38)) {
            lVar10 = 0;
            plVar9 = *(longlong **)(param_1 + 0x40);
            do {
              if (*(short *)(*plVar9 + 0xc) == 7) {
                local_res10[0] = FUN_1400d0ca0(param_1);
                if (local_res10[0] != 0) goto LAB_1400f1d22;
                break;
              }
              lVar10 = lVar10 + 1;
              plVar9 = plVar9 + 1;
            } while (lVar10 < *(int *)(param_1 + 0x38));
          }
          for (; puVar11 < (ushort *)((longlong)puVar12 + (ulonglong)(uint)(iVar2 << 2) + 2);
              puVar11 = puVar11 + 2) {
            uVar7 = FUN_1400cd090(param_1,(char)*puVar11);
            *puVar8 = uVar7;
            uVar7 = FUN_1400cd090(param_1,*(undefined1 *)((longlong)puVar11 + 1));
            puVar8[1] = uVar7;
            bVar1 = *(byte *)((longlong)puVar11 + 3);
            uVar6 = puVar11[1];
            puVar8[3] = 0;
            puVar8[2] = (int)(short)((ushort)bVar1 << 8) | (uint)(byte)uVar6;
            puVar8 = puVar8 + 4;
          }
          if (lVar5 != 0) {
            local_res10[0] = FUN_1400d0ca0(param_1,lVar5);
          }
          if ((local_res10[0] == 0) &&
             (FUN_140148820(*(undefined8 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x38),0x10,
                            &LAB_1400f1e40), local_res10[0] == 0)) {
            return 0;
          }
        }
        goto LAB_1400f1d22;
      }
    }
  }
  local_res10[0] = 2;
LAB_1400f1d22:
  FUN_1400d3bb0(uVar4,*(undefined8 *)(param_3 + 0x30));
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined4 *)(param_3 + 0x38) = 0;
  return local_res10[0];
}



/* 1400f1d60  FUN_1400f1d60  size=214 */

/* [analysis] engine; 214 bytes, 65 instrs, 7 branches; callers: 2, callees: 6 */

ulonglong FUN_1400f1d60(longlong param_1,void *param_2,ulonglong param_3)

{
  short sVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  short sVar5;
  uint local_res20 [2];
  
  uVar3 = FUN_1400d19f0(param_1,0);
  if ((int)uVar3 == 0) {
    sVar1 = FUN_1400d1880(param_1,local_res20);
    uVar3 = (ulonglong)local_res20[0];
    sVar5 = 0;
    if (local_res20[0] == 0) {
      if ((ushort)(sVar1 + 0x7fffU) < 2) {
        FUN_1400d1750(param_1,local_res20);
        uVar3 = (ulonglong)local_res20[0];
      }
      sVar5 = sVar1;
    }
    if (((int)uVar3 == 0) &&
       (((sVar5 == -0x7fff || (uVar3 = FUN_1400d19f0(param_1,0), (int)uVar3 == 0)) &&
        (uVar3 = FUN_1400d0de0(param_1,param_3 & 0xffffffff), (int)uVar3 == 0)))) {
      iVar2 = memcmp(*(void **)(param_1 + 0x38),param_2,param_3);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = 2;
      }
      FUN_1400d0f00(param_1);
      uVar3 = (ulonglong)uVar4;
    }
  }
  return uVar3;
}



/* 1400f1e60  FUN_1400f1e60  size=176 */

/* [analysis] engine; 176 bytes, 52 instrs, 4 branches; callers: 2, callees: 1 */

int FUN_1400f1e60(byte *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (param_2 <= *piVar2) {
    return **(int **)(param_1 + 8) << 0x10;
  }
  bVar1 = *param_1;
  iVar6 = 1;
  if (1 < bVar1) {
    lVar4 = 1;
    do {
      if (param_2 <= piVar2[lVar4]) {
        lVar5 = (longlong)iVar6;
        lVar4 = *(longlong *)(param_1 + 8);
        iVar6 = *(int *)(lVar4 + -4 + lVar5 * 4);
        iVar3 = FUN_1400cc460(param_2 - piVar2[lVar5 + -1],piVar2[lVar5] - piVar2[lVar5 + -1]);
        return iVar3 * (*(int *)(lVar5 * 4 + lVar4) - iVar6) + iVar6 * 0x10000;
      }
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (longlong)(ulonglong)bVar1);
  }
  return *(int *)(*(longlong *)(param_1 + 8) + -4 + (ulonglong)bVar1 * 4) << 0x10;
}



/* 1400f1f10  FUN_1400f1f10  size=195 */

/* [analysis] engine; 195 bytes, 69 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_1400f1f10(longlong param_1,int *param_2,int param_3)

{
  if (param_3 == 1) {
    *param_2 = *(int *)(param_1 + 4);
    return;
  }
  if (param_3 == 2) {
    *param_2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
    param_2[1] = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 8);
    return;
  }
  if (param_3 == 3) {
    *param_2 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) +
               *(int *)(param_1 + 4);
    param_2[1] = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) +
                 *(int *)(param_1 + 0x18);
    param_2[2] = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14) +
                 *(int *)(param_1 + 0x18);
    return;
  }
  *param_2 = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x1c) +
             *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) +
             *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x3c);
  param_2[1] = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x28) +
               *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x38) + *(int *)(param_1 + 8) +
               *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x18);
  param_2[2] = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14) +
               *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x30) +
               *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x18);
  param_2[3] = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24) +
               *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34) +
               *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x3c);
  return;
}



/* 1400f1fe0  FUN_1400f1fe0  size=956 */

/* [analysis] engine; 956 bytes, 266 instrs, 67 branches; text: "eexec" "closefile" "FontDirectory"
   "version" "Notice" "CharStrings"; callers: 2, callees: 4 */

ulonglong FUN_1400f1fe0(longlong param_1,longlong *param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined **ppuVar8;
  char *_Str1;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar9 = (byte *)((ulonglong)param_4 + param_3);
  *param_2 = param_3;
  pbVar10 = (byte *)0x0;
  param_2[2] = (longlong)pbVar9;
  *(undefined4 *)(param_2 + 3) = 0;
  bVar4 = false;
  (*(code *)param_2[7])(param_2);
  pbVar2 = (byte *)*param_2;
  while (((pbVar2 < pbVar9 &&
          ((*pbVar2 != 0x65 ||
           (((pbVar2 + 6 != pbVar9 &&
             ((pbVar9 <= pbVar2 + 6 ||
              (((bVar1 = pbVar2[5], 0x3c < bVar1 ||
                ((0x1000832100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) &&
               ((0x3f < (byte)(bVar1 - 0x3e) ||
                ((0xa0000000a0000001U >> ((ulonglong)(byte)(bVar1 - 0x3e) & 0x3f) & 1) == 0))))))))
            || (iVar5 = strncmp((char *)pbVar2,"eexec",5), iVar5 != 0)))))) &&
         ((*pbVar2 != 99 ||
          (((pbVar2 + 10 != pbVar9 &&
            ((pbVar9 <= pbVar2 + 10 ||
             (((bVar1 = pbVar2[9], 0x3c < bVar1 ||
               ((0x1000832100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) &&
              ((0x3f < (byte)(bVar1 - 0x3e) ||
               ((0xa0000000a0000001U >> ((ulonglong)(byte)(bVar1 - 0x3e) & 0x3f) & 1) == 0))))))))
           || (iVar5 = strncmp((char *)pbVar2,"closefile",9), iVar5 != 0))))))) {
    if (((*pbVar2 == 0x46) &&
        ((pbVar2 + 0xe == pbVar9 ||
         ((pbVar2 + 0xe < pbVar9 &&
          (((bVar1 = pbVar2[0xd], bVar1 < 0x3d &&
            ((0x1000832100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) ||
           (((byte)(bVar1 - 0x3e) < 0x40 &&
            ((0xa0000000a0000001U >> ((ulonglong)(byte)(bVar1 - 0x3e) & 0x3f) & 1) != 0)))))))))) &&
       (iVar5 = strncmp((char *)pbVar2,"FontDirectory",0xd), iVar5 == 0)) {
      if ((*(uint *)((longlong)param_2 + 700) & 1) != 0) {
        *(uint *)((longlong)param_2 + 700) = *(uint *)((longlong)param_2 + 700) | 2;
      }
      *param_2 = *param_2 + 0xd;
    }
    else {
      bVar1 = *pbVar2;
      if (bVar1 - 0x30 < 10) {
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) break;
        bVar4 = true;
        pbVar10 = pbVar2;
      }
      else {
        if (((((bVar1 == 0x52) && (pbVar2 + 6 < pbVar9)) && (pbVar2[1] == 0x44)) && (bVar4)) ||
           (((bVar1 == 0x2d && (pbVar2 + 6 < pbVar9)) && ((pbVar2[1] == 0x7c && (bVar4)))))) {
          pbVar2 = (byte *)param_2[2];
          *param_2 = (longlong)pbVar10;
          lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x50);
          (*(code *)param_2[7])(param_2);
          if ((pbVar2 <= (byte *)*param_2) || (9 < *(byte *)*param_2 - 0x30)) {
LAB_1400f2389:
            if (lVar3 == 0) {
              *(undefined4 *)(param_2 + 3) = 3;
            }
            return 3;
          }
          iVar5 = (*(code *)param_2[9])(param_2);
          (*(code *)param_2[8])(param_2);
          if ((iVar5 < 0) || ((longlong)(pbVar2 + (-1 - *param_2)) <= (longlong)iVar5))
          goto LAB_1400f2389;
          *param_2 = (longlong)(iVar5 + 1) + *param_2;
          if ((int)param_2[3] != 0) {
            return 3;
          }
        }
        else if ((bVar1 == 0x2f) && (pbVar2 + 2 < pbVar9)) {
          pbVar2 = pbVar2 + 1;
          *param_2 = (longlong)pbVar2;
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) break;
          uVar7 = (int)*param_2 - (int)pbVar2;
          if ((uVar7 - 1 < 0x15) && ((byte *)*param_2 < pbVar9)) {
            _Str1 = "version";
            ppuVar8 = &PTR_s_version_14064f530;
            bVar1 = *pbVar2;
            do {
              if (bVar1 == *_Str1) {
                uVar6 = 0xffffffffffffffff;
                do {
                  uVar6 = uVar6 + 1;
                } while (_Str1[uVar6] != 0);
                if ((uVar7 == uVar6) && (iVar5 = memcmp(pbVar2,_Str1,(ulonglong)uVar7), iVar5 == 0))
                {
                  if (((*(uint *)(ppuVar8 + 5) & (*(uint *)((longlong)param_2 + 700) & 1) + 1) != 0)
                     && (((*(uint *)((longlong)param_2 + 700) & 2) == 0 ||
                         (iVar5 = strcmp(_Str1,"CharStrings"), iVar5 == 0)))) {
                    uVar6 = FUN_1400f26f0(param_1,param_2,ppuVar8);
                    *(int *)(param_2 + 3) = (int)uVar6;
                    if ((int)uVar6 != 0) {
                      if ((char)uVar6 != -0x5e) {
                        return uVar6;
                      }
                      *(undefined4 *)(param_2 + 3) = 0;
                    }
                  }
                  break;
                }
              }
              _Str1 = ppuVar8[6];
              ppuVar8 = ppuVar8 + 6;
            } while ((byte *)_Str1 != (byte *)0x0);
          }
        }
        else {
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) break;
        }
        bVar4 = false;
      }
    }
    (*(code *)param_2[7])(param_2);
    pbVar2 = (byte *)*param_2;
  }
  return (ulonglong)*(uint *)(param_2 + 3);
}



/* 1400f23a0  FUN_1400f23a0  size=664 */

/* [analysis] engine; 664 bytes, 159 instrs, 22 branches; callers: 4, callees: 2 */

int FUN_1400f23a0(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  int local_res8 [2];
  
  puVar2 = *(uint **)(param_1 + 0x2e0);
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  local_res8[0] = 0;
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_1400d3b20(uVar5,0x300,local_res8);
    if (local_res8[0] != 0) {
      return local_res8[0];
    }
    puVar2[0xbe] = 0;
    *(uint **)(param_1 + 0x2e0) = puVar2;
  }
  if (param_2 == 0) {
LAB_1400f2587:
    if (param_3 != 0) {
      if ((puVar2[1] != 0) && (puVar2[1] != param_3)) goto LAB_1400f2596;
      puVar2[1] = param_3;
    }
    uVar1 = *puVar2;
    if (((uVar1 != 0) && (uVar8 = puVar2[1], uVar8 != 0)) && (*(longlong *)(puVar2 + 10) == 0)) {
      uVar5 = FUN_1400d3cc0(uVar5,4,0,uVar1 * uVar8,0,local_res8);
      *(undefined8 *)(puVar2 + 10) = uVar5;
      if ((local_res8[0] == 0) && (1 < uVar1)) {
        puVar10 = puVar2 + 0xc;
        uVar6 = 1;
        do {
          uVar7 = uVar6 + 1;
          *(ulonglong *)puVar10 = *(longlong *)(puVar2 + 10) + (ulonglong)(uVar6 * uVar8) * 4;
          puVar10 = puVar10 + 2;
          uVar6 = uVar7;
        } while (uVar7 < uVar1);
      }
    }
  }
  else {
    if (*puVar2 == 0) {
      uVar3 = FUN_1400d3cc0(uVar5,0x38,0,param_2,0,local_res8);
      *(undefined8 *)(puVar2 + 0x48) = uVar3;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      uVar3 = FUN_1400d3cc0(uVar5,0xc4,0,param_2,0,local_res8);
      *(undefined8 *)(puVar2 + 0x6a) = uVar3;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      uVar3 = FUN_1400d3cc0(uVar5,0x10,0,param_2,0,local_res8);
      *(undefined8 *)(puVar2 + 0x8e) = uVar3;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      lVar4 = FUN_1400d3cc0(uVar5,4,0,param_2 * 2,0,local_res8);
      *(longlong *)(puVar2 + 0x42) = lVar4;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      *(ulonglong *)(puVar2 + 0x44) = lVar4 + (ulonglong)param_2 * 4;
      *(longlong *)(puVar2 + 0x46) = param_1 + 0xd8;
      *(longlong *)(puVar2 + 0x68) = param_1 + 0x114;
      *(longlong *)(puVar2 + 0x8c) = param_1 + 0x27c;
      uVar9 = 2;
      if (1 < param_2) {
        do {
          uVar1 = (int)uVar9 - 1;
          uVar8 = (int)uVar9 + 1;
          *(longlong *)(puVar2 + uVar9 * 2 + 0x46) =
               *(longlong *)(puVar2 + (ulonglong)uVar1 * 2 + 0x46) + 0x38;
          *(longlong *)(puVar2 + uVar9 * 2 + 0x68) =
               *(longlong *)(puVar2 + (ulonglong)uVar1 * 2 + 0x68) + 0xc4;
          *(longlong *)(puVar2 + uVar9 * 2 + 0x8c) =
               *(longlong *)(puVar2 + (ulonglong)uVar1 * 2 + 0x8c) + 0x10;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 <= param_2);
      }
      *puVar2 = param_2;
      goto LAB_1400f2587;
    }
    if (*puVar2 == param_2) goto LAB_1400f2587;
LAB_1400f2596:
    local_res8[0] = 3;
  }
  return local_res8[0];
}



/* 1400f2640  FUN_1400f2640  size=172 */

/* [analysis] engine; 172 bytes, 49 instrs, 9 branches; callers: 0, callees: 1 */

int FUN_1400f2640(char *param_1,ulonglong param_2,longlong param_3)

{
  char *_Str1;
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  
  if ((param_2 < 0x10000) && (iVar3 = 0, 0 < *(int *)(param_3 + 0x168))) {
    lVar4 = 0;
    do {
      _Str1 = *(char **)(lVar4 + *(longlong *)(param_3 + 0x170));
      if ((_Str1 != (char *)0x0) && (*_Str1 == *param_1)) {
        uVar2 = 0xffffffffffffffff;
        do {
          uVar2 = uVar2 + 1;
        } while (_Str1[uVar2] != '\0');
        if ((uVar2 == param_2) && (iVar1 = strncmp(_Str1,param_1,param_2), iVar1 == 0)) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(param_3 + 0x168));
  }
  return 0;
}



/* 1400f26f0  FUN_1400f26f0  size=361 */

/* [analysis] engine; 361 bytes, 95 instrs, 16 branches; callers: 1, callees: 0 */

int FUN_1400f26f0(int *param_1,int *param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  int *local_res8;
  
  iVar1 = 0;
  local_res8 = *(int **)(param_1 + 0xb8);
  piVar5 = local_res8;
  if ((local_res8 != (int *)0x0) && (*local_res8 == 0)) {
    piVar5 = (int *)0x0;
  }
  if (*(int *)(param_3 + 0xc) == 0xb) {
    (**(code **)(param_3 + 0x10))(param_1,param_2);
    return param_2[6];
  }
  switch(*(undefined4 *)(param_3 + 8)) {
  case 2:
    param_1 = param_1 + 0x44;
    break;
  case 3:
    local_res8 = param_1 + 0x36;
    ppiVar3 = &local_res8;
    iVar2 = 0;
    piVar4 = local_res8;
    if (piVar5 != (int *)0x0) {
      iVar2 = *piVar5;
      ppiVar3 = (int **)(piVar5 + 0x46);
      piVar4 = *ppiVar3;
    }
    goto LAB_1400f281a;
  case 4:
    local_res8 = param_1 + 0x45;
    ppiVar3 = &local_res8;
    iVar2 = 0;
    piVar4 = local_res8;
    if (piVar5 != (int *)0x0) {
      iVar2 = *piVar5;
      ppiVar3 = (int **)(piVar5 + 0x68);
      piVar4 = *ppiVar3;
    }
    goto LAB_1400f281a;
  case 5:
    local_res8 = param_1 + 0x9f;
    ppiVar3 = &local_res8;
    iVar2 = 0;
    piVar4 = local_res8;
    if (piVar5 != (int *)0x0) {
      iVar2 = *piVar5;
      ppiVar3 = (int **)(piVar5 + 0x8c);
      piVar4 = *ppiVar3;
    }
    goto LAB_1400f281a;
  case 6:
    local_res8 = param_2;
    goto LAB_1400f2812;
  case 7:
    break;
  case 8:
    goto LAB_1400f2812;
  default:
    param_1 = param_1 + 0x36;
  }
  local_res8 = param_1;
LAB_1400f2812:
  ppiVar3 = &local_res8;
  iVar2 = 0;
  piVar4 = local_res8;
LAB_1400f281a:
  if (piVar4 != (int *)0x0) {
    if (*(int *)(param_3 + 0xc) - 9U < 2) {
      iVar1 = (**(code **)(param_2 + 0x22))(param_2,param_3,ppiVar3,iVar2,0);
    }
    else {
      iVar1 = (**(code **)(param_2 + 0x20))();
    }
  }
  return iVar1;
}



/* 1400f2880  FUN_1400f2880  size=217 */

/* [analysis] engine; 217 bytes, 71 instrs, 11 branches; callers: 4, callees: 1 */

int FUN_1400f2880(longlong param_1,uint param_2,longlong param_3)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  
  puVar1 = *(uint **)(param_1 + 0x2e0);
  bVar3 = 0;
  if (puVar1 == (uint *)0x0) {
    return 6;
  }
  if (puVar1[1] < param_2) {
    param_2 = puVar1[1];
  }
  uVar7 = 0;
  bVar4 = 0;
  if (*puVar1 != 0) {
    do {
      bVar3 = bVar4;
      uVar5 = 0;
      iVar8 = 0x10000;
      if (puVar1[1] != 0) {
        do {
          uVar6 = (uint)uVar5;
          if (uVar6 < param_2) {
            iVar2 = 0x10000 - *(int *)(param_3 + uVar5 * 4);
            if (((uint)uVar7 >> (uVar6 & 0x1f) & 1) != 0) {
              iVar2 = *(int *)(param_3 + uVar5 * 4);
            }
            if (iVar2 < 1) {
              iVar8 = 0;
              break;
            }
            if (iVar2 < 0x10000) {
              iVar8 = FUN_1400cea40(iVar8);
            }
          }
          else {
            iVar8 = iVar8 >> 1;
          }
          uVar5 = (ulonglong)(uVar6 + 1);
        } while (uVar6 + 1 < puVar1[1]);
      }
      if (*(int *)(*(longlong *)(puVar1 + 0x42) + uVar7 * 4) != iVar8) {
        *(int *)(*(longlong *)(puVar1 + 0x42) + uVar7 * 4) = iVar8;
        bVar3 = 1;
      }
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      bVar4 = bVar3;
    } while (uVar6 < *puVar1);
  }
  return bVar3 - 1;
}



/* 1400f2980  FUN_1400f2980  size=502 */

/* [analysis] engine; 502 bytes, 110 instrs, 13 branches; callers: 0, callees: 7 */

int FUN_1400f2980(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  byte *pbVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *local_68 [4];
  undefined8 local_48;
  
  lVar2 = param_1[1];
  pbVar1 = (byte *)(param_2 + 0xc0);
  iVar3 = 0;
  *(undefined8 **)(param_2 + 0x240) = param_1;
  *(undefined1 *)(param_2 + 0x239) = 0;
  if ((*(int *)(param_2 + 0x74) != 0) && (*(int *)(param_2 + 0x78) != 0)) {
    FUN_1405f43a0(pbVar1,0,0x178);
    *(undefined4 *)(param_2 + 0x188) = 7;
    *(undefined4 *)(param_2 + 0x18c) = 1;
    *(undefined4 *)(param_2 + 0x20c) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x214) = 0xf5c;
    *(undefined4 *)(param_2 + 0x184) = 0x27a000;
    *(longlong *)(param_2 + 0x230) = param_2;
    *(undefined4 *)(param_2 + 0x268) = param_3;
    *(undefined8 *)(param_2 + 0x270) = param_4;
    if (*(char *)((longlong)param_1 + 0x2c) == '\0') {
      iVar4 = 0x61;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xd3) + 1;
    }
    uVar5 = 0x2000;
    if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
      uVar5 = 0x5000;
    }
    iVar4 = FUN_1400f7e40(local_68,uVar5,pbVar1,*param_1,iVar4,*(undefined2 *)(param_2 + 0xb0),
                          *(undefined2 *)(param_2 + 0xb2));
    if (iVar4 == 0) {
      iVar3 = FUN_1400d19f0(lVar2,*(int *)(param_1 + 3) + *(int *)(param_2 + 0x74));
      if (iVar3 == 0) {
        iVar3 = FUN_1400d0de0(lVar2,*(undefined4 *)(param_2 + 0x78));
        if (iVar3 == 0) {
          iVar3 = FUN_1400f7f00(local_68,*(undefined8 *)(lVar2 + 0x38),*(undefined8 *)(lVar2 + 0x40)
                               );
          FUN_1400d0f00(lVar2);
          if (iVar3 == 0) {
            *pbVar1 = *pbVar1 & 0xfe;
            iVar4 = *(int *)(param_2 + 0x218);
            if (iVar4 < 0) {
              *(int *)(param_2 + 0x218) = -iVar4;
            }
            else if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x218) = 0x3ade68b1;
            }
            if (1000 < *(uint *)(param_2 + 0x188)) {
              *(undefined4 *)(param_2 + 0x188) = 7;
            }
            if (1000 < *(uint *)(param_2 + 0x18c)) {
              *(undefined4 *)(param_2 + 0x18c) = 1;
            }
          }
        }
      }
    }
    *(undefined8 *)(param_2 + 0x280) = *(undefined8 *)(param_2 + 0x278);
    *(undefined4 *)(param_2 + 0x288) = 0;
    FUN_1400d3bb0(*local_68[0],local_48);
  }
  return iVar3;
}



/* 1400f2b80  FUN_1400f2b80  size=184 */

/* [analysis] engine; 184 bytes, 57 instrs, 7 branches; callers: 0, callees: 0 */

ulonglong FUN_1400f2b80(char *param_1,uint param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  ulonglong in_RAX;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  puVar2 = *(undefined1 **)(param_1 + 8);
  if (puVar2 != (undefined1 *)0x0) {
    in_RAX = 0;
    if (*param_1 == '\0') {
      return (ulonglong)(byte)puVar2[param_2];
    }
    if (*param_1 == '\x03') {
      if (param_2 - *(int *)(param_1 + 0x14) < *(uint *)(param_1 + 0x18)) {
        return (ulonglong)(byte)param_1[0x1c];
      }
      pbVar4 = puVar2 + 2;
      uVar6 = (uint)CONCAT11(*puVar2,puVar2[1]);
      while( true ) {
        if (param_2 < uVar6) {
          return 0;
        }
        bVar1 = *pbVar4;
        pbVar5 = pbVar4 + 3;
        uVar3 = (uint)CONCAT11(pbVar4[1],pbVar4[2]);
        if (param_2 < uVar3) break;
        pbVar4 = pbVar5;
        uVar6 = uVar3;
        if (puVar2 + *(uint *)(param_1 + 0x10) <= pbVar5) {
          return 0;
        }
      }
      *(uint *)(param_1 + 0x18) = uVar3 - uVar6;
      *(uint *)(param_1 + 0x14) = uVar6;
      param_1[0x1c] = bVar1;
      return (ulonglong)bVar1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1400f2c40  FUN_1400f2c40  size=62 */

/* [analysis] engine; 62 bytes, 22 instrs, 5 branches; callers: 0, callees: 1 */

undefined4 FUN_1400f2c40(char *param_1,int param_2,uint param_3,void *param_4)

{
  int iVar1;
  
  if (((*param_1 == '\0') || (*(int *)(param_1 + 0x10) != param_2)) ||
     (*(uint *)(param_1 + 0x14) != param_3)) {
    return 1;
  }
  if ((param_3 == 0) ||
     (iVar1 = memcmp(param_4,*(void **)(param_1 + 0x18),(ulonglong)param_3 << 2), iVar1 == 0)) {
    return 0;
  }
  return 1;
}



/* 1400f2c80  FUN_1400f2c80  size=662 */

/* [analysis] engine; 662 bytes, 175 instrs, 30 branches; callers: 1, callees: 4 */

int FUN_1400f2c80(undefined1 *param_1,uint param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint uVar13;
  int *piVar14;
  longlong lVar15;
  int *piVar16;
  uint uVar17;
  longlong lVar18;
  int local_res18 [2];
  int *local_res20;
  
  lVar6 = *(longlong *)(param_1 + 8);
  local_res18[0] = 0;
  uVar11 = *(undefined8 *)(lVar6 + 0x10);
  if ((((param_3 == 0) || (param_4 != (int *)0x0)) &&
      ((*param_1 = 0, param_3 == 0 || (param_3 == *(ushort *)(lVar6 + 0x1128))))) &&
     (param_2 < *(uint *)(lVar6 + 0x1118))) {
    piVar16 = (int *)((ulonglong)param_2 * 0x10 + *(longlong *)(lVar6 + 0x1120));
    uVar13 = *piVar16 + 1;
    local_res20 = param_4;
    uVar10 = FUN_1400d3cc0(uVar11,1,*(int *)(param_1 + 0x20) << 2,uVar13 * 4,
                           *(undefined8 *)(param_1 + 0x28),local_res18);
    *(undefined8 *)(param_1 + 0x28) = uVar10;
    if (local_res18[0] == 0) {
      uVar17 = 0;
      *(uint *)(param_1 + 0x20) = uVar13;
      if (uVar13 != 0) {
        lVar18 = 0;
        do {
          if (uVar17 == 0) {
            *(undefined4 *)(lVar18 + *(longlong *)(param_1 + 0x28)) = 0x10000;
          }
          else {
            uVar1 = *(uint *)(*(longlong *)(piVar16 + 2) + (ulonglong)(uVar17 - 1) * 4);
            lVar7 = *(longlong *)(lVar6 + 0x1130);
            if (*(uint *)(lVar6 + 0x112c) <= uVar1) goto LAB_1400f2f00;
            if (param_3 == 0) {
              *(undefined4 *)(lVar18 + *(longlong *)(param_1 + 0x28)) = 0;
            }
            else {
              *(undefined4 *)(lVar18 + *(longlong *)(param_1 + 0x28)) = 0x10000;
              if (param_3 != 0) {
                lVar15 = 0;
                uVar12 = (ulonglong)param_3;
                piVar14 = param_4;
                do {
                  lVar8 = *(longlong *)(lVar7 + (ulonglong)uVar1 * 8);
                  iVar2 = *(int *)(lVar8 + lVar15);
                  iVar3 = *(int *)(lVar8 + 4 + lVar15);
                  if (((iVar3 < iVar2) || (iVar4 = *(int *)(lVar8 + 8 + lVar15), iVar4 < iVar3)) ||
                     (((iVar2 < 0 && (0 < iVar4)) || (iVar3 == 0)))) {
LAB_1400f2e2a:
                    uVar9 = 0x10000;
                  }
                  else {
                    iVar5 = *piVar14;
                    if ((iVar5 < iVar2) || (iVar4 < iVar5)) {
                      uVar9 = 0;
                    }
                    else {
                      if (iVar5 == iVar3) goto LAB_1400f2e2a;
                      if (iVar5 < iVar3) {
                        uVar9 = FUN_1400cc460(iVar5 - iVar2,iVar3 - iVar2);
                      }
                      else {
                        uVar9 = FUN_1400cc460(iVar4 - iVar5,iVar4 - iVar3);
                      }
                    }
                  }
                  uVar9 = FUN_1400cea40(*(undefined4 *)(*(longlong *)(param_1 + 0x28) + lVar18),
                                        uVar9);
                  lVar15 = lVar15 + 0xc;
                  piVar14 = piVar14 + 1;
                  *(undefined4 *)(lVar18 + *(longlong *)(param_1 + 0x28)) = uVar9;
                  uVar12 = uVar12 - 1;
                  param_4 = local_res20;
                } while (uVar12 != 0);
              }
            }
          }
          uVar17 = uVar17 + 1;
          lVar18 = lVar18 + 4;
        } while (uVar17 < uVar13);
      }
      *(uint *)(param_1 + 0x10) = param_2;
      if (param_3 != 0) {
        uVar11 = FUN_1400d3cc0(uVar11,1,*(int *)(param_1 + 0x14) << 2,param_3 * 4,
                               *(undefined8 *)(param_1 + 0x18),local_res18);
        *(undefined8 *)(param_1 + 0x18) = uVar11;
        if (local_res18[0] != 0) {
          return local_res18[0];
        }
        FUN_1405f3b80(uVar11,param_4,(ulonglong)param_3 << 2);
      }
      *(uint *)(param_1 + 0x14) = param_3;
      *param_1 = 1;
    }
  }
  else {
LAB_1400f2f00:
    local_res18[0] = 3;
  }
  return local_res18[0];
}



/* 1400f2fe0  FUN_1400f2fe0  size=105 */

/* [analysis] engine; 105 bytes, 25 instrs, 2 branches; callers: 0, callees: 0 */

undefined8 FUN_1400f2fe0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 1000);
  if (*(longlong *)(lVar2 + 0x4d8) == 0) {
    return 0xa3;
  }
  pcVar3 = *(code **)(*(longlong *)(lVar2 + 0x10e0) + 8);
  if (pcVar3 == (code *)0x0) {
    return 7;
  }
  uVar4 = (*pcVar3)(*(undefined8 *)(lVar1 + 0x98),param_1,*(undefined4 *)(lVar2 + 0x20),
                    &LAB_1400f82d0,0,lVar1);
  return uVar4;
}



/* 1400f3050  FUN_1400f3050  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400f3050(longlong *param_1)

{
  FUN_1400d3bb0(*(undefined8 *)(*param_1 + 0x98),param_1[4]);
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  return;
}



/* 1400f30c0  FUN_1400f30c0  size=377 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 377 bytes, 87 instrs, 9 branches; text: "pshinter"; callers: 0, callees: 4 */

ulonglong FUN_1400f30c0(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_128 [32];
  uint local_108 [4];
  undefined1 local_f8 [208];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_128;
  local_108[0] = 0;
  puVar3 = *(undefined8 **)(*(longlong *)(*param_1 + 1000) + 0x10d8);
  lVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if ((((lVar2 == 0) || (puVar3 == (undefined8 *)0x0)) ||
      (pcVar1 = (code *)*puVar3, pcVar1 == (code *)0x0)) ||
     (puVar3 = (undefined8 *)(*pcVar1)(lVar2), puVar3 == (undefined8 *)0x0)) {
LAB_1400f3201:
    uVar5 = (ulonglong)local_108[0];
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    lVar2 = *(longlong *)(*param_1 + 1000);
    lVar4 = FUN_1400d3b20(*(undefined8 *)(*param_1 + 0x98),0x808,local_108);
    uVar5 = (ulonglong)local_108[0];
    if (local_108[0] == 0) {
      FUN_1400f7810(lVar2 + 0x5e0,local_f8);
      uVar5 = (*(code *)*puVar3)(*(undefined8 *)(*param_1 + 0x98),local_f8,lVar4);
      if ((int)uVar5 == 0) {
        uVar6 = *(uint *)(lVar2 + 0x8b0);
        uVar7 = (ulonglong)uVar6;
        do {
          if (uVar6 == 0) {
            local_108[0] = 0;
            *(longlong *)param_1[7] = lVar4;
            goto LAB_1400f3201;
          }
          local_108[0] = 0;
          uVar6 = (int)uVar7 - 1;
          uVar7 = (ulonglong)uVar6;
          FUN_1400f7810(*(undefined8 *)(lVar2 + 0x8b8 + uVar7 * 8),local_f8);
          uVar5 = (*(code *)*puVar3)(*(undefined8 *)(*param_1 + 0x98),local_f8,lVar4 + 8 + uVar7 * 8
                                    );
        } while ((int)uVar5 == 0);
      }
    }
  }
  return uVar5;
}



/* 1400f3240  FUN_1400f3240  size=184 */

/* [analysis] engine; 184 bytes, 50 instrs, 7 branches; text: "pshinter"; callers: 0, callees: 2 */

void FUN_1400f3240(longlong *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  
  lVar6 = *param_1;
  uVar1 = *(undefined8 *)(lVar6 + 0x98);
  puVar2 = *(undefined8 **)param_1[7];
  lVar3 = *(longlong *)(lVar6 + 1000);
  if (puVar2 != (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)(lVar3 + 0x10d8);
    lVar6 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(lVar6 + 0x90) + 8),"pshinter");
    if ((((lVar6 != 0) && (puVar4 != (undefined8 *)0x0)) &&
        (pcVar5 = (code *)*puVar4, pcVar5 != (code *)0x0)) && (lVar6 = (*pcVar5)(lVar6), lVar6 != 0)
       ) {
      (**(code **)(lVar6 + 0x10))(*puVar2);
      uVar7 = *(uint *)(lVar3 + 0x8b0);
      uVar8 = (ulonglong)uVar7;
      while (uVar7 != 0) {
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulonglong)uVar7;
        (**(code **)(lVar6 + 0x10))(puVar2[uVar8 + 1]);
      }
    }
    FUN_1400d3bb0(uVar1,puVar2);
  }
  return;
}



/* 1400f3300  FUN_1400f3300  size=655 */

/* [analysis] engine; 655 bytes, 164 instrs, 19 branches; text: "pshinter"; callers: 0, callees: 4
    */

undefined8 FUN_1400f3300(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *local_res8;
  
  lVar8 = *param_1;
  if ((*(byte *)(lVar8 + 8) & 2) != 0) {
    iVar5 = (**(code **)(*(longlong *)(lVar8 + 0x2d0) + 0xd0))(lVar8,param_2,&local_res8);
    lVar8 = *param_1;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 8) = local_res8._0_4_;
      FUN_1400d0a10(lVar8);
      puVar2 = *(undefined8 **)(*(longlong *)(*param_1 + 1000) + 0x10d8);
      lVar8 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
      if (lVar8 == 0) {
        return 0;
      }
      if (puVar2 == (undefined8 *)0x0) {
        return 0;
      }
      pcVar3 = (code *)*puVar2;
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      lVar8 = (*pcVar3)(lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      lVar4 = *(longlong *)(*param_1 + 1000);
      iVar5 = *(int *)(lVar4 + 0x624);
      puVar2 = *(undefined8 **)param_1[7];
      (**(code **)(lVar8 + 8))
                (*puVar2,*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4],0,0);
      uVar9 = *(uint *)(lVar4 + 0x8b0);
      uVar10 = (ulonglong)uVar9;
      while (uVar9 != 0) {
        uVar6 = *(undefined4 *)((longlong)param_1 + 0x1c);
        uVar9 = (int)uVar10 - 1;
        uVar10 = (ulonglong)uVar9;
        iVar1 = *(int *)(*(longlong *)(lVar4 + 0x8b8 + uVar10 * 8) + 0x44);
        if (iVar5 == iVar1) {
          uVar7 = (undefined4)param_1[4];
        }
        else {
          uVar6 = FUN_1400ce830(uVar6,iVar5,iVar1);
          uVar7 = FUN_1400ce830((int)param_1[4],iVar5,iVar1);
        }
        (**(code **)(lVar8 + 8))(puVar2[uVar10 + 1],uVar6,uVar7,0,0);
      }
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  FUN_1400d0580(lVar8,param_2);
  puVar2 = *(undefined8 **)(*(longlong *)(*param_1 + 1000) + 0x10d8);
  lVar8 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if ((((lVar8 != 0) && (puVar2 != (undefined8 *)0x0)) &&
      (pcVar3 = (code *)*puVar2, pcVar3 != (code *)0x0)) && (lVar8 = (*pcVar3)(lVar8), lVar8 != 0))
  {
    lVar4 = *(longlong *)(*param_1 + 1000);
    iVar5 = *(int *)(lVar4 + 0x624);
    local_res8 = *(undefined8 **)param_1[7];
    (**(code **)(lVar8 + 8))
              (*local_res8,*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4],0,0);
    uVar9 = *(uint *)(lVar4 + 0x8b0);
    uVar10 = (ulonglong)uVar9;
    while (uVar9 != 0) {
      uVar6 = *(undefined4 *)((longlong)param_1 + 0x1c);
      uVar9 = (int)uVar10 - 1;
      uVar10 = (ulonglong)uVar9;
      iVar1 = *(int *)(*(longlong *)(lVar4 + 0x8b8 + uVar10 * 8) + 0x44);
      if (iVar5 == iVar1) {
        uVar7 = (undefined4)param_1[4];
      }
      else {
        uVar6 = FUN_1400ce830(uVar6,iVar5,iVar1);
        uVar7 = FUN_1400ce830((int)param_1[4],iVar5,iVar1);
      }
      (**(code **)(lVar8 + 8))(local_res8[uVar10 + 1],uVar6,uVar7,0,0);
    }
  }
  return 0;
}



/* 1400f3590  FUN_1400f3590  size=366 */

/* [analysis] engine; 366 bytes, 96 instrs, 9 branches; text: "pshinter"; callers: 0, callees: 3 */

undefined8 FUN_1400f3590(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  
  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_1400d0a10(*param_1);
  puVar3 = *(undefined8 **)(*(longlong *)(*param_1 + 1000) + 0x10d8);
  lVar8 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if (((lVar8 == 0) || (puVar3 == (undefined8 *)0x0)) ||
     (pcVar4 = (code *)*puVar3, pcVar4 == (code *)0x0)) {
    return 0;
  }
  lVar8 = (*pcVar4)(lVar8);
  if (lVar8 == 0) {
    return 0;
  }
  lVar5 = *(longlong *)(*param_1 + 1000);
  iVar1 = *(int *)(lVar5 + 0x624);
  puVar3 = *(undefined8 **)param_1[7];
  (**(code **)(lVar8 + 8))(*puVar3,*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4],0,0);
  uVar9 = *(uint *)(lVar5 + 0x8b0);
  uVar10 = (ulonglong)uVar9;
  while (uVar9 != 0) {
    uVar6 = *(undefined4 *)((longlong)param_1 + 0x1c);
    uVar9 = (int)uVar10 - 1;
    uVar10 = (ulonglong)uVar9;
    iVar2 = *(int *)(*(longlong *)(lVar5 + 0x8b8 + uVar10 * 8) + 0x44);
    if (iVar1 == iVar2) {
      uVar7 = (undefined4)param_1[4];
    }
    else {
      uVar6 = FUN_1400ce830(uVar6,iVar1,iVar2);
      uVar7 = FUN_1400ce830((int)param_1[4],iVar1,iVar2);
    }
    (**(code **)(lVar8 + 8))(puVar3[uVar10 + 1],uVar6,uVar7,0,0);
  }
  return 0;
}



/* 1400f3700  FUN_1400f3700  size=94 */

/* [analysis] engine; 94 bytes, 24 instrs, 2 branches; text: "pshinter"; callers: 0, callees: 1 */

undefined8 FUN_1400f3700(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 1000) + 0x10d8);
  if (lVar1 != 0) {
    lVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 8),
                          "pshinter");
    if (lVar2 != 0) {
      uVar3 = (**(code **)(lVar1 + 0x10))(lVar2);
      *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x28) = uVar3;
    }
  }
  return 0;
}



/* 1400f3760  FUN_1400f3760  size=2544 */

/* [analysis] scripting; 2544 bytes, 675 instrs, 110 branches; text: "postscript-cmaps" "pshinter"
   "psaux" "cff-load" "Regular" "Black"; callers: 0, callees: 15 */

uint FUN_1400f3760(undefined8 param_1,undefined4 *param_2,ulonglong param_3,undefined4 param_4,
                  undefined8 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  short sVar21;
  int iVar22;
  char *pcVar23;
  uint uVar24;
  ulonglong uVar25;
  bool bVar26;
  bool local_res10;
  uint local_68;
  undefined1 local_64;
  ulonglong local_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined8 local_40;
  longlong local_38;
  
  local_res10 = true;
  local_64 = 0;
  uVar20 = *(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8);
  lVar10 = FUN_1400cd250(uVar20,&DAT_14064f330);
  if (lVar10 == 0) {
    return 0xb;
  }
  local_38 = FUN_1400d3e90(*(undefined8 *)(param_2 + 0x24),"postscript-cmaps",1);
  local_60 = FUN_1400cd250(uVar20,"pshinter");
  lVar11 = FUN_1400cd250(uVar20,"psaux");
  if (lVar11 == 0) {
    return 0xb;
  }
  *(longlong *)(param_2 + 0xbc) = lVar11;
  local_58 = (undefined4 *)FUN_1400d3e90(*(undefined8 *)(param_2 + 0x24),"cff-load",1);
  local_68 = FUN_1400d19f0(param_1,0);
  if (local_68 != 0) {
    return local_68;
  }
  uVar24 = (uint)param_3;
  local_68 = (**(code **)(lVar10 + 8))(param_1,param_2,param_3 & 0xffffffff,param_4,param_5);
  if (local_68 == 0) {
    if (param_2[0x3c] != 0x4f54544f) {
      return 2;
    }
    if ((int)uVar24 < 0) {
      return 0;
    }
    local_68 = (**(code **)(param_2 + 0xa8))(param_2,0x68656164,param_1,0);
    local_res10 = local_68 != 0;
    if (local_res10) {
      local_68 = (**(code **)(lVar10 + 0x40))(param_2,param_1);
    }
    else {
      local_68 = (**(code **)(lVar10 + 0x10))(param_1,param_2,param_3 & 0xffffffff,param_4,param_5);
    }
    if (local_68 != 0) {
      return local_68;
    }
    local_68 = (**(code **)(param_2 + 0xa8))(param_2,0x43464632,param_1,0);
    if (local_68 == 0) {
      local_64 = 1;
      *(undefined1 *)(param_2 + 0x102) = 1;
    }
    if ((char)local_68 == -0x72) {
      local_68 = (**(code **)(param_2 + 0xa8))(param_2,0x43464620,param_1,0);
    }
    if (local_68 != 0) {
      return local_68;
    }
    local_48 = 0x819;
  }
  else {
    uVar16 = FUN_1400d19f0(param_1,0);
    if (uVar16 != 0) {
      return uVar16;
    }
    local_48 = 0x811;
    local_68 = 0;
  }
  local_40 = *(undefined8 *)(param_2 + 0x26);
  lVar10 = FUN_1400d3b20(local_40,0x1140,&local_68);
  if (local_68 != 0) {
    return local_68;
  }
  *(longlong *)(param_2 + 0xfa) = lVar10;
  local_68 = FUN_1400f6730(uVar20,param_1,param_3 & 0xffffffff,lVar10,param_2,local_res10,local_64);
  if (local_68 != 0) {
    return local_68;
  }
  if ((int)uVar24 < 0) {
    *param_2 = *(undefined4 *)(lVar10 + 0x1c);
    return 0;
  }
  *(ulonglong *)(lVar10 + 0x10d8) = local_60;
  *(undefined4 **)(lVar10 + 0x10e8) = local_58;
  *(longlong *)(lVar10 + 0x10e0) = local_38;
  param_3 = param_3 & 0xffff;
  param_2[1] = (int)param_3;
  param_2[4] = *(undefined4 *)(lVar10 + 0x20);
  local_60 = CONCAT44(local_60._4_4_,(int)param_3);
  if ((*(int *)(lVar10 + 0x664) == 0xffff) && (local_38 == 0)) {
    return 0xb;
  }
  lVar11 = *(longlong *)(param_2 + 0xba);
  uVar16 = 0;
  if ((((param_2[2] & 0x100) != 0) && (*(longlong *)(param_2 + 0xb8) != 0)) && (uVar24 >> 0x10 != 0)
     ) {
    local_68 = (**(code **)(*(longlong *)(param_2 + 0xb8) + 0x38))(param_2,uVar24 >> 0x10);
    if (local_68 != 0) {
      return local_68;
    }
    uVar16 = local_68;
    if (lVar11 != 0) {
      (**(code **)(lVar11 + 0x38))(param_2);
      uVar16 = local_68;
    }
  }
  local_68 = uVar16;
  if (*(char *)(lVar10 + 0x620) == '\0') {
    uVar24 = 1000;
    if (local_res10 == false) {
      uVar24 = (uint)*(ushort *)(param_2 + 0x1a);
    }
    *(uint *)(lVar10 + 0x624) = uVar24;
  }
  puVar1 = (undefined4 *)(lVar10 + 0x610);
  uVar24 = *(uint *)(lVar10 + 0x61c);
  if (uVar24 == 0) {
    iVar22 = *(int *)(lVar10 + 0x618);
    if (iVar22 < 0) {
      iVar22 = -iVar22;
    }
  }
  else {
    iVar22 = (uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f);
  }
  if (iVar22 != 0x10000) {
    uVar9 = FUN_1400cc460(*(undefined4 *)(lVar10 + 0x624),iVar22);
    *(undefined4 *)(lVar10 + 0x624) = uVar9;
    uVar9 = FUN_1400cc460(*puVar1,iVar22);
    *puVar1 = uVar9;
    uVar9 = FUN_1400cc460(*(undefined4 *)(lVar10 + 0x618),iVar22);
    *(undefined4 *)(lVar10 + 0x618) = uVar9;
    uVar9 = FUN_1400cc460(*(undefined4 *)(lVar10 + 0x614),iVar22);
    *(undefined4 *)(lVar10 + 0x614) = uVar9;
    uVar9 = FUN_1400cc460(*(undefined4 *)(lVar10 + 0x61c),iVar22);
    *(undefined4 *)(lVar10 + 0x61c) = uVar9;
    uVar9 = FUN_1400cc460(*(undefined4 *)(lVar10 + 0x628),iVar22);
    *(undefined4 *)(lVar10 + 0x628) = uVar9;
    uVar9 = FUN_1400cc460(*(undefined4 *)(lVar10 + 0x62c),iVar22);
    *(undefined4 *)(lVar10 + 0x62c) = uVar9;
  }
  *(int *)(lVar10 + 0x628) = (int)*(short *)(lVar10 + 0x62a);
  *(int *)(lVar10 + 0x62c) = (int)*(short *)(lVar10 + 0x62e);
  uVar25 = (ulonglong)*(uint *)(lVar10 + 0x8b0);
  if (*(uint *)(lVar10 + 0x8b0) != 0) {
    do {
      uVar24 = (int)uVar25 - 1;
      uVar25 = (ulonglong)uVar24;
      lVar11 = *(longlong *)(lVar10 + 0x8b8 + uVar25 * 8);
      if (*(char *)(lVar11 + 0x40) == '\0') {
        uVar9 = *(undefined4 *)(lVar10 + 0x614);
        uVar7 = *(undefined4 *)(lVar10 + 0x618);
        uVar8 = *(undefined4 *)(lVar10 + 0x61c);
        *(undefined4 *)(lVar11 + 0x30) = *puVar1;
        *(undefined4 *)(lVar11 + 0x34) = uVar9;
        *(undefined4 *)(lVar11 + 0x38) = uVar7;
        *(undefined4 *)(lVar11 + 0x3c) = uVar8;
        *(undefined8 *)(lVar11 + 0x48) = *(undefined8 *)(lVar10 + 0x628);
        uVar9 = *(undefined4 *)(lVar10 + 0x624);
LAB_1400f3bb3:
        *(undefined4 *)(lVar11 + 0x44) = uVar9;
      }
      else if (*(char *)(lVar10 + 0x620) != '\0') {
        uVar16 = *(uint *)(lVar10 + 0x624);
        if ((uVar16 < 2) || (uVar18 = *(uint *)(lVar11 + 0x44), uVar18 < 2)) {
          uVar18 = 1;
        }
        else if (uVar16 < uVar18) {
          uVar18 = uVar16;
        }
        FUN_1400ce730(puVar1,lVar11 + 0x30,uVar18);
        FUN_1400d1d90(lVar11 + 0x48,puVar1,uVar18);
        uVar9 = FUN_1400ce830(*(undefined4 *)(lVar11 + 0x44),*(undefined4 *)(lVar10 + 0x624),uVar18)
        ;
        goto LAB_1400f3bb3;
      }
      iVar22 = *(int *)(lVar11 + 0x3c);
      if (iVar22 == 0) {
        iVar19 = *(int *)(lVar11 + 0x38);
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
      }
      else {
        iVar19 = -iVar22;
        if (-1 < iVar22) {
          iVar19 = iVar22;
        }
      }
      if (iVar19 != 0x10000) {
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x44),iVar19);
        *(undefined4 *)(lVar11 + 0x44) = uVar9;
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x30),iVar19);
        *(undefined4 *)(lVar11 + 0x30) = uVar9;
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x38),iVar19);
        *(undefined4 *)(lVar11 + 0x38) = uVar9;
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x34),iVar19);
        *(undefined4 *)(lVar11 + 0x34) = uVar9;
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x3c),iVar19);
        *(undefined4 *)(lVar11 + 0x3c) = uVar9;
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x48),iVar19);
        *(undefined4 *)(lVar11 + 0x48) = uVar9;
        uVar9 = FUN_1400cc460(*(undefined4 *)(lVar11 + 0x4c),iVar19);
        *(undefined4 *)(lVar11 + 0x4c) = uVar9;
      }
      *(int *)(lVar11 + 0x48) = (int)*(short *)(lVar11 + 0x4a);
      *(int *)(lVar11 + 0x4c) = (int)*(short *)(lVar11 + 0x4e);
    } while (uVar24 != 0);
    param_3 = local_60 & 0xffffffff;
  }
  if (local_res10 == false) goto LAB_1400f3fcc;
  lVar11 = 0;
  *param_2 = *(undefined4 *)(lVar10 + 0x1c);
  if (*(int *)(lVar10 + 0x664) == 0xffff) {
    iVar22 = *(int *)(lVar10 + 0x500);
  }
  else {
    iVar22 = *(int *)(lVar10 + 0x4e8) + 1;
  }
  param_2[4] = iVar22;
  param_2[0x16] = (int)*(short *)(lVar10 + 0x636);
  sVar4 = *(short *)(lVar10 + 0x63a);
  param_2[0x17] = (int)sVar4;
  param_2[0x18] = *(int *)(lVar10 + 0x63c) + 0xffff >> 0x10;
  iVar22 = *(int *)(lVar10 + 0x640) + 0xffff;
  param_2[0x19] = iVar22 >> 0x10;
  uVar5 = *(ushort *)(lVar10 + 0x624);
  *(ushort *)(param_2 + 0x1a) = uVar5;
  sVar21 = (short)((uint)iVar22 >> 0x10);
  *(short *)((longlong)param_2 + 0x6a) = sVar21;
  *(short *)(param_2 + 0x1b) = sVar4;
  sVar6 = (short)(((uint)uVar5 * 0xc) / 10);
  *(short *)((longlong)param_2 + 0x6e) = sVar6;
  if ((int)sVar6 < (int)sVar21 - (int)sVar4) {
    *(short *)((longlong)param_2 + 0x6e) = sVar21 - sVar4;
  }
  *(undefined2 *)(param_2 + 0x1d) = *(undefined2 *)(lVar10 + 0x602);
  *(undefined2 *)((longlong)param_2 + 0x76) = *(undefined2 *)(lVar10 + 0x606);
  if (*(int *)(lVar10 + 0x5f0) == 0) {
    uVar20 = local_40;
  }
  else {
    lVar12 = FUN_1400f7420(lVar10);
    uVar20 = local_40;
    if (lVar12 != 0) {
      uVar13 = FUN_1400d3df0(local_40,lVar12,&local_60);
      *(undefined8 *)(param_2 + 6) = uVar13;
    }
  }
  if (*(longlong *)(param_2 + 6) == 0) {
    pcVar14 = (char *)FUN_1400f71a0(lVar10,param_3);
    *(char **)(param_2 + 6) = pcVar14;
    lVar12 = 0;
    if (pcVar14 != (char *)0x0) {
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (pcVar14[lVar12] != '\0');
      iVar22 = (int)lVar12 + 1;
      bVar26 = true;
      while ((6 < iVar22 && (pcVar14[6] == '+'))) {
        if (0x19 < (byte)(*pcVar14 + 0xbfU)) {
          bVar26 = false;
        }
        if (0x19 < (byte)(pcVar14[1] + 0xbfU)) {
          bVar26 = false;
        }
        if (0x19 < (byte)(pcVar14[2] + 0xbfU)) {
          bVar26 = false;
        }
        if (0x19 < (byte)(pcVar14[3] + 0xbfU)) {
          bVar26 = false;
        }
        if (0x19 < (byte)(pcVar14[4] + 0xbfU)) {
          bVar26 = false;
        }
        if ((0x19 < (byte)(pcVar14[5] + 0xbfU)) || (!bVar26)) break;
        if (7 < (longlong)iVar22) {
          pcVar15 = pcVar14 + 7;
          pcVar23 = pcVar14;
          for (lVar12 = (longlong)iVar22 + -7; lVar12 != 0; lVar12 = lVar12 + -1) {
            *pcVar23 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar23 = pcVar23 + 1;
          }
        }
        iVar22 = iVar22 + -7;
      }
      lVar12 = *(longlong *)(param_2 + 6);
      uVar20 = local_40;
    }
    if (lVar12 != 0) goto LAB_1400f3e36;
    lVar12 = FUN_1400f7420(lVar10,*(undefined4 *)(lVar10 + 0x68c));
    if (lVar12 != 0) {
      uVar13 = FUN_1400d3df0(uVar20,lVar12,&local_60);
      *(undefined8 *)(param_2 + 6) = uVar13;
    }
  }
  else {
LAB_1400f3e36:
    pcVar15 = (char *)FUN_1400f7420(lVar10,*(undefined4 *)(lVar10 + 0x5ec));
    pcVar14 = *(char **)(param_2 + 6);
    if ((pcVar15 != (char *)0x0) && (pcVar14 != (char *)0x0)) {
      cVar2 = *pcVar15;
      while (cVar2 != '\0') {
        cVar3 = *pcVar14;
        if (cVar2 == cVar3) {
          pcVar14 = pcVar14 + 1;
LAB_1400f3e73:
          cVar2 = pcVar15[1];
          pcVar15 = pcVar15 + 1;
        }
        else {
          if ((cVar2 == ' ') || (cVar2 == '-')) goto LAB_1400f3e73;
          if ((cVar3 != ' ') && (cVar3 != '-')) {
            if ((cVar3 == '\0') && (*pcVar15 != '\0')) {
              lVar11 = FUN_1400d3df0(uVar20,pcVar15,&local_60);
              FUN_1400f9870(*(undefined8 *)(param_2 + 6),lVar11);
            }
            break;
          }
          pcVar14 = pcVar14 + 1;
        }
      }
    }
  }
  if (lVar11 == 0) {
    lVar11 = FUN_1400d3df0(uVar20,"Regular",&local_60);
  }
  *(longlong *)(param_2 + 8) = lVar11;
  uVar24 = local_48 | 4;
  if (*(char *)(lVar10 + 0x5f8) == '\0') {
    uVar24 = local_48;
  }
  param_2[2] = param_2[2] | uVar24;
  bVar26 = *(int *)(lVar10 + 0x5fc) != 0;
  uVar24 = (uint)bVar26;
  lVar11 = FUN_1400f7420(lVar10,*(undefined4 *)(lVar10 + 0x5f4));
  if (lVar11 != 0) {
    lVar12 = 0;
    do {
      lVar17 = lVar12 + 1;
      if (*(char *)(lVar11 + lVar12) != (&DAT_140650150)[lVar12]) {
        lVar12 = 0;
        goto LAB_1400f3f70;
      }
      lVar12 = lVar17;
    } while (lVar17 != 5);
    goto LAB_1400f3f84;
  }
  goto LAB_1400f3f89;
  while (lVar12 = lVar17, lVar17 != 6) {
LAB_1400f3f70:
    lVar17 = lVar12 + 1;
    if (*(char *)(lVar11 + lVar12) != "Black"[lVar12]) goto LAB_1400f3f89;
  }
LAB_1400f3f84:
  uVar24 = bVar26 | 2;
LAB_1400f3f89:
  if ((((uVar24 & 2) == 0) && (*(char **)(param_2 + 8) != (char *)0x0)) &&
     ((iVar22 = strncmp(*(char **)(param_2 + 8),"Bold",4), iVar22 == 0 ||
      (iVar22 = strncmp(*(char **)(param_2 + 8),"Black",5), iVar22 == 0)))) {
    uVar24 = uVar24 | 2;
  }
  param_2[3] = uVar24;
LAB_1400f3fcc:
  if (((*(int *)(lVar10 + 0x664) != 0xffff) ||
      (param_2[2] = param_2[2] | 0x200, *(int *)(lVar10 + 0x664) != 0xffff)) &&
     (local_res10 != false)) {
    param_2[2] = param_2[2] | 0x1000;
  }
  uVar24 = param_2[0xe];
  uVar16 = 0;
  if (uVar24 != 0) {
    do {
      lVar11 = *(longlong *)(*(longlong *)(param_2 + 0x10) + (ulonglong)uVar16 * 8);
      sVar4 = *(short *)(lVar11 + 0xc);
      if (sVar4 == 3) {
        bVar26 = *(short *)(lVar11 + 0xe) == 1;
      }
      else {
        bVar26 = sVar4 == 0;
      }
      if (bVar26) goto LAB_1400f40bf;
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar24);
  }
  if ((local_res10 == false) || (*(int *)(lVar10 + 0x664) == 0xffff)) {
    local_4c = 0x10003;
    local_50 = 0x756e6963;
    local_58 = param_2;
    local_68 = FUN_1400cc340(&DAT_1406501d0,0,&local_58,0);
    if ((local_68 == 0) || (((local_68 & 0xff) == 0xa3 || ((local_68 & 0xff) == 7)))) {
      local_68 = 0;
      if ((*(longlong *)(param_2 + 0x22) == 0) && (uVar24 != param_2[0xe])) {
        *(undefined8 *)(param_2 + 0x22) =
             *(undefined8 *)(*(longlong *)(param_2 + 0x10) + (ulonglong)uVar24 * 8);
      }
LAB_1400f40bf:
      if (*(int *)(lVar10 + 200) != 0) {
        if (*(int *)(lVar10 + 0xc4) == 0) {
          local_4c = 7;
          local_50 = 0x41444f42;
        }
        else if (*(int *)(lVar10 + 0xc4) == 1) {
          local_4c = 0x10007;
          local_50 = 0x41444245;
        }
        else {
          local_50 = 0x41444243;
          local_4c = 0x20007;
        }
        local_58 = param_2;
        local_68 = FUN_1400cc340(&DAT_140650180,0,&local_58,0);
      }
    }
  }
  return local_68;
}



/* 1400f4150  FUN_1400f4150  size=123 */

/* [analysis] engine; 123 bytes, 29 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_1400f4150(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    if (*(longlong *)(param_1 + 0x2d0) != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x18))();
    }
    if (*(longlong *)(param_1 + 1000) != 0) {
      FUN_1400f6420();
      FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 1000));
      *(undefined8 *)(param_1 + 1000) = 0;
    }
    if (*(longlong *)(param_1 + 0x2e0) != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x2e0) + 0x58))(param_1);
    }
    *(undefined8 *)(param_1 + 0x410) = 0;
  }
  return;
}



/* 1400f4220  FUN_1400f4220  size=467 */

/* [analysis] engine; 467 bytes, 130 instrs, 27 branches; callers: 0, callees: 1 */

undefined8 FUN_1400f4220(longlong param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  ushort local_res8 [4];
  undefined1 local_38 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x78);
  uVar6 = 0;
  uVar7 = *(uint *)(param_1 + 8);
  uVar3 = 0;
  if ((uVar7 & 8) != 0) {
    uVar4 = *(uint *)(param_1 + 4) & 0x7fff0000;
    if ((param_4 & 0x10) == 0) {
      if (((uVar4 != 0) || ((uVar7 >> 0xf & 1) != 0)) && ((*(byte *)(param_1 + 0x418) & 2) == 0)) {
        return 7;
      }
      if (*(short *)(param_1 + 0x15a) != 0) {
        if (param_3 == 0) {
          return 0;
        }
        do {
          (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x118))
                    (param_1,0,uVar6 + param_2,local_38,local_res8);
          uVar6 = uVar6 + 1;
          *param_5 = (uint)local_res8[0];
          param_5 = param_5 + 1;
        } while (uVar6 < param_3);
        return 0;
      }
    }
    else {
      if (((uVar4 != 0) || ((uVar7 >> 0xf & 1) != 0)) && ((*(byte *)(param_1 + 0x418) & 0x10) == 0))
      {
        return 7;
      }
      if (*(char *)(param_1 + 400) != '\0') {
        if (param_3 == 0) {
          return 0;
        }
        do {
          (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x118))
                    (param_1,1,uVar6 + param_2,local_38,local_res8);
          uVar6 = uVar6 + 1;
          *param_5 = (uint)local_res8[0];
          param_5 = param_5 + 1;
        } while (uVar6 < param_3);
        return 0;
      }
    }
  }
  uVar7 = 0;
  if (param_3 != 0) {
    do {
      plVar2 = *(longlong **)(param_1 + 0x80);
      if (lVar1 == 0) {
        return 0x25;
      }
      uVar6 = 0x103;
      if (plVar2 != (longlong *)0x0) {
        uVar6 = 0;
      }
      plVar5 = (longlong *)0x0;
      if (((uVar6 | param_4) & 1) == 0) {
        plVar5 = plVar2;
      }
      if ((plVar5 != (longlong *)0x0) && (*plVar2 != *(longlong *)(lVar1 + 8))) {
        return 0x23;
      }
      uVar3 = FUN_1400f8330(lVar1,plVar5,uVar7 + param_2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if ((param_4 & 0x10) == 0) {
        uVar6 = *(uint *)(lVar1 + 0x50);
      }
      else {
        uVar6 = *(uint *)(lVar1 + 0x54);
      }
      *param_5 = uVar6;
      uVar7 = uVar7 + 1;
      param_5 = param_5 + 1;
    } while (uVar7 < param_3);
  }
  return uVar3;
}



/* 1400f4400  FUN_1400f4400  size=233 */

/* [analysis] opengl-renderer; 233 bytes, 62 instrs, 11 branches; resolves: glyph-dict; text:
   "glyph-dict"; callers: 0, callees: 3 */

undefined8 FUN_1400f4400(longlong param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 1000);
  if (*(char *)(lVar4 + 0x24) == '\x02') {
    uVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8),&DAT_14064f330);
    puVar3 = (undefined8 *)FUN_1400d3e90(uVar2,"glyph-dict",0);
    if ((puVar3 != (undefined8 *)0x0) && ((code *)*puVar3 != (code *)0x0)) {
      uVar2 = (*(code *)*puVar3)(param_1,(ulonglong)param_2,param_3,param_4);
      return uVar2;
    }
  }
  else if (*(longlong *)(lVar4 + 0x10e0) != 0) {
    uVar1 = *(ushort *)(*(longlong *)(lVar4 + 0x4d8) + (ulonglong)param_2 * 2);
    if (uVar1 != 0xffff) {
      if (uVar1 < 0x187) {
        lVar4 = (**(code **)(*(longlong *)(lVar4 + 0x10e0) + 0x28))();
      }
      else {
        if (*(uint *)(lVar4 + 0x5c0) <= uVar1 - 0x187) {
          return 0;
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
      }
      if (lVar4 != 0) {
        FUN_1400d3dc0(param_3,lVar4,param_4);
      }
    }
    return 0;
  }
  return 0xb;
}



/* 1400f44f0  FUN_1400f44f0  size=289 */

/* [analysis] opengl-renderer; 289 bytes, 79 instrs, 15 branches; resolves: glyph-dict; text:
   "glyph-dict" "postscript-cmaps"; callers: 0, callees: 2 */

ulonglong FUN_1400f44f0(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  
  lVar5 = *(longlong *)(param_1 + 1000);
  if (*(char *)(lVar5 + 0x24) == '\x02') {
    uVar4 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8),&DAT_14064f330);
    lVar5 = FUN_1400d3e90(uVar4,"glyph-dict",0);
    if ((lVar5 != 0) && (*(code **)(lVar5 + 8) != (code *)0x0)) {
      uVar6 = (**(code **)(lVar5 + 8))(param_1,param_2);
      return uVar6;
    }
  }
  else {
    lVar7 = FUN_1400d3e90(*(longlong *)(param_1 + 0x90),"postscript-cmaps",1);
    if ((lVar7 != 0) && (uVar6 = 0, *(int *)(lVar5 + 0x20) != 0)) {
      do {
        uVar3 = *(ushort *)(*(longlong *)(lVar5 + 0x4d8) + uVar6 * 2);
        if (uVar3 < 0x187) {
          lVar8 = (**(code **)(lVar7 + 0x28))(uVar3);
LAB_1400f45c3:
          if (lVar8 != 0) {
            pcVar9 = param_2;
            do {
              cVar1 = *pcVar9;
              cVar2 = pcVar9[lVar8 - (longlong)param_2];
              if (cVar1 != cVar2) break;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) {
              return uVar6;
            }
          }
        }
        else if (uVar3 - 0x187 < *(uint *)(lVar5 + 0x5c0)) {
          lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x5c8) + (ulonglong)(uVar3 - 0x187) * 8);
          goto LAB_1400f45c3;
        }
        uVar10 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(lVar5 + 0x20));
    }
  }
  return 0;
}



/* 1400f4630  FUN_1400f4630  size=604 */

/* [analysis] engine; 604 bytes, 150 instrs, 36 branches; callers: 0, callees: 1 */

ulonglong FUN_1400f4630(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint local_res8 [2];
  
  lVar2 = *(longlong *)(param_1 + 1000);
  uVar5 = 0;
  local_res8[0] = 0;
  if (lVar2 == 0) {
    return 0;
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x10f0);
  if (puVar3 != (undefined8 *)0x0) goto LAB_1400f4842;
  puVar3 = (undefined8 *)FUN_1400d3b20(*(undefined8 *)(param_1 + 0x98),0x38,local_res8);
  if (local_res8[0] != 0) {
    return (ulonglong)local_res8[0];
  }
  uVar1 = *(uint *)(lVar2 + 0x5e0);
  if (uVar1 == 0xffff) {
LAB_1400f469e:
    uVar4 = 0;
  }
  else if (uVar1 < 0x187) {
    if (*(longlong *)(lVar2 + 0x10e0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*(longlong *)(lVar2 + 0x10e0) + 0x28))();
    }
  }
  else {
    if (*(uint *)(lVar2 + 0x5c0) <= uVar1 - 0x187) goto LAB_1400f469e;
    uVar4 = *(undefined8 *)(*(longlong *)(lVar2 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
  }
  *puVar3 = uVar4;
  uVar1 = *(uint *)(lVar2 + 0x5e4);
  if (uVar1 == 0xffff) {
LAB_1400f46eb:
    uVar4 = 0;
  }
  else if (uVar1 < 0x187) {
    if (*(longlong *)(lVar2 + 0x10e0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*(longlong *)(lVar2 + 0x10e0) + 0x28))();
    }
  }
  else {
    if (*(uint *)(lVar2 + 0x5c0) <= uVar1 - 0x187) goto LAB_1400f46eb;
    uVar4 = *(undefined8 *)(*(longlong *)(lVar2 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
  }
  puVar3[1] = uVar4;
  uVar1 = *(uint *)(lVar2 + 0x5ec);
  if (uVar1 == 0xffff) {
LAB_1400f4739:
    uVar4 = 0;
  }
  else if (uVar1 < 0x187) {
    if (*(longlong *)(lVar2 + 0x10e0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*(longlong *)(lVar2 + 0x10e0) + 0x28))();
    }
  }
  else {
    if (*(uint *)(lVar2 + 0x5c0) <= uVar1 - 0x187) goto LAB_1400f4739;
    uVar4 = *(undefined8 *)(*(longlong *)(lVar2 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
  }
  puVar3[2] = uVar4;
  uVar1 = *(uint *)(lVar2 + 0x5f0);
  if (uVar1 == 0xffff) {
LAB_1400f4787:
    uVar4 = 0;
  }
  else if (uVar1 < 0x187) {
    if (*(longlong *)(lVar2 + 0x10e0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*(longlong *)(lVar2 + 0x10e0) + 0x28))();
    }
  }
  else {
    if (*(uint *)(lVar2 + 0x5c0) <= uVar1 - 0x187) goto LAB_1400f4787;
    uVar4 = *(undefined8 *)(*(longlong *)(lVar2 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
  }
  puVar3[3] = uVar4;
  uVar1 = *(uint *)(lVar2 + 0x5f4);
  if (uVar1 != 0xffff) {
    if (uVar1 < 0x187) {
      if (*(longlong *)(lVar2 + 0x10e0) != 0) {
        uVar5 = (**(code **)(*(longlong *)(lVar2 + 0x10e0) + 0x28))();
      }
    }
    else if (uVar1 - 0x187 < *(uint *)(lVar2 + 0x5c0)) {
      uVar5 = *(ulonglong *)(*(longlong *)(lVar2 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
    }
  }
  puVar3[4] = uVar5;
  *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(lVar2 + 0x5fc);
  *(undefined1 *)((longlong)puVar3 + 0x2c) = *(undefined1 *)(lVar2 + 0x5f8);
  *(undefined2 *)((longlong)puVar3 + 0x2e) = *(undefined2 *)(lVar2 + 0x600);
  *(undefined2 *)(puVar3 + 6) = *(undefined2 *)(lVar2 + 0x604);
  *(undefined8 **)(lVar2 + 0x10f0) = puVar3;
  uVar5 = (ulonglong)local_res8[0];
LAB_1400f4842:
  uVar4 = puVar3[1];
  *param_2 = *puVar3;
  param_2[1] = uVar4;
  uVar4 = puVar3[3];
  param_2[2] = puVar3[2];
  param_2[3] = uVar4;
  uVar4 = puVar3[5];
  param_2[4] = puVar3[4];
  param_2[5] = uVar4;
  param_2[6] = puVar3[6];
  return uVar5;
}



/* 1400f4890  FUN_1400f4890  size=384 */

/* [analysis] engine; 384 bytes, 103 instrs, 19 branches; text: "/FSType"; callers: 0, callees: 2 */

int FUN_1400f4890(longlong param_1,ushort *param_2)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  ushort uVar4;
  ushort *puVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int local_res8 [2];
  
  lVar3 = *(longlong *)(param_1 + 1000);
  local_res8[0] = 0;
  if (lVar3 == 0) {
    return 0;
  }
  puVar5 = *(ushort **)(lVar3 + 0x1138);
  iVar9 = 0;
  if (puVar5 != (ushort *)0x0) goto LAB_1400f49ee;
  puVar5 = (ushort *)FUN_1400d3b20(*(undefined8 *)(param_1 + 0x98),2,local_res8);
  if (local_res8[0] != 0) {
    return local_res8[0];
  }
  *puVar5 = 0;
  uVar2 = *(uint *)(lVar3 + 0x660);
  if (uVar2 != 0xffff) {
    if (uVar2 < 0x187) {
      if (*(longlong *)(lVar3 + 0x10e0) != 0) {
        lVar6 = (**(code **)(*(longlong *)(lVar3 + 0x10e0) + 0x28))();
        goto LAB_1400f4939;
      }
    }
    else if (uVar2 - 0x187 < *(uint *)(lVar3 + 0x5c0)) {
      lVar6 = *(longlong *)(*(longlong *)(lVar3 + 0x5c8) + (ulonglong)(uVar2 - 0x187) * 8);
LAB_1400f4939:
      if ((lVar6 != 0) && (lVar6 = FUN_14012bc68(lVar6,"/FSType"), lVar6 != 0)) {
        pbVar8 = (byte *)(lVar6 + 7);
        pbVar7 = (byte *)FUN_14012bc68(pbVar8,&DAT_140651690);
        if (pbVar7 != (byte *)0x0) {
          for (; pbVar8 != pbVar7; pbVar8 = pbVar8 + 1) {
            bVar1 = *pbVar8;
            if ((byte)(bVar1 - 0x30) < 10) {
              if (0x1997 < *puVar5) {
LAB_1400f49db:
                *puVar5 = 0;
                break;
              }
              uVar4 = *puVar5 * 10;
              *puVar5 = uVar4;
              *puVar5 = (char)*pbVar8 + -0x30 + uVar4;
            }
            else if ((0x20 < bVar1) || ((0x100002400U >> ((longlong)(char)bVar1 & 0x3fU) & 1) == 0))
            goto LAB_1400f49db;
          }
        }
      }
    }
  }
  *(ushort **)(lVar3 + 0x1138) = puVar5;
  iVar9 = local_res8[0];
LAB_1400f49ee:
  *param_2 = *puVar5;
  return iVar9;
}



/* 1400f4a10  FUN_1400f4a10  size=124 */

/* [analysis] scripting; 124 bytes, 32 instrs, 5 branches; text: "postscript-font-name"; callers: 0,
   callees: 2 */

undefined8 FUN_1400f4a10(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  lVar1 = *(longlong *)(param_1 + 1000);
  if (((*(byte *)(param_1 + 8) & 8) != 0) && (*(longlong *)(param_1 + 0x2d0) != 0)) {
    uVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8),&DAT_14064f330);
    puVar3 = (undefined8 *)FUN_1400d3e90(uVar2,"postscript-font-name",0);
    if ((puVar3 != (undefined8 *)0x0) && ((code *)*puVar3 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001400f4a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar3)(param_1);
      return uVar2;
    }
  }
  return *(undefined8 *)(lVar1 + 0x5b0);
}



/* 1400f4a90  FUN_1400f4a90  size=149 */

/* [analysis] engine; 149 bytes, 42 instrs, 5 branches; text: "tt-cmaps"; callers: 0, callees: 2 */

undefined8 FUN_1400f4a90(longlong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (((undefined *)param_1[2] == &DAT_140650180) || ((undefined *)param_1[2] == &DAT_1406501d0)) {
    return 0x96;
  }
  uVar1 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),&DAT_14064f330);
  puVar2 = (undefined8 *)FUN_1400d3e90(uVar1,"tt-cmaps",0);
  if ((puVar2 == (undefined8 *)0x0) || ((code *)*puVar2 == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400f4b05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)*puVar2)(param_1,param_2);
  return uVar1;
}



/* 1400f4b30  FUN_1400f4b30  size=180 */

/* [analysis] engine; 180 bytes, 48 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 FUN_1400f4b30(longlong param_1,longlong *param_2,longlong *param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 1000);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(lVar1 + 0x664) == 0xffff) {
    uVar2 = 6;
  }
  else {
    if (param_2 != (longlong *)0x0) {
      lVar3 = *(longlong *)(lVar1 + 0x10f8);
      if (lVar3 == 0) {
        lVar3 = FUN_1400f7420(lVar1);
        *(longlong *)(lVar1 + 0x10f8) = lVar3;
      }
      *param_2 = lVar3;
    }
    if (param_3 != (longlong *)0x0) {
      lVar3 = *(longlong *)(lVar1 + 0x1100);
      if (lVar3 == 0) {
        lVar3 = FUN_1400f7420(lVar1,*(undefined4 *)(lVar1 + 0x668));
        *(longlong *)(lVar1 + 0x1100) = lVar3;
      }
      *param_3 = lVar3;
    }
    uVar2 = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(lVar1 + 0x66c);
    }
  }
  return uVar2;
}



/* 1400f4d00  FUN_1400f4d00  size=100 */

/* [analysis] engine; 100 bytes, 30 instrs, 5 branches; callers: 0, callees: 2 */

longlong FUN_1400f4d00(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_1400d46d0(&PTR_s_font_format_140650400);
  if (lVar1 == 0) {
    if ((param_1 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
      plVar2 = (longlong *)FUN_1400cd1c0(*(longlong *)(param_1 + 8),&DAT_14064f330);
      if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400f4d53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
        return lVar1;
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* 1400f4d70  FUN_1400f4d70  size=1031 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1031 bytes, 306 instrs, 53 branches; callers: 0, callees: 5 */

undefined8 FUN_1400f4d70(longlong param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined1 auStack_98 [32];
  int *local_78;
  longlong local_70;
  int local_68 [4];
  int local_58;
  int local_54;
  int local_50 [4];
  int local_40;
  int local_3c;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_98;
  local_70 = *(longlong *)(param_1 + 0x38);
  puVar16 = *(undefined8 **)(param_1 + 0x20);
  local_78 = (int *)(local_70 + 0x30);
  if (*(undefined8 **)(param_1 + 0x28) < puVar16 + 6) {
    return 0xa1;
  }
  lVar13 = 0;
  iVar14 = -0x80000000;
  lVar15 = 6;
  *(undefined1 *)(local_70 + 0x40) = 1;
  iVar11 = 0x7fffffff;
  do {
    piVar12 = (int *)((longlong)local_50 + lVar13);
    if (*(char *)*puVar16 == '\x1e') {
      iVar4 = FUN_1400f7ae0(param_1,(char *)*puVar16,0,piVar12);
    }
    else {
      iVar4 = FUN_1400f79e0(param_1);
      if (iVar4 < 0x8000) {
        *piVar12 = 0;
        iVar4 = iVar4 << 0x10;
      }
      else {
        lVar10 = 5;
        iVar5 = 5;
        do {
          if (iVar4 < (int)(&DAT_1406504b0)[lVar10]) break;
          iVar5 = iVar5 + 1;
          lVar10 = lVar10 + 1;
        } while (lVar10 < 10);
        iVar6 = *(int *)(&DAT_14065049c + lVar10 * 4);
        if (iVar4 / iVar6 < 0x8000) {
          *piVar12 = iVar5 + -5;
          iVar4 = FUN_1400cc460(iVar4,iVar6);
        }
        else {
          uVar1 = *(undefined4 *)(&DAT_1406504a0 + lVar10 * 4);
          *piVar12 = iVar5 + -4;
          iVar4 = FUN_1400cc460(iVar4,uVar1);
        }
      }
    }
    lVar10 = local_70;
    piVar2 = local_78;
    puVar16 = puVar16 + 1;
    *(int *)((longlong)local_68 + lVar13) = iVar4;
    if (iVar4 != 0) {
      iVar4 = *piVar12;
      iVar5 = iVar4;
      if (iVar4 <= iVar14) {
        iVar5 = iVar14;
      }
      iVar14 = iVar5;
      if (iVar4 < iVar11) {
        iVar11 = iVar4;
      }
    }
    lVar13 = lVar13 + 4;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) {
      if ((iVar14 + 9U < 10) && ((uint)(iVar14 - iVar11) < 10)) {
        iVar11 = 0;
        if (local_68[0] != 0) {
          iVar4 = (int)(&DAT_1406504b0)[iVar14 - local_50[0]] >> 1;
          if (local_68[0] < 0) {
            if (iVar4 + -0x80000000 < local_68[0]) {
              iVar11 = local_68[0] - iVar4;
            }
            else {
              iVar11 = -0x80000000;
            }
          }
          else {
            iVar11 = local_68[0] + iVar4;
            if (0x7fffffff - iVar4 <= local_68[0]) {
              iVar11 = 0x7fffffff;
            }
          }
          iVar11 = iVar11 / (int)(&DAT_1406504b0)[iVar14 - local_50[0]];
        }
        iVar4 = 0;
        if (local_68[1] != 0) {
          iVar5 = (int)(&DAT_1406504b0)[iVar14 - local_50[1]] >> 1;
          if (local_68[1] < 0) {
            if (iVar5 + -0x80000000 < local_68[1]) {
              iVar4 = local_68[1] - iVar5;
            }
            else {
              iVar4 = -0x80000000;
            }
          }
          else {
            iVar4 = local_68[1] + iVar5;
            if (0x7fffffff - iVar5 <= local_68[1]) {
              iVar4 = 0x7fffffff;
            }
          }
          iVar4 = iVar4 / (int)(&DAT_1406504b0)[iVar14 - local_50[1]];
        }
        iVar5 = 0;
        if (local_68[2] != 0) {
          iVar6 = (int)(&DAT_1406504b0)[iVar14 - local_50[2]] >> 1;
          if (local_68[2] < 0) {
            if (iVar6 + -0x80000000 < local_68[2]) {
              iVar5 = local_68[2] - iVar6;
            }
            else {
              iVar5 = -0x80000000;
            }
          }
          else {
            iVar5 = local_68[2] + iVar6;
            if (0x7fffffff - iVar6 <= local_68[2]) {
              iVar5 = 0x7fffffff;
            }
          }
          iVar5 = iVar5 / (int)(&DAT_1406504b0)[iVar14 - local_50[2]];
        }
        iVar6 = 0;
        if (local_68[3] != 0) {
          iVar7 = (int)(&DAT_1406504b0)[iVar14 - local_50[3]] >> 1;
          if (local_68[3] < 0) {
            if (iVar7 + -0x80000000 < local_68[3]) {
              iVar6 = local_68[3] - iVar7;
            }
            else {
              iVar6 = -0x80000000;
            }
          }
          else {
            iVar6 = local_68[3] + iVar7;
            if (0x7fffffff - iVar7 <= local_68[3]) {
              iVar6 = 0x7fffffff;
            }
          }
          iVar6 = iVar6 / (int)(&DAT_1406504b0)[iVar14 - local_50[3]];
        }
        iVar7 = 0;
        if (local_58 != 0) {
          iVar8 = (int)(&DAT_1406504b0)[iVar14 - local_40] >> 1;
          if (local_58 < 0) {
            if (iVar8 + -0x80000000 < local_58) {
              iVar7 = local_58 - iVar8;
            }
            else {
              iVar7 = -0x80000000;
            }
          }
          else {
            iVar7 = local_58 + iVar8;
            if (0x7fffffff - iVar8 <= local_58) {
              iVar7 = 0x7fffffff;
            }
          }
          iVar7 = iVar7 / (int)(&DAT_1406504b0)[iVar14 - local_40];
        }
        iVar8 = 0;
        if (local_54 != 0) {
          iVar9 = (int)(&DAT_1406504b0)[iVar14 - local_3c] >> 1;
          if (local_54 < 0) {
            if (iVar9 + -0x80000000 < local_54) {
              iVar8 = local_54 - iVar9;
            }
            else {
              iVar8 = -0x80000000;
            }
          }
          else {
            iVar8 = local_54 + iVar9;
            if (0x7fffffff - iVar9 <= local_54) {
              iVar8 = 0x7fffffff;
            }
          }
          iVar8 = iVar8 / (int)(&DAT_1406504b0)[iVar14 - local_3c];
        }
        *local_78 = iVar11;
        local_78[2] = iVar4;
        uVar1 = (&DAT_1406504b0)[-(longlong)iVar14];
        local_78[1] = iVar5;
        local_78[3] = iVar6;
        *(int *)(local_70 + 0x48) = iVar7;
        *(int *)(local_70 + 0x4c) = iVar8;
        *(undefined4 *)(local_70 + 0x44) = uVar1;
        cVar3 = FUN_1400ce510(local_78);
        if (cVar3 != '\0') {
          return 0;
        }
      }
      piVar2[0] = 0x10000;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0x10000;
      *(undefined8 *)(lVar10 + 0x48) = 0;
      *(undefined4 *)(lVar10 + 0x44) = 1;
      return 0;
    }
  } while( true );
}



/* 1400f5180  FUN_1400f5180  size=369 */

/* [analysis] engine; 369 bytes, 108 instrs, 24 branches; callers: 0, callees: 3 */

undefined8 FUN_1400f5180(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (*(undefined8 **)(param_1 + 0x28) < puVar1 + 4) {
    return 0xa1;
  }
  iVar5 = 0x7fffffff;
  if (*(char *)*puVar1 == '\x1e') {
    iVar3 = FUN_1400f7ae0(param_1,(char *)*puVar1,0,0);
  }
  else {
    iVar3 = FUN_1400f79e0();
    if (iVar3 < 0x8000) {
      if (iVar3 < -0x7fff) {
        iVar3 = -0x7fffffff;
      }
      else {
        iVar3 = iVar3 << 0x10;
      }
    }
    else {
      iVar3 = 0x7fffffff;
    }
  }
  uVar4 = FUN_1400d0980(iVar3);
  *(undefined4 *)(lVar2 + 0x54) = uVar4;
  if (*(char *)puVar1[1] == '\x1e') {
    iVar3 = FUN_1400f7ae0(param_1,(char *)puVar1[1],0,0);
  }
  else {
    iVar3 = FUN_1400f79e0(param_1);
    if (iVar3 < 0x8000) {
      if (iVar3 < -0x7fff) {
        iVar3 = -0x7fffffff;
      }
      else {
        iVar3 = iVar3 << 0x10;
      }
    }
    else {
      iVar3 = 0x7fffffff;
    }
  }
  uVar4 = FUN_1400d0980(iVar3);
  *(undefined4 *)(lVar2 + 0x58) = uVar4;
  if (*(char *)puVar1[2] == '\x1e') {
    iVar3 = FUN_1400f7ae0(param_1,(char *)puVar1[2],0,0);
  }
  else {
    iVar3 = FUN_1400f79e0(param_1);
    if (iVar3 < 0x8000) {
      if (iVar3 < -0x7fff) {
        iVar3 = -0x7fffffff;
      }
      else {
        iVar3 = iVar3 << 0x10;
      }
    }
    else {
      iVar3 = 0x7fffffff;
    }
  }
  uVar4 = FUN_1400d0980(iVar3);
  *(undefined4 *)(lVar2 + 0x5c) = uVar4;
  if (*(char *)puVar1[3] == '\x1e') {
    iVar5 = FUN_1400f7ae0(param_1,(char *)puVar1[3],0,0);
  }
  else {
    iVar3 = FUN_1400f79e0(param_1);
    if (iVar3 < 0x8000) {
      if (iVar3 < -0x7fff) {
        iVar5 = -0x7fffffff;
      }
      else {
        iVar5 = iVar3 << 0x10;
      }
    }
  }
  uVar4 = FUN_1400d0980(iVar5);
  *(undefined4 *)(lVar2 + 0x60) = uVar4;
  return 0;
}



/* 1400f5300  FUN_1400f5300  size=253 */

/* [analysis] engine; 253 bytes, 82 instrs, 11 branches; callers: 0, callees: 2 */

undefined8 FUN_1400f5300(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (*(undefined8 **)(param_1 + 0x28) < puVar1 + 2) {
    return 0xa1;
  }
  pcVar3 = (char *)*puVar1;
  if (*pcVar3 == '\x1e') {
    iVar4 = FUN_1400f7ae0(param_1,pcVar3,0,0);
    iVar4 = iVar4 >> 0x10;
  }
  else if (*pcVar3 == -1) {
    iVar4 = (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
  }
  else {
    iVar4 = FUN_1400f79e0();
  }
  if (-1 < iVar4) {
    *(int *)(lVar2 + 0x78) = iVar4;
    pcVar3 = (char *)puVar1[1];
    if (*pcVar3 == '\x1e') {
      iVar4 = FUN_1400f7ae0(param_1,pcVar3,0,0);
      iVar4 = iVar4 >> 0x10;
    }
    else if (*pcVar3 == -1) {
      iVar4 = (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
    }
    else {
      iVar4 = FUN_1400f79e0(param_1);
    }
    if (-1 < iVar4) {
      *(int *)(lVar2 + 0x74) = iVar4;
      return 0;
    }
  }
  return 3;
}



/* 1400f5400  FUN_1400f5400  size=203 */

/* [analysis] engine; 203 bytes, 61 instrs, 6 branches; callers: 0, callees: 2 */

undefined8 FUN_1400f5400(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (*(undefined8 **)(param_1 + 0x28) < *(undefined8 **)(param_1 + 0x20) + 5) {
    return 0xa1;
  }
  pcVar2 = (char *)**(undefined8 **)(param_1 + 0x20);
  if (*pcVar2 == '\x1e') {
    iVar3 = FUN_1400f7ae0(param_1,pcVar2,0,0);
    iVar3 = iVar3 >> 0x10;
  }
  else if (*pcVar2 == -1) {
    iVar3 = (int)(short)(CONCAT21(CONCAT11(pcVar2[1],pcVar2[2]),pcVar2[3]) + 0x80 >> 8);
  }
  else {
    iVar3 = FUN_1400f79e0();
  }
  if (iVar3 - 2U < 0xf) {
    *(short *)(lVar1 + 0xb0) = (short)iVar3;
    *(short *)(lVar1 + 0xb2) =
         (short)((longlong)(ulonglong)(uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) >>
                3) + -4;
    *(short *)(param_1 + 0x40) = (short)iVar3;
    *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(lVar1 + 0xb2);
    return 0;
  }
  return 3;
}



/* 1400f54d0  FUN_1400f54d0  size=353 */

/* [analysis] engine; 353 bytes, 110 instrs, 11 branches; callers: 0, callees: 2 */

undefined8 FUN_1400f54d0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (*(undefined8 **)(param_1 + 0x28) < puVar1 + 3) {
    return 0xa1;
  }
  pcVar3 = (char *)*puVar1;
  if (*pcVar3 == '\x1e') {
    iVar4 = FUN_1400f7ae0(param_1,pcVar3,0,0);
    iVar4 = iVar4 >> 0x10;
  }
  else if (*pcVar3 == -1) {
    iVar4 = (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
  }
  else {
    iVar4 = FUN_1400f79e0();
  }
  *(int *)(lVar2 + 0x84) = iVar4;
  pcVar3 = (char *)puVar1[1];
  if (*pcVar3 == '\x1e') {
    iVar4 = FUN_1400f7ae0(param_1,pcVar3,0,0);
    iVar4 = iVar4 >> 0x10;
  }
  else if (*pcVar3 == -1) {
    iVar4 = (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
  }
  else {
    iVar4 = FUN_1400f79e0(param_1);
  }
  *(int *)(lVar2 + 0x88) = iVar4;
  pcVar3 = (char *)puVar1[2];
  if (*pcVar3 == '\x1e') {
    iVar4 = FUN_1400f7ae0(param_1,pcVar3,0,0);
    *(int *)(lVar2 + 0x8c) = iVar4 >> 0x10;
    return 0;
  }
  if (*pcVar3 == -1) {
    *(int *)(lVar2 + 0x8c) =
         (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
    return 0;
  }
  uVar5 = FUN_1400f79e0(param_1);
  *(undefined4 *)(lVar2 + 0x8c) = uVar5;
  return 0;
}



/* 1400f5640  FUN_1400f5640  size=81 */

/* [analysis] engine; 81 bytes, 25 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 FUN_1400f5640(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x170) == 0)) {
    return 3;
  }
  if (*(char *)(*(longlong *)(lVar1 + 0x170) + 0x239) == '\0') {
    uVar2 = FUN_1400f7a90(param_1,*(undefined8 *)(param_1 + 0x20));
    *(undefined4 *)(lVar1 + 0x168) = uVar2;
    return 0;
  }
  return 0xa0;
}



/* 1400f56a0  FUN_1400f56a0  size=246 */

/* [analysis] engine; 246 bytes, 64 instrs, 10 branches; callers: 0, callees: 4 */

undefined8 FUN_1400f56a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if ((lVar1 == 0) || (lVar2 = *(longlong *)(lVar1 + 0x170), lVar2 == 0)) {
    return 3;
  }
  uVar4 = *(uint *)(lVar2 + 0x268);
  if (((((*(char *)(lVar2 + 0x238) == '\0') || (*(int *)(lVar2 + 0x248) != *(int *)(lVar1 + 0x168)))
       || (*(uint *)(lVar2 + 0x24c) != uVar4)) ||
      ((uVar4 != 0 &&
       (iVar3 = memcmp(*(void **)(lVar2 + 0x270),*(void **)(lVar2 + 0x250),(ulonglong)uVar4 << 2),
       iVar3 != 0)))) &&
     (uVar5 = FUN_1400f2c80((char *)(lVar2 + 0x238),*(undefined4 *)(lVar1 + 0x168),uVar4,
                            *(undefined8 *)(lVar2 + 0x270)), (int)uVar5 != 0)) {
    return uVar5;
  }
  uVar4 = FUN_1400f7a90(param_1,*(longlong *)(param_1 + 0x28) + -8);
  if (*(uint *)(param_1 + 0x30) < uVar4) {
    uVar5 = 3;
  }
  else {
    uVar5 = FUN_1400f5820(lVar2,param_1,uVar4);
    *(undefined1 *)(lVar2 + 0x239) = 1;
  }
  return uVar5;
}



/* 1400f57a0  FUN_1400f57a0  size=127 */

/* [analysis] engine; 127 bytes, 42 instrs, 7 branches; callers: 0, callees: 2 */

undefined4 FUN_1400f57a0(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 == 0) {
    return 3;
  }
  pcVar2 = (char *)**(undefined8 **)(param_1 + 0x20);
  if (*pcVar2 == '\x1e') {
    iVar3 = FUN_1400f7ae0(param_1,pcVar2,0,0);
    uVar4 = iVar3 >> 0x10;
  }
  else if (*pcVar2 == -1) {
    uVar4 = (uint)(short)(CONCAT21(CONCAT11(pcVar2[1],pcVar2[2]),pcVar2[3]) + 0x80 >> 8);
  }
  else {
    uVar4 = FUN_1400f79e0();
  }
  *(uint *)(lVar1 + 0xb8) = uVar4;
  if ((0x201 < uVar4) || (uVar4 < 0x201)) {
    *(undefined4 *)(lVar1 + 0xb8) = 0x201;
  }
  return 0;
}



/* 1400f5820  FUN_1400f5820  size=817 */

/* [analysis] engine; 817 bytes, 208 instrs, 21 branches; callers: 1, callees: 3 */

int FUN_1400f5820(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  int *piVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int local_res8 [2];
  uint local_res10;
  uint local_res18;
  uint local_res20;
  
  local_res10 = 0;
  uVar15 = param_3 * *(int *)(param_1 + 600);
  local_res8[0] = 0;
  uVar16 = (uint)((*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20)) + -8 >> 3);
  if (uVar16 < uVar15) {
    return 0xa1;
  }
  uVar11 = *(uint *)(param_1 + 0x288);
  iVar6 = param_3 * 5;
  uVar13 = *(uint *)(param_1 + 0x28c);
  local_res18 = param_3;
  if (uVar13 < uVar11 + iVar6) {
    uVar2 = *(ulonglong *)(param_1 + 0x278);
    uVar3 = *(ulonglong *)(param_1 + 0x280);
    uVar8 = FUN_1400d3cc0(*(undefined8 *)(*(longlong *)(param_1 + 0x240) + 0x10),1,uVar13,
                          uVar13 + iVar6,uVar2,local_res8);
    *(ulonglong *)(param_1 + 0x278) = uVar8;
    if (local_res8[0] != 0) {
      return local_res8[0];
    }
    uVar11 = *(uint *)(param_1 + 0x288);
    *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + iVar6;
    *(ulonglong *)(param_1 + 0x280) = uVar8 + uVar11;
    if ((uVar2 != 0) && (uVar8 != uVar2)) {
      puVar9 = *(ulonglong **)(param_2 + 0x20);
      if (puVar9 < *(ulonglong **)(param_2 + 0x28)) {
        do {
          uVar4 = *puVar9;
          if ((uVar2 <= uVar4) && (uVar4 < uVar3)) {
            *puVar9 = uVar4 + (uVar8 - uVar2);
          }
          puVar9 = puVar9 + 1;
        } while (puVar9 < *(ulonglong **)(param_2 + 0x28));
        uVar11 = *(uint *)(param_1 + 0x288);
      }
    }
  }
  uVar13 = 0;
  iVar14 = uVar16 - uVar15;
  *(uint *)(param_1 + 0x288) = uVar11 + iVar6;
  local_res20 = param_3 + iVar14;
  uVar16 = local_res20;
  if (param_3 != 0) {
    do {
      lVar12 = *(longlong *)(param_2 + 0x20);
      piVar10 = *(int **)(param_1 + 0x260);
      lVar1 = (ulonglong)(uVar13 + iVar14) * 8;
      pcVar5 = *(char **)(lVar1 + lVar12);
      if (*pcVar5 == '\x1e') {
        iVar6 = FUN_1400f7ae0(param_2,pcVar5,0,0);
        lVar12 = *(longlong *)(param_2 + 0x20);
        iVar6 = iVar6 >> 0x10;
        uVar13 = local_res10;
      }
      else if (*pcVar5 == -1) {
        iVar6 = (int)(short)(CONCAT21(CONCAT11(pcVar5[1],pcVar5[2]),pcVar5[3]) + 0x80 >> 8);
      }
      else {
        iVar6 = FUN_1400f79e0(param_2);
      }
      iVar6 = iVar6 << 0x10;
      if (1 < *(uint *)(param_1 + 600)) {
        uVar15 = 1;
        do {
          piVar10 = piVar10 + 1;
          pcVar5 = *(char **)(lVar12 + (ulonglong)uVar16 * 8);
          if (*pcVar5 == '\x1e') {
            iVar7 = FUN_1400f7ae0(param_2,pcVar5,0,0);
            lVar12 = *(longlong *)(param_2 + 0x20);
            iVar7 = iVar7 >> 0x10;
          }
          else if (*pcVar5 == -1) {
            iVar7 = (int)(short)(CONCAT21(CONCAT11(pcVar5[1],pcVar5[2]),pcVar5[3]) + 0x80 >> 8);
          }
          else {
            iVar7 = FUN_1400f79e0(param_2);
          }
          uVar16 = uVar16 + 1;
          uVar15 = uVar15 + 1;
          iVar6 = iVar6 + *piVar10 * iVar7;
        } while (uVar15 < *(uint *)(param_1 + 600));
        uVar13 = local_res10;
      }
      uVar13 = uVar13 + 1;
      *(undefined8 *)(lVar1 + lVar12) = *(undefined8 *)(param_1 + 0x280);
      **(undefined1 **)(param_1 + 0x280) = 0xff;
      *(longlong *)(param_1 + 0x280) = *(longlong *)(param_1 + 0x280) + 1;
      **(undefined1 **)(param_1 + 0x280) = (char)((uint)iVar6 >> 0x18);
      *(longlong *)(param_1 + 0x280) = *(longlong *)(param_1 + 0x280) + 1;
      **(undefined1 **)(param_1 + 0x280) = (char)((uint)iVar6 >> 0x10);
      *(longlong *)(param_1 + 0x280) = *(longlong *)(param_1 + 0x280) + 1;
      **(undefined1 **)(param_1 + 0x280) = (char)((uint)iVar6 >> 8);
      *(longlong *)(param_1 + 0x280) = *(longlong *)(param_1 + 0x280) + 1;
      **(undefined1 **)(param_1 + 0x280) = (char)iVar6;
      *(longlong *)(param_1 + 0x280) = *(longlong *)(param_1 + 0x280) + 1;
      local_res10 = uVar13;
    } while (uVar13 < local_res18);
  }
  *(ulonglong *)(param_2 + 0x28) = *(longlong *)(param_2 + 0x20) + (ulonglong)local_res20 * 8;
  return local_res8[0];
}



/* 1400f5b60  FUN_1400f5b60  size=380 */

/* [analysis] engine; 380 bytes, 103 instrs, 10 branches; callers: 2, callees: 1 */

int FUN_1400f5b60(longlong param_1,uint param_2,undefined8 param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  ushort *puVar12;
  longlong lVar13;
  uint uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  ushort uVar30;
  int local_res8 [2];
  
  uVar15 = 0;
  local_res8[0] = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    return 0;
  }
  uVar10 = 0;
  uVar14 = 0;
  if (param_2 != 0) {
    if ((0xf < param_2) && (1 < DAT_1407599d0)) {
      uVar15 = 0;
      uVar16 = 0;
      uVar17 = 0;
      uVar18 = 0;
      uVar19 = 0;
      uVar20 = 0;
      uVar21 = 0;
      uVar22 = 0;
      uVar23 = 0;
      uVar24 = 0;
      uVar25 = 0;
      uVar26 = 0;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar30 = 0;
      do {
        iVar11 = (int)uVar10;
        puVar12 = (ushort *)(*(longlong *)(param_1 + 8) + uVar10 * 2);
        uVar1 = *puVar12;
        uVar2 = puVar12[1];
        uVar3 = puVar12[2];
        uVar4 = puVar12[3];
        uVar5 = puVar12[4];
        uVar6 = puVar12[5];
        uVar7 = puVar12[6];
        uVar8 = puVar12[7];
        uVar14 = iVar11 + 0x10;
        uVar10 = (ulonglong)uVar14;
        uVar15 = (uVar15 < uVar1) * uVar1 | (uVar15 >= uVar1) * uVar15;
        uVar16 = (uVar16 < uVar2) * uVar2 | (uVar16 >= uVar2) * uVar16;
        uVar17 = (uVar17 < uVar3) * uVar3 | (uVar17 >= uVar3) * uVar17;
        uVar18 = (uVar18 < uVar4) * uVar4 | (uVar18 >= uVar4) * uVar18;
        uVar19 = (uVar19 < uVar5) * uVar5 | (uVar19 >= uVar5) * uVar19;
        uVar20 = (uVar20 < uVar6) * uVar6 | (uVar20 >= uVar6) * uVar20;
        uVar21 = (uVar21 < uVar7) * uVar7 | (uVar21 >= uVar7) * uVar21;
        uVar22 = (uVar22 < uVar8) * uVar8 | (uVar22 >= uVar8) * uVar22;
        puVar12 = (ushort *)(*(longlong *)(param_1 + 8) + (ulonglong)(iVar11 + 8) * 2);
        uVar1 = *puVar12;
        uVar2 = puVar12[1];
        uVar3 = puVar12[2];
        uVar4 = puVar12[3];
        uVar5 = puVar12[4];
        uVar6 = puVar12[5];
        uVar7 = puVar12[6];
        uVar8 = puVar12[7];
        uVar23 = (uVar23 < uVar1) * uVar1 | (uVar23 >= uVar1) * uVar23;
        uVar24 = (uVar24 < uVar2) * uVar2 | (uVar24 >= uVar2) * uVar24;
        uVar25 = (uVar25 < uVar3) * uVar3 | (uVar25 >= uVar3) * uVar25;
        uVar26 = (uVar26 < uVar4) * uVar4 | (uVar26 >= uVar4) * uVar26;
        uVar27 = (uVar27 < uVar5) * uVar5 | (uVar27 >= uVar5) * uVar27;
        uVar28 = (uVar28 < uVar6) * uVar6 | (uVar28 >= uVar6) * uVar28;
        uVar29 = (uVar29 < uVar7) * uVar7 | (uVar29 >= uVar7) * uVar29;
        uVar30 = (uVar30 < uVar8) * uVar8 | (uVar30 >= uVar8) * uVar30;
      } while (uVar14 < (param_2 & 0xfffffff0));
      uVar15 = (uVar15 < uVar23) * uVar23 | (uVar15 >= uVar23) * uVar15;
      uVar16 = (uVar16 < uVar24) * uVar24 | (uVar16 >= uVar24) * uVar16;
      uVar17 = (uVar17 < uVar25) * uVar25 | (uVar17 >= uVar25) * uVar17;
      uVar18 = (uVar18 < uVar26) * uVar26 | (uVar18 >= uVar26) * uVar18;
      uVar19 = (uVar19 < uVar27) * uVar27 | (uVar19 >= uVar27) * uVar19;
      uVar20 = (uVar20 < uVar28) * uVar28 | (uVar20 >= uVar28) * uVar20;
      uVar21 = (uVar21 < uVar29) * uVar29 | (uVar21 >= uVar29) * uVar21;
      uVar22 = (uVar22 < uVar30) * uVar30 | (uVar22 >= uVar30) * uVar22;
      uVar15 = (uVar15 < uVar19) * uVar19 | (uVar15 >= uVar19) * uVar15;
      uVar16 = (uVar16 < uVar20) * uVar20 | (uVar16 >= uVar20) * uVar16;
      uVar17 = (uVar17 < uVar21) * uVar21 | (uVar17 >= uVar21) * uVar17;
      uVar18 = (uVar18 < uVar22) * uVar22 | (uVar18 >= uVar22) * uVar18;
      uVar15 = (uVar15 < uVar17) * uVar17 | (uVar15 >= uVar17) * uVar15;
      uVar16 = (uVar16 < uVar18) * uVar18 | (uVar16 >= uVar18) * uVar16;
      uVar15 = (uVar15 < uVar16) * uVar16 | (uVar15 >= uVar16) * uVar15;
    }
    if (uVar14 < param_2) {
      puVar12 = (ushort *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar14 * 2);
      uVar10 = (ulonglong)(param_2 - uVar14);
      do {
        uVar16 = *puVar12;
        puVar12 = puVar12 + 1;
        if (uVar16 <= uVar15) {
          uVar16 = uVar15;
        }
        uVar15 = uVar16;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  uVar9 = FUN_1400d3cc0(param_3,2,0,uVar15 + 1,0,local_res8);
  *(undefined8 *)(param_1 + 0x10) = uVar9;
  if (local_res8[0] == 0) {
    iVar11 = param_2 - 1;
    if (-1 < iVar11) {
      lVar13 = (longlong)iVar11 * 2;
      do {
        lVar13 = lVar13 + -2;
        *(short *)(*(longlong *)(param_1 + 0x10) +
                  (ulonglong)*(ushort *)(*(longlong *)(param_1 + 8) + 2 + lVar13) * 2) =
             (short)iVar11;
        iVar11 = iVar11 + -1;
      } while (-1 < iVar11);
    }
    *(uint *)(param_1 + 0x18) = (uint)uVar15;
    *(uint *)(param_1 + 0x1c) = param_2;
  }
  return local_res8[0];
}



/* 1400f5ce0  FUN_1400f5ce0  size=772 */

/* [analysis] engine; 772 bytes, 201 instrs, 34 branches; callers: 1, callees: 10 */

ulonglong FUN_1400f5ce0(uint *param_1,uint param_2,longlong param_3,int param_4,uint param_5,
                       char param_6)

{
  undefined8 uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  undefined *puVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint local_res18 [4];
  
  uVar1 = *(undefined8 *)(param_3 + 0x30);
  uVar8 = (ulonglong)param_2;
  local_res18[0] = 0;
  if (param_5 < 3) {
    param_1[1] = param_5;
    if (param_5 == 0) {
      if (param_2 < 0xe6) {
        uVar7 = FUN_1400d3cc0(uVar1,2,0,uVar8,0,local_res18);
        *(undefined8 *)(param_1 + 2) = uVar7;
        if (local_res18[0] != 0) goto LAB_1400f5fa2;
        puVar11 = &DAT_140650ea0;
        goto LAB_1400f5f6f;
      }
    }
    else if (param_5 == 1) {
      if (param_2 < 0xa7) {
        uVar7 = FUN_1400d3cc0(uVar1,2,0,uVar8,0,local_res18);
        *(undefined8 *)(param_1 + 2) = uVar7;
        if (local_res18[0] != 0) goto LAB_1400f5fa2;
        puVar11 = &DAT_140651070;
        goto LAB_1400f5f6f;
      }
    }
    else if ((param_5 == 2) && (param_2 < 0x58)) {
      uVar7 = FUN_1400d3cc0(uVar1,2,0,uVar8,0,local_res18);
      *(undefined8 *)(param_1 + 2) = uVar7;
      if (local_res18[0] != 0) goto LAB_1400f5fa2;
      puVar11 = &DAT_1406511c0;
LAB_1400f5f6f:
      FUN_1405f3b80(uVar7,puVar11,uVar8 * 2);
      goto LAB_1400f5f7d;
    }
LAB_1400f5f32:
    local_res18[0] = 3;
  }
  else {
    param_1[1] = param_4 + param_5;
    local_res18[0] = FUN_1400d19f0(param_3);
    if (local_res18[0] != 0) goto LAB_1400f5fa2;
    bVar2 = FUN_1400d1380(param_3,local_res18);
    *param_1 = (uint)bVar2;
    if (local_res18[0] != 0) goto LAB_1400f5fa2;
    puVar6 = (undefined2 *)FUN_1400d3cc0(uVar1,2,0,param_2,0,local_res18);
    *(undefined2 **)(param_1 + 2) = puVar6;
    if (local_res18[0] != 0) goto LAB_1400f5fa2;
    *puVar6 = 0;
    if (*param_1 == 0) {
      if (param_2 != 0) {
        local_res18[0] = FUN_1400d0de0(param_3,param_2 * 2 + -2);
        if (local_res18[0] != 0) goto LAB_1400f5fa2;
        if (1 < param_2) {
          uVar13 = (ulonglong)(param_2 - 1);
          lVar10 = 2;
          do {
            uVar5 = FUN_1400d10a0(param_3);
            *(undefined2 *)(lVar10 + *(longlong *)(param_1 + 2)) = uVar5;
            uVar13 = uVar13 - 1;
            lVar10 = lVar10 + 2;
          } while (uVar13 != 0);
        }
        FUN_1400d0f00(param_3);
      }
    }
    else {
      if (1 < *param_1 - 1) goto LAB_1400f5f32;
      uVar13 = 1;
      if (1 < param_2) {
        while (uVar3 = FUN_1400d1880(param_3,local_res18), local_res18[0] == 0) {
          if (*param_1 == 2) {
            uVar4 = FUN_1400d1880();
            uVar12 = (uint)uVar4;
          }
          else {
            bVar2 = FUN_1400d1380(param_3,local_res18);
            uVar12 = (uint)bVar2;
          }
          if (local_res18[0] != 0) break;
          uVar9 = 0;
          uVar14 = 0xffff - uVar3;
          if ((uint)uVar3 < 0xffff - uVar12 || (uint)uVar3 == 0xffff - uVar12) {
            uVar14 = uVar12;
          }
          lVar10 = uVar13 * 2;
          while (uVar9 <= uVar14) {
            uVar9 = uVar9 + 1;
            uVar12 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar12;
            *(ushort *)(lVar10 + *(longlong *)(param_1 + 2)) = uVar3;
            lVar10 = lVar10 + 2;
            uVar3 = uVar3 + 1;
            if (param_2 <= uVar12) goto LAB_1400f5f7d;
          }
        }
        goto LAB_1400f5fa2;
      }
    }
LAB_1400f5f7d:
    if (param_6 == '\0') {
      uVar8 = (ulonglong)local_res18[0];
    }
    else {
      uVar8 = FUN_1400f5b60(param_1,uVar8,uVar1);
      local_res18[0] = (uint)uVar8;
    }
    if ((int)uVar8 == 0) {
      return uVar8;
    }
  }
LAB_1400f5fa2:
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 2));
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 4));
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return (ulonglong)local_res18[0];
}



/* 1400f5ff0  FUN_1400f5ff0  size=1058 */

/* [analysis] engine; 1058 bytes, 279 instrs, 46 branches; text: "
   !"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\]^_"; callers: 1, callees: 6 */

int FUN_1400f5ff0(uint *param_1,longlong param_2,uint param_3,longlong param_4,int param_5,
                 uint param_6)

{
  uint uVar1;
  ushort uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int local_res10 [2];
  
  uVar15 = 0;
  local_res10[0] = 0;
  if (*(longlong *)(param_2 + 8) == 0) {
    return 3;
  }
  puVar13 = param_1 + 0x83;
  lVar10 = 0x100;
  do {
    *(undefined2 *)(puVar13 + -0x80) = 0;
    *(undefined2 *)puVar13 = 0;
    puVar13 = (uint *)((longlong)puVar13 + 2);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  if (1 < param_6) {
    param_1[1] = param_5 + param_6;
    local_res10[0] = FUN_1400d19f0(param_4);
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    bVar4 = FUN_1400d1380(param_4,local_res10);
    *param_1 = (uint)bVar4;
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    bVar4 = FUN_1400d1380(param_4,local_res10);
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    uVar9 = (uint)bVar4;
    if ((*param_1 & 0x7f) == 0) {
      param_1[2] = bVar4 + 1;
      local_res10[0] = FUN_1400d0de0(param_4,bVar4);
      if (local_res10[0] != 0) {
        return local_res10[0];
      }
      pbVar14 = *(byte **)(param_4 + 0x38);
      uVar15 = 1;
      if (uVar9 != 0) {
        do {
          bVar4 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          if (uVar15 < param_3) {
            *(short *)((longlong)param_1 + (ulonglong)bVar4 * 2 + 0x20c) = (short)uVar15;
            *(undefined2 *)((longlong)param_1 + (ulonglong)bVar4 * 2 + 0xc) =
                 *(undefined2 *)(*(longlong *)(param_2 + 8) + (ulonglong)uVar15 * 2);
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 <= uVar9);
      }
      FUN_1400d0f00(param_4);
    }
    else {
      if ((*param_1 & 0x7f) != 1) {
        return 3;
      }
      param_1[2] = 0;
      uVar12 = 1;
      if (uVar9 != 0) {
        do {
          bVar4 = FUN_1400d1380(param_4,local_res10);
          if (local_res10[0] != 0) {
            return local_res10[0];
          }
          bVar5 = FUN_1400d1380(param_4,local_res10);
          if (local_res10[0] != 0) {
            return local_res10[0];
          }
          uVar7 = bVar5 + 1;
          if (param_1[2] < uVar7) {
            param_1[2] = uVar7;
          }
          uVar7 = uVar7 + uVar12;
          if (uVar12 < uVar7) {
            iVar16 = bVar4 - uVar12;
            do {
              if (uVar12 < param_3) {
                uVar1 = iVar16 + uVar12;
                if (uVar1 < 0x100) {
                  *(short *)((longlong)param_1 + (ulonglong)uVar1 * 2 + 0x20c) = (short)uVar12;
                  *(undefined2 *)((longlong)param_1 + (ulonglong)uVar1 * 2 + 0xc) =
                       *(undefined2 *)(*(longlong *)(param_2 + 8) + (ulonglong)uVar12 * 2);
                }
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar7);
          }
          uVar15 = uVar15 + 1;
          uVar12 = uVar7;
        } while (uVar15 < uVar9);
        if (0x100 < param_1[2]) {
          param_1[2] = 0x100;
        }
      }
    }
    if ((*param_1 & 0x80) == 0) {
      return local_res10[0];
    }
    bVar4 = FUN_1400d1380(param_4,local_res10);
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    uVar15 = 0;
    if (bVar4 == 0) {
      return 0;
    }
    do {
      bVar5 = FUN_1400d1380(param_4,local_res10);
      if (local_res10[0] != 0) {
        return local_res10[0];
      }
      sVar6 = FUN_1400d1880(param_4,local_res10);
      if (local_res10[0] != 0) {
        return local_res10[0];
      }
      *(short *)((longlong)param_1 + (ulonglong)bVar5 * 2 + 0xc) = sVar6;
      if (param_3 != 0) {
        uVar9 = 0;
        do {
          if (*(short *)(*(longlong *)(param_2 + 8) + (ulonglong)uVar9 * 2) == sVar6) {
            *(short *)((longlong)param_1 + (ulonglong)bVar5 * 2 + 0x20c) = (short)uVar9;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < param_3);
      }
      uVar15 = uVar15 + 1;
      if (bVar4 <= uVar15) {
        return 0;
      }
    } while( true );
  }
  if (param_6 == 0) {
    lVar10 = 4;
    puVar13 = param_1 + 3;
    puVar11 = (undefined8 *)&DAT_140651270;
    do {
      uVar3 = puVar11[1];
      *(undefined8 *)puVar13 = *puVar11;
      *(undefined8 *)(puVar13 + 2) = uVar3;
      uVar3 = puVar11[3];
      *(undefined8 *)(puVar13 + 4) = puVar11[2];
      *(undefined8 *)(puVar13 + 6) = uVar3;
      uVar3 = puVar11[5];
      *(undefined8 *)(puVar13 + 8) = puVar11[4];
      *(undefined8 *)(puVar13 + 10) = uVar3;
      uVar3 = puVar11[7];
      *(undefined8 *)(puVar13 + 0xc) = puVar11[6];
      *(undefined8 *)(puVar13 + 0xe) = uVar3;
      uVar3 = puVar11[9];
      *(undefined8 *)(puVar13 + 0x10) = puVar11[8];
      *(undefined8 *)(puVar13 + 0x12) = uVar3;
      uVar3 = puVar11[0xb];
      *(undefined8 *)(puVar13 + 0x14) = puVar11[10];
      *(undefined8 *)(puVar13 + 0x16) = uVar3;
      uVar15 = *(uint *)((longlong)puVar11 + 100);
      uVar9 = *(uint *)(puVar11 + 0xd);
      uVar12 = *(uint *)((longlong)puVar11 + 0x6c);
      puVar13[0x18] = *(uint *)(puVar11 + 0xc);
      puVar13[0x19] = uVar15;
      puVar13[0x1a] = uVar9;
      puVar13[0x1b] = uVar12;
      uVar15 = *(uint *)((longlong)puVar11 + 0x74);
      uVar9 = *(uint *)(puVar11 + 0xf);
      uVar12 = *(uint *)((longlong)puVar11 + 0x7c);
      puVar13[0x1c] = *(uint *)(puVar11 + 0xe);
      puVar13[0x1d] = uVar15;
      puVar13[0x1e] = uVar9;
      puVar13[0x1f] = uVar12;
      lVar10 = lVar10 + -1;
      puVar13 = puVar13 + 0x20;
      puVar11 = puVar11 + 0x10;
    } while (lVar10 != 0);
  }
  else {
    if (param_6 != 1) {
      return 3;
    }
    lVar10 = 4;
    puVar13 = param_1 + 3;
    puVar11 = (undefined8 *)&DAT_140651470;
    do {
      uVar3 = puVar11[1];
      *(undefined8 *)puVar13 = *puVar11;
      *(undefined8 *)(puVar13 + 2) = uVar3;
      uVar3 = puVar11[3];
      *(undefined8 *)(puVar13 + 4) = puVar11[2];
      *(undefined8 *)(puVar13 + 6) = uVar3;
      uVar3 = puVar11[5];
      *(undefined8 *)(puVar13 + 8) = puVar11[4];
      *(undefined8 *)(puVar13 + 10) = uVar3;
      uVar3 = puVar11[7];
      *(undefined8 *)(puVar13 + 0xc) = puVar11[6];
      *(undefined8 *)(puVar13 + 0xe) = uVar3;
      uVar3 = puVar11[9];
      *(undefined8 *)(puVar13 + 0x10) = puVar11[8];
      *(undefined8 *)(puVar13 + 0x12) = uVar3;
      uVar3 = puVar11[0xb];
      *(undefined8 *)(puVar13 + 0x14) = puVar11[10];
      *(undefined8 *)(puVar13 + 0x16) = uVar3;
      uVar15 = *(uint *)((longlong)puVar11 + 100);
      uVar9 = *(uint *)(puVar11 + 0xd);
      uVar12 = *(uint *)((longlong)puVar11 + 0x6c);
      puVar13[0x18] = *(uint *)(puVar11 + 0xc);
      puVar13[0x19] = uVar15;
      puVar13[0x1a] = uVar9;
      puVar13[0x1b] = uVar12;
      uVar15 = *(uint *)((longlong)puVar11 + 0x74);
      uVar9 = *(uint *)(puVar11 + 0xf);
      uVar12 = *(uint *)((longlong)puVar11 + 0x7c);
      puVar13[0x1c] = *(uint *)(puVar11 + 0xe);
      puVar13[0x1d] = uVar15;
      puVar13[0x1e] = uVar9;
      puVar13[0x1f] = uVar12;
      lVar10 = lVar10 + -1;
      puVar13 = puVar13 + 0x20;
      puVar11 = puVar11 + 0x10;
    } while (lVar10 != 0);
  }
  puVar13 = param_1 + 3;
  param_1[2] = 0;
  iVar16 = FUN_1400f5b60(param_2,param_3,*(undefined8 *)(param_4 + 0x30));
  if (iVar16 != 0) {
    return iVar16;
  }
  uVar15 = 0;
  do {
    uVar2 = (ushort)*puVar13;
    if (uVar2 == 0) {
LAB_1400f63d0:
      *(ushort *)(puVar13 + 0x80) = 0;
      *(ushort *)puVar13 = 0;
    }
    else {
      uVar8 = 0;
      if ((uint)uVar2 <= *(uint *)(param_2 + 0x18)) {
        uVar8 = *(ushort *)(*(longlong *)(param_2 + 0x10) + (ulonglong)(uint)uVar2 * 2);
      }
      if (uVar8 == 0) goto LAB_1400f63d0;
      *(ushort *)(puVar13 + 0x80) = uVar8;
      param_1[2] = uVar15 + 1;
    }
    uVar15 = uVar15 + 1;
    puVar13 = (uint *)((longlong)puVar13 + 2);
    if (0xff < uVar15) {
      return 0;
    }
  } while( true );
}



/* 1400f6420  FUN_1400f6420  size=778 */

/* [analysis] engine; 778 bytes, 162 instrs, 12 branches; callers: 1, callees: 4 */

void FUN_1400f6420(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x90) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x30);
    if (*(longlong *)(param_1 + 0xb8) != 0) {
      FUN_1400d19a0();
    }
    FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0xb0));
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  if (*(longlong *)(param_1 + 0x520) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x520) + 0x30);
    if (*(longlong *)(param_1 + 0x548) != 0) {
      FUN_1400d19a0();
    }
    FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x540));
    *(undefined8 *)(param_1 + 0x520) = 0;
    *(undefined8 *)(param_1 + 0x528) = 0;
    *(undefined8 *)(param_1 + 0x530) = 0;
    *(undefined8 *)(param_1 + 0x538) = 0;
    *(undefined8 *)(param_1 + 0x540) = 0;
    *(undefined8 *)(param_1 + 0x548) = 0;
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x30);
    if (*(longlong *)(param_1 + 0x58) != 0) {
      FUN_1400d19a0();
    }
    FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  if (*(longlong *)(param_1 + 0x4f0) != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x4f0) + 0x30);
    if (*(longlong *)(param_1 + 0x518) != 0) {
      FUN_1400d19a0();
    }
    FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x510));
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    *(undefined8 *)(param_1 + 0x4f8) = 0;
    *(undefined8 *)(param_1 + 0x500) = 0;
    *(undefined8 *)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
    *(undefined8 *)(param_1 + 0x518) = 0;
  }
  if (*(int *)(param_1 + 0x8b0) != 0) {
    uVar4 = 0;
    do {
      FUN_1400f8d20(uVar1,*(undefined8 *)(param_1 + 0x8b8 + uVar4 * 8));
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_1 + 0x8b0));
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x8b8));
    *(undefined8 *)(param_1 + 0x8b8) = 0;
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30);
  FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x4e0));
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x4d8));
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  FUN_1400f9390(param_1 + 0x1118,uVar1);
  FUN_1400f8d20(uVar1,param_1 + 0x5e0);
  if (*(longlong *)(param_1 + 0x10c0) != 0) {
    FUN_1400d19a0(*(undefined8 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x10c8) = 0;
  *(undefined1 *)(param_1 + 0x10b8) = 0;
  *(undefined4 *)(param_1 + 0x10bc) = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x10f0));
  *(undefined8 *)(param_1 + 0x10f0) = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x5b0));
  *(undefined8 *)(param_1 + 0x5b0) = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x5b8));
  *(undefined8 *)(param_1 + 0x5b8) = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x5c8));
  *(undefined8 *)(param_1 + 0x5c8) = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x5d0));
  *(undefined8 *)(param_1 + 0x5d0) = 0;
  if (*(code **)(param_1 + 0x1110) != (code *)0x0) {
    (**(code **)(param_1 + 0x1110))(*(undefined8 *)(param_1 + 0x1108));
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1108));
    *(undefined8 *)(param_1 + 0x1108) = 0;
  }
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1138));
  *(undefined8 *)(param_1 + 0x1138) = 0;
  return;
}



/* 1400f6730  FUN_1400f6730  size=1904 */

/* [analysis] engine; 1904 bytes, 515 instrs, 83 branches; callers: 1, callees: 19 */

ulonglong FUN_1400f6730(undefined8 param_1,longlong param_2,uint param_3,undefined8 *param_4,
                       undefined8 param_5,char param_6,char param_7)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint local_res8 [2];
  int local_res10;
  ulonglong local_res20;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar17;
  undefined8 in_stack_ffffffffffffff40;
  uint local_a8;
  longlong local_a0 [2];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70 [2];
  uint local_60;
  undefined8 local_50;
  longlong local_48 [2];
  
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
  uVar13 = *(ulonglong *)(param_2 + 0x30);
  local_res20 = uVar13;
  FUN_1405f43a0(param_4,0,0x1140);
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  iVar6 = FUN_1400d1270(param_2);
  *(char *)((longlong)param_4 + 0x2c) = param_7;
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4[2] = uVar13;
  *(int *)(param_4 + 3) = iVar6;
  local_res10 = iVar6;
  local_res8[0] = FUN_1400d1410(param_2,&DAT_140651670,param_4);
  uVar13 = (ulonglong)local_res8[0];
  if (local_res8[0] != 0) goto LAB_1400f6e52;
  if (param_7 == '\0') {
    bVar1 = FUN_1400d1380(param_2,local_res8);
    uVar13 = (ulonglong)local_res8[0];
    if (local_res8[0] != 0) goto LAB_1400f6e52;
    if (((*(char *)((longlong)param_4 + 0x24) == '\x01') &&
        (bVar2 = *(byte *)((longlong)param_4 + 0x26), 3 < bVar2)) && (bVar1 < 5))
    goto LAB_1400f6843;
LAB_1400f6e4a:
    uVar13 = 2;
  }
  else {
    if ((*(char *)((longlong)param_4 + 0x24) != '\x02') || (*(byte *)((longlong)param_4 + 0x26) < 5)
       ) goto LAB_1400f6e4a;
    uVar5 = FUN_1400d1880(param_2,local_res8);
    uVar13 = (ulonglong)local_res8[0];
    *(uint *)(param_4 + 5) = (uint)uVar5;
    if (local_res8[0] != 0) goto LAB_1400f6e52;
    bVar2 = *(byte *)((longlong)param_4 + 0x26);
LAB_1400f6843:
    local_res8[0] = FUN_1400d19f0(param_2,(uint)bVar2 + iVar6);
    if (local_res8[0] != 0) {
LAB_1400f6e44:
      uVar13 = (ulonglong)local_res8[0];
      if (param_6 == '\0') goto LAB_1400f6e52;
      goto LAB_1400f6e4a;
    }
    if (param_7 == '\0') {
      local_res8[0] = FUN_1400f7460(param_4 + 6,param_2,0,0);
      if (local_res8[0] != 0) goto LAB_1400f6e44;
      if ((*(uint *)(param_4 + 8) < 2) ||
         (*(uint *)(param_4 + 8) <= *(uint *)((longlong)param_4 + 0x4c))) {
        local_res8[0] = FUN_1400f7460(param_4 + 0xa4,param_2,0,0);
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        local_res8[0] = FUN_1400f7460(local_a0,param_2,1,0);
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        local_res8[0] = FUN_1400f7460(param_4 + 0x12,param_2,1,0);
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        local_res8[0] = FUN_1400f7250(local_a0,param_4 + 0xb9,param_4 + 0xba,param_4 + 0xbb);
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        if (*(uint *)(param_4 + 8) <= *(uint *)(param_4 + 0xa6)) goto LAB_1400f69b9;
        goto LAB_1400f6e3d;
      }
      uVar13 = (ulonglong)(3 - (param_6 != '\0'));
    }
    else {
      param_4[0xa4] = 0;
      param_4[0xa5] = 0;
      param_4[0xa6] = 0;
      param_4[0xa7] = 0;
      param_4[0xa8] = 0;
      param_4[0xa9] = 0;
      uVar7 = FUN_1400d1270(param_2);
      *(undefined4 *)((longlong)param_4 + 0x53c) = *(undefined4 *)(param_4 + 5);
      *(undefined4 *)(param_4 + 0xa7) = uVar7;
      local_res8[0] = FUN_1400d1a40(param_2);
      uVar13 = (ulonglong)local_res8[0];
      if (local_res8[0] != 0) goto LAB_1400f6e52;
      local_res8[0] = FUN_1400f7460(param_4 + 0x12,param_2,1,param_7);
      uVar13 = (ulonglong)local_res8[0];
      if (local_res8[0] != 0) goto LAB_1400f6e52;
LAB_1400f69b9:
      uVar15 = 0;
      *(undefined4 *)(param_4 + 0xb8) = (undefined4)local_90;
      if (param_6 == '\0') {
        local_a8 = 0;
        if (*(uint *)(param_4 + 8) < 2) goto LAB_1400f69fa;
      }
      else {
        local_a8 = param_3 & 0xffff;
        if ((0 < (int)param_3) && (*(uint *)(param_4 + 8) <= local_a8)) {
          uVar13 = 6;
          goto LAB_1400f6e4f;
        }
        *(undefined4 *)((longlong)param_4 + 0x1c) = *(undefined4 *)(param_4 + 8);
LAB_1400f69fa:
        if ((int)param_3 < 0) goto LAB_1400f6e52;
        uVar7 = 0x1000;
        if (param_7 != '\0') {
          uVar7 = 0x3000;
        }
        uVar11 = CONCAT44(uVar17,local_res10);
        local_res8[0] =
             FUN_1400f8dc0(param_4 + 0xbc,param_4 + 0xa4,local_a8,param_2,uVar11,
                           CONCAT44(uVar16,uVar7),param_4,param_5);
        uVar17 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        local_res8[0] = FUN_1400d19f0(param_2,local_res10 + *(int *)(param_4 + 0xca));
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        local_res8[0] = FUN_1400f7460(param_4 + 0x9e,param_2,0,param_7);
        uVar13 = (ulonglong)local_res8[0];
        if (local_res8[0] != 0) goto LAB_1400f6e52;
        if ((*(int *)((longlong)param_4 + 0x664) == 0xffff) && (param_7 == '\0')) {
          *(undefined4 *)(param_4 + 0x116) = 0;
          local_res8[0] = 0;
        }
        else {
          local_res8[0] =
               FUN_1400f9460(param_4 + 0x223,param_2,local_res10,
                             *(undefined4 *)((longlong)param_4 + 0x694));
          uVar13 = (ulonglong)local_res8[0];
          if (local_res8[0] != 0) goto LAB_1400f6e52;
          local_res8[0] = FUN_1400d19f0(param_2,local_res10 + *(int *)((longlong)param_4 + 0x684));
          uVar13 = (ulonglong)local_res8[0];
          if (local_res8[0] != 0) goto LAB_1400f6e52;
          local_res8[0] = FUN_1400f7460(local_70,param_2,0,param_7);
          uVar13 = (ulonglong)local_res8[0];
          if (local_res8[0] != 0) goto LAB_1400f6e52;
          if (local_60 < 0x101) {
            uVar11 = 0;
            *(uint *)(param_4 + 0x116) = local_60;
            lVar8 = FUN_1400d3cc0(local_res20,0x2d0,0,local_60,0,local_res8);
            uVar17 = (undefined4)((ulonglong)uVar11 >> 0x20);
            uVar13 = (ulonglong)local_res8[0];
            if (local_res8[0] == 0) {
              if (local_60 != 0) {
                plVar10 = param_4 + 0x117;
                uVar9 = (ulonglong)local_60;
                do {
                  *plVar10 = lVar8;
                  plVar10 = plVar10 + 1;
                  lVar8 = lVar8 + 0x2d0;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
              uVar14 = 0;
              if (local_60 != 0) {
                uVar16 = 0x1000;
                uVar12 = local_res8[0];
                if (param_7 != '\0') {
                  uVar16 = 0x4000;
                }
                do {
                  local_res8[0] = uVar12;
                  uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),local_res10);
                  local_res8[0] =
                       FUN_1400f8dc0(param_4[(ulonglong)uVar14 + 0x117],local_70,uVar14,param_2,
                                     uVar11,uVar16,param_4,param_5);
                  uVar17 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  uVar13 = (ulonglong)local_res8[0];
                  if (local_res8[0] != 0) goto LAB_1400f6c83;
                  uVar14 = uVar14 + 1;
                  uVar12 = 0;
                } while (uVar14 < local_60);
              }
              if ((param_7 == '\0') || (1 < local_60)) {
                iVar6 = *(int *)(param_4 + 0xa0);
                uVar14 = FUN_1400d19f0(param_2,local_res10 + *(int *)(param_4 + 0xd1));
                local_res20 = CONCAT44(local_res20._4_4_,uVar14);
                uVar13 = (ulonglong)uVar14;
                if (uVar14 == 0) {
                  cVar3 = FUN_1400d1380(param_2,&local_res20);
                  uVar13 = local_res20 & 0xffffffff;
                  if ((int)local_res20 == 0) {
                    *(char *)(param_4 + 0x217) = cVar3;
                    *(undefined4 *)(param_4 + 0x21a) = 0;
                    if (cVar3 == '\0') {
LAB_1400f6c67:
                      *(int *)(param_4 + 0x219) = iVar6;
                      uVar14 = FUN_1400d0f50(param_2,iVar6,param_4 + 0x218);
                      uVar13 = (ulonglong)uVar14;
                    }
                    else if (cVar3 == '\x03') {
                      uVar5 = FUN_1400d1880(param_2,&local_res20);
                      uVar13 = local_res20 & 0xffffffff;
                      if ((int)local_res20 == 0) {
                        if (uVar5 != 0) {
                          iVar6 = (uint)uVar5 * 3 + 2;
                          goto LAB_1400f6c67;
                        }
                        uVar13 = 3;
                      }
                    }
                    else {
                      uVar13 = 3;
                    }
                  }
                }
                local_res8[0] = (uint)uVar13;
              }
            }
          }
LAB_1400f6c83:
          if (local_70[0] != 0) {
            uVar11 = *(undefined8 *)(local_70[0] + 0x30);
            if (local_48[0] != 0) {
              FUN_1400d19a0(local_70[0],local_48);
            }
            FUN_1400d3bb0(uVar11,local_50);
            uVar13 = (ulonglong)local_res8[0];
          }
          if ((int)uVar13 != 0) goto LAB_1400f6e52;
        }
        if (*(int *)(param_4 + 0xca) != 0) {
          uVar13 = 0;
          *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_4 + 0xa0);
          local_res20 = local_res20 & 0xffffffff00000000;
          uVar11 = *(undefined8 *)(param_4[0x12] + 0x30);
          param_4[0xb7] = 0;
          if (param_4[0x16] == 0) {
            uVar9 = FUN_1400f7630(param_4 + 0x12);
            local_res20 = CONCAT44(local_res20._4_4_,(int)uVar9);
            uVar13 = uVar9 & 0xffffffff;
            if ((int)uVar9 == 0) goto LAB_1400f6cfc;
          }
          else {
LAB_1400f6cfc:
            if (*(int *)(param_4 + 0x14) != 0) {
              uVar17 = 0;
              plVar10 = (longlong *)
                        FUN_1400d3cc0(uVar11,8,0,*(int *)(param_4 + 0x14) + 1,0,&local_res20);
              uVar13 = local_res20 & 0xffffffff;
              if ((int)local_res20 == 0) {
                lVar8 = param_4[0x17];
                uVar14 = 1;
                *plVar10 = lVar8;
                if (*(int *)(param_4 + 0x14) != 0) {
                  do {
                    uVar13 = (ulonglong)uVar14;
                    uVar12 = *(int *)(param_4[0x16] + uVar13 * 4) - 1;
                    if (uVar15 <= uVar12) {
                      uVar15 = uVar12;
                      if (*(uint *)((longlong)param_4 + 0xac) < uVar12) {
                        uVar15 = *(uint *)((longlong)param_4 + 0xac);
                      }
                    }
                    uVar14 = uVar14 + 1;
                    plVar10[uVar13] = (ulonglong)uVar15 + lVar8;
                  } while (uVar14 <= *(uint *)(param_4 + 0x14));
                }
                uVar13 = local_res20 & 0xffffffff;
                param_4[0xb7] = plVar10;
              }
            }
          }
          iVar6 = local_res10;
          local_res8[0] = (uint)uVar13;
          if (local_res8[0] == 0) {
            if ((param_7 == (char)uVar13) && (*(int *)(param_4 + 4) != 0)) {
              if ((*(int *)((longlong)param_4 + 0x664) == 0xffff) || (param_6 == (char)uVar13)) {
                uVar4 = 0;
              }
              else {
                uVar4 = 1;
              }
              local_res8[0] =
                   FUN_1400f5ce0(param_4 + 0x9a,*(int *)(param_4 + 4),param_2,local_res10,
                                 CONCAT44(uVar17,*(undefined4 *)(param_4 + 0xc9)),uVar4);
              uVar13 = (ulonglong)local_res8[0];
              if (local_res8[0] != 0) goto LAB_1400f6e52;
              if (*(int *)((longlong)param_4 + 0x664) == 0xffff) {
                local_res8[0] =
                     FUN_1400f5ff0(param_4 + 0x18,param_4 + 0x9a,*(undefined4 *)(param_4 + 4),
                                   param_2,iVar6,*(undefined4 *)((longlong)param_4 + 0x64c));
                uVar13 = (ulonglong)local_res8[0];
                if (local_res8[0] != 0) goto LAB_1400f6e52;
              }
            }
            uVar11 = FUN_1400f71a0(param_4,local_a8);
            uVar13 = (ulonglong)local_res8[0];
            param_4[0xb6] = uVar11;
          }
          goto LAB_1400f6e52;
        }
      }
LAB_1400f6e3d:
      uVar13 = 3;
    }
  }
LAB_1400f6e4f:
  local_res8[0] = (uint)uVar13;
LAB_1400f6e52:
  if (local_a0[0] != 0) {
    uVar11 = *(undefined8 *)(local_a0[0] + 0x30);
    if (local_78 != 0) {
      FUN_1400d19a0(local_a0[0],&local_78);
    }
    FUN_1400d3bb0(uVar11,local_80);
    uVar13 = (ulonglong)local_res8[0];
  }
  return uVar13;
}



/* 1400f6ea0  FUN_1400f6ea0  size=94 */

/* [analysis] engine; 94 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1400f6ea0(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 local_18;
  undefined4 local_10;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xd0) + 0x50);
  if (plVar1 != (longlong *)0x0) {
    local_18 = *param_2;
    local_10 = param_3;
    (**(code **)(*plVar1 + 8))(plVar1[1],&local_18);
    return;
  }
  if (*(longlong *)(*(longlong *)(param_1 + 1000) + 0x518) == 0) {
    FUN_1400d19a0(*(undefined8 *)(*(longlong *)(param_1 + 1000) + 0x4f0));
    return;
  }
  return;
}



/* 1400f6f00  FUN_1400f6f00  size=103 */

/* [analysis] engine; 103 bytes, 28 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400f6f00(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 local_18;
  undefined4 local_10;
  
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + 0x50);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_1400f6f70(*(longlong *)(param_1 + 1000) + 0x4f0);
    return;
  }
  (**(code **)*puVar1)(puVar1[1],param_2,&local_18);
  *param_3 = local_18;
  *param_4 = local_10;
  return;
}



/* 1400f6f70  FUN_1400f6f70  size=449 */

/* [analysis] engine; 449 bytes, 148 instrs, 26 branches; callers: 4, callees: 3 */

ulonglong FUN_1400f6f70(longlong *param_1,uint param_2,longlong *param_3,int *param_4)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  byte local_res8 [8];
  
  uVar5 = 0;
  uVar10 = (ulonglong)param_2;
  if ((param_1 == (longlong *)0x0) || (*(uint *)(param_1 + 2) <= param_2)) {
    return 6;
  }
  uVar7 = 0;
  lVar3 = *param_1;
  lVar6 = param_1[4];
  if (lVar6 == 0) {
    uVar5 = FUN_1400d19f0(lVar3,*(int *)((longlong)param_1 + 0xc) + (int)param_1[1] +
                                *(byte *)((longlong)param_1 + 0x14) * param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar8 = 0;
    uVar4 = FUN_1400d1280(*param_1,local_res8,*(undefined1 *)((longlong)param_1 + 0x14));
    if ((uVar4 == 0) && ((ulonglong)*(byte *)((longlong)param_1 + 0x14) != 0)) {
      lVar6 = 0;
      do {
        pbVar1 = local_res8 + lVar6;
        lVar6 = lVar6 + 1;
        uVar8 = uVar8 << 8 | (uint)*pbVar1;
      } while (lVar6 < (longlong)(ulonglong)*(byte *)((longlong)param_1 + 0x14));
    }
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        uVar7 = 0;
        uVar4 = FUN_1400d1280(*param_1,local_res8,*(undefined1 *)((longlong)param_1 + 0x14));
        uVar5 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          lVar6 = 0;
          if ((ulonglong)*(byte *)((longlong)param_1 + 0x14) != 0) {
            do {
              pbVar1 = local_res8 + lVar6;
              lVar6 = lVar6 + 1;
              uVar7 = uVar7 << 8 | (uint)*pbVar1;
            } while (lVar6 < (longlong)(ulonglong)*(byte *)((longlong)param_1 + 0x14));
          }
        }
      } while ((uVar7 == 0) && (uVar9 < *(uint *)(param_1 + 2)));
    }
  }
  else {
    uVar8 = *(uint *)(lVar6 + uVar10 * 4);
    if (uVar8 != 0) {
      do {
        uVar4 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar4;
        uVar7 = *(uint *)(lVar6 + uVar10 * 4);
        if (uVar7 != 0) break;
      } while (uVar4 < *(uint *)(param_1 + 2));
    }
  }
  iVar2 = *(int *)(lVar3 + 8);
  if ((iVar2 + 1U < uVar7) || ((iVar2 - uVar7) + 1 < *(uint *)(param_1 + 3))) {
    uVar7 = (iVar2 - (int)param_1[3]) + 1;
  }
  if ((uVar8 == 0) || (uVar7 <= uVar8)) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    *param_4 = uVar7 - uVar8;
    if (param_1[5] == 0) {
      uVar5 = FUN_1400d19f0(lVar3,(int)param_1[3] + -1 + uVar8);
      if ((int)uVar5 == 0) {
        uVar5 = FUN_1400d0f50(lVar3,uVar7 - uVar8,param_3);
        return uVar5;
      }
      return uVar5;
    }
    *param_3 = param_1[5] + -1 + (ulonglong)uVar8;
  }
  return uVar5;
}



/* 1400f7140  FUN_1400f7140  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 2 branches; callers: 1, callees: 2 */

void FUN_1400f7140(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(lVar1 + 0x30);
    if (param_1[5] != 0) {
      FUN_1400d19a0(lVar1,param_1 + 5);
    }
    FUN_1400d3bb0(uVar2,param_1[4]);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}



/* 1400f71a0  FUN_1400f71a0  size=175 */

/* [analysis] engine; 175 bytes, 50 instrs, 5 branches; callers: 2, callees: 4 */

longlong FUN_1400f71a0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  int local_res8 [4];
  uint local_res18 [2];
  undefined8 local_res20;
  
  if (*(longlong *)(param_1 + 0x30) == 0) {
    return 0;
  }
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x30);
  local_res8[0] = FUN_1400f6f70((undefined8 *)(param_1 + 0x30),param_2,&local_res20,local_res18);
  if (local_res8[0] != 0) {
    return 0;
  }
  lVar2 = FUN_1400d3b20(uVar1,local_res18[0] + 1,local_res8);
  if (local_res8[0] == 0) {
    if (local_res18[0] != 0) {
      FUN_1405f3b80(lVar2,local_res20,local_res18[0]);
    }
    *(undefined1 *)((ulonglong)local_res18[0] + lVar2) = 0;
  }
  if (*(longlong *)(param_1 + 0x58) == 0) {
    FUN_1400d19a0(*(undefined8 *)(param_1 + 0x30),&local_res20);
  }
  return lVar2;
}



/* 1400f7250  FUN_1400f7250  size=455 */

/* [analysis] engine; 455 bytes, 129 instrs, 16 branches; callers: 1, callees: 4 */

ulonglong FUN_1400f7250(longlong *param_1,undefined8 *param_2,longlong *param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint local_res8 [2];
  undefined8 *local_res10;
  
  uVar12 = 0;
  uVar10 = 0;
  local_res8[0] = 0;
  lVar6 = 0;
  uVar2 = *(undefined8 *)(*param_1 + 0x30);
  *param_2 = 0;
  local_res10 = param_2;
  if (param_1[4] == 0) {
    uVar4 = FUN_1400f7630(param_1);
    local_res8[0] = (uint)uVar4;
    uVar10 = uVar4 & 0xffffffff;
    if (local_res8[0] != 0) {
      return uVar4;
    }
  }
  iVar1 = (int)param_1[2];
  iVar9 = *(int *)((longlong)param_1 + 0x1c) + iVar1;
  if (iVar1 != 0) {
    plVar5 = (longlong *)FUN_1400d3cc0(uVar2,8,0,iVar1 + 1,0,local_res8);
    uVar10 = (ulonglong)local_res8[0];
    if (local_res8[0] == 0) {
      if (param_3 != (longlong *)0x0) {
        lVar6 = FUN_1400d3b20(uVar2,iVar9,local_res8);
        if (local_res8[0] != 0) {
          return (ulonglong)local_res8[0];
        }
      }
      lVar3 = param_1[5];
      lVar11 = lVar3;
      if (param_3 != (longlong *)0x0) {
        lVar11 = lVar6;
      }
      uVar10 = 1;
      *plVar5 = lVar11;
      if ((int)param_1[2] != 0) {
        uVar4 = 0;
        do {
          uVar7 = *(int *)(param_1[4] + uVar10 * 4) - 1;
          if (uVar7 < (uint)uVar4) {
            uVar8 = uVar4;
          }
          else {
            uVar8 = (ulonglong)uVar7;
            if (*(uint *)((longlong)param_1 + 0x1c) < uVar7) {
              uVar8 = (ulonglong)*(uint *)((longlong)param_1 + 0x1c);
            }
          }
          if (param_3 == (longlong *)0x0) {
            plVar5[uVar10] = uVar8 + lVar3;
          }
          else {
            lVar11 = uVar12 + uVar8 + lVar6;
            plVar5[uVar10] = lVar11;
            if ((uint)uVar8 != (uint)uVar4) {
              FUN_1405f3b80(plVar5[(int)uVar10 - 1],uVar4 + lVar3,lVar11 - plVar5[(int)uVar10 - 1]);
              *(undefined1 *)plVar5[uVar10] = 0;
              plVar5[uVar10] = plVar5[uVar10] + 1;
              uVar12 = (ulonglong)((int)uVar12 + 1);
            }
          }
          uVar7 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar7;
          uVar4 = uVar8;
        } while (uVar7 <= *(uint *)(param_1 + 2));
      }
      *local_res10 = plVar5;
      if (param_3 != (longlong *)0x0) {
        *param_3 = lVar6;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = iVar9;
      }
      uVar10 = (ulonglong)local_res8[0];
    }
  }
  return uVar10;
}



/* 1400f7420  FUN_1400f7420  size=63 */

/* [analysis] engine; 63 bytes, 17 instrs, 5 branches; callers: 6, callees: 0 */

undefined8 FUN_1400f7420(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0xffff) {
    if (param_2 < 0x187) {
      if (*(longlong *)(param_1 + 0x10e0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001400f7458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(*(longlong *)(param_1 + 0x10e0) + 0x28))(param_2);
        return uVar1;
      }
    }
    else if (param_2 - 0x187 < *(uint *)(param_1 + 0x5c0)) {
      return *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + (ulonglong)(param_2 - 0x187) * 8);
    }
  }
  return 0;
}



/* 1400f7460  FUN_1400f7460  size=449 */

/* [analysis] engine; 449 bytes, 138 instrs, 18 branches; callers: 8, callees: 8 */

ulonglong FUN_1400f7460(longlong *param_1,longlong param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  byte local_res8 [8];
  uint local_res20 [2];
  
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = param_2;
  uVar4 = FUN_1400d1270(param_2);
  *(undefined4 *)(param_1 + 1) = uVar4;
  if (param_4 == '\0') {
    uVar3 = FUN_1400d1880(param_2,local_res20);
    uVar5 = (uint)uVar3;
    if (local_res20[0] == 0) {
      uVar4 = 3;
      goto LAB_1400f74e4;
    }
  }
  else {
    uVar5 = FUN_1400d16b0();
    if (local_res20[0] == 0) {
      uVar4 = 5;
LAB_1400f74e4:
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
      if (uVar5 == 0) {
        if (local_res20[0] == 0) goto LAB_1400f7610;
      }
      else {
        bVar2 = FUN_1400d1380(param_2,local_res20);
        if (local_res20[0] == 0) {
          if ((byte)(bVar2 - 1) < 4) {
            iVar7 = (uVar5 + 1) * (uint)bVar2;
            *(uint *)(param_1 + 2) = uVar5;
            *(byte *)((longlong)param_1 + 0x14) = bVar2;
            *(int *)(param_1 + 3) = *(int *)((longlong)param_1 + 0xc) + iVar7 + (int)param_1[1];
            local_res20[0] = FUN_1400d1a40(param_2,iVar7 - (uint)bVar2);
            if (local_res20[0] == 0) {
              uVar5 = 0;
              local_res20[0] =
                   FUN_1400d1280(*param_1,local_res8,*(undefined1 *)((longlong)param_1 + 0x14));
              if ((local_res20[0] == 0) && (*(byte *)((longlong)param_1 + 0x14) != 0)) {
                pbVar6 = local_res8;
                uVar8 = (ulonglong)*(byte *)((longlong)param_1 + 0x14);
                do {
                  bVar2 = *pbVar6;
                  pbVar6 = pbVar6 + 1;
                  uVar5 = uVar5 << 8 | (uint)bVar2;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
              if (local_res20[0] == 0) {
                if (uVar5 == 0) goto LAB_1400f75a0;
                *(uint *)((longlong)param_1 + 0x1c) = uVar5 - 1;
                if (param_3 == '\0') {
                  uVar8 = FUN_1400d1a40(param_2);
                  local_res20[0] = (uint)uVar8;
                  if (local_res20[0] == 0) {
                    return uVar8;
                  }
                }
                else {
                  uVar8 = FUN_1400d0f50(param_2,uVar5 - 1,param_1 + 5);
                  local_res20[0] = (uint)uVar8;
                  if (local_res20[0] == 0) {
                    return uVar8;
                  }
                }
              }
            }
          }
          else {
LAB_1400f75a0:
            local_res20[0] = 8;
          }
        }
      }
    }
  }
  FUN_1400d3bb0(uVar1,param_1[4]);
  param_1[4] = 0;
LAB_1400f7610:
  return (ulonglong)local_res20[0];
}



/* 1400f7630  FUN_1400f7630  size=472 */

/* [analysis] engine; 472 bytes, 133 instrs, 20 branches; callers: 3, callees: 5 */

int FUN_1400f7630(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  uint *puVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int local_res8 [2];
  
  lVar1 = *param_1;
  local_res8[0] = 0;
  uVar2 = *(undefined8 *)(lVar1 + 0x30);
  if (((int)param_1[2] == 0) || (param_1[4] != 0)) {
    return 0;
  }
  iVar8 = (int)param_1[2] + 1;
  uVar7 = (uint)*(byte *)((longlong)param_1 + 0x14);
  uVar6 = iVar8 * uVar7;
  lVar4 = FUN_1400d3cc0(uVar2,4,0,iVar8,0,local_res8);
  param_1[4] = lVar4;
  if (((local_res8[0] == 0) &&
      (local_res8[0] = FUN_1400d19f0(lVar1,*(int *)((longlong)param_1 + 0xc) + (int)param_1[1]),
      local_res8[0] == 0)) && (local_res8[0] = FUN_1400d0de0(lVar1,uVar6), local_res8[0] == 0)) {
    pbVar5 = *(byte **)(lVar1 + 0x38);
    puVar3 = (uint *)param_1[4];
    pbVar9 = pbVar5 + uVar6;
    if (uVar7 == 1) {
      for (; pbVar5 < pbVar9; pbVar5 = pbVar5 + 1) {
        *puVar3 = (uint)*pbVar5;
        puVar3 = puVar3 + 1;
      }
    }
    else if (uVar7 == 2) {
      for (; pbVar5 < pbVar9; pbVar5 = pbVar5 + 2) {
        *puVar3 = (uint)CONCAT11(*pbVar5,pbVar5[1]);
        puVar3 = puVar3 + 1;
      }
    }
    else if (uVar7 == 3) {
      for (; pbVar5 < pbVar9; pbVar5 = pbVar5 + 3) {
        *puVar3 = (uint)CONCAT21(CONCAT11(*pbVar5,pbVar5[1]),pbVar5[2]);
        puVar3 = puVar3 + 1;
      }
    }
    else {
      for (; pbVar5 < pbVar9; pbVar5 = pbVar5 + 4) {
        *puVar3 = CONCAT31(CONCAT21(CONCAT11(*pbVar5,pbVar5[1]),pbVar5[2]),pbVar5[3]);
        puVar3 = puVar3 + 1;
      }
    }
    FUN_1400d0f00(lVar1);
    if (local_res8[0] == 0) {
      return 0;
    }
  }
  FUN_1400d3bb0(uVar2,param_1[4]);
  param_1[4] = 0;
  return local_res8[0];
}



/* 1400f7810  FUN_1400f7810  size=462 */

/* [analysis] engine; 462 bytes, 113 instrs, 12 branches; callers: 2, callees: 1 */

void FUN_1400f7810(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  
  FUN_1405f43a0(param_2,0,0xc4);
  bVar1 = *(byte *)(param_1 + 0xc0);
  *(byte *)(param_2 + 8) = bVar1;
  if (bVar1 != 0) {
    puVar3 = (undefined2 *)(param_2 + 0xc);
    uVar5 = (ulonglong)bVar1;
    puVar4 = (undefined2 *)(param_1 + 0xc4);
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0xc1);
  *(byte *)(param_2 + 9) = bVar1;
  if (bVar1 != 0) {
    puVar3 = (undefined2 *)(param_2 + 0x28);
    uVar5 = (ulonglong)bVar1;
    puVar4 = (undefined2 *)(param_1 + 0xfc);
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0xc2);
  *(byte *)(param_2 + 10) = bVar1;
  if (bVar1 != 0) {
    puVar3 = (undefined2 *)(param_2 + 0x3c);
    uVar5 = (ulonglong)bVar1;
    puVar4 = (undefined2 *)(param_1 + 0x124);
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0xc3);
  *(byte *)(param_2 + 0xb) = bVar1;
  if (bVar1 != 0) {
    puVar3 = (undefined2 *)(param_2 + 0x58);
    uVar5 = (ulonglong)bVar1;
    puVar4 = (undefined2 *)(param_1 + 0x15c);
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined2 *)(param_2 + 0x78) = *(undefined2 *)(param_1 + 400);
  *(undefined2 *)(param_2 + 0x7a) = *(undefined2 *)(param_1 + 0x194);
  bVar1 = *(byte *)(param_1 + 0x198);
  *(byte *)(param_2 + 0x7c) = bVar1;
  if (bVar1 != 0) {
    puVar4 = (undefined2 *)(param_2 + 0x80);
    uVar5 = (ulonglong)bVar1;
    puVar3 = (undefined2 *)(param_1 + 0x19c);
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0x199);
  *(byte *)(param_2 + 0x7d) = bVar1;
  if (bVar1 != 0) {
    puVar4 = (undefined2 *)(param_2 + 0x9a);
    uVar5 = (ulonglong)bVar1;
    puVar3 = (undefined2 *)(param_1 + 0x1d0);
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 2;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(undefined1 *)(param_2 + 0x7e) = *(undefined1 *)(param_1 + 0x204);
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x20c);
  return;
}



/* 1400f79e0  FUN_1400f79e0  size=162 */

/* [analysis] engine; 162 bytes, 53 instrs, 8 branches; callers: 19, callees: 0 */

uint FUN_1400f79e0(longlong param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = *param_2;
  pbVar2 = param_2 + 1;
  if (bVar1 == 0x1c) {
    if (param_2 + 2 < *(byte **)(param_1 + 0x10)) {
      return (int)(short)((ushort)*pbVar2 << 8) | (uint)param_2[2];
    }
  }
  else if (bVar1 == 0x1d) {
    if (param_2 + 4 < *(byte **)(param_1 + 0x10)) {
      return CONCAT31(CONCAT21(CONCAT11(*pbVar2,param_2[2]),param_2[3]),param_2[4]);
    }
  }
  else {
    if (bVar1 < 0xf7) {
      return bVar1 - 0x8b;
    }
    if (bVar1 < 0xfb) {
      if (pbVar2 < *(byte **)(param_1 + 0x10)) {
        return (*pbVar2 - 0xf694) + (uint)bVar1 * 0x100;
      }
    }
    else if (pbVar2 < *(byte **)(param_1 + 0x10)) {
      return ((uint)bVar1 * -0x100 + 0xfa94) - (uint)*pbVar2;
    }
  }
  return 0;
}



/* 1400f7a90  FUN_1400f7a90  size=80 */

/* [analysis] engine; 80 bytes, 27 instrs, 2 branches; callers: 2, callees: 2 */

ulonglong FUN_1400f7a90(undefined8 param_1,undefined8 *param_2)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  
  pcVar1 = (char *)*param_2;
  if (*pcVar1 == '\x1e') {
    iVar2 = FUN_1400f7ae0(param_1,pcVar1,0,0);
    return (ulonglong)(uint)(iVar2 >> 0x10);
  }
  if (*pcVar1 == -1) {
    return (ulonglong)
           (uint)(int)(short)(CONCAT21(CONCAT11(pcVar1[1],pcVar1[2]),pcVar1[3]) + 0x80 >> 8);
  }
  uVar3 = FUN_1400f79e0();
  return uVar3;
}



/* 1400f7ae0  FUN_1400f7ae0  size=859 */

/* [analysis] engine; 859 bytes, 264 instrs, 53 branches; callers: 19, callees: 1 */

int FUN_1400f7ae0(longlong param_1,byte *param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  iVar5 = 0;
  bVar2 = false;
  bVar1 = false;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  uVar11 = 0;
  iVar8 = 0;
  iVar13 = 0;
  iVar14 = 0;
  iVar9 = 0;
  iVar4 = 4;
  while( true ) {
    while( true ) {
      if ((iVar4 != 0) && (param_2 = param_2 + 1, *(byte **)(param_1 + 0x10) <= param_2))
      goto LAB_1400f7c54;
      bVar6 = *param_2 >> ((byte)iVar4 & 0x1f);
      iVar4 = 4 - iVar4;
      uVar7 = bVar6 & 0xf;
      if (uVar7 != 0xe) break;
      bVar2 = true;
    }
    if (9 < uVar7) break;
    iVar10 = (int)uVar11;
    if (iVar10 < 0xccccccc) {
      if (((bVar6 & 0xf) != 0) || (iVar10 != 0)) {
        iVar14 = iVar14 + 1;
        uVar11 = (ulonglong)(uVar7 + iVar10 * 10);
      }
    }
    else {
      iVar13 = iVar13 + 1;
    }
  }
  if (uVar7 == 10) {
    while( true ) {
      if ((iVar4 != 0) && (param_2 = param_2 + 1, *(byte **)(param_1 + 0x10) <= param_2))
      goto LAB_1400f7c54;
      bVar6 = *param_2 >> ((byte)iVar4 & 0x1f);
      iVar4 = 4 - iVar4;
      uVar7 = bVar6 & 0xf;
      if (9 < uVar7) break;
      iVar10 = (int)uVar11;
      if (((bVar6 & 0xf) == 0) && (iVar10 == 0)) {
        iVar13 = iVar13 + -1;
      }
      else if ((iVar10 < 0xccccccc) && (iVar9 < 9)) {
        iVar9 = iVar9 + 1;
        uVar11 = (ulonglong)(uVar7 + iVar10 * 10);
      }
    }
  }
  bVar3 = false;
  if (uVar7 - 0xb < 2) {
    while( true ) {
      bVar1 = bVar3;
      if ((iVar4 != 0) && (param_2 = param_2 + 1, *(byte **)(param_1 + 0x10) <= param_2))
      goto LAB_1400f7c54;
      bVar6 = (byte)iVar4;
      iVar4 = 4 - iVar4;
      uVar12 = *param_2 >> (bVar6 & 0x1f) & 0xf;
      if (9 < uVar12) break;
      if (iVar8 < 0x3e9) {
        iVar8 = uVar12 + iVar8 * 10;
        bVar3 = bVar1;
      }
      else {
        bVar3 = true;
      }
    }
    if (uVar7 == 0xc) {
      iVar8 = -iVar8;
    }
  }
  iVar4 = (int)uVar11;
  if (iVar4 == 0) goto LAB_1400f7c54;
  if (bVar1) {
    if (uVar7 == 0xc) goto LAB_1400f7c54;
  }
  else {
    iVar8 = iVar8 + iVar13 + param_3;
    iVar13 = iVar14 + iVar8;
    if (param_4 != (int *)0x0) {
      iVar9 = iVar9 + iVar14;
      if (iVar9 < 6) {
        if (iVar4 < 0x8000) {
          if (0 < iVar13) {
            iVar5 = 5;
            if (iVar13 < 5) {
              iVar5 = iVar13;
            }
            if (0 < iVar5 - iVar9) {
              iVar13 = iVar13 - iVar5;
              iVar4 = iVar4 * (&DAT_1406504b0)[iVar5 - iVar9];
              if (0x7fff < iVar4) {
                iVar4 = iVar4 / 10;
                iVar13 = iVar13 + 1;
              }
              iVar5 = iVar4 << 0x10;
              *param_4 = iVar13;
              goto LAB_1400f7c54;
            }
          }
          iVar5 = iVar4 << 0x10;
          *param_4 = iVar13 - iVar9;
        }
        else {
          iVar5 = FUN_1400cc460(uVar11,10);
          *param_4 = (iVar13 - iVar9) + 1;
        }
      }
      else if (iVar4 / *(int *)(&DAT_14065049c + (longlong)iVar9 * 4) < 0x8000) {
        iVar5 = FUN_1400cc460(uVar11,*(int *)(&DAT_14065049c + (longlong)iVar9 * 4));
        *param_4 = iVar13 + -5;
      }
      else {
        iVar5 = FUN_1400cc460(uVar11,*(undefined4 *)(&DAT_1406504a0 + (longlong)iVar9 * 4));
        *param_4 = iVar13 + -4;
      }
      goto LAB_1400f7c54;
    }
    iVar9 = iVar9 - iVar8;
    if (iVar13 < 6) {
      if (iVar13 < -5) goto LAB_1400f7c54;
      if (iVar13 < 0) {
        iVar9 = iVar9 + iVar13;
        uVar11 = (longlong)iVar4 / (longlong)(int)(&DAT_1406504b0)[-(longlong)iVar13] & 0xffffffff;
      }
      if (iVar9 == 10) {
        uVar11 = (ulonglong)(uint)((int)uVar11 / 10);
      }
      iVar8 = 9;
      if (iVar9 != 10) {
        iVar8 = iVar9;
      }
      if (0 < iVar8) {
        if ((int)uVar11 / (int)(&DAT_1406504b0)[iVar8] < 0x8000) {
          iVar5 = FUN_1400cc460(uVar11,(&DAT_1406504b0)[iVar8]);
        }
        goto LAB_1400f7c54;
      }
      iVar5 = (int)uVar11 * (&DAT_1406504b0)[-(longlong)iVar8];
      if (iVar5 < 0x8000) {
        iVar5 = iVar5 * 0x10000;
        goto LAB_1400f7c54;
      }
    }
  }
  iVar5 = 0x7fffffff;
LAB_1400f7c54:
  iVar8 = -iVar5;
  if (!bVar2) {
    iVar8 = iVar5;
  }
  return iVar8;
}



/* 1400f7e40  FUN_1400f7e40  size=181 */

/* [analysis] engine; 181 bytes, 50 instrs, 2 branches; callers: 2, callees: 2 */

int FUN_1400f7e40(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,int param_6,undefined2 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 8) = (undefined2)param_6;
  *(undefined2 *)((longlong)param_1 + 0x42) = param_7;
  *(undefined4 *)((longlong)param_1 + 0x34) = param_2;
  param_1[7] = param_3;
  *param_1 = param_4;
  uVar2 = FUN_1400d3cc0(uVar1,8,0,param_5,0,&param_6);
  param_1[4] = uVar2;
  if (param_6 == 0) {
    param_1[5] = uVar2;
    *(undefined4 *)(param_1 + 6) = param_5;
  }
  else {
    FUN_1400d3bb0(uVar1,uVar2);
    param_1[4] = 0;
  }
  return param_6;
}



/* 1400f7f00  FUN_1400f7f00  size=951 */

/* [analysis] engine; 951 bytes, 275 instrs, 63 branches; callers: 3, callees: 2 */

undefined8 FUN_1400f7f00(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  *(byte **)(param_1 + 8) = param_2;
  *(byte **)(param_1 + 0x10) = param_3;
  *(byte **)(param_1 + 0x18) = param_2;
  if (param_3 <= param_2) {
    return 0;
  }
  while( true ) {
    iVar7 = 0x7fffffff;
    bVar1 = *param_2;
    uVar5 = (uint)bVar1;
    if (((bVar1 < 0x1b) || (bVar1 == 0x1f)) || (bVar1 == 0xff)) break;
    if (*(uint *)(param_1 + 0x30) <=
        (uint)((longlong)*(undefined8 **)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3)) {
      return 6;
    }
    **(undefined8 **)(param_1 + 0x28) = param_2;
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 8;
    if (bVar1 == 0x1e) {
      do {
        param_2 = param_2 + 1;
        if (param_3 <= param_2) {
          return 0;
        }
      } while (((*param_2 & 0xf0) != 0xf0) && ((*param_2 & 0xf) != 0xf));
    }
    else if (bVar1 == 0x1c) {
      param_2 = param_2 + 2;
    }
    else if (bVar1 == 0x1d) {
      param_2 = param_2 + 4;
    }
    else if (0xf6 < bVar1) {
      param_2 = param_2 + 1;
    }
LAB_1400f81a6:
    param_2 = param_2 + 1;
    if (param_3 <= param_2) {
      return 0;
    }
  }
  uVar6 = (uint)((longlong)*(undefined8 **)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3);
  if (*(uint *)(param_1 + 0x30) <= uVar6) {
    return 6;
  }
  **(undefined8 **)(param_1 + 0x28) = param_2;
  if (bVar1 == 0xc) {
    param_2 = param_2 + 1;
    if (param_3 <= param_2) {
      return 6;
    }
    uVar5 = *param_2 | 0x100;
  }
  piVar9 = (int *)&DAT_140650500;
  while (piVar9[1] != (uVar5 | *(uint *)(param_1 + 0x34))) {
    piVar9 = piVar9 + 8;
    if (*piVar9 == 0) goto LAB_1400f8199;
  }
  piVar8 = (int *)((ulonglong)(uint)piVar9[2] + *(longlong *)(param_1 + 0x38));
  if ((*piVar9 != 6) && (uVar6 == 0)) {
    return 6;
  }
  switch(*piVar9) {
  case 1:
  case 4:
  case 5:
    pcVar2 = (char *)**(undefined8 **)(param_1 + 0x20);
    if (*pcVar2 == '\x1e') {
      iVar7 = FUN_1400f7ae0(param_1,pcVar2,0,0);
      iVar3 = iVar7 >> 0x10;
    }
    else if (*pcVar2 == -1) {
      iVar3 = (int)(short)(CONCAT21(CONCAT11(pcVar2[1],pcVar2[2]),pcVar2[3]) + 0x80 >> 8);
    }
    else {
      iVar3 = FUN_1400f79e0(param_1);
    }
    break;
  case 2:
    if (*(char *)**(undefined8 **)(param_1 + 0x20) == '\x1e') {
      iVar3 = FUN_1400f7ae0(param_1,(char *)**(undefined8 **)(param_1 + 0x20),0,0);
    }
    else {
      iVar3 = FUN_1400f79e0(param_1);
LAB_1400f815e:
      if (iVar3 < 0x8000) {
        if (iVar3 < -0x7fff) {
          iVar3 = -0x7fffffff;
        }
        else {
          iVar3 = iVar3 << 0x10;
        }
      }
      else {
        iVar3 = iVar7;
      }
    }
    break;
  case 3:
    if (*(char *)**(undefined8 **)(param_1 + 0x20) == '\x1e') {
      iVar3 = FUN_1400f7ae0(param_1,(char *)**(undefined8 **)(param_1 + 0x20),3);
    }
    else {
      uVar5 = FUN_1400f79e0(param_1);
      if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x20c49c) {
        iVar3 = uVar5 * 1000;
        goto LAB_1400f815e;
      }
      iVar3 = -0x7fffffff;
      if (0 < (int)uVar5) {
        iVar3 = iVar7;
      }
    }
    break;
  case 6:
    puVar10 = *(undefined8 **)(param_1 + 0x20);
    uVar5 = piVar9[6];
    if (uVar6 <= (uint)piVar9[6]) {
      uVar5 = uVar6;
    }
    iVar7 = 0;
    *(char *)((ulonglong)(uint)piVar9[7] + *(longlong *)(param_1 + 0x38)) = (char)uVar5;
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = (char *)*puVar10;
      if (*pcVar2 == '\x1e') {
        iVar3 = FUN_1400f7ae0(param_1,pcVar2,0,0);
        iVar3 = iVar3 >> 0x10;
      }
      else if (*pcVar2 == -1) {
        iVar3 = (int)(short)(CONCAT21(CONCAT11(pcVar2[1],pcVar2[2]),pcVar2[3]) + 0x80 >> 8);
      }
      else {
        iVar3 = FUN_1400f79e0(param_1);
      }
      iVar7 = iVar7 + iVar3;
      puVar10 = puVar10 + 1;
      if ((char)piVar9[3] == '\x01') {
        *(char *)piVar8 = (char)iVar7;
      }
      else if ((char)piVar9[3] == '\x02') {
        *(short *)piVar8 = (short)iVar7;
      }
      else {
        *piVar8 = iVar7;
      }
      piVar8 = (int *)((longlong)piVar8 + (ulonglong)*(byte *)(piVar9 + 3));
    }
LAB_1400f8199:
    if (*piVar9 != 8) {
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
    }
    goto LAB_1400f81a6;
  default:
    uVar4 = (**(code **)(piVar9 + 4))(param_1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    goto LAB_1400f8199;
  }
  if ((char)piVar9[3] == '\x01') {
    *(char *)piVar8 = (char)iVar3;
  }
  else if ((char)piVar9[3] == '\x02') {
    *(short *)piVar8 = (short)iVar3;
  }
  else {
    *piVar8 = iVar3;
  }
  goto LAB_1400f8199;
}



/* 1400f8330  FUN_1400f8330  size=2533 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 2533 bytes, 592 instrs, 74 branches; callers: 2, callees: 9 */

int FUN_1400f8330(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  ulonglong uVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  ulonglong uVar26;
  undefined1 auStack_938 [32];
  uint *local_918;
  undefined8 local_910;
  code *local_908;
  code *local_900;
  undefined2 local_8f8;
  char local_8f4;
  uint local_8f0;
  short local_8ec [2];
  int local_8e8;
  uint local_8e4;
  undefined8 local_8e0;
  undefined8 *local_8d8;
  longlong *local_8d0;
  undefined8 local_8c8;
  uint local_8c0;
  undefined1 local_8b8 [56];
  uint local_880;
  int local_878;
  int local_874;
  byte local_85e;
  longlong local_858;
  code *local_840;
  undefined4 local_550;
  undefined1 local_547;
  undefined8 local_468;
  int local_460;
  int local_45c;
  undefined8 local_458;
  ushort local_450;
  short local_44e;
  short local_44c;
  ushort local_44a;
  int local_448;
  int iStack_444;
  int iStack_440;
  int iStack_43c;
  undefined1 local_438 [992];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_938;
  lVar4 = *(longlong *)(param_1 + 8);
  uVar25 = 0;
  uVar26 = (ulonglong)param_3;
  local_8f4 = '\0';
  local_468 = *(ulonglong *)(lVar4 + 0x2f0);
  lVar5 = *(longlong *)(lVar4 + 1000);
  local_8d8 = *(undefined8 **)(local_468 + 0x50);
  if ((*(int *)(lVar5 + 0x664) == 0xffff) || (*(longlong *)(lVar5 + 0x4e0) == 0)) {
    if (*(uint *)(lVar5 + 0x20) <= param_3) {
      return 6;
    }
  }
  else if (param_3 != 0) {
    uVar12 = 0;
    if (param_3 <= *(uint *)(lVar5 + 0x4e8)) {
      uVar12 = (uint)*(ushort *)(*(longlong *)(lVar5 + 0x4e0) + uVar26 * 2);
    }
    uVar26 = (ulonglong)uVar12;
    if (uVar12 == 0) {
      return 6;
    }
  }
  *(undefined4 *)(param_1 + 0xfc) = 0x10000;
  *(undefined4 *)(param_1 + 0x100) = 0x10000;
  uVar12 = param_4 | 3;
  if ((param_4 & 0x400) == 0) {
    uVar12 = param_4;
  }
  uVar18 = (uint)uVar26;
  local_8d0 = param_2;
  if (param_2 != (longlong *)0x0) {
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(param_1 + 0x100) = (int)param_2[4];
    if ((int)param_2[8] != -1) {
      lVar6 = *(longlong *)(*param_2 + 0x2d0);
      if ((*(longlong *)(lVar6 + 0xc0) != 0) && ((uVar12 & 8) == 0)) {
        local_918 = *(uint **)(*param_2 + 0xa0);
        local_908 = (code *)&local_458;
        local_910 = param_1 + 0x68;
        iVar13 = (**(code **)(lVar6 + 0x90))(lVar4,(int)param_2[8],uVar26,uVar12);
        if (iVar13 == 0) {
          *(uint *)(param_1 + 0x30) = (uint)local_458._2_2_ << 6;
          *(uint *)(param_1 + 0x34) = (uint)(ushort)local_458 << 6;
          *(int *)(param_1 + 0x38) = (int)local_458._4_2_ << 6;
          *(int *)(param_1 + 0x3c) = (int)local_458._6_2_ << 6;
          *(uint *)(param_1 + 0x40) = (uint)local_450 << 6;
          *(int *)(param_1 + 0x44) = (int)local_44e << 6;
          *(int *)(param_1 + 0x48) = (int)local_44c << 6;
          *(undefined4 *)(param_1 + 0x98) = 0;
          *(uint *)(param_1 + 0x4c) = (uint)local_44a << 6;
          iVar13 = (int)local_44c;
          if ((uVar12 & 0x10) == 0) {
            iVar13 = (int)local_458._6_2_;
          }
          *(undefined4 *)(param_1 + 0x60) = 0x62697473;
          iVar19 = (int)local_44e;
          if ((uVar12 & 0x10) == 0) {
            iVar19 = (int)local_458._4_2_;
          }
          *(int *)(param_1 + 0x90) = iVar19;
          *(int *)(param_1 + 0x94) = iVar13;
          local_918 = (uint *)&local_8f8;
          (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x118))(lVar4,0,uVar26,&local_8f0);
          *(uint *)(param_1 + 0x50) = (uint)local_8f8;
          if ((*(char *)(lVar4 + 400) != '\0') && (*(short *)(lVar4 + 0x1ba) != 0)) {
            local_918 = (uint *)&local_8f8;
            (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x118))(lVar4,1,uVar26,&local_8f0);
            *(uint *)(param_1 + 0x54) = (uint)local_8f8;
            return 0;
          }
          if (*(short *)(lVar4 + 0x208) == -1) {
            *(int *)(param_1 + 0x54) =
                 (int)*(short *)(lVar4 + 0x13c) - (int)*(short *)(lVar4 + 0x13e);
            return 0;
          }
          *(int *)(param_1 + 0x54) = (int)*(short *)(lVar4 + 0x24e) - (int)*(short *)(lVar4 + 0x250)
          ;
          return 0;
        }
      }
    }
  }
  if ((uVar12 >> 0xe & 1) != 0) {
    return 6;
  }
  uVar23 = *(uint *)(lVar5 + 0x8b0);
  if (uVar23 == 0) {
    local_448 = *(int *)(lVar5 + 0x610);
    iStack_444 = *(int *)(lVar5 + 0x614);
    iStack_440 = *(int *)(lVar5 + 0x618);
    iStack_43c = *(int *)(lVar5 + 0x61c);
    uVar22 = *(ulonglong *)(lVar5 + 0x628);
    local_458 = uVar22;
  }
  else {
    puVar7 = *(undefined1 **)(lVar5 + 0x10c0);
    bVar24 = 0;
    if (puVar7 != (undefined1 *)0x0) {
      if (*(char *)(lVar5 + 0x10b8) == '\0') {
        bVar24 = puVar7[uVar26];
      }
      else if (*(char *)(lVar5 + 0x10b8) == '\x03') {
        if (uVar18 - *(int *)(lVar5 + 0x10cc) < *(uint *)(lVar5 + 0x10d0)) {
          bVar24 = *(byte *)(lVar5 + 0x10d4);
        }
        else {
          pbVar20 = puVar7 + 2;
          uVar23 = (uint)CONCAT11(*puVar7,puVar7[1]);
          do {
            if (uVar18 < uVar23) {
LAB_1400f86bb:
              uVar23 = *(uint *)(lVar5 + 0x8b0);
              goto LAB_1400f86cc;
            }
            bVar16 = *pbVar20;
            pbVar21 = pbVar20 + 3;
            uVar17 = (uint)CONCAT11(pbVar20[1],pbVar20[2]);
            if (uVar18 < uVar17) {
              *(uint *)(lVar5 + 0x10cc) = uVar23;
              *(uint *)(lVar5 + 0x10d0) = uVar17 - uVar23;
              *(byte *)(lVar5 + 0x10d4) = bVar16;
              bVar24 = bVar16;
              goto LAB_1400f86bb;
            }
            pbVar20 = pbVar21;
            uVar23 = uVar17;
          } while (pbVar21 < puVar7 + *(uint *)(lVar5 + 0x10c8));
          uVar23 = *(uint *)(lVar5 + 0x8b0);
        }
      }
    }
LAB_1400f86cc:
    local_8e8 = *(int *)(lVar5 + 0x624);
    bVar16 = (char)uVar23 - 1;
    if (bVar24 < uVar23) {
      bVar16 = bVar24;
    }
    lVar6 = lVar5 + (ulonglong)bVar16 * 8;
    lVar8 = *(longlong *)(lVar6 + 0x8b8);
    local_8e4 = *(int *)(lVar8 + 0x44);
    local_448 = *(int *)(lVar8 + 0x30);
    iStack_444 = *(int *)(lVar8 + 0x34);
    iStack_440 = *(int *)(lVar8 + 0x38);
    iStack_43c = *(int *)(lVar8 + 0x3c);
    uVar22 = *(ulonglong *)(*(longlong *)(lVar6 + 0x8b8) + 0x48);
    local_458 = uVar22;
    if (local_8e8 != local_8e4) {
      uVar14 = FUN_1400ce830(*(undefined4 *)(param_1 + 0xfc),local_8e8,local_8e4);
      *(undefined4 *)(param_1 + 0xfc) = uVar14;
      uVar14 = FUN_1400ce830(*(undefined4 *)(param_1 + 0x100),local_8e8,local_8e4);
      *(undefined4 *)(param_1 + 0x100) = uVar14;
      local_8f4 = '\x01';
    }
  }
  local_900 = FUN_1400f6ea0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
  *(byte *)(param_1 + 0xf9) = ~(byte)uVar12 & 1;
  local_908 = FUN_1400f6f00;
  local_910 = CONCAT44(local_910._4_4_,(int)uVar12 >> 0x10) & 0xffffffff0000000f;
  local_8e4 = CONCAT31((uint3)(uVar12 >> 9),~(byte)(uVar12 >> 1)) & 0xffffff01;
  *(char *)(param_1 + 0xf8) = (char)local_8e4;
  local_918 = (uint *)CONCAT71(local_918._1_7_,(char)local_8e4);
  (*(code *)*local_8d8)(local_8b8,lVar4,local_8d0,param_1);
  if ((uVar12 & 0x100) != 0) {
    local_547 = 1;
  }
  local_85e = (byte)(uVar12 >> 10) & 1;
  puVar9 = *(undefined8 **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
  if (puVar9 == (undefined8 *)0x0) {
    local_8e8 = FUN_1400f6f70(*(longlong *)(lVar4 + 1000) + 0x4f0,uVar26,&local_8e0,&local_8f0);
  }
  else {
    local_8e8 = (**(code **)*puVar9)(puVar9[1],uVar26,&local_8c8);
    local_8e0 = local_8c8;
    local_8f0 = local_8c0;
  }
  if ((local_8e8 == 0) &&
     (local_8e8 = (*(code *)local_8d8[1])(local_8b8,local_8d0,uVar26), local_8e8 == 0)) {
    (**(code **)(local_468 + 0x30))(local_438,local_8b8,0);
    local_8e8 = (*(code *)local_8d8[2])(local_438,local_8e0,local_8f0);
    if ((char)local_8e8 == -0x5c) {
      local_8e4 = local_8e4 & 0xffffff00;
      local_8f4 = '\x01';
      *(undefined1 *)(param_1 + 0xf8) = 0;
      local_8e8 = (*(code *)local_8d8[2])(local_438,local_8e0,local_8f0);
    }
    plVar10 = *(longlong **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
    if (plVar10 == (longlong *)0x0) {
      if (*(longlong *)(*(longlong *)(lVar4 + 1000) + 0x518) == 0) {
        FUN_1400d19a0(*(undefined8 *)(*(longlong *)(lVar4 + 1000) + 0x4f0),&local_8e0);
      }
    }
    else {
      local_8c8 = local_8e0;
      local_8c0 = local_8f0;
      (**(code **)(*plVar10 + 8))(plVar10[1],&local_8c8);
    }
    if (local_8e8 == 0) {
      if (*(longlong *)(*(longlong *)(lVar4 + 0xd0) + 0x50) == 0) {
        if (*(longlong *)(lVar5 + 0x510) != 0) {
          *(ulonglong *)(param_1 + 0xd0) =
               (ulonglong)*(uint *)(*(longlong *)(lVar5 + 0x510) + uVar26 * 4) +
               *(longlong *)(lVar5 + 0x518) + -1;
          *(uint *)(param_1 + 0xd8) = local_8f0;
        }
      }
      else {
        *(undefined8 *)(param_1 + 0xd0) = 0;
        *(undefined4 *)(param_1 + 0xd8) = 0;
      }
      (*local_840)(local_8b8);
      plVar10 = *(longlong **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
      if ((plVar10 != (longlong *)0x0) && (*(code **)(*plVar10 + 0x10) != (code *)0x0)) {
        local_460 = local_878;
        local_45c = local_874;
        local_468 = (ulonglong)local_880;
        local_8e8 = (**(code **)(*plVar10 + 0x10))(plVar10[1],uVar26,0,&local_468);
        local_878 = local_460;
        local_874 = local_45c;
        local_880 = (uint)local_468;
        if (local_8e8 != 0) {
          return local_8e8;
        }
      }
      if ((uVar12 >> 10 & 1) != 0) {
        lVar4 = *(longlong *)(param_1 + 0xf0);
        *(undefined4 *)(param_1 + 0x40) = local_550;
        *(uint *)(param_1 + 0x38) = local_880;
        *(ulonglong *)(lVar4 + 0x10) = CONCAT44(iStack_444,local_448);
        *(ulonglong *)(lVar4 + 0x18) = CONCAT44(iStack_43c,iStack_440);
        *(ulonglong *)(lVar4 + 0x20) = uVar22;
        *(undefined1 *)(lVar4 + 0xc) = 1;
        return local_8e8;
      }
      if (*(short *)(lVar4 + 0x15a) == 0) {
        *(undefined4 *)(param_1 + 0x40) = local_550;
        *(undefined4 *)(param_1 + 0x50) = local_550;
      }
      else {
        local_918 = (uint *)&local_8f8;
        local_8ec[0] = 0;
        local_8f8 = 0;
        (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x118))(lVar4,0,uVar26,local_8ec);
        *(uint *)(param_1 + 0x40) = (uint)local_8f8;
        *(int *)(param_1 + 0x38) = (int)local_8ec[0];
        *(uint *)(param_1 + 0x50) = (uint)local_8f8;
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0xf0) + 0xc) = 0;
      if ((*(char *)(lVar4 + 400) == '\0') || (*(short *)(lVar4 + 0x1ba) == 0)) {
        local_8f8 = (ushort)local_8f8._1_1_ << 8;
        if (*(short *)(lVar4 + 0x208) == -1) {
          sVar1 = *(short *)(lVar4 + 0x13e);
          sVar2 = *(short *)(lVar4 + 0x13c);
        }
        else {
          sVar1 = *(short *)(lVar4 + 0x250);
          sVar2 = *(short *)(lVar4 + 0x24e);
        }
        uVar18 = (int)sVar2 - (int)sVar1;
      }
      else {
        local_918 = &local_8f0;
        local_8f8 = CONCAT11(local_8f8._1_1_,1);
        local_8ec[0] = 0;
        local_8f0 = local_8f0 & 0xffff0000;
        (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x118))(lVar4,1,uVar26,local_8ec);
        uVar18 = local_8f0 & 0xffff;
        *(int *)(param_1 + 0x48) = (int)local_8ec[0];
      }
      *(uint *)(param_1 + 0x4c) = uVar18;
      *(uint *)(param_1 + 0x54) = uVar18;
      *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      if ((local_8d0 != (longlong *)0x0) &&
         (uVar25 = 0, *(ushort *)((longlong)local_8d0 + 0x1a) < 0x18)) {
        uVar25 = 0x100;
      }
      *(uint *)(param_1 + 0xb8) = uVar25 | 4;
      if ((((local_448 != 0x10000) || (iStack_43c != 0x10000)) || (iStack_444 != 0)) ||
         (iStack_440 != 0)) {
        FUN_1400cf910(param_1 + 0x98,&local_448);
        uVar14 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),local_448);
        *(undefined4 *)(param_1 + 0x40) = uVar14;
        uVar14 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),iStack_43c);
        *(undefined4 *)(param_1 + 0x4c) = uVar14;
      }
      iVar13 = local_458._4_4_;
      if (((int)uVar22 != 0) || (local_458._4_4_ != 0)) {
        FUN_1400cf9c0(param_1 + 0x98,uVar22 & 0xffffffff,local_458._4_4_);
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)uVar22;
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar13;
      }
      if (((uVar12 & 1) == 0) || (local_8f4 != '\0')) {
        puVar11 = *(undefined4 **)(param_1 + 0xa0);
        uVar14 = *(undefined4 *)(param_1 + 0xfc);
        uVar3 = *(undefined4 *)(param_1 + 0x100);
        if (((char)local_8e4 == '\0') || (local_858 == 0)) {
          for (iVar13 = (int)*(short *)(param_1 + 0x9a); 0 < iVar13; iVar13 = iVar13 + -1) {
            uVar15 = FUN_1400cea40(*puVar11,uVar14);
            *puVar11 = uVar15;
            uVar15 = FUN_1400cea40(puVar11[1],uVar3);
            puVar11[1] = uVar15;
            puVar11 = puVar11 + 2;
          }
        }
        uVar14 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),uVar14);
        *(undefined4 *)(param_1 + 0x40) = uVar14;
        uVar14 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),uVar3);
        *(undefined4 *)(param_1 + 0x4c) = uVar14;
      }
      FUN_1400cf6d0(param_1 + 0x98,&local_468);
      *(uint *)(param_1 + 0x38) = (uint)local_468;
      *(int *)(param_1 + 0x30) = local_460 - (uint)local_468;
      *(int *)(param_1 + 0x34) = local_45c - local_468._4_4_;
      *(int *)(param_1 + 0x3c) = local_45c;
      if ((char)local_8f8 != '\0') {
        *(uint *)(param_1 + 0x44) = (uint)local_468 - *(int *)(param_1 + 0x40) / 2;
        return local_8e8;
      }
      if ((uVar12 & 0x10) != 0) {
        FUN_1400d4730((int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x4c));
      }
    }
  }
  return local_8e8;
}



/* 1400f8d20  FUN_1400f8d20  size=148 */

/* [analysis] engine; 148 bytes, 32 instrs, 1 branches; callers: 2, callees: 2 */

void FUN_1400f8d20(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_1400f7140(param_2 + 0x290);
    FUN_1400d3bb0(param_1,*(undefined8 *)(param_2 + 0x2c0));
    *(undefined8 *)(param_2 + 0x2c0) = 0;
    FUN_1400d3bb0(param_1,*(undefined8 *)(param_2 + 0x250));
    *(undefined8 *)(param_2 + 0x250) = 0;
    FUN_1400d3bb0(param_1,*(undefined8 *)(param_2 + 0x260));
    *(undefined8 *)(param_2 + 0x260) = 0;
    FUN_1400d3bb0(param_1,*(undefined8 *)(param_2 + 0x278));
    *(undefined8 *)(param_2 + 0x278) = 0;
  }
  return;
}



/* 1400f8dc0  FUN_1400f8dc0  size=1480 */

/* [analysis] engine; 1480 bytes, 353 instrs, 45 branches; callers: 2, callees: 13 */

int FUN_1400f8dc0(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 int param_5,int param_6,undefined8 *param_7,longlong param_8)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  bool bVar13;
  undefined4 uVar14;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  int local_a4;
  undefined4 *local_a0;
  undefined8 local_98;
  undefined8 *local_88 [4];
  undefined8 local_68;
  
  lVar3 = param_8;
  puVar4 = param_7;
  local_a4 = param_6;
  uVar10 = 0;
  local_e8 = 0;
  lVar2 = *(longlong *)(param_8 + 0x2f0);
  bVar13 = (param_6 - 0x3000U & 0xffffefff) == 0;
  param_6 = CONCAT31(param_6._1_3_,bVar13);
  local_d8 = (undefined8 *)*param_7;
  uVar6 = 0x60;
  if (bVar13) {
    uVar6 = 0x201;
  }
  local_e0 = *local_d8;
  uVar14 = 0;
  local_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  local_a0 = param_1;
  local_b8 = FUN_1400d3cc0(local_e0,8,0,uVar6,0,&param_8);
  if ((uint)param_8 == 0) {
    iVar5 = 0;
    uStack_b0 = local_b8;
    local_a8 = uVar6;
  }
  else {
    FUN_1400d3bb0(local_e0,local_b8);
    local_b8 = 0;
    iVar5 = (uint)param_8;
  }
  if (iVar5 != 0) goto LAB_1400f935b;
  FUN_1405f43a0(param_1,0,0xbc);
  param_1[8] = 0xff9c0000;
  uVar6 = 0x30;
  if ((char)param_6 != '\0') {
    uVar6 = 0x201;
  }
  param_1[9] = 0x320000;
  param_1[0x2e] = uVar6;
  param_1[0xb] = 2;
  param_1[0xc] = 0x10000;
  param_1[0xf] = 0x10000;
  param_1[0x27] = 0x2210;
  *param_1 = 0xffff;
  param_1[1] = 0xffff;
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  param_1[4] = 0xffff;
  param_1[5] = 0xffff;
  param_1[0x20] = 0xffff;
  param_1[0x21] = 0xffff;
  param_1[0x22] = 0xffff;
  param_1[0x2b] = 0xffff;
  if (*(int *)(param_2 + 2) == 0) {
    iVar5 = FUN_1400d19f0(param_4,*(undefined4 *)(param_2 + 3));
    if ((iVar5 != 0) ||
       (iVar5 = FUN_1400d0f50(param_4,*(undefined4 *)((longlong)param_2 + 0x1c),&local_e8),
       iVar5 != 0)) goto LAB_1400f935b;
    uVar8 = *(uint *)((longlong)param_2 + 0x1c);
LAB_1400f8fb4:
    iVar5 = FUN_1400f7f00(&local_d8,local_e8,(ulonglong)uVar8 + local_e8);
  }
  else {
    iVar5 = FUN_1400f6f70(param_2,param_3,&local_e8,&param_8);
    if (iVar5 == 0) {
      uVar8 = (uint)param_8;
      goto LAB_1400f8fb4;
    }
  }
  if (*(int *)(param_2 + 2) == 0) {
    uVar9 = param_4;
LAB_1400f8fe0:
    FUN_1400d19a0(uVar9,&local_e8);
  }
  else if (param_2[5] == 0) {
    uVar9 = *param_2;
    goto LAB_1400f8fe0;
  }
  if ((iVar5 == 0) && (param_1[0x21] == 0xffff)) {
    param_8 = puVar4[1];
    pbVar1 = (byte *)(param_1 + 0x30);
    *(undefined8 **)(param_1 + 0x90) = puVar4;
    iVar5 = 0;
    *(undefined1 *)((longlong)param_1 + 0x239) = 0;
    if ((param_1[0x1d] != 0) && (param_1[0x1e] != 0)) {
      FUN_1405f43a0(pbVar1,0,0x178);
      param_1[0x62] = 7;
      param_1[99] = 1;
      param_1[0x83] = 0xffffffff;
      param_1[0x85] = 0xf5c;
      param_1[0x61] = 0x27a000;
      *(undefined4 **)(param_1 + 0x8c) = param_1;
      param_1[0x9a] = 0;
      *(undefined8 *)(param_1 + 0x9c) = 0;
      if (*(char *)((longlong)param_7 + 0x2c) == '\0') {
        iVar11 = 0x61;
      }
      else {
        iVar11 = *(int *)(param_7 + 0xd3) + 1;
      }
      uVar9 = 0x2000;
      if (*(char *)((longlong)param_7 + 0x2c) != '\0') {
        uVar9 = 0x5000;
      }
      iVar11 = FUN_1400f7e40(local_88,uVar9,pbVar1,*param_7,CONCAT44(uVar14,iVar11),
                             *(undefined2 *)(param_1 + 0x2c),
                             *(undefined2 *)((longlong)param_1 + 0xb2));
      if (((iVar11 == 0) &&
          (iVar5 = FUN_1400d19f0(param_8,*(int *)(param_7 + 3) + param_1[0x1d]), iVar5 == 0)) &&
         (iVar5 = FUN_1400d0de0(param_8,param_1[0x1e]), iVar5 == 0)) {
        iVar5 = FUN_1400f7f00(local_88,*(undefined8 *)(param_8 + 0x38),
                              *(undefined8 *)(param_8 + 0x40));
        FUN_1400d0f00(param_8);
        if (iVar5 == 0) {
          *pbVar1 = *pbVar1 & 0xfe;
          iVar11 = param_1[0x86];
          if (iVar11 < 0) {
            param_1[0x86] = -iVar11;
          }
          else if (iVar11 == 0) {
            param_1[0x86] = 0x3ade68b1;
          }
          if (1000 < (uint)param_1[0x62]) {
            param_1[0x62] = 7;
          }
          if (1000 < (uint)param_1[99]) {
            param_1[99] = 1;
          }
        }
      }
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x9e);
      param_1[0xa2] = 0;
      FUN_1400d3bb0(*local_88[0],local_68);
    }
    if (iVar5 == 0) {
      if ((char)param_6 == '\0') {
        iVar11 = *(int *)(*(longlong *)(lVar3 + 0xd0) + 0x5c);
        if (iVar11 == -1) {
          lVar3 = *(longlong *)(lVar3 + 0x90);
          param_1[0xb2] = *(undefined4 *)(lVar3 + 0x60);
          if (*(int *)(lVar3 + 0x60) != 0) {
            do {
              iVar11 = (**(code **)(lVar2 + 0x28))(*(undefined4 *)(lVar3 + 0x60));
              *(int *)(lVar3 + 0x60) = iVar11;
            } while (iVar11 < 0);
          }
        }
        else {
          param_1[0xb2] = iVar11;
          if (*(int *)(*(longlong *)(lVar3 + 0xd0) + 0x5c) != 0) {
            do {
              uVar6 = (**(code **)(lVar2 + 0x28))
                                (*(undefined4 *)(*(longlong *)(lVar3 + 0xd0) + 0x5c));
              *(undefined4 *)(*(longlong *)(lVar3 + 0xd0) + 0x5c) = uVar6;
            } while (*(int *)(*(longlong *)(lVar3 + 0xd0) + 0x5c) < 0);
          }
        }
        if (param_1[0xb2] == 0) {
          param_1[0xb2] = param_1[0x86];
        }
      }
      if (param_1[0x87] != 0) {
        iVar5 = FUN_1400d19f0(param_4,param_1[0x1d] + param_1[0x87] + param_5);
        if (iVar5 == 0) {
          plVar7 = (longlong *)(param_1 + 0xa4);
          iVar5 = FUN_1400f7460(plVar7,param_4,1,(char)param_6);
          if (iVar5 == 0) {
            param_6 = 0;
            uVar9 = *(undefined8 *)(*plVar7 + 0x30);
            *(undefined8 *)(param_1 + 0xb0) = 0;
            if (*(longlong *)(param_1 + 0xac) == 0) {
              param_6 = FUN_1400f7630(plVar7);
              iVar5 = param_6;
              if (param_6 != 0) goto LAB_1400f935b;
            }
            iVar5 = param_6;
            if (param_1[0xa8] != 0) {
              plVar7 = (longlong *)FUN_1400d3cc0(uVar9,8,0,param_1[0xa8] + 1,0,&param_6);
              iVar5 = param_6;
              if (param_6 == 0) {
                lVar2 = *(longlong *)(param_1 + 0xae);
                *plVar7 = lVar2;
                uVar12 = 1;
                if (param_1[0xa8] != 0) {
                  do {
                    uVar8 = *(int *)(*(longlong *)(param_1 + 0xac) + uVar12 * 4) - 1;
                    if (uVar10 <= uVar8) {
                      uVar10 = uVar8;
                      if ((uint)param_1[0xab] < uVar8) {
                        uVar10 = param_1[0xab];
                      }
                    }
                    uVar8 = (int)uVar12 + 1;
                    plVar7[uVar12] = (ulonglong)uVar10 + lVar2;
                    uVar12 = (ulonglong)uVar8;
                  } while (uVar8 <= (uint)param_1[0xa8]);
                }
                *(longlong **)(param_1 + 0xb0) = plVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_1400f935b:
  FUN_1400d3bb0(*local_d8,local_b8);
  return iVar5;
}



/* 1400f9390  FUN_1400f9390  size=208 */

/* [analysis] engine; 208 bytes, 59 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_1400f9390(uint *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *(longlong *)(param_1 + 6);
  if ((lVar2 != 0) && (uVar3 = 0, param_1[5] != 0)) {
    do {
      uVar1 = (ulonglong)uVar3;
      FUN_1400d3bb0(param_2,*(undefined8 *)(uVar1 * 8 + *(longlong *)(param_1 + 6)));
      uVar3 = uVar3 + 1;
      *(undefined8 *)(uVar1 * 8 + *(longlong *)(param_1 + 6)) = 0;
    } while (uVar3 < param_1[5]);
    lVar2 = *(longlong *)(param_1 + 6);
  }
  FUN_1400d3bb0(param_2,lVar2);
  lVar2 = *(longlong *)(param_1 + 2);
  param_1[6] = 0;
  param_1[7] = 0;
  if ((lVar2 != 0) && (uVar3 = 0, *param_1 != 0)) {
    do {
      uVar1 = (ulonglong)uVar3;
      FUN_1400d3bb0(param_2,*(undefined8 *)(*(longlong *)(param_1 + 2) + 8 + uVar1 * 0x10));
      uVar3 = uVar3 + 1;
      *(undefined8 *)(*(longlong *)(param_1 + 2) + 8 + uVar1 * 0x10) = 0;
    } while (uVar3 < *param_1);
    lVar2 = *(longlong *)(param_1 + 2);
  }
  FUN_1400d3bb0(param_2,lVar2);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* 1400f9460  FUN_1400f9460  size=1028 */

/* [analysis] engine; 1028 bytes, 274 instrs, 38 branches; callers: 1, callees: 8 */

int FUN_1400f9460(uint *param_1,longlong param_2,int param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 uVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint *puVar18;
  int local_res20 [2];
  
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  uVar16 = 0;
  uVar17 = 0;
  local_res20[0] = 3;
  uVar12 = uVar17;
  if (param_4 != 0) {
    local_res20[0] = FUN_1400d19f0(param_2,param_3 + param_4);
    if ((local_res20[0] != 0) || (local_res20[0] = FUN_1400d1a40(param_2,2), local_res20[0] != 0))
    goto LAB_1400f981e;
    iVar9 = FUN_1400d1270(param_2);
    sVar4 = FUN_1400d1880(param_2,local_res20);
    if (local_res20[0] != 0) goto LAB_1400f981e;
    if (sVar4 != 1) {
      local_res20[0] = 3;
      goto LAB_1400f981e;
    }
    iVar10 = FUN_1400d16b0(param_2,local_res20);
    if (local_res20[0] != 0) goto LAB_1400f981e;
    uVar5 = FUN_1400d1880(param_2,local_res20);
    *param_1 = (uint)uVar5;
    if ((local_res20[0] != 0) ||
       (uVar12 = FUN_1400d3cc0(uVar3,4,0,uVar5,0,local_res20), local_res20[0] != 0))
    goto LAB_1400f981e;
    if (*param_1 != 0) {
      do {
        uVar11 = FUN_1400d16b0(param_2,local_res20);
        *(undefined4 *)(uVar12 + uVar16 * 4) = uVar11;
        if (local_res20[0] != 0) goto LAB_1400f981e;
        uVar15 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar15;
      } while (uVar15 < *param_1);
    }
    local_res20[0] = FUN_1400d19f0(param_2,iVar10 + iVar9);
    if (local_res20[0] != 0) goto LAB_1400f981e;
    uVar6 = FUN_1400d1880(param_2,local_res20);
    *(undefined2 *)(param_1 + 4) = uVar6;
    if (local_res20[0] != 0) goto LAB_1400f981e;
    uVar5 = FUN_1400d1880(param_2,local_res20);
    param_1[5] = (uint)uVar5;
    if (local_res20[0] != 0) goto LAB_1400f981e;
    uVar13 = FUN_1400d3cc0(uVar3,8,0,uVar5,0,local_res20);
    *(undefined8 *)(param_1 + 6) = uVar13;
    if (local_res20[0] != 0) goto LAB_1400f981e;
    if (param_1[5] != 0) {
      uVar5 = (ushort)param_1[4];
      do {
        uVar16 = 0;
        plVar1 = (longlong *)(*(longlong *)(param_1 + 6) + uVar17 * 8);
        lVar14 = FUN_1400d3cc0(uVar3,0xc,0,uVar5,0,local_res20);
        *plVar1 = lVar14;
        if (local_res20[0] != 0) goto LAB_1400f981e;
        uVar5 = 0;
        if ((short)param_1[4] != 0) {
          do {
            piVar2 = (int *)(*plVar1 + uVar16 * 0xc);
            sVar4 = FUN_1400d1880(param_2,local_res20);
            if (((local_res20[0] != 0) ||
                (sVar7 = FUN_1400d1880(param_2,local_res20), local_res20[0] != 0)) ||
               (sVar8 = FUN_1400d1880(param_2,local_res20), local_res20[0] != 0))
            goto LAB_1400f981e;
            uVar15 = (int)uVar16 + 1;
            uVar16 = (ulonglong)uVar15;
            *piVar2 = (int)sVar4 << 2;
            piVar2[1] = (int)sVar7 << 2;
            piVar2[2] = (int)sVar8 << 2;
            uVar5 = (ushort)param_1[4];
          } while (uVar15 < uVar5);
        }
        uVar15 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar15;
      } while (uVar15 < param_1[5]);
    }
    uVar16 = 0;
    uVar13 = FUN_1400d3cc0(uVar3,0x10,0,*param_1,0,local_res20);
    *(undefined8 *)(param_1 + 2) = uVar13;
    if (local_res20[0] != 0) goto LAB_1400f981e;
    if (*param_1 != 0) {
      do {
        puVar18 = (uint *)(uVar16 * 0x10 + *(longlong *)(param_1 + 2));
        local_res20[0] = FUN_1400d19f0(param_2,*(int *)(uVar12 + uVar16 * 4) + iVar9);
        if ((local_res20[0] != 0) ||
           (local_res20[0] = FUN_1400d1a40(param_2,4), local_res20[0] != 0)) goto LAB_1400f981e;
        uVar5 = FUN_1400d1880(param_2,local_res20);
        *puVar18 = (uint)uVar5;
        if (local_res20[0] != 0) goto LAB_1400f981e;
        uVar17 = 0;
        uVar13 = FUN_1400d3cc0(uVar3,4,0,uVar5,0,local_res20);
        *(undefined8 *)(puVar18 + 2) = uVar13;
        if (local_res20[0] != 0) goto LAB_1400f981e;
        if (*puVar18 != 0) {
          do {
            uVar5 = FUN_1400d1880(param_2,local_res20);
            *(uint *)(*(longlong *)(puVar18 + 2) + uVar17 * 4) = (uint)uVar5;
            if (local_res20[0] != 0) goto LAB_1400f981e;
            uVar15 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar15;
          } while (uVar15 < *puVar18);
        }
        uVar15 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar15;
      } while (uVar15 < *param_1);
    }
  }
  local_res20[0] = 0;
LAB_1400f981e:
  FUN_1400d3bb0(uVar3,uVar12);
  if (local_res20[0] != 0) {
    FUN_1400f9390(param_1,uVar3);
  }
  return local_res20[0];
}



/* 1400f9870  FUN_1400f9870  size=211 */

/* [analysis] engine; 211 bytes, 65 instrs, 12 branches; callers: 1, callees: 0 */

void FUN_1400f9870(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  int iVar7;
  
  lVar5 = -1;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_1 + lVar2) != '\0');
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(param_2 + lVar5) != '\0');
  iVar4 = (int)lVar5;
  iVar1 = (int)lVar2;
  if (iVar4 < iVar1) {
    iVar7 = 1;
    lVar2 = (longlong)iVar4;
    if (0 < lVar2) {
      pcVar6 = (char *)(param_1 + -1 + (longlong)iVar1);
      lVar5 = 1;
      do {
        if (*pcVar6 != pcVar6[((lVar2 - iVar1) - param_1) + param_2]) break;
        iVar7 = iVar7 + 1;
        lVar5 = lVar5 + 1;
        pcVar6 = pcVar6 + -1;
      } while (lVar5 <= lVar2);
    }
    if (iVar4 < iVar7) {
      iVar1 = (iVar1 - iVar4) + -1;
      lVar2 = (longlong)iVar1;
      if (0 < iVar1) {
        do {
          bVar3 = *(char *)(lVar2 + param_1) - 0x20;
          if ((0x3f < bVar3) || ((0x8000000000002801U >> ((longlong)(char)bVar3 & 0x3fU) & 1) == 0))
          break;
          iVar1 = iVar1 + -1;
          lVar2 = lVar2 + -1;
        } while (0 < lVar2);
        if (0 < iVar1) {
          *(undefined1 *)((longlong)iVar1 + 1 + param_1) = 0;
        }
      }
    }
  }
  return;
}



/* 1400f9950  FUN_1400f9950  size=87 */

/* [analysis] engine; 87 bytes, 23 instrs, 2 branches; text: "pshinter"; callers: 0, callees: 1 */

undefined8 FUN_1400f9950(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1d8);
  if (lVar1 != 0) {
    lVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 8),
                          "pshinter");
    if (lVar2 != 0) {
      uVar3 = (**(code **)(lVar1 + 8))(lVar2);
      *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x28) = uVar3;
    }
  }
  return 0;
}



/* 1400f99b0  FUN_1400f99b0  size=117 */

/* [analysis] engine; 117 bytes, 33 instrs, 5 branches; text: "pshinter"; callers: 0, callees: 1 */

void FUN_1400f99b0(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (*(longlong *)param_1[7] != 0) {
    puVar1 = *(undefined8 **)(*param_1 + 0x1d8);
    lVar3 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
    if (((lVar3 != 0) && (puVar1 != (undefined8 *)0x0)) &&
       (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
      lVar3 = (*pcVar2)(lVar3);
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x10))(*(undefined8 *)param_1[7]);
      }
    }
    *(undefined8 *)param_1[7] = 0;
  }
  return;
}



/* 1400f9a30  FUN_1400f9a30  size=157 */

/* [analysis] engine; 157 bytes, 45 instrs, 5 branches; text: "pshinter"; callers: 0, callees: 1 */

ulonglong FUN_1400f9a30(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 local_res8;
  
  puVar3 = *(undefined8 **)(*param_1 + 0x1d8);
  lVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if ((((lVar2 == 0) || (puVar3 == (undefined8 *)0x0)) ||
      (pcVar1 = (code *)*puVar3, pcVar1 == (code *)0x0)) ||
     (puVar3 = (undefined8 *)(*pcVar1)(lVar2), puVar3 == (undefined8 *)0x0)) {
    return 0;
  }
  lVar2 = *param_1;
  uVar4 = (*(code *)*puVar3)(*(undefined8 *)(lVar2 + 0x98),
                             (longlong)*(int *)(lVar2 + 4) * 0xfc + *(longlong *)(lVar2 + 0x1b8),
                             &local_res8);
  if ((int)uVar4 == 0) {
    *(undefined8 *)param_1[7] = local_res8;
    return uVar4 & 0xffffffff;
  }
  return uVar4;
}



/* 1400f9ad0  FUN_1400f9ad0  size=123 */

/* [analysis] engine; 123 bytes, 35 instrs, 4 branches; text: "pshinter"; callers: 0, callees: 2 */

undefined8 FUN_1400f9ad0(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  
  FUN_1400d0580(*param_1);
  puVar1 = *(undefined8 **)(*param_1 + 0x1d8);
  lVar3 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if (((lVar3 != 0) && (puVar1 != (undefined8 *)0x0)) &&
     (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
    lVar3 = (*pcVar2)(lVar3);
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 8))
                (*(undefined8 *)param_1[7],*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4]
                 ,0,0);
    }
  }
  return 0;
}



/* 1400f9b50  FUN_1400f9b50  size=683 */

/* [analysis] engine; 683 bytes, 179 instrs, 31 branches; text: "psaux" "pshinter" "Regular"
   "Black"; callers: 0, callees: 3 */

ulonglong FUN_1400f9b50(undefined8 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  char *pcVar13;
  short sVar14;
  
  *param_2 = 1;
  if (*(longlong *)(param_2 + 0x38) == 0) {
    lVar7 = FUN_1400cd250(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"psaux");
    if (lVar7 == 0) {
      return 0xb;
    }
    *(longlong *)(param_2 + 0x38) = lVar7;
  }
  if (*(longlong *)(param_2 + 0x76) == 0) {
    uVar8 = FUN_1400cd250(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"pshinter");
    *(undefined8 *)(param_2 + 0x76) = uVar8;
  }
  uVar9 = FUN_1400d19f0(param_1,0);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  uVar9 = FUN_1400fa720(param_2,param_3);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  if (param_3 < 0) {
    return uVar9;
  }
  if ((short)param_3 != 0) {
    return 6;
  }
  param_2[4] = param_2[0x6b];
  uVar4 = param_2[2];
  param_2[0xe] = 0;
  param_2[2] = uVar4 | 0x811;
  param_2[1] = 0;
  if (*(char *)(param_2 + 0x4f) != '\0') {
    param_2[2] = uVar4 | 0x815;
  }
  pcVar13 = *(char **)(param_2 + 0x4a);
  *(char **)(param_2 + 6) = pcVar13;
  *(char **)(param_2 + 8) = "Regular";
  if (pcVar13 == (char *)0x0) {
    if (*(longlong *)(param_2 + 0x3a) != 0) {
      *(longlong *)(param_2 + 6) = *(longlong *)(param_2 + 0x3a);
    }
  }
  else {
    pcVar10 = *(char **)(param_2 + 0x48);
    if (pcVar10 != (char *)0x0) {
      cVar1 = *pcVar10;
      while (cVar1 != '\0') {
        cVar2 = *pcVar13;
        if (cVar1 == cVar2) {
          pcVar13 = pcVar13 + 1;
LAB_1400f9c8c:
          cVar1 = pcVar10[1];
          pcVar10 = pcVar10 + 1;
        }
        else {
          if ((cVar1 == ' ') || (cVar1 == '-')) goto LAB_1400f9c8c;
          if ((cVar2 != ' ') && (cVar2 != '-')) {
            if (cVar2 == '\0') {
              *(char **)(param_2 + 8) = pcVar10;
            }
            break;
          }
          pcVar13 = pcVar13 + 1;
        }
      }
    }
  }
  param_2[3] = 0;
  if (param_2[0x4e] != 0) {
    param_2[3] = 1;
  }
  lVar7 = *(longlong *)(param_2 + 0x4c);
  if (lVar7 == 0) goto LAB_1400f9d3c;
  lVar12 = 0;
  do {
    lVar11 = lVar12 + 1;
    if (*(char *)(lVar7 + lVar12) != (&DAT_140650150)[lVar12]) {
      lVar12 = 0;
      goto LAB_1400f9d20;
    }
    lVar12 = lVar11;
  } while (lVar11 != 5);
  goto LAB_1400f9d34;
  while (lVar12 = lVar11, lVar11 != 6) {
LAB_1400f9d20:
    lVar11 = lVar12 + 1;
    if (*(char *)(lVar7 + lVar12) != "Black"[lVar12]) goto LAB_1400f9d3c;
  }
LAB_1400f9d34:
  param_2[3] = param_2[0x4e] != 0 | 2;
LAB_1400f9d3c:
  param_2[10] = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_2[0x16] = (int)*(short *)((longlong)param_2 + 0x14a);
  sVar3 = *(short *)((longlong)param_2 + 0x14e);
  param_2[0x17] = (int)sVar3;
  param_2[0x18] = param_2[0x54] + 0xffff >> 0x10;
  uVar6 = *(ushort *)(param_2 + 0x1a);
  param_2[0x19] = param_2[0x55] + 0xffff >> 0x10;
  if (uVar6 == 0) {
    uVar6 = 1000;
    *(undefined2 *)(param_2 + 0x1a) = 1000;
  }
  sVar14 = (short)((uint)(param_2[0x55] + 0xffff) >> 0x10);
  *(short *)((longlong)param_2 + 0x6a) = sVar14;
  *(short *)(param_2 + 0x1b) = sVar3;
  sVar5 = (short)(((uint)uVar6 * 0xc) / 10);
  *(short *)((longlong)param_2 + 0x6e) = sVar5;
  if ((int)sVar5 < (int)sVar14 - (int)sVar3) {
    *(short *)((longlong)param_2 + 0x6e) = sVar14 - sVar3;
  }
  *(undefined2 *)(param_2 + 0x1d) = *(undefined2 *)((longlong)param_2 + 0x13e);
  *(undefined2 *)((longlong)param_2 + 0x76) = *(undefined2 *)(param_2 + 0x50);
  return uVar9 & 0xffffffff;
}



/* 1400f9e00  FUN_1400f9e00  size=473 */

/* [analysis] engine; 473 bytes, 98 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1400f9e00(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    lVar4 = *(longlong *)(param_1 + 0x1d0);
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    if (lVar4 != 0) {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x1b0)) {
        lVar4 = 0;
        do {
          lVar3 = *(longlong *)(param_1 + 0x1d0) + lVar4;
          if (*(undefined8 **)(lVar3 + 8) != (undefined8 *)0x0) {
            FUN_1400d3bb0(uVar1,**(undefined8 **)(lVar3 + 8));
            **(undefined8 **)(lVar3 + 8) = 0;
            FUN_1400d3bb0(uVar1,*(undefined8 *)(lVar3 + 8));
            *(undefined8 *)(lVar3 + 8) = 0;
          }
          iVar2 = iVar2 + 1;
          lVar4 = lVar4 + 0x10;
        } while (iVar2 < *(int *)(param_1 + 0x1b0));
        lVar4 = *(longlong *)(param_1 + 0x1d0);
      }
      FUN_1400d3bb0(uVar1,lVar4);
      *(undefined8 *)(param_1 + 0x1d0) = 0;
    }
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x110));
    *(undefined8 *)(param_1 + 0x110) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x118));
    *(undefined8 *)(param_1 + 0x118) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x120));
    *(undefined8 *)(param_1 + 0x120) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x128));
    *(undefined8 *)(param_1 + 0x128) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x130));
    *(undefined8 *)(param_1 + 0x130) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1b8));
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf8));
    *(undefined8 *)(param_1 + 0xf8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x100));
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1e0));
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1e8));
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  return;
}



/* 1400f9fe0  FUN_1400f9fe0  size=928 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 928 bytes, 223 instrs, 21 branches; callers: 0, callees: 8 */

ulonglong FUN_1400f9fe0(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined1 auStack_828 [32];
  undefined8 local_808;
  undefined8 local_800;
  undefined1 local_7f8;
  uint local_7f0;
  code *local_7e8;
  char local_7d8;
  char local_7d7;
  longlong local_7d0;
  undefined8 local_7c8;
  undefined2 *local_7c0;
  undefined1 local_7b8 [32];
  longlong local_798;
  undefined4 local_780;
  undefined4 local_778;
  byte local_75b;
  longlong local_758;
  int local_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  ulonglong local_118;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_828;
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = *(longlong *)(lVar2 + 0xe0);
  if (param_3 < *(uint *)(lVar2 + 0x10)) {
    puVar10 = (undefined2 *)(param_1 + 0x98);
    local_7e8 = FUN_1400fab80;
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x1c);
    uVar11 = param_4 | 3;
    if ((param_4 & 0x400) == 0) {
      uVar11 = param_4;
    }
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x20);
    local_7f8 = (uVar11 & 3) == 0;
    *(undefined2 *)(param_1 + 0x9a) = 0;
    *puVar10 = 0;
    *(undefined1 *)(param_1 + 0xf8) = local_7f8;
    *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
    *(byte *)(param_1 + 0xf9) = ~(byte)uVar11 & 1;
    local_7f0 = (int)uVar11 >> 0x10 & 0xf;
    local_800 = 0;
    local_808 = 0;
    local_7d0 = param_2;
    local_7c0 = puVar10;
    uVar9 = (*(code *)**(undefined8 **)(lVar3 + 0x18))(local_7b8,lVar2,param_2,param_1);
    if ((int)uVar9 == 0) {
      local_75b = (byte)(uVar11 >> 10) & 1;
      uVar5 = FUN_1400fab80(local_7b8,param_3);
      uVar9 = (ulonglong)uVar5;
      if (uVar5 == 0) {
        local_7d7 = *(char *)(param_1 + 0xf8);
        local_78 = local_128;
        iStack_74 = iStack_124;
        iStack_70 = iStack_120;
        iStack_6c = iStack_11c;
        local_7d8 = *(char *)(param_1 + 0xf9);
        local_7c8 = local_118;
        (**(code **)(*(longlong *)(lVar3 + 0x18) + 8))();
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 1;
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 4;
        if ((uVar11 >> 10 & 1) == 0) {
          iVar6 = FUN_1400d0980(local_778);
          *(int *)(param_1 + 0x40) = iVar6 >> 0x10;
          iVar6 = FUN_1400d0980(local_778);
          *(int *)(param_1 + 0x50) = iVar6 >> 0x10;
          *(undefined1 *)(*(longlong *)(param_1 + 0xf0) + 0xc) = 0;
          iVar6 = *(int *)(lVar2 + 0x154) - *(int *)(lVar2 + 0x14c) >> 0x10;
          *(int *)(param_1 + 0x4c) = iVar6;
          *(int *)(param_1 + 0x54) = iVar6;
          *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
          if (*(ushort *)(local_7d0 + 0x1a) < 0x18) {
            *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x100;
          }
          if ((((local_78 != 0x10000) || (iStack_6c != 0x10000)) || (iStack_74 != 0)) ||
             (iStack_70 != 0)) {
            FUN_1400cf910(puVar10,&local_78);
            uVar7 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),local_78);
            *(undefined4 *)(param_1 + 0x40) = uVar7;
            uVar7 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),iStack_6c);
            *(undefined4 *)(param_1 + 0x4c) = uVar7;
          }
          iVar6 = local_7c8._4_4_;
          if (((int)local_118 != 0) || (local_7c8._4_4_ != 0)) {
            FUN_1400cf9c0(puVar10,local_118 & 0xffffffff,local_7c8._4_4_);
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)local_118;
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar6;
          }
          if (((uVar11 & 1) == 0) || (local_7d8 != '\0')) {
            uVar7 = *(undefined4 *)(param_1 + 0xfc);
            uVar1 = *(undefined4 *)(param_1 + 0x100);
            puVar4 = *(undefined4 **)(local_798 + 8);
            if ((local_7d7 == '\0') || (local_758 == 0)) {
              for (iVar6 = (int)*(short *)(local_798 + 2); 0 < iVar6; iVar6 = iVar6 + -1) {
                uVar8 = FUN_1400cea40(*puVar4,uVar7);
                *puVar4 = uVar8;
                uVar8 = FUN_1400cea40(puVar4[1],uVar1);
                puVar4[1] = uVar8;
                puVar4 = puVar4 + 2;
              }
            }
            uVar7 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),uVar7);
            *(undefined4 *)(param_1 + 0x40) = uVar7;
            uVar7 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),uVar1);
            *(undefined4 *)(param_1 + 0x4c) = uVar7;
            puVar10 = local_7c0;
          }
          FUN_1400cf6d0(puVar10,&local_68);
          *(int *)(param_1 + 0x38) = local_68;
          *(int *)(param_1 + 0x30) = local_60 - local_68;
          *(int *)(param_1 + 0x34) = local_5c - local_64;
          *(int *)(param_1 + 0x3c) = local_5c;
          if ((uVar11 & 0x10) != 0) {
            FUN_1400d4730((int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x4c));
          }
        }
        else {
          lVar2 = *(longlong *)(param_1 + 0xf0);
          iVar6 = FUN_1400d0980(local_780);
          *(int *)(param_1 + 0x38) = iVar6 >> 0x10;
          iVar6 = FUN_1400d0980(local_778);
          *(int *)(param_1 + 0x40) = iVar6 >> 0x10;
          *(ulonglong *)(lVar2 + 0x10) = CONCAT44(iStack_74,local_78);
          *(ulonglong *)(lVar2 + 0x18) = CONCAT44(iStack_6c,iStack_70);
          *(ulonglong *)(lVar2 + 0x20) = local_118;
          *(undefined1 *)(lVar2 + 0xc) = 1;
        }
      }
      else {
        (**(code **)(*(longlong *)(lVar3 + 0x18) + 8))(local_7b8);
      }
    }
  }
  else {
    uVar9 = 6;
  }
  return uVar9;
}



/* 1400fa380  FUN_1400fa380  size=398 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 398 bytes, 94 instrs, 8 branches; callers: 0, callees: 3 */

void FUN_1400fa380(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_68;
  iVar3 = *(int *)(param_2 + 0xb8);
  if ((-1 < iVar3) && (iVar3 < *(int *)(param_1 + 0x1b0))) {
    lVar4 = (longlong)iVar3 * 0xfc + *(longlong *)(param_1 + 0x1b8);
    iVar3 = (**(code **)(param_2 + 0x68))(param_2,6,&local_48);
    if (5 < iVar3) {
      iVar3 = local_3c;
      if (local_3c < 0) {
        iVar3 = -local_3c;
      }
      if (iVar3 != 0) {
        if (iVar3 != 0x10000) {
          uVar2 = FUN_1400cc460(1000,iVar3);
          *(undefined2 *)(param_1 + 0x68) = uVar2;
          local_48 = FUN_1400cc460(local_48,iVar3);
          local_44 = FUN_1400cc460(local_44,iVar3);
          local_40 = FUN_1400cc460(local_40,iVar3);
          local_38 = FUN_1400cc460(local_38,iVar3);
          local_34 = FUN_1400cc460(local_34,iVar3);
          bVar5 = local_3c < 0;
          local_3c = 0x10000;
          if (bVar5) {
            local_3c = -0x10000;
          }
        }
        *(undefined4 *)(lVar4 + 0xd8) = local_48;
        *(undefined4 *)(lVar4 + 0xe0) = local_44;
        *(undefined4 *)(lVar4 + 0xdc) = local_40;
        *(int *)(lVar4 + 0xe4) = local_3c;
        cVar1 = FUN_1400ce510(lVar4 + 0xd8);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_2 + 0x18) = 3;
        }
        else {
          *(int *)(lVar4 + 0xe8) = local_38 >> 0x10;
          *(int *)(lVar4 + 0xec) = local_34 >> 0x10;
        }
      }
    }
  }
  return;
}



/* 1400fa510  FUN_1400fa510  size=255 */

/* [analysis] engine; 255 bytes, 57 instrs, 5 branches; callers: 0, callees: 1 */

ulonglong FUN_1400fa510(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  int local_res8 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  lVar5 = *(longlong *)(param_2 + 0x90);
  iVar6 = 0;
  local_res8[0] = 0;
  uVar4 = (**(code **)(param_2 + 0x48))(param_2);
  uVar3 = (uint)uVar4;
  if (-1 < (int)uVar3) {
    uVar1 = *(uint *)(lVar5 + 8);
    uVar4 = (ulonglong)uVar1 * 0x51eb851f & 0xffffffff;
    uVar1 = uVar1 / 100;
    if (uVar1 < uVar3) {
      uVar3 = uVar1;
    }
    if (*(longlong *)(param_1 + 0x1b8) == 0) {
      uVar4 = FUN_1400d3cc0(uVar2,0xfc,0,uVar3,0,local_res8);
      *(ulonglong *)(param_1 + 0x1b8) = uVar4;
      if ((local_res8[0] == 0) && (*(uint *)(param_1 + 0x1b0) = uVar3, 0 < (int)uVar3)) {
        lVar5 = 0;
        do {
          uVar4 = *(ulonglong *)(param_1 + 0x1b8);
          iVar6 = iVar6 + 1;
          *(undefined4 *)(lVar5 + 0x70 + uVar4) = 7;
          *(undefined4 *)(lVar5 + 0x74 + uVar4) = 1;
          *(undefined4 *)(lVar5 + 4 + uVar4) = 4;
          *(undefined4 *)(lVar5 + 0xb4 + uVar4) = 0xf5c;
          *(undefined4 *)(lVar5 + 0x6c + uVar4) = 0x27a000;
          lVar5 = lVar5 + 0xfc;
        } while (iVar6 < *(int *)(param_1 + 0x1b0));
      }
    }
  }
  return uVar4;
}



/* 1400fa610  FUN_1400fa610  size=76 */

/* [analysis] engine; 76 bytes, 18 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1400fa610(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_2 + 0xb8);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x1b0))) {
    lVar3 = (longlong)iVar1 * 0xfc + *(longlong *)(param_1 + 0x1b8);
    uVar2 = (**(code **)(param_2 + 0x50))(param_2,0);
    *(undefined4 *)(lVar3 + 0xd0) = uVar2;
    *(undefined4 *)(lVar3 + 0xb4) = uVar2;
  }
  return;
}



/* 1400fa720  FUN_1400fa720  size=1115 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1115 bytes, 262 instrs, 48 branches; callers: 1, callees: 11 */

int FUN_1400fa720(longlong param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  ulonglong uVar15;
  byte *pbVar16;
  char cVar17;
  uint uVar18;
  char *pcVar19;
  longlong lVar20;
  int iVar21;
  undefined1 auStack_238 [32];
  char local_218;
  int local_214;
  char *local_210;
  undefined1 local_208 [48];
  code *local_1d8;
  undefined8 local_178;
  longlong local_170;
  undefined4 local_168;
  int local_164;
  uint local_160;
  byte local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_238;
  uVar4 = *(undefined8 *)(param_1 + 0x98);
  FUN_1405f43a0(local_208,0,200);
  local_214 = FUN_1400fb250(local_208,*(undefined8 *)(param_1 + 0xa0),uVar4,
                            *(undefined8 *)(param_1 + 0xe0));
  if (local_214 == 0) {
    local_214 = FUN_1400fb000(param_1,local_208,local_170,local_168);
    if ((local_214 == 0) && (-1 < param_2)) {
      puVar9 = (undefined8 *)FUN_1400d3b20(uVar4,0x48,&local_214);
      *(undefined8 **)(param_1 + 0x1e8) = puVar9;
      if (local_214 == 0) {
        puVar5 = *(undefined8 **)(param_1 + 0xa0);
        iVar21 = 0;
        if (local_160 == 0) {
          uVar4 = puVar5[1];
          *puVar9 = *puVar5;
          puVar9[1] = uVar4;
          uVar4 = puVar5[3];
          puVar9[2] = puVar5[2];
          puVar9[3] = uVar4;
          uVar4 = puVar5[5];
          puVar9[4] = puVar5[4];
          puVar9[5] = uVar4;
          uVar4 = puVar5[7];
          puVar9[6] = puVar5[6];
          puVar9[7] = uVar4;
          puVar9[8] = puVar5[8];
          *(int *)(param_1 + 0x1c0) = local_164;
        }
        else {
          uVar13 = *(int *)(puVar5 + 1) - local_164;
          if (local_160 <= uVar13) {
            uVar13 = local_160;
          }
          local_160 = uVar13;
          pcVar10 = (char *)FUN_1400d3b20(uVar4,uVar13);
          *(char **)(param_1 + 0x1e0) = pcVar10;
          if (local_214 != 0) goto LAB_1400fab2a;
          lVar20 = *(longlong *)(param_1 + 0xa0);
          uVar15 = (ulonglong)local_160;
          iVar8 = FUN_1400d19f0(lVar20,local_164);
          if (iVar8 == 0) {
            pcVar19 = pcVar10 + uVar15;
            cVar17 = '\0';
            local_218 = '\0';
            cVar7 = '\x01';
            pbVar14 = local_138;
            pbVar16 = local_138;
            local_210 = pcVar19;
            if (pcVar10 < pcVar19) {
              do {
                if (pbVar14 <= pbVar16) {
                  uVar13 = FUN_1400d1270(lVar20);
                  uVar12 = *(int *)(lVar20 + 8) - uVar13;
                  if (uVar12 != 0) {
                    uVar18 = 0x100;
                    if (uVar12 < 0x100) {
                      uVar18 = uVar12;
                    }
                    iVar8 = FUN_1400d1280(lVar20,local_138,uVar18);
                    if (iVar8 == 0) {
                      uVar12 = FUN_1400d1270(lVar20);
                      pbVar14 = local_138 + ((ulonglong)uVar12 - (ulonglong)uVar13);
                      pbVar16 = local_138;
                      pcVar19 = local_210;
                      cVar17 = local_218;
                      goto LAB_1400fa90a;
                    }
                    goto LAB_1400fa97d;
                  }
LAB_1400fa9a9:
                  local_214 = 0xa0;
                  goto LAB_1400fab2a;
                }
LAB_1400fa90a:
                bVar1 = *pbVar16;
                if (bVar1 - 0x30 < 10) {
                  bVar11 = bVar1 - 0x30;
LAB_1400fa94c:
                  if (cVar7 == '\0') {
                    *pcVar10 = *pcVar10 + bVar11;
                    pcVar10 = pcVar10 + 1;
                  }
                  else {
                    *pcVar10 = bVar11 << 4;
                  }
                  cVar7 = '\x01' - cVar7;
                  if (cVar17 != '\0') break;
                }
                else {
                  bVar11 = bVar1 + 0x9f;
                  if (bVar11 < 6) goto LAB_1400fa94c;
                  if ((byte)(bVar1 + 0xbf) < 6) {
                    bVar11 = bVar1 - 0x37;
                    goto LAB_1400fa94c;
                  }
                  if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
                    if (bVar1 != 0x3e) goto LAB_1400fa9a9;
                    cVar17 = '\x01';
                    bVar11 = 0;
                    local_218 = '\x01';
                    goto LAB_1400fa94c;
                  }
                }
                pbVar16 = pbVar16 + 1;
              } while (pcVar10 < pcVar19);
            }
            iVar8 = 0;
          }
LAB_1400fa97d:
          local_214 = iVar8;
          if (iVar8 != 0) goto LAB_1400fab2a;
          FUN_1400d1250(*(undefined8 *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1e0),local_160)
          ;
          *(undefined4 *)(param_1 + 0x1c0) = 0;
        }
        iVar8 = *(int *)(param_1 + 0x1a4);
        if (-1 < iVar8) {
          uVar13 = *(uint *)(param_1 + 0x1a8);
          uVar15 = (ulonglong)uVar13;
          if (((0 < (int)uVar13) && (iVar8 < 5)) && ((int)uVar13 < 5)) {
            uVar13 = uVar13 + iVar8;
            uVar12 = *(int *)(*(longlong *)(param_1 + 0x1e8) + 8) - *(int *)(param_1 + 0x1c0);
            if (0 < *(int *)(param_1 + 0x1b0)) {
              lVar20 = 0;
              do {
                lVar6 = *(longlong *)(param_1 + 0x1b8);
                if (1000 < *(uint *)(lVar20 + 0x70 + lVar6)) {
                  *(undefined4 *)(lVar20 + 0x70 + lVar6) = 7;
                }
                if (1000 < *(uint *)(lVar20 + 0x74 + lVar6)) {
                  *(undefined4 *)(lVar20 + 0x74 + lVar6) = 1;
                }
                uVar18 = *(uint *)(lVar20 + 0xf8 + lVar6);
                if ((((int)uVar18 < 0) ||
                    ((uVar2 = *(uint *)(lVar20 + 0xf0 + lVar6), uVar2 != 0 && ((int)uVar18 < 1))))
                   || (4 < (int)uVar18)) goto LAB_1400fab02;
                uVar3 = *(uint *)(lVar20 + 0xf4 + lVar6);
                uVar15 = (ulonglong)uVar3;
                if (((uVar12 < uVar3) || ((int)uVar2 < 0)) ||
                   ((uVar18 != 0 &&
                    (uVar15 = (ulonglong)(uVar12 - uVar3) % (ulonglong)uVar18,
                    (uVar12 - uVar3) / uVar18 < uVar2)))) goto LAB_1400fab02;
                iVar21 = iVar21 + 1;
                lVar20 = lVar20 + 0xfc;
              } while (iVar21 < *(int *)(param_1 + 0x1b0));
            }
            if ((*(uint *)(param_1 + 0x1a0) <= uVar12) &&
               ((uVar13 == 0 ||
                (uVar12 = uVar12 - *(uint *)(param_1 + 0x1a0),
                uVar15 = (ulonglong)uVar12 % (ulonglong)uVar13,
                *(uint *)(param_1 + 0x1ac) <= uVar12 / uVar13)))) {
              local_214 = FUN_1400fb610(param_1,uVar15);
              goto LAB_1400fab2a;
            }
          }
        }
LAB_1400fab02:
        local_214 = 3;
      }
    }
  }
LAB_1400fab2a:
  if (local_170 != 0) {
    FUN_1400d19a0(local_178,&local_170);
  }
  (*local_1d8)(local_208);
  return local_214;
}



/* 1400fab80  FUN_1400fab80  size=1144 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1144 bytes, 279 instrs, 32 branches; callers: 1, callees: 9 */

int FUN_1400fab80(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStack_758 [32];
  int local_738;
  undefined1 local_734;
  longlong local_730;
  int local_728;
  undefined8 local_720;
  byte *local_718;
  int local_710;
  undefined1 local_708 [808];
  undefined1 *local_3e0;
  ulonglong local_328;
  int local_320;
  int local_31c;
  undefined1 local_318 [720];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_758;
  lVar2 = *(longlong *)(param_1 + 8);
  uVar18 = 0;
  local_730 = 0;
  local_728 = (int)param_2;
  local_734 = 0;
  local_328 = *(ulonglong *)(lVar2 + 0xe0);
  uVar3 = *(undefined8 *)(lVar2 + 0x98);
  lVar17 = *(longlong *)(lVar2 + 0x1e8);
  plVar4 = *(longlong **)(*(longlong *)(lVar2 + 0xd0) + 0x50);
  local_720 = uVar3;
  if (plVar4 == (longlong *)0x0) {
    iVar19 = *(int *)(lVar2 + 0x1a8) + *(int *)(lVar2 + 0x1a4);
    local_738 = FUN_1400d19f0(lVar17,local_728 * iVar19 + *(int *)(lVar2 + 0x1a0) +
                                     *(int *)(lVar2 + 0x1c0));
    if ((local_738 != 0) || (local_738 = FUN_1400d0de0(lVar17,iVar19 * 2), local_738 != 0))
    goto LAB_1400faff0;
    uVar13 = 0;
    pbVar9 = *(byte **)(lVar17 + 0x38);
    for (cVar11 = *(char *)(lVar2 + 0x1a4); cVar11 != '\0'; cVar11 = cVar11 + -1) {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      uVar13 = uVar13 << 8 | (uint)bVar1;
    }
    uVar16 = 0;
    cVar11 = *(char *)(lVar2 + 0x1a8);
    for (cVar12 = cVar11; cVar12 != '\0'; cVar12 = cVar12 + -1) {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      uVar16 = uVar16 << 8 | (uint)bVar1;
    }
    pbVar9 = pbVar9 + *(int *)(lVar2 + 0x1a4);
    for (; cVar11 != '\0'; cVar11 = cVar11 + -1) {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      uVar18 = uVar18 << 8 | (uint)bVar1;
    }
    FUN_1400d0f00(lVar17);
    if (((uVar13 < *(uint *)(lVar2 + 0x1b0)) && (uVar18 <= *(uint *)(lVar17 + 8))) &&
       (uVar16 <= uVar18)) {
      uVar18 = uVar18 - uVar16;
      if (uVar18 != 0) {
        lVar15 = FUN_1400d3b20(local_720,uVar18,&local_738);
        local_730 = lVar15;
        if (local_738 != 0) goto LAB_1400fae50;
        local_738 = FUN_1400d1300(lVar17,*(int *)(lVar2 + 0x1c0) + uVar16,lVar15,uVar18);
        goto LAB_1400fadcf;
      }
    }
    else {
LAB_1400fae43:
      local_738 = 9;
    }
  }
  else {
    local_738 = (**(code **)*plVar4)(plVar4[1],param_2,&local_718);
    if (local_738 != 0) {
LAB_1400faff0:
      lVar15 = 0;
      goto LAB_1400fae50;
    }
    uVar13 = 0;
    pbVar9 = local_718;
    for (cVar11 = *(char *)(lVar2 + 0x1a4); cVar11 != '\0'; cVar11 = cVar11 + -1) {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      uVar13 = uVar13 << 8 | (uint)bVar1;
    }
    if (local_710 != 0) {
      uVar18 = local_710 - *(int *)(lVar2 + 0x1a4);
      local_730 = FUN_1400d3b20(uVar3,uVar18,&local_738);
      if (local_738 == 0) {
        FUN_1405f3b80(local_730,local_718 + *(int *)(lVar2 + 0x1a4),uVar18);
      }
    }
    (**(code **)(*plVar4 + 8))(plVar4[1],&local_718);
LAB_1400fadcf:
    uVar8 = local_328;
    if (local_738 == 0) {
      puVar10 = (undefined4 *)((ulonglong)uVar13 * 0x10 + *(longlong *)(lVar2 + 0x1d0));
      *(undefined4 *)(param_1 + 0x674) = *puVar10;
      *(undefined8 *)(param_1 + 0x678) = *(undefined8 *)(puVar10 + 2);
      *(undefined8 *)(param_1 + 0x680) = 0;
      *(undefined8 *)(param_1 + 0x688) = 0;
      lVar17 = (ulonglong)uVar13 * 0xfc + *(longlong *)(lVar2 + 0x1b8);
      uVar5 = *(undefined4 *)(lVar17 + 0xdc);
      uVar6 = *(undefined4 *)(lVar17 + 0xe0);
      uVar7 = *(undefined4 *)(lVar17 + 0xe4);
      *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(lVar17 + 0xd8);
      *(undefined4 *)(param_1 + 0x694) = uVar5;
      *(undefined4 *)(param_1 + 0x698) = uVar6;
      *(undefined4 *)(param_1 + 0x69c) = uVar7;
      *(undefined8 *)(param_1 + 0x6a0) = *(undefined8 *)(lVar17 + 0xe8);
      uVar13 = *(uint *)(lVar17 + 4);
      *(uint *)(param_1 + 0x670) = uVar13;
      if ((int)uVar13 < 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = (ulonglong)uVar13;
        if (uVar18 < uVar13) goto LAB_1400fae43;
      }
      if (-1 < (int)uVar13) {
        (**(code **)(local_328 + 0x20))(local_730,uVar18,0x10ea);
      }
      iVar19 = uVar18 - (int)uVar14;
      lVar15 = uVar14 + local_730;
      if (*(char *)(param_1 + 0x5e) == '\0') {
        (**(code **)(uVar8 + 0x30))(local_708,param_1,1);
        (**(code **)(uVar8 + 0x38))(lVar2,lVar17,local_318);
        local_3e0 = local_318;
        local_738 = (**(code **)(*(longlong *)(uVar8 + 0x18) + 0x18))(local_708,lVar15,iVar19);
        if ((char)local_738 == -0x5c) {
          local_734 = 1;
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0xf8) = 0;
          local_738 = (**(code **)(*(longlong *)(uVar8 + 0x18) + 0x18))(local_708,lVar15,iVar19);
        }
      }
      else {
        local_738 = (**(code **)(*(longlong *)(uVar8 + 0x18) + 0x10))(param_1,lVar15,iVar19);
      }
      if (((local_738 == 0) && (plVar4 != (longlong *)0x0)) && (*(longlong *)(*plVar4 + 0x10) != 0))
      {
        iVar19 = FUN_1400d0980(*(undefined4 *)(param_1 + 0x38));
        local_328 = (ulonglong)(uint)(iVar19 >> 0x10);
        local_320 = FUN_1400d0980(*(undefined4 *)(param_1 + 0x40));
        local_320 = local_320 >> 0x10;
        local_31c = FUN_1400d0980(*(undefined4 *)(param_1 + 0x44));
        local_31c = local_31c >> 0x10;
        local_738 = (**(code **)(*plVar4 + 0x10))(plVar4[1],local_728,0,&local_328);
        *(int *)(param_1 + 0x38) = (int)local_328 << 0x10;
        *(int *)(param_1 + 0x40) = local_320 << 0x10;
        *(int *)(param_1 + 0x44) = local_31c << 0x10;
      }
    }
  }
  lVar15 = local_730;
LAB_1400fae50:
  FUN_1400d3bb0(local_720,lVar15);
  *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0xf9) = local_734;
  return local_738;
}



/* 1400fb000  FUN_1400fb000  size=590 */

/* [analysis] engine; 590 bytes, 161 instrs, 38 branches; text: "%ADOBeginFontDict" "CIDFontName"
   "CIDFontVersion"; callers: 1, callees: 1 */

ulonglong FUN_1400fb000(longlong param_1,undefined8 *param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  longlong local_res10;
  
  pcVar10 = param_3 + param_4;
  param_2[2] = pcVar10;
  *(undefined4 *)(param_2 + 3) = 0;
LAB_1400fb036:
  do {
    *param_2 = param_3;
    (*(code *)param_2[7])(param_2);
    pcVar5 = (char *)*param_2;
    pcVar6 = pcVar10 + -0x12;
    if (pcVar5 < pcVar10) {
      pcVar6 = pcVar5 + -0x11;
    }
    if (param_3 < pcVar6) {
      do {
        if (((*param_3 == '%') && (iVar1 = strncmp(param_3,"%ADOBeginFontDict",0x11), iVar1 == 0))
           && (0 < *(int *)(param_1 + 0x1b0))) {
          *(int *)(param_2 + 0x17) = *(int *)(param_2 + 0x17) + 1;
        }
        param_3 = param_3 + 1;
      } while (param_3 < pcVar6);
      pcVar5 = (char *)*param_2;
    }
    if (pcVar10 <= pcVar5) {
LAB_1400fb21f:
      uVar3 = 3;
      if (*(int *)(param_1 + 0x1b0) != 0) {
        uVar3 = (ulonglong)*(uint *)(param_2 + 3);
      }
      return uVar3;
    }
    (*(code *)param_2[8])(param_2);
    if ((pcVar10 <= (char *)*param_2) || (*(int *)(param_2 + 3) != 0)) goto LAB_1400fb21f;
    if ((*pcVar5 != '/') || (pcVar10 <= pcVar5 + 2)) {
LAB_1400fb20c:
      param_3 = (char *)*param_2;
      goto LAB_1400fb036;
    }
    pcVar6 = pcVar5 + 1;
    uVar8 = (int)(char *)*param_2 - (int)pcVar6;
    if (0x14 < uVar8 - 1) goto LAB_1400fb20c;
    pcVar7 = "CIDFontName";
    ppuVar9 = &PTR_s_CIDFontName_1406516b0;
    do {
      if (*pcVar6 == *pcVar7) {
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar7[uVar3] != '\0');
        if (uVar8 == uVar3) {
          uVar4 = 1;
          if (uVar8 < 2) {
LAB_1400fb145:
            if (*(int *)((longlong)ppuVar9 + 0xc) == 0xb) {
              (*(code *)ppuVar9[2])(param_1,param_2);
              uVar3 = (ulonglong)*(uint *)(param_2 + 3);
            }
            else {
              iVar1 = *(int *)(ppuVar9 + 1);
              if (iVar1 == 0) {
                local_res10 = param_1 + 0xe8;
              }
              else if (iVar1 == 2) {
                local_res10 = param_1 + 0x1c8;
              }
              else if (iVar1 == 3) {
                local_res10 = param_1 + 0x110;
              }
              else if (iVar1 == 5) {
                local_res10 = param_1 + 0x148;
              }
              else {
                iVar1 = *(int *)(param_2 + 0x17);
                if ((iVar1 < 0) || (*(int *)(param_1 + 0x1b0) <= iVar1)) {
                  *(undefined4 *)(param_2 + 3) = 0xa0;
                  return 0xa0;
                }
                local_res10 = (longlong)iVar1 * 0xfc + *(longlong *)(param_1 + 0x1b8);
              }
              if (*(int *)((longlong)ppuVar9 + 0xc) - 9U < 2) {
                uVar3 = (*(code *)param_2[0x11])(param_2,ppuVar9,&local_res10,0,0);
              }
              else {
                uVar3 = (*(code *)param_2[0x10])();
              }
            }
            *(int *)(param_2 + 3) = (int)uVar3;
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            goto LAB_1400fb20c;
          }
          pcVar2 = pcVar5 + 2;
          while (*pcVar2 == pcVar2[(longlong)pcVar7 - (longlong)pcVar6]) {
            uVar4 = uVar4 + 1;
            pcVar2 = pcVar2 + 1;
            if (uVar8 <= uVar4) goto LAB_1400fb145;
          }
        }
      }
      pcVar7 = ppuVar9[6];
      ppuVar9 = ppuVar9 + 6;
    } while (pcVar7 != (char *)0x0);
    param_3 = (char *)*param_2;
  } while( true );
}



/* 1400fb250  FUN_1400fb250  size=955 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 955 bytes, 241 instrs, 29 branches; text: "%!PS-Adobe-3.0 Resource-CIDFont"
   "StartData" "/sfnts" "(Hex)"; callers: 1, callees: 12 */

int FUN_1400fb250(ulonglong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  ulonglong uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  undefined1 auStack_1a8 [32];
  ulonglong *local_188;
  int local_180;
  undefined8 local_178;
  char local_168 [9];
  char local_15f [263];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  local_188 = param_1;
  local_178 = param_2;
  FUN_1405f43a0(param_1,0,0xc0);
  (*(code *)**(undefined8 **)(param_4 + 8))(param_1,0,0,param_3);
  param_1[0x12] = param_2;
  local_180 = FUN_1400d1270(param_2);
  iVar4 = FUN_1400d0de0(param_2,0x1f);
  if (iVar4 == 0) {
    iVar5 = strncmp(*(char **)(param_2 + 0x38),"%!PS-Adobe-3.0 Resource-CIDFont",0x1f);
    if (iVar5 != 0) {
      iVar4 = 2;
    }
    FUN_1400d0f00(param_2);
    if (iVar4 == 0) {
LAB_1400fb320:
      uVar13 = 0;
      pcVar7 = local_168;
      uVar6 = 0x109;
      iVar5 = FUN_1400d1270(param_2);
      while( true ) {
        iVar4 = FUN_1400d1270(param_2);
        uVar9 = *(int *)(param_2 + 8) - iVar4;
        if (uVar6 < uVar9) {
          uVar9 = uVar6;
        }
        uVar10 = (ulonglong)uVar9;
        iVar4 = FUN_1400d1280(param_2,pcVar7,uVar10);
        if (iVar4 != 0) break;
        pcVar7[uVar10] = '\0';
        pcVar12 = local_168;
joined_r0x0001400fb37d:
        pcVar8 = pcVar12;
        if (pcVar8 < pcVar7 + (uVar10 - 6)) {
          if ((*pcVar8 != 'S') || (iVar4 = strncmp(pcVar8,"StartData",9), iVar4 != 0))
          goto LAB_1400fb39e;
          iVar4 = ((int)pcVar8 - (int)local_168) + 10;
          goto LAB_1400fb426;
        }
        if (uVar13 + uVar9 < 9) {
          return 3;
        }
        FUN_1405f3b80(local_168,local_168 + uVar13 + uVar10 + -9,9);
        pcVar7 = local_15f;
        uVar6 = 0x100;
        uVar13 = 9;
        iVar5 = iVar5 + 0x100;
        param_2 = local_178;
      }
    }
  }
  return iVar4;
LAB_1400fb39e:
  pcVar12 = pcVar8 + 1;
  if ((pcVar8[1] != 's') || (iVar4 = strncmp(pcVar8,"/sfnts",6), iVar4 != 0))
  goto joined_r0x0001400fb37d;
  iVar4 = ((int)pcVar8 - (int)local_168) + 7;
LAB_1400fb426:
  uVar10 = local_178;
  iVar4 = iVar4 + iVar5;
  uVar6 = iVar4 - local_180;
  iVar5 = FUN_1400d19f0(local_178,local_180);
  if (iVar5 != 0) {
    return iVar5;
  }
  puVar1 = param_1 + 0x13;
  iVar5 = FUN_1400d0f50(uVar10,uVar6,puVar1);
  if (iVar5 != 0) {
    return iVar5;
  }
  pcVar12 = (char *)*puVar1;
  *(int *)((longlong)param_1 + 0xa4) = iVar4;
  param_1[2] = (ulonglong)(pcVar12 + uVar6);
  *(uint *)(param_1 + 0x14) = uVar6;
  param_1[1] = (ulonglong)pcVar12;
  *param_1 = (ulonglong)pcVar12;
  *(undefined4 *)(param_1 + 0x17) = 0xffffffff;
  (*(code *)param_1[8])(param_1);
  (*(code *)param_1[7])(param_1);
  pcVar8 = (char *)*param_1;
  (*(code *)param_1[8])(param_1);
  (*(code *)param_1[7])(param_1);
  uVar10 = param_1[2];
  pcVar7 = (char *)(uVar10 - 6);
  if ((char *)*param_1 <= pcVar7) {
    pcVar3 = (char *)*param_1;
    do {
      pcVar11 = pcVar8;
      pcVar8 = pcVar3;
      if ((int)local_188[3] != 0) {
        return (int)local_188[3];
      }
      if (((*pcVar8 == 'S') && (pcVar8 <= (char *)(uVar10 - 9))) &&
         (iVar5 = strncmp(pcVar8,"StartData",9), iVar5 == 0)) {
        iVar4 = strncmp(pcVar12,"(Hex)",5);
        if (iVar4 != 0) {
          return 0;
        }
        iVar4 = FUN_14014a090(pcVar11,0,10);
        if (iVar4 < 0) {
          return 3;
        }
        *(int *)(local_188 + 0x15) = iVar4;
        return 0;
      }
      if ((pcVar8[1] == 's') && (iVar5 = strncmp(pcVar8,"/sfnts",6), iVar5 == 0)) {
        return 2;
      }
      puVar2 = local_188;
      (*(code *)local_188[8])(local_188);
      (*(code *)puVar2[7])(puVar2);
      pcVar3 = (char *)*local_188;
      pcVar12 = pcVar11;
    } while ((char *)*local_188 <= pcVar7);
  }
  param_2 = local_178;
  FUN_1400d19a0(local_178,puVar1);
  iVar4 = FUN_1400d19f0(param_2,iVar4);
  if (iVar4 != 0) {
    return iVar4;
  }
  param_1 = local_188;
  goto LAB_1400fb320;
}



/* 1400fb610  FUN_1400fb610  size=1114 */

/* [analysis] engine; 1114 bytes, 256 instrs, 31 branches; callers: 1, callees: 7 */

int FUN_1400fb610(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  byte *pbVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  longlong lVar17;
  uint *puVar18;
  char cVar19;
  ulonglong uVar20;
  int local_res10 [2];
  uint local_res18;
  int local_res20;
  longlong local_60;
  
  lVar12 = *(longlong *)(param_1 + 0xe0);
  uVar10 = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  lVar9 = *(longlong *)(param_1 + 0x1e8);
  puVar6 = (uint *)0x0;
  local_res18 = 0;
  puVar5 = (uint *)FUN_1400d3cc0(uVar3,0x10,0,*(undefined4 *)(param_1 + 0x1b0),0,local_res10);
  *(uint **)(param_1 + 0x1d0) = puVar5;
  if ((local_res10[0] == 0) && (local_res20 = 0, 0 < *(int *)(param_1 + 0x1b0))) {
    local_60 = 0;
    do {
      lVar17 = *(longlong *)(param_1 + 0x1b8) + local_60;
      uVar2 = *(uint *)(lVar17 + 0xf0);
      uVar13 = (ulonglong)uVar2;
      iVar16 = *(int *)(lVar17 + 4);
      if (uVar2 != 0) {
        uVar14 = uVar2 + 1;
        if (uVar10 < uVar14) {
          uVar10 = uVar2 + 4 & 0xfffffffc;
          if (local_res18 < uVar10) {
            puVar6 = (uint *)FUN_1400d3cc0(uVar3,4,local_res18,uVar10,puVar6,local_res10);
            if (local_res10[0] == 0) {
              local_res18 = uVar10;
              goto LAB_1400fb740;
            }
          }
          else {
            local_res10[0] = 0xa0;
          }
        }
        else {
LAB_1400fb740:
          local_res10[0] = FUN_1400d19f0(lVar9,*(int *)(lVar17 + 0xf4) + *(int *)(param_1 + 0x1c0));
          if ((local_res10[0] == 0) &&
             (local_res10[0] = FUN_1400d0de0(lVar9,uVar14 * *(int *)(lVar17 + 0xf8)),
             local_res10[0] == 0)) {
            pbVar8 = *(byte **)(lVar9 + 0x38);
            uVar20 = (ulonglong)uVar14;
            puVar18 = puVar6;
            do {
              uVar10 = 0;
              for (cVar19 = *(char *)(lVar17 + 0xf8); cVar19 != '\0'; cVar19 = cVar19 + -1) {
                bVar1 = *pbVar8;
                pbVar8 = pbVar8 + 1;
                uVar10 = uVar10 << 8 | (uint)bVar1;
              }
              *puVar18 = uVar10;
              puVar18 = puVar18 + 1;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
            FUN_1400d0f00(lVar9);
            uVar20 = 1;
            if (uVar2 != 0) {
              do {
                if (puVar6[uVar20] < puVar6[(int)uVar20 - 1]) goto LAB_1400fb99a;
                uVar10 = (int)uVar20 + 1;
                uVar20 = (ulonglong)uVar10;
              } while (uVar10 <= uVar2);
            }
            if ((uint)(*(int *)(lVar9 + 8) - *(int *)(param_1 + 0x1c0)) < puVar6[uVar13]) {
LAB_1400fb99a:
              local_res10[0] = 3;
            }
            else {
              iVar11 = puVar6[uVar13] - *puVar6;
              uVar7 = FUN_1400d3cc0(uVar3,8,0,uVar14,0,local_res10);
              *(undefined8 *)(puVar5 + 2) = uVar7;
              if (local_res10[0] == 0) {
                uVar7 = FUN_1400d3b20(uVar3,iVar11,local_res10);
                **(undefined8 **)(puVar5 + 2) = uVar7;
                if (((local_res10[0] == 0) &&
                    (local_res10[0] = FUN_1400d19f0(lVar9,*puVar6 + *(int *)(param_1 + 0x1c0)),
                    local_res10[0] == 0)) &&
                   (local_res10[0] = FUN_1400d1280(lVar9,**(undefined8 **)(puVar5 + 2),iVar11),
                   local_res10[0] == 0)) {
                  uVar10 = 1;
                  if (uVar2 != 0) {
                    do {
                      uVar14 = uVar10 - 1;
                      uVar20 = (ulonglong)uVar10;
                      uVar10 = uVar10 + 1;
                      *(ulonglong *)(*(longlong *)(puVar5 + 2) + uVar20 * 8) =
                           (ulonglong)(puVar6[uVar20] - puVar6[uVar14]) +
                           *(longlong *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar14 * 8);
                    } while (uVar10 <= uVar2);
                  }
                  if ((-1 < iVar16) && (uVar2 != 0)) {
                    lVar17 = 0;
                    puVar18 = puVar6;
                    puVar15 = puVar6;
                    do {
                      puVar15 = puVar15 + 1;
                      (**(code **)(lVar12 + 0x20))
                                (*(undefined8 *)(*(longlong *)(puVar5 + 2) + lVar17),
                                 *puVar15 - *puVar18,0x10ea);
                      puVar18 = puVar18 + 1;
                      lVar17 = lVar17 + 8;
                      uVar13 = uVar13 - 1;
                    } while (uVar13 != 0);
                  }
                  *puVar5 = uVar2;
                  uVar10 = local_res18;
                  goto LAB_1400fb962;
                }
              }
            }
          }
        }
        lVar12 = *(longlong *)(param_1 + 0x1d0);
        if (lVar12 != 0) {
          iVar16 = 0;
          if (0 < *(int *)(param_1 + 0x1b0)) {
            lVar12 = 0;
            do {
              lVar9 = *(longlong *)(param_1 + 0x1d0);
              puVar4 = *(undefined8 **)(lVar9 + 8 + lVar12);
              if (puVar4 != (undefined8 *)0x0) {
                FUN_1400d3bb0(uVar3,*puVar4);
                **(undefined8 **)(*(longlong *)(param_1 + 0x1d0) + 8 + lVar12) = 0;
                lVar9 = *(longlong *)(param_1 + 0x1d0);
              }
              FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar9 + 8 + lVar12));
              iVar16 = iVar16 + 1;
              *(undefined8 *)(*(longlong *)(param_1 + 0x1d0) + 8 + lVar12) = 0;
              lVar12 = lVar12 + 0x10;
            } while (iVar16 < *(int *)(param_1 + 0x1b0));
            lVar12 = *(longlong *)(param_1 + 0x1d0);
          }
          FUN_1400d3bb0(uVar3,lVar12);
          *(undefined8 *)(param_1 + 0x1d0) = 0;
        }
        break;
      }
LAB_1400fb962:
      local_res20 = local_res20 + 1;
      local_60 = local_60 + 0xfc;
      puVar5 = puVar5 + 4;
    } while (local_res20 < *(int *)(param_1 + 0x1b0));
  }
  FUN_1400d3bb0(uVar3,puVar6);
  return local_res10[0];
}



/* 1400fba70  FUN_1400fba70  size=1052 */

/* [analysis] engine; 1052 bytes, 276 instrs, 40 branches; callers: 0, callees: 7 */

int FUN_1400fba70(longlong param_1,uint *param_2,uint param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  ulonglong uVar13;
  int local_res10 [4];
  int local_res20 [2];
  uint *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_res20[0] = param_4;
  iVar6 = FUN_1400d19f0(param_1,0);
  if ((iVar6 == 0) && (iVar6 = FUN_1400d1410(param_1,&DAT_1406524b0,param_2 + 0x36), iVar6 == 0)) {
    param_2[0x3f] = param_2[0x3f] + param_2[0x48] * 0x10000;
  }
  local_res20[0] = iVar6;
  if (local_res20[0] == 0) {
    if ((((param_2[0x36] == 0x50465230) && (param_2[0x37] < 5)) && (0x39 < param_2[0x39])) &&
       (param_2[0x38] == 0xd0a)) {
      uVar9 = param_2[0x3b];
      uVar12 = 0;
      uVar8 = 0;
      local_res10[0] = FUN_1400d19f0(param_1,uVar9);
      iVar6 = local_res10[0];
      if ((local_res10[0] == 0) &&
         (uVar5 = FUN_1400d1880(param_1,local_res10), iVar6 = local_res10[0], local_res10[0] == 0))
      {
        if ((uVar5 < 0x3333) &&
           (((uint)uVar5 * 4 + 2 + (uint)uVar5 < *(uint *)(param_1 + 8) - uVar9 &&
            ((uint)uVar5 * 0x17 + 0x5f < *(uint *)(param_1 + 8))))) {
          uVar8 = (uint)uVar5;
          iVar6 = local_res10[0];
        }
        else {
          iVar6 = 8;
        }
      }
      local_res20[0] = iVar6;
      if ((local_res20[0] == 0) && (*param_2 = uVar8, -1 < (int)param_3)) {
        param_3 = param_3 & 0xffff;
        if (param_3 < uVar8) {
          local_res20[0] =
               FUN_1400fdcc0(param_2 + 0x51,param_1,param_3,param_2[0x3b],param_2[0x48] != 0);
          if ((local_res20[0] == 0) &&
             (local_res20[0] = FUN_1400fe140(param_2 + 0x5e,param_1,param_2[0x5c],param_2[0x5b]),
             local_res20[0] == 0)) {
            param_2[1] = param_3;
            uVar8 = 0;
            param_2[2] = param_2[2] | 1;
            param_2[4] = param_2[0x86] + 1;
            uVar9 = param_2[0x86];
            if (uVar9 != 0) {
              do {
                if (*(int *)(*(longlong *)(param_2 + 0x8a) + 0xc + (ulonglong)uVar8 * 0x10) != 0)
                break;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar9);
            }
            if (uVar8 == uVar9) {
              if (param_2[0x7c] == 0) {
                return 3;
              }
              param_2[2] = 0;
            }
            uVar9 = param_2[2];
            if ((param_2[0x68] & 4) == 0) {
              uVar9 = uVar9 | 4;
              param_2[2] = uVar9;
            }
            uVar9 = ((param_2[0x68] & 1) + 1) * 0x10 | uVar9;
            param_2[2] = uVar9;
            if (param_2[0x7c] != 0) {
              uVar9 = uVar9 | 2;
              param_2[2] = uVar9;
            }
            if (param_2[0x8c] != 0) {
              param_2[2] = uVar9 | 0x40;
            }
            *(longlong *)(param_2 + 6) = *(longlong *)(param_2 + 0x78);
            if (*(longlong *)(param_2 + 0x78) == 0) {
              *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_2 + 0x76);
            }
            *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_2 + 0x7a);
            param_2[10] = 0;
            param_2[0xc] = 0;
            param_2[0xd] = 0;
            param_2[0x16] = param_2[100];
            param_2[0x17] = param_2[0x65];
            param_2[0x18] = param_2[0x66];
            param_2[0x19] = param_2[0x67];
            *(ushort *)(param_2 + 0x1a) = (ushort)param_2[0x62];
            sVar1 = (short)param_2[0x67];
            *(short *)((longlong)param_2 + 0x6a) = sVar1;
            sVar2 = (short)param_2[0x65];
            *(short *)(param_2 + 0x1b) = sVar2;
            sVar4 = (short)(((uint)(ushort)param_2[0x62] * 0xc) / 10);
            *(short *)((longlong)param_2 + 0x6e) = sVar4;
            if ((int)sVar4 < (int)sVar1 - (int)sVar2) {
              *(short *)((longlong)param_2 + 0x6e) = sVar1 - sVar2;
            }
            uVar9 = param_2[0x7c];
            if (uVar9 != 0) {
              puVar7 = (undefined2 *)
                       FUN_1400d3cc0(*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x30),0x10,0,
                                     uVar9,0,local_res20);
              *(undefined2 **)(param_2 + 0xc) = puVar7;
              if (local_res20[0] != 0) {
                return local_res20[0];
              }
              if (uVar9 != 0) {
                uVar13 = (ulonglong)uVar9;
                piVar10 = *(int **)(param_2 + 0x7e);
                do {
                  *puVar7 = (short)piVar10[1];
                  puVar7[1] = (short)*piVar10;
                  *(int *)(puVar7 + 2) = piVar10[1] << 6;
                  *(int *)(puVar7 + 4) = *piVar10 << 6;
                  *(int *)(puVar7 + 6) = piVar10[1] << 6;
                  uVar13 = uVar13 - 1;
                  puVar7 = puVar7 + 8;
                  piVar10 = piVar10 + 10;
                } while (uVar13 != 0);
              }
              param_2[10] = uVar9;
            }
            if ((param_2[0x68] & 4) == 0) {
              uVar12 = (uint)(ushort)param_2[0x69];
            }
            else {
              uVar9 = param_2[0x86];
              if (uVar9 != 0) {
                puVar11 = (uint *)(*(longlong *)(param_2 + 0x8a) + 4);
                do {
                  uVar8 = *puVar11;
                  puVar11 = puVar11 + 4;
                  if ((int)uVar8 <= (int)uVar12) {
                    uVar8 = uVar12;
                  }
                  uVar12 = uVar8;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
            }
            *(short *)(param_2 + 0x1c) = (short)uVar12;
            *(undefined2 *)((longlong)param_2 + 0x72) = *(undefined2 *)((longlong)param_2 + 0x6e);
            lVar3 = (longlong)(int)(uint)(ushort)param_2[0x1a] * -0x66666667;
            local_2c = 0x10003;
            local_30 = 0x756e6963;
            *(short *)(param_2 + 0x1d) = (short)(lVar3 >> 0x22) - (short)(lVar3 >> 0x3f);
            *(short *)((longlong)param_2 + 0x76) =
                 (short)((ulonglong)(uint)(ushort)param_2[0x1a] / 0x1e);
            local_38 = param_2;
            local_res20[0] = FUN_1400cc340(&DAT_140652370,0,&local_38,0);
            if (param_2[0x8c] != 0) {
              param_2[2] = param_2[2] | 0x40;
            }
          }
        }
        else {
          local_res20[0] = 6;
        }
      }
    }
    else {
      local_res20[0] = 2;
    }
  }
  return local_res20[0];
}



/* 1400fbe90  FUN_1400fbe90  size=370 */

/* [analysis] engine; 370 bytes, 74 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1400fbe90(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x10);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1d8));
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1e0));
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1e8));
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1d0));
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1f8));
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    *(undefined8 *)(param_1 + 0x1f0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x228));
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x208));
    puVar3 = *(undefined8 **)(param_1 + 0x238);
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0;
    while (puVar3 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar3;
      FUN_1400d3bb0(uVar1);
    }
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0;
    FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}



/* 1400fc010  FUN_1400fc010  size=587 */

/* [analysis] engine; 587 bytes, 173 instrs, 24 branches; callers: 1, callees: 3 */

ulonglong FUN_1400fc010(longlong param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  
  param_4[0] = 0;
  param_4[1] = 0;
  uVar11 = param_2 - 1;
  uVar4 = param_3 - 1;
  if (param_2 == 0) {
    uVar11 = 0;
  }
  if (param_3 == 0) {
    uVar4 = 0;
  }
  if ((*(uint *)(param_1 + 0x218) < uVar11) || (*(uint *)(param_1 + 0x218) < uVar4)) {
    return 0;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x238);
  lVar3 = *(longlong *)(param_1 + 0xa0);
  uVar11 = (uint)*(ushort *)(*(longlong *)(param_1 + 0x228) + (ulonglong)uVar4 * 0x10) |
           *(int *)(*(longlong *)(param_1 + 0x228) + (ulonglong)uVar11 * 0x10) << 0x10;
  while( true ) {
    if (puVar2 == (undefined8 *)0x0) {
      return 0;
    }
    if ((*(uint *)(puVar2 + 3) <= uVar11) && (uVar11 <= *(uint *)((longlong)puVar2 + 0x1c))) break;
    puVar2 = (undefined8 *)*puVar2;
  }
  uVar6 = FUN_1400d19f0(lVar3,*(undefined4 *)(puVar2 + 2));
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  uVar6 = FUN_1400d0de0(lVar3,(uint)*(byte *)(puVar2 + 1) * *(int *)((longlong)puVar2 + 0xc));
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  bVar1 = *(byte *)(puVar2 + 1);
  pbVar9 = *(byte **)(lVar3 + 0x38);
  bVar14 = *(byte *)((longlong)puVar2 + 9) & 1;
  iVar5 = 0x1f;
  if (bVar1 != 0) {
    for (; bVar1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  uVar4 = *(uint *)((longlong)puVar2 + 0xc);
  iVar5 = 1 << ((byte)iVar5 & 0x1f);
  uVar12 = iVar5 * uVar4;
  uVar13 = (ulonglong)uVar12;
  iVar5 = (uint)bVar1 - iVar5;
  if (iVar5 == 0) {
joined_r0x0001400fc166:
    while (pbVar7 = pbVar9, uVar4 < uVar12) {
      uVar13 = uVar13 >> 1;
      uVar12 = (uint)uVar13;
      pbVar9 = pbVar7 + uVar13;
      if (bVar14 == 0) {
        pbVar8 = pbVar9 + 2;
        uVar10 = (uint)*pbVar9 << 0x10;
      }
      else {
        pbVar8 = pbVar9 + 4;
        uVar10 = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]) << 8;
      }
      if ((uVar10 | pbVar8[-1]) == uVar11) goto LAB_1400fc200;
      if (uVar11 <= (uVar10 | pbVar8[-1])) {
        pbVar9 = pbVar7;
      }
    }
    if (bVar14 == 0) {
      pbVar8 = pbVar7 + 2;
      uVar4 = (uint)*pbVar7 << 0x10;
    }
    else {
      pbVar8 = pbVar7 + 4;
      uVar4 = (uint)CONCAT21(CONCAT11(*pbVar7,pbVar7[1]),pbVar7[2]) << 8;
    }
    if ((uVar4 | pbVar8[-1]) != uVar11) goto LAB_1400fc228;
  }
  else {
    pbVar7 = pbVar9 + iVar5 * uVar4;
    if (bVar14 == 0) {
      pbVar8 = pbVar7 + 2;
      uVar10 = (uint)*pbVar7 << 0x10;
    }
    else {
      pbVar8 = pbVar7 + 4;
      uVar10 = (uint)CONCAT21(CONCAT11(*pbVar7,pbVar7[1]),pbVar7[2]) << 8;
    }
    if ((uVar10 | pbVar8[-1]) != uVar11) {
      if ((uVar10 | pbVar8[-1]) < uVar11) {
        pbVar9 = pbVar8 + (ulonglong)((*(byte *)((longlong)puVar2 + 9) & 2) != 0) + 1;
      }
      goto joined_r0x0001400fc166;
    }
  }
LAB_1400fc200:
  if ((*(byte *)((longlong)puVar2 + 9) & 2) == 0) {
    uVar11 = (uint)*pbVar8;
  }
  else {
    uVar11 = (int)(short)((ushort)*pbVar8 << 8) | (uint)pbVar8[1];
  }
  *param_4 = (int)*(short *)((longlong)puVar2 + 10) + uVar11;
LAB_1400fc228:
  FUN_1400d0f00(lVar3);
  return uVar6 & 0xffffffff;
}



/* 1400fc260  FUN_1400fc260  size=86 */

/* [analysis] engine; 86 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1400fc260(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = uVar1;
  *(undefined1 *)(param_1 + 0x128) = 0;
  FUN_1400cdac0();
  return 0;
}



/* 1400fc2c0  FUN_1400fc2c0  size=124 */

/* [analysis] engine; 124 bytes, 26 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400fc2c0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)(param_1 + 0x120);
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x100));
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x118));
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x128) = 0;
  return;
}



/* 1400fc340  FUN_1400fc340  size=634 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 634 bytes, 163 instrs, 14 branches; callers: 0, callees: 7 */

ulonglong FUN_1400fc340(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  uint local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  int local_48;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_98;
  local_60 = *(longlong *)(param_1 + 8);
  uVar11 = param_3 - 1;
  if (param_3 == 0) {
    uVar11 = 0;
  }
  puVar1 = (undefined8 *)(param_1 + 0x98);
  if ((local_60 != 0) && (uVar11 < *(uint *)(local_60 + 0x218))) {
    local_68 = param_4;
    local_58 = param_2;
    if (((param_4 & 9) == 0) &&
       (uVar8 = FUN_1400fe700(param_1,param_2,uVar11,
                              CONCAT31((uint3)(param_4 >> 0x1e),(char)(param_4 >> 0x16)) &
                              0xffffff01), (int)uVar8 == 0)) {
      return uVar8;
    }
    if ((param_4 >> 0xe & 1) == 0) {
      local_50 = (ulonglong)uVar11 * 0x10 + *(longlong *)(local_60 + 0x228);
      *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
      iVar12 = 0;
      *(undefined4 *)puVar1 = 0;
      uVar6 = *(undefined4 *)(local_50 + 8);
      uVar9 = *(undefined4 *)(local_50 + 0xc);
      uVar2 = *(undefined8 *)(local_60 + 0xa0);
      uVar7 = *(undefined4 *)(local_60 + 0x110);
      FUN_1400cdac0(*(undefined8 *)(param_1 + 0x120));
      *(undefined4 *)(param_1 + 0x110) = 0;
      local_78 = uVar6;
      uVar8 = FUN_1400fd230(param_1 + 0xf8,uVar2,uVar7,uVar9);
      lVar5 = local_58;
      lVar4 = local_60;
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      lVar3 = *(longlong *)(param_1 + 0x120);
      local_68 = CONCAT31((int3)(local_68 >> 8),~(byte)local_68) & 0xffffff01;
      uVar2 = *(undefined8 *)(lVar3 + 0x20);
      *puVar1 = *(undefined8 *)(lVar3 + 0x18);
      *(undefined8 *)(param_1 + 0xa0) = uVar2;
      uVar6 = *(undefined4 *)(lVar3 + 0x2c);
      uVar9 = *(undefined4 *)(lVar3 + 0x30);
      uVar7 = *(undefined4 *)(lVar3 + 0x34);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(lVar3 + 0x28);
      *(undefined4 *)(param_1 + 0xac) = uVar6;
      *(undefined4 *)(param_1 + 0xb0) = uVar9;
      *(undefined4 *)(param_1 + 0xb4) = uVar7;
      *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar3 + 0x38);
      uVar11 = *(uint *)(param_1 + 0xb8) & 0xfffffffe;
      *(uint *)(param_1 + 0xb8) = uVar11 | 4;
      if (*(ushort *)(local_58 + 0x1a) < 0x18) {
        *(uint *)(param_1 + 0xb8) = uVar11 | 0x104;
      }
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      uVar6 = *(undefined4 *)(local_50 + 4);
      if (*(int *)(local_60 + 0x18c) != *(int *)(local_60 + 0x188)) {
        uVar6 = FUN_1400ce830(uVar6,*(int *)(local_60 + 0x188));
        uVar9 = *(undefined4 *)(param_1 + 0x40);
      }
      if ((*(byte *)(lVar4 + 0x1a0) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x40) = uVar6;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        uVar6 = uVar9;
      }
      *(undefined4 *)(param_1 + 0x50) = uVar6;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined8 *)(param_1 + 0x44) = 0;
      if ((char)local_68 != '\0') {
        uVar6 = *(undefined4 *)(lVar5 + 0x1c);
        uVar9 = *(undefined4 *)(lVar5 + 0x20);
        puVar10 = *(undefined4 **)(param_1 + 0xa0);
        if (0 < *(short *)(param_1 + 0x9a)) {
          do {
            uVar7 = FUN_1400cea40(*puVar10,uVar6);
            *puVar10 = uVar7;
            uVar7 = FUN_1400cea40(puVar10[1],uVar9);
            puVar10[1] = uVar7;
            puVar10 = puVar10 + 2;
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(short *)(param_1 + 0x9a));
        }
        uVar6 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),uVar6);
        *(undefined4 *)(param_1 + 0x40) = uVar6;
        uVar6 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),uVar9);
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
      }
      FUN_1400cf6d0(puVar1,&local_50);
      *(int *)(param_1 + 0x38) = (int)local_50;
      *(int *)(param_1 + 0x30) = local_48 - (int)local_50;
      *(int *)(param_1 + 0x34) = local_44 - local_50._4_4_;
      *(int *)(param_1 + 0x3c) = local_44 - (local_44 - local_50._4_4_);
      return uVar8 & 0xffffffff;
    }
  }
  return 6;
}



/* 1400fc630  FUN_1400fc630  size=90 */

/* [analysis] engine; 90 bytes, 29 instrs, 3 branches; callers: 0, callees: 0 */

int FUN_1400fc630(longlong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      uVar3 = (uVar2 - uVar4 >> 1) + uVar4;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 0x10);
      if (uVar1 == param_2) {
        return uVar3 + 1;
      }
      if (uVar1 < param_2) {
        uVar4 = uVar3 + 1;
      }
      else {
        uVar2 = uVar3;
      }
    } while (uVar4 < uVar2);
  }
  return 0;
}



/* 1400fc690  FUN_1400fc690  size=171 */

/* [analysis] engine; 171 bytes, 54 instrs, 8 branches; callers: 0, callees: 0 */

ulonglong FUN_1400fc690(longlong param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_2;
  do {
    uVar6 = uVar6 + 1;
    uVar3 = 0;
    uVar4 = *(uint *)(param_1 + 0x18);
    while( true ) {
      uVar5 = (uint)uVar3;
      if (uVar4 <= uVar5) {
        if (uVar5 < *(uint *)(param_1 + 0x18)) {
          if (uVar5 != 0) {
            *param_2 = *(uint *)(*(longlong *)(param_1 + 0x20) + uVar3 * 0x10);
            return (ulonglong)(uVar5 + 1);
          }
        }
        else {
          uVar3 = 0;
        }
        *param_2 = 0;
        return uVar3;
      }
      uVar5 = (uVar4 - uVar5 >> 1) + uVar5;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar5 * 0x10);
      if (uVar1 == uVar6) break;
      uVar2 = (ulonglong)(uVar5 + 1);
      if (uVar6 <= uVar1) {
        uVar2 = uVar3;
        uVar4 = uVar5;
      }
      uVar3 = uVar2;
    }
  } while (uVar5 == 0);
  *param_2 = uVar6;
  return (ulonglong)(uVar5 + 1);
}



/* 1400fc740  FUN_1400fc740  size=93 */

/* [analysis] engine; 93 bytes, 27 instrs, 3 branches; callers: 0, callees: 2 */

undefined8 FUN_1400fc740(longlong param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  
  FUN_1400fc010();
  if (*(int *)(param_1 + 0x188) != *(int *)(param_1 + 0x18c)) {
    if (*param_4 != 0) {
      iVar1 = FUN_1400ce830();
      *param_4 = iVar1;
    }
    if (param_4[1] != 0) {
      iVar1 = FUN_1400ce830(param_4[1],*(undefined4 *)(param_1 + 0x188),
                            *(undefined4 *)(param_1 + 0x18c));
      param_4[1] = iVar1;
    }
  }
  return 0;
}



/* 1400fc7e0  FUN_1400fc7e0  size=152 */

/* [analysis] engine; 152 bytes, 43 instrs, 5 branches; callers: 0, callees: 1 */

undefined8
FUN_1400fc7e0(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x188);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x18c);
  }
  uVar2 = 0x10000;
  uVar3 = 0x10000;
  if (lVar1 != 0) {
    uVar2 = FUN_1400cc460((ulonglong)*(ushort *)(lVar1 + 0x18) << 6,*(undefined4 *)(param_1 + 0x18c)
                         );
    uVar3 = FUN_1400cc460((ulonglong)*(ushort *)(lVar1 + 0x1a) << 6,*(undefined4 *)(param_1 + 0x18c)
                         );
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar2;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar3;
  }
  return 0;
}



/* 1400fc890  FUN_1400fc890  size=535 */

/* [analysis] engine; 535 bytes, 156 instrs, 17 branches; callers: 1, callees: 1 */

int FUN_1400fc890(longlong param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  int local_res8 [2];
  
  local_res8[0] = 0;
  if ((byte *)(param_1 + 5U) <= param_2) {
    bVar1 = *(byte *)(param_1 + 4);
    uVar13 = (ulonglong)bVar1;
    pbVar9 = (byte *)(param_1 + 5);
    uVar8 = *(uint *)(param_3 + 0xf);
    bVar2 = *(byte *)(param_1 + 3);
    if (*(uint *)((longlong)param_3 + 0x7c) < uVar8 + bVar1) {
      uVar11 = uVar8 + bVar1 + 3 & 0xfffffffc;
      uVar5 = FUN_1400d3cc0(*param_3,0x28,uVar8,uVar11,param_3[0x10],local_res8);
      param_3[0x10] = uVar5;
      if (local_res8[0] != 0) goto LAB_1400fca8a;
      uVar8 = *(uint *)(param_3 + 0xf);
      *(uint *)((longlong)param_3 + 0x7c) = uVar11;
    }
    iVar7 = (bVar2 & 1) + 9;
    if ((bVar2 & 2) == 0) {
      iVar7 = (bVar2 & 1) + 8;
    }
    iVar4 = iVar7 + 1;
    if ((bVar2 & 4) == 0) {
      iVar4 = iVar7;
    }
    iVar7 = iVar4 + 1;
    if ((bVar2 & 8) == 0) {
      iVar7 = iVar4;
    }
    puVar12 = (uint *)(param_3[0x10] + (ulonglong)uVar8 * 0x28);
    iVar4 = iVar7 + 1;
    if ((bVar2 & 0x10) == 0) {
      iVar4 = iVar7;
    }
    if (pbVar9 + iVar4 * (uint)bVar1 <= param_2) {
      if (bVar1 != 0) {
        do {
          uVar8 = (uint)*pbVar9;
          if ((bVar2 & 1) == 0) {
            lVar6 = 1;
          }
          else {
            uVar8 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            lVar6 = 2;
          }
          *puVar12 = uVar8;
          uVar8 = (uint)pbVar9[lVar6];
          if ((bVar2 & 2) == 0) {
            lVar3 = lVar6 + 1;
          }
          else {
            lVar3 = lVar6 + 2;
            uVar8 = (uint)CONCAT11(pbVar9[lVar6],pbVar9[lVar6 + 1]);
          }
          pbVar9 = pbVar9 + lVar3;
          puVar12[1] = uVar8;
          puVar12[2] = (uint)*pbVar9;
          if ((bVar2 & 4) == 0) {
            uVar8 = (uint)pbVar9[1];
            pbVar10 = pbVar9 + 3;
          }
          else {
            pbVar10 = pbVar9 + 4;
            uVar8 = (uint)CONCAT11(pbVar9[1],pbVar9[2]);
          }
          puVar12[5] = uVar8 << 8 | (uint)pbVar10[-1];
          if ((bVar2 & 8) == 0) {
            uVar8 = (uint)*pbVar10;
            pbVar9 = pbVar10 + 2;
          }
          else {
            pbVar9 = pbVar10 + 3;
            uVar8 = (uint)CONCAT11(*pbVar10,pbVar10[1]);
          }
          puVar12[6] = uVar8 << 8 | (uint)pbVar9[-1];
          uVar8 = (uint)*pbVar9;
          if ((bVar2 & 0x10) == 0) {
            lVar6 = 1;
          }
          else {
            uVar8 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            lVar6 = 2;
          }
          puVar12[7] = uVar8;
          pbVar9 = pbVar9 + lVar6;
          puVar12 = puVar12 + 10;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        uVar8 = *(uint *)(param_3 + 0xf);
      }
      *(uint *)(param_3 + 0xf) = uVar8 + bVar1;
      goto LAB_1400fca8a;
    }
  }
  local_res8[0] = 8;
LAB_1400fca8a:
  return local_res8[0];
}



/* 1400fcab0  FUN_1400fcab0  size=129 */

/* [analysis] engine; 129 bytes, 37 instrs, 2 branches; callers: 0, callees: 2 */

int FUN_1400fcab0(undefined8 param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int local_res8 [2];
  
  local_res8[0] = 0;
  uVar2 = param_2 - (int)param_1;
  if (param_3[0xc] == 0) {
    uVar1 = FUN_1400d3b20(*param_3,uVar2 + 1,local_res8);
    param_3[0xc] = uVar1;
    if (local_res8[0] == 0) {
      FUN_1405f3b80(uVar1,param_1,uVar2);
      *(undefined1 *)((ulonglong)uVar2 + param_3[0xc]) = 0;
      return local_res8[0];
    }
  }
  else {
    local_res8[0] = 0;
  }
  return local_res8[0];
}



/* 1400fcb40  FUN_1400fcb40  size=238 */

/* [analysis] engine; 238 bytes, 69 instrs, 8 branches; callers: 0, callees: 1 */

int FUN_1400fcb40(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int local_res18 [2];
  
  local_res18[0] = 0;
  if (param_3[0xb] != 0) {
    return 0;
  }
  if (param_1 + 1 <= param_2) {
    uVar4 = *param_1 & 0xf;
    iVar3 = (*param_1 >> 4) + uVar4;
    if (param_1 + 1 + (uint)(iVar3 * 2) <= param_2) {
      puVar2 = (uint *)FUN_1400d3cc0(*param_3,4,0,iVar3,0,local_res18);
      if (local_res18[0] == 0) {
        param_3[0xb] = puVar2;
        param_3[9] = puVar2 + uVar4;
        if (iVar3 != 0) {
          do {
            pbVar1 = param_1 + 1;
            param_1 = param_1 + 2;
            *puVar2 = (int)(short)((ushort)*pbVar1 << 8) | (uint)*param_1;
            iVar3 = iVar3 + -1;
            puVar2 = puVar2 + 1;
          } while (iVar3 != 0);
          return 0;
        }
      }
      return local_res18[0];
    }
  }
  return 8;
}



/* 1400fcc30  FUN_1400fcc30  size=411 */

/* [analysis] engine; 411 bytes, 109 instrs, 10 branches; callers: 0, callees: 2 */

int FUN_1400fcc30(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int local_res18 [2];
  
  uVar3 = *param_3;
  local_res18[0] = 0;
  puVar5 = (undefined8 *)FUN_1400d3b20(uVar3,0x20,local_res18);
  if (local_res18[0] == 0) {
    if (param_1 + 4 <= param_2) {
      bVar1 = *param_1;
      iVar8 = 3;
      *(byte *)(puVar5 + 1) = bVar1;
      *(ushort *)((longlong)puVar5 + 10) = CONCAT11(param_1[1],param_1[2]);
      bVar2 = param_1[3];
      pbVar7 = param_1 + 4;
      *(byte *)((longlong)puVar5 + 9) = bVar2;
      uVar6 = *(uint *)(param_3 + 1);
      lVar4 = param_3[0x1b];
      *(undefined4 *)((longlong)puVar5 + 0xc) = 3;
      puVar5[2] = pbVar7 + ((ulonglong)uVar6 - lVar4);
      if ((bVar2 & 1) != 0) {
        iVar8 = 5;
        *(undefined4 *)((longlong)puVar5 + 0xc) = 5;
      }
      if ((bVar2 & 2) != 0) {
        iVar8 = iVar8 + 1;
        *(int *)((longlong)puVar5 + 0xc) = iVar8;
      }
      if (pbVar7 + (uint)bVar1 * iVar8 <= param_2) {
        if (bVar1 == 0) {
          FUN_1400d3bb0(uVar3);
          return local_res18[0];
        }
        pbVar9 = pbVar7 + iVar8 * (bVar1 - 1);
        if ((bVar2 & 1) == 0) {
          *(uint *)(puVar5 + 3) = (uint)*pbVar7 << 0x10 | (uint)param_1[5];
          bVar1 = pbVar9[1];
          uVar6 = (uint)*pbVar9 << 0x10;
        }
        else {
          *(uint *)(puVar5 + 3) =
               CONCAT31(CONCAT21(CONCAT11(*pbVar7,param_1[5]),param_1[6]),param_1[7]);
          bVar1 = pbVar9[3];
          uVar6 = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]) << 8;
        }
        *(uint *)((longlong)puVar5 + 0x1c) = uVar6 | bVar1;
        *puVar5 = 0;
        *(undefined8 **)param_3[0x19] = puVar5;
        param_3[0x19] = puVar5;
        *(uint *)(param_3 + 0x17) = *(int *)(param_3 + 0x17) + (uint)*(byte *)(puVar5 + 1);
        return 0;
      }
    }
    FUN_1400d3bb0(uVar3);
    local_res18[0] = 8;
  }
  return local_res18[0];
}



/* 1400fcdd0  FUN_1400fcdd0  size=208 */

/* [analysis] engine; 208 bytes, 64 instrs, 9 branches; callers: 1, callees: 3 */

int FUN_1400fcdd0(char *param_1,uint param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int local_res10 [2];
  
  uVar5 = (ulonglong)param_2;
  local_res10[0] = 0;
  if (*param_4 != 0) {
    FUN_1400d3bb0(param_3);
    *param_4 = 0;
  }
  if ((param_2 != 0) && (param_1[param_2 - 1] == '\0')) {
    uVar5 = (ulonglong)(param_2 - 1);
  }
  uVar3 = 0;
  uVar4 = (uint)uVar5;
  if (uVar4 != 0) {
    pcVar2 = param_1;
    do {
      if (0x5f < (byte)(*pcVar2 - 0x20U)) goto LAB_1400fce81;
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar3 < uVar4);
    if (uVar4 != 0) {
      lVar1 = FUN_1400d3b20(param_3,uVar4 + 1,local_res10);
      if (local_res10[0] == 0) {
        FUN_1405f3b80(lVar1,param_1,uVar5);
        *(undefined1 *)(uVar5 + lVar1) = 0;
        *param_4 = lVar1;
        return local_res10[0];
      }
      *param_4 = lVar1;
      return local_res10[0];
    }
  }
LAB_1400fce81:
  *param_4 = 0;
  return local_res10[0];
}



/* 1400fcea0  FUN_1400fcea0  size=164 */

/* [analysis] engine; 164 bytes, 46 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_1400fcea0(longlong param_1)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  lVar5 = *(longlong *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x30) != '\0') {
    sVar3 = *(short *)(lVar5 + 0x60);
    iVar7 = 0;
    sVar4 = *(short *)(lVar5 + 0x62);
    iVar6 = sVar4 + -1;
    if (0 < sVar3) {
      iVar7 = (int)*(short *)(*(longlong *)(lVar5 + 0x78) + -2 + (longlong)sVar3 * 2);
    }
    if (iVar7 < iVar6) {
      piVar1 = (int *)(*(longlong *)(lVar5 + 0x68) + (longlong)iVar7 * 8);
      piVar2 = (int *)(*(longlong *)(lVar5 + 0x68) + (longlong)iVar6 * 8);
      if ((*piVar1 == *piVar2) && (piVar1[1] == piVar2[1])) {
        *(short *)(lVar5 + 0x62) = sVar4 + -1;
        iVar6 = sVar4 + -2;
      }
    }
    if (iVar7 <= iVar6) {
      *(short *)(*(longlong *)(lVar5 + 0x78) + (longlong)sVar3 * 2) = (short)iVar6;
      *(short *)(lVar5 + 0x60) = *(short *)(lVar5 + 0x60) + 1;
    }
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
  return;
}



/* 1400fcf50  FUN_1400fcf50  size=727 */

/* [analysis] engine; 727 bytes, 205 instrs, 40 branches; callers: 1, callees: 1 */

int FUN_1400fcf50(longlong param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  byte *pbVar5;
  byte bVar6;
  longlong lVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  longlong lVar12;
  uint uVar13;
  int local_res8 [2];
  
  pbVar5 = param_2 + 1;
  local_res8[0] = 0;
  if ((pbVar5 <= param_3) && (bVar2 = *param_2, (char)bVar2 < '\0')) {
    pbVar9 = pbVar5;
    if ((bVar2 & 0x40) != 0) {
      pbVar9 = param_2 + 2;
      if (param_3 < pbVar9) {
LAB_1400fcfd4:
        pbVar9 = pbVar5;
        local_res8[0] = 8;
      }
      else {
        uVar8 = (uint)*pbVar5;
        local_res8[0] = 0;
        if (*pbVar5 != 0) {
          do {
            pbVar1 = pbVar9 + 2;
            pbVar5 = pbVar9;
            if (param_3 < pbVar1) goto LAB_1400fcfd4;
            pbVar5 = pbVar1;
            if (param_3 < pbVar1 + *pbVar9) goto LAB_1400fcfd4;
            pbVar9 = pbVar1 + *pbVar9;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      if (local_res8[0] != 0) goto LAB_1400fd20e;
    }
    uVar8 = *(uint *)(param_1 + 0x18);
    uVar10 = uVar8 + (bVar2 & 0x3f);
    if (*(uint *)(param_1 + 0x1c) < uVar10) {
      uVar10 = uVar10 + 3 & 0xfffffffc;
      if (0x40 < uVar10) goto LAB_1400fd209;
      uVar4 = FUN_1400d3cc0(**(undefined8 **)(param_1 + 0x28),0x18,*(uint *)(param_1 + 0x1c),uVar10,
                            *(undefined8 *)(param_1 + 0x20),local_res8);
      *(undefined8 *)(param_1 + 0x20) = uVar4;
      if (local_res8[0] != 0) goto LAB_1400fd20e;
      *(uint *)(param_1 + 0x1c) = uVar10;
    }
    uVar10 = 0;
    piVar11 = (int *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar8 * 0x18);
    if ((bVar2 & 0x3f) == 0) goto LAB_1400fd20e;
    while( true ) {
      uVar8 = 0;
      pbVar5 = pbVar9 + 1;
      uVar13 = 0;
      if (param_3 < pbVar5) break;
      bVar3 = *pbVar9;
      *piVar11 = 0x10000;
      if ((bVar3 & 0x10) != 0) {
        pbVar5 = pbVar9 + 3;
        if (param_3 < pbVar5) break;
        *piVar11 = ((int)(short)((ushort)pbVar9[1] << 8) | (uint)pbVar9[2]) << 4;
      }
      piVar11[1] = 0x10000;
      pbVar9 = pbVar5;
      if ((bVar3 & 0x20) != 0) {
        pbVar9 = pbVar5 + 2;
        if (param_3 < pbVar9) break;
        piVar11[1] = ((int)(short)((ushort)*pbVar5 << 8) | (uint)pbVar5[1]) << 4;
      }
      if ((bVar3 & 3) == 1) {
        pbVar5 = pbVar9 + 2;
        if (param_3 < pbVar5) break;
        uVar8 = (int)(short)((ushort)*pbVar9 << 8) | (uint)pbVar9[1];
      }
      else {
        pbVar5 = pbVar9;
        if ((bVar3 & 3) == 2) {
          pbVar5 = pbVar9 + 1;
          if (param_3 < pbVar5) break;
          uVar8 = (uint)(char)*pbVar9;
        }
      }
      bVar6 = bVar3 >> 2 & 3;
      if (bVar6 == 1) {
        pbVar9 = pbVar5 + 2;
        if (param_3 < pbVar9) break;
        uVar13 = (int)(short)((ushort)*pbVar5 << 8) | (uint)pbVar5[1];
      }
      else {
        pbVar9 = pbVar5;
        if (bVar6 == 2) {
          pbVar9 = pbVar5 + 1;
          if (param_3 < pbVar9) break;
          uVar13 = (uint)(char)*pbVar5;
        }
      }
      piVar11[2] = uVar8;
      piVar11[3] = uVar13;
      if ((bVar3 & 0x40) == 0) {
        if (param_3 < pbVar9 + 1) break;
        uVar8 = (uint)*pbVar9;
        lVar7 = 3;
        lVar12 = 4;
      }
      else {
        if (param_3 < pbVar9 + 2) break;
        uVar8 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
        lVar7 = 4;
        lVar12 = 5;
      }
      piVar11[5] = uVar8;
      if ((char)bVar3 < '\0') {
        pbVar9 = pbVar9 + lVar12;
        if (param_3 < pbVar9) break;
        uVar8 = (uint)CONCAT11(pbVar9[-3],pbVar9[-2]);
      }
      else {
        pbVar9 = pbVar9 + lVar7;
        if (param_3 < pbVar9) break;
        uVar8 = (uint)pbVar9[-2];
      }
      uVar10 = uVar10 + 1;
      piVar11[4] = uVar8 << 8 | (uint)pbVar9[-1];
      piVar11 = piVar11 + 6;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      if ((bVar2 & 0x3f) <= uVar10) {
        return local_res8[0];
      }
    }
  }
LAB_1400fd209:
  local_res8[0] = 8;
LAB_1400fd20e:
  return local_res8[0];
}



/* 1400fd230  FUN_1400fd230  size=500 */

/* [analysis] engine; 500 bytes, 134 instrs, 17 branches; callers: 2, callees: 6 */

ulonglong FUN_1400fd230(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  char *pcVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int *piVar8;
  uint uVar9;
  ulonglong uVar10;
  int *piVar11;
  longlong lVar12;
  uint uVar13;
  
  uVar7 = FUN_1400d19f0(param_2,param_3 + param_4);
  if ((int)uVar7 == 0) {
    uVar7 = FUN_1400d0de0(param_2,(ulonglong)param_5);
    if ((int)uVar7 == 0) {
      pcVar2 = *(char **)(param_2 + 0x38);
      if ((param_5 == 0) || ((char)uVar7 <= *pcVar2)) {
        uVar6 = FUN_1400fd430(param_1,pcVar2,pcVar2 + param_5);
        FUN_1400d0f00(param_2);
        return (ulonglong)uVar6;
      }
      uVar6 = *(uint *)(param_1 + 0x18);
      lVar3 = *(longlong *)(param_1 + 0x28);
      uVar4 = FUN_1400fcf50(param_1);
      FUN_1400d0f00(param_2);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(param_1 + 0x18);
        if (uVar4 == uVar6) {
          uVar7 = 0;
        }
        else {
          lVar12 = (ulonglong)uVar6 * 0x18;
          uVar13 = 0;
          do {
            sVar1 = *(short *)(lVar3 + 0x1a);
            uVar7 = FUN_1400fd230(param_1,param_2,param_3,
                                  *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x10 + lVar12),
                                  *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x14 + lVar12));
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            piVar11 = (int *)(*(longlong *)(param_1 + 0x20) + lVar12);
            uVar9 = (int)*(short *)(lVar3 + 0x1a) - (int)sVar1;
            uVar10 = (ulonglong)uVar9;
            if ((*piVar11 == 0x10000) && (piVar11[1] == 0x10000)) {
              piVar8 = (int *)(*(longlong *)(lVar3 + 0x20) + (longlong)sVar1 * 8);
              if (0 < (int)uVar9) {
                do {
                  *piVar8 = *piVar8 + piVar11[2];
                  piVar8[1] = piVar8[1] + piVar11[3];
                  uVar10 = uVar10 - 1;
                  piVar8 = piVar8 + 2;
                } while (uVar10 != 0);
              }
            }
            else {
              piVar8 = (int *)(*(longlong *)(lVar3 + 0x20) + (longlong)sVar1 * 8);
              if (0 < (int)uVar9) {
                uVar10 = (ulonglong)uVar9;
                do {
                  iVar5 = FUN_1400cea40(*piVar8,*piVar11);
                  *piVar8 = iVar5 + piVar11[2];
                  iVar5 = FUN_1400cea40(piVar8[1],piVar11[1]);
                  piVar8[1] = iVar5 + piVar11[3];
                  piVar8 = piVar8 + 2;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
            }
            uVar7 = uVar7 & 0xffffffff;
            uVar13 = uVar13 + 1;
            lVar12 = lVar12 + 0x18;
          } while (uVar13 < uVar4 - uVar6);
        }
      }
      else {
        uVar7 = (ulonglong)uVar4;
      }
    }
  }
  return uVar7;
}



/* 1400fd430  FUN_1400fd430  size=1472 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1472 bytes, 418 instrs, 84 branches; callers: 1, callees: 5 */

int FUN_1400fd430(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  int *local_70;
  uint local_68;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_98;
  pbVar12 = param_2 + 1;
  local_64 = 0;
  if (param_3 < pbVar12) {
    return 8;
  }
  bVar1 = *param_2;
  if ((char)bVar1 < '\0') {
    return 8;
  }
  uVar16 = 0;
  uVar20 = 0;
  local_68 = 0;
  if ((bVar1 & 4) == 0) {
    pbVar11 = pbVar12;
    if ((bVar1 & 2) != 0) {
      pbVar11 = param_2 + 2;
      if (param_3 < pbVar11) {
        return 8;
      }
      uVar16 = (ulonglong)*pbVar12;
      local_68 = (uint)*pbVar12;
    }
    if ((bVar1 & 1) == 0) goto LAB_1400fd4ec;
    param_2 = pbVar11 + 1;
    if (param_3 < param_2) {
      return 8;
    }
    bVar2 = *pbVar11;
  }
  else {
    param_2 = param_2 + 2;
    if (param_3 < param_2) {
      return 8;
    }
    local_68 = *pbVar12 & 0xf;
    uVar16 = (ulonglong)local_68;
    bVar2 = *pbVar12 >> 4;
  }
  uVar20 = (uint)bVar2;
  pbVar11 = param_2;
LAB_1400fd4ec:
  uVar21 = uVar20 + (int)uVar16;
  if (*(uint *)(param_1 + 4) < uVar21) {
    local_70 = &local_64;
    local_78 = *(undefined8 *)(param_1 + 8);
    uVar10 = uVar21 + 7 & 0xfffffff8;
    uVar7 = FUN_1400d3cc0(**(undefined8 **)(param_1 + 0x28),4,*(uint *)(param_1 + 4),uVar10);
    *(undefined8 *)(param_1 + 8) = uVar7;
    if (local_64 != 0) {
      return local_64;
    }
    uVar16 = (ulonglong)local_68;
    *(uint *)(param_1 + 4) = uVar10;
  }
  uVar19 = 0;
  uVar14 = 0;
  *(ulonglong *)(param_1 + 0x10) = *(longlong *)(param_1 + 8) + uVar16 * 4;
  uVar10 = 0;
  if (uVar21 != 0) {
    lVar17 = 0;
    do {
      pbVar12 = pbVar11;
      if ((uVar14 & 7) == 0) {
        pbVar12 = pbVar11 + 1;
        if (param_3 < pbVar12) {
          return 8;
        }
        uVar19 = (ulonglong)*pbVar11;
      }
      if ((uVar19 & 1) == 0) {
        if (param_3 < pbVar12 + 1) {
          return 8;
        }
        uVar10 = uVar10 + *pbVar12;
        lVar8 = 1;
      }
      else {
        if (param_3 < pbVar12 + 2) {
          return 8;
        }
        uVar10 = (int)(short)((ushort)*pbVar12 << 8) | (uint)pbVar12[1];
        lVar8 = 2;
      }
      pbVar11 = pbVar12 + lVar8;
      uVar19 = uVar19 >> 1;
      uVar14 = uVar14 + 1;
      *(uint *)(lVar17 + *(longlong *)(param_1 + 8)) = uVar10;
      lVar17 = lVar17 + 4;
    } while (uVar14 < uVar21);
    uVar16 = (ulonglong)local_68;
  }
  pbVar12 = pbVar11;
  if ((bVar1 & 8) != 0) {
    local_64 = 0;
    pbVar12 = pbVar11 + 1;
    if (param_3 < pbVar12) {
LAB_1400fd607:
      pbVar12 = pbVar11;
      local_64 = 8;
    }
    else {
      uVar21 = (uint)*pbVar11;
      if (*pbVar11 != 0) {
        do {
          pbVar15 = pbVar12 + 2;
          pbVar11 = pbVar12;
          if ((param_3 < pbVar15) || (pbVar11 = pbVar15, param_3 < pbVar15 + *pbVar12))
          goto LAB_1400fd607;
          pbVar12 = pbVar15 + *pbVar12;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
    }
    if (local_64 != 0) {
      return local_64;
    }
  }
  local_60 = 0;
  uVar7 = 0;
  local_48 = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  do {
    pbVar11 = pbVar12 + 1;
    if (param_3 < pbVar11) {
      return 8;
    }
    bVar1 = *pbVar12 >> 4;
    uVar21 = *pbVar12 & 0xf;
    uVar19 = (ulonglong)uVar21;
    switch(bVar1) {
    case 0:
      goto switchD_1400fd66f_caseD_0;
    case 1:
    case 4:
    case 5:
      uVar21 = 1;
      break;
    case 2:
      if ((uint)uVar16 <= uVar21) {
        return 8;
      }
      local_60 = CONCAT44((int)((ulonglong)local_48 >> 0x20),
                          *(undefined4 *)(*(longlong *)(param_1 + 8) + uVar19 * 4));
      local_48 = local_60;
      uVar7 = local_60;
      goto switchD_1400fd66f_caseD_0;
    case 3:
      if (uVar20 <= uVar21) {
        return 8;
      }
      local_60 = CONCAT44(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar19 * 4),(int)local_48)
      ;
      local_48 = local_60;
      uVar7 = local_60;
      goto switchD_1400fd66f_caseD_0;
    case 6:
      uVar19 = 0xb8e;
      uVar21 = 3;
      break;
    case 7:
      uVar19 = 0xe2b;
      uVar21 = 3;
      break;
    default:
      uVar21 = 4;
    }
    pbVar12 = pbVar11 + 1;
    pbVar15 = pbVar11 + 2;
    uVar10 = 0;
    puVar18 = (uint *)&local_60;
    do {
      uVar14 = (uint)uVar19;
      if ((uVar19 & 3) == 0) {
        if (param_3 < pbVar12) {
          return 8;
        }
        pbVar15 = pbVar15 + 1;
        pbVar13 = pbVar11 + 1;
        pbVar12 = pbVar12 + 1;
        if (local_68 <= *pbVar11) {
          return 8;
        }
        uVar5 = *(uint *)(*(longlong *)(param_1 + 8) + (ulonglong)(uint)*pbVar11 * 4);
LAB_1400fd782:
        *puVar18 = uVar5;
      }
      else {
        if ((uVar14 & 3) == 1) {
          if (param_3 < pbVar15) {
            return 8;
          }
          pbVar13 = pbVar11 + 2;
          pbVar15 = pbVar15 + 2;
          pbVar12 = pbVar12 + 2;
          uVar5 = (int)(short)((ushort)*pbVar11 << 8) | (uint)pbVar11[1];
          goto LAB_1400fd782;
        }
        if ((uVar14 & 3) == 2) {
          if (param_3 < pbVar12) {
            return 8;
          }
          pbVar15 = pbVar15 + 1;
          pbVar13 = pbVar11 + 1;
          pbVar12 = pbVar12 + 1;
          uVar5 = (int)(char)*pbVar11 + (uint)local_48;
          goto LAB_1400fd782;
        }
        *puVar18 = (uint)local_48;
        pbVar13 = pbVar11;
      }
      uVar5 = uVar14 >> 2 & 3;
      if (uVar5 == 0) {
        if (param_3 < pbVar12) {
          return 8;
        }
        pbVar15 = pbVar15 + 1;
        pbVar11 = pbVar13 + 1;
        pbVar12 = pbVar12 + 1;
        if (uVar20 <= *pbVar13) {
          return 8;
        }
        local_48._4_4_ = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)(uint)*pbVar13 * 4);
LAB_1400fd80b:
        puVar18[1] = local_48._4_4_;
      }
      else {
        if (uVar5 == 1) {
          if (param_3 < pbVar15) {
            return 8;
          }
          pbVar11 = pbVar13 + 2;
          pbVar15 = pbVar15 + 2;
          pbVar12 = pbVar12 + 2;
          local_48._4_4_ = (int)(short)((ushort)*pbVar13 << 8) | (uint)pbVar13[1];
          goto LAB_1400fd80b;
        }
        if (uVar5 == 2) {
          if (param_3 < pbVar12) {
            return 8;
          }
          pbVar15 = pbVar15 + 1;
          pbVar11 = pbVar13 + 1;
          pbVar12 = pbVar12 + 1;
          local_48._4_4_ = (int)(char)*pbVar13 + local_48._4_4_;
          goto LAB_1400fd80b;
        }
        puVar18[1] = local_48._4_4_;
        pbVar11 = pbVar13;
      }
      if ((uVar10 == 0) && (uVar21 == 4)) {
        if (param_3 < pbVar12) {
          return 8;
        }
        uVar19 = (ulonglong)*pbVar11;
        uVar21 = 3;
        pbVar11 = pbVar11 + 1;
        pbVar15 = pbVar15 + 1;
        pbVar12 = pbVar12 + 1;
      }
      else {
        uVar19 = (ulonglong)(uVar14 >> 4);
      }
      local_48 = *(undefined8 *)puVar18;
      uVar10 = uVar10 + 1;
      puVar18 = puVar18 + 2;
    } while (uVar10 < uVar21);
    uVar7 = local_60;
switchD_1400fd66f_caseD_0:
    if (bVar1 == 0) {
      FUN_1400fcea0(param_1);
      FUN_1400cd2f0(*(undefined8 *)(param_1 + 0x28));
      return local_64;
    }
    if (bVar1 < 4) {
LAB_1400fd8b7:
      lVar17 = *(longlong *)(param_1 + 0x28);
      if (*(char *)(param_1 + 0x30) == '\0') {
        iVar6 = 8;
      }
      else {
        if (*(uint *)(lVar17 + 8) <
            (uint)(*(short *)(lVar17 + 0x1a) + 1 + (int)*(short *)(lVar17 + 0x62))) {
          iVar6 = FUN_1400cd520(lVar17,1);
          if (iVar6 != 0) goto LAB_1400fd98b;
        }
        else {
          iVar6 = 0;
        }
        sVar3 = *(short *)(lVar17 + 0x62);
        *(undefined8 *)(*(longlong *)(lVar17 + 0x68) + (longlong)sVar3 * 8) = uVar7;
        *(undefined1 *)((longlong)sVar3 + *(longlong *)(lVar17 + 0x70)) = 1;
        *(short *)(lVar17 + 0x62) = *(short *)(lVar17 + 0x62) + 1;
      }
    }
    else {
      lVar17 = *(longlong *)(param_1 + 0x28);
      if (bVar1 < 6) {
        FUN_1400fcea0(param_1);
        *(undefined1 *)(param_1 + 0x30) = 1;
        if ((((uint)(*(short *)(lVar17 + 0x62) + 1 + (int)*(short *)(lVar17 + 0x1a)) <=
              *(uint *)(lVar17 + 8)) &&
            ((uint)(*(short *)(lVar17 + 0x60) + 1 + (int)*(short *)(lVar17 + 0x18)) <=
             *(uint *)(lVar17 + 0xc))) || (iVar6 = FUN_1400cd520(lVar17), iVar6 == 0))
        goto LAB_1400fd8b7;
      }
      else if (*(char *)(param_1 + 0x30) == '\0') {
        iVar6 = 8;
      }
      else {
        if (*(uint *)(lVar17 + 8) <
            (uint)(*(short *)(lVar17 + 0x1a) + 3 + (int)*(short *)(lVar17 + 0x62))) {
          iVar6 = FUN_1400cd520(lVar17,3);
          if (iVar6 != 0) goto LAB_1400fd98b;
        }
        else {
          iVar6 = 0;
        }
        lVar9 = (longlong)*(short *)(lVar17 + 0x62);
        lVar8 = *(longlong *)(lVar17 + 0x68);
        lVar4 = *(longlong *)(lVar17 + 0x70);
        *(undefined8 *)(lVar8 + lVar9 * 8) = uVar7;
        lVar8 = lVar8 + lVar9 * 8;
        *(undefined8 *)(lVar8 + 8) = local_58;
        *(undefined8 *)(lVar8 + 0x10) = local_50;
        *(undefined2 *)(lVar4 + lVar9) = 0x202;
        *(undefined1 *)(lVar4 + 2 + lVar9) = 1;
        *(short *)(lVar17 + 0x62) = *(short *)(lVar17 + 0x62) + 3;
      }
    }
LAB_1400fd98b:
    if (iVar6 != 0) {
      return iVar6;
    }
    uVar16 = (ulonglong)local_68;
    local_64 = 0;
    pbVar12 = pbVar11;
  } while( true );
}



/* 1400fda10  FUN_1400fda10  size=686 */

/* [analysis] engine; 686 bytes, 209 instrs, 35 branches; callers: 1, callees: 0 */

undefined8 FUN_1400fda10(byte *param_1,byte *param_2,int param_3,char param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  
  iVar7 = *param_5;
  if ((iVar7 != 0) && (iVar1 = param_5[1], iVar1 != 0)) {
    iVar2 = param_5[2];
    uVar12 = iVar1 * iVar7;
    puVar13 = *(undefined1 **)(param_5 + 4);
    param_5._0_4_ = iVar2;
    if (param_4 == '\0') {
      puVar13 = puVar13 + (iVar7 + -1) * iVar2;
      param_5._0_4_ = -iVar2;
    }
    if (param_3 == 0) {
      bVar11 = 0;
      uVar6 = ((int)param_2 - (int)param_1) * 8;
      uVar9 = 0;
      uVar8 = 0x80;
      if (uVar6 <= uVar12) {
        uVar12 = uVar6;
      }
      uVar6 = uVar12 & 7;
      if (uVar12 != 0) {
        puVar14 = puVar13;
        iVar7 = iVar1;
        do {
          if ((uVar12 & 7) == uVar6) {
            bVar11 = *param_1;
            param_1 = param_1 + 1;
          }
          uVar10 = uVar8 | uVar9;
          if ((bVar11 & 0x80) == 0) {
            uVar10 = uVar9;
          }
          uVar9 = uVar10;
          bVar11 = bVar11 * '\x02';
          uVar8 = uVar8 >> 1;
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) {
            *puVar13 = (char)uVar9;
            puVar13 = puVar14 + (int)param_5;
            puVar14 = puVar13;
            iVar7 = iVar1;
LAB_1400fdc7f:
            uVar9 = 0;
            uVar8 = 0x80;
          }
          else if (uVar8 == 0) {
            *puVar13 = (char)uVar9;
            puVar13 = puVar13 + 1;
            goto LAB_1400fdc7f;
          }
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        if (uVar8 != 0x80) {
          *puVar13 = (char)uVar9;
        }
      }
    }
    else if (param_3 == 1) {
      uVar6 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0x80;
      bVar4 = true;
      bVar3 = true;
      if (uVar12 != 0) {
        puVar14 = puVar13;
        iVar7 = iVar1;
        do {
          if (bVar3) {
            do {
              if (bVar4) {
                if (param_2 <= param_1) break;
                bVar11 = *param_1;
                bVar4 = false;
                param_1 = param_1 + 1;
                uVar10 = bVar11 & 0xf;
                uVar9 = (uint)(bVar11 >> 4);
              }
              else {
                bVar4 = true;
                uVar9 = uVar10;
              }
            } while (uVar9 == 0);
          }
          uVar5 = uVar8 | uVar6;
          if (!bVar4) {
            uVar5 = uVar6;
          }
          uVar8 = uVar8 >> 1;
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) {
            *puVar13 = (char)uVar5;
            puVar13 = puVar14 + (int)param_5;
            puVar14 = puVar13;
            iVar7 = iVar1;
LAB_1400fdbdc:
            uVar8 = 0x80;
            uVar6 = 0;
          }
          else {
            uVar6 = uVar5;
            if (uVar8 == 0) {
              *puVar13 = (char)uVar5;
              puVar13 = puVar13 + 1;
              goto LAB_1400fdbdc;
            }
          }
          uVar9 = uVar9 - 1;
          bVar3 = (int)uVar9 < 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        if (uVar8 != 0x80) {
          *puVar13 = (char)uVar6;
        }
      }
    }
    else if (param_3 == 2) {
      uVar9 = 0x80;
      uVar8 = 0;
      uVar6 = 0;
      if (uVar12 != 0) {
        bVar4 = true;
        bVar3 = true;
        puVar14 = puVar13;
        iVar7 = iVar1;
        do {
          if (bVar3) {
            do {
              if (param_2 <= param_1) break;
              uVar8 = (uint)*param_1;
              bVar4 = (bool)(bVar4 ^ 1);
              param_1 = param_1 + 1;
            } while (uVar8 == 0);
          }
          uVar10 = uVar9 | uVar6;
          if (!bVar4) {
            uVar10 = uVar6;
          }
          uVar6 = uVar10;
          uVar9 = uVar9 >> 1;
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) {
            *puVar13 = (char)uVar6;
            puVar13 = puVar14 + (int)param_5;
            puVar14 = puVar13;
            iVar7 = iVar1;
LAB_1400fdb18:
            uVar6 = 0;
            uVar9 = 0x80;
          }
          else if (uVar9 == 0) {
            *puVar13 = (char)uVar6;
            puVar13 = puVar13 + 1;
            goto LAB_1400fdb18;
          }
          uVar8 = uVar8 - 1;
          bVar3 = (int)uVar8 < 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        if (uVar9 != 0x80) {
          *puVar13 = (char)uVar6;
        }
      }
    }
  }
  return 0;
}



/* 1400fdcc0  FUN_1400fdcc0  size=746 */

/* [analysis] engine; 746 bytes, 225 instrs, 33 branches; callers: 1, callees: 6 */

ulonglong FUN_1400fdcc0(uint *param_1,longlong param_2,uint param_3,undefined4 param_4,char param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  uint local_18 [4];
  
  uVar8 = FUN_1400d19f0(param_2,param_4);
  local_18[0] = (uint)uVar8;
  if (local_18[0] != 0) {
    return uVar8;
  }
  uVar6 = FUN_1400d1880(param_2,local_18);
  if (local_18[0] != 0) {
    return (ulonglong)local_18[0];
  }
  if (uVar6 <= param_3) {
    return 6;
  }
  uVar8 = FUN_1400d1a40(param_2,param_3 * 5);
  local_18[0] = (uint)uVar8;
  if (local_18[0] != 0) {
    return uVar8;
  }
  uVar6 = FUN_1400d1880(param_2,local_18);
  if (local_18[0] != 0) {
    return (ulonglong)local_18[0];
  }
  uVar7 = FUN_1400d17f0(param_2,local_18);
  if (local_18[0] != 0) {
    return (ulonglong)local_18[0];
  }
  *param_1 = (uint)uVar6;
  param_1[1] = uVar7;
  uVar8 = FUN_1400d19f0(param_2);
  local_18[0] = (uint)uVar8;
  if (local_18[0] != 0) {
    return uVar8;
  }
  uVar8 = FUN_1400d0de0(param_2,(uint)uVar6);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  puVar5 = *(undefined1 **)(param_2 + 0x38);
  pbVar2 = puVar5 + uVar6;
  if (puVar5 + 0xd <= pbVar2) {
    local_18[0] = 0;
    param_1[2] = (uint)CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]);
    param_1[3] = (uint)CONCAT21(CONCAT11(puVar5[3],puVar5[4]),puVar5[5]);
    param_1[4] = (uint)CONCAT21(CONCAT11(puVar5[6],puVar5[7]),puVar5[8]);
    pbVar10 = puVar5 + 0xd;
    param_1[5] = (uint)CONCAT21(CONCAT11(puVar5[9],puVar5[10]),puVar5[0xb]);
    bVar3 = puVar5[0xc];
    uVar8 = 0;
    if ((bVar3 & 4) != 0) {
      uVar7 = (uint)((bVar3 & 8) != 0);
      uVar8 = (ulonglong)(uVar7 + 1);
      if ((bVar3 & 3) == 0) {
        uVar8 = (ulonglong)(uVar7 + 4);
      }
    }
    if ((bVar3 & 0x10) != 0) {
      iVar11 = (int)uVar8;
      uVar8 = (ulonglong)(iVar11 + 1);
      if ((bVar3 & 0x20) != 0) {
        uVar8 = (ulonglong)(iVar11 + 2);
      }
    }
    if (pbVar10 + uVar8 <= pbVar2) {
      lVar13 = 2;
      if ((bVar3 & 4) != 0) {
        if ((bVar3 & 8) == 0) {
          uVar7 = (uint)*pbVar10;
          lVar12 = 1;
        }
        else {
          uVar7 = (int)(short)((ushort)*pbVar10 << 8) | (uint)(byte)puVar5[0xe];
          lVar12 = 2;
        }
        pbVar9 = pbVar10 + lVar12;
        param_1[7] = uVar7;
        pbVar10 = pbVar9;
        if ((bVar3 & 3) == 0) {
          pbVar10 = pbVar9 + 3;
          param_1[9] = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]);
        }
      }
      if ((bVar3 & 0x10) != 0) {
        if ((bVar3 & 0x20) == 0) {
          uVar7 = (uint)*pbVar10;
          lVar13 = 1;
        }
        else {
          uVar7 = (int)(short)((ushort)*pbVar10 << 8) | (uint)pbVar10[1];
        }
        param_1[8] = uVar7;
        pbVar10 = pbVar10 + lVar13;
      }
      pbVar9 = pbVar10;
      uVar7 = 0;
      if ((bVar3 & 0x40) != 0) {
        pbVar9 = pbVar10 + 1;
        if (pbVar2 < pbVar9) {
LAB_1400fdf26:
          pbVar9 = pbVar10;
          local_18[0] = 8;
        }
        else {
          uVar7 = (uint)*pbVar10;
          if (*pbVar10 != 0) {
            do {
              pbVar1 = pbVar9 + 2;
              pbVar10 = pbVar9;
              if ((pbVar2 < pbVar1) || (pbVar10 = pbVar1, pbVar2 < pbVar1 + *pbVar9))
              goto LAB_1400fdf26;
              pbVar9 = pbVar1 + *pbVar9;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
        }
        uVar7 = local_18[0];
        if (local_18[0] != 0) goto LAB_1400fdf8e;
      }
      local_18[0] = uVar7;
      if (pbVar9 + 5 <= pbVar2) {
        bVar3 = pbVar9[1];
        bVar4 = *pbVar9;
        param_1[10] = (uint)CONCAT11(bVar4,bVar3);
        param_1[0xb] = (uint)CONCAT21(CONCAT11(pbVar9[2],pbVar9[3]),pbVar9[4]);
        if (param_5 == '\0') goto LAB_1400fdf8e;
        if (pbVar9 + 6 <= pbVar2) {
          param_1[10] = (uint)CONCAT12(pbVar9[5],CONCAT11(bVar4,bVar3));
          goto LAB_1400fdf8e;
        }
      }
    }
  }
  local_18[0] = 8;
LAB_1400fdf8e:
  FUN_1400d0f00(param_2);
  return (ulonglong)local_18[0];
}



/* 1400fdfb0  FUN_1400fdfb0  size=390 */

/* [analysis] engine; 390 bytes, 119 instrs, 21 branches; callers: 1, callees: 0 */

void FUN_1400fdfb0(byte *param_1,byte *param_2,uint param_3,uint *param_4,uint param_5,uint *param_6
                  ,uint *param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *param_4;
  bVar1 = (byte)*param_4 & 1;
  uVar8 = bVar1 + 5;
  if ((uVar9 & 2) == 0) {
    uVar8 = bVar1 + 4;
  }
  uVar6 = uVar8 + 1;
  if ((uVar9 & 4) == 0) {
    uVar6 = uVar8;
  }
  if ((uVar9 & 0x40) == 0) {
    uVar8 = uVar9 | 0x80;
    uVar3 = 0xffffffff;
    *param_4 = uVar8;
    pbVar4 = param_1;
    if (param_2 < param_1 + uVar6 * param_3) {
LAB_1400fe049:
      uVar8 = uVar9 & 0xffffff7f;
    }
    else {
      for (; pbVar4 < param_1 + uVar6 * param_3; pbVar4 = pbVar4 + uVar6) {
        uVar2 = (uint)*pbVar4;
        if (bVar1 != 0) {
          uVar2 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
        }
        if ((int)uVar2 <= (int)uVar3) goto LAB_1400fe049;
        uVar3 = uVar2;
      }
    }
    uVar9 = uVar8 | 0x40;
    *param_4 = uVar9;
  }
  if (((char)uVar9 < '\0') && (uVar9 = 0, param_3 != 0)) {
    lVar5 = 2;
    do {
      uVar3 = param_3 + uVar9 >> 1;
      pbVar4 = param_1 + uVar6 * uVar3;
      uVar8 = (uint)*pbVar4;
      if (bVar1 == 0) {
        lVar7 = 1;
      }
      else {
        uVar8 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
        lVar7 = lVar5;
      }
      pbVar4 = pbVar4 + lVar7;
      if (param_5 < uVar8) {
        param_3 = uVar3;
      }
      else {
        if (param_5 <= uVar8) {
          uVar9 = (uint)*pbVar4;
          if ((*param_4 & 2) == 0) {
            lVar5 = 1;
          }
          else {
            uVar9 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
          }
          *param_7 = uVar9;
          if ((*param_4 & 4) == 0) {
            *param_6 = (uint)CONCAT11(pbVar4[lVar5],pbVar4[lVar5 + 1]);
            return;
          }
          *param_6 = (uint)CONCAT21(CONCAT11(pbVar4[lVar5],pbVar4[lVar5 + 1]),pbVar4[lVar5 + 2]);
          return;
        }
        uVar9 = uVar3 + 1;
      }
    } while (uVar9 < param_3);
  }
  *param_7 = 0;
  *param_6 = 0;
  return;
}



/* 1400fe140  FUN_1400fe140  size=1472 */

/* [analysis] engine; 1472 bytes, 391 instrs, 50 branches; callers: 1, callees: 7 */

ulonglong FUN_1400fe140(undefined8 *param_1,longlong param_2,uint param_3,ulonglong param_4)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  uint local_res8 [2];
  longlong local_res10;
  uint local_res18;
  
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar11;
  param_1[0x19] = param_1 + 0x18;
  *(uint *)(param_1 + 1) = param_3;
  param_1[0x18] = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  uVar9 = FUN_1400d19f0(param_2,param_3);
  local_res8[0] = (uint)uVar9;
  if (local_res8[0] != 0) {
    return uVar9;
  }
  uVar9 = FUN_1400d0de0(param_2,param_4 & 0xffffffff);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  param_1[0x1b] = *(undefined8 *)(param_2 + 0x38);
  puVar5 = *(undefined1 **)(param_2 + 0x38);
  pbVar14 = puVar5 + (param_4 & 0xffffffff);
  if (puVar5 + 0xf <= pbVar14) {
    *(uint *)((longlong)param_1 + 0xc) = (uint)CONCAT11(*puVar5,puVar5[1]);
    *(uint *)(param_1 + 2) = (uint)CONCAT11(puVar5[2],puVar5[3]);
    *(uint *)((longlong)param_1 + 0x14) = (uint)CONCAT11(puVar5[4],puVar5[5]);
    *(uint *)(param_1 + 3) = (int)(short)((ushort)(byte)puVar5[6] << 8) | (uint)(byte)puVar5[7];
    *(uint *)((longlong)param_1 + 0x1c) =
         (int)(short)((ushort)(byte)puVar5[8] << 8) | (uint)(byte)puVar5[9];
    *(uint *)(param_1 + 4) = (int)(short)((ushort)(byte)puVar5[10] << 8) | (uint)(byte)puVar5[0xb];
    *(uint *)((longlong)param_1 + 0x24) =
         (int)(short)((ushort)(byte)puVar5[0xc] << 8) | (uint)(byte)puVar5[0xd];
    bVar3 = puVar5[0xe];
    pbVar15 = puVar5 + 0xf;
    *(uint *)(param_1 + 5) = (uint)bVar3;
    if ((bVar3 & 4) == 0) {
      pbVar15 = puVar5 + 0x11;
      if (pbVar14 < pbVar15) goto LAB_1400fe6a1;
      *(uint *)((longlong)param_1 + 0x2c) =
           (int)(short)((ushort)(byte)puVar5[0xf] << 8) | (uint)(byte)puVar5[0x10];
    }
    local_res8[0] = 0;
    pbVar16 = pbVar15;
    if ((char)bVar3 < '\0') {
      uVar18 = 0;
      pbVar16 = pbVar15 + 1;
      if (pbVar14 < pbVar16) {
LAB_1400fe312:
        pbVar16 = pbVar15;
        uVar18 = 8;
      }
      else {
        uVar17 = (uint)*pbVar15;
        local_res8[0] = 0;
        if (*pbVar15 != 0) {
          do {
            pbVar15 = pbVar16;
            if (pbVar14 < pbVar16 + 2) goto LAB_1400fe312;
            bVar4 = *pbVar16;
            pbVar1 = pbVar16 + 1;
            pbVar16 = pbVar16 + 2;
            pbVar15 = pbVar16;
            if (pbVar14 < pbVar16 + bVar4) goto LAB_1400fe312;
            puVar19 = &DAT_140652530;
            do {
              if (*puVar19 == (uint)*pbVar1) {
                uVar18 = (**(code **)(puVar19 + 2))(pbVar16,pbVar16 + bVar4,param_1);
                if (uVar18 != 0) goto LAB_1400fe318;
                break;
              }
              puVar2 = puVar19 + 6;
              puVar19 = puVar19 + 4;
            } while (*(longlong *)puVar2 != 0);
            pbVar16 = pbVar16 + bVar4;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
      }
LAB_1400fe318:
      local_res8[0] = uVar18;
      if (local_res8[0] != 0) goto LAB_1400fe6ac;
    }
    pbVar15 = pbVar16 + 3;
    if (pbVar15 <= pbVar14) {
      uVar18 = (uint)CONCAT21(CONCAT11(*pbVar16,pbVar16[1]),pbVar16[2]);
      pbVar16 = pbVar15;
      if (uVar18 != 0) {
        pbVar16 = pbVar15 + uVar18;
        if (pbVar14 < pbVar16) goto LAB_1400fe6a1;
        do {
          if (((pbVar16 < pbVar15 + 4) || (uVar17 = (uint)CONCAT11(*pbVar15,pbVar15[1]), uVar17 < 4)
              ) || (uVar18 < uVar17)) break;
          sVar6 = CONCAT11(pbVar15[2],pbVar15[3]);
          if (sVar6 == 1) {
            puVar20 = param_1 + 0xd;
LAB_1400fe404:
            uVar9 = FUN_1400fcdd0(pbVar15 + 4,uVar17 - 4,uVar11,puVar20);
            local_res8[0] = (uint)uVar9;
            if (local_res8[0] != 0) {
              return uVar9;
            }
          }
          else if (sVar6 == 2) {
            if (pbVar15 + 0x24 <= pbVar15 + uVar17) {
              *(uint *)(param_1 + 6) = (int)(short)((ushort)pbVar15[0xe] << 8) | (uint)pbVar15[0xf];
              *(uint *)((longlong)param_1 + 0x34) =
                   (int)(short)((ushort)pbVar15[0x10] << 8) | (uint)pbVar15[0x11];
              *(uint *)(param_1 + 7) =
                   (int)(short)((ushort)pbVar15[0x12] << 8) | (uint)pbVar15[0x13];
            }
          }
          else if (sVar6 == 3) {
            puVar20 = param_1 + 0xe;
            goto LAB_1400fe404;
          }
          uVar18 = uVar18 - uVar17;
          pbVar15 = pbVar15 + uVar17;
        } while (uVar18 != 0);
        param_2 = local_res10;
      }
      pbVar15 = pbVar16 + 1;
      if (pbVar15 <= pbVar14) {
        bVar4 = *pbVar16;
        *(uint *)(param_1 + 0x11) = (uint)bVar4;
        if (pbVar15 + (uint)bVar4 * 2 <= pbVar14) {
          uVar10 = FUN_1400d3cc0(uVar11,4,0,(uint)bVar4,0,local_res8);
          param_1[0x12] = uVar10;
          if (local_res8[0] != 0) goto LAB_1400fe6ac;
          if (bVar4 != 0) {
            uVar9 = (ulonglong)(uint)bVar4;
            lVar21 = 0;
            pbVar16 = pbVar15;
            do {
              pbVar15 = pbVar16 + 2;
              *(uint *)(lVar21 + param_1[0x12]) =
                   (int)(short)((ushort)*pbVar16 << 8) | (uint)pbVar16[1];
              uVar9 = uVar9 - 1;
              lVar21 = lVar21 + 4;
              pbVar16 = pbVar15;
            } while (uVar9 != 0);
          }
          if (pbVar15 + 8 <= pbVar14) {
            *(uint *)(param_1 + 0x13) = (uint)*pbVar15;
            *(uint *)((longlong)param_1 + 0x9c) = (uint)pbVar15[1];
            *(uint *)(param_1 + 10) = (uint)CONCAT11(pbVar15[2],pbVar15[3]);
            pbVar16 = pbVar15 + 8;
            *(uint *)(param_1 + 8) = (uint)CONCAT11(pbVar15[4],pbVar15[5]);
            uVar17 = (uint)CONCAT11(pbVar15[6],pbVar15[7]);
            *(uint *)(param_1 + 0x14) = uVar17;
            param_1[0x15] = pbVar16 + ((ulonglong)local_res18 - *(longlong *)(param_2 + 0x38));
            uVar18 = (uint)((bVar3 & 2) != 0);
            iVar13 = uVar18 + 6;
            if ((bVar3 & 4) == 0) {
              iVar13 = uVar18 + 4;
            }
            iVar7 = iVar13 + 1;
            if ((bVar3 & 8) == 0) {
              iVar7 = iVar13;
            }
            iVar13 = iVar7 + 1;
            if ((bVar3 & 0x10) == 0) {
              iVar13 = iVar7;
            }
            iVar7 = iVar13 + 1;
            if ((bVar3 & 0x20) == 0) {
              iVar7 = iVar13;
            }
            if (pbVar16 + iVar7 * uVar17 <= pbVar14) {
              uVar11 = FUN_1400d3cc0(uVar11,0x10,0,uVar17,0,local_res8);
              param_1[0x16] = uVar11;
              if ((local_res8[0] == 0) && (uVar17 != 0)) {
                lVar21 = 0;
                uVar9 = (ulonglong)uVar17;
                do {
                  puVar19 = (uint *)(param_1[0x16] + lVar21);
                  uVar18 = (uint)*pbVar16;
                  if ((bVar3 & 2) == 0) {
                    lVar12 = 1;
                  }
                  else {
                    uVar18 = (uint)CONCAT11(*pbVar16,pbVar16[1]);
                    lVar12 = 2;
                  }
                  pbVar16 = pbVar16 + lVar12;
                  *puVar19 = uVar18;
                  if ((bVar3 & 4) == 0) {
                    uVar18 = *(uint *)((longlong)param_1 + 0x2c);
                  }
                  else {
                    uVar18 = (int)(short)((ushort)*pbVar16 << 8) | (uint)pbVar16[1];
                    pbVar16 = pbVar16 + 2;
                  }
                  puVar19[1] = uVar18;
                  pbVar14 = pbVar16 + 1;
                  if ((bVar3 & 8) == 0) {
                    pbVar14 = pbVar16;
                  }
                  if ((bVar3 & 0x10) == 0) {
                    uVar18 = (uint)*pbVar14;
                    lVar12 = 1;
                  }
                  else {
                    uVar18 = (uint)CONCAT11(*pbVar14,pbVar14[1]);
                    lVar12 = 2;
                  }
                  puVar19[2] = uVar18;
                  pbVar14 = pbVar14 + lVar12;
                  if ((bVar3 & 0x20) == 0) {
                    uVar18 = (uint)*pbVar14;
                    pbVar16 = pbVar14 + 2;
                  }
                  else {
                    pbVar16 = pbVar14 + 3;
                    uVar18 = (uint)CONCAT11(*pbVar14,pbVar14[1]);
                  }
                  lVar21 = lVar21 + 0x10;
                  puVar19[3] = uVar18 << 8 | (uint)pbVar16[-1];
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
              goto LAB_1400fe6ac;
            }
          }
        }
      }
    }
  }
LAB_1400fe6a1:
  local_res8[0] = 8;
LAB_1400fe6ac:
  FUN_1400d0f00(local_res10);
  uVar8 = FUN_1400d1270(local_res10);
  *(undefined4 *)(param_1 + 0x1a) = uVar8;
  param_1[0x1b] = 0;
  return (ulonglong)local_res8[0];
}



/* 1400fe700  FUN_1400fe700  size=1359 */

/* [analysis] engine; 1359 bytes, 363 instrs, 53 branches; callers: 1, callees: 7 */

int FUN_1400fe700(longlong param_1,longlong param_2,ulonglong param_3,char param_4)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  uint local_res18 [2];
  char local_res20;
  undefined8 in_stack_ffffffffffffff88;
  int local_58 [6];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar13 = 0;
  puVar9 = (undefined4 *)((param_3 & 0xffffffff) * 0x10 + *(longlong *)(lVar2 + 0x228));
  lVar3 = *(longlong *)(lVar2 + 0xa0);
  puVar10 = *(uint **)(lVar2 + 0x1f8);
  if (*(uint *)(lVar2 + 0x1f0) != 0) {
    do {
      if ((*puVar10 == (uint)*(ushort *)(param_2 + 0x18)) &&
         (puVar10[1] == (uint)*(ushort *)(param_2 + 0x1a))) {
        uVar13 = puVar10[2];
        iVar6 = (uVar13 & 1) + 5;
        if ((uVar13 & 2) == 0) {
          iVar6 = (uVar13 & 1) + 4;
        }
        local_res20 = param_4;
        iVar5 = FUN_1400d19f0(lVar3,*(int *)(lVar2 + 0x248) + puVar10[6]);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = iVar6 + 1;
        if ((uVar13 & 4) == 0) {
          iVar5 = iVar6;
        }
        iVar6 = FUN_1400d0de0(lVar3,iVar5 * puVar10[7]);
        if (iVar6 != 0) {
          return iVar6;
        }
        FUN_1400fdfb0(*(undefined8 *)(lVar3 + 0x38),*(undefined8 *)(lVar3 + 0x40),puVar10[7],
                      puVar10 + 2,CONCAT44(uVar7,*puVar9),local_58,local_res18);
        FUN_1400d0f00(lVar3);
        uVar13 = local_res18[0];
        if (local_res18[0] == 0) {
          return 6;
        }
        uVar7 = puVar9[1];
        if (*(int *)(lVar2 + 0x18c) != *(int *)(lVar2 + 0x188)) {
          uVar7 = FUN_1400ce830(uVar7);
        }
        *(undefined4 *)(param_1 + 0x50) = uVar7;
        local_res18[0] = FUN_1400ce830((ulonglong)*(ushort *)(param_2 + 0x18) << 8,puVar9[1]);
        iVar6 = FUN_1400d19f0(lVar3,*(int *)(lVar2 + 0x110) + local_58[0]);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = FUN_1400d0de0(lVar3);
        if (iVar6 != 0) {
          return iVar6;
        }
        pbVar12 = *(byte **)(lVar3 + 0x38);
        pbVar4 = *(byte **)(lVar3 + 0x40);
        pbVar11 = pbVar12 + 1;
        if (pbVar11 <= pbVar4) {
          bVar1 = *pbVar12;
          uVar18 = 0;
          uVar17 = 0;
          uVar16 = 0;
          uVar14 = 0;
          bVar15 = bVar1 & 3;
          if ((bVar1 & 3) == 0) {
            if (pbVar4 < pbVar12 + 2) goto LAB_1400feaf9;
            uVar18 = (int)(char)*pbVar11 >> 4;
            uVar17 = (int)(char)(*pbVar11 << 4) >> 4;
            pbVar11 = pbVar12 + 2;
          }
          else if (bVar15 == 1) {
            if (pbVar4 < pbVar12 + 3) goto LAB_1400feaf9;
            uVar18 = (uint)(char)*pbVar11;
            uVar17 = (uint)(char)pbVar12[2];
            pbVar11 = pbVar12 + 3;
          }
          else if (bVar15 == 2) {
            if (pbVar4 < pbVar12 + 5) goto LAB_1400feaf9;
            uVar18 = (int)(short)((ushort)*pbVar11 << 8) | (uint)pbVar12[2];
            uVar17 = (int)(short)((ushort)pbVar12[3] << 8) | (uint)pbVar12[4];
            pbVar11 = pbVar12 + 5;
          }
          else if (bVar15 == 3) {
            if (pbVar4 < pbVar12 + 7) goto LAB_1400feaf9;
            uVar18 = (uint)CONCAT21(CONCAT11(*pbVar11,pbVar12[2]),pbVar12[3]);
            uVar17 = (uint)CONCAT21(CONCAT11(pbVar12[4],pbVar12[5]),pbVar12[6]);
            pbVar11 = pbVar12 + 7;
          }
          bVar15 = bVar1 >> 2 & 3;
          pbVar12 = pbVar11;
          if ((bVar1 >> 2 & 3) != 0) {
            if (bVar15 == 1) {
              pbVar12 = pbVar11 + 1;
              if (pbVar4 < pbVar12) goto LAB_1400feaf9;
              uVar16 = (uint)(*pbVar11 >> 4);
              uVar14 = *pbVar11 & 0xf;
            }
            else if (bVar15 == 2) {
              if (pbVar4 < pbVar11 + 2) goto LAB_1400feaf9;
              uVar16 = (uint)*pbVar11;
              uVar14 = (uint)pbVar11[1];
              pbVar12 = pbVar11 + 2;
            }
            else if (bVar15 == 3) {
              pbVar12 = pbVar11 + 4;
              if (pbVar4 < pbVar12) goto LAB_1400feaf9;
              uVar16 = (uint)CONCAT11(*pbVar11,pbVar11[1]);
              uVar14 = (uint)CONCAT11(pbVar11[2],pbVar11[3]);
            }
          }
          bVar15 = bVar1 >> 4 & 3;
          if ((bVar1 >> 4 & 3) == 0) {
            uVar8 = local_res18[0];
          }
          else if (bVar15 == 1) {
            if (pbVar4 < pbVar12 + 1) goto LAB_1400feaf9;
            bVar15 = *pbVar12;
            pbVar12 = pbVar12 + 1;
            uVar8 = (int)(char)bVar15 << 8;
          }
          else if (bVar15 == 2) {
            if (pbVar4 < pbVar12 + 2) goto LAB_1400feaf9;
            bVar15 = *pbVar12;
            pbVar11 = pbVar12 + 1;
            pbVar12 = pbVar12 + 2;
            uVar8 = (int)(short)((ushort)bVar15 << 8) | (uint)*pbVar11;
          }
          else {
            uVar8 = 0;
            if (bVar15 == 3) {
              if (pbVar4 < pbVar12 + 3) goto LAB_1400feaf9;
              pbVar11 = pbVar12 + 1;
              bVar15 = *pbVar12;
              pbVar4 = pbVar12 + 2;
              pbVar12 = pbVar12 + 3;
              uVar8 = (uint)CONCAT21(CONCAT11(bVar15,*pbVar11),*pbVar4);
            }
          }
          bVar1 = bVar1 >> 6;
          iVar6 = 0;
          if (bVar1 == 0) {
            if (uVar14 * uVar16 + 7 >> 3 <= uVar13) goto LAB_1400feb43;
          }
          else {
            if (bVar1 == 1) {
              bVar19 = uVar14 * uVar16 < uVar13 * 0xf;
              bVar20 = uVar14 * uVar16 == uVar13 * 0xf;
            }
            else {
              if (bVar1 != 2) goto LAB_1400feaf9;
              uVar13 = (uVar13 + 1 >> 1) * 0xff;
              bVar19 = uVar14 * uVar16 < uVar13;
              bVar20 = uVar14 * uVar16 == uVar13;
            }
            if (!(!bVar19 && !bVar20)) {
LAB_1400feb43:
              if ((int)(0x7fffffff - uVar14) < (int)uVar17) {
                iVar6 = 0x17;
              }
              else {
                *(uint *)(param_1 + 0x6c) = uVar16;
                *(undefined4 *)(param_1 + 0x60) = 0x62697473;
                *(undefined1 *)(param_1 + 0x82) = 1;
                *(uint *)(param_1 + 0x30) = uVar16 * 0x40;
                uVar13 = uVar16 + 7 >> 3;
                *(uint *)(param_1 + 0x70) = uVar13;
                *(uint *)(param_1 + 0x34) = uVar14 << 6;
                *(uint *)(param_1 + 0x38) = uVar18 << 6;
                *(uint *)(param_1 + 0x40) = ((int)uVar8 >> 2) + 0x20U & 0xffffffc0;
                *(int *)(param_1 + 0x44) = (int)(uVar16 * -0x40) >> 1;
                *(uint *)(param_1 + 0x3c) = uVar17 << 6;
                *(undefined4 *)(param_1 + 0x48) = 0;
                *(uint *)(param_1 + 0x68) = uVar14;
                *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x2c);
                *(uint *)(param_1 + 0x90) = uVar18;
                *(uint *)(param_1 + 0x94) = uVar14 + uVar17;
                if ((local_res20 == '\0') &&
                   (iVar6 = FUN_1400d2fd0(param_1,uVar13 * uVar14), iVar6 == 0)) {
                  iVar6 = FUN_1400fda10(pbVar12,*(undefined8 *)(lVar3 + 0x40),bVar1,
                                        CONCAT31((uint3)(*(uint *)(lVar2 + 0x124) >> 9),
                                                 (char)(*(uint *)(lVar2 + 0x124) >> 1)) & 0xffffff01
                                        ,(uint *)(param_1 + 0x68));
                }
              }
              goto LAB_1400feafe;
            }
          }
        }
LAB_1400feaf9:
        iVar6 = 8;
LAB_1400feafe:
        FUN_1400d0f00(lVar3);
        return iVar6;
      }
      puVar10 = puVar10 + 10;
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)(lVar2 + 0x1f0));
  }
  return 6;
}



/* 1400fec50  FUN_1400fec50  size=875 */

/* [analysis] scripting; 875 bytes, 235 instrs, 38 branches; text: "postscript-cmaps" "psaux"
   "Regular" "truetype"; callers: 0, callees: 7 */

uint FUN_1400fec50(undefined8 param_1,undefined4 *param_2,int param_3,int param_4,undefined8 param_5
                  )

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  longlong lVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68 [2];
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_40;
  int local_38;
  undefined8 local_30;
  
  plVar4 = (longlong *)(param_2 + 0xae);
  *plVar4 = 0;
  *param_2 = 1;
  lVar9 = FUN_1400d3e90(*(undefined8 *)(param_2 + 0x24),"postscript-cmaps",1);
  *(longlong *)(param_2 + 0xa6) = lVar9;
  lVar10 = FUN_1400cd250(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"psaux");
  *(longlong *)(param_2 + 0xa8) = lVar10;
  if (lVar10 == 0) {
    uVar14 = 0xb;
  }
  else {
    uVar14 = FUN_140100410(param_2);
    if ((uVar14 == 0) && (-1 < param_3)) {
      if ((short)param_3 == 0) {
        param_2[4] = param_2[0x90];
        uVar14 = param_2[2];
        uVar8 = uVar14 | 0x211;
        param_2[0xe] = 0;
        param_2[2] = uVar8;
        param_2[1] = 0;
        if (*(char *)(param_2 + 0x41) != '\0') {
          uVar8 = uVar14 | 0x215;
        }
        param_2[2] = uVar8 | 0x800;
        pcVar13 = *(char **)(param_2 + 0x3c);
        *(char **)(param_2 + 6) = pcVar13;
        *(char **)(param_2 + 8) = "Regular";
        if (pcVar13 == (char *)0x0) {
          if (*(longlong *)(param_2 + 0x76) != 0) {
            *(longlong *)(param_2 + 6) = *(longlong *)(param_2 + 0x76);
          }
        }
        else {
          pcVar11 = *(char **)(param_2 + 0x3a);
          if (pcVar11 != (char *)0x0) {
            cVar1 = *pcVar11;
            while (cVar1 != '\0') {
              cVar2 = *pcVar13;
              if (cVar1 == cVar2) {
                pcVar13 = pcVar13 + 1;
LAB_1400fed6c:
                cVar1 = pcVar11[1];
                pcVar11 = pcVar11 + 1;
              }
              else {
                if ((cVar1 == ' ') || (cVar1 == '-')) goto LAB_1400fed6c;
                if ((cVar2 != ' ') && (cVar2 != '-')) {
                  if (cVar2 == '\0') {
                    *(char **)(param_2 + 8) = pcVar11;
                  }
                  break;
                }
                pcVar13 = pcVar13 + 1;
              }
            }
          }
        }
        param_2[10] = 0;
        *(undefined8 *)(param_2 + 0xc) = 0;
        local_68[0] = 9;
        local_40 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"truetype");
        local_60 = *(undefined8 *)(param_2 + 0xaa);
        local_58 = param_2[0xac];
        if (param_4 != 0) {
          local_68[0] = local_68[0] | 0x10;
          local_30 = param_5;
          local_38 = param_4;
        }
        uVar14 = FUN_1400ceee0(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),local_68,0,plVar4)
        ;
        if (uVar14 == 0) {
          FUN_1400cc7e0(*(undefined8 *)(*plVar4 + 0x80));
          lVar12 = *plVar4;
          uVar5 = *(undefined4 *)(lVar12 + 0x5c);
          uVar6 = *(undefined4 *)(lVar12 + 0x60);
          uVar7 = *(undefined4 *)(lVar12 + 100);
          param_2[0x16] = *(undefined4 *)(lVar12 + 0x58);
          param_2[0x17] = uVar5;
          param_2[0x18] = uVar6;
          param_2[0x19] = uVar7;
          *(undefined2 *)(param_2 + 0x1a) = *(undefined2 *)(*plVar4 + 0x68);
          *(undefined2 *)((longlong)param_2 + 0x6a) = *(undefined2 *)(*plVar4 + 0x6a);
          *(undefined2 *)(param_2 + 0x1b) = *(undefined2 *)(*plVar4 + 0x6c);
          *(undefined2 *)((longlong)param_2 + 0x6e) = *(undefined2 *)(*plVar4 + 0x6e);
          *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)(*plVar4 + 0x70);
          *(undefined2 *)((longlong)param_2 + 0x72) = *(undefined2 *)(*plVar4 + 0x72);
          *(undefined2 *)(param_2 + 0x1d) = *(undefined2 *)((longlong)param_2 + 0x106);
          *(undefined2 *)((longlong)param_2 + 0x76) = *(undefined2 *)(param_2 + 0x42);
          param_2[3] = 0;
          if (param_2[0x40] != 0) {
            param_2[3] = 1;
          }
          lVar12 = *plVar4;
          if ((*(byte *)(lVar12 + 0xc) & 2) != 0) {
            param_2[3] = param_2[0x40] != 0 | 2;
            lVar12 = *plVar4;
          }
          if ((*(byte *)(lVar12 + 8) & 0x20) != 0) {
            param_2[2] = param_2[2] | 0x20;
          }
          if (lVar9 != 0) {
            plVar4 = *(longlong **)(lVar10 + 0x40);
            local_6c = 0x10003;
            local_70 = 0x756e6963;
            local_78 = param_2;
            uVar14 = FUN_1400cc340(plVar4[3],0,&local_78,0);
            if (((uVar14 == 0) || ((uVar14 & 0xff) == 0xa3)) || ((uVar14 & 0xff) == 7)) {
              iVar3 = param_2[0x78];
              uVar14 = 0;
              if (iVar3 == 1) {
                local_70 = 0x41444243;
                local_6c = 0x20007;
                lVar9 = plVar4[2];
              }
              else if (iVar3 == 2) {
                local_70 = 0x41444f42;
                local_6c = 7;
                lVar9 = *plVar4;
              }
              else if (iVar3 == 3) {
                local_70 = 0x6c617431;
                local_6c = 0x30007;
                lVar9 = plVar4[3];
              }
              else {
                if (iVar3 != 4) {
                  return 0;
                }
                local_70 = 0x41444245;
                local_6c = 0x10007;
                lVar9 = plVar4[1];
              }
              if (lVar9 != 0) {
                uVar14 = FUN_1400cc340(lVar9,0,&local_78,0);
              }
            }
          }
        }
      }
      else {
        uVar14 = 6;
      }
    }
  }
  return uVar14;
}



/* 1400fefc0  FUN_1400fefc0  size=413 */

/* [analysis] engine; 413 bytes, 81 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1400fefc0(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    if (*(longlong *)(param_1 + 0x2b8) != 0) {
      FUN_1400cc510();
    }
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xd8));
    *(undefined8 *)(param_1 + 0xd8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe0));
    *(undefined8 *)(param_1 + 0xe0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf0));
    *(undefined8 *)(param_1 + 0xf0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf8));
    *(undefined8 *)(param_1 + 0xf8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 600));
    *(undefined8 *)(param_1 + 600) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x250));
    *(undefined8 *)(param_1 + 0x250) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x248));
    *(undefined8 *)(param_1 + 0x248) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x210));
    *(undefined8 *)(param_1 + 0x210) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x218));
    *(undefined8 *)(param_1 + 0x218) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1f8));
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x200));
    *(undefined8 *)(param_1 + 0x200) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1d8));
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x2a8));
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x310));
    *(undefined8 *)(param_1 + 0x310) = 0;
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}



/* 1400ff160  FUN_1400ff160  size=62 */

/* [analysis] engine; 62 bytes, 17 instrs, 0 branches; callers: 0, callees: 2 */

undefined4 FUN_1400ff160(longlong *param_1)

{
  undefined4 uVar1;
  longlong local_res8;
  
  uVar1 = FUN_1400ced80(*(undefined8 *)(*param_1 + 0x2b8),&local_res8);
  param_1[8] = local_res8;
  FUN_1400cc010();
  return uVar1;
}



/* 1400ff1a0  FUN_1400ff1a0  size=109 */

/* [analysis] engine; 109 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1400ff1a0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = *param_1;
  FUN_1400cc010(param_1[8]);
  iVar3 = FUN_1400d07f0(*(undefined8 *)(lVar1 + 0x2b8),param_2);
  if (iVar3 == 0) {
    lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x2b8) + 0x80);
    lVar2 = *(longlong *)(lVar1 + 0x20);
    param_1[3] = *(longlong *)(lVar1 + 0x18);
    param_1[4] = lVar2;
    param_1[5] = *(longlong *)(lVar1 + 0x28);
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(lVar1 + 0x30);
  }
  return;
}



/* 1400ff210  FUN_1400ff210  size=107 */

/* [analysis] engine; 107 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1400ff210(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = *param_1;
  FUN_1400cc010(param_1[8]);
  iVar3 = FUN_1400d0b10(*(undefined8 *)(lVar1 + 0x2b8),param_2);
  if (iVar3 == 0) {
    lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x2b8) + 0x80);
    lVar2 = *(longlong *)(lVar1 + 0x20);
    param_1[3] = *(longlong *)(lVar1 + 0x18);
    param_1[4] = lVar2;
    param_1[5] = *(longlong *)(lVar1 + 0x28);
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(lVar1 + 0x30);
  }
  return;
}



/* 1400ff280  FUN_1400ff280  size=63 */

/* [analysis] engine; 63 bytes, 16 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1400ff280(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1400cdc80(*(longlong *)(*param_1 + 0x2b8) + 0xa8,param_1[8]);
  if (lVar1 != 0) {
    FUN_1400cc7e0(param_1[8]);
    param_1[8] = 0;
  }
  return;
}



/* 1400ff2c0  FUN_1400ff2c0  size=74 */

/* [analysis] engine; 74 bytes, 20 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_1400ff2c0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 local_res8 [4];
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x2b8);
  if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x78) == 0) {
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(lVar1 + 0x78);
    return 0;
  }
  uVar2 = FUN_1400ceb20(lVar1,local_res8);
  *(undefined8 *)(param_1 + 0xf8) = local_res8[0];
  return uVar2;
}



/* 1400ff310  FUN_1400ff310  size=489 */

/* [analysis] engine; 489 bytes, 100 instrs, 1 branches; callers: 0, callees: 2 */

ulonglong FUN_1400ff310(longlong param_1,longlong *param_2,ulonglong param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 0x38);
  uVar4 = FUN_14014a090(*(undefined8 *)
                         (*(longlong *)(*param_2 + 0x250) + (param_3 & 0xffffffff) * 8),0,10);
  lVar2 = *(longlong *)(param_1 + 0xf8);
  FUN_1400d3190(lVar2);
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined8 *)(lVar2 + 0x98) = 0;
  *(undefined8 *)(lVar2 + 0xa0) = 0;
  *(undefined8 *)(lVar2 + 0xa8) = 0;
  *(undefined8 *)(lVar2 + 0xb0) = 0;
  *(undefined8 *)(lVar2 + 0xb8) = 0;
  *(undefined8 *)(lVar2 + 0x68) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(undefined8 *)(lVar2 + 0x78) = 0;
  *(undefined8 *)(lVar2 + 0x80) = 0;
  *(undefined8 *)(lVar2 + 0x88) = 0;
  *(undefined8 *)(lVar2 + 0x90) = 0;
  *(undefined4 *)(lVar2 + 0xc0) = 0;
  *(undefined8 *)(lVar2 + 200) = 0;
  *(undefined8 *)(lVar2 + 0xd0) = 0;
  *(undefined4 *)(lVar2 + 0xd8) = 0;
  *(undefined8 *)(lVar2 + 0xe8) = 0;
  *(undefined4 *)(lVar2 + 0x60) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  uVar5 = (**(code **)(lVar1 + 0x78))(*(undefined8 *)(param_1 + 0xf8),param_2[8],uVar4,param_4 | 8);
  if ((int)uVar5 == 0) {
    lVar1 = *(longlong *)(param_1 + 0xf8);
    uVar3 = *(undefined8 *)(lVar1 + 0x38);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar1 + 0x30);
    *(undefined8 *)(param_1 + 0x38) = uVar3;
    uVar3 = *(undefined8 *)(lVar1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar1 + 0x40);
    *(undefined8 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar1 + 0x50);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar1 + 0x54);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(lVar1 + 0x60);
    uVar3 = *(undefined8 *)(lVar1 + 0xa0);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar1 + 0x98);
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
    uVar3 = *(undefined8 *)(lVar1 + 0xb0);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar1 + 0xa8);
    *(undefined8 *)(param_1 + 0xb0) = uVar3;
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar1 + 0xb8);
    uVar3 = *(undefined8 *)(lVar1 + 0x70);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar1 + 0x68);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    uVar3 = *(undefined8 *)(lVar1 + 0x80);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar1 + 0x78);
    *(undefined8 *)(param_1 + 0x80) = uVar3;
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(lVar1 + 0x88);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar1 + 0x90);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(lVar1 + 0x94);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(lVar1 + 0xc0);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(lVar1 + 200);
    *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(lVar1 + 0xd0);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(lVar1 + 0xd8);
    uVar5 = uVar5 & 0xffffffff;
  }
  return uVar5;
}



/* 1400ff510  FUN_1400ff510  size=56 */

/* [analysis] engine; 56 bytes, 18 instrs, 1 branches; text: "truetype"; callers: 0, callees: 1 */

undefined8 FUN_1400ff510(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1400cd1c0(*(undefined8 *)(param_1 + 8),"truetype");
  if (puVar1 == (undefined8 *)0x0) {
    return 0xb;
  }
  *(undefined8 *)(param_1 + 0x38) = *puVar1;
  return 0;
}



/* 1400ff550  FUN_1400ff550  size=168 */

/* [analysis] engine; 168 bytes, 49 instrs, 7 branches; callers: 0, callees: 1 */

undefined8 FUN_1400ff550(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x240)) {
    puVar6 = *(undefined8 **)(param_1 + 0x248);
    lVar5 = 0;
    do {
      if (*param_2 == *(char *)*puVar6) {
        pcVar3 = param_2;
        do {
          cVar1 = *pcVar3;
          cVar2 = pcVar3[(longlong)*puVar6 - (longlong)param_2];
          if (cVar1 != cVar2) break;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          uVar4 = FUN_14014a090(*(undefined8 *)
                                 (*(longlong *)(param_1 + 0x250) + (longlong)iVar7 * 8),0,10);
          return uVar4;
        }
      }
      iVar7 = iVar7 + 1;
      lVar5 = lVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar5 < *(int *)(param_1 + 0x240));
  }
  return 0;
}



/* 1400ff610  FUN_1400ff610  size=298 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 298 bytes, 79 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_1400ff610(longlong param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_58;
  iVar2 = (**(code **)(param_2 + 0x68))(param_2,6,&local_38);
  if (5 < iVar2) {
    iVar2 = local_2c;
    if (local_2c < 0) {
      iVar2 = -local_2c;
    }
    if (iVar2 != 0) {
      if (iVar2 != 0x10000) {
        local_38 = FUN_1400cc460(local_38,iVar2);
        local_34 = FUN_1400cc460(local_34,iVar2);
        local_30 = FUN_1400cc460(local_30,iVar2);
        local_28 = FUN_1400cc460(local_28,iVar2);
        local_24 = FUN_1400cc460(local_24,iVar2);
        bVar3 = local_2c < 0;
        local_2c = 0x10000;
        if (bVar3) {
          local_2c = -0x10000;
        }
      }
      *(undefined4 *)(param_1 + 0x264) = local_38;
      *(undefined4 *)(param_1 + 0x26c) = local_34;
      *(int *)(param_1 + 0x270) = local_2c;
      *(undefined4 *)(param_1 + 0x268) = local_30;
      cVar1 = FUN_1400ce510(param_1 + 0x264);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 0x274) = local_28 >> 0x10;
        *(int *)(param_1 + 0x278) = local_24 >> 0x10;
        return;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x18) = 3;
  return;
}



/* 1400ff740  FUN_1400ff740  size=953 */

/* [analysis] engine; 953 bytes, 252 instrs, 51 branches; text: "StandardEncoding" "ExpertEncoding"
   "ISOLatin1Encoding" ".notdef"; callers: 0, callees: 3 */

void FUN_1400ff740(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  ulonglong uVar5;
  byte *pbVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int local_res10;
  int local_res18 [2];
  
  puVar3 = *(undefined8 **)(param_1 + 0x2a0);
  pbVar4 = (byte *)param_2[2];
  (*(code *)param_2[7])(param_2);
  pbVar13 = (byte *)*param_2;
  if (pbVar13 < pbVar4) {
    bVar2 = *pbVar13;
    if ((9 < bVar2 - 0x30) && (bVar2 != 0x5b)) {
      if ((pbVar13 + 0x11 < pbVar4) &&
         (iVar8 = strncmp((char *)pbVar13,"StandardEncoding",0x10), iVar8 == 0)) {
        *(undefined4 *)(param_1 + 0x1e0) = 2;
        return;
      }
      if ((pbVar13 + 0xf < pbVar4) &&
         (iVar8 = strncmp((char *)pbVar13,"ExpertEncoding",0xe), iVar8 == 0)) {
        *(undefined4 *)(param_1 + 0x1e0) = 4;
        return;
      }
      if ((pbVar13 + 0x12 < pbVar4) &&
         (iVar8 = strncmp((char *)pbVar13,"ISOLatin1Encoding",0x11), iVar8 == 0)) {
        *(undefined4 *)(param_1 + 0x1e0) = 3;
        return;
      }
      *(undefined4 *)(param_2 + 3) = 0xa2;
      return;
    }
    uVar5 = param_2[4];
    puVar1 = param_2 + 0x16;
    bVar7 = false;
    if (bVar2 == 0x5b) {
      local_res10 = 0x100;
      *param_2 = (ulonglong)(pbVar13 + 1);
      bVar7 = true;
    }
    else {
      local_res10 = (*(code *)param_2[9])(param_2);
      if (0x100 < local_res10) goto LAB_1400ffada;
    }
    (*(code *)param_2[7])(param_2);
    if ((byte *)*param_2 < pbVar4) {
      iVar8 = 0;
      if (*(longlong *)(param_1 + 0x1f8) != 0) {
        FUN_1400d3bb0(uVar5);
        *(undefined8 *)(param_1 + 0x1f8) = 0;
        FUN_1400d3bb0(uVar5,*(undefined8 *)(param_1 + 0x200));
        *(undefined8 *)(param_1 + 0x200) = 0;
        if ((code *)param_2[0x21] != (code *)0x0) {
          (*(code *)param_2[0x21])(puVar1);
        }
      }
      *(int *)(param_1 + 0x1e8) = local_res10;
      *(int *)(param_2 + 0x15) = local_res10;
      uVar10 = FUN_1400d3cc0(uVar5,2,0,local_res10,0,local_res18);
      *(undefined8 *)(param_1 + 0x1f8) = uVar10;
      if (local_res18[0] == 0) {
        uVar10 = FUN_1400d3cc0(uVar5,8,0,local_res10,0,local_res18);
        *(undefined8 *)(param_1 + 0x200) = uVar10;
        if ((local_res18[0] == 0) &&
           (local_res18[0] = (**(code **)*puVar3)(puVar1,local_res10,uVar5), local_res18[0] == 0)) {
          iVar11 = 0;
          local_res18[0] = 0;
          if (0 < local_res10) {
            do {
              (*(code *)param_2[0x20])(puVar1,iVar11,".notdef",8);
              iVar11 = iVar11 + 1;
            } while (iVar11 < local_res10);
          }
LAB_1400ff9ac:
          do {
            (*(code *)param_2[7])(param_2);
            pbVar6 = (byte *)*param_2;
            if ((pbVar4 <= pbVar6) ||
               (((((bVar2 = *pbVar6, bVar2 == 100 && (pbVar13 = pbVar6 + 3, pbVar13 < pbVar4)) &&
                  (pbVar6[1] == 0x65)) && ((pbVar6[2] == 0x66 && (*pbVar13 < 0x21)))) &&
                ((0x100003601U >> ((ulonglong)*pbVar13 & 0x3f) & 1) != 0)))) {
LAB_1400ffac1:
              *(undefined4 *)(param_1 + 0x1e0) = 1;
              *param_2 = (ulonglong)pbVar13;
              return;
            }
            if (bVar2 == 0x5d) {
              pbVar13 = pbVar6 + 1;
              goto LAB_1400ffac1;
            }
            pbVar13 = pbVar6;
            if (bVar2 - 0x30 < 10) {
              if (bVar7) goto LAB_1400ffa2c;
              iVar11 = (*(code *)param_2[9])(param_2);
              (*(code *)param_2[7])(param_2);
              pbVar13 = (byte *)*param_2;
              if (pbVar6 == pbVar13) goto LAB_1400ffaaf;
LAB_1400ffa47:
              if (((pbVar13 + 2 < pbVar4) && (*pbVar13 == 0x2f)) && (iVar8 < local_res10)) {
                pbVar13 = pbVar13 + 1;
                *param_2 = (ulonglong)pbVar13;
                (*(code *)param_2[8])(param_2);
                if (pbVar4 <= (byte *)*param_2) {
                  return;
                }
                if ((int)param_2[3] != 0) {
                  return;
                }
                uVar12 = (int)(byte *)*param_2 - (int)pbVar13;
                iVar9 = (*(code *)param_2[0x20])(puVar1,iVar11,pbVar13,uVar12 + 1);
                *(int *)(param_2 + 3) = iVar9;
                if (iVar9 != 0) {
                  return;
                }
                iVar8 = iVar8 + 1;
                *(undefined1 *)
                 ((ulonglong)uVar12 + *(longlong *)(param_2[0x1b] + (longlong)iVar11 * 8)) = 0;
              }
              else if (bVar7) {
LAB_1400ffaaf:
                *(undefined4 *)(param_2 + 3) = 2;
                return;
              }
              goto LAB_1400ff9ac;
            }
            if (bVar7) {
LAB_1400ffa2c:
              iVar11 = iVar8;
              goto LAB_1400ffa47;
            }
            (*(code *)param_2[8])(param_2);
            if ((int)param_2[3] != 0) {
              return;
            }
          } while( true );
        }
      }
      *(int *)(param_2 + 3) = local_res18[0];
    }
  }
  else {
LAB_1400ffada:
    *(undefined4 *)(param_2 + 3) = 3;
  }
  return;
}



/* 1400ffb00  FUN_1400ffb00  size=1154 */

/* [analysis] engine; 1154 bytes, 314 instrs, 55 branches; text: ".notdef"; callers: 0, callees: 0
    */

void FUN_1400ffb00(longlong param_1,longlong *param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  longlong lVar15;
  int local_res10;
  
  puVar3 = *(undefined8 **)(param_1 + 0x2a0);
  lVar15 = param_2[4];
  pbVar4 = (byte *)param_2[2];
  lVar11 = 0;
  local_res10 = 0;
  bVar5 = false;
  (*(code *)param_2[7])(param_2);
  if ((byte *)*param_2 < pbVar4) {
    bVar2 = *(byte *)*param_2;
    if (bVar2 - 0x30 < 10) {
      iVar6 = (*(code *)param_2[9])(param_2);
      *(int *)(param_2 + 0x22) = iVar6;
      if ((int)param_2[3] != 0) {
        return;
      }
      if (-1 < iVar6) {
        lVar9 = (longlong)pbVar4 - *param_2 >> 2;
        if (lVar9 < iVar6) {
          *(int *)(param_2 + 0x22) = (int)lVar9;
        }
LAB_1400ffc0f:
        if (((byte *)*param_2 < pbVar4) && ((int)param_2[0x3e] == 0)) {
          iVar6 = (**(code **)*puVar3)(param_2 + 0x2f,(int)param_2[0x22],lVar15);
          if ((iVar6 != 0) ||
             ((iVar6 = (**(code **)*puVar3)(param_2 + 0x23,(int)param_2[0x22],lVar15), iVar6 != 0 ||
              (iVar6 = (**(code **)*puVar3)(param_2 + 0x3b,4,lVar15), iVar6 != 0))))
          goto LAB_1400fff6a;
          iVar14 = 0;
          (*(code *)param_2[7])(param_2);
          pbVar13 = (byte *)*param_2;
          if (pbVar13 < pbVar4) {
            lVar15 = 0;
            iVar14 = 0;
            do {
              if (((((*pbVar13 == 0x65) && (pbVar13 + 3 < pbVar4)) && (pbVar13[1] == 0x6e)) &&
                  (((pbVar13[2] == 100 && (bVar2 = pbVar13[3], bVar2 < 0x21)) &&
                   ((0x100003601U >> ((ulonglong)bVar2 & 0x3f) & 1) != 0)))) || (*pbVar13 == 0x3e))
              break;
              (*(code *)param_2[8])(param_2);
              if (pbVar4 <= (byte *)*param_2) goto LAB_1400fff65;
              if ((int)param_2[3] != 0) {
                return;
              }
              bVar2 = *pbVar13;
              if ((bVar2 == 0x2f) || (bVar2 == 0x28)) {
                if (pbVar4 <= pbVar13 + (ulonglong)(bVar2 == 0x28) + 2) goto LAB_1400fff65;
                pbVar13 = pbVar13 + 1;
                uVar8 = (int)(byte *)*param_2 - (int)pbVar13;
                uVar12 = uVar8 - 1;
                if (bVar2 != 0x28) {
                  uVar12 = uVar8;
                }
                iVar6 = (*(code *)param_2[0x2d])(param_2 + 0x23,iVar14,pbVar13,uVar12 + 1);
                if (iVar6 != 0) goto LAB_1400fff6a;
                *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(param_2[0x28] + lVar15)) = 0;
                if (*pbVar13 == 0x2e) {
                  lVar9 = 0;
                  do {
                    pcVar1 = ".notdef" + lVar9;
                    lVar9 = lVar9 + 1;
                    if (*pcVar1 != *(char *)(*(longlong *)(param_2[0x28] + lVar15) + -1 + lVar9))
                    goto LAB_1400ffd94;
                  } while (lVar9 != 8);
                  bVar5 = true;
                  local_res10 = iVar14;
                }
LAB_1400ffd94:
                (*(code *)param_2[7])(param_2);
                if (bVar2 == 0x28) {
                  (*(code *)param_2[8])(param_2);
                }
                lVar9 = *param_2;
                (*(code *)param_2[9])(param_2);
                if (pbVar4 <= (byte *)*param_2) goto LAB_1400fff65;
                uVar12 = (int)(byte *)*param_2 - (int)lVar9;
                iVar6 = (*(code *)param_2[0x39])(param_2 + 0x2f,iVar14,lVar9,uVar12 + 1);
                if (iVar6 != 0) goto LAB_1400fff6a;
                iVar14 = iVar14 + 1;
                plVar10 = (longlong *)(param_2[0x34] + lVar15);
                lVar15 = lVar15 + 8;
                *(undefined1 *)((ulonglong)uVar12 + *plVar10) = 0;
                if ((int)param_2[0x22] <= iVar14) break;
              }
              (*(code *)param_2[7])(param_2);
              pbVar13 = (byte *)*param_2;
            } while (pbVar13 < pbVar4);
          }
          plVar10 = param_2 + 0x3b;
          *(int *)(param_2 + 0x22) = iVar14;
          if (bVar5) {
            while (pcVar1 = ".notdef" + lVar11, lVar11 = lVar11 + 1,
                  *pcVar1 == *(char *)(*(longlong *)param_2[0x28] + -1 + lVar11)) {
              if (lVar11 == 8) {
                return;
              }
            }
            iVar6 = (*(code *)param_2[0x45])
                              (plVar10,0,*(longlong *)param_2[0x28],*(undefined4 *)param_2[0x29]);
            if (iVar6 == 0) {
              iVar6 = (*(code *)param_2[0x45])
                                (plVar10,1,*(undefined8 *)param_2[0x34],*(undefined4 *)param_2[0x35]
                                );
              if (iVar6 == 0) {
                lVar15 = (longlong)local_res10 * 4;
                lVar11 = (longlong)local_res10 * 8;
                iVar6 = (*(code *)param_2[0x45])
                                  (plVar10,2,*(undefined8 *)(param_2[0x28] + lVar11),
                                   *(undefined4 *)(param_2[0x29] + lVar15));
                if (((((iVar6 == 0) &&
                      (iVar6 = (*(code *)param_2[0x45])
                                         (plVar10,3,*(undefined8 *)(param_2[0x34] + lVar11),
                                          *(undefined4 *)(param_2[0x35] + lVar15)), iVar6 == 0)) &&
                     (iVar6 = (*(code *)param_2[0x2d])
                                        (param_2 + 0x23,local_res10,*(undefined8 *)param_2[0x40],
                                         *(undefined4 *)param_2[0x41]), iVar6 == 0)) &&
                    ((iVar6 = (*(code *)param_2[0x39])
                                        (param_2 + 0x2f,local_res10,
                                         *(undefined8 *)(param_2[0x40] + 8),
                                         *(undefined4 *)(param_2[0x41] + 4)), iVar6 == 0 &&
                     (iVar6 = (*(code *)param_2[0x2d])
                                        (param_2 + 0x23,0,*(undefined8 *)(param_2[0x40] + 0x10),
                                         *(undefined4 *)(param_2[0x41] + 8)), iVar6 == 0)))) &&
                   (iVar6 = (*(code *)param_2[0x39])
                                      (param_2 + 0x2f,0,*(undefined8 *)(param_2[0x40] + 0x18),
                                       *(undefined4 *)(param_2[0x41] + 0xc)), iVar6 == 0)) {
                  return;
                }
              }
            }
            goto LAB_1400fff6a;
          }
        }
      }
    }
    else if (bVar2 == 0x3c) {
      iVar6 = 0;
      (*(code *)param_2[8])(param_2);
      if ((int)param_2[3] != 0) {
        return;
      }
      (*(code *)param_2[7])(param_2);
      pbVar13 = (byte *)*param_2;
      if (pbVar13 < pbVar4) {
        pbVar7 = pbVar13;
        do {
          if (*pbVar7 == 0x2f) {
            iVar6 = iVar6 + 1;
          }
          else if (*pbVar7 == 0x3e) {
            *(int *)(param_2 + 0x22) = iVar6;
            *param_2 = (longlong)pbVar13;
            break;
          }
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) {
            return;
          }
          (*(code *)param_2[7])(param_2);
          pbVar7 = (byte *)*param_2;
        } while (pbVar7 < pbVar4);
        goto LAB_1400ffc0f;
      }
    }
  }
LAB_1400fff65:
  iVar6 = 3;
LAB_1400fff6a:
  *(int *)(param_2 + 3) = iVar6;
  return;
}



/* 1400fff90  FUN_1400fff90  size=1143 */

/* [analysis] engine; 1143 bytes, 275 instrs, 41 branches; callers: 0, callees: 2 */

void FUN_1400fff90(longlong param_1,longlong *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  int iVar16;
  int local_res18 [2];
  uint local_res20;
  uint local_68;
  int local_64;
  uint local_60 [2];
  undefined1 *local_58;
  byte *local_50;
  longlong local_48;
  
  local_48 = param_2[4];
  pbVar12 = (byte *)param_2[2];
  puVar15 = (undefined1 *)0x0;
  local_58 = (undefined1 *)0x0;
  iVar16 = 0;
  bVar2 = false;
  local_50 = pbVar12;
  (*(code *)param_2[7])(param_2);
  pbVar14 = (byte *)*param_2;
  if (pbVar14 < pbVar12) {
    bVar1 = *pbVar14;
    *param_2 = (longlong)(pbVar14 + 1);
    if (bVar1 == 0x5b) {
      (*(code *)param_2[7])(param_2);
      pbVar14 = (byte *)*param_2;
      iVar13 = 0;
      local_res20 = 0;
      iVar8 = 0;
      local_64 = 0;
      if (pbVar14 < pbVar12) {
        lVar9 = 0;
        while (bVar1 = *pbVar14, bVar1 != 0x5d) {
          if (bVar1 == 0x3c) {
            if ((local_58 == (undefined1 *)0x0) || (bVar2)) {
              (*(code *)param_2[8])(param_2);
              if ((int)param_2[3] != 0) goto LAB_1401003d3;
              uVar4 = ((*param_2 - (longlong)pbVar14) + -1) / 2;
              if ((int)uVar4 != 0) {
                local_58 = (undefined1 *)
                           FUN_1400d3cc0(local_48,1,local_64,uVar4 & 0xffffffff,local_58,local_res18
                                        );
                if (local_res18[0] == 0) {
                  bVar2 = true;
                  *param_2 = (longlong)pbVar14;
                  (*(code *)param_2[0xb])(param_2,local_58,uVar4 & 0xffffffff,local_60,1);
                  local_res20 = local_60[0];
                  pbVar12 = local_50;
                  local_64 = (int)uVar4;
                  goto LAB_14010016b;
                }
                goto LAB_1401003c2;
              }
            }
LAB_140100388:
            local_res18[0] = 3;
LAB_140100394:
            *(int *)(param_2 + 3) = local_res18[0];
            puVar15 = local_58;
            goto LAB_1401003d8;
          }
          if (bVar1 - 0x30 < 10) {
            if ((bVar2) || (local_res20 = (*(code *)param_2[9])(param_2), (int)local_res20 < 0))
            goto LAB_140100388;
            (*(code *)param_2[8])(param_2);
            if ((int)param_2[3] != 0) {
              return;
            }
            lVar10 = *param_2;
            puVar15 = (undefined1 *)(lVar10 + 1);
            local_58 = puVar15;
            if ((uint)((int)local_50 - (int)lVar10) <= local_res20) goto LAB_1401003a4;
            *param_2 = (ulonglong)(local_res20 + 1) + lVar10;
            pbVar12 = local_50;
          }
LAB_14010016b:
          if (local_58 == (undefined1 *)0x0) {
            local_res18[0] = 3;
LAB_1401003c2:
            *(int *)(param_2 + 3) = local_res18[0];
            puVar15 = local_58;
            goto LAB_1401003d8;
          }
          if ((local_res20 & 1) != 0) {
            if (local_58[local_res20 - 1] == '\0') {
              local_res20 = local_res20 - 1;
            }
          }
          if (local_res20 == 0) goto LAB_140100388;
          uVar7 = (int)pbVar12 - (int)*param_2;
          local_68 = 0;
          if (local_res20 != 0) {
            puVar15 = local_58;
            uVar3 = local_res20;
            do {
              if (iVar13 == 0) {
                lVar10 = *(longlong *)(param_1 + 0x2a8);
                if (0xb < lVar9) {
                  iVar13 = 1;
                  iVar16 = (uint)*(byte *)(lVar10 + 4) * 0x10 + (uint)*(byte *)(lVar10 + 5);
                  iVar11 = iVar16 * 0x10 + 0xc;
                  *(int *)(param_1 + 0x2b0) = iVar11;
                  if (iVar11 <= (int)uVar7) {
                    uVar5 = FUN_1400d3cc0(local_48,1,0xc,iVar11,lVar10,local_res18);
                    *(undefined8 *)(param_1 + 0x2a8) = uVar5;
                    if (local_res18[0] == 0) {
                      uVar3 = local_res20;
                      goto LAB_14010025f;
                    }
                    goto LAB_140100394;
                  }
                  goto LAB_140100388;
                }
LAB_140100348:
                iVar8 = iVar8 + 1;
                *(undefined1 *)(lVar9 + lVar10) = *puVar15;
                lVar9 = lVar9 + 1;
              }
              else {
                if (iVar13 == 1) {
LAB_14010025f:
                  iVar11 = *(int *)(param_1 + 0x2b0);
                  if (iVar8 < iVar11) {
LAB_140100341:
                    lVar10 = *(longlong *)(param_1 + 0x2a8);
                    goto LAB_140100348;
                  }
                  lVar10 = 0;
                  if (iVar16 != 0) {
                    puVar6 = (undefined1 *)(*(longlong *)(param_1 + 0x2a8) + 0x1a);
                    do {
                      uVar3 = CONCAT31(CONCAT21(CONCAT11(puVar6[-2],puVar6[-1]),*puVar6),puVar6[1]);
                      if ((uVar7 < uVar3) || ((int)(uVar7 - uVar3) < iVar11)) goto LAB_140100388;
                      lVar10 = lVar10 + 1;
                      puVar6 = puVar6 + 0x10;
                      iVar11 = iVar11 + (uVar3 + 3 & 0xfffffffc);
                      *(int *)(param_1 + 0x2b0) = iVar11;
                    } while (lVar10 < iVar16);
                  }
                  iVar13 = 2;
                  uVar5 = FUN_1400d3cc0(local_48,1,iVar16 * 0x10 + 0xc,iVar11 + 1,
                                        *(undefined8 *)(param_1 + 0x2a8),local_res18);
                  *(undefined8 *)(param_1 + 0x2a8) = uVar5;
                  if (local_res18[0] == 0) {
                    uVar3 = local_res20;
                    goto LAB_140100339;
                  }
                  goto LAB_140100394;
                }
                if (iVar13 == 2) {
LAB_140100339:
                  if (iVar8 < *(int *)(param_1 + 0x2b0)) goto LAB_140100341;
                  goto LAB_140100388;
                }
              }
              local_68 = local_68 + 1;
              puVar15 = puVar15 + 1;
            } while (local_68 < uVar3);
          }
          (*(code *)param_2[7])(param_2);
          pbVar14 = (byte *)*param_2;
          if (local_50 <= pbVar14) {
            puVar15 = local_58;
            goto LAB_1401003a4;
          }
          pbVar12 = local_50;
        }
        *param_2 = (longlong)(pbVar14 + 1);
LAB_1401003d3:
        puVar15 = local_58;
        goto LAB_1401003d8;
      }
    }
  }
LAB_1401003a4:
  local_res18[0] = 3;
  *(undefined4 *)(param_2 + 3) = 3;
LAB_1401003d8:
  if (bVar2) {
    FUN_1400d3bb0(local_48,puVar15);
  }
  return;
}



