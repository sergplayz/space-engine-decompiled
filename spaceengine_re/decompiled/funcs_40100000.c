/* SpaceEngine decompilation, addresses 0x140100000-0x14010ffff */

/* 140100410  FUN_140100410  size=1253 */

/* [analysis] engine; 1253 bytes, 288 instrs, 38 branches; text: "%!PS-TrueTypeFont" ".notdef";
   callers: 1, callees: 9 */

int FUN_140100410(longlong param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int local_res8 [2];
  int local_res10 [2];
  longlong local_278;
  longlong local_270;
  longlong local_268;
  undefined8 local_258;
  code *local_248;
  longlong *local_1e8;
  longlong local_1e0;
  int local_1d8;
  char local_1d4;
  undefined4 local_1d0;
  undefined1 local_1c8 [28];
  int local_1ac;
  longlong local_1a0;
  code *local_170;
  undefined4 local_168;
  undefined8 local_160 [5];
  undefined8 local_138;
  code *local_108;
  undefined8 local_100 [3];
  int local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  code *local_a8;
  undefined1 local_a0 [88];
  code *local_48;
  
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  lVar12 = *(longlong *)(param_1 + 0x2a0);
  FUN_1405f43a0(&local_278,0,0x238);
  uVar8 = FUN_1400d3b20(uVar3,0xc,local_res10);
  lVar15 = 0;
  *(undefined8 *)(param_1 + 0x2a8) = uVar8;
  if (local_res10[0] != 0) goto LAB_140100852;
  *(undefined4 *)(param_1 + 0x2b0) = 0xc;
  plVar4 = *(longlong **)(param_1 + 0xa0);
  (*(code *)**(undefined8 **)(lVar12 + 8))(&local_278,0,0,uVar3);
  local_1d8 = 0;
  local_1e0 = 0;
  local_1d4 = '\0';
  local_1e8 = plVar4;
  local_res8[0] = FUN_1400d19f0(plVar4,0);
  if ((local_res8[0] == 0) && (local_res8[0] = FUN_1400d0de0(plVar4,0x11), local_res8[0] == 0)) {
    plVar5 = (longlong *)plVar4[7];
    lVar12 = *plVar5 + -0x7572542d53502125;
    if ((lVar12 == 0) && (lVar12 = plVar5[1] + -0x6e6f466570795465, lVar12 == 0)) {
      lVar12 = (ulonglong)*(byte *)(plVar5 + 2) - 0x74;
    }
    if (lVar12 != 0) {
      local_res8[0] = 2;
    }
    FUN_1400d0f00(plVar4);
    if ((local_res8[0] != 0) || (local_res8[0] = FUN_1400d19f0(plVar4,0), local_res8[0] != 0))
    goto LAB_1401005f7;
    iVar10 = (int)plVar4[1];
    if (plVar4[4] == 0) {
      local_1e0 = (ulonglong)*(uint *)((longlong)plVar4 + 0xc) + *plVar4;
      local_1d4 = '\x01';
      local_1d8 = iVar10;
      local_res8[0] = FUN_1400d1a40(plVar4);
      if (local_res8[0] == 0) {
        goto LAB_1401005d6;
      }
      goto LAB_1401005f7;
    }
    local_1e0 = FUN_1400d3b20(uVar3,iVar10,local_res8);
    if ((local_res8[0] != 0) ||
       (local_res8[0] = FUN_1400d1280(plVar4,local_1e0,iVar10), local_res8[0] != 0))
    goto LAB_1401005f7;
    local_1d8 = iVar10;
LAB_1401005d6:
    local_268 = local_1d8 + local_1e0;
    local_270 = local_1e0;
    local_278 = local_1e0;
    local_res10[0] = local_res8[0];
  }
  else {
LAB_1401005f7:
    if (local_1d4 == '\0') {
      FUN_1400d3bb0(uVar3,local_1e0);
      local_1e0 = 0;
    }
    local_res10[0] = local_res8[0];
    if (local_res8[0] != 0) goto LAB_140100852;
  }
  local_res8[0] = local_res10[0];
  local_res10[0] = FUN_140100900(param_1,&local_278,local_1e0,local_1d8);
  if (local_res10[0] == 0) {
    if (*(char *)(param_1 + 0x261) == '*') {
      *(undefined4 *)(param_1 + 0x240) = local_168;
      if (local_e8 == 0) {
        local_res10[0] = 3;
      }
      *(undefined8 *)(param_1 + 0x210) = local_100[0];
      *(undefined8 *)(param_1 + 0x250) = local_d8;
      *(undefined8 *)(param_1 + 600) = local_d0;
      *(undefined8 *)(param_1 + 0x218) = local_160[0];
      *(undefined8 *)(param_1 + 0x248) = local_138;
      local_e8 = 0;
      local_160[0] = 0;
      local_138 = 0;
      if (*(int *)(param_1 + 0x1e0) == 1) {
        iVar16 = 0;
        iVar10 = 0;
        iVar13 = 0;
        local_res8[0] = 0;
        if (0 < local_1ac) {
          lVar12 = 0;
LAB_140100710:
          pcVar6 = *(char **)(lVar15 + local_1a0);
          *(undefined2 *)(*(longlong *)(param_1 + 0x1f8) + lVar12) = 0;
          *(char **)(lVar15 + *(longlong *)(param_1 + 0x200)) = ".notdef";
          if (pcVar6 != (char *)0x0) {
            iVar14 = 0;
            if (0 < *(int *)(param_1 + 0x240)) {
              do {
                lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x248) + (longlong)iVar14 * 8);
                pcVar9 = pcVar6;
                do {
                  cVar1 = *pcVar9;
                  cVar2 = pcVar9[lVar7 - (longlong)pcVar6];
                  if (cVar1 != cVar2) break;
                  pcVar9 = pcVar9 + 1;
                } while (cVar2 != '\0');
                iVar10 = local_res8[0];
                if (cVar1 == cVar2) {
                  lVar11 = 0;
                  *(short *)(*(longlong *)(param_1 + 0x1f8) + lVar12) = (short)iVar14;
                  *(longlong *)(lVar15 + *(longlong *)(param_1 + 0x200)) = lVar7;
                  goto LAB_1401007d0;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < *(int *)(param_1 + 0x240));
            }
          }
          goto LAB_14010080c;
        }
LAB_140100827:
        *(undefined4 *)(param_1 + 0x1e8) = local_1d0;
        *(int *)(param_1 + 0x1ec) = iVar16;
        *(int *)(param_1 + 0x1f0) = iVar10;
      }
    }
    else {
      local_res10[0] = 2;
    }
  }
LAB_140100852:
  if (local_170 != (code *)0x0) {
    (*local_170)(local_1c8);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(local_100);
  }
  if (local_108 != (code *)0x0) {
    (*local_108)(local_160);
  }
  if (local_48 != (code *)0x0) {
    (*local_48)(local_a0);
  }
  if (local_1d4 == '\0') {
    FUN_1400d3bb0(local_258,local_1e0);
    local_1e0 = 0;
  }
  if (local_248 != (code *)0x0) {
    (*local_248)(&local_278);
  }
  return local_res10[0];
  while (lVar11 != 8) {
LAB_1401007d0:
    pcVar6 = ".notdef" + lVar11;
    lVar11 = lVar11 + 1;
    if (*pcVar6 != *(char *)(lVar7 + -1 + lVar11)) {
      iVar14 = iVar13;
      if (iVar16 <= iVar13) {
        iVar14 = iVar16;
      }
      iVar16 = iVar14;
      if (local_res8[0] <= iVar13) {
        iVar10 = iVar13 + 1;
        local_res8[0] = iVar10;
      }
      goto LAB_14010080c;
    }
  }
LAB_14010080c:
  iVar13 = iVar13 + 1;
  lVar12 = lVar12 + 2;
  lVar15 = lVar15 + 8;
  if (local_1ac <= iVar13) goto LAB_140100827;
  goto LAB_140100710;
}



/* 140100900  FUN_140100900  size=610 */

/* [analysis] engine; 610 bytes, 176 instrs, 38 branches; text: "Type 42" "FontDirectory" "known"
   "version" "Notice"; callers: 1, callees: 2 */

ulonglong FUN_140100900(longlong param_1,ulonglong *param_2,ulonglong param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  char *pcVar5;
  undefined **ppuVar6;
  char *pcVar7;
  longlong local_res10;
  undefined1 local_48 [16];
  int local_38;
  
  pcVar7 = (char *)((longlong)param_4 + param_3);
  *param_2 = param_3;
  param_2[2] = (ulonglong)pcVar7;
  *(int *)(param_2 + 3) = 0;
  (*(code *)param_2[7])(param_2);
  pcVar5 = (char *)*param_2;
  while (pcVar5 < pcVar7) {
    if (((*pcVar5 == 'F') && (pcVar5 + 0x19 < pcVar7)) &&
       (iVar2 = strncmp(pcVar5,"FontDirectory",0xd), iVar2 == 0)) {
      (*(code *)param_2[8])(param_2);
      (*(code *)param_2[7])(param_2);
      pcVar5 = (char *)*param_2;
      pcVar1 = pcVar5;
      while ((pcVar1 < pcVar7 &&
             (((*pcVar1 != 'k' || (pcVar7 <= pcVar1 + 5)) ||
              (iVar2 = strncmp(pcVar1,"known",5), iVar2 != 0))))) {
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) goto LAB_140100b41;
        (*(code *)param_2[7])(param_2);
        pcVar1 = (char *)*param_2;
      }
      if (pcVar1 < pcVar7) {
        (*(code *)param_2[8])(param_2);
        (*(code *)param_2[0xe])(param_2,local_48);
        if (local_38 == 3) {
          pcVar5 = (char *)*param_2;
        }
      }
      *param_2 = (ulonglong)pcVar5;
    }
    else if ((*pcVar5 == '/') && (pcVar5 + 2 < pcVar7)) {
      pcVar5 = pcVar5 + 1;
      *param_2 = (ulonglong)pcVar5;
      (*(code *)param_2[8])(param_2);
      if ((int)param_2[3] != 0) break;
      uVar4 = (int)*param_2 - (int)pcVar5;
      if ((uVar4 - 1 < 0x15) && ((char *)*param_2 < pcVar7)) {
        ppuVar6 = &PTR_s_version_1406526e0;
        do {
          pcVar1 = *ppuVar6;
          if ((pcVar1 != (char *)0x0) && (*pcVar5 == *pcVar1)) {
            uVar3 = 0xffffffffffffffff;
            do {
              uVar3 = uVar3 + 1;
            } while (pcVar1[uVar3] != '\0');
            if ((uVar4 == uVar3) && (iVar2 = memcmp(pcVar5,pcVar1,(ulonglong)uVar4), iVar2 == 0)) {
              if (*(int *)((longlong)ppuVar6 + 0xc) == 0xb) {
                (*(code *)ppuVar6[2])(param_1,param_2);
                uVar3 = (ulonglong)(uint)param_2[3];
              }
              else {
                iVar2 = *(int *)(ppuVar6 + 1);
                if (iVar2 == 2) {
                  local_res10 = 0x110;
                }
                else if ((iVar2 == 3) || (iVar2 != 5)) {
                  local_res10 = 0xd8;
                }
                else {
                  local_res10 = 0x27c;
                }
                local_res10 = local_res10 + param_1;
                if (*(int *)((longlong)ppuVar6 + 0xc) - 9U < 2) {
                  uVar3 = (*(code *)param_2[0x11])(param_2,ppuVar6,&local_res10,0,0);
                }
                else {
                  uVar3 = (*(code *)param_2[0x10])();
                }
              }
              *(int *)(param_2 + 3) = (int)uVar3;
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              break;
            }
          }
          ppuVar6 = ppuVar6 + 6;
        } while ((longlong)ppuVar6 < 0x140652aa0);
      }
    }
    else {
      (*(code *)param_2[8])(param_2);
      if ((int)param_2[3] != 0) break;
    }
    (*(code *)param_2[7])(param_2);
    pcVar5 = (char *)*param_2;
  }
LAB_140100b41:
  return (ulonglong)(uint)param_2[3];
}



/* 140100bf0  FUN_140100bf0  size=62 */

/* [analysis] engine; 62 bytes, 18 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140100bf0(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    FUN_140101b00();
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* 140100c30  FUN_140100c30  size=925 */

/* [analysis] engine; 925 bytes, 229 instrs, 27 branches; text: "Regular" "Bold Italic" "Italic";
   callers: 0, callees: 9 */

ulonglong FUN_140100c30(longlong param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  short *psVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  char *pcVar13;
  short sVar14;
  uint uVar15;
  uint local_res20 [2];
  undefined4 *local_38;
  undefined8 local_30;
  
  uVar12 = *(undefined8 *)(param_2 + 0x26);
  uVar15 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f) & 0xffff;
  local_res20[0] = param_4;
  uVar7 = FUN_1401013f0(param_2,param_3);
  local_res20[0] = (uint)uVar7;
  if ((local_res20[0] == 0) && ((int)param_3 < 0)) {
    return uVar7;
  }
  if ((char)uVar7 == '\x02') {
    puVar8 = (undefined4 *)FUN_1400d3b20(uVar12,0xb8,local_res20);
    *(undefined4 **)(param_2 + 0x36) = puVar8;
    if (local_res20[0] != 0) {
      return (ulonglong)local_res20[0];
    }
    *param_2 = 1;
    *puVar8 = 0;
    puVar8[0x2a] = *(undefined4 *)(param_1 + 8);
    uVar7 = FUN_140101b80(puVar8,param_1);
    local_res20[0] = (uint)uVar7;
    if (local_res20[0] != 0) goto LAB_140100f8e;
    if ((int)param_3 < 0) {
      return uVar7;
    }
    if (uVar15 != 0) {
      local_res20[0] = 6;
      goto LAB_140100f8e;
    }
  }
  else if (local_res20[0] != 0) goto LAB_140100f8e;
  lVar2 = *(longlong *)(param_2 + 0x36);
  if (*(short *)(lVar2 + 0x60) != 0) {
    uVar1 = param_2[2];
    param_2[1] = uVar15;
    param_2[2] = uVar1 | 0x12;
    if (*(short *)(lVar2 + 100) == *(short *)(lVar2 + 0x66)) {
      param_2[2] = uVar1 | 0x16;
    }
    if (*(char *)(lVar2 + 0x56) != '\0') {
      param_2[3] = param_2[3] | 1;
    }
    if (799 < *(ushort *)(lVar2 + 0x5a)) {
      param_2[3] = param_2[3] | 2;
    }
    psVar9 = (short *)FUN_1400d3cc0(uVar12,0x10,0,1,0,local_res20);
    *(short **)(param_2 + 0xc) = psVar9;
    if (local_res20[0] != 0) goto LAB_140100f8e;
    param_2[10] = 1;
    psVar9[1] = *(short *)(lVar2 + 100);
    *psVar9 = *(short *)(lVar2 + 0x54) + *(short *)(lVar2 + 0x60);
    iVar5 = (uint)*(ushort *)(lVar2 + 0x4a) << 6;
    *(int *)(psVar9 + 2) = iVar5;
    sVar14 = *(short *)(lVar2 + 0x4e);
    if (sVar14 == 0) {
      sVar14 = 0x48;
    }
    sVar4 = *(short *)(lVar2 + 0x4c);
    if (sVar4 == 0) {
      sVar4 = 0x48;
    }
    iVar5 = FUN_1400ce830(iVar5,sVar4,0x48);
    uVar15 = iVar5 + 0x20U & 0xffffffc0;
    *(uint *)(psVar9 + 6) = uVar15;
    iVar5 = (uint)*(ushort *)(lVar2 + 0x60) << 6;
    if (iVar5 < (int)uVar15) {
      *(int *)(psVar9 + 6) = iVar5;
      uVar6 = FUN_1400ce830(iVar5,0x48,sVar4);
      *(undefined4 *)(psVar9 + 2) = uVar6;
    }
    iVar5 = FUN_1400ce830(*(undefined4 *)(psVar9 + 2),sVar14,0x48);
    local_30 = 0;
    *(uint *)(psVar9 + 4) = iVar5 + 0x20U & 0xffffffc0;
    if (*(char *)(lVar2 + 0x5c) == 'M') {
      local_30 = 0x161726d6e;
    }
    local_38 = param_2;
    local_res20[0] = FUN_1400cc340(&DAT_140652cf0,0,&local_38,0);
    if (local_res20[0] != 0) goto LAB_140100f8e;
    if (*(byte *)(lVar2 + 0x68) <= *(byte *)(lVar2 + 0x69)) {
      param_2[4] = ((uint)*(byte *)(lVar2 + 0x69) - (uint)*(byte *)(lVar2 + 0x68)) + 2;
      if (*(uint *)(lVar2 + 0x74) < *(uint *)(lVar2 + 8)) {
        uVar15 = *(uint *)(lVar2 + 8) - *(uint *)(lVar2 + 0x74);
        uVar10 = FUN_1400d3b20(uVar12,uVar15 + 1,local_res20);
        *(undefined8 *)(lVar2 + 0xb0) = uVar10;
        if (local_res20[0] == 0) {
          FUN_1405f3b80(uVar10,(ulonglong)*(uint *)(lVar2 + 0x74) + *(longlong *)(lVar2 + 0xa0),
                        uVar15);
          *(undefined1 *)((ulonglong)uVar15 + *(longlong *)(lVar2 + 0xb0)) = 0;
          lVar3 = -1;
          do {
            lVar11 = lVar3;
            lVar3 = lVar11 + 1;
          } while (*(char *)(*(longlong *)(lVar2 + 0xb0) + 1 + lVar11) != '\0');
          uVar12 = FUN_1400d3cc0(uVar12,1,uVar15,(int)lVar11 + 2,*(longlong *)(lVar2 + 0xb0),
                                 local_res20);
          *(undefined8 *)(lVar2 + 0xb0) = uVar12;
          if (local_res20[0] == 0) {
            uVar15 = param_2[3] & 1;
            *(undefined8 *)(param_2 + 6) = uVar12;
            *(char **)(param_2 + 8) = "Regular";
            if ((param_2[3] & 2) == 0) {
              pcVar13 = "Italic";
              if (uVar15 == 0) {
                pcVar13 = *(char **)(param_2 + 8);
              }
              *(char **)(param_2 + 8) = pcVar13;
              return 0;
            }
            pcVar13 = "Bold Italic";
            if (uVar15 == 0) {
              pcVar13 = "Bold";
            }
            *(char **)(param_2 + 8) = pcVar13;
            return 0;
          }
        }
        goto LAB_140100f8e;
      }
    }
  }
  local_res20[0] = 3;
LAB_140100f8e:
  uVar12 = *(undefined8 *)(param_2 + 0x26);
  FUN_140101b00(param_2);
  FUN_1400d3bb0(uVar12,*(undefined8 *)(param_2 + 0xc));
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_2[10] = 0;
  return (ulonglong)local_res20[0];
}



/* 140100fd0  FUN_140100fd0  size=79 */

/* [analysis] engine; 79 bytes, 24 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140100fd0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0xd8);
  FUN_1400d0a10(*param_1,0);
  *(uint *)((longlong)param_1 + 0x24) = (uint)*(ushort *)(lVar1 + 0x50) << 6;
  *(uint *)(param_1 + 5) =
       ((uint)*(ushort *)(lVar1 + 0x50) - (uint)*(ushort *)(lVar1 + 0x60)) * 0x40;
  *(uint *)(param_1 + 6) = (uint)*(ushort *)(lVar1 + 0x66) << 6;
  return 0;
}



/* 140101020  FUN_140101020  size=208 */

/* [analysis] engine; 208 bytes, 68 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 FUN_140101020(longlong *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  lVar1 = *param_1;
  iVar3 = param_2[2];
  uVar5 = 0x17;
  lVar2 = *(longlong *)(lVar1 + 0xd8);
  if (param_2[4] != 0) {
    iVar3 = (param_2[4] * iVar3 + 0x24) / 0x48;
  }
  uVar4 = iVar3 + 0x20 >> 6;
  if (*param_2 == 0) {
    if (uVar4 == *(int *)(*(longlong *)(lVar1 + 0x30) + 0xc) + 0x20 >> 6) goto LAB_1401010b5;
  }
  else {
    if (*param_2 == 1) {
      uVar5 = 0;
      if (uVar4 != *(ushort *)(lVar2 + 0x60)) {
        return 0x17;
      }
LAB_1401010b5:
      FUN_1400d0a10(lVar1,0,uVar5);
      *(uint *)((longlong)param_1 + 0x24) = (uint)*(ushort *)(lVar2 + 0x50) << 6;
      *(uint *)(param_1 + 5) =
           ((uint)*(ushort *)(lVar2 + 0x50) - (uint)*(ushort *)(lVar2 + 0x60)) * 0x40;
      *(uint *)(param_1 + 6) = (uint)*(ushort *)(lVar2 + 0x66) << 6;
      return 0;
    }
    uVar5 = 7;
  }
  return uVar5;
}



/* 1401010f0  FUN_1401010f0  size=611 */

/* [analysis] engine; 611 bytes, 169 instrs, 18 branches; callers: 0, callees: 2 */

int FUN_1401010f0(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  int local_res8 [2];
  
  lVar3 = *param_2;
  local_res8[0] = 0;
  if (lVar3 == 0) {
    return 0x23;
  }
  lVar4 = *(longlong *)(lVar3 + 0xd8);
  if ((lVar4 == 0) || (*(uint *)(lVar3 + 0x10) <= param_3)) {
    return 6;
  }
  if (param_3 == 0) {
    param_3 = (uint)*(byte *)(lVar4 + 0x6a);
  }
  else {
    param_3 = param_3 - 1;
  }
  sVar1 = *(short *)(lVar4 + 4);
  iVar9 = 4;
  if (sVar1 == 0x300) {
    iVar9 = 6;
  }
  iVar6 = 0x76;
  if (sVar1 == 0x300) {
    iVar6 = 0x94;
  }
  uVar10 = iVar9 * param_3 + iVar6;
  iVar9 = 2;
  if (sVar1 == 0x300) {
    iVar9 = 4;
  }
  if (uVar10 < (*(int *)(lVar4 + 8) - iVar9) - 2U) {
    puVar11 = (ushort *)((ulonglong)uVar10 + *(longlong *)(lVar4 + 0xa0));
    *(uint *)(param_1 + 0x6c) = (uint)*puVar11;
    if (sVar1 == 0x300) {
      uVar10 = (uint)*(uint3 *)((longlong)puVar11 + 3);
    }
    else {
      uVar10 = (uint)*(byte *)((longlong)puVar11 + 3);
    }
    uVar10 = uVar10 << 8 | (uint)(byte)puVar11[1];
    if (uVar10 < *(uint *)(lVar4 + 8)) {
      *(uint *)(param_1 + 0x68) = (uint)*(ushort *)(lVar4 + 0x60);
      *(undefined1 *)(param_1 + 0x82) = 1;
      *(undefined4 *)(param_1 + 0x90) = 0;
      uVar2 = *(ushort *)(lVar4 + 0x50);
      *(uint *)(param_1 + 0x94) = (uint)uVar2;
      *(undefined4 *)(param_1 + 0x60) = 0x62697473;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x6c) << 6;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x68) << 6;
      *(uint *)(param_1 + 0x3c) = (uint)uVar2 << 6;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x6c) << 6;
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_1400d4730((int *)(param_1 + 0x30),*(int *)(param_1 + 0x68) << 6);
      if ((param_4 >> 0x16 & 1) == 0) {
        puVar13 = (undefined1 *)((ulonglong)uVar10 + *(longlong *)(lVar4 + 0xa0));
        uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x98);
        uVar14 = *(int *)(param_1 + 0x6c) + 7U >> 3;
        *(uint *)(param_1 + 0x70) = uVar14;
        if (uVar14 == 0) {
          return 3;
        }
        if (*(uint *)(lVar4 + 8) < *(int *)(param_1 + 0x68) * uVar14 + uVar10) {
          return 3;
        }
        puVar7 = (undefined1 *)FUN_1400d3cc0(uVar5,uVar14,0,*(int *)(param_1 + 0x68),0,local_res8);
        *(undefined1 **)(param_1 + 0x78) = puVar7;
        if (local_res8[0] != 0) {
          return local_res8[0];
        }
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          uVar15 = (ulonglong)*(uint *)(param_1 + 0x68);
          uVar12 = 0;
          if (puVar13 + uVar15 < puVar13) {
            uVar15 = 0;
          }
          puVar8 = puVar7;
          if (uVar15 != 0) {
            do {
              uVar12 = uVar12 + 1;
              *puVar8 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar8 = puVar8 + *(int *)(param_1 + 0x70);
            } while (uVar12 < uVar15);
          }
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 8) = 1;
      }
      return local_res8[0];
    }
  }
  return 3;
}



/* 1401013f0  FUN_1401013f0  size=1796 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1796 bytes, 455 instrs, 66 branches; callers: 1, callees: 10 */

int FUN_1401013f0(uint *param_1,uint param_2)

{
  longlong lVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_108 [32];
  int local_e8;
  ushort local_e4;
  ushort local_e2;
  short local_e0;
  ushort local_de;
  short local_dc;
  ushort local_da;
  ushort local_d8;
  int local_d4;
  undefined1 local_d0 [4];
  uint local_cc;
  int local_c8;
  uint local_c4;
  undefined8 local_c0;
  undefined1 local_b8 [4];
  int local_b4;
  int local_b0;
  short local_ac;
  ushort local_aa;
  short local_a8;
  short local_a6;
  int local_a4;
  undefined1 local_98 [8];
  int local_90;
  int local_88;
  undefined1 local_80 [12];
  ushort local_74;
  ushort local_72;
  undefined1 local_70 [12];
  ushort local_64;
  ushort local_62;
  undefined1 local_60 [12];
  ushort local_54;
  ushort local_52;
  int local_50;
  undefined4 local_4c;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_108;
  local_c0 = *(undefined8 *)(param_1 + 0x26);
  lVar1 = *(longlong *)(param_1 + 0x28);
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  uVar11 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xffff;
  local_e8 = FUN_1400d19f0(lVar1,0);
  if (local_e8 != 0) {
    return local_e8;
  }
  iVar5 = FUN_1400d1410(lVar1,&DAT_140652b78,&local_e0);
  if (iVar5 != 0) {
    return iVar5;
  }
  local_e8 = 2;
  if (local_e0 == 0x5a4d) {
    local_e8 = FUN_1400d19f0(lVar1,local_de);
    if (local_e8 != 0) {
      return local_e8;
    }
    iVar5 = FUN_1400d1410(lVar1,&DAT_140652b90,&local_dc);
    if (iVar5 != 0) {
      return iVar5;
    }
    local_e8 = 2;
    if (local_dc == 0x454e) {
      iVar5 = 0;
      local_e8 = FUN_1400d19f0(lVar1,(uint)local_da + (uint)local_de);
      if (local_e8 != 0) {
        return local_e8;
      }
      local_e8 = FUN_1400d0de0(lVar1,(uint)local_d8 - (uint)local_da);
      if (local_e8 != 0) {
        return local_e8;
      }
      uVar2 = FUN_1400d10e0(lVar1);
      if (0x10 < uVar2) {
        return 3;
      }
      sVar3 = FUN_1400d10e0(lVar1);
      while (sVar3 != 0) {
        uVar4 = FUN_1400d10e0(lVar1);
        if (sVar3 == -0x7ff8) {
          iVar5 = FUN_1400d1270(lVar1);
          iVar5 = (*(int *)(lVar1 + 0x38) - *(int *)(lVar1 + 0x40)) + 4 + iVar5;
          goto LAB_140101593;
        }
        *(longlong *)(lVar1 + 0x38) = *(longlong *)(lVar1 + 0x38) + (ulonglong)uVar4 * 0xc + 4;
        sVar3 = FUN_1400d10e0(lVar1);
      }
      uVar4 = 0;
LAB_140101593:
      FUN_1400d0f00(lVar1);
      if (uVar4 == 0) {
        return 3;
      }
      if (iVar5 == 0) {
        return 3;
      }
      if (*(uint *)(lVar1 + 8) < (uint)uVar4 * 0x76) {
        return 3;
      }
      *param_1 = (uint)uVar4;
      if ((int)param_2 < 0) {
        return local_e8;
      }
      if (uVar4 <= uVar11) {
        return 6;
      }
      uVar8 = FUN_1400d3b20(local_c0,0xb8,&local_e8);
      *(undefined8 *)(param_1 + 0x36) = uVar8;
      if (local_e8 != 0) {
        return local_e8;
      }
      local_e8 = FUN_1400d19f0(lVar1,iVar5 + uVar11 * 0xc);
      if ((local_e8 != 0) || (local_e8 = FUN_1400d0de0(lVar1,0xc), local_e8 != 0))
      goto LAB_140101aba;
      uVar4 = FUN_1400d10e0(lVar1);
      **(int **)(param_1 + 0x36) = (uint)uVar4 << ((byte)uVar2 & 0x1f);
      uVar4 = FUN_1400d10e0(lVar1);
      *(uint *)(*(longlong *)(param_1 + 0x36) + 0xa8) = (uint)uVar4 << ((byte)uVar2 & 0x1f);
      *(longlong *)(lVar1 + 0x38) = *(longlong *)(lVar1 + 0x38) + 8;
      FUN_1400d0f00(lVar1);
      local_e8 = FUN_140101b80(*(undefined8 *)(param_1 + 0x36),lVar1);
    }
    else if (local_dc == 0x4550) {
      local_e8 = FUN_1400d19f0(lVar1,local_de);
      if (local_e8 != 0) {
        return local_e8;
      }
      iVar5 = FUN_1400d1410(lVar1,&DAT_140652ba8,&local_b0);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (local_b0 != 0x4550) {
        return 3;
      }
      if (local_ac != 0x14c) {
        return 3;
      }
      if (local_a8 != 0xe0) {
        return 3;
      }
      if (local_a6 != 0x10b) {
        return 3;
      }
      uVar2 = 0;
      *param_1 = 0;
      if (local_aa == 0) {
        return 3;
      }
      while( true ) {
        local_e8 = 0;
        local_e8 = FUN_1400d1410(lVar1,&DAT_140652be0,local_98);
        if (local_e8 != 0) {
          return local_e8;
        }
        if (local_a4 == local_90) break;
        uVar2 = uVar2 + 1;
        if (local_aa <= uVar2) {
          return 3;
        }
      }
      local_e8 = FUN_1400d19f0(lVar1,local_88);
      if (local_e8 != 0) {
        return local_e8;
      }
      iVar6 = FUN_1400d1410(lVar1,&DAT_140652c00,local_60);
      iVar5 = local_88;
      if (iVar6 != 0) {
        return iVar6;
      }
      local_e2 = 0;
      local_e8 = 0;
      if ((uint)local_52 + (uint)local_54 != 0) {
        uVar10 = 0;
        local_e8 = 0;
        do {
          local_e8 = FUN_1400d19f0(lVar1,iVar5 + (uVar10 + 2) * 8);
          if (local_e8 != 0) {
            return local_e8;
          }
          local_e8 = FUN_1400d1410(lVar1,&DAT_140652c20,&local_c8);
          if (local_e8 != 0) {
            return local_e8;
          }
          if (-1 < (int)local_c4) {
            return 3;
          }
          local_c4 = local_c4 & 0x7fffffff;
          iVar6 = local_88 + local_c4;
          local_d4 = iVar6;
          local_e8 = FUN_1400d19f0(lVar1,iVar6);
          if (local_e8 != 0) {
            return local_e8;
          }
          iVar7 = FUN_1400d1410(lVar1,&DAT_140652c00,local_70);
          if (iVar7 != 0) {
            return iVar7;
          }
          local_e4 = 0;
          local_e8 = 0;
          if ((uint)local_62 + (uint)local_64 != 0) {
            uVar10 = 0;
            local_e8 = 0;
            do {
              local_e8 = FUN_1400d19f0(lVar1,iVar6 + (uVar10 + 2) * 8);
              if (local_e8 != 0) {
                return local_e8;
              }
              local_e8 = FUN_1400d1410(lVar1,&DAT_140652c20,local_d0);
              if (local_e8 != 0) {
                return local_e8;
              }
              if (-1 < (int)local_cc) {
                return 3;
              }
              local_cc = local_cc & 0x7fffffff;
              iVar6 = local_88 + local_cc;
              local_e8 = FUN_1400d19f0(lVar1,iVar6);
              if (local_e8 != 0) {
                return local_e8;
              }
              iVar7 = FUN_1400d1410(lVar1,&DAT_140652c00,local_80);
              if (iVar7 != 0) {
                return iVar7;
              }
              uVar2 = 0;
              local_e8 = 0;
              if ((uint)local_72 + (uint)local_74 != 0) {
                uVar10 = 0;
                local_e8 = 0;
                do {
                  local_e8 = FUN_1400d19f0(lVar1,iVar6 + (uVar10 + 2) * 8);
                  if (local_e8 != 0) {
                    return local_e8;
                  }
                  local_e8 = FUN_1400d1410(lVar1,&DAT_140652c20,local_b8);
                  if (local_e8 != 0) {
                    return local_e8;
                  }
                  if ((local_cc & 0x80000000) != 0) {
                    return 3;
                  }
                  iVar7 = 0;
                  if (local_c8 == 8) {
                    local_e8 = FUN_1400d19f0(lVar1,local_b4 + iVar5);
                    if (local_e8 != 0) {
                      return local_e8;
                    }
                    local_e8 = FUN_1400d1410(lVar1,&DAT_140652c30,&local_50);
                    if (local_e8 != 0) {
                      return local_e8;
                    }
                    iVar7 = 0;
                    if (uVar11 == *param_1) {
                      piVar9 = (int *)FUN_1400d3b20(local_c0,0xb8,&local_e8);
                      *(int **)(param_1 + 0x36) = piVar9;
                      if (local_e8 != 0) {
                        return local_e8;
                      }
                      *piVar9 = (local_50 - local_90) + local_88;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x36) + 0xa8) = local_4c;
                      local_e8 = FUN_140101b80(*(undefined8 *)(param_1 + 0x36),lVar1);
                      iVar7 = local_e8;
                      if (local_e8 != 0) goto LAB_140101aba;
                    }
                    local_e8 = iVar7;
                    *param_1 = *param_1 + 1;
                    iVar7 = local_e8;
                  }
                  local_e8 = iVar7;
                  uVar2 = uVar2 + 1;
                  uVar10 = (uint)uVar2;
                } while (uVar10 < (uint)local_72 + (uint)local_74);
              }
              local_e4 = local_e4 + 1;
              uVar10 = (uint)local_e4;
              iVar6 = local_d4;
            } while (uVar10 < (uint)local_62 + (uint)local_64);
          }
          local_e2 = local_e2 + 1;
          uVar10 = (uint)local_e2;
        } while (uVar10 < (uint)local_52 + (uint)local_54);
      }
    }
    if (*param_1 == 0) {
      return 3;
    }
    if ((int)*param_1 <= (int)uVar11) {
      return 6;
    }
    if (local_e8 == 0) {
      return 0;
    }
  }
LAB_140101aba:
  FUN_140101b00(param_1);
  return local_e8;
}



/* 140101b00  FUN_140101b00  size=126 */

/* [analysis] engine; 126 bytes, 27 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_140101b00(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0xa0) != 0) {
      FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0));
    }
    FUN_1400d3bb0(uVar2,*(undefined8 *)(lVar1 + 0xb0));
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    FUN_1400d3bb0(uVar2,lVar1);
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  return;
}



/* 140101b80  FUN_140101b80  size=217 */

/* [analysis] engine; 217 bytes, 58 instrs, 7 branches; callers: 3, callees: 3 */

undefined8 FUN_140101b80(undefined4 *param_1,undefined8 param_2)

{
  short sVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_1400d19f0(param_2,*param_1);
  if (((int)uVar3 != 0) ||
     (uVar3 = FUN_1400d1410(param_2,&DAT_140652c50,param_1 + 1), (int)uVar3 != 0)) {
    return uVar3;
  }
  sVar1 = *(short *)(param_1 + 1);
  if ((sVar1 - 0x200U & 0xfeff) == 0) {
    uVar2 = 0x76;
    if (sVar1 == 0x300) {
      uVar2 = 0x94;
    }
    if (uVar2 <= (uint)param_1[2]) {
      if (sVar1 == 0x200) {
        *(undefined8 *)(param_1 + 0x21) = 0;
        param_1[0x23] = 0;
      }
      if ((*(byte *)(param_1 + 0x12) & 1) == 0) {
        uVar3 = FUN_1400d19f0(param_2,*param_1);
        if ((int)uVar3 == 0) {
          uVar3 = FUN_1400d0f50(param_2,param_1[2],param_1 + 0x28);
          return uVar3;
        }
        return uVar3;
      }
    }
  }
  return 2;
}



/* 140101ce0  FUN_140101ce0  size=244 */

/* [analysis] engine; 244 bytes, 73 instrs, 5 branches; callers: 0, callees: 0 */

short FUN_140101ce0(longlong param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar4 = *(ushort **)(param_1 + 0x18);
  uVar8 = *param_2;
  uVar1 = puVar4[1];
  uVar9 = (uint)puVar4[3] * 0x100 + (uint)uVar1;
  if (uVar9 <= uVar8) {
    *param_2 = uVar8;
    return 0;
  }
  uVar2 = *puVar4;
  uVar10 = (uint)puVar4[2] * 0x100 + (uint)uVar2;
  do {
    uVar6 = uVar10;
    if (uVar10 <= uVar8 + 1) {
      uVar6 = uVar8 + 1;
    }
    uVar5 = (ushort)uVar6 & 0xff;
    uVar7 = (ushort)(uVar6 >> 8);
    if (uVar5 < uVar2) {
LAB_140101d74:
      uVar5 = uVar2;
    }
    else if (uVar1 < uVar5) {
      uVar7 = uVar7 + 1;
      goto LAB_140101d74;
    }
    uVar8 = (uint)uVar7 * 0x100 + (uint)uVar5;
    sVar3 = *(short *)(*(longlong *)(puVar4 + 8) +
                      (longlong)
                      (int)((uint)uVar5 +
                           (((uint)uVar7 - (uint)puVar4[2]) * (((uint)uVar1 - (uint)uVar2) + 1) -
                           (uint)uVar2)) * 2);
    if ((sVar3 != -1) || (uVar9 <= uVar8)) {
      *param_2 = uVar8;
      return sVar3;
    }
  } while( true );
}



/* 140101de0  FUN_140101de0  size=392 */

/* [analysis] engine; 392 bytes, 87 instrs, 7 branches; callers: 3, callees: 2 */

void FUN_140101de0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1b0));
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1c8));
    lVar4 = *(longlong *)(param_1 + 0x1a0);
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    if (lVar4 != 0) {
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x19c)) {
        lVar4 = 0;
        do {
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1a0) + lVar4);
          if (puVar2 != (undefined8 *)0x0) {
            FUN_1400d3bb0(uVar1,*puVar2);
            *puVar2 = 0;
            if (*(char *)(puVar2 + 1) != '\0') {
              FUN_1400d3bb0(uVar1,puVar2[2]);
              puVar2[2] = 0;
            }
          }
          iVar3 = iVar3 + 1;
          lVar4 = lVar4 + 0x18;
        } while (iVar3 < *(int *)(param_1 + 0x19c));
        lVar4 = *(longlong *)(param_1 + 0x1a0);
      }
      FUN_1400d3bb0(uVar1,lVar4);
      *(undefined8 *)(param_1 + 0x1a0) = 0;
    }
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x140));
    *(undefined8 *)(param_1 + 0x140) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x128));
    *(undefined8 *)(param_1 + 0x128) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x130));
    *(undefined8 *)(param_1 + 0x130) = 0;
    if (*(longlong *)(param_1 + 0xa0) == param_1 + 0xd8) {
      FUN_1400d0dc0();
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x120);
    }
  }
  return;
}



/* 140101f70  FUN_140101f70  size=480 */

/* [analysis] engine; 480 bytes, 126 instrs, 27 branches; text: "646.1991"; callers: 0, callees: 6
    */

undefined8 FUN_140101f70(undefined8 param_1,longlong param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_18 [2];
  
  uVar5 = FUN_140103610();
  if ((int)uVar5 != 0) {
    FUN_140101de0(param_2);
    lVar7 = param_2 + 0xd8;
    iVar4 = FUN_1401269c0(lVar7,param_1);
    if (((char)iVar4 == '\a') ||
       ((iVar4 != 0 && ((iVar4 = FUN_1401292c0(lVar7,param_1), (char)iVar4 == '\a' || (iVar4 != 0)))
        ))) {
LAB_140101feb:
      FUN_140101de0(param_2);
      return 2;
    }
    *(undefined8 *)(param_2 + 0x120) = param_1;
    *(longlong *)(param_2 + 0xa0) = lVar7;
    uVar5 = FUN_140103610(lVar7,param_2,param_3);
    if ((int)uVar5 != 0) goto LAB_140101feb;
  }
  if (param_3 < 0) {
    return uVar5;
  }
  if ((0 < param_3) && ((short)param_3 != 0)) {
    FUN_140101de0(param_2);
    return 6;
  }
  pcVar1 = *(char **)(param_2 + 0x130);
  bVar3 = false;
  if ((((pcVar1 == (char *)0x0) || (pcVar2 = *(char **)(param_2 + 0x128), pcVar2 == (char *)0x0)) ||
      ((*pcVar1 + 0xb7U & 0xdf) != 0)) ||
     (((pcVar1[1] + 0xadU & 0xdf) != 0 || ((pcVar1[2] + 0xb1U & 0xdf) != 0)))) goto LAB_140102106;
  pcVar1 = pcVar1 + 3;
  lVar7 = 0;
  do {
    lVar6 = lVar7 + 1;
    if (pcVar1[lVar7] != (&DAT_14065306c)[lVar7]) {
      lVar7 = 0;
      goto LAB_1401020a0;
    }
    lVar7 = lVar6;
  } while (lVar6 != 6);
  goto LAB_140102103;
  while (lVar7 = lVar6, lVar6 != 5) {
LAB_1401020a0:
    lVar6 = lVar7 + 1;
    if (pcVar1[lVar7] != (&DAT_140653074)[lVar7]) goto LAB_1401020cb;
  }
  if ((*pcVar2 != '1') || (pcVar2[1] != '\0')) {
LAB_1401020cb:
    iVar4 = strcmp(pcVar1,"646.1991");
    if (iVar4 != 0) goto LAB_140102106;
    lVar7 = 0;
    do {
      lVar6 = lVar7 + 1;
      if (pcVar2[lVar7] != (&DAT_14065308c)[lVar7]) goto LAB_140102106;
      lVar7 = lVar6;
    } while (lVar6 != 4);
  }
LAB_140102103:
  bVar3 = true;
LAB_140102106:
  local_18[1] = 0;
  if (bVar3) {
    local_18[1] = 0x10003756e6963;
  }
  local_18[0] = param_2;
  uVar5 = FUN_1400cc340(&DAT_140652e70,0,local_18,0);
  return uVar5;
}



/* 140102150  FUN_140102150  size=76 */

/* [analysis] engine; 76 bytes, 22 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140102150(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_1400d0a10(lVar1);
  *(int *)((longlong)param_1 + 0x24) = *(int *)(lVar1 + 0x150) << 6;
  *(int *)(param_1 + 5) = *(int *)(lVar1 + 0x154) * -0x40;
  *(int *)(param_1 + 6) = (int)*(short *)(lVar1 + 0x170) << 6;
  return 0;
}



/* 1401021a0  FUN_1401021a0  size=216 */

/* [analysis] engine; 216 bytes, 67 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 FUN_1401021a0(longlong *param_1,int *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  lVar1 = *param_1;
  iVar3 = param_2[2];
  uVar2 = 0x17;
  if (param_2[4] != 0) {
    iVar3 = (param_2[4] * iVar3 + 0x24) / 0x48;
  }
  iVar3 = iVar3 + 0x20 >> 6;
  if (*param_2 == 0) {
    if (iVar3 == *(int *)(*(longlong *)(lVar1 + 0x30) + 0xc) + 0x20 >> 6) goto LAB_14010223a;
  }
  else {
    if (*param_2 == 1) {
      uVar2 = 0;
      if (iVar3 != *(int *)(lVar1 + 0x154) + *(int *)(lVar1 + 0x150)) {
        return 0x17;
      }
LAB_14010223a:
      FUN_1400d0a10(lVar1,0,uVar2);
      *(int *)((longlong)param_1 + 0x24) = *(int *)(lVar1 + 0x150) << 6;
      *(int *)(param_1 + 5) = *(int *)(lVar1 + 0x154) * -0x40;
      *(int *)(param_1 + 6) = (int)*(short *)(lVar1 + 0x170) << 6;
      return 0;
    }
    uVar2 = 7;
  }
  return uVar2;
}



/* 140102280  FUN_140102280  size=695 */

/* [analysis] engine; 695 bytes, 197 instrs, 27 branches; callers: 0, callees: 4 */

int FUN_140102280(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  ulonglong uVar11;
  short *psVar12;
  
  lVar2 = *param_2;
  iVar8 = 0;
  if (lVar2 == 0) {
    iVar8 = 0x23;
  }
  else if (param_3 < *(uint *)(lVar2 + 0x10)) {
    uVar3 = *(undefined8 *)(lVar2 + 0xa0);
    psVar12 = (short *)((ulonglong)param_3 * 0x10 + *(longlong *)(lVar2 + 0x1b0));
    *(int *)(param_1 + 0x68) = (int)psVar12[4] + (int)psVar12[3];
    iVar9 = (int)psVar12[1] - (int)*psVar12;
    *(undefined2 *)(param_1 + 0x80) = 1;
    *(int *)(param_1 + 0x6c) = iVar9;
    *(undefined1 *)(param_1 + 0x82) = 1;
    iVar6 = 1 << ((byte)*(undefined4 *)(lVar2 + 0x1d0) & 3);
    if (iVar6 == 1) {
      uVar4 = iVar9 + 7U >> 3;
    }
    else if (iVar6 == 2) {
      uVar4 = iVar9 + 0xfU >> 3 & 0x1ffffffe;
    }
    else if (iVar6 == 4) {
      uVar4 = iVar9 + 0x1fU >> 3 & 0x1ffffffc;
    }
    else {
      if (iVar6 != 8) {
        return 3;
      }
      uVar4 = iVar9 + 0x3fU >> 3 & 0x1ffffff8;
    }
    *(uint *)(param_1 + 0x70) = uVar4;
    *(undefined4 *)(param_1 + 0x60) = 0x62697473;
    *(int *)(param_1 + 0x90) = (int)*psVar12;
    *(int *)(param_1 + 0x94) = (int)psVar12[3];
    *(int *)(param_1 + 0x40) = (int)psVar12[2] << 6;
    *(int *)(param_1 + 0x38) = (int)*psVar12 << 6;
    *(int *)(param_1 + 0x3c) = (int)psVar12[3] << 6;
    *(int *)(param_1 + 0x30) = ((int)psVar12[1] - (int)*psVar12) * 0x40;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x68) << 6;
    FUN_1400d4730((int *)(param_1 + 0x30),(*(int *)(lVar2 + 0x154) + *(int *)(lVar2 + 0x150)) * 0x40
                 );
    if ((param_4 >> 0x16 & 1) == 0) {
      uVar4 = *(int *)(param_1 + 0x68) * *(int *)(param_1 + 0x70);
      iVar8 = FUN_1400d2fd0(param_1,uVar4);
      if (((iVar8 == 0) && (iVar8 = FUN_1400d19f0(uVar3,*(undefined4 *)(psVar12 + 6)), iVar8 == 0))
         && (iVar8 = FUN_1400d1280(uVar3,*(undefined8 *)(param_1 + 0x78),uVar4), iVar8 == 0)) {
        uVar7 = *(uint *)(lVar2 + 0x1d0);
        if ((uVar7 & 8) == 0) {
          pbVar10 = *(byte **)(param_1 + 0x78);
          uVar11 = (ulonglong)uVar4;
          if (uVar4 != 0) {
            do {
              uVar7 = *pbVar10 >> 1 & 0x55 | (*pbVar10 & 0x55) * 2;
              uVar7 = uVar7 >> 2 & 0x33 | (uVar7 & 0x33) << 2;
              *pbVar10 = (byte)(uVar7 >> 4) | (char)uVar7 << 4;
              uVar11 = uVar11 - 1;
              pbVar10 = pbVar10 + 1;
            } while (uVar11 != 0);
            uVar7 = *(uint *)(lVar2 + 0x1d0);
          }
        }
        if (((uVar7 >> 1 ^ uVar7) & 4) != 0) {
          iVar6 = 1 << ((byte)(uVar7 >> 4) & 3);
          if (iVar6 == 2) {
            puVar5 = *(undefined1 **)(param_1 + 0x78);
            if (1 < uVar4) {
              uVar11 = (ulonglong)(uVar4 >> 1);
              do {
                uVar1 = *puVar5;
                *puVar5 = puVar5[1];
                puVar5[1] = uVar1;
                puVar5 = puVar5 + 2;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          else if ((iVar6 == 4) && (puVar5 = *(undefined1 **)(param_1 + 0x78), 3 < uVar4)) {
            uVar11 = (ulonglong)(uVar4 >> 2);
            do {
              uVar1 = *puVar5;
              *puVar5 = puVar5[3];
              puVar5[3] = uVar1;
              uVar1 = puVar5[1];
              puVar5[1] = puVar5[2];
              puVar5[2] = uVar1;
              puVar5 = puVar5 + 4;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
      }
    }
  }
  else {
    iVar8 = 6;
  }
  return iVar8;
}



/* 140102540  FUN_140102540  size=78 */

/* [analysis] engine; 78 bytes, 26 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 FUN_140102540(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1401025d0();
  if (lVar1 == 0) {
    return 6;
  }
  if (*(char *)(lVar1 + 8) == '\0') {
    *param_3 = 2;
    param_3[2] = *(undefined4 *)(lVar1 + 0x10);
    return 0;
  }
  *param_3 = 1;
  *(undefined8 *)(param_3 + 2) = *(undefined8 *)(lVar1 + 0x10);
  return 0;
}



/* 1401025d0  FUN_1401025d0  size=171 */

/* [analysis] engine; 171 bytes, 51 instrs, 7 branches; callers: 13, callees: 0 */

undefined8 * FUN_1401025d0(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  
  bVar3 = false;
  iVar8 = 0;
  if (0 < (longlong)*(int *)(param_1 + 0x19c)) {
    lVar5 = 0;
    puVar7 = *(undefined8 **)(param_1 + 0x1a0);
    do {
      if (bVar3) goto LAB_140102651;
      pcVar4 = (char *)*puVar7;
      lVar6 = param_2 - (longlong)pcVar4;
      do {
        cVar1 = *pcVar4;
        cVar2 = pcVar4[lVar6];
        if (cVar1 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) {
        bVar3 = true;
      }
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 1;
      puVar7 = puVar7 + 3;
    } while (lVar5 < *(int *)(param_1 + 0x19c));
    if (bVar3) {
LAB_140102651:
      return *(undefined8 **)(param_1 + 0x1a0) + (longlong)iVar8 * 3 + -3;
    }
  }
  return (undefined8 *)0x0;
}



/* 140102680  FUN_140102680  size=425 */

/* [analysis] engine; 425 bytes, 121 instrs, 18 branches; callers: 2, callees: 4 */

ulonglong FUN_140102680(longlong param_1,longlong param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int *piVar5;
  uint local_res10 [2];
  
  uVar2 = 0;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    piVar5 = *(int **)(param_2 + 0x140);
    do {
      if (*piVar5 == param_3) {
        uVar2 = (*(int **)(param_2 + 0x140))[(ulonglong)uVar2 * 4 + 3];
        if ((uVar2 < *(uint *)(param_1 + 0xc)) ||
           (local_res10[0] = FUN_1400d1a40(param_1,uVar2 - *(uint *)(param_1 + 0xc)),
           local_res10[0] != 0)) {
          return 0x53;
        }
        uVar2 = FUN_1400d1750(param_1,local_res10);
        if (local_res10[0] != 0) {
          return (ulonglong)local_res10[0];
        }
        if ((uVar2 & 0xfffffe00) != 0) {
          return 0;
        }
        puVar4 = &DAT_140653038;
        if ((uVar2 & 4) == 0) {
          puVar4 = &DAT_140653000;
        }
        uVar1 = FUN_1400d1410(param_1,puVar4,param_2 + 0x148);
        local_res10[0] = (uint)uVar1;
        if (local_res10[0] != 0) {
          return uVar1;
        }
        uVar3 = (int)*(uint *)(param_2 + 0x150) >> 0x1f;
        if (0x7fff < (int)((*(uint *)(param_2 + 0x150) ^ uVar3) - uVar3)) {
          *(uint *)(param_2 + 0x150) = (uVar3 & 0xffff0002) + 0x7fff;
        }
        uVar3 = (int)*(uint *)(param_2 + 0x154) >> 0x1f;
        if (0x7fff < (int)((*(uint *)(param_2 + 0x154) ^ uVar3) - uVar3)) {
          *(uint *)(param_2 + 0x154) = (uVar3 & 0xffff0002) + 0x7fff;
        }
        uVar3 = uVar2 & 0xff;
        uVar1 = FUN_140102d00(param_1,uVar3,param_2 + 0x15c);
        local_res10[0] = (uint)uVar1;
        if (local_res10[0] != 0) {
          return uVar1;
        }
        uVar1 = FUN_140102d00(param_1,uVar3,param_2 + 0x16c);
        local_res10[0] = (uint)uVar1;
        if (local_res10[0] != 0) {
          return uVar1;
        }
        if ((uVar2 & 0xffffff00) != 0x100) {
          *(undefined8 *)(param_2 + 0x17c) = *(undefined8 *)(param_2 + 0x15c);
          *(undefined8 *)(param_2 + 0x184) = *(undefined8 *)(param_2 + 0x164);
          *(undefined8 *)(param_2 + 0x18c) = *(undefined8 *)(param_2 + 0x16c);
          *(undefined8 *)(param_2 + 0x194) = *(undefined8 *)(param_2 + 0x174);
          return uVar1;
        }
        uVar1 = FUN_140102d00(param_1,uVar3,param_2 + 0x17c);
        local_res10[0] = (uint)uVar1;
        if (local_res10[0] == 0) {
          uVar1 = FUN_140102d00(param_1,uVar3,param_2 + 0x18c);
          return uVar1;
        }
        return uVar1;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar2 < *(uint *)(param_2 + 0x13c));
  }
  return 3;
}



/* 140102830  FUN_140102830  size=470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 470 bytes, 138 instrs, 23 branches; callers: 1, callees: 8 */

ulonglong FUN_140102830(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_78 [32];
  uint local_58;
  uint local_54;
  undefined4 local_50 [4];
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_78;
  piVar1 = *(int **)(param_2 + 0x140);
  uVar12 = 0;
  uVar8 = 0;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    piVar7 = piVar1;
    do {
      if (*piVar7 == 8) {
        if (((uint)piVar1[uVar8 * 4 + 3] < *(uint *)(param_1 + 0xc)) ||
           (iVar2 = FUN_1400d1a40(param_1,piVar1[uVar8 * 4 + 3] - *(uint *)(param_1 + 0xc)),
           iVar2 != 0)) {
          return 0x53;
        }
        uVar13 = piVar1[uVar8 * 4 + 2];
        uVar8 = FUN_1400d0de0(param_1,8);
        local_58 = (uint)uVar8;
        if (local_58 != 0) {
          return uVar8;
        }
        uVar3 = FUN_1400d1050(param_1);
        uVar11 = uVar3 & 4;
        local_54 = uVar3;
        if (uVar11 == 0) {
          uVar4 = FUN_1400d1050(param_1);
        }
        else {
          uVar4 = FUN_1400d1000();
        }
        FUN_1400d0f00(param_1);
        if ((uVar3 & 0xffffff00) == 0) {
          if (0xfffe < uVar4) {
            uVar4 = 0xfffe;
          }
          if (uVar4 == *(int *)(param_2 + 0x1a8) - 1U) {
            uVar8 = 1;
            iVar2 = *(int *)(param_1 + 0xc) + 0x10 + uVar4 * 4;
            if (uVar4 != 0) {
              do {
                if (uVar11 == 0) {
                  uVar3 = FUN_1400d1750(param_1,&local_58);
                }
                else {
                  uVar3 = FUN_1400d16b0();
                }
                lVar9 = uVar8 * 0x10;
                iVar5 = iVar2;
                if (uVar3 <= uVar13) {
                  iVar5 = uVar3 + iVar2;
                }
                uVar3 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar3;
                *(int *)(lVar9 + *(longlong *)(param_2 + 0x1b0) + 0xc) = iVar5;
              } while (uVar3 <= uVar4);
            }
            if (local_58 != 0) {
              return (ulonglong)local_58;
            }
            puVar10 = local_50;
            while( true ) {
              if (uVar11 == 0) {
                uVar6 = FUN_1400d1750(param_1,&local_58);
              }
              else {
                uVar6 = FUN_1400d16b0();
              }
              *puVar10 = uVar6;
              if (local_58 != 0) break;
              uVar12 = uVar12 + 1;
              puVar10 = puVar10 + 1;
              if (3 < uVar12) {
                *(uint *)(param_2 + 0x1d0) = local_54;
                return 0;
              }
            }
            return (ulonglong)local_58;
          }
        }
        return 3;
      }
      uVar13 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar13;
      piVar7 = piVar7 + 4;
    } while (uVar13 < *(uint *)(param_2 + 0x13c));
  }
  return 3;
}



/* 140102a10  FUN_140102a10  size=745 */

/* [analysis] engine; 745 bytes, 206 instrs, 35 branches; callers: 1, callees: 9 */

ulonglong FUN_140102a10(longlong param_1,longlong param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ushort uVar10;
  short sVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  ushort uVar16;
  int *piVar17;
  ushort uVar18;
  undefined *puVar19;
  int iVar20;
  short *psVar21;
  ushort uVar22;
  ushort uVar23;
  uint local_res10 [2];
  
  puVar1 = (ushort *)(param_2 + 0x1b8);
  uVar5 = *(undefined8 *)(param_2 + 0x98);
  uVar13 = 0;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    piVar17 = *(int **)(param_2 + 0x140);
    do {
      if (*piVar17 == 0x20) {
        uVar12 = (*(int **)(param_2 + 0x140))[uVar13 * 4 + 3];
        if ((uVar12 < *(uint *)(param_1 + 0xc)) ||
           (local_res10[0] = FUN_1400d1a40(param_1,uVar12 - *(uint *)(param_1 + 0xc)),
           local_res10[0] != 0)) {
          return 0x53;
        }
        uVar12 = FUN_1400d1750(param_1,local_res10);
        if (local_res10[0] != 0) {
          return (ulonglong)local_res10[0];
        }
        if ((uVar12 & 0xffffff00) != 0) {
          return 3;
        }
        puVar19 = &DAT_140652fe0;
        uVar12 = uVar12 & 4;
        if (uVar12 == 0) {
          puVar19 = &DAT_140652fc0;
        }
        uVar13 = FUN_1400d1410(param_1,puVar19,puVar1);
        local_res10[0] = (uint)uVar13;
        if (local_res10[0] != 0) {
          return uVar13;
        }
        uVar18 = *(ushort *)(param_2 + 0x1ba);
        if ((*puVar1 <= uVar18) && (uVar18 < 0x100)) {
          uVar23 = *(ushort *)(param_2 + 0x1be);
          if ((*(ushort *)(param_2 + 0x1bc) <= uVar23) && (uVar23 < 0x100)) {
            iVar20 = (((uint)uVar23 - (uint)*(ushort *)(param_2 + 0x1bc)) + 1) *
                     (((uint)uVar18 - (uint)*puVar1) + 1);
            uVar14 = FUN_1400d3cc0(uVar5,2,0,iVar20,0,local_res10);
            *(undefined8 *)(param_2 + 0x1c8) = uVar14;
            if (local_res10[0] != 0) {
              return (ulonglong)local_res10[0];
            }
            local_res10[0] = FUN_1400d0de0(param_1,iVar20 * 2);
            if (local_res10[0] != 0) {
              FUN_1400d3bb0(uVar5,*(undefined8 *)(param_2 + 0x1c8));
              *(undefined8 *)(param_2 + 0x1c8) = 0;
              return (ulonglong)local_res10[0];
            }
            uVar18 = *(ushort *)(param_2 + 0x1bc);
            uVar16 = *(ushort *)(param_2 + 0x1c0) >> 8;
            uVar23 = *(ushort *)(param_2 + 0x1c0) & 0xff;
            if ((((uVar16 < uVar18) || (*(ushort *)(param_2 + 0x1be) < uVar16)) ||
                (uVar23 < *puVar1)) ||
               (uVar22 = *(ushort *)(param_2 + 0x1ba), uVar10 = *puVar1, uVar22 < uVar23)) {
              uVar23 = *puVar1;
              uVar22 = *(ushort *)(param_2 + 0x1ba);
              *(ushort *)(param_2 + 0x1c0) = uVar18 * 0x100 + uVar23;
              uVar16 = uVar18;
              uVar10 = uVar23;
            }
            puVar15 = (undefined1 *)
                      ((longlong)
                       (int)((((((uint)uVar22 - (uint)uVar10) + 1) * ((uint)uVar16 - (uint)uVar18) -
                              (uint)uVar10) + (uint)uVar23) * 2) + *(longlong *)(param_1 + 0x38));
            if (uVar12 == 0) {
              uVar3 = puVar15[1];
              uVar4 = *puVar15;
            }
            else {
              uVar3 = *puVar15;
              uVar4 = puVar15[1];
            }
            if ((CONCAT11(uVar3,uVar4) == -1) ||
               (uVar18 = CONCAT11(uVar3,uVar4) + 1, *(uint *)(param_2 + 0x1a8) <= (uint)uVar18)) {
              uVar18 = 1;
            }
            puVar6 = *(undefined4 **)(param_2 + 0x1b0);
            puVar2 = puVar6 + (ulonglong)uVar18 * 4;
            uVar7 = puVar2[1];
            uVar8 = puVar2[2];
            uVar9 = puVar2[3];
            *puVar6 = *puVar2;
            puVar6[1] = uVar7;
            puVar6[2] = uVar8;
            puVar6[3] = uVar9;
            uVar18 = *(ushort *)(param_2 + 0x1bc);
            psVar21 = *(short **)(param_2 + 0x1c8);
            local_res10[0] = 0;
            if (uVar18 <= *(ushort *)(param_2 + 0x1be)) {
              do {
                uVar23 = *puVar1;
                if (uVar23 <= *(ushort *)(param_2 + 0x1ba)) {
                  do {
                    if (uVar12 == 0) {
                      sVar11 = FUN_1400d10e0(param_1);
                    }
                    else {
                      sVar11 = FUN_1400d10a0();
                    }
                    if (sVar11 == -1) {
                      sVar11 = -1;
                    }
                    else {
                      sVar11 = sVar11 + 1;
                    }
                    *psVar21 = sVar11;
                    uVar23 = uVar23 + 1;
                    psVar21 = psVar21 + 1;
                  } while (uVar23 <= *(ushort *)(param_2 + 0x1ba));
                }
                uVar18 = uVar18 + 1;
              } while (uVar18 <= *(ushort *)(param_2 + 0x1be));
            }
            FUN_1400d0f00(param_1);
            return (ulonglong)local_res10[0];
          }
        }
        return 8;
      }
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      piVar17 = piVar17 + 4;
    } while (uVar12 < *(uint *)(param_2 + 0x13c));
  }
  return 3;
}



/* 140102d00  FUN_140102d00  size=152 */

/* [analysis] engine; 152 bytes, 42 instrs, 2 branches; callers: 5, callees: 1 */

ulonglong FUN_140102d00(undefined8 param_1,ulonglong param_2,short *param_3)

{
  ulonglong uVar1;
  undefined *puVar2;
  byte local_res20;
  byte local_res21;
  byte local_res22;
  byte local_res23;
  byte local_res24;
  
  if ((param_2 & 0xffffff00) == 0) {
    puVar2 = &DAT_140652f30;
    if ((param_2 & 4) != 0) {
      puVar2 = &DAT_140652f50;
    }
    uVar1 = FUN_1400d1410(param_1,puVar2);
    return uVar1;
  }
  uVar1 = FUN_1400d1410(param_1,&DAT_140652f70,&local_res20);
  if ((int)uVar1 == 0) {
    *param_3 = local_res20 - 0x80;
    param_3[1] = local_res21 - 0x80;
    param_3[2] = local_res22 - 0x80;
    param_3[3] = local_res23 - 0x80;
    param_3[4] = local_res24 - 0x80;
    param_3[5] = 0;
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}



/* 140102da0  FUN_140102da0  size=560 */

/* [analysis] engine; 560 bytes, 160 instrs, 28 branches; callers: 1, callees: 8 */

int FUN_140102da0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  int *piVar11;
  int local_res10 [2];
  
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  piVar2 = *(int **)(param_2 + 0x140);
  uVar4 = 0;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    piVar11 = piVar2;
    do {
      if (*piVar11 == 4) {
        if (((uint)piVar2[(ulonglong)uVar4 * 4 + 3] < *(uint *)(param_1 + 0xc)) ||
           (iVar5 = FUN_1400d1a40(param_1,piVar2[(ulonglong)uVar4 * 4 + 3] -
                                          *(uint *)(param_1 + 0xc)), iVar5 != 0)) {
          return 0x53;
        }
        uVar4 = piVar2[(ulonglong)uVar4 * 4 + 2];
        local_res10[0] = 0;
        uVar6 = FUN_1400d1750(param_1,local_res10);
        if (local_res10[0] != 0) {
          return local_res10[0];
        }
        uVar10 = uVar6 & 0xffffff00;
        if (uVar10 == 0) {
          if ((uVar6 & 4) == 0) {
            uVar7 = FUN_1400d1750(param_1,local_res10);
          }
          else {
            uVar7 = FUN_1400d16b0();
          }
        }
        else {
          if (uVar10 != 0x100) {
            return 3;
          }
          if ((uVar6 & 4) == 0) {
            uVar3 = FUN_1400d1910(param_1,local_res10);
            uVar7 = (uint)uVar3;
          }
          else {
            uVar3 = FUN_1400d1880();
            uVar7 = (uint)uVar3;
          }
        }
        if (local_res10[0] != 0) {
          return 3;
        }
        if (uVar10 == 0) {
          uVar4 = uVar4 / 0xc;
        }
        else {
          uVar4 = uVar4 / 5;
        }
        if ((uVar4 < uVar7) || (uVar7 == 0)) {
          return 8;
        }
        if (0xfffe < uVar7) {
          uVar7 = 0xfffe;
        }
        *(uint *)(param_2 + 0x1a8) = uVar7 + 1;
        psVar8 = (short *)FUN_1400d3cc0(uVar1,0x10,0,uVar7 + 1,0,local_res10);
        *(short **)(param_2 + 0x1b0) = psVar8;
        if (local_res10[0] != 0) {
          return local_res10[0];
        }
        uVar4 = 1;
        if (*(uint *)(param_2 + 0x1a8) < 2) {
          return 0;
        }
        do {
          psVar9 = psVar8 + 8;
          local_res10[0] = FUN_140102d00(param_1,uVar6,psVar9);
          psVar8[0xe] = 0;
          psVar8[0xf] = 0;
          if (local_res10[0] != 0) {
            FUN_1400d3bb0(uVar1,*(undefined8 *)(param_2 + 0x1b0));
            *(undefined8 *)(param_2 + 0x1b0) = 0;
            return local_res10[0];
          }
          if ((psVar8[9] < *psVar9) || ((int)psVar8[0xb] < -(int)psVar8[0xc])) {
            psVar8[9] = 0;
            psVar8[10] = 0;
            psVar8[0xb] = 0;
            psVar8[0xc] = 0;
            *psVar9 = 0;
          }
          uVar4 = uVar4 + 1;
          local_res10[0] = 0;
          psVar8 = psVar9;
        } while (uVar4 < *(uint *)(param_2 + 0x1a8));
        return 0;
      }
      uVar4 = uVar4 + 1;
      piVar11 = piVar11 + 4;
    } while (uVar4 < *(uint *)(param_2 + 0x13c));
  }
  return 3;
}



/* 140102fd0  FUN_140102fd0  size=870 */

/* [analysis] engine; 870 bytes, 248 instrs, 42 branches; callers: 1, callees: 8 */

int FUN_140102fd0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined *puVar10;
  uint uVar11;
  ulonglong uVar12;
  char *pcVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int local_res18 [2];
  longlong local_res20;
  longlong local_48;
  
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  piVar2 = *(int **)(param_2 + 0x140);
  uVar12 = 0;
  local_48 = 0;
  local_res20 = 0;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    piVar9 = piVar2;
    do {
      if (*piVar9 == 1) {
        if (((uint)piVar2[uVar12 * 4 + 3] < *(uint *)(param_1 + 0xc)) ||
           (iVar3 = FUN_1400d1a40(param_1,piVar2[uVar12 * 4 + 3] - *(uint *)(param_1 + 0xc)),
           iVar3 != 0)) {
          local_res18[0] = 0x53;
          lVar6 = 0;
          goto LAB_1401030c9;
        }
        uVar15 = piVar2[uVar12 * 4 + 2];
        local_res18[0] = 0;
        uVar4 = FUN_1400d1750(param_1,local_res18);
        if ((local_res18[0] != 0) || ((uVar4 & 0xffffff00) != 0)) goto LAB_1401030c5;
        uVar4 = uVar4 & 4;
        if (uVar4 == 0) {
          uVar5 = FUN_1400d1750(param_1,local_res18);
        }
        else {
          uVar5 = FUN_1400d16b0();
        }
        if (local_res18[0] != 0) goto LAB_1401030c5;
        if (uVar15 / 9 < uVar5) goto LAB_1401030be;
        uVar16 = uVar5;
        if (0x100 < uVar5) {
          uVar16 = 0x100;
        }
        *(uint *)(param_2 + 0x19c) = uVar16;
        local_48 = FUN_1400d3cc0(uVar1,0xc,0,uVar16,0,local_res18);
        if (local_res18[0] != 0) goto LAB_1401030c5;
        uVar12 = 0;
        iVar3 = local_res18[0];
        if (uVar16 != 0) goto LAB_140103150;
        goto LAB_140103188;
      }
      uVar15 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar15;
      piVar9 = piVar9 + 4;
    } while (uVar15 < *(uint *)(param_2 + 0x13c));
  }
  local_res18[0] = 3;
  lVar6 = 0;
  goto LAB_1401030c9;
  while( true ) {
    uVar11 = (int)uVar12 + 1;
    uVar12 = (ulonglong)uVar11;
    local_res18[0] = 0;
    iVar3 = 0;
    if (uVar16 <= uVar11) break;
LAB_140103150:
    puVar10 = &DAT_140652fa8;
    if (uVar4 == 0) {
      puVar10 = &DAT_140652f90;
    }
    local_res18[0] = FUN_1400d1410(param_1,puVar10,local_48 + uVar12 * 0xc);
    if (local_res18[0] != 0) goto LAB_1401030c5;
  }
LAB_140103188:
  local_res18[0] = iVar3;
  local_res18[0] = FUN_1400d1a40(param_1,(uVar5 - uVar16) * 9);
  if (local_res18[0] == 0) {
    iVar3 = 0;
    if ((uVar5 & 3) != 0) {
      iVar3 = FUN_1400d1a40(param_1,4 - (uVar5 & 3));
      if (iVar3 != 0) goto LAB_1401031a0;
    }
    local_res18[0] = iVar3;
    if (uVar4 == 0) {
      uVar4 = FUN_1400d1750(param_1,local_res18);
    }
    else {
      uVar4 = FUN_1400d16b0();
    }
    if (local_res18[0] == 0) {
      if (uVar15 + uVar5 * -9 < uVar4) {
LAB_1401030be:
        local_res18[0] = 8;
      }
      else {
        if (0x1000100 < uVar4) {
          uVar4 = 0x1000100;
        }
        lVar6 = FUN_1400d3cc0(uVar1,1,0,uVar4 + 1,0,local_res18);
        local_res20 = lVar6;
        if (local_res18[0] != 0) goto LAB_1401030c9;
        local_res18[0] = FUN_1400d1280(param_1,lVar6,uVar4);
        if (local_res18[0] == 0) {
          lVar7 = FUN_1400d3cc0(uVar1,0x18,0,uVar16,0,local_res18);
          lVar6 = local_res20;
          if (local_res18[0] == 0) {
            uVar15 = 0;
            *(longlong *)(param_2 + 0x1a0) = lVar7;
            if (uVar16 != 0) {
              puVar14 = (uint *)(lVar7 + 0x10);
              pcVar13 = (char *)(local_48 + 4);
              do {
                uVar5 = *(uint *)(pcVar13 + -4);
                if (((int)uVar5 < 0) || (uVar4 < uVar5)) {
LAB_140103322:
                  local_res18[0] = 9;
                  goto LAB_1401030c9;
                }
                uVar8 = FUN_1400d3df0(uVar1,(int)uVar5 + lVar6,local_res18);
                *(undefined8 *)(puVar14 + -4) = uVar8;
                if (local_res18[0] != 0) goto LAB_1401030c9;
                *(char *)(puVar14 + -2) = *pcVar13;
                uVar5 = *(uint *)(pcVar13 + 4);
                if (*pcVar13 == '\0') {
                  *puVar14 = uVar5;
                }
                else {
                  if (((int)uVar5 < 0) || (uVar4 < uVar5)) goto LAB_140103322;
                  uVar8 = FUN_1400d3df0(uVar1,(int)uVar5 + lVar6,local_res18);
                  *(undefined8 *)puVar14 = uVar8;
                  if (local_res18[0] != 0) goto LAB_1401030c9;
                }
                uVar15 = uVar15 + 1;
                pcVar13 = pcVar13 + 0xc;
                puVar14 = puVar14 + 6;
              } while (uVar15 < uVar16);
            }
            local_res18[0] = 0;
            goto LAB_1401030c9;
          }
        }
      }
    }
  }
  else {
LAB_1401031a0:
    local_res18[0] = 0x53;
  }
LAB_1401030c5:
  lVar6 = local_res20;
LAB_1401030c9:
  FUN_1400d3bb0(uVar1,local_48);
  FUN_1400d3bb0(uVar1,lVar6);
  return local_res18[0];
}



/* 140103340  FUN_140103340  size=713 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 713 bytes, 208 instrs, 38 branches; text: "SLANT" "Italic" "Oblique"
   "WEIGHT_NAME" "SETWIDTH_NAME" "ADD_STYLE_NAME"; callers: 1, callees: 4 */

int FUN_140103340(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 auStack_88 [32];
  int local_68 [2];
  char *local_60 [4];
  longlong local_40 [5];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStack_88;
  uVar9 = 0;
  local_68[0] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_60[0] = (char *)0x0;
  local_60[1] = (undefined1 *)0x0;
  local_60[2] = (char *)0x0;
  local_60[3] = (char *)0x0;
  lVar3 = FUN_1401025d0(0,"SLANT");
  uVar8 = 0;
  if ((lVar3 != 0) && (*(char *)(lVar3 + 8) != '\0')) {
    uVar7 = **(byte **)(lVar3 + 0x10) - 0x49;
    if ((((byte)uVar7 < 0x27) && ((0x4000000041U >> ((ulonglong)uVar7 & 0x3f) & 1) != 0)) ||
       (**(byte **)(lVar3 + 0x10) == 0x69)) {
      uVar8 = 1;
      local_60[2] = "Italic";
      *(undefined4 *)(param_1 + 0xc) = 1;
      if ((**(char **)(lVar3 + 0x10) + 0xb1U & 0xdf) == 0) {
        local_60[2] = "Oblique";
      }
    }
  }
  pcVar5 = local_60[2];
  lVar3 = FUN_1401025d0(param_1,"WEIGHT_NAME");
  if (((lVar3 != 0) && (*(char *)(lVar3 + 8) != '\0')) &&
     ((**(char **)(lVar3 + 0x10) + 0xbeU & 0xdf) == 0)) {
    *(uint *)(param_1 + 0xc) = uVar8 | 2;
    local_60[1] = "Bold";
  }
  pcVar6 = local_60[1];
  lVar3 = FUN_1401025d0(param_1,"SETWIDTH_NAME");
  if ((lVar3 != 0) && (*(char *)(lVar3 + 8) != '\0')) {
    cVar1 = **(char **)(lVar3 + 0x10);
    if ((cVar1 != '\0') && ((cVar1 != 'N' && (cVar1 != 'n')))) {
      local_60[3] = *(char **)(lVar3 + 0x10);
    }
  }
  pcVar2 = local_60[3];
  lVar3 = FUN_1401025d0(param_1,"ADD_STYLE_NAME");
  if ((lVar3 != 0) && (*(char *)(lVar3 + 8) != '\0')) {
    cVar1 = **(char **)(lVar3 + 0x10);
    if ((cVar1 != '\0') && ((cVar1 != 'N' && (cVar1 != 'n')))) {
      local_60[0] = *(char **)(lVar3 + 0x10);
    }
  }
  local_40[0] = 0;
  lVar3 = 0;
  lVar4 = -1;
  if (local_60[0] != (char *)0x0) {
    local_40[0] = -1;
    do {
      lVar3 = local_40[0];
      local_40[0] = lVar3 + 1;
    } while (local_60[0][local_40[0]] != '\0');
    lVar3 = lVar3 + 2;
  }
  local_40[1] = 0;
  if (pcVar6 != (undefined1 *)0x0) {
    local_40[1] = -1;
    do {
      local_40[1] = local_40[1] + 1;
    } while (pcVar6[local_40[1]] != '\0');
    lVar3 = lVar3 + 1 + local_40[1];
  }
  local_40[2] = 0;
  if (pcVar5 != (char *)0x0) {
    local_40[2] = -1;
    do {
      local_40[2] = local_40[2] + 1;
    } while (pcVar5[local_40[2]] != '\0');
    lVar3 = lVar3 + 1 + local_40[2];
  }
  local_40[3] = 0;
  if (pcVar2 != (char *)0x0) {
    do {
      lVar4 = lVar4 + 1;
    } while (pcVar2[lVar4] != '\0');
    lVar3 = lVar3 + 1 + lVar4;
    local_40[3] = lVar4;
  }
  if (lVar3 == 0) {
    local_40[0] = 7;
    local_60[0] = "Regular";
    lVar3 = 8;
  }
  pcVar5 = (char *)FUN_1400d3b20(*(undefined8 *)(param_1 + 0x98),lVar3,local_68);
  *(char **)(param_1 + 0x20) = pcVar5;
  if (local_68[0] == 0) {
    do {
      lVar3 = local_40[uVar9 - 4];
      lVar4 = local_40[uVar9];
      if (lVar3 != 0) {
        if (pcVar5 != *(char **)(param_1 + 0x20)) {
          *pcVar5 = ' ';
          pcVar5 = pcVar5 + 1;
        }
        FUN_1405f3b80(pcVar5,lVar3,lVar4);
        if (((uVar9 == 0) || (uVar9 == 3)) && (lVar4 != 0)) {
          pcVar6 = pcVar5;
          lVar3 = lVar4;
          do {
            if (*pcVar6 == ' ') {
              *pcVar6 = '-';
            }
            pcVar6 = pcVar6 + 1;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        pcVar5 = pcVar5 + lVar4;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
    *pcVar5 = '\0';
  }
  return local_68[0];
}



/* 140103610  FUN_140103610  size=1090 */

/* [analysis] engine; 1090 bytes, 309 instrs, 51 branches; text: "FAMILY_NAME" "AVERAGE_WIDTH"
   "POINT_SIZE" "PIXEL_SIZE" "RESOLUTION_X" "RESOLUTION_Y"; callers: 2, callees: 11 */

undefined8 FUN_140103610(undefined8 param_1,undefined8 *param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  short *psVar7;
  longlong lVar8;
  undefined8 uVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  short sVar14;
  uint local_res10 [2];
  
  uVar9 = param_2[0x13];
  uVar5 = FUN_140103a60();
  local_res10[0] = (uint)uVar5;
  if (local_res10[0] == 0) {
    sVar13 = 0;
    *param_2 = 1;
    if (param_3 < 0) {
      return uVar5;
    }
    local_res10[0] = FUN_140102fd0(param_1,param_2);
    if (local_res10[0] == 0) {
      uVar11 = 0;
      if (*(uint *)((longlong)param_2 + 0x13c) != 0) {
        do {
          if (*(int *)(param_2[0x28] + (ulonglong)uVar11 * 0x10) == 0x100) {
            bVar1 = true;
            local_res10[0] = 0;
            goto LAB_1401036b9;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)((longlong)param_2 + 0x13c));
      }
      bVar1 = false;
      local_res10[0] = FUN_140102680(param_1,param_2,2);
      if (local_res10[0] == 0) {
LAB_1401036b9:
        local_res10[0] = FUN_140102da0(param_1,param_2);
        if (((local_res10[0] == 0) &&
            (local_res10[0] = FUN_140102830(param_1,param_2), local_res10[0] == 0)) &&
           (local_res10[0] = FUN_140102a10(param_1,param_2), local_res10[0] == 0)) {
          uVar11 = 0;
          if (bVar1) {
            uVar11 = FUN_140102680(param_1,param_2,0x100);
            if (uVar11 != 0) goto LAB_140103a3f;
          }
          local_res10[0] = uVar11;
          uVar11 = *(uint *)(param_2 + 1);
          *(uint *)(param_2 + 1) = uVar11 | 0x12;
          if (*(char *)((longlong)param_2 + 0x14b) != '\0') {
            *(uint *)(param_2 + 1) = uVar11 | 0x16;
          }
          local_res10[0] = FUN_140103340(param_2);
          if (local_res10[0] == 0) {
            lVar6 = FUN_1401025d0(param_2,"FAMILY_NAME");
            if ((lVar6 == 0) || (*(char *)(lVar6 + 8) == '\0')) {
              param_2[3] = 0;
            }
            else {
              uVar5 = FUN_1400d3df0(uVar9,*(undefined8 *)(lVar6 + 0x10),local_res10);
              param_2[3] = uVar5;
              if (local_res10[0] != 0) {
                return 3;
              }
            }
            *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_2 + 0x35);
            *(undefined4 *)(param_2 + 5) = 1;
            psVar7 = (short *)FUN_1400d3cc0(uVar9,0x10,0,1,0,local_res10);
            param_2[6] = psVar7;
            if (local_res10[0] == 0) {
              psVar7[0] = 0;
              psVar7[1] = 0;
              psVar7[2] = 0;
              psVar7[3] = 0;
              psVar7[4] = 0;
              psVar7[5] = 0;
              psVar7[6] = 0;
              psVar7[7] = 0;
              sVar10 = 0;
              uVar11 = *(int *)(param_2 + 0x2a) + *(int *)((longlong)param_2 + 0x154);
              uVar12 = (int)uVar11 >> 0x1f;
              if ((int)((uVar11 ^ uVar12) - uVar12) < 0x8000) {
                sVar14 = (short)*(int *)((longlong)param_2 + 0x154) +
                         (short)*(int *)(param_2 + 0x2a);
                sVar2 = -sVar14;
                if (-1 < sVar14) {
                  sVar2 = sVar14;
                }
              }
              else {
                sVar2 = 0x7fff;
              }
              *psVar7 = sVar2;
              lVar6 = FUN_1401025d0(param_2,"AVERAGE_WIDTH");
              if (lVar6 == 0) {
                sVar2 = FUN_1400ce830((int)*psVar7,2,3);
              }
              else {
                uVar11 = *(uint *)(lVar6 + 0x10);
                if ((int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) < 0x4fff2) {
                  sVar14 = (short)((int)(uVar11 + 5) / 10);
                  sVar2 = -sVar14;
                  if (-1 < sVar14) {
                    sVar2 = sVar14;
                  }
                }
                else {
                  sVar2 = 0x7fff;
                }
              }
              psVar7[1] = sVar2;
              lVar6 = FUN_1401025d0(param_2,"POINT_SIZE");
              if (lVar6 != 0) {
                uVar11 = (int)*(uint *)(lVar6 + 0x10) >> 0x1f;
                iVar3 = (*(uint *)(lVar6 + 0x10) ^ uVar11) - uVar11;
                if (iVar3 < 0x504c3) {
                  uVar4 = FUN_1400ce830(iVar3,0x70800,0x11a4e);
                  *(undefined4 *)(psVar7 + 2) = uVar4;
                }
                else {
                  psVar7[2] = 0x7fff;
                  psVar7[3] = 0;
                }
              }
              lVar6 = FUN_1401025d0(param_2,"PIXEL_SIZE");
              if (lVar6 != 0) {
                uVar11 = *(uint *)(lVar6 + 0x10);
                if ((int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) < 0x8000) {
                  sVar2 = (short)uVar11;
                  iVar3 = -(int)sVar2;
                  if (-1 < sVar2) {
                    iVar3 = (int)sVar2;
                  }
                  *(int *)(psVar7 + 6) = iVar3 << 6;
                }
                else {
                  psVar7[6] = -0x40;
                  psVar7[7] = 0x1f;
                }
              }
              lVar6 = FUN_1401025d0(param_2,"RESOLUTION_X");
              if (lVar6 != 0) {
                uVar11 = *(uint *)(lVar6 + 0x10);
                if ((int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) < 0x8000) {
                  if ((short)uVar11 < 0) {
                    uVar11 = (uint)(ushort)-(short)uVar11;
                  }
                  sVar13 = (short)uVar11;
                }
                else {
                  sVar13 = 0x7fff;
                }
              }
              lVar6 = FUN_1401025d0(param_2,"RESOLUTION_Y");
              if (lVar6 != 0) {
                uVar11 = *(uint *)(lVar6 + 0x10);
                if ((int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) < 0x8000) {
                  if ((short)uVar11 < 0) {
                    uVar11 = (uint)(ushort)-(short)uVar11;
                  }
                  sVar10 = (short)uVar11;
                }
                else {
                  sVar10 = 0x7fff;
                }
              }
              if (*(int *)(psVar7 + 6) == 0) {
                *(undefined4 *)(psVar7 + 6) = *(undefined4 *)(psVar7 + 2);
                if (sVar10 != 0) {
                  uVar4 = FUN_1400ce830(*(undefined4 *)(psVar7 + 2),(int)sVar10,0x48);
                  *(undefined4 *)(psVar7 + 6) = uVar4;
                }
              }
              if ((sVar13 == 0) || (sVar10 == 0)) {
                uVar4 = *(undefined4 *)(psVar7 + 6);
              }
              else {
                uVar4 = FUN_1400ce830(*(undefined4 *)(psVar7 + 6),(int)sVar13,(int)sVar10);
              }
              *(undefined4 *)(psVar7 + 4) = uVar4;
              lVar6 = FUN_1401025d0(param_2,"CHARSET_REGISTRY");
              lVar8 = FUN_1401025d0(param_2,"CHARSET_ENCODING");
              if ((((lVar6 != 0) && (*(char *)(lVar6 + 8) != '\0')) && (lVar8 != 0)) &&
                 (*(char *)(lVar8 + 8) != '\0')) {
                uVar5 = FUN_1400d3df0(uVar9,*(undefined8 *)(lVar8 + 0x10),local_res10);
                param_2[0x25] = uVar5;
                if (local_res10[0] != 0) {
                  return 3;
                }
                uVar9 = FUN_1400d3df0(uVar9,*(undefined8 *)(lVar6 + 0x10),local_res10);
                param_2[0x26] = uVar9;
              }
              if (local_res10[0] == 0) {
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_140103a3f:
  return 3;
}



/* 140103a60  FUN_140103a60  size=648 */

/* [analysis] engine; 648 bytes, 176 instrs, 27 branches; callers: 1, callees: 4 */

int FUN_140103a60(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  uint uVar16;
  int local_res10;
  
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  iVar9 = FUN_1400d19f0(param_1,0);
  if ((iVar9 != 0) || (iVar9 = FUN_1400d1410(param_1,&DAT_140652f20), iVar9 != 0)) {
    return 1;
  }
  if (((*(int *)(param_2 + 0x138) != 0x70636601) ||
      (uVar12 = *(uint *)(param_2 + 0x13c), uVar12 == 0)) || (*(uint *)(param_1 + 8) < 0x10)) {
    return 3;
  }
  uVar10 = *(uint *)(param_1 + 8) >> 4;
  if ((uVar10 < uVar12) || (9 < uVar12)) {
    uVar12 = 9;
    if (uVar10 < 9) {
      uVar12 = uVar10;
    }
    *(uint *)(param_2 + 0x13c) = uVar12;
  }
  lVar11 = FUN_1400d3cc0(uVar1);
  *(longlong *)(param_2 + 0x140) = lVar11;
  uVar10 = 0;
  uVar12 = 0;
  if (*(int *)(param_2 + 0x13c) != 0) {
    do {
      local_res10 = FUN_1400d1410(param_1,&DAT_140652e58,lVar11);
      if (local_res10 != 0) goto LAB_140103c6e;
      uVar12 = *(uint *)(param_2 + 0x13c);
      lVar11 = lVar11 + 0x10;
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar12);
    lVar11 = *(longlong *)(param_2 + 0x140);
  }
  uVar10 = 0;
  if (uVar12 != 1) {
    do {
      bVar7 = false;
      uVar14 = 0;
      bVar8 = false;
      if (uVar12 - uVar10 != 1) {
        do {
          bVar7 = bVar8;
          uVar16 = (int)uVar14 + 1;
          puVar13 = (undefined8 *)(uVar14 * 0x10 + lVar11);
          puVar15 = (undefined8 *)((ulonglong)uVar16 * 0x10 + lVar11);
          uVar12 = *(uint *)((longlong)puVar15 + 0xc);
          if (uVar12 < *(uint *)((longlong)puVar13 + 0xc)) {
            uVar6 = puVar13[1];
            bVar7 = true;
            uVar2 = *(undefined4 *)puVar15;
            uVar3 = *(undefined4 *)((longlong)puVar15 + 4);
            uVar4 = *(undefined4 *)(puVar15 + 1);
            uVar5 = *(undefined4 *)((longlong)puVar15 + 0xc);
            *puVar15 = *puVar13;
            puVar15[1] = uVar6;
            uVar12 = *(uint *)((longlong)puVar15 + 0xc);
            *(undefined4 *)puVar13 = uVar2;
            *(undefined4 *)((longlong)puVar13 + 4) = uVar3;
            *(undefined4 *)(puVar13 + 1) = uVar4;
            *(undefined4 *)((longlong)puVar13 + 0xc) = uVar5;
          }
          if ((uVar12 < *(uint *)(puVar13 + 1)) ||
             (uVar12 - *(uint *)(puVar13 + 1) < *(uint *)((longlong)puVar13 + 0xc))) {
            local_res10 = 9;
            goto LAB_140103c6e;
          }
          uVar12 = *(uint *)(param_2 + 0x13c);
          uVar14 = (ulonglong)uVar16;
          bVar8 = bVar7;
        } while (uVar16 < (uVar12 - uVar10) - 1);
      }
    } while ((bVar7) && (uVar10 = uVar10 + 1, uVar10 < uVar12 - 1));
  }
  lVar11 = *(longlong *)(param_2 + 0x140);
  uVar10 = *(uint *)(param_1 + 8);
  uVar16 = 0;
  if (uVar12 != 1) {
    do {
      if ((uVar10 < *(uint *)(lVar11 + 8)) ||
         (uVar10 - *(uint *)(lVar11 + 8) < *(uint *)(lVar11 + 0xc))) goto LAB_140103c66;
      lVar11 = lVar11 + 0x10;
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar12 - 1);
  }
  if (uVar10 < *(uint *)(lVar11 + 0xc)) {
LAB_140103c66:
    local_res10 = 8;
LAB_140103c6e:
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_2 + 0x140));
    *(undefined8 *)(param_2 + 0x140) = 0;
  }
  else {
    uVar10 = uVar10 - *(uint *)(lVar11 + 0xc);
    if (uVar10 < *(uint *)(lVar11 + 8)) {
      *(uint *)(lVar11 + 8) = uVar10;
    }
    local_res10 = 0;
  }
  return local_res10;
}



/* 140103cf0  FUN_140103cf0  size=118 */

/* [analysis] engine; 118 bytes, 33 instrs, 2 branches; callers: 0, callees: 1 */

int FUN_140103cf0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int local_18 [4];
  
  puVar1 = (undefined8 *)FUN_1400d3b20(param_2,0x20,local_18);
  if (local_18[0] == 0) {
    puVar1[1] = param_3;
    *puVar1 = param_3;
    puVar1[2] = param_4;
    *(undefined4 *)(puVar1 + 3) = 2;
    param_1[1] = puVar1;
    local_18[0] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = param_2;
  }
  return local_18[0];
}



/* 140103d70  FUN_140103d70  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140103d70(undefined8 *param_1)

{
  FUN_1400d3bb0(*param_1,param_1[1]);
  param_1[1] = 0;
  return;
}



/* 140103da0  FUN_140103da0  size=1078 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1078 bytes, 284 instrs, 60 branches; text: "StartFontMetrics"; callers: 0,
   callees: 9 */

int FUN_140103da0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *_Str1;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 auStack_b8 [32];
  undefined4 local_98 [2];
  int local_90;
  undefined4 local_88 [2];
  uint local_80;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_b8;
  puVar1 = (undefined1 *)param_1[2];
  uVar2 = *param_1;
  iVar3 = 0xa0;
  if (puVar1 == (undefined1 *)0x0) {
    iVar3 = 6;
  }
  else {
    plVar8 = (longlong *)param_1[1];
    if ((int)plVar8[3] < 2) {
      FUN_140107fc0(plVar8);
    }
    do {
      *(undefined4 *)(plVar8 + 3) = 0;
      _Str1 = (char *)FUN_140107f40(plVar8);
      if (_Str1 != (char *)0x0) {
        lVar6 = (*plVar8 - (longlong)_Str1) + -1;
        goto LAB_140103e2d;
      }
    } while (((int)plVar8[3] < 3) && (1 < (int)plVar8[3]));
    lVar6 = 0;
LAB_140103e2d:
    if (((_Str1 != (char *)0x0) && (lVar6 == 0x10)) &&
       (iVar4 = strncmp(_Str1,"StartFontMetrics",0x10), iVar4 == 0)) {
      do {
        plVar8 = (longlong *)param_1[1];
        if ((int)plVar8[3] < 2) {
          FUN_140107fc0(plVar8);
        }
        do {
          *(undefined4 *)(plVar8 + 3) = 0;
          lVar6 = FUN_140107f40(plVar8);
          if (lVar6 != 0) {
            lVar7 = (*plVar8 - lVar6) + -1;
            goto LAB_140103eb5;
          }
        } while (((int)plVar8[3] < 3) && (1 < (int)plVar8[3]));
        lVar7 = 0;
LAB_140103eb5:
        if (lVar6 == 0) goto LAB_14010418d;
        uVar5 = FUN_1401080a0(lVar6,lVar7);
        switch(uVar5) {
        case 0:
          local_78[0] = 2;
          iVar4 = FUN_140107d40(param_1,local_78,1);
          if (iVar4 != 1) goto LAB_14010418d;
          *(undefined4 *)(puVar1 + 0x14) = local_70;
          break;
        case 0xe:
          local_78[0] = 2;
          iVar4 = FUN_140107d40(param_1,local_78,1);
          if (iVar4 != 1) goto LAB_14010418d;
          *(undefined4 *)(puVar1 + 0x18) = local_70;
          break;
        case 0x14:
          goto switchD_140103ede_caseD_14;
        case 0x1a:
          local_78[0] = 2;
          local_68 = 2;
          local_58 = 2;
          local_48 = 2;
          iVar4 = FUN_140107d40(param_1,local_78,4);
          if (iVar4 != 4) goto LAB_14010418d;
          *(undefined4 *)(puVar1 + 4) = local_70;
          *(undefined4 *)(puVar1 + 8) = local_60;
          *(undefined4 *)(puVar1 + 0xc) = local_50;
          *(undefined4 *)(puVar1 + 0x10) = local_40;
          break;
        case 0x1e:
          local_78[0] = 4;
          iVar4 = FUN_140107d40(param_1,local_78,1);
          if (iVar4 != 1) goto LAB_14010418d;
          *puVar1 = (undefined1)local_70;
          break;
        case 0x28:
          local_98[0] = 3;
          iVar4 = FUN_140107d40(param_1,local_98,1);
          if (iVar4 != 1) goto LAB_14010418d;
          if ((local_90 != 0) && (local_90 != 2)) {
            iVar3 = 7;
            goto LAB_14010418d;
          }
          break;
        case 0x2d:
          local_88[0] = 3;
          iVar4 = FUN_140107d40(param_1,local_88,1);
          if (iVar4 != 1) goto LAB_14010418d;
          uVar10 = (ulonglong)local_80;
          uVar9 = local_80;
          while (0 < (int)uVar9) {
            lVar6 = param_1[1];
            uVar10 = (ulonglong)((int)uVar10 - 1);
            if (*(int *)(lVar6 + 0x18) < 2) {
              FUN_140107fc0(lVar6);
            }
            while( true ) {
              *(undefined4 *)(lVar6 + 0x18) = 0;
              lVar7 = FUN_140107f40(lVar6);
              if (lVar7 != 0) break;
              if (2 < *(int *)(lVar6 + 0x18)) {
                return 0xa0;
              }
              if (*(int *)(lVar6 + 0x18) < 2) {
                return 0xa0;
              }
            }
            uVar9 = (uint)uVar10;
          }
          do {
            plVar8 = (longlong *)param_1[1];
            if ((int)plVar8[3] < 2) {
              FUN_140107fc0(plVar8);
            }
            do {
              *(undefined4 *)(plVar8 + 3) = 0;
              lVar6 = FUN_140107f40(plVar8);
              if (lVar6 != 0) {
                lVar7 = (*plVar8 - lVar6) + -1;
                goto LAB_1401040e5;
              }
            } while (((int)plVar8[3] < 3) && (1 < (int)plVar8[3]));
            lVar7 = 0;
LAB_1401040e5:
            if (lVar6 == 0) {
              return 0xa0;
            }
            iVar3 = FUN_1401080a0(lVar6,lVar7);
          } while ((iVar3 != 0x11) && (iVar3 != 0x14));
          iVar3 = 0;
          break;
        case 0x31:
          goto switchD_140103ede_caseD_31;
        }
      } while( true );
    }
    iVar3 = 2;
  }
  return iVar3;
code_r0x00014010415a:
  uVar5 = FUN_1401080a0(lVar6,lVar7);
  switch(uVar5) {
  case 0x14:
  case 0x15:
switchD_140103ede_caseD_14:
    return 0;
  case 0x32:
  case 0x33:
    iVar3 = FUN_1401078f0(param_1);
    break;
  case 0x35:
    iVar3 = FUN_140107b60(param_1);
    break;
  case 0x4b:
switchD_140103ede_caseD_31:
    plVar8 = (longlong *)param_1[1];
    if ((int)plVar8[3] < 2) {
      FUN_140107fc0(plVar8);
    }
    do {
      *(undefined4 *)(plVar8 + 3) = 0;
      lVar6 = FUN_140107f40(plVar8);
      if (lVar6 != 0) {
        lVar7 = (*plVar8 - lVar6) + -1;
        goto LAB_140104155;
      }
    } while (((int)plVar8[3] < 3) && (1 < (int)plVar8[3]));
    lVar7 = 0;
LAB_140104155:
    if (lVar6 != 0) goto code_r0x00014010415a;
  default:
    iVar3 = 0xa0;
    goto LAB_14010418d;
  }
  if (iVar3 != 0) {
LAB_14010418d:
    FUN_1400d3bb0(uVar2,*(undefined8 *)(puVar1 + 0x20));
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined4 *)(puVar1 + 0x28) = 0;
    FUN_1400d3bb0(uVar2,*(undefined8 *)(puVar1 + 0x30));
    *(undefined8 *)(puVar1 + 0x30) = 0;
    *(undefined4 *)(puVar1 + 0x38) = 0;
    *puVar1 = 0;
    return iVar3;
  }
  goto switchD_140103ede_caseD_31;
}



/* 140104290  FUN_140104290  size=209 */

/* [analysis] engine; 209 bytes, 55 instrs, 3 branches; callers: 0, callees: 2 */

int FUN_140104290(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int local_res8 [2];
  
  param_1[7] = param_3;
  uVar1 = FUN_1400d3cc0(param_3,8,0,param_2,0,local_res8);
  param_1[5] = uVar1;
  if (local_res8[0] == 0) {
    uVar1 = FUN_1400d3cc0(param_3,4,0,param_2,0,local_res8);
    param_1[6] = uVar1;
    if (local_res8[0] == 0) {
      *(undefined4 *)((longlong)param_1 + 0x1c) = param_2;
      *(undefined4 *)(param_1 + 3) = 0xdeadbeef;
      *(undefined4 *)(param_1 + 4) = 0;
      *param_1 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      param_1[8] = FUN_140104290;
      param_1[9] = FUN_140104500;
      param_1[10] = FUN_140104370;
      param_1[0xb] = FUN_1401045a0;
      return 0;
    }
  }
  FUN_1400d3bb0(param_3,param_1[5]);
  param_1[5] = 0;
  return local_res8[0];
}



/* 140104370  FUN_140104370  size=392 */

/* [analysis] engine; 392 bytes, 112 instrs, 14 branches; callers: 0, callees: 3 */

int FUN_140104370(longlong *param_1,int param_2,longlong param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  int local_res10 [4];
  uint local_res20;
  
  if ((param_2 < 0) || (*(int *)((longlong)param_1 + 0x1c) <= param_2)) {
    return 6;
  }
  uVar5 = param_1[2];
  local_res20 = param_4;
  if (uVar5 < param_1[1] + (ulonglong)param_4) {
    lVar2 = *param_1;
    uVar6 = param_3 - lVar2;
    if (((longlong)uVar6 < 0) || (uVar5 <= uVar6)) {
      uVar6 = 0xffffffffffffffff;
    }
    for (; uVar5 < param_1[1] + (ulonglong)param_4;
        uVar5 = uVar5 + 0x400 + (uVar5 >> 2) & 0xfffffffffffffc00) {
    }
    lVar3 = param_1[7];
    lVar4 = FUN_1400d3b20(lVar3,uVar5 & 0xffffffff,local_res10);
    *param_1 = lVar4;
    if (local_res10[0] != 0) {
      *param_1 = lVar2;
      return local_res10[0];
    }
    if (lVar2 != 0) {
      FUN_1405f3b80(lVar4,lVar2,param_1[2]);
      plVar7 = (longlong *)param_1[5];
      lVar4 = *param_1;
      plVar1 = plVar7 + *(int *)((longlong)param_1 + 0x1c);
      for (; plVar7 < plVar1; plVar7 = plVar7 + 1) {
        if (*plVar7 != 0) {
          *plVar7 = *plVar7 + (lVar4 - lVar2);
        }
      }
      FUN_1400d3bb0(lVar3,lVar2);
    }
    param_1[2] = uVar5;
    if (-1 < (longlong)uVar6) {
      param_3 = *param_1 + uVar6;
    }
  }
  *(longlong *)(param_1[5] + (longlong)param_2 * 8) = *param_1 + param_1[1];
  *(uint *)(param_1[6] + (longlong)param_2 * 4) = local_res20;
  FUN_1405f3b80(*param_1 + param_1[1],param_3,(ulonglong)param_4);
  param_1[1] = param_1[1] + (ulonglong)param_4;
  return 0;
}



/* 140104500  FUN_140104500  size=154 */

/* [analysis] engine; 154 bytes, 46 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_140104500(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  int local_res8 [2];
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[7];
    lVar4 = FUN_1400d3b20(lVar3,(int)param_1[1],local_res8);
    *param_1 = lVar4;
    if (local_res8[0] == 0) {
      FUN_1405f3b80(lVar4,lVar2,param_1[1]);
      plVar5 = (longlong *)param_1[5];
      lVar4 = *param_1;
      plVar1 = plVar5 + *(int *)((longlong)param_1 + 0x1c);
      for (; plVar5 < plVar1; plVar5 = plVar5 + 1) {
        if (*plVar5 != 0) {
          *plVar5 = *plVar5 + (lVar4 - lVar2);
        }
      }
      param_1[2] = param_1[1];
      FUN_1400d3bb0(lVar3,lVar2);
    }
  }
  return;
}



/* 1401045a0  FUN_1401045a0  size=98 */

/* [analysis] engine; 98 bytes, 27 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1401045a0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = param_1[7];
  if (*(int *)(param_1 + 3) == -0x21524111) {
    FUN_1400d3bb0(uVar1,*param_1);
    *param_1 = 0;
    FUN_1400d3bb0(uVar1,param_1[5]);
    param_1[5] = 0;
    FUN_1400d3bb0(uVar1,param_1[6]);
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
  }
  return;
}



/* 140104620  FUN_140104620  size=428 */

/* [analysis] engine; 428 bytes, 127 instrs, 34 branches; callers: 4, callees: 3 */

void FUN_140104620(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  bool bVar7;
  byte *local_res8;
  
  uVar4 = 0;
  uVar6 = 0;
  pbVar3 = (byte *)param_1[2];
  pbVar2 = (byte *)*param_1;
  for (pbVar5 = pbVar2; pbVar5 < pbVar3; pbVar5 = pbVar5 + 1) {
    bVar1 = *pbVar5;
    if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
      if (bVar1 != 0x25) break;
      for (; ((pbVar5 < pbVar3 && (*pbVar5 != 0xd)) && (*pbVar5 != 10)); pbVar5 = pbVar5 + 1) {
      }
    }
  }
  bVar7 = pbVar5 < pbVar3;
  local_res8 = pbVar5;
  if (!bVar7) goto LAB_1401047b1;
  bVar1 = *pbVar5;
  if ((bVar1 + 0xa5 & 0xfd) == 0) {
    local_res8 = pbVar5 + 1;
LAB_14010479d:
    uVar6 = uVar4;
    if ((local_res8 < pbVar3) && (local_res8 == pbVar2)) {
      uVar6 = 3;
    }
  }
  else {
    if (bVar1 == 0x7b) {
      uVar4 = FUN_14010ea90(&local_res8,pbVar3);
      goto LAB_14010479d;
    }
    if (bVar1 == 0x28) {
      uVar4 = FUN_14010e970(&local_res8,pbVar3);
      goto LAB_14010479d;
    }
    if (bVar1 == 0x3c) {
      if ((pbVar5 + 1 < pbVar3) && (pbVar5[1] == 0x3c)) {
        local_res8 = pbVar5 + 2;
      }
      else {
        uVar4 = FUN_14010ec10(&local_res8,pbVar3);
      }
      goto LAB_14010479d;
    }
    if (bVar1 == 0x3e) {
      local_res8 = pbVar5 + 1;
      if ((local_res8 < pbVar3) && (*local_res8 == 0x3e)) {
        local_res8 = pbVar5 + 2;
      }
      else {
        uVar4 = 3;
      }
      goto LAB_14010479d;
    }
    if (bVar1 == 0x2f) {
      local_res8 = pbVar5 + 1;
    }
    if (pbVar3 <= local_res8) goto LAB_14010479d;
    do {
      bVar1 = *local_res8;
      if (((bVar1 < 0x3d) && ((0x1000832100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) ||
         (((byte)(bVar1 - 0x3e) < 0x40 &&
          ((0xa0000000a0000001U >> ((ulonglong)(byte)(bVar1 - 0x3e) & 0x3f) & 1) != 0))))
      goto LAB_14010479d;
      local_res8 = local_res8 + 1;
      uVar6 = 0;
    } while (local_res8 < pbVar3);
  }
  bVar7 = local_res8 < pbVar3;
LAB_1401047b1:
  if (!bVar7 && local_res8 != pbVar3) {
    local_res8 = pbVar3;
  }
  *(undefined4 *)(param_1 + 3) = uVar6;
  *param_1 = local_res8;
  return;
}



/* 1401047d0  FUN_1401047d0  size=425 */

/* [analysis] engine; 425 bytes, 126 instrs, 26 branches; callers: 3, callees: 4 */

void FUN_1401047d0(longlong *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  bool bVar6;
  byte *local_res8;
  
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  FUN_14010eba0(param_1,param_1[2]);
  local_res8 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[2];
  if (pbVar2 <= local_res8) {
    return;
  }
  bVar1 = *local_res8;
  *param_2 = local_res8;
  if (bVar1 == 0x28) {
    *(undefined4 *)(param_2 + 2) = 2;
    iVar3 = FUN_14010e970(&local_res8,pbVar2);
    bVar6 = iVar3 == 0;
    pbVar4 = local_res8;
  }
  else {
    if (bVar1 == 0x5b) {
      *(undefined4 *)(param_2 + 2) = 3;
      *param_1 = (longlong)(local_res8 + 1);
      iVar3 = 1;
      FUN_14010eba0(param_1,param_1[2]);
      pbVar4 = (byte *)*param_1;
      if (pbVar4 < pbVar2) {
        do {
          if ((int)param_1[3] != 0) break;
          if (*pbVar4 == 0x5b) {
            iVar3 = iVar3 + 1;
          }
          else if ((*pbVar4 == 0x5d) && (iVar3 = iVar3 + -1, iVar3 < 1)) {
            pbVar4 = pbVar4 + 1;
            goto LAB_140104852;
          }
          *param_1 = (longlong)pbVar4;
          FUN_140104620(param_1);
          for (pbVar4 = (byte *)*param_1; pbVar4 < (byte *)param_1[2]; pbVar4 = pbVar4 + 1) {
            bVar1 = *pbVar4;
            if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
              if (bVar1 != 0x25) break;
              for (; ((pbVar4 < (byte *)param_1[2] && (*pbVar4 != 0xd)) && (*pbVar4 != 10));
                  pbVar4 = pbVar4 + 1) {
              }
            }
          }
          *param_1 = (longlong)pbVar4;
        } while (pbVar4 < pbVar2);
      }
      goto LAB_140104856;
    }
    if (bVar1 == 0x7b) {
      *(undefined4 *)(param_2 + 2) = 3;
      iVar3 = FUN_14010ea90(&local_res8,pbVar2);
      bVar6 = iVar3 == 0;
      pbVar4 = local_res8;
    }
    else {
      uVar5 = 1;
      if (*local_res8 == 0x2f) {
        uVar5 = 4;
      }
      *(undefined4 *)(param_2 + 2) = uVar5;
      FUN_140104620(param_1);
      bVar6 = (int)param_1[3] == 0;
      pbVar4 = (byte *)*param_1;
    }
  }
  if (bVar6) {
LAB_140104852:
    param_2[1] = pbVar4;
  }
LAB_140104856:
  if (param_2[1] == 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 2) = 0;
  }
  *param_1 = (longlong)pbVar4;
  return;
}



/* 140104980  FUN_140104980  size=747 */

/* [analysis] engine; 747 bytes, 210 instrs, 41 branches; callers: 1, callees: 5 */

void FUN_140104980(longlong *param_1,undefined8 *param_2,ulonglong param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *local_68;
  undefined8 *local_60;
  longlong local_58;
  longlong local_50;
  byte *local_48;
  byte *pbStack_40;
  int local_38;
  undefined4 uStack_34;
  
  *param_4 = 0xffffffff;
  FUN_1401047d0(param_1,&local_48);
  if (local_38 == 3) {
    local_58 = *param_1;
    local_50 = param_1[2];
    puVar7 = param_2 + (param_3 & 0xffffffff) * 3;
    local_68 = local_48 + 1;
    pbVar5 = (byte *)((longlong)pbStack_40 - 1);
    *param_1 = (longlong)local_68;
    param_1[2] = (longlong)pbVar5;
    puVar8 = param_2;
    local_60 = puVar7;
    if (local_68 < pbVar5) {
      do {
        pbStack_40 = (byte *)0x0;
        for (; local_68 < pbVar5; local_68 = local_68 + 1) {
          bVar1 = *local_68;
          if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
            if (bVar1 != 0x25) break;
            for (; ((local_68 < pbVar5 && (*local_68 != 0xd)) && (*local_68 != 10));
                local_68 = local_68 + 1) {
            }
          }
        }
        *param_1 = (longlong)local_68;
        pbVar5 = (byte *)param_1[2];
        if (pbVar5 <= local_68) break;
        bVar1 = *local_68;
        local_48 = local_68;
        if (bVar1 == 0x28) {
          iVar6 = 2;
          local_38 = 2;
          iVar3 = FUN_14010e970(&local_68,pbVar5);
LAB_140104baf:
          pbVar4 = local_68;
LAB_140104bb5:
          if (iVar3 != 0) goto LAB_140104bc0;
LAB_140104bb7:
          pbStack_40 = pbVar4;
          if (pbVar4 == (byte *)0x0) goto LAB_140104bc0;
        }
        else {
          if (bVar1 != 0x5b) {
            if (bVar1 == 0x7b) {
              iVar6 = 3;
              local_38 = 3;
              iVar3 = FUN_14010ea90(&local_68,pbVar5);
              goto LAB_140104baf;
            }
            iVar6 = 1;
            if (bVar1 == 0x2f) {
              iVar6 = 4;
            }
            local_38 = iVar6;
            FUN_140104620(param_1);
            iVar3 = (int)param_1[3];
            pbVar4 = (byte *)*param_1;
            goto LAB_140104bb5;
          }
          iVar6 = 3;
          local_38 = 3;
          *param_1 = (longlong)(local_68 + 1);
          iVar3 = 1;
          FUN_14010eba0(param_1,pbVar5);
          pbVar4 = (byte *)*param_1;
          if (pbVar4 < pbVar5) {
            do {
              if ((int)param_1[3] != 0) break;
              if (*pbVar4 == 0x5b) {
                iVar3 = iVar3 + 1;
              }
              else if ((*pbVar4 == 0x5d) && (iVar3 = iVar3 + -1, iVar3 < 1)) {
                pbVar4 = pbVar4 + 1;
                goto LAB_140104bb7;
              }
              *param_1 = (longlong)pbVar4;
              FUN_140104620(param_1);
              pbVar2 = (byte *)param_1[2];
              pbVar4 = (byte *)*param_1;
              if (pbVar4 < pbVar2) {
                do {
                  bVar1 = *pbVar4;
                  if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
                    if (bVar1 != 0x25) break;
                    for (; ((pbVar4 < pbVar2 && (*pbVar4 != 0xd)) && (*pbVar4 != 10));
                        pbVar4 = pbVar4 + 1) {
                    }
                  }
                  pbVar4 = pbVar4 + 1;
                } while (pbVar4 < pbVar2);
                puVar7 = local_60;
              }
              *param_1 = (longlong)pbVar4;
            } while (pbVar4 < pbVar5);
          }
LAB_140104bc0:
          iVar6 = 0;
          local_48 = (byte *)0x0;
          local_38 = 0;
        }
        *param_1 = (longlong)pbVar4;
        if (iVar6 == 0) break;
        if ((param_2 != (undefined8 *)0x0) && (puVar8 < puVar7)) {
          *puVar8 = local_48;
          puVar8[1] = pbStack_40;
          puVar8[2] = CONCAT44(uStack_34,local_38);
        }
        pbVar5 = (byte *)param_1[2];
        puVar8 = puVar8 + 3;
        local_68 = (byte *)*param_1;
      } while (local_68 < pbVar5);
    }
    *param_4 = (int)(((longlong)puVar8 - (longlong)param_2) / 0x18);
    *param_1 = local_58;
    param_1[2] = local_50;
  }
  return;
}



/* 140104c70  FUN_140104c70  size=1303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1303 bytes, 361 instrs, 66 branches; callers: 1, callees: 10 */

int FUN_140104c70(longlong *param_1,longlong param_2,longlong *param_3,uint param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  byte *pbVar16;
  longlong *plVar17;
  undefined4 *puVar18;
  undefined1 auStack_108 [32];
  ulonglong local_e8;
  int *local_e0;
  int local_d8;
  int local_d4;
  byte *local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  longlong local_b8;
  longlong *local_b0;
  byte *local_a8;
  byte *local_a0;
  undefined4 *local_98;
  longlong *local_90;
  longlong local_88;
  byte *local_80;
  byte *local_78;
  int local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStack_108;
  uVar15 = (ulonglong)param_4;
  local_c0 = param_4;
  local_b8 = param_2;
  local_b0 = param_3;
  local_90 = param_1;
  FUN_1401047d0(param_1,&local_80);
  if (local_70 == 0) {
    return 3;
  }
  uVar8 = 0;
  iVar5 = *(int *)(param_2 + 0xc);
  local_c8 = 1;
  local_c4 = 0;
  local_a0 = local_78;
  local_d0 = local_80;
  pbVar16 = local_78;
  if (iVar5 == 7) {
    lVar9 = *param_1;
    lVar2 = param_1[2];
    *param_1 = (longlong)(local_80 + 1);
    param_1[2] = (longlong)(local_78 + -1);
    FUN_1401047d0(param_1,&local_68);
    *param_1 = lVar9;
    param_1[2] = lVar2;
    if (local_58 != 3) {
      uVar8 = (ulonglong)local_c4;
      goto LAB_140104d59;
    }
    iVar5 = 8;
  }
  else {
    if (local_70 != 3) goto LAB_140104d59;
    local_c8 = param_4;
  }
  if (param_4 == 0) {
LAB_140105162:
    return 3;
  }
  local_d0 = local_80 + 1;
  uVar8 = 1;
  pbVar16 = local_78 + -1;
  local_c4 = 1;
  local_a0 = pbVar16;
  if (local_c8 == 0) {
    return 0;
  }
LAB_140104d59:
  local_d8 = iVar5 + -1;
  lVar9 = local_b8;
  iVar5 = local_d8;
  do {
    plVar17 = (longlong *)((ulonglong)*(uint *)(lVar9 + 0x18) + local_b0[uVar8]);
    for (; local_d0 < pbVar16; local_d0 = local_d0 + 1) {
      bVar1 = *local_d0;
      if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x25) break;
        for (; ((local_d0 < pbVar16 && (*local_d0 != 0xd)) && (*local_d0 != 10));
            local_d0 = local_d0 + 1) {
        }
      }
    }
    switch(iVar5) {
    case 0:
      pbVar11 = local_d0 + 3;
      if (((pbVar11 < pbVar16) && (*local_d0 == 0x74)) &&
         ((local_d0[1] == 0x72 && ((local_d0[2] == 0x75 && (*pbVar11 == 0x65)))))) {
        local_d0 = local_d0 + 5;
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
        if (((((local_d0 + 4 < pbVar16) && (*local_d0 == 0x66)) && (local_d0[1] == 0x61)) &&
            ((local_d0[2] == 0x6c && (*pbVar11 == 0x73)))) && (local_d0[4] == 0x65)) {
          local_d0 = local_d0 + 6;
        }
      }
      break;
    case 1:
      uVar7 = FUN_140107860(&local_d0,pbVar16);
      break;
    case 2:
      uVar7 = FUN_1401075e0(&local_d0,pbVar16,0);
      break;
    case 3:
      uVar7 = FUN_1401075e0(&local_d0,pbVar16,3);
      break;
    case 4:
    case 5:
      lVar9 = param_1[4];
      iVar13 = (int)pbVar16 - (int)local_d0;
      if (local_d0 < pbVar16) {
        if (local_70 == 4) {
          uVar12 = iVar13 - 1;
        }
        else {
          if (local_70 != 2) {
            return 3;
          }
          uVar12 = iVar13 - 2;
        }
        pbVar11 = local_d0 + 1;
        if (*plVar17 != 0) {
          FUN_1400d3bb0(lVar9);
          *plVar17 = 0;
        }
        lVar9 = FUN_1400d3b20(lVar9,uVar12 + 1,&local_d4);
        if (local_d4 != 0) {
          return local_d4;
        }
        FUN_1405f3b80(lVar9,pbVar11,(ulonglong)uVar12);
        *(undefined1 *)((ulonglong)uVar12 + lVar9) = 0;
        *plVar17 = lVar9;
        goto LAB_14010511d;
      }
      goto LAB_14010512b;
    case 6:
      local_e8 = local_e8 & 0xffffffff00000000;
      iVar5 = FUN_14010e800(&local_d0,pbVar16,4,&local_68);
      if (iVar5 < 4) {
        return 3;
      }
      uVar7 = FUN_1400d0980(local_68);
      *(undefined4 *)plVar17 = uVar7;
      uVar7 = FUN_1400d0980(local_64);
      *(undefined4 *)((longlong)plVar17 + 4) = uVar7;
      uVar7 = FUN_1400d0980(local_60);
      *(undefined4 *)(plVar17 + 1) = uVar7;
      uVar7 = FUN_1400d0980(local_5c);
      *(undefined4 *)((longlong)plVar17 + 0xc) = uVar7;
      iVar5 = local_d8;
      goto LAB_14010512f;
    case 7:
      lVar9 = param_1[4];
      local_e0 = &local_d4;
      uVar12 = (uint)uVar15;
      local_e8 = 0;
      local_88 = lVar9;
      puVar10 = (undefined4 *)FUN_1400d3cc0(lVar9,4,0,uVar12 * 4);
      if (local_d4 != 0) {
        return local_d4;
      }
      uVar14 = 0;
      local_98 = puVar10;
      do {
        local_e8 = local_e8 & 0xffffffff00000000;
        uVar6 = FUN_14010e800(&local_d0,pbVar16,uVar15,puVar10 + uVar12 * uVar14);
        uVar4 = local_c0;
        if (((int)uVar6 < 0) || (uVar6 < uVar12)) {
          local_d4 = 3;
          FUN_1400d3bb0(lVar9,puVar10);
          return local_d4;
        }
        local_a8 = local_d0;
        if (local_d0 < pbVar16) {
          do {
            bVar1 = *local_d0;
            if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
              if (bVar1 != 0x25) break;
              for (; ((local_d0 < pbVar16 && (*local_d0 != 0xd)) && (*local_d0 != 10));
                  local_d0 = local_d0 + 1) {
              }
            }
            local_d0 = local_d0 + 1;
          } while (local_d0 < pbVar16);
          param_1 = local_90;
          local_a8 = local_d0;
        }
        uVar14 = uVar14 + 1;
        local_d0 = local_a8;
      } while (uVar14 < 4);
      if (uVar12 != 0) {
        uVar12 = uVar12 * 2;
        plVar17 = local_b0;
        puVar18 = puVar10;
        do {
          puVar3 = (undefined4 *)*plVar17;
          uVar7 = FUN_1400d0980(*puVar18);
          *puVar3 = uVar7;
          uVar7 = FUN_1400d0980(puVar10[uVar12 - uVar4]);
          puVar3[1] = uVar7;
          uVar7 = FUN_1400d0980(puVar10[uVar12]);
          puVar3[2] = uVar7;
          uVar7 = FUN_1400d0980(puVar10[uVar4 + uVar12]);
          uVar12 = uVar12 + 1;
          puVar3[3] = uVar7;
          plVar17 = plVar17 + 1;
          puVar18 = puVar18 + 1;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
        uVar15 = (ulonglong)local_c0;
        lVar9 = local_88;
        param_1 = local_90;
        pbVar16 = local_a0;
        puVar10 = local_98;
      }
      pbVar11 = local_a8;
      FUN_1400d3bb0(lVar9,puVar10);
LAB_14010511d:
      local_d0 = pbVar11;
      iVar5 = local_d8;
LAB_14010512b:
      lVar9 = local_b8;
      goto LAB_14010512f;
    default:
      goto LAB_140105162;
    }
    iVar5 = local_d8;
    if (*(char *)(lVar9 + 0x1c) == '\x01') {
      *(char *)plVar17 = (char)uVar7;
    }
    else if (*(char *)(lVar9 + 0x1c) == '\x02') {
      *(short *)plVar17 = (short)uVar7;
    }
    else {
      *(undefined4 *)plVar17 = uVar7;
    }
LAB_14010512f:
    local_c8 = local_c8 - 1;
    local_c4 = local_c4 + 1;
    uVar8 = (ulonglong)local_c4;
    if (local_c8 == 0) {
      return 0;
    }
  } while( true );
}



/* 1401051b0  FUN_1401051b0  size=332 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 332 bytes, 90 instrs, 9 branches; callers: 0, callees: 3 */

int FUN_1401051b0(undefined8 *param_1,undefined8 *param_2,longlong *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined1 auStack_3c8 [32];
  undefined8 local_3a8;
  uint local_398 [2];
  undefined8 local_390;
  undefined8 uStack_388;
  undefined4 local_380;
  undefined4 uStack_37c;
  int iStack_378;
  uint uStack_374;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined8 local_358 [96];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_3c8;
  local_390 = *param_2;
  iVar3 = 0;
  local_380 = *(undefined4 *)(param_2 + 2);
  uStack_37c = *(undefined4 *)((longlong)param_2 + 0x14);
  iStack_378 = *(int *)(param_2 + 3);
  uStack_374 = *(uint *)((longlong)param_2 + 0x1c);
  uStack_388._0_4_ = (undefined4)param_2[1];
  uStack_388 = CONCAT44(2,(undefined4)uStack_388);
  local_370 = *(undefined4 *)(param_2 + 4);
  uStack_36c = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_368 = *(undefined4 *)(param_2 + 5);
  uStack_364 = *(undefined4 *)((longlong)param_2 + 0x2c);
  if ((*(int *)((longlong)param_2 + 0xc) == 10) || (*(int *)((longlong)param_2 + 0xc) == 7)) {
    uStack_388 = CONCAT44(3,(undefined4)uStack_388);
  }
  FUN_140104980(local_370,local_358,0x20,local_398);
  if ((int)local_398[0] < 0) {
    iVar3 = 0xa2;
  }
  else {
    uVar4 = local_398[0];
    if (*(uint *)(param_2 + 4) < local_398[0]) {
      uVar4 = *(uint *)(param_2 + 4);
    }
    uVar1 = *param_1;
    uVar2 = param_1[2];
    if ((*(int *)((longlong)param_2 + 0xc) != 7) && (*(uint *)((longlong)param_2 + 0x24) != 0)) {
      *(char *)((ulonglong)*(uint *)((longlong)param_2 + 0x24) + *param_3) = (char)uVar4;
    }
    puVar5 = local_358;
    for (; 0 < (int)uVar4; uVar4 = uVar4 - 1) {
      *param_1 = *puVar5;
      param_1[2] = puVar5[1];
      local_3a8 = 0;
      iVar3 = FUN_140104c70(param_1,&local_390,param_3,param_4);
      if (iVar3 != 0) break;
      iStack_378 = iStack_378 + (uStack_374 & 0xff);
      puVar5 = puVar5 + 3;
    }
    *param_1 = uVar1;
    param_1[2] = uVar2;
  }
  return iVar3;
}



/* 140105300  FUN_140105300  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140105300(longlong param_1)

{
  FUN_14010eba0(param_1,*(undefined8 *)(param_1 + 0x10));
  FUN_140107860(param_1,*(undefined8 *)(param_1 + 0x10));
  return;
}



/* 140105330  FUN_140105330  size=306 */

/* [analysis] engine; 306 bytes, 86 instrs, 16 branches; callers: 0, callees: 1 */

undefined8
FUN_140105330(longlong *param_1,longlong param_2,longlong param_3,undefined4 *param_4,char param_5)

{
  byte bVar1;
  char *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  char *pcVar8;
  ulonglong uVar9;
  
  FUN_14010eba0(param_1,param_1[2]);
  pcVar8 = (char *)*param_1;
  pcVar2 = (char *)param_1[2];
  if (pcVar8 < pcVar2) {
    if (param_5 != '\0') {
      if (*pcVar8 != '<') {
        return 3;
      }
      pcVar8 = pcVar8 + 1;
    }
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 1;
    if (pcVar8 < pcVar2) {
      uVar9 = (longlong)pcVar2 - (longlong)pcVar8 & 0xffffffff;
      if ((ulonglong)(param_3 * 2) <= uVar9) {
        uVar9 = param_3 * 2;
      }
      if (uVar9 != 0) {
        uVar3 = 0;
        do {
          bVar1 = pcVar8[uVar3];
          if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
            if ((0x7f < bVar1) || (0xf < (uint)(int)(char)(&DAT_140653760)[bVar1 & 0x7f])) break;
            uVar4 = uVar4 << 4 | (int)(char)(&DAT_140653760)[bVar1 & 0x7f];
            if ((uVar4 >> 8 & 1) != 0) {
              *(char *)(uVar6 + param_2) = (char)uVar4;
              uVar6 = (ulonglong)((int)uVar6 + 1);
              uVar4 = 1;
            }
          }
          uVar7 = uVar7 + 1;
          uVar3 = (ulonglong)uVar7;
        } while (uVar3 < uVar9);
        if (uVar4 != 1) {
          *(char *)(uVar6 + param_2) = (char)uVar4 << 4;
          uVar6 = (ulonglong)((int)uVar6 + 1);
        }
      }
      uVar5 = (undefined4)uVar6;
      pcVar8 = pcVar8 + uVar7;
    }
    *param_4 = uVar5;
    *param_1 = (longlong)pcVar8;
    if (param_5 != '\0') {
      if ((pcVar8 < (char *)param_1[2]) && (*pcVar8 != '>')) {
        return 3;
      }
      *param_1 = (longlong)(pcVar8 + 1);
    }
  }
  return 0;
}



/* 140105470  FUN_140105470  size=49 */

/* [analysis] engine; 49 bytes, 14 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140105470(longlong param_1,undefined4 param_2)

{
  FUN_14010eba0(param_1,*(undefined8 *)(param_1 + 0x10));
  FUN_1401075e0(param_1,*(undefined8 *)(param_1 + 0x10),param_2);
  return;
}



/* 1401054b0  FUN_1401054b0  size=337 */

/* [analysis] engine; 337 bytes, 104 instrs, 24 branches; callers: 0, callees: 2 */

int FUN_1401054b0(longlong *param_1,int param_2,longlong param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 extraout_var;
  byte *pbVar3;
  int iVar4;
  undefined2 *puVar5;
  byte bVar6;
  undefined2 local_res8 [4];
  byte *local_res20;
  
  FUN_14010eba0(param_1,param_1[2]);
  pbVar3 = (byte *)*param_1;
  iVar4 = 0;
  pbVar2 = (byte *)param_1[2];
  local_res20 = pbVar3;
  if (pbVar2 <= pbVar3) goto LAB_1401055ee;
  if (*pbVar3 == 0x5b) {
    bVar6 = 0x5d;
LAB_140105506:
    pbVar3 = pbVar3 + 1;
  }
  else {
    bVar6 = 0x7d;
    if (*pbVar3 == 0x7b) goto LAB_140105506;
    bVar6 = 0;
  }
  local_res20 = pbVar3;
  if (pbVar3 < pbVar2) {
    do {
      for (; pbVar3 < pbVar2; pbVar3 = pbVar3 + 1) {
        bVar1 = *pbVar3;
        if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
          if (bVar1 != 0x25) break;
          for (; ((pbVar3 < pbVar2 && (*pbVar3 != 0xd)) && (*pbVar3 != 10)); pbVar3 = pbVar3 + 1) {
          }
        }
      }
      local_res20 = pbVar3;
      if (pbVar2 <= pbVar3) break;
      if (*pbVar3 == bVar6) {
        local_res20 = pbVar3 + 1;
        break;
      }
      if (param_3 == 0) {
        puVar5 = local_res8;
      }
      else {
        if (param_2 <= iVar4) break;
        puVar5 = (undefined2 *)(param_3 + (longlong)iVar4 * 2);
      }
      FUN_1401075e0(&local_res20,pbVar2,0);
      *puVar5 = extraout_var;
      if (pbVar3 == local_res20) {
        iVar4 = -1;
        break;
      }
      iVar4 = iVar4 + 1;
      if ((bVar6 == 0) || (pbVar3 = local_res20, pbVar2 <= local_res20)) break;
    } while( true );
  }
LAB_1401055ee:
  *param_1 = (longlong)local_res20;
  return iVar4;
}



/* 140105610  FUN_140105610  size=83 */

/* [analysis] engine; 83 bytes, 23 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140105610(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_14010eba0(param_1,*(undefined8 *)(param_1 + 0x10));
  FUN_14010e800(param_1,*(undefined8 *)(param_1 + 0x10),param_2,param_3,param_4);
  return;
}



/* 1401056e0  FUN_1401056e0  size=219 */

/* [analysis] engine; 219 bytes, 51 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1401056e0(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  char param_5)

{
  longlong lVar1;
  
  *(undefined1 *)((longlong)param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[1] = param_2;
  param_1[2] = param_4;
  *param_1 = *(undefined8 *)(param_2 + 0x98);
  if (param_4 != 0) {
    lVar1 = **(longlong **)(param_4 + 0xf0);
    param_1[3] = lVar1;
    param_1[4] = lVar1 + 0x18;
    param_1[5] = lVar1 + 0x60;
    FUN_1400cdac0();
    param_1[0xd] = **(undefined8 **)(param_3 + 0x38);
    param_1[0xc] = 0;
    if (param_5 != '\0') {
      param_1[0xc] = *(undefined8 *)(*(longlong *)(param_4 + 0xf0) + 0x28);
    }
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xe] = FUN_1401056e0;
  param_1[0xf] = &LAB_1401057c0;
  param_1[0x10] = &LAB_1401057f0;
  param_1[0x11] = FUN_140105820;
  param_1[0x12] = FUN_1401058b0;
  param_1[0x13] = FUN_140105960;
  param_1[0x14] = FUN_1401059f0;
  param_1[0x15] = FUN_140105b40;
  return;
}



/* 140105820  FUN_140105820  size=130 */

/* [analysis] engine; 130 bytes, 36 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140105820(longlong param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x5c) != '\0') {
    sVar2 = *(short *)(lVar3 + 2);
    lVar4 = *(longlong *)(lVar3 + 0x10);
    piVar1 = (int *)(*(longlong *)(lVar3 + 8) + (longlong)sVar2 * 8);
    iVar5 = FUN_1400d0980(param_2);
    *piVar1 = iVar5 >> 0x10;
    iVar5 = FUN_1400d0980(param_3);
    piVar1[1] = iVar5 >> 0x10;
    *(char *)(lVar4 + sVar2) = (param_4 == '\0') + '\x01';
  }
  *(short *)(lVar3 + 2) = *(short *)(lVar3 + 2) + 1;
  return;
}



/* 1401058b0  FUN_1401058b0  size=171 */

/* [analysis] engine; 171 bytes, 52 instrs, 4 branches; callers: 0, callees: 2 */

ulonglong FUN_1401058b0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar3 + 8) < (uint)(*(short *)(lVar3 + 0x62) + 1 + (int)*(short *)(lVar3 + 0x1a))) {
    uVar6 = FUN_1400cd520(lVar3,1);
    uVar7 = uVar6 & 0xffffffff;
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  else {
    uVar7 = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x5c) != '\0') {
    sVar2 = *(short *)(lVar3 + 2);
    lVar4 = *(longlong *)(lVar3 + 0x10);
    piVar1 = (int *)(*(longlong *)(lVar3 + 8) + (longlong)sVar2 * 8);
    iVar5 = FUN_1400d0980(param_2);
    *piVar1 = iVar5 >> 0x10;
    iVar5 = FUN_1400d0980(param_3);
    piVar1[1] = iVar5 >> 0x10;
    *(undefined1 *)(lVar4 + sVar2) = 1;
  }
  *(short *)(lVar3 + 2) = *(short *)(lVar3 + 2) + 1;
  return uVar7;
}



/* 140105960  FUN_140105960  size=133 */

/* [analysis] engine; 133 bytes, 45 instrs, 6 branches; callers: 0, callees: 1 */

undefined8 FUN_140105960(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  undefined8 uVar3;
  short sVar4;
  
  psVar1 = *(short **)(param_1 + 0x28);
  if (psVar1 == (short *)0x0) {
    return 3;
  }
  if (*(char *)(param_1 + 0x5c) == '\0') {
    *psVar1 = *psVar1 + 1;
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar2 + 0xc) < (uint)(*(short *)(lVar2 + 0x60) + 1 + (int)*(short *)(lVar2 + 0x18)))
  {
    uVar3 = FUN_1400cd520(lVar2,0,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
  sVar4 = *psVar1;
  if (0 < sVar4) {
    *(short *)(*(longlong *)(psVar1 + 0xc) + -2 + (longlong)sVar4 * 2) = psVar1[1] + -1;
    sVar4 = *psVar1;
  }
  *psVar1 = sVar4 + 1;
  return uVar3;
}



/* 1401059f0  FUN_1401059f0  size=328 */

/* [analysis] engine; 328 bytes, 103 instrs, 14 branches; callers: 0, callees: 2 */

int FUN_1401059f0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  short *psVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x58) == 3) {
    return 0;
  }
  psVar2 = *(short **)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x58) = 3;
  if (psVar2 == (short *)0x0) {
    return 3;
  }
  iVar6 = 0;
  if (*(char *)(param_1 + 0x5c) == '\0') {
    *psVar2 = *psVar2 + 1;
    goto LAB_140105aa6;
  }
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar3 + 0xc) < (uint)(*(short *)(lVar3 + 0x60) + 1 + (int)*(short *)(lVar3 + 0x18)))
  {
    iVar7 = FUN_1400cd520(lVar3,0,1);
    if (iVar7 == 0) goto LAB_140105a7c;
  }
  else {
    iVar7 = 0;
LAB_140105a7c:
    sVar5 = *psVar2;
    if (0 < sVar5) {
      *(short *)(*(longlong *)(psVar2 + 0xc) + -2 + (longlong)sVar5 * 2) = psVar2[1] + -1;
      sVar5 = *psVar2;
    }
    *psVar2 = sVar5 + 1;
  }
  if (iVar7 != 0) {
    return iVar7;
  }
LAB_140105aa6:
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (((uint)(*(short *)(lVar3 + 0x62) + 1 + (int)*(short *)(lVar3 + 0x1a)) <= *(uint *)(lVar3 + 8))
     || (iVar6 = FUN_1400cd520(lVar3,1), iVar6 == 0)) {
    lVar3 = *(longlong *)(param_1 + 0x28);
    if (*(char *)(param_1 + 0x5c) != '\0') {
      sVar5 = *(short *)(lVar3 + 2);
      lVar4 = *(longlong *)(lVar3 + 0x10);
      piVar1 = (int *)(*(longlong *)(lVar3 + 8) + (longlong)sVar5 * 8);
      iVar7 = FUN_1400d0980(param_2);
      *piVar1 = iVar7 >> 0x10;
      iVar7 = FUN_1400d0980(param_3);
      piVar1[1] = iVar7 >> 0x10;
      *(undefined1 *)(lVar4 + sVar5) = 1;
    }
    *(short *)(lVar3 + 2) = *(short *)(lVar3 + 2) + 1;
  }
  return iVar6;
}



/* 140105b40  FUN_140105b40  size=226 */

/* [analysis] engine; 226 bytes, 64 instrs, 11 branches; callers: 2, callees: 0 */

void FUN_140105b40(longlong param_1)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  longlong lVar7;
  
  psVar3 = *(short **)(param_1 + 0x28);
  if (psVar3 != (short *)0x0) {
    sVar2 = *psVar3;
    if (sVar2 < 2) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(short *)(*(longlong *)(psVar3 + 0xc) + -4 + (longlong)sVar2 * 2) + 1;
    }
    if ((sVar2 != 0) && (iVar6 == psVar3[1])) {
      *psVar3 = sVar2 + -1;
      return;
    }
    sVar5 = psVar3[1];
    if (1 < sVar5) {
      lVar4 = *(longlong *)(psVar3 + 4);
      piVar1 = (int *)(lVar4 + (longlong)iVar6 * 8);
      lVar7 = (longlong)sVar5;
      if (((*piVar1 == *(int *)(lVar4 + -8 + lVar7 * 8)) &&
          (piVar1[1] == *(int *)(lVar4 + lVar7 * 8 + -4))) &&
         (*(char *)(*(longlong *)(psVar3 + 8) + -1 + lVar7) == '\x01')) {
        sVar5 = sVar5 + -1;
        psVar3[1] = sVar5;
      }
    }
    if (0 < sVar2) {
      if (iVar6 == sVar5 + -1) {
        psVar3[1] = sVar5 + -1;
        *psVar3 = sVar2 + -1;
        return;
      }
      *(short *)(*(longlong *)(psVar3 + 0xc) + -2 + (longlong)sVar2 * 2) = sVar5 + -1;
    }
  }
  return;
}



/* 140105c30  FUN_140105c30  size=235 */

/* [analysis] engine; 235 bytes, 56 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140105c30(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  char param_5)

{
  longlong lVar1;
  
  *(undefined2 *)(param_1 + 0xb) = 0x100;
  param_1[1] = param_2;
  param_1[2] = param_4;
  *param_1 = *(undefined8 *)(param_2 + 0x98);
  if (param_4 != 0) {
    lVar1 = **(longlong **)(param_4 + 0xf0);
    param_1[3] = lVar1;
    param_1[4] = lVar1 + 0x18;
    param_1[5] = lVar1 + 0x60;
    FUN_1400cdac0();
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    if (((param_5 != '\0') && (param_3 != 0)) &&
       ((undefined8 *)**(longlong **)(param_3 + 0x38) != (undefined8 *)0x0)) {
      param_1[0xd] = *(undefined8 *)**(longlong **)(param_3 + 0x38);
      param_1[0xc] = *(undefined8 *)(*(longlong *)(param_4 + 0xf0) + 0x28);
    }
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xe] = FUN_140105c30;
  param_1[0xf] = &LAB_1401057c0;
  param_1[0x10] = &LAB_1401057f0;
  param_1[0x11] = FUN_140105d20;
  param_1[0x12] = FUN_140105d70;
  param_1[0x13] = FUN_140105f30;
  param_1[0x14] = FUN_140105e00;
  param_1[0x15] = FUN_140105b40;
  return;
}



/* 140105d20  FUN_140105d20  size=68 */

/* [analysis] engine; 68 bytes, 19 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140105d20(longlong param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x59) != '\0') {
    sVar2 = *(short *)(lVar3 + 2);
    lVar4 = *(longlong *)(lVar3 + 0x10);
    piVar1 = (int *)(*(longlong *)(lVar3 + 8) + (longlong)sVar2 * 8);
    *piVar1 = param_2 >> 10;
    piVar1[1] = param_3 >> 10;
    *(char *)(lVar4 + sVar2) = (param_4 == '\0') + '\x01';
  }
  *(short *)(lVar3 + 2) = *(short *)(lVar3 + 2) + 1;
  return;
}



/* 140105d70  FUN_140105d70  size=133 */

/* [analysis] engine; 133 bytes, 39 instrs, 4 branches; callers: 3, callees: 1 */

undefined8 FUN_140105d70(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar3 + 8) < (uint)(*(short *)(lVar3 + 0x62) + 1 + (int)*(short *)(lVar3 + 0x1a))) {
    uVar5 = FUN_1400cd520(lVar3,1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    uVar5 = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x59) != '\0') {
    sVar2 = *(short *)(lVar3 + 2);
    piVar1 = (int *)(*(longlong *)(lVar3 + 8) + (longlong)sVar2 * 8);
    lVar4 = *(longlong *)(lVar3 + 0x10);
    *piVar1 = param_2 >> 10;
    piVar1[1] = param_3 >> 10;
    *(undefined1 *)(sVar2 + lVar4) = 1;
  }
  *(short *)(lVar3 + 2) = *(short *)(lVar3 + 2) + 1;
  return uVar5;
}



/* 140105e00  FUN_140105e00  size=290 */

/* [analysis] engine; 290 bytes, 86 instrs, 13 branches; callers: 0, callees: 1 */

int FUN_140105e00(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  short *psVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  if (*(char *)(param_1 + 0x58) != '\0') {
    return 0;
  }
  psVar2 = *(short **)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (*(char *)(param_1 + 0x59) == '\0') {
    *psVar2 = *psVar2 + 1;
    goto LAB_140105e9e;
  }
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar3 + 0xc) < (uint)(*(short *)(lVar3 + 0x60) + 1 + (int)*(short *)(lVar3 + 0x18)))
  {
    iVar6 = FUN_1400cd520(lVar3,0,1);
    if (iVar6 == 0) goto LAB_140105e74;
  }
  else {
    iVar6 = 0;
LAB_140105e74:
    sVar5 = *psVar2;
    if (0 < sVar5) {
      *(short *)(*(longlong *)(psVar2 + 0xc) + -2 + (longlong)sVar5 * 2) = psVar2[1] + -1;
      sVar5 = *psVar2;
    }
    *psVar2 = sVar5 + 1;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_140105e9e:
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (((uint)(*(short *)(lVar3 + 0x62) + 1 + (int)*(short *)(lVar3 + 0x1a)) <= *(uint *)(lVar3 + 8))
     || (iVar7 = FUN_1400cd520(lVar3,1), iVar7 == 0)) {
    lVar3 = *(longlong *)(param_1 + 0x28);
    if (*(char *)(param_1 + 0x59) != '\0') {
      sVar5 = *(short *)(lVar3 + 2);
      piVar1 = (int *)(*(longlong *)(lVar3 + 8) + (longlong)sVar5 * 8);
      lVar4 = *(longlong *)(lVar3 + 0x10);
      *piVar1 = param_2 >> 10;
      piVar1[1] = param_3 >> 10;
      *(undefined1 *)(sVar5 + lVar4) = 1;
    }
    *(short *)(lVar3 + 2) = *(short *)(lVar3 + 2) + 1;
  }
  return iVar7;
}



/* 140105f30  FUN_140105f30  size=119 */

/* [analysis] engine; 119 bytes, 39 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 FUN_140105f30(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  undefined8 uVar3;
  short sVar4;
  
  psVar1 = *(short **)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x59) == '\0') {
    *psVar1 = *psVar1 + 1;
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar2 + 0xc) < (uint)(*(short *)(lVar2 + 0x60) + 1 + (int)*(short *)(lVar2 + 0x18)))
  {
    uVar3 = FUN_1400cd520(lVar2,0,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
  sVar4 = *psVar1;
  if (0 < sVar4) {
    *(short *)(*(longlong *)(psVar1 + 0xc) + -2 + (longlong)sVar4 * 2) = psVar1[1] + -1;
    sVar4 = *psVar1;
  }
  *psVar1 = sVar4 + 1;
  return uVar3;
}



/* 140105fb0  FUN_140105fb0  size=206 */

/* [analysis] engine; 206 bytes, 56 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_140105fb0(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  undefined1 uVar1;
  
  FUN_1405f43a0(param_1,0,0x70);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2 + 6;
  param_1[7] = (longlong)param_2 + 0x34;
  param_1[8] = param_2 + 7;
  param_1[9] = param_2 + 8;
  param_1[10] = param_2 + 9;
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
    *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)((longlong)param_2 + 0x59);
    *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)((longlong)param_2 + 0x5a);
    uVar1 = *(undefined1 *)((longlong)param_2 + 0x5b);
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)((longlong)param_2 + 0x5c);
    *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)((longlong)param_2 + 0x5d);
    uVar1 = *(undefined1 *)((longlong)param_2 + 0x5e);
  }
  *(undefined1 *)((longlong)param_1 + 0x5b) = uVar1;
  *(char *)((longlong)param_1 + 0x5c) = param_3;
  param_1[0xc] = FUN_140105fb0;
  param_1[0xd] = &LAB_1401057c0;
  return;
}



/* 140106080  FUN_140106080  size=465 */

/* [analysis] engine; 465 bytes, 83 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140106080(longlong param_1,longlong param_2,char param_3)

{
  FUN_1405f43a0(param_1,0,0x3e0);
  if (param_3 == '\0') {
    FUN_140105fb0(param_1,param_2,0);
    *(undefined8 *)(param_1 + 800) = *(undefined8 *)(param_2 + 0xb0);
    *(longlong *)(param_1 + 0x330) = *(longlong *)(param_2 + 0xb0) + 0x1108;
    *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_2 + 0x430);
    *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(param_2 + 0x3fc);
    *(undefined8 *)(param_1 + 0x360) = *(undefined8 *)(param_2 + 0x410);
    *(undefined4 *)(param_1 + 0x354) = *(undefined4 *)(param_2 + 0x404);
    *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(param_2 + 0x3f8);
    *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_2 + 0x408);
    *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_2 + 0x400);
    *(longlong *)(param_1 + 0x338) = param_2 + 0x368;
    *(undefined1 *)(param_1 + 0x340) = *(undefined1 *)(param_2 + 0x371);
    *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_2 + 0x424);
    *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(param_2 + 0x438);
    *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(param_2 + 0x440);
    return;
  }
  FUN_140105fb0(param_1,param_2,param_3);
  *(longlong *)(param_1 + 0x330) = param_2 + 0x730;
  *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(param_2 + 0x658);
  *(undefined4 *)(param_1 + 0x370) = *(undefined4 *)(param_2 + 0x660);
  *(undefined8 *)(param_1 + 0x368) = *(undefined8 *)(param_2 + 0x668);
  *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_2 + 0x6f0);
  *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_2 + 0x6e8);
  *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(param_2 + 0x674);
  *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_2 + 0x678);
  *(undefined8 *)(param_1 + 0x3a0) = *(undefined8 *)(param_2 + 0x680);
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_2 + 0x688);
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_2 + 0x720);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_2 + 0x728);
  *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_2 + 0x670);
  return;
}



/* 140106260  FUN_140106260  size=643 */

/* [analysis] engine; 643 bytes, 166 instrs, 16 branches; callers: 0, callees: 1 */

void FUN_140106260(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short *psVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong local_res8;
  undefined1 local_res10 [8];
  longlong local_res18;
  
  local_res8 = param_1;
  local_res18 = param_3;
  FUN_1405f43a0(param_3,0,0x2d0);
  FUN_1405f43a0((byte *)(param_3 + 0xc0),0,0x178);
  bVar1 = *(byte *)(param_2 + 8);
  *(byte *)(param_3 + 0xc0) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0xc4);
    uVar8 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0xc);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  bVar1 = *(byte *)(param_2 + 9);
  *(byte *)(param_3 + 0xc1) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0xfc);
    uVar8 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x28);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  bVar1 = *(byte *)(param_2 + 10);
  *(byte *)(param_3 + 0xc2) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0x124);
    uVar8 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x3c);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  bVar1 = *(byte *)(param_2 + 0xb);
  *(byte *)(param_3 + 0xc3) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0x15c);
    uVar8 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x58);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  *(undefined4 *)(param_3 + 0x184) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_3 + 0x188) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_3 + 0x18c) = *(undefined4 *)(param_2 + 0x74);
  *(uint *)(param_3 + 400) = (uint)*(ushort *)(param_2 + 0x78);
  *(uint *)(param_3 + 0x194) = (uint)*(ushort *)(param_2 + 0x7a);
  bVar1 = *(byte *)(param_2 + 0x7c);
  *(byte *)(param_3 + 0x198) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0x19c);
    uVar8 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x80);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  bVar1 = *(byte *)(param_2 + 0x7d);
  *(byte *)(param_3 + 0x199) = bVar1;
  if (bVar1 != 0) {
    piVar5 = (int *)(param_3 + 0x1d0);
    uVar8 = (ulonglong)bVar1;
    psVar6 = (short *)(param_2 + 0x9a);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  *(undefined1 *)(param_3 + 0x204) = *(undefined1 *)(param_2 + 0x7e);
  *(undefined4 *)(param_3 + 0x20c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_3 + 0x210) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_3 + 0x214) = *(undefined4 *)(param_2 + 0xb4);
  *(longlong *)(param_3 + 0x230) = local_res18;
  iVar3 = *(int *)(*(longlong *)(local_res8 + 0xd0) + 0x5c);
  if (iVar3 != -1) {
    *(int *)(local_res18 + 0x2c8) = iVar3;
    lVar7 = *(longlong *)(local_res8 + 0xd0);
    if (*(int *)(lVar7 + 0x5c) != 0) {
      do {
        uVar4 = *(uint *)(lVar7 + 0x5c) ^ *(uint *)(lVar7 + 0x5c) << 0xd;
        uVar4 = uVar4 ^ uVar4 >> 0x11;
        *(uint *)(lVar7 + 0x5c) = uVar4 << 5 ^ uVar4;
        lVar7 = *(longlong *)(local_res8 + 0xd0);
      } while (*(int *)(lVar7 + 0x5c) < 0);
    }
  }
  if (*(int *)(local_res18 + 0x2c8) == 0) {
    uVar4 = (uint)local_res10 ^ (uint)&local_res8 ^ (uint)&local_res18;
    uVar4 = (uVar4 >> 10 ^ uVar4) >> 10 ^ uVar4;
    if (uVar4 == 0) {
      uVar4 = 0x7384;
    }
    *(uint *)(local_res18 + 0x2c8) = uVar4;
  }
  return;
}



/* 140106570  FUN_140106570  size=563 */

/* [analysis] engine; 563 bytes, 137 instrs, 25 branches; callers: 0, callees: 0 */

undefined8 FUN_140106570(longlong param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  byte *pbVar10;
  
  *(undefined8 **)(param_1 + 0x650) = (undefined8 *)(param_1 + 0x4b8);
  *(longlong *)(param_1 + 0x4b0) = param_1 + 0xb0;
  pbVar6 = param_2 + (param_3 & 0xffffffff);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(byte **)(param_1 + 0x4c0) = param_2;
  *(byte **)(param_1 + 0x4c8) = pbVar6;
  *(undefined8 *)(param_1 + 0x4b8) = param_2;
  if (pbVar6 <= param_2) {
LAB_140106681:
    return 0xa0;
  }
  piVar9 = *(int **)(param_1 + 0x4b0);
  pbVar4 = param_2 + 4;
  do {
    bVar1 = *param_2;
    lVar8 = 0;
    iVar2 = 0;
    pbVar10 = param_2 + 1;
    pbVar5 = pbVar4 + 1;
    switch(bVar1) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xe:
    case 0xf:
    case 0x15:
    case 0x16:
    case 0x1e:
    case 0x1f:
      goto LAB_140106681;
    default:
      if (bVar1 < 0x20) {
        return 0xa0;
      }
      if (bVar1 < 0xf7) {
        iVar2 = bVar1 - 0x8b;
      }
      else {
        pbVar10 = param_2 + 2;
        pbVar5 = pbVar4 + 2;
        if (pbVar6 < pbVar10) {
          return 0xa0;
        }
        bVar1 = *param_2;
        if (bVar1 < 0xfb) {
          iVar2 = (uint)bVar1 * 0x100 + -0xf694 + (uint)param_2[1];
        }
        else {
          iVar2 = (0xfa94 - (uint)param_2[1]) + (uint)bVar1 * -0x100;
        }
      }
      goto LAB_1401066dc;
    case 0xc:
      if (pbVar6 <= pbVar10) {
        return 0xa0;
      }
      bVar1 = *pbVar10;
      pbVar5 = pbVar4 + 2;
      pbVar10 = param_2 + 2;
      if (bVar1 != 7) {
        return 0xa0;
      }
      lVar8 = 4;
      break;
    case 0xd:
      lVar8 = 2;
      break;
    case 0xff:
      if (pbVar6 < pbVar5) {
        return 0xa0;
      }
      pbVar5 = pbVar4 + 5;
      bVar1 = *pbVar10;
      pbVar10 = param_2 + 5;
      iVar2 = CONCAT31(CONCAT21(CONCAT11(bVar1,param_2[2]),param_2[3]),param_2[4]);
      if (64000 < iVar2 + 32000U) {
        return 0xa0;
      }
LAB_1401066dc:
      iVar2 = iVar2 << 0x10;
    }
    lVar3 = (longlong)piVar9 + (-0xb0 - param_1) >> 2;
    iVar7 = (int)lVar8;
    if (iVar7 != 0) {
      if (lVar3 < *(int *)(&UNK_1406537e0 + lVar8 * 4)) {
        return 0xa1;
      }
      piVar9 = piVar9 + -(longlong)*(int *)(&UNK_1406537e0 + lVar8 * 4);
      if (iVar7 == 2) {
        *(undefined4 *)(param_1 + 0x58) = 1;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *piVar9;
        *(int *)(param_1 + 0x40) = piVar9[1];
        *(undefined4 *)(param_1 + 0x44) = 0;
        return 0;
      }
      if (iVar7 == 4) {
        *(undefined4 *)(param_1 + 0x58) = 1;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *piVar9;
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + piVar9[1];
        *(int *)(param_1 + 0x40) = piVar9[2];
        *(int *)(param_1 + 0x44) = piVar9[3];
        return 0;
      }
      return 0xa0;
    }
    if (0xff < lVar3) {
      return 0xa0;
    }
    *piVar9 = iVar2;
    piVar9 = piVar9 + 1;
    *(int **)(param_1 + 0x4b0) = piVar9;
    pbVar4 = pbVar5;
    param_2 = pbVar10;
    if (pbVar6 <= pbVar10) {
      return 0xa0;
    }
  } while( true );
}



/* 1401068c0  FUN_1401068c0  size=376 */

/* [analysis] scripting; 376 bytes, 81 instrs, 4 branches; text: "postscript-cmaps"; callers: 0,
   callees: 3 */

undefined8
FUN_1401068c0(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
             undefined8 param_5,undefined8 param_6,char param_7,undefined4 param_8,
             undefined8 param_9)

{
  longlong lVar1;
  undefined8 uVar2;
  
  FUN_1405f43a0(param_1,0,0x740);
  lVar1 = FUN_1400d3e90(*(undefined8 *)(param_2 + 0x90),"postscript-cmaps",1);
  if (lVar1 == 0) {
    uVar2 = 7;
  }
  else {
    param_1[0xcb] = lVar1;
    *(undefined4 *)(param_1 + 0xb) = 0;
    *(undefined1 *)((longlong)param_1 + 0x5c) = 1;
    param_1[1] = param_2;
    param_1[2] = param_4;
    *param_1 = *(undefined8 *)(param_2 + 0x98);
    if (param_4 != 0) {
      lVar1 = **(longlong **)(param_4 + 0xf0);
      param_1[3] = lVar1;
      param_1[4] = lVar1 + 0x18;
      param_1[5] = lVar1 + 0x60;
      FUN_1400cdac0();
      param_1[0xd] = **(undefined8 **)(param_3 + 0x38);
      param_1[0xc] = 0;
      if (param_7 != '\0') {
        param_1[0xc] = *(undefined8 *)(*(longlong *)(param_4 + 0xf0) + 0x28);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[0xe] = FUN_1401056e0;
    param_1[0xf] = &LAB_1401057c0;
    param_1[0x10] = &LAB_1401057f0;
    param_1[0x11] = FUN_140105820;
    param_1[0x12] = FUN_1401058b0;
    param_1[0x13] = FUN_140105960;
    param_1[0x14] = FUN_1401059f0;
    param_1[0x15] = FUN_140105b40;
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0x10);
    param_1[0xcd] = param_5;
    *(undefined4 *)(param_1 + 0xde) = param_8;
    param_1[0xdd] = param_6;
    param_1[0xdf] = param_9;
    uVar2 = 0;
    param_1[0xe0] = FUN_1401068c0;
    param_1[0xe1] = FUN_140106a40;
    param_1[0xe2] = FUN_140106570;
    param_1[0xe3] = FUN_140106ac0;
  }
  return uVar2;
}



/* 140106a40  FUN_140106a40  size=121 */

/* [analysis] engine; 121 bytes, 28 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140106a40(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  lVar1 = param_1[2];
  uVar2 = *param_1;
  if (lVar1 != 0) {
    puVar3 = (undefined8 *)param_1[4];
    uVar7 = puVar3[1];
    *(undefined8 *)(lVar1 + 0x98) = *puVar3;
    *(undefined8 *)(lVar1 + 0xa0) = uVar7;
    uVar4 = *(undefined4 *)((longlong)puVar3 + 0x14);
    uVar5 = *(undefined4 *)(puVar3 + 3);
    uVar6 = *(undefined4 *)((longlong)puVar3 + 0x1c);
    *(undefined4 *)(lVar1 + 0xa8) = *(undefined4 *)(puVar3 + 2);
    *(undefined4 *)(lVar1 + 0xac) = uVar4;
    *(undefined4 *)(lVar1 + 0xb0) = uVar5;
    *(undefined4 *)(lVar1 + 0xb4) = uVar6;
    *(undefined8 *)(lVar1 + 0xb8) = puVar3[4];
  }
  if ((code *)param_1[0xe7] != (code *)0x0) {
    (*(code *)param_1[0xe7])(param_1[0xe6]);
    FUN_1400d3bb0(uVar2,param_1[0xe6]);
    param_1[0xe6] = 0;
  }
  return;
}



/* 140106ac0  FUN_140106ac0  size=1053 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1053 bytes, 262 instrs, 35 branches; callers: 0, callees: 8 */

undefined4 FUN_140106ac0(undefined8 *param_1,longlong param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  char cVar16;
  undefined8 *puVar17;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined4 local_90;
  undefined4 local_88;
  int *local_80;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  int local_48;
  undefined8 local_44;
  int local_3c;
  undefined8 local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_b8;
  cVar16 = *(char *)((longlong)param_1 + 0x5c);
  local_74 = 0;
  if ((cVar16 != '\0') && (param_1[0x65] == 0)) {
    return 8;
  }
  uVar7 = *param_1;
  puVar17 = *(undefined8 **)param_1[0x66];
  if (puVar17 == (undefined8 *)0x0) {
    ((undefined8 *)param_1[0x66])[1] = FUN_1401097c0;
    uVar15 = FUN_1400d3b20(uVar7,0x290,&local_74);
    *(undefined8 *)param_1[0x66] = uVar15;
    if (local_74 != 0) {
      return 0x40;
    }
    puVar17 = *(undefined8 **)param_1[0x66];
    *puVar17 = uVar7;
    if (cVar16 == '\0') {
      puVar17[0x51] = *(undefined8 *)(param_1[100] + 0x10e8);
    }
    puVar17[0x18] = 0;
    puVar17[0x1a] = 0;
    puVar17[0x1c] = puVar17 + 1;
    puVar17[0x16] = FUN_140108a70;
    puVar17[0x17] = FUN_140108a10;
    puVar17[0x19] = FUN_1401088d0;
    puVar17[0x1b] = uVar7;
  }
  puVar17[0x1e] = param_1;
  puVar17[0x1d] = param_1;
  lVar8 = param_1[1];
  lVar9 = param_1[2];
  local_68 = 0;
  lVar10 = *(longlong *)(lVar8 + 0x90);
  cVar2 = *(char *)(lVar9 + 0xf8);
  cVar3 = *(char *)(*(longlong *)(lVar8 + 0xd0) + 0x58);
  local_58 = param_2 + (ulonglong)param_3;
  cVar4 = *(char *)(lVar10 + 0x3c);
  cVar5 = *(char *)(lVar9 + 0xf9);
  local_44 = 0;
  local_38 = 0;
  if (cVar2 == '\0') {
    local_48 = 0x400;
    local_3c = 0x400;
  }
  else {
    iVar13 = *(int *)(lVar9 + 0xfc) + 0x20;
    local_48 = (int)(iVar13 + (iVar13 >> 0x1f & 0x3fU)) >> 6;
    iVar13 = *(int *)(lVar9 + 0x100) + 0x20;
    local_3c = (int)(iVar13 + (iVar13 >> 0x1f & 0x3fU)) >> 6;
  }
  iVar11 = local_3c;
  iVar13 = local_48;
  if (cVar16 == '\0') {
    uVar12 = *(undefined1 *)(lVar8 + 0x408);
  }
  else {
    uVar12 = 0;
  }
  *(undefined1 *)((longlong)puVar17 + 0xd) = uVar12;
  *(char *)((longlong)puVar17 + 0xc) = cVar16;
  *(undefined4 *)(puVar17 + 2) = 0;
  if (cVar2 != '\0') {
    *(undefined4 *)(puVar17 + 2) = 1;
  }
  if ((cVar5 != '\0') && ((cVar3 == '\0' || ((cVar3 < '\0' && (cVar4 == '\0')))))) {
    *(uint *)(puVar17 + 2) = cVar2 != '\0' | 2;
  }
  *(undefined4 *)((longlong)puVar17 + 0x104) = *(undefined4 *)(lVar10 + 0x40);
  *(undefined4 *)(puVar17 + 0x21) = *(undefined4 *)(lVar10 + 0x44);
  *(undefined4 *)((longlong)puVar17 + 0x10c) = *(undefined4 *)(lVar10 + 0x48);
  *(undefined4 *)(puVar17 + 0x22) = *(undefined4 *)(lVar10 + 0x4c);
  *(undefined4 *)((longlong)puVar17 + 0x114) = *(undefined4 *)(lVar10 + 0x50);
  *(undefined4 *)(puVar17 + 0x23) = *(undefined4 *)(lVar10 + 0x54);
  *(undefined4 *)((longlong)puVar17 + 0x11c) = *(undefined4 *)(lVar10 + 0x58);
  *(undefined4 *)(puVar17 + 0x24) = *(undefined4 *)(lVar10 + 0x5c);
  uVar6 = *(ushort *)(param_1[1] + 0x68);
  *(uint *)(puVar17 + 0x14) = (uint)uVar6;
  local_60 = param_2;
  local_50 = param_2;
  if (cVar5 != '\0') {
    if ((local_48 < 1) || (local_3c < 1)) {
      return 0x24;
    }
    if (((0x7fff < uVar6) ||
        (iVar14 = FUN_1400cc460(0x7d00000,(ulonglong)uVar6 << 0x10), iVar14 < iVar13)) ||
       (iVar14 < iVar11)) {
      return 0xa4;
    }
  }
  local_70 = (undefined4)local_38;
  local_6c = local_38._4_4_;
  local_78 = 0;
  FUN_140109460(puVar17,&local_48);
  iVar13 = *(int *)(puVar17 + 1);
  piVar1 = (int *)(puVar17 + 1);
  if (iVar13 == 0) {
    cVar16 = *(char *)((longlong)puVar17 + 0x101);
    *(undefined1 *)((longlong)puVar17 + 0x134) = 0;
    *(undefined4 *)(puVar17 + 0x1a) = 0;
    FUN_1400cdac0(*(undefined8 *)(puVar17[0x1d] + 0x18));
    local_80 = &local_78;
    local_88 = 0;
    local_90 = 0;
    local_98 = 0;
    FUN_14010b310(puVar17,&local_68,puVar17 + 0x16,&local_70);
    iVar13 = *piVar1;
    while (iVar13 == 0) {
      if ((cVar16 == '\0') || (-1 < *(int *)(puVar17 + 0x1a))) {
        lVar8 = puVar17[0x1d];
        FUN_140105b40(lVar8);
        FUN_1400cd2f0(*(undefined8 *)(lVar8 + 0x18));
        iVar13 = *piVar1;
        break;
      }
      *(undefined1 *)((longlong)puVar17 + 0x134) = 1;
      cVar16 = '\0';
      *(undefined4 *)(puVar17 + 0x1a) = 0;
      FUN_1400cdac0(*(undefined8 *)(puVar17[0x1d] + 0x18));
      local_80 = &local_78;
      local_88 = 0;
      local_90 = 0;
      local_98 = 0;
      FUN_14010b310(puVar17,&local_68,puVar17 + 0x16,&local_70);
      iVar13 = *piVar1;
    }
  }
  if ((piVar1 == (int *)0x0) || (iVar13 != 0)) {
    if (iVar13 != 0) {
      return 3;
    }
  }
  else {
    *piVar1 = 0;
  }
  if (*(char *)(puVar17[0x1d] + 0x5c) == '\0') {
    **(int **)(puVar17[0x1d] + 0x338) = (int)(short)((uint)(local_78 + 0x8000) >> 0x10);
  }
  return 0;
}



/* 140106ee0  FUN_140106ee0  size=383 */

/* [analysis] engine; 383 bytes, 85 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_140106ee0(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  char param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  lVar2 = *(longlong *)(param_2 + 1000);
  FUN_1405f43a0(param_1,0,0x448);
  param_1[1] = param_2;
  *(undefined1 *)((longlong)param_1 + 0x59) = 1;
  param_1[2] = param_4;
  uVar4 = 0;
  *param_1 = *(undefined8 *)(param_2 + 0x98);
  if (param_4 != 0) {
    lVar3 = **(longlong **)(param_4 + 0xf0);
    param_1[3] = lVar3;
    param_1[4] = lVar3 + 0x18;
    param_1[5] = lVar3 + 0x60;
    FUN_1400cdac0();
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    if (((param_5 != '\0') && (param_3 != 0)) &&
       ((undefined8 *)**(longlong **)(param_3 + 0x38) != (undefined8 *)0x0)) {
      param_1[0xd] = *(undefined8 *)**(longlong **)(param_3 + 0x38);
      param_1[0xc] = *(undefined8 *)(*(longlong *)(param_4 + 0xf0) + 0x28);
    }
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xe] = FUN_140105c30;
  param_1[0xf] = &LAB_1401057c0;
  param_1[0x10] = &LAB_1401057f0;
  param_1[0x11] = FUN_140105d20;
  param_1[0x12] = FUN_140105d70;
  param_1[0x13] = FUN_140105f30;
  param_1[0x14] = FUN_140105e00;
  param_1[0x15] = FUN_140105b40;
  param_1[0x16] = lVar2;
  uVar1 = *(uint *)(lVar2 + 0xa0);
  *(uint *)((longlong)param_1 + 0x3fc) = uVar1;
  param_1[0x82] = *(undefined8 *)(lVar2 + 0x5b8);
  if (*(int *)(lVar2 + 0x60c) != 1) {
    if (uVar1 < 0x4d8) {
      uVar4 = 0x6b;
    }
    else {
      uVar4 = 0x8000;
      if (uVar1 < 0x846c) {
        uVar4 = 0x46b;
      }
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x424) = param_6;
  param_1[0x87] = param_7;
  *(undefined4 *)((longlong)param_1 + 0x404) = uVar4;
  param_1[0x88] = param_8;
  return;
}



/* 140107060  FUN_140107060  size=277 */

/* [analysis] engine; 277 bytes, 63 instrs, 8 branches; callers: 0, callees: 0 */

undefined8 FUN_140107060(longlong param_1,longlong param_2,undefined4 param_3)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 1000);
  lVar5 = lVar2 + 0x5e0;
  if (*(int *)(lVar2 + 0x8b0) != 0) {
    bVar3 = (**(code **)(*(longlong *)(lVar2 + 0x10e8) + 0x10))(lVar2 + 0x10b8,param_3);
    if (*(uint *)(lVar2 + 0x8b0) <= (uint)bVar3) {
      return 3;
    }
    lVar5 = *(longlong *)(lVar2 + 0x8b8 + (ulonglong)bVar3 * 8);
    if ((*(longlong *)(param_1 + 0x60) != 0) && (param_2 != 0)) {
      *(undefined8 *)(param_1 + 0x68) =
           *(undefined8 *)(**(longlong **)(param_2 + 0x38) + 8 + (ulonglong)bVar3 * 8);
    }
  }
  uVar1 = *(uint *)(lVar5 + 0x2a0);
  *(uint *)(param_1 + 0x3f8) = uVar1;
  *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(lVar5 + 0x2c0);
  if (*(int *)(*(longlong *)(param_1 + 0xb0) + 0x60c) == 1) {
    uVar4 = 0;
  }
  else if (uVar1 < 0x4d8) {
    uVar4 = 0x6b;
  }
  else {
    uVar4 = 0x8000;
    if (uVar1 < 0x846c) {
      uVar4 = 0x46b;
    }
  }
  *(undefined4 *)(param_1 + 0x400) = uVar4;
  *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(lVar5 + 0x220);
  *(undefined4 *)(param_1 + 0x36c) = *(undefined4 *)(lVar5 + 0x224);
  *(longlong *)(param_1 + 0x430) = lVar5;
  return 0;
}



/* 1401071a0  FUN_1401071a0  size=128 */

/* [analysis] engine; 128 bytes, 44 instrs, 8 branches; callers: 0, callees: 0 */

ulonglong FUN_1401071a0(longlong param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (param_2 < 0x100) {
    pcVar3 = (char *)(**(code **)(param_1 + 0x20))
                               (*(undefined2 *)
                                 (*(longlong *)(param_1 + 0x18) + (ulonglong)param_2 * 2));
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x28) != 0) {
      do {
        pcVar4 = *(char **)(*(longlong *)(param_1 + 0x30) + uVar7 * 8);
        if ((pcVar4 != (char *)0x0) && (*pcVar4 == *pcVar3)) {
          lVar5 = (longlong)pcVar3 - (longlong)pcVar4;
          do {
            cVar1 = *pcVar4;
            cVar2 = pcVar4[lVar5];
            if (cVar1 != cVar2) break;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) {
            return uVar7;
          }
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(param_1 + 0x28));
    }
  }
  return 0;
}



/* 140107220  FUN_140107220  size=219 */

/* [analysis] engine; 219 bytes, 65 instrs, 13 branches; callers: 0, callees: 0 */

ulonglong FUN_140107220(longlong param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar3 = *param_2;
  uVar6 = 0;
  do {
    uVar3 = uVar3 + 1;
    if (0xff < uVar3) {
      *param_2 = 0;
      return uVar6;
    }
    uVar6 = 0;
    if (uVar3 < 0x100) {
      pcVar4 = (char *)(**(code **)(param_1 + 0x20))
                                 (*(undefined2 *)
                                   (*(longlong *)(param_1 + 0x18) + (ulonglong)uVar3 * 2));
      uVar9 = 0;
      if (*(uint *)(param_1 + 0x28) != 0) {
        do {
          pcVar5 = *(char **)(*(longlong *)(param_1 + 0x30) + uVar9 * 8);
          if ((pcVar5 != (char *)0x0) && (*pcVar5 == *pcVar4)) {
            lVar7 = (longlong)pcVar4 - (longlong)pcVar5;
            do {
              cVar1 = *pcVar5;
              cVar2 = pcVar5[lVar7];
              if (cVar1 != cVar2) break;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) {
              uVar6 = uVar9;
              break;
            }
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)(param_1 + 0x28));
      }
    }
    if ((int)uVar6 != 0) {
      *param_2 = uVar3;
      return uVar6;
    }
  } while( true );
}



/* 1401073e0  FUN_1401073e0  size=91 */

/* [analysis] engine; 91 bytes, 29 instrs, 3 branches; callers: 0, callees: 0 */

short FUN_1401073e0(longlong param_1,uint *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar2 = uVar3;
  if (uVar3 <= *param_2 + 1) {
    uVar2 = *param_2 + 1;
  }
  uVar3 = *(int *)(param_1 + 0x1c) + uVar3;
  if (uVar2 < uVar3) {
    do {
      sVar1 = *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar2 * 2);
      if (sVar1 != 0) {
        *param_2 = uVar2;
        return sVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  *param_2 = 0;
  return 0;
}



/* 140107440  FUN_140107440  size=81 */

/* [analysis] engine; 81 bytes, 19 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 FUN_140107440(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  pcVar2 = *(code **)(*(longlong *)(lVar1 + 0x298) + 8);
  if (pcVar2 == (code *)0x0) {
    return 7;
  }
  uVar3 = (*pcVar2)(*(undefined8 *)(lVar1 + 0x98),param_1,*(undefined4 *)(lVar1 + 0x240),
                    &LAB_14010e960,0,lVar1);
  return uVar3;
}



/* 1401074c0  FUN_1401074c0  size=284 */

/* [analysis] engine; 284 bytes, 89 instrs, 16 branches; callers: 2, callees: 0 */

int FUN_1401074c0(undefined8 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  pbVar5 = (byte *)*param_1;
  iVar6 = 0;
  bVar7 = false;
  bVar3 = false;
  if ((param_2 <= pbVar5) || (0x22 < param_3 - 2U)) {
    return 0;
  }
  if ((*pbVar5 - 0x2b & 0xfd) == 0) {
    bVar7 = *pbVar5 == 0x2d;
    pbVar5 = pbVar5 + 1;
    if (pbVar5 == param_2) {
      return 0;
    }
    if ((*pbVar5 - 0x2b & 0xfd) == 0) {
      return 0;
    }
  }
  for (; pbVar5 < param_2; pbVar5 = pbVar5 + 1) {
    bVar1 = *pbVar5;
    if ((((bVar1 < 0x21) && ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) ||
        (0x7f < bVar1)) ||
       ((cVar2 = (&DAT_140653760)[bVar1 & 0x7f], cVar2 < '\0' || (param_3 <= cVar2)))) break;
    iVar4 = (int)(0x7fffffff / (longlong)param_3);
    if ((iVar4 < iVar6) || ((iVar6 == iVar4 && ((char)(0x7fffffff % (longlong)param_3) < cVar2)))) {
      bVar3 = true;
    }
    else {
      iVar6 = iVar6 * param_3 + (int)cVar2;
    }
  }
  *param_1 = pbVar5;
  if (bVar3) {
    iVar6 = 0x7fffffff;
  }
  iVar4 = -iVar6;
  if (!bVar7) {
    iVar4 = iVar6;
  }
  return iVar4;
}



/* 1401075e0  FUN_1401075e0  size=633 */

/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 633 bytes, 204 instrs, 49 branches; callers: 5, callees: 2 */

int FUN_1401075e0(ulonglong *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  byte *local_res20;
  
  iVar5 = 0;
  local_res20 = (byte *)*param_1;
  bVar2 = false;
  bVar3 = false;
  bVar10 = false;
  iVar7 = 1;
  iVar8 = 0;
  if (local_res20 < param_2) {
    bVar4 = *local_res20;
    if ((bVar4 == 0x2d) || (bVar4 == 0x2b)) {
      bVar10 = bVar4 == 0x2d;
      local_res20 = local_res20 + 1;
      if (local_res20 == param_2) {
        return 0;
      }
      bVar4 = *local_res20;
      if (bVar4 == 0x2d) {
        return 0;
      }
      if (bVar4 == 0x2b) {
        return 0;
      }
    }
    pbVar9 = local_res20;
    if (bVar4 != 0x2e) {
      iVar5 = FUN_140107860(&local_res20);
      if (local_res20 == pbVar9) {
        return 0;
      }
      if (iVar5 < 0x8000) {
        iVar5 = iVar5 << 0x10;
      }
      else {
        bVar2 = true;
      }
    }
    pbVar9 = local_res20;
    if ((local_res20 < param_2) && (*local_res20 == 0x2e)) {
      while (pbVar9 = pbVar9 + 1, pbVar9 < param_2) {
        bVar4 = *pbVar9;
        if ((((bVar4 < 0x21) && ((0x100003601U >> ((ulonglong)bVar4 & 0x3f) & 1) != 0)) ||
            (0x7f < bVar4)) || (9 < (byte)(&DAT_140653760)[bVar4 & 0x7f])) break;
        if ((iVar7 < 0xccccccc) && (iVar8 < 0xccccccc)) {
          iVar8 = (int)(char)(&DAT_140653760)[bVar4 & 0x7f] + iVar8 * 10;
          if ((iVar5 == 0) && (0 < param_3)) {
            param_3 = param_3 + -1;
          }
          else {
            iVar7 = iVar7 * 10;
          }
        }
      }
    }
    pbVar1 = pbVar9 + 1;
    if ((pbVar1 < param_2) && ((*pbVar9 + 0xbb & 0xdf) == 0)) {
      local_res20 = pbVar1;
      iVar6 = FUN_140107860(&local_res20,param_2);
      if (pbVar1 == local_res20) {
        return 0;
      }
      pbVar9 = local_res20;
      if (iVar6 < 0x3e9) {
        if (iVar6 < -1000) {
          bVar3 = true;
        }
        else {
          param_3 = param_3 + iVar6;
        }
      }
      else {
        bVar2 = true;
      }
    }
    *param_1 = (ulonglong)pbVar9;
    if ((iVar5 != 0) || (iVar8 != 0)) {
      if (bVar2) {
LAB_14010782f:
        iVar5 = 0x7fffffff;
      }
      else {
        if (bVar3) {
          return 0;
        }
        for (; 0 < param_3; param_3 = param_3 + -1) {
          if (0xccccccb < iVar5) goto LAB_14010782f;
          iVar5 = iVar5 * 10;
          if (iVar8 < 0xccccccc) {
            iVar8 = iVar8 * 10;
          }
          else {
            if (iVar7 == 1) goto LAB_14010782f;
            iVar7 = iVar7 / 10;
          }
        }
        for (; param_3 < 0; param_3 = param_3 + 1) {
          iVar5 = iVar5 / 10;
          if (iVar7 < 0xccccccc) {
            iVar7 = iVar7 * 10;
          }
          else {
            iVar8 = iVar8 / 10;
          }
          if ((iVar5 == 0) && (iVar8 == 0)) {
            return 0;
          }
        }
        if (iVar8 != 0) {
          iVar7 = FUN_1400cc460(iVar8,iVar7);
          iVar8 = -(iVar5 + iVar7);
          if (!bVar10) {
            iVar8 = iVar5 + iVar7;
          }
          return iVar8;
        }
      }
      if (bVar10) {
        return -iVar5;
      }
      return iVar5;
    }
  }
  return 0;
}



/* 140107860  FUN_140107860  size=140 */

/* [analysis] engine; 140 bytes, 40 instrs, 4 branches; callers: 4, callees: 1 */

ulonglong FUN_140107860(undefined8 *param_1,char *param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  char *local_res8;
  
  pcVar2 = (char *)*param_1;
  local_res8 = pcVar2;
  uVar1 = FUN_1401074c0(&local_res8,param_2,10);
  if (local_res8 == pcVar2) {
    return 0;
  }
  if ((local_res8 < param_2) && (*local_res8 == '#')) {
    pcVar2 = local_res8 + 1;
    local_res8 = pcVar2;
    uVar1 = FUN_1401074c0(&local_res8,param_2,uVar1 & 0xffffffff);
    if (local_res8 == pcVar2) {
      return 0;
    }
  }
  *param_1 = local_res8;
  return uVar1;
}



/* 1401078f0  FUN_1401078f0  size=540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 540 bytes, 135 instrs, 20 branches; callers: 1, callees: 7 */

int FUN_1401078f0(undefined8 *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  int *local_a0;
  int local_98 [2];
  undefined4 local_90 [2];
  int local_88;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_c8;
  lVar1 = param_1[2];
  iVar10 = -1;
  local_90[0] = 3;
  iVar2 = FUN_140107d40(param_1,local_90,1);
  if ((iVar2 != 1) || (local_88 < 0)) {
switchD_140107a1b_caseD_17:
    return 0xa0;
  }
  *(int *)(lVar1 + 0x38) = local_88;
  if (local_88 != 0) {
    local_a0 = local_98;
    local_a8 = 0;
    uVar5 = FUN_1400d3cc0(*param_1,0x10,0);
    *(undefined8 *)(lVar1 + 0x30) = uVar5;
    if (local_98[0] != 0) {
      return local_98[0];
    }
  }
  lVar11 = -0x10;
  do {
    plVar9 = (longlong *)param_1[1];
    if ((int)plVar9[3] < 2) {
      FUN_140107fc0(plVar9);
    }
    do {
      *(undefined4 *)(plVar9 + 3) = 0;
      lVar6 = FUN_140107f40(plVar9);
      if (lVar6 != 0) {
        lVar7 = (*plVar9 - lVar6) + -1;
        goto LAB_1401079e8;
      }
    } while (((int)plVar9[3] < 3) && (1 < (int)plVar9[3]));
    lVar7 = 0;
LAB_1401079e8:
    if (lVar6 == 0) {
      return 0xa0;
    }
    iVar2 = FUN_1401080a0(lVar6,lVar7);
    switch(iVar2) {
    case 0x14:
    case 0x15:
    case 0x16:
      *(int *)(lVar1 + 0x38) = iVar10 + 1;
      FUN_140148820(*(undefined8 *)(lVar1 + 0x30),iVar10 + 1,0x10,&LAB_1400f1e40);
      return 0;
    default:
      goto switchD_140107a1b_caseD_17;
    case 0x22:
    case 0x24:
    case 0x25:
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x10;
      if (*(int *)(lVar1 + 0x38) <= iVar10) {
        return 0xa0;
      }
      local_78[0] = 5;
      local_68 = 5;
      puVar8 = (undefined4 *)(*(longlong *)(lVar1 + 0x30) + lVar11);
      local_58 = 3;
      local_48 = 3;
      iVar3 = FUN_140107d40(param_1,local_78,4);
      if (iVar3 < 3) {
        return 0xa0;
      }
      *puVar8 = local_70;
      puVar8[1] = local_60;
      if (iVar2 == 0x25) {
        puVar8[2] = 0;
        puVar8[3] = local_50;
      }
      else {
        puVar8[2] = local_50;
        if ((iVar2 != 0x22) || (uVar4 = local_40, iVar3 != 4)) {
          uVar4 = 0;
        }
        puVar8[3] = uVar4;
      }
      break;
    case 0x4b:
      break;
    }
  } while( true );
}



/* 140107b60  FUN_140107b60  size=474 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 474 bytes, 118 instrs, 19 branches; callers: 1, callees: 6 */

int FUN_140107b60(undefined8 *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  int *local_a0;
  int local_98 [2];
  undefined4 local_90 [2];
  int local_88;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_c8;
  lVar1 = param_1[2];
  iVar8 = -1;
  local_90[0] = 3;
  iVar2 = FUN_140107d40(param_1,local_90,1);
  if ((iVar2 == 1) && (-1 < local_88)) {
    *(int *)(lVar1 + 0x28) = local_88;
    if (local_88 != 0) {
      local_a0 = local_98;
      local_a8 = 0;
      uVar3 = FUN_1400d3cc0(*param_1,0x14,0);
      *(undefined8 *)(lVar1 + 0x20) = uVar3;
      if (local_98[0] != 0) {
        return local_98[0];
      }
    }
    lVar7 = -0x14;
LAB_140107c02:
    do {
      plVar9 = (longlong *)param_1[1];
      if ((int)plVar9[3] < 2) {
        FUN_140107fc0(plVar9);
      }
      do {
        *(undefined4 *)(plVar9 + 3) = 0;
        lVar4 = FUN_140107f40(plVar9);
        if (lVar4 != 0) {
          lVar5 = (*plVar9 - lVar4) + -1;
          goto LAB_140107c47;
        }
      } while (((int)plVar9[3] < 3) && (1 < (int)plVar9[3]));
      lVar5 = 0;
LAB_140107c47:
      if (lVar4 == 0) {
        return 0xa0;
      }
      iVar2 = FUN_1401080a0(lVar4,lVar5);
      if (iVar2 < 0x14) {
        return 0xa0;
      }
      if ((iVar2 < 0x16) || (iVar2 == 0x17)) {
        *(int *)(lVar1 + 0x28) = iVar8 + 1;
        return 0;
      }
      if (iVar2 == 0x38) {
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 0x14;
        if (*(int *)(lVar1 + 0x28) <= iVar8) {
          return 0xa0;
        }
        local_78[0] = 3;
        local_68 = 2;
        puVar6 = (undefined4 *)(*(longlong *)(lVar1 + 0x20) + lVar7);
        local_58 = 2;
        local_48 = 2;
        local_38 = 2;
        iVar2 = FUN_140107d40(param_1,local_78,5);
        if (iVar2 != 5) {
          return 0xa0;
        }
        *puVar6 = local_70;
        puVar6[1] = local_60;
        puVar6[2] = local_50;
        puVar6[3] = local_40;
        puVar6[4] = local_30;
        goto LAB_140107c02;
      }
    } while (iVar2 == 0x4b);
  }
  return 0xa0;
}



/* 140107d40  FUN_140107d40  size=303 */

/* [analysis] engine; 303 bytes, 87 instrs, 15 branches; callers: 10, callees: 2 */

ulonglong FUN_140107d40(longlong param_1,uint *param_2,int param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  IMAGE_DOS_HEADER *pIVar7;
  uint uVar8;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (5 < param_3) {
    return 0;
  }
  uVar8 = 0;
  if (0 < param_3) {
    lVar6 = 0;
    do {
      pIVar7 = &IMAGE_DOS_HEADER_140000000;
      if (*param_2 == 0) {
        FUN_140108030();
        if (*(int *)(puVar2 + 3) < 2) {
          pcVar5 = (char *)*puVar2;
          pcVar3 = pcVar5 + -1;
          do {
            if ((char *)puVar2[2] <= pcVar5) break;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            *puVar2 = pcVar5;
            if ((cVar1 == '\r') || (cVar1 == '\n')) {
              *(undefined4 *)(puVar2 + 3) = 2;
              goto LAB_140107dff;
            }
          } while (cVar1 != '\x1a');
          *(undefined4 *)(puVar2 + 3) = 3;
        }
        else {
          pcVar3 = (char *)0x0;
        }
      }
      else {
        pcVar3 = (char *)FUN_140107f40(puVar2);
        pIVar7 = &IMAGE_DOS_HEADER_140000000;
      }
LAB_140107dff:
      if (pcVar3 == (char *)0x0) break;
      if (*param_2 < 6) {
                    /* WARNING: Could not recover jumptable at 0x000140107e2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)(pIVar7->e_magic +
                          *(uint *)(pIVar7[0x20fe].e_res_4_ + (longlong)(int)*param_2 * 2 + 4)))
                          (pIVar7->e_magic +
                           *(uint *)(pIVar7[0x20fe].e_res_4_ + (longlong)(int)*param_2 * 2 + 4));
        return uVar4;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 1;
      param_2 = param_2 + 4;
    } while (lVar6 < param_3);
  }
  return (ulonglong)uVar8;
}



/* 140107f40  FUN_140107f40  size=128 */

/* [analysis] engine; 128 bytes, 40 instrs, 8 branches; callers: 8, callees: 1 */

char * FUN_140107f40(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  FUN_140108030();
  if (0 < *(int *)(param_1 + 3)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)*param_1;
  pcVar1 = pcVar3 + -1;
  do {
    if ((char *)param_1[2] <= pcVar3) break;
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *param_1 = pcVar3;
    if (cVar2 == ' ') {
      return pcVar1;
    }
    if (cVar2 == '\t') {
      return pcVar1;
    }
    if ((cVar2 == '\r') || (cVar2 == '\n')) {
      *(undefined4 *)(param_1 + 3) = 2;
      return pcVar1;
    }
    if (cVar2 == ';') {
      *(undefined4 *)(param_1 + 3) = 1;
      return pcVar1;
    }
  } while (cVar2 != '\x1a');
  *(undefined4 *)(param_1 + 3) = 3;
  return pcVar1;
}



/* 140107fc0  FUN_140107fc0  size=100 */

/* [analysis] engine; 100 bytes, 32 instrs, 5 branches; callers: 7, callees: 1 */

char * FUN_140107fc0(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  FUN_140108030();
  if (1 < *(int *)(param_1 + 3)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)*param_1;
  pcVar1 = pcVar3 + -1;
  do {
    if ((char *)param_1[2] <= pcVar3) break;
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *param_1 = pcVar3;
    if ((cVar2 == '\r') || (cVar2 == '\n')) {
      *(undefined4 *)(param_1 + 3) = 2;
      return pcVar1;
    }
  } while (cVar2 != '\x1a');
  *(undefined4 *)(param_1 + 3) = 3;
  return pcVar1;
}



/* 140108030  FUN_140108030  size=103 */

/* [analysis] engine; 103 bytes, 33 instrs, 8 branches; callers: 3, callees: 0 */

ulonglong FUN_140108030(undefined8 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  
  if (0 < *(int *)(param_1 + 3)) {
    return 0x3b;
  }
  pbVar3 = (byte *)*param_1;
  do {
    if ((byte *)param_1[2] <= pbVar3) {
      *(undefined4 *)(param_1 + 3) = 3;
      return 0xffffffff;
    }
    bVar1 = *pbVar3;
    uVar2 = (ulonglong)bVar1;
    pbVar3 = pbVar3 + 1;
    *param_1 = pbVar3;
  } while ((bVar1 == 0x20) || (bVar1 == 9));
  if ((bVar1 == 0xd) || (bVar1 == 10)) {
    *(undefined4 *)(param_1 + 3) = 2;
    return uVar2;
  }
  if (bVar1 == 0x3b) {
    *(undefined4 *)(param_1 + 3) = 1;
    return uVar2;
  }
  if (bVar1 == 0x1a) {
    *(undefined4 *)(param_1 + 3) = 3;
    return uVar2;
  }
  return (ulonglong)bVar1;
}



/* 1401080a0  FUN_1401080a0  size=147 */

/* [analysis] engine; 147 bytes, 45 instrs, 7 branches; text: "Ascender" "AxisType" "AxisLabel";
   callers: 5, callees: 1 */

int FUN_1401080a0(char *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = 0;
  lVar3 = 0;
  do {
    if (*(&PTR_s_Ascender_1406531b0)[lVar3] == *param_1) {
      for (; iVar2 < 0x4a; iVar2 = iVar2 + 1) {
        if (*(&PTR_s_Ascender_1406531b0)[lVar3] != *param_1) {
          return 0x4b;
        }
        iVar1 = strncmp((&PTR_s_Ascender_1406531b0)[lVar3],param_1,param_2);
        if (iVar1 == 0) {
          return iVar2;
        }
        lVar3 = lVar3 + 1;
      }
    }
    iVar2 = iVar2 + 1;
    lVar3 = lVar3 + 1;
    if (0x49 < iVar2) {
      return 0x4b;
    }
  } while( true );
}



/* 140108140  FUN_140108140  size=215 */

/* [analysis] engine; 215 bytes, 61 instrs, 7 branches; callers: 3, callees: 1 */

undefined8 FUN_140108140(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  int local_res8 [2];
  
  lVar1 = param_1[2];
  local_res8[0] = 0;
  if (param_2 <= 0x7fffffff / (ulonglong)param_1[2]) {
    uVar3 = FUN_1400d3cc0(*param_1,1,*(undefined4 *)(param_1 + 6),lVar1 * param_2 & 0xffffffff,
                          param_1[7],local_res8);
    param_1[7] = uVar3;
    if (local_res8[0] == 0) {
      param_1[3] = param_2;
      param_1[6] = lVar1 * param_2;
      if ((ulonglong)param_1[5] <= param_2) {
        return 1;
      }
      piVar2 = (int *)param_1[1];
      if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
        *piVar2 = 0x82;
      }
      param_1[5] = param_2;
      return 0;
    }
  }
  piVar2 = (int *)param_1[1];
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
    *piVar2 = 0x40;
  }
  return 0;
}



/* 140108220  FUN_140108220  size=414 */

/* [analysis] engine; 414 bytes, 121 instrs, 22 branches; callers: 1, callees: 0 */

ulonglong FUN_140108220(longlong param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong in_RAX;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar10 = 0;
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 4) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  do {
    uVar7 = uVar10 * 5;
    cVar2 = *(char *)(param_1 + 0x70 + uVar10 * 0x14);
    lVar1 = param_1 + uVar10 * 0x14;
    if (cVar2 == '\0') {
LAB_140108291:
      if ((*param_3 & 10) != 0) {
        iVar4 = *(int *)(lVar1 + 0x60);
        uVar9 = param_3[4];
        uVar6 = iVar4 - iVar3;
        uVar7 = (ulonglong)uVar6;
        if (((int)uVar6 <= (int)uVar9) &&
           (uVar6 = *(int *)(param_1 + 100 + uVar10 * 0x14) + iVar3, uVar7 = (ulonglong)uVar6,
           (int)uVar9 <= (int)uVar6)) {
          if (*(char *)(param_1 + 8) == '\0') {
            if ((int)(uVar9 - iVar4) < *(int *)(param_1 + 0x10)) {
              uVar6 = param_3[5];
              uVar5 = uVar6 + 0x8000 & 0xffff0000;
            }
            else {
              uVar6 = param_3[5];
              uVar9 = *(int *)(param_1 + 0x6c + uVar10 * 0x14) + 0x10000;
              uVar5 = uVar6 + 0x8000 & 0xffff0000;
              if ((int)uVar5 <= (int)uVar9) {
                uVar5 = uVar9;
              }
            }
          }
          else {
            uVar6 = param_3[5];
            uVar5 = *(uint *)(param_1 + 0x6c + uVar10 * 0x14);
          }
          uVar9 = *param_2;
LAB_14010838a:
          if (uVar9 != 0) {
            param_2[5] = param_2[5] + (uVar5 - uVar6);
            *param_2 = uVar9 | 0x10;
          }
          uVar9 = 0;
          if (*param_3 != 0) {
            param_3[5] = param_3[5] + (uVar5 - uVar6);
            uVar9 = *param_3 | 0x10;
            *param_3 = uVar9;
          }
          return CONCAT71((uint7)(uint3)(uVar9 >> 8),1);
        }
      }
    }
    else {
      uVar9 = *param_2;
      if ((uVar9 & 5) != 0) {
        uVar6 = param_2[4];
        uVar5 = *(int *)(lVar1 + 0x60) - iVar3;
        uVar7 = (ulonglong)uVar5;
        if ((int)uVar5 <= (int)uVar6) {
          iVar4 = *(int *)(param_1 + 100 + uVar10 * 0x14);
          uVar5 = iVar4 + iVar3;
          uVar7 = (ulonglong)uVar5;
          if ((int)uVar6 <= (int)uVar5) {
            if (*(char *)(param_1 + 8) == '\0') {
              if ((int)(iVar4 - uVar6) < *(int *)(param_1 + 0x10)) {
                uVar6 = param_2[5];
                uVar5 = uVar6 + 0x8000 & 0xffff0000;
              }
              else {
                uVar6 = param_2[5];
                uVar8 = *(int *)(param_1 + 0x6c + uVar10 * 0x14) - 0x10000;
                uVar5 = uVar6 + 0x8000 & 0xffff0000;
                if ((int)uVar8 <= (int)uVar5) {
                  uVar5 = uVar8;
                }
              }
            }
            else {
              uVar6 = param_2[5];
              uVar5 = *(uint *)(param_1 + 0x6c + uVar10 * 0x14);
            }
            goto LAB_14010838a;
          }
        }
      }
      if (cVar2 == '\0') goto LAB_140108291;
    }
    uVar9 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar9;
    if (*(uint *)(param_1 + 4) <= uVar9) {
      return uVar7 & 0xffffffffffffff00;
    }
  } while( true );
}



/* 1401083c0  FUN_1401083c0  size=1245 */

/* [analysis] engine; 1245 bytes, 333 instrs, 42 branches; callers: 1, callees: 4 */

void FUN_1401083c0(int *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  int local_res8;
  
  lVar3 = *(longlong *)(param_2 + 0xf0);
  local_res8 = 0;
  iVar7 = 0;
  FUN_1405f43a0(param_1,0,0x150);
  *param_1 = *(int *)(param_2 + 0x38);
  iVar4 = FUN_1400cc460(*(undefined4 *)(*(longlong *)(lVar3 + 0x328) + 0x184),0x3e80000);
  param_1[3] = iVar4;
  param_1[4] = *(int *)(*(longlong *)(lVar3 + 0x328) + 0x188) << 0x10;
  param_1[5] = *(int *)(*(longlong *)(lVar3 + 0x328) + 0x18c) << 0x10;
  lVar3 = *(longlong *)(lVar3 + 0x328);
  uVar10 = (ulonglong)*(byte *)(lVar3 + 0xc2);
  uVar14 = (ulonglong)*(byte *)(lVar3 + 0xc0);
  bVar1 = *(byte *)(lVar3 + 0xc1);
  bVar2 = *(byte *)(lVar3 + 0xc3);
  if ((*(int *)(lVar3 + 0x210) == 1) &&
     ((uVar14 == 0 ||
      ((((uVar14 == 4 && (*(int *)(lVar3 + 0xc4) * 0x10000 < -0x780000)) &&
        (*(int *)(lVar3 + 200) * 0x10000 < -0x780000)) &&
       ((0x3700000 < *(int *)(lVar3 + 0xcc) * 0x10000 &&
        (0x3700000 < *(int *)(lVar3 + 0xd0) * 0x10000)))))))) {
    param_1[0x14] = -0x780001;
    iVar4 = FUN_1400cea40(0xff87ffff,*param_1);
    param_1[0x16] = *param_1;
    param_1[0x10] = 0x31;
    param_1[0x15] = (iVar4 + 0x8000U & 0xffff0000) - 0x8000;
    param_1[0xc] = *(int *)(param_2 + 0x130) * 2 + 0x3700001;
    iVar4 = FUN_1400cea40();
    param_1[8] = 0x32;
    *(undefined1 *)((longlong)param_1 + 9) = 1;
    param_1[0xd] = (iVar4 + 0x8000U & 0xffff0000) + 0x8000;
    param_1[0xe] = *param_1;
    return;
  }
  uVar13 = 0;
  if (uVar14 != 0) {
    do {
      param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] = *(int *)(lVar3 + 0xc4 + uVar13 * 4) << 0x10;
      param_1[((ulonglong)(uint)param_1[1] + 5) * 5] = *(int *)(lVar3 + 200 + uVar13 * 4) << 0x10;
      uVar9 = (ulonglong)(uint)param_1[1];
      iVar4 = param_1[(uVar9 + 5) * 5] - param_1[uVar9 * 5 + 0x18];
      if (-1 < iVar4) {
        if (iVar4 <= iVar7) {
          iVar4 = iVar7;
        }
        iVar7 = iVar4;
        if (uVar13 == 0) {
          *(undefined1 *)(param_1 + uVar9 * 5 + 0x1c) = 1;
          uVar9 = (ulonglong)(uint)param_1[1];
          iVar4 = param_1[uVar9 * 5 + 0x19];
        }
        else {
          param_1[(uVar9 + 5) * 5] = param_1[(uVar9 + 5) * 5] + *(int *)(param_2 + 0x130) * 2;
          param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] =
               param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] + *(int *)(param_2 + 0x130) * 2;
          *(undefined1 *)(param_1 + (ulonglong)(uint)param_1[1] * 5 + 0x1c) = 0;
          uVar9 = (ulonglong)(uint)param_1[1];
          iVar4 = param_1[uVar9 * 5 + 0x18];
        }
        param_1[uVar9 * 5 + 0x1a] = iVar4;
        param_1[1] = param_1[1] + 1;
      }
      uVar13 = uVar13 + 2;
    } while (uVar13 < uVar14);
    local_res8 = iVar7;
  }
  uVar14 = 0;
  if ((ulonglong)bVar1 != 0) {
    do {
      param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] = *(int *)(lVar3 + 0xfc + uVar14 * 4) << 0x10;
      param_1[((ulonglong)(uint)param_1[1] + 5) * 5] = *(int *)(lVar3 + 0x100 + uVar14 * 4) << 0x10;
      uVar13 = (ulonglong)(uint)param_1[1];
      iVar4 = param_1[uVar13 * 5 + 0x19] - param_1[uVar13 * 5 + 0x18];
      if (-1 < iVar4) {
        *(undefined1 *)(param_1 + uVar13 * 5 + 0x1c) = 1;
        param_1[(ulonglong)(uint)param_1[1] * 5 + 0x1a] =
             param_1[(ulonglong)(uint)param_1[1] * 5 + 0x19];
        param_1[1] = param_1[1] + 1;
        if (iVar4 <= local_res8) {
          iVar4 = local_res8;
        }
        local_res8 = iVar4;
      }
      uVar14 = uVar14 + 2;
    } while (uVar14 < bVar1);
  }
  iVar4 = FUN_1400cc460(0x10000,*param_1);
  uVar14 = 0;
  if (param_1[1] != 0) {
    piVar11 = param_1 + 0x1a;
    do {
      uVar13 = 0;
      iVar15 = 0x7fffffff;
      iVar7 = *piVar11;
      if ((char)piVar11[2] == '\0') {
        uVar13 = 2;
        if (2 < uVar10) {
          do {
            iVar6 = *(int *)(lVar3 + 0x124 + uVar13 * 4) * 0x10000 + *(int *)(param_2 + 0x130) * 2;
            iVar5 = iVar6 - iVar7;
            if (-1 < iVar7 - iVar6) {
              iVar5 = iVar7 - iVar6;
            }
            if ((iVar5 < iVar15) && (iVar5 < iVar4)) {
              *piVar11 = iVar6;
              iVar15 = iVar5;
              if (iVar5 == 0) break;
            }
            uVar13 = uVar13 + 2;
          } while (uVar13 < uVar10);
        }
      }
      else {
        if ((ulonglong)bVar2 != 0) {
          do {
            iVar6 = *(int *)(lVar3 + 0x160 + uVar13 * 4);
            iVar12 = iVar6 * 0x10000;
            iVar5 = iVar7 + iVar6 * -0x10000;
            iVar6 = iVar12 - iVar7;
            if (-1 < iVar5) {
              iVar6 = iVar5;
            }
            if ((iVar6 < iVar15) && (iVar6 < iVar4)) {
              *piVar11 = iVar12;
              iVar15 = iVar6;
              if (iVar6 == 0) break;
            }
            uVar13 = uVar13 + 2;
          } while (uVar13 < bVar2);
        }
        if (1 < uVar10) {
          iVar5 = *(int *)(lVar3 + 0x128) * 0x10000;
          iVar6 = iVar7 + *(int *)(lVar3 + 0x128) * -0x10000;
          iVar7 = iVar5 - iVar7;
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if ((iVar7 < iVar15) && (iVar7 < iVar4)) {
            *piVar11 = iVar5;
          }
        }
      }
      uVar14 = uVar14 + 1;
      piVar11 = piVar11 + 5;
    } while (uVar14 < (uint)param_1[1]);
  }
  uVar10 = 0;
  if ((0 < local_res8) && (iVar4 = FUN_1400cc460(0x10000,local_res8), iVar4 < param_1[3])) {
    iVar4 = FUN_1400cc460(0x10000,local_res8);
    param_1[3] = iVar4;
  }
  if (*param_1 < param_1[3]) {
    *(undefined1 *)(param_1 + 2) = 1;
    iVar4 = FUN_1400ce830(0x999a);
    param_1[6] = 0x999a - iVar4;
    if (0x7fff < 0x999a - iVar4) {
      param_1[6] = 0x7fff;
    }
  }
  if (*(char *)(param_2 + 0x102) != '\0') {
    param_1[6] = 0;
  }
  if (param_1[1] != 0) {
    piVar11 = param_1 + 0x1a;
    do {
      iVar4 = piVar11[2];
      iVar7 = FUN_1400cea40(*piVar11,*param_1);
      if ((char)iVar4 == '\0') {
        uVar8 = iVar7 + 0x8000 + param_1[6];
      }
      else {
        uVar8 = (iVar7 - param_1[6]) + 0x8000;
      }
      uVar10 = uVar10 + 1;
      piVar11[1] = uVar8 & 0xffff0000;
      piVar11 = piVar11 + 5;
    } while (uVar10 < (uint)param_1[1]);
  }
  return;
}



/* 1401088a0  FUN_1401088a0  size=45 */

/* [analysis] engine; 45 bytes, 16 instrs, 3 branches; callers: 7, callees: 0 */

undefined1 FUN_1401088a0(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined1 *)param_1[3];
  if (puVar2 < (undefined1 *)param_1[2]) {
    uVar1 = *puVar2;
    param_1[3] = puVar2 + 1;
    return uVar1;
  }
  piVar3 = (int *)*param_1;
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
    *piVar3 = 0x55;
  }
  return 0;
}



/* 1401088d0  FUN_1401088d0  size=305 */

/* [analysis] engine; 305 bytes, 86 instrs, 8 branches; callers: 0, callees: 2 */

void FUN_1401088d0(longlong param_1,undefined4 *param_2)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  lVar3 = *(longlong *)(param_1 + 0x38);
  if (*(char *)(lVar3 + 0x58) == '\0') {
    iVar6 = FUN_14010e710(lVar3,*param_2,param_2[1]);
    if (iVar6 == 0) goto LAB_140108920;
LAB_140108901:
    if (**(int **)(param_1 + 0x30) == 0) {
      **(int **)(param_1 + 0x30) = iVar6;
      return;
    }
  }
  else {
LAB_140108920:
    lVar4 = *(longlong *)(lVar3 + 0x18);
    if (*(uint *)(lVar4 + 8) < (uint)(*(short *)(lVar4 + 0x62) + 3 + (int)*(short *)(lVar4 + 0x1a)))
    {
      iVar6 = FUN_1400cd520(lVar4,3);
      if (iVar6 != 0) goto LAB_140108901;
    }
    lVar4 = *(longlong *)(lVar3 + 0x28);
    if (*(char *)(lVar3 + 0x59) != '\0') {
      sVar2 = *(short *)(lVar4 + 2);
      lVar5 = *(longlong *)(lVar4 + 0x10);
      piVar1 = (int *)(*(longlong *)(lVar4 + 8) + (longlong)sVar2 * 8);
      iVar6 = param_2[2];
      piVar1[1] = (int)param_2[3] >> 10;
      *piVar1 = iVar6 >> 10;
      *(undefined1 *)(lVar5 + sVar2) = 2;
    }
    *(short *)(lVar4 + 2) = *(short *)(lVar4 + 2) + 1;
    lVar4 = *(longlong *)(lVar3 + 0x28);
    if (*(char *)(lVar3 + 0x59) != '\0') {
      sVar2 = *(short *)(lVar4 + 2);
      lVar5 = *(longlong *)(lVar4 + 0x10);
      piVar1 = (int *)(*(longlong *)(lVar4 + 8) + (longlong)sVar2 * 8);
      iVar6 = param_2[4];
      piVar1[1] = (int)param_2[5] >> 10;
      *piVar1 = iVar6 >> 10;
      *(undefined1 *)(lVar5 + sVar2) = 2;
    }
    *(short *)(lVar4 + 2) = *(short *)(lVar4 + 2) + 1;
    lVar4 = *(longlong *)(lVar3 + 0x28);
    if (*(char *)(lVar3 + 0x59) != '\0') {
      sVar2 = *(short *)(lVar4 + 2);
      lVar3 = *(longlong *)(lVar4 + 0x10);
      piVar1 = (int *)(*(longlong *)(lVar4 + 8) + (longlong)sVar2 * 8);
      iVar6 = param_2[6];
      piVar1[1] = (int)param_2[7] >> 10;
      *piVar1 = iVar6 >> 10;
      *(undefined1 *)(lVar3 + sVar2) = 1;
    }
    *(short *)(lVar4 + 2) = *(short *)(lVar4 + 2) + 1;
  }
  return;
}



/* 140108a10  FUN_140108a10  size=95 */

/* [analysis] engine; 95 bytes, 30 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140108a10(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (((*(char *)(lVar1 + 0x58) != '\0') ||
      (iVar2 = FUN_14010e710(lVar1,*param_2,param_2[1]), iVar2 == 0)) &&
     (iVar2 = FUN_140105d70(lVar1,param_2[2],param_2[3]), iVar2 == 0)) {
    return;
  }
  if (**(int **)(param_1 + 0x30) == 0) {
    **(int **)(param_1 + 0x30) = iVar2;
  }
  return;
}



/* 140108a70  FUN_140108a70  size=28 */

/* [analysis] engine; 28 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140108a70(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  FUN_140105b40(lVar1);
  *(undefined1 *)(lVar1 + 0x58) = 0;
  return;
}



/* 140108a90  FUN_140108a90  size=596 */

/* [analysis] engine; 596 bytes, 175 instrs, 18 branches; callers: 2, callees: 3 */

void FUN_140108a90(int param_1,uint param_2,int param_3,int *param_4,int param_5,char param_6,
                  int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  *param_4 = 0;
  if (((param_5 == 0) && (param_6 == '\0')) || (param_1 < 0x28f)) {
    return;
  }
  if (param_6 == '\0') {
    *param_4 = param_5 / 2;
    return;
  }
  iVar9 = *param_7;
  iVar8 = param_7[4];
  iVar1 = param_7[1];
  iVar2 = param_7[7];
  iVar3 = param_7[5];
  iVar12 = param_7[6];
  iVar4 = param_7[2];
  iVar5 = param_7[3];
  uVar6 = FUN_1400cea40(param_5 + param_3);
  iVar7 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar7 == 0; iVar7 = iVar7 + -1) {
    }
  }
  iVar10 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> iVar10 == 0; iVar10 = iVar10 + -1) {
    }
  }
  iVar11 = iVar12 << 0x10;
  if (iVar10 + iVar7 < 0x2e) {
    iVar7 = FUN_1400cea40(uVar6,param_2);
  }
  else {
    iVar7 = iVar11;
  }
  iVar10 = iVar9 * 0x10000;
  if (iVar10 <= iVar7) {
    if (iVar7 < iVar4 * 0x10000) {
      iVar7 = FUN_1400cc460(iVar10,param_2);
      if (iVar4 != iVar9) {
        iVar8 = FUN_1400ce830(uVar6 - iVar7,iVar5 - iVar1);
        iVar9 = FUN_1400cc460(iVar1 << 0x10,param_2);
        iVar8 = iVar8 + iVar9;
        goto LAB_140108c6e;
      }
LAB_140108be6:
      iVar9 = FUN_1400cc460(iVar4 * 0x10000,param_2);
      if (iVar8 - iVar4 != 0) {
        iVar8 = FUN_1400ce830(uVar6 - iVar9,iVar3 - iVar5,iVar8 - iVar4);
        iVar9 = FUN_1400cc460(iVar5 << 0x10,param_2);
        iVar8 = iVar8 + iVar9;
        goto LAB_140108c6e;
      }
    }
    else {
      if (iVar7 < iVar8 * 0x10000) goto LAB_140108be6;
      iVar1 = iVar2;
      if (iVar11 <= iVar7) goto LAB_140108c65;
    }
    iVar9 = FUN_1400cc460(iVar8 << 0x10,param_2);
    iVar12 = iVar12 - iVar8;
    iVar1 = iVar2;
    if (iVar12 != 0) {
      iVar8 = FUN_1400ce830(uVar6 - iVar9,iVar2 - iVar3,iVar12);
      iVar9 = FUN_1400cc460(iVar3 << 0x10,param_2);
      iVar8 = iVar8 + iVar9;
      goto LAB_140108c6e;
    }
  }
LAB_140108c65:
  iVar8 = FUN_1400cc460(iVar1 << 0x10,param_2);
LAB_140108c6e:
  *param_4 = iVar8;
  iVar9 = FUN_1400cc460(iVar8,param_1 * 2);
  *param_4 = param_5 / 2 + iVar9;
  return;
}



/* 140108cf0  FUN_140108cf0  size=503 */

/* [analysis] engine; 503 bytes, 148 instrs, 25 branches; callers: 1, callees: 1 */

void FUN_140108cf0(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  
  iVar4 = param_3 * *(int *)(param_1 + 0x20);
  uVar11 = (int)(*(longlong *)(param_2 + 0x18) - *(longlong *)(param_2 + 0x10) >> 3) - iVar4;
  uVar7 = (ulonglong)(uVar11 + param_3);
  if (param_3 != 0) {
    uVar9 = (ulonglong)param_3;
    do {
      uVar12 = (ulonglong)uVar11;
      lVar1 = *(longlong *)(param_2 + 0x10);
      puVar10 = *(undefined4 **)(param_1 + 0x28);
      if (uVar11 < (uint)(*(longlong *)(param_2 + 0x18) - lVar1 >> 3)) {
        iVar3 = *(int *)(lVar1 + 4 + uVar12 * 8);
        iVar8 = *(int *)(lVar1 + uVar12 * 8);
        if (iVar3 == 1) {
          iVar8 = iVar8 + (iVar8 >> 0x1f) + 0x2000 >> 0xe;
        }
        else if (iVar3 == 2) {
          iVar8 = iVar8 << 0x10;
        }
      }
      else {
        piVar2 = *(int **)(param_2 + 8);
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
        iVar8 = 0;
      }
      if (1 < *(uint *)(param_1 + 0x20)) {
        uVar6 = 1;
        do {
          puVar10 = puVar10 + 1;
          lVar1 = *(longlong *)(param_2 + 0x10);
          if ((uint)uVar7 < (uint)(*(longlong *)(param_2 + 0x18) - lVar1 >> 3)) {
            iVar3 = *(int *)(lVar1 + 4 + uVar7 * 8);
            iVar5 = *(int *)(lVar1 + uVar7 * 8);
            if (iVar3 == 1) {
              iVar5 = iVar5 + (iVar5 >> 0x1f) + 0x2000 >> 0xe;
            }
            else if (iVar3 == 2) {
              iVar5 = iVar5 << 0x10;
            }
          }
          else {
            piVar2 = *(int **)(param_2 + 8);
            if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
              *piVar2 = 0x82;
            }
            iVar5 = 0;
          }
          iVar3 = FUN_1400cea40(*puVar10,iVar5);
          iVar8 = iVar8 + iVar3;
          uVar7 = (ulonglong)((uint)uVar7 + 1);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x20));
      }
      if ((uint)(*(longlong *)(param_2 + 0x18) - *(longlong *)(param_2 + 0x10) >> 3) < uVar11) {
        piVar2 = *(int **)(param_2 + 8);
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
      }
      else {
        *(int *)(uVar12 * 8 + *(longlong *)(param_2 + 0x10)) = iVar8;
        *(undefined4 *)(uVar12 * 8 + 4 + *(longlong *)(param_2 + 0x10)) = 0;
      }
      uVar11 = uVar11 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  param_3 = iVar4 - param_3;
  if ((uint)(*(longlong *)(param_2 + 0x18) - *(longlong *)(param_2 + 0x10) >> 3) < param_3) {
    piVar2 = *(int **)(param_2 + 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa1;
      return;
    }
  }
  else {
    *(ulonglong *)(param_2 + 0x18) = *(longlong *)(param_2 + 0x18) + (ulonglong)param_3 * -8;
  }
  return;
}



/* 140108ef0  FUN_140108ef0  size=819 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 819 bytes, 246 instrs, 44 branches; callers: 4, callees: 2 */

void FUN_140108ef0(longlong param_1,int *param_2,int *param_3,undefined8 param_4,longlong param_5,
                  char param_6)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  int local_88 [6];
  undefined4 local_70 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStack_c8;
  iVar11 = 0;
  local_88[0] = *param_2;
  local_88[1] = *param_3;
  cVar1 = *(char *)(param_5 + 9);
  piVar8 = local_88 + 2;
  uVar9 = 0;
  lVar10 = 0;
  do {
    iVar4 = piVar8[-2];
    *piVar8 = iVar4;
    if (*(char *)(lVar10 + param_5) != '\0') {
      lVar2 = *(longlong *)(param_1 + 0x10);
      if (uVar9 < (uint)(*(longlong *)(param_1 + 0x18) - lVar2 >> 3)) {
        iVar5 = *(int *)(lVar2 + 4 + (ulonglong)uVar9 * 8);
        iVar6 = *(int *)(lVar2 + (ulonglong)uVar9 * 8);
        if (iVar5 == 1) {
          iVar6 = iVar6 + (iVar6 >> 0x1f) + 0x2000 >> 0xe;
        }
        else if (iVar5 == 2) {
          iVar6 = iVar6 << 0x10;
        }
      }
      else {
        piVar3 = *(int **)(param_1 + 8);
        if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
          *piVar3 = 0x82;
        }
        iVar6 = 0;
      }
      uVar9 = uVar9 + 1;
      *piVar8 = iVar4 + iVar6;
    }
    lVar10 = lVar10 + 1;
    piVar8 = piVar8 + 1;
  } while (lVar10 < (longlong)((ulonglong)(cVar1 != '\0') + 9));
  if (cVar1 == '\0') {
    local_5c = *param_3;
  }
  if (param_6 == '\0') {
    if (*(char *)(param_5 + 10) == '\0') {
      local_60 = *param_2;
    }
    else {
      lVar10 = *(longlong *)(param_1 + 0x10);
      if (uVar9 < (uint)(*(longlong *)(param_1 + 0x18) - lVar10 >> 3)) {
        iVar4 = *(int *)(lVar10 + 4 + (ulonglong)uVar9 * 8);
        iVar5 = *(int *)(lVar10 + (ulonglong)uVar9 * 8);
        if (iVar4 == 1) {
          iVar5 = iVar5 + (iVar5 >> 0x1f) + 0x2000 >> 0xe;
        }
        else if (iVar4 == 2) {
          local_60 = local_60 + iVar5 * 0x10000;
          uVar9 = uVar9 + 1;
          goto LAB_1401091a2;
        }
        local_60 = local_60 + iVar5;
        uVar9 = uVar9 + 1;
      }
      else {
        piVar8 = *(int **)(param_1 + 8);
        if ((piVar8 != (int *)0x0) && (*piVar8 == 0)) {
          *piVar8 = 0x82;
        }
        uVar9 = uVar9 + 1;
      }
    }
LAB_1401091a2:
    local_58 = local_60;
    if (*(char *)(param_5 + 0xb) != '\0') {
      lVar10 = *(longlong *)(param_1 + 0x10);
      if (uVar9 < (uint)(*(longlong *)(param_1 + 0x18) - lVar10 >> 3)) {
        iVar4 = *(int *)(lVar10 + 4 + (ulonglong)uVar9 * 8);
        piVar8 = (int *)(lVar10 + (ulonglong)uVar9 * 8);
        if (iVar4 == 1) {
          iVar11 = *piVar8;
          iVar11 = iVar11 + (iVar11 >> 0x1f) + 0x2000 >> 0xe;
        }
        else {
          iVar11 = *piVar8;
          if (iVar4 == 2) {
            iVar11 = local_5c + iVar11 * 0x10000;
            goto LAB_140109094;
          }
        }
      }
      else {
        piVar8 = *(int **)(param_1 + 8);
        if ((piVar8 != (int *)0x0) && (*piVar8 == 0)) {
          *piVar8 = 0x82;
          iVar11 = local_5c;
          goto LAB_140109094;
        }
      }
      iVar11 = local_5c + iVar11;
      goto LAB_140109094;
    }
  }
  else {
    iVar4 = local_60 - *param_2;
    if (iVar4 < 0) {
      iVar4 = *param_2 - local_60;
    }
    iVar5 = local_5c - *param_3;
    if (iVar5 < 0) {
      iVar5 = *param_3 - local_5c;
    }
    lVar10 = *(longlong *)(param_1 + 0x10);
    if (uVar9 < (uint)(*(longlong *)(param_1 + 0x18) - lVar10 >> 3)) {
      iVar6 = *(int *)(lVar10 + 4 + (ulonglong)uVar9 * 8);
      piVar8 = (int *)(lVar10 + (ulonglong)uVar9 * 8);
      if (iVar6 == 1) {
        iVar11 = *piVar8;
        iVar11 = iVar11 + (iVar11 >> 0x1f) + 0x2000 >> 0xe;
      }
      else {
        iVar11 = *piVar8;
        if (iVar6 == 2) {
          iVar11 = iVar11 << 0x10;
        }
      }
    }
    else {
      piVar8 = *(int **)(param_1 + 8);
      if ((piVar8 != (int *)0x0) && (*piVar8 == 0)) {
        *piVar8 = 0x82;
      }
    }
    if (iVar4 <= iVar5) {
      local_58 = *param_2;
      iVar11 = local_5c + iVar11;
      goto LAB_140109094;
    }
    local_60 = local_60 + iVar11;
    local_58 = local_60;
  }
  iVar11 = *param_3;
  local_58 = local_60;
LAB_140109094:
  iVar4 = local_58;
  local_54 = iVar11;
  puVar7 = local_70;
  lVar10 = 2;
  do {
    local_98 = puVar7[1];
    local_a0 = *puVar7;
    local_a8 = puVar7[-1];
    FUN_140109d90(param_4,puVar7[-4],puVar7[-3],puVar7[-2]);
    puVar7 = puVar7 + 6;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  *param_2 = iVar4;
  *param_3 = iVar11;
  return;
}



/* 140109230  FUN_140109230  size=554 */

/* [analysis] engine; 554 bytes, 160 instrs, 29 branches; callers: 3, callees: 2 */

void FUN_140109230(longlong param_1,longlong param_2,longlong param_3,int *param_4,char *param_5,
                  int param_6)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined8 local_3c;
  
  piVar1 = *(int **)(param_2 + 0x10);
  uVar10 = *(longlong *)(param_2 + 0x18) - (longlong)piVar1 >> 3;
  bVar7 = (byte)uVar10 & 1;
  uVar9 = (uint)uVar10;
  if (((*(char *)(param_1 + 0xc) == '\0') && ((uVar10 & 1) != 0)) && (*param_5 == '\0')) {
    if (uVar9 == 0) {
      piVar1 = *(int **)(param_2 + 8);
      if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
        *piVar1 = 0x82;
      }
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
      if (piVar1[1] == 1) {
        iVar4 = iVar4 + (iVar4 >> 0x1f) + 0x2000 >> 0xe;
      }
      else if (piVar1[1] == 2) {
        iVar4 = iVar4 << 0x10;
      }
    }
    *param_4 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0xf0) + 0x328) + 0x224) * 0x10000 +
               iVar4;
  }
  if (*(char *)(*(longlong *)(param_1 + 0xf0) + 0x340) == '\0') {
    uVar10 = (ulonglong)bVar7;
    if (bVar7 < uVar9) {
      uVar8 = bVar7 + 1;
      do {
        lVar3 = *(longlong *)(param_2 + 0x18);
        lVar5 = *(longlong *)(param_2 + 0x10);
        if ((uint)uVar10 < (uint)(lVar3 - lVar5 >> 3)) {
          iVar4 = *(int *)(lVar5 + 4 + uVar10 * 8);
          piVar1 = (int *)(lVar5 + uVar10 * 8);
          if (iVar4 == 1) {
            iVar4 = *piVar1;
            local_44 = iVar4 + (iVar4 >> 0x1f) + 0x2000 >> 0xe;
          }
          else {
            local_44 = *piVar1;
            if (iVar4 == 2) {
              local_44 = local_44 << 0x10;
            }
          }
        }
        else {
          piVar1 = *(int **)(param_2 + 8);
          if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
            *piVar1 = 0x82;
            lVar3 = *(longlong *)(param_2 + 0x18);
            lVar5 = *(longlong *)(param_2 + 0x10);
          }
          local_44 = 0;
        }
        local_44 = param_6 + local_44;
        if (uVar8 < (uint)(lVar3 - lVar5 >> 3)) {
          iVar4 = *(int *)(lVar5 + 4 + (ulonglong)uVar8 * 8);
          param_6 = *(int *)(lVar5 + (ulonglong)uVar8 * 8);
          if (iVar4 == 1) {
            param_6 = param_6 + (param_6 >> 0x1f) + 0x2000 >> 0xe;
          }
          else if (iVar4 == 2) {
            param_6 = param_6 << 0x10;
          }
        }
        else {
          piVar1 = *(int **)(param_2 + 8);
          if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
            *piVar1 = 0x82;
          }
          param_6 = 0;
        }
        param_6 = local_44 + param_6;
        local_48[0] = 0;
        local_3c = 0;
        local_40 = param_6;
        if ((*(longlong *)(param_3 + 0x28) != *(longlong *)(param_3 + 0x18)) ||
           (cVar2 = FUN_140108140(param_3,*(longlong *)(param_3 + 0x20) +
                                          *(longlong *)(param_3 + 0x18)), cVar2 != '\0')) {
          FUN_1405f3b80(*(longlong *)(param_3 + 0x28) * *(longlong *)(param_3 + 0x10) +
                        *(longlong *)(param_3 + 0x38),local_48);
          *(longlong *)(param_3 + 0x28) = *(longlong *)(param_3 + 0x28) + 1;
        }
        uVar6 = (uint)uVar10 + 2;
        uVar10 = (ulonglong)uVar6;
        uVar8 = uVar8 + 2;
      } while (uVar6 < uVar9);
    }
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x10);
  }
  *param_5 = '\x01';
  return;
}



/* 140109460  FUN_140109460  size=855 */

/* [analysis] engine; 855 bytes, 206 instrs, 22 branches; callers: 1, callees: 3 */

void FUN_140109460(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined4 local_res8 [2];
  undefined8 local_res18 [2];
  ulonglong in_stack_ffffffffffffffa8;
  ulonglong uVar16;
  
  lVar2 = *(longlong *)(param_1 + 0xf0);
  iVar10 = *(int *)(param_1 + 0xa4);
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  local_res8[0] = 0;
  local_res18[0] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  lVar3 = *(longlong *)(lVar2 + 0x328);
  bVar15 = *(longlong *)(param_1 + 0xf8) != lVar3;
  if (bVar15) {
    *(longlong *)(param_1 + 0xf8) = lVar3;
  }
  if ((*(char *)(param_1 + 0xc) == '\0') && (*(int *)(*(longlong *)(lVar2 + 800) + 0x1118) != 0)) {
    lVar4 = *(longlong *)(param_1 + 0x288);
    in_stack_ffffffffffffffa8 = 0;
    iVar7 = (**(code **)(*(longlong *)(*(longlong *)(lVar2 + 8) + 0x2e0) + 0x50))
                      (*(longlong *)(lVar2 + 8),local_res8,0,local_res18,0);
    *(int *)(param_1 + 8) = iVar7;
    if (iVar7 != 0) {
      return;
    }
    cVar5 = (**(code **)(lVar4 + 0x18))
                      (lVar3 + 0x238,*(undefined4 *)(lVar3 + 0x228),local_res8[0],local_res18[0]);
    if (cVar5 != '\0') {
      (**(code **)(lVar4 + 8))(*(undefined8 *)(lVar2 + 800),lVar3,local_res8[0],local_res18[0]);
    }
    bVar15 = cVar5 != '\0' || bVar15;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar3 + 0x240);
    *(undefined1 *)(param_1 + 0x61) = 0;
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar3 + 0x228);
    *(undefined4 *)(param_1 + 0x94) = local_res8[0];
    *(undefined8 *)(param_1 + 0x98) = local_res18[0];
  }
  iVar8 = (uint)*(ushort *)(*(longlong *)(*(longlong *)(lVar2 + 8) + 0x80) + 0x1a) << 0x10;
  iVar7 = *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x5c) != iVar8) {
    *(int *)(param_1 + 0x5c) = iVar8;
    bVar15 = true;
    iVar7 = iVar8;
  }
  *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x10) & 1;
  if ((*param_2 != *(longlong *)(param_1 + 0x14)) || (param_2[1] != *(longlong *)(param_1 + 0x1c)))
  {
    lVar3 = param_2[1];
    bVar15 = true;
    *(longlong *)(param_1 + 0x14) = *param_2;
    *(longlong *)(param_1 + 0x1c) = lVar3;
    *(undefined8 *)(param_1 + 0x24) = 0;
    uVar9 = *(undefined4 *)((longlong)param_2 + 4);
    lVar3 = param_2[1];
    uVar11 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)(param_1 + 0x2c) = (int)*param_2;
    *(undefined4 *)(param_1 + 0x30) = uVar9;
    *(int *)(param_1 + 0x34) = (int)lVar3;
    *(undefined4 *)(param_1 + 0x38) = uVar11;
    *(longlong *)(param_1 + 0x3c) = param_2[2];
    *(undefined4 *)(param_1 + 0x50) = 0x10000;
    *(undefined8 *)(param_1 + 0x44) = 0x10000;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(byte *)(param_1 + 0x102) == ((byte)*(uint *)(param_1 + 0x10) & 2)) {
    if (!bVar15) {
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0x102) = (byte)(*(uint *)(param_1 + 0x10) >> 1) & 1;
  }
  iVar8 = *(int *)(param_1 + 0xa0);
  uVar13 = 0x4b0000;
  if (iVar8 == 0) {
    iVar8 = 1000;
  }
  if (iVar7 < 0x40000) {
    iVar7 = 0x40000;
  }
  uVar14 = 0x3e80000 / (longlong)iVar8 & 0xffffffff;
  iVar12 = *(int *)(*(longlong *)(lVar2 + 0x328) + 0x194) << 0x10;
  *(int *)(param_1 + 0x124) = iVar12;
  if (iVar12 < 1) {
    uVar9 = FUN_1400cc460(0x4b0000,uVar14);
    *(undefined4 *)(param_1 + 0x124) = uVar9;
  }
  uVar9 = (undefined4)(in_stack_ffffffffffffffa8 >> 0x20);
  if (iVar10 < 1) {
    uVar16 = in_stack_ffffffffffffffa8 & 0xffffffff00000000;
    FUN_140108a90(uVar14,iVar7,*(undefined4 *)(param_1 + 0x124),param_1 + 300,uVar16,
                  *(undefined1 *)(param_1 + 0x102),param_1 + 0x104);
    uVar9 = (undefined4)(uVar16 >> 0x20);
  }
  else {
    iVar12 = FUN_1400cc460(iVar8 << 0x10);
    if (iVar10 <= iVar12) {
      iVar10 = FUN_1400cc460(iVar8 << 0x10,iVar7);
    }
    *(int *)(param_1 + 300) = 0;
    if ((iVar10 != 0) && (0x28e < (int)(0x3e80000 / (longlong)iVar8))) {
      *(int *)(param_1 + 300) = iVar10 / 2;
    }
  }
  iVar10 = *(int *)(*(longlong *)(lVar2 + 0x328) + 400);
  if ((iVar10 * 0x10000 < 1) || (*(int *)(param_1 + 0x124) <= iVar10 * 0x20000)) {
    uVar13 = 0x6e0000;
  }
  uVar11 = FUN_1400cc460(uVar13,uVar14);
  *(undefined4 *)(param_1 + 0x128) = uVar11;
  FUN_140108a90(uVar14,iVar7,*(undefined4 *)(param_1 + 0x128),param_1 + 0x130,CONCAT44(uVar9,uVar1),
                *(undefined1 *)(param_1 + 0x102),param_1 + 0x104);
  if ((*(int *)(param_1 + 300) == 0) && (*(int *)(param_1 + 0x130) == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 0x101) = uVar6;
  *(undefined1 *)(param_1 + 0x134) = 0;
  FUN_1401083c0(param_1 + 0x138,param_1);
  return;
}



/* 1401097c0  FUN_1401097c0  size=78 */

/* [analysis] engine; 78 bytes, 19 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1401097c0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = *param_1;
    FUN_1400d3bb0(uVar1,param_1[0xf]);
    param_1[0xf] = 0;
    FUN_1400d3bb0(uVar1,param_1[0x11]);
    param_1[0x11] = 0;
  }
  return;
}



/* 140109810  FUN_140109810  size=224 */

/* [analysis] engine; 224 bytes, 61 instrs, 8 branches; callers: 2, callees: 0 */

undefined8 FUN_140109810(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  short sVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint local_res8 [2];
  longlong local_res20;
  
  uVar5 = (ulonglong)param_2;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x50) == 0) {
    lVar1 = *(longlong *)(param_1 + 800);
    if ((*(longlong *)(lVar1 + 0x4d8) != 0) && (param_2 < 0x100)) {
      sVar2 = (*(code *)**(undefined8 **)(lVar1 + 0x10e8))(param_2);
      uVar5 = 0;
      if (*(uint *)(lVar1 + 0x20) != 0) {
        do {
          if (*(short *)(*(longlong *)(lVar1 + 0x4d8) + uVar5 * 2) == sVar2) {
            if (-1 < (int)uVar5) goto LAB_1401098ab;
            break;
          }
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)(lVar1 + 0x20));
      }
    }
    uVar3 = 0x12;
  }
  else {
LAB_1401098ab:
    uVar3 = (**(code **)(param_1 + 0x380))
                      (*(undefined8 *)(param_1 + 8),uVar5,&local_res20,local_res8);
    if ((int)uVar3 == 0) {
      param_3[2] = (ulonglong)local_res8[0] + local_res20;
      param_3[1] = local_res20;
      param_3[3] = local_res20;
      return 0;
    }
  }
  return uVar3;
}



/* 1401098f0  FUN_1401098f0  size=123 */

/* [analysis] engine; 123 bytes, 34 instrs, 3 branches; callers: 2, callees: 0 */

ulonglong FUN_1401098f0(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong local_18;
  uint local_10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar4 = 0;
  puVar2 = *(undefined8 **)(*(longlong *)(lVar1 + 0xd0) + 0x50);
  if (puVar2 == (undefined8 *)0x0) {
    local_18 = *(longlong *)(*(longlong *)(lVar1 + 0x250) + (param_2 & 0xffffffff) * 8);
    local_10 = *(uint *)(*(longlong *)(lVar1 + 600) + (param_2 & 0xffffffff) * 4);
  }
  else {
    uVar3 = (**(code **)*puVar2)(puVar2[1],param_2,&local_18);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  *param_3 = 0;
  param_3[2] = (ulonglong)local_10 + local_18;
  param_3[3] = local_18;
  param_3[1] = local_18;
  return uVar4;
}



/* 140109970  FUN_140109970  size=112 */

/* [analysis] engine; 112 bytes, 23 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_140109970(longlong param_1)

{
  if (*(char *)(param_1 + 0x48dc) != '\0') {
    *(undefined1 *)(param_1 + 0x48dd) = 1;
    FUN_14010a070(param_1,*(undefined4 *)(param_1 + 0x4938),*(undefined4 *)(param_1 + 0x493c));
    if (*(char *)(param_1 + 0x4940) != '\0') {
      FUN_14010a380(param_1,param_1 + 0x10,param_1 + 0x4918,*(undefined8 *)(param_1 + 0x4920),1);
    }
    *(undefined1 *)(param_1 + 0x48df) = 1;
    *(undefined2 *)(param_1 + 0x48dc) = 0;
    *(undefined1 *)(param_1 + 0x4940) = 0;
  }
  return;
}



/* 1401099e0  FUN_1401099e0  size=507 */

/* [analysis] engine; 507 bytes, 162 instrs, 12 branches; callers: 1, callees: 2 */

ulonglong FUN_1401099e0(longlong param_1,int *param_2,int *param_3,int *param_4,int *param_5,
                       int *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  iVar5 = *param_3;
  iVar6 = *param_2;
  iVar9 = *param_4;
  iVar11 = param_4[1];
  iVar1 = param_2[1];
  iVar2 = *param_2;
  iVar10 = (param_5[1] - iVar11) + 0x10 >> 5;
  iVar13 = (*param_5 - iVar9) + 0x10 >> 5;
  iVar4 = FUN_1400cea40((param_3[1] - param_2[1]) + 0x10 >> 5,iVar13);
  uVar8 = FUN_1400cea40((iVar5 - iVar6) + 0x10 >> 5,iVar10);
  iVar4 = (int)uVar8 - iVar4;
  if (iVar4 != 0) {
    iVar5 = FUN_1400cea40((iVar9 - iVar2) + 0x10 >> 5,iVar10);
    iVar6 = FUN_1400cea40((iVar11 - iVar1) + 0x10 >> 5,iVar13);
    uVar7 = FUN_1400cc460(iVar5 - iVar6,iVar4);
    iVar5 = FUN_1400cea40(uVar7,*param_3 - *param_2);
    *param_6 = iVar5 + *param_2;
    iVar6 = FUN_1400cea40(uVar7,param_3[1] - param_2[1]);
    iVar6 = param_2[1] + iVar6;
    param_6[1] = iVar6;
    iVar5 = *param_2;
    if (iVar5 == *param_3) {
      iVar11 = *param_6 - iVar5;
      iVar9 = iVar5 - *param_6;
      if (-1 < iVar11) {
        iVar9 = iVar11;
      }
      if (iVar9 < *(int *)(param_1 + 0x4914)) {
        *param_6 = iVar5;
      }
    }
    iVar5 = param_2[1];
    if (iVar5 == param_3[1]) {
      iVar9 = iVar5 - iVar6;
      if (-1 < iVar6 - iVar5) {
        iVar9 = iVar6 - iVar5;
      }
      if (iVar9 < *(int *)(param_1 + 0x4914)) {
        param_6[1] = iVar5;
        iVar6 = iVar5;
      }
    }
    iVar5 = *param_4;
    if (iVar5 == *param_5) {
      iVar11 = *param_6 - iVar5;
      iVar9 = iVar5 - *param_6;
      if (-1 < iVar11) {
        iVar9 = iVar11;
      }
      if (iVar9 < *(int *)(param_1 + 0x4914)) {
        *param_6 = iVar5;
      }
    }
    iVar5 = param_4[1];
    if (iVar5 == param_5[1]) {
      iVar9 = iVar5 - iVar6;
      if (-1 < iVar6 - iVar5) {
        iVar9 = iVar6 - iVar5;
      }
      if (iVar9 < *(int *)(param_1 + 0x4914)) {
        param_6[1] = iVar5;
        iVar6 = iVar5;
      }
    }
    iVar5 = (*param_3 + *param_4) / 2;
    uVar12 = *param_6 - iVar5;
    uVar3 = iVar5 - *param_6;
    if (-1 < (int)uVar12) {
      uVar3 = uVar12;
    }
    uVar8 = (ulonglong)uVar3;
    if ((int)uVar3 <= *(int *)(param_1 + 0x4910)) {
      iVar5 = (param_4[1] + param_3[1]) / 2;
      uVar12 = iVar6 - iVar5;
      uVar3 = iVar5 - iVar6;
      if (-1 < (int)uVar12) {
        uVar3 = uVar12;
      }
      uVar8 = (ulonglong)uVar3;
      if ((int)uVar3 <= *(int *)(param_1 + 0x4910)) {
        return CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
      }
    }
  }
  return uVar8 & 0xffffffffffffff00;
}



/* 140109be0  FUN_140109be0  size=423 */

/* [analysis] engine; 423 bytes, 125 instrs, 19 branches; callers: 3, callees: 1 */

void FUN_140109be0(longlong *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                  int *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  param_4 = param_4 - param_2;
  param_5 = param_5 - param_3;
  iVar1 = -param_5;
  if (*(char *)(*param_1 + 0x134) == '\0') {
    iVar1 = param_5;
  }
  iVar2 = -param_4;
  if (*(char *)(*param_1 + 0x134) == '\0') {
    iVar2 = param_4;
  }
  *param_7 = 0;
  *param_6 = 0;
  if (*(char *)((longlong)param_1 + 0x48de) == '\0') {
    return;
  }
  *(int *)(param_1[1] + 0x20) =
       *(int *)(param_1[1] + 0x20) +
       ((param_5 >> 0x10) * (param_2 >> 0x10) - (param_4 >> 0x10) * (param_3 >> 0x10));
  if (-1 < iVar2) {
    if (iVar1 < 0) {
      if (iVar1 * -2 < iVar2) goto LAB_140109ca1;
      if (iVar2 * 2 < -iVar1) {
        iVar4 = -(int)param_1[0x921];
        goto LAB_140109cbd;
      }
      uVar3 = 0xffff4cce;
    }
    else {
      if (iVar1 * 2 < iVar2) {
LAB_140109ca1:
        *param_6 = 0;
        *param_7 = 0;
        return;
      }
      iVar4 = (int)param_1[0x921];
      if (iVar2 * 2 < iVar1) {
LAB_140109cbd:
        *param_6 = iVar4;
        *param_7 = *(int *)((longlong)param_1 + 0x490c);
        return;
      }
      uVar3 = 0xb333;
    }
    iVar1 = FUN_1400cea40(uVar3);
    *param_6 = iVar1;
    iVar1 = FUN_1400cea40(0x4ccd,*(undefined4 *)((longlong)param_1 + 0x490c));
    *param_7 = iVar1;
    return;
  }
  if (iVar1 < 0) {
    if (-iVar2 <= iVar1 * -2) {
      if (-iVar1 <= iVar2 * -2) {
        uVar3 = 0xffff4cce;
        goto LAB_140109d53;
      }
      iVar4 = -(int)param_1[0x921];
      goto LAB_140109d44;
    }
  }
  else if (-iVar2 <= iVar1 * 2) {
    iVar4 = (int)param_1[0x921];
    if (iVar1 <= iVar2 * -2) {
      uVar3 = 0xb333;
LAB_140109d53:
      iVar1 = FUN_1400cea40(uVar3);
      *param_6 = iVar1;
      iVar1 = FUN_1400cea40(0x1b333,*(undefined4 *)((longlong)param_1 + 0x490c));
      goto LAB_140109d6a;
    }
LAB_140109d44:
    *param_6 = iVar4;
    iVar1 = *(int *)((longlong)param_1 + 0x490c);
    goto LAB_140109d6a;
  }
  *param_6 = 0;
  iVar1 = *(int *)((longlong)param_1 + 0x490c) * 2;
LAB_140109d6a:
  *param_7 = iVar1;
  return;
}



/* 140109d90  FUN_140109d90  size=520 */

/* [analysis] engine; 520 bytes, 120 instrs, 3 branches; callers: 6, callees: 4 */

void FUN_140109d90(longlong param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  uint param_7)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_res8;
  int iStackX_c;
  int local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  uint uVar4;
  int *piVar5;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  
  FUN_140109be0(param_1,*(undefined4 *)(param_1 + 0x4928),*(undefined4 *)(param_1 + 0x492c),param_2,
                param_3,local_res10,local_res18);
  piVar5 = local_res20;
  uVar4 = param_7;
  FUN_140109be0(param_1,param_4,param_5,param_6,param_7,piVar5,&local_res8);
  piVar1 = (int *)(*(longlong *)(param_1 + 8) + 0x20);
  *piVar1 = *piVar1 + ((param_5 - param_3 >> 0x10) * (param_2 >> 0x10) -
                      (param_4 - param_2 >> 0x10) * (param_3 >> 0x10));
  local_58 = *(int *)(param_1 + 0x4928) + local_res10[0];
  iStack_54 = *(int *)(param_1 + 0x492c) + local_res18[0];
  local_50 = local_res10[0] + param_2;
  iStack_4c = local_res18[0] + param_3;
  uVar2 = CONCAT44(iStack_4c,local_50);
  local_48 = local_res20[0] + param_4;
  iStack_44 = local_res8 + param_5;
  uVar3 = CONCAT44(iStack_54,local_58);
  iStackX_c = local_res8 + param_7;
  local_res8 = local_res20[0] + param_6;
  if (*(char *)(param_1 + 0x48df) != '\0') {
    FUN_14010a2d0(param_1,uVar3);
    *(undefined1 *)(param_1 + 0x48df) = 0;
    *(undefined1 *)(param_1 + 0x48dc) = 1;
    *(undefined8 *)(param_1 + 0x4920) = uVar2;
  }
  if (*(char *)(param_1 + 0x4940) != '\0') {
    FUN_14010a380(param_1,param_1 + 0x10,&local_58,uVar2,uVar4 & 0xffffff00);
    uVar3 = CONCAT44(iStack_54,local_58);
  }
  *(ulonglong *)(param_1 + 0x4958) = CONCAT44(iStack_44,local_48);
  *(ulonglong *)(param_1 + 0x4960) = CONCAT44(iStackX_c,local_res8);
  *(undefined1 *)(param_1 + 0x4940) = 1;
  *(undefined4 *)(param_1 + 0x4944) = 4;
  *(undefined8 *)(param_1 + 0x4948) = uVar3;
  *(undefined8 *)(param_1 + 0x4950) = uVar2;
  if (*(char *)(*(longlong *)(param_1 + 0x48f0) + 9) != '\0') {
    FUN_14010a880(param_1 + 0x10,*(undefined8 *)(param_1 + 0x48e0),*(undefined8 *)(param_1 + 0x48e8)
                  ,*(longlong *)(param_1 + 0x48f0),*(undefined4 *)(param_1 + 0x48f8),
                  (ulonglong)piVar5 & 0xffffffffffffff00);
  }
  *(uint *)(param_1 + 0x492c) = param_7;
  *(int *)(param_1 + 0x4928) = param_6;
  return;
}



/* 140109fa0  FUN_140109fa0  size=194 */

/* [analysis] engine; 194 bytes, 52 instrs, 0 branches; callers: 6, callees: 2 */

void FUN_140109fa0(longlong *param_1,undefined8 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_1400cea40((int)param_1[0x919],param_4);
  iVar2 = FUN_1400cea40(*(undefined4 *)((longlong)param_1 + 0x48cc),param_5);
  uVar3 = FUN_14010b1c0(param_2,param_5);
  iVar4 = FUN_1400cea40(*(undefined4 *)(*param_1 + 0x44),iVar1 + iVar2);
  iVar5 = FUN_1400cea40(*(undefined4 *)(*param_1 + 0x4c),uVar3);
  *param_3 = iVar4 + iVar5 + *(int *)((longlong)param_1 + 0x48d4);
  iVar1 = FUN_1400cea40(*(undefined4 *)(*param_1 + 0x48),iVar1 + iVar2);
  iVar2 = FUN_1400cea40(*(undefined4 *)(*param_1 + 0x50),uVar3);
  param_3[1] = iVar1 + iVar2 + (int)param_1[0x91b];
  return;
}



/* 14010a070  FUN_14010a070  size=429 */

/* [analysis] engine; 429 bytes, 90 instrs, 9 branches; callers: 5, callees: 4 */

void FUN_14010a070(longlong param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 uVar3;
  int local_res8;
  int iStackX_c;
  int local_res10 [4];
  int local_res20;
  int iStackX_24;
  uint uVar4;
  int *piVar5;
  
  if ((*(char *)(*(longlong *)(param_1 + 0x48f0) + 9) == '\0') ||
     (*(char *)(param_1 + 0x48dd) != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((*(int *)(param_1 + 0x4928) != param_2) || (*(uint *)(param_1 + 0x492c) != param_3)) ||
     (bVar2)) {
    piVar5 = local_res10;
    uVar4 = param_3;
    FUN_140109be0(param_1,*(int *)(param_1 + 0x4928),*(undefined4 *)(param_1 + 0x492c),param_2,
                  param_3,piVar5,&local_res8);
    local_res20 = *(int *)(param_1 + 0x4928) + local_res10[0];
    iStackX_24 = *(int *)(param_1 + 0x492c) + local_res8;
    local_res10[0] = local_res10[0] + param_2;
    uVar3 = CONCAT44(iStackX_24,local_res20);
    iStackX_c = local_res8 + param_3;
    uVar1 = CONCAT44(iStackX_c,local_res10[0]);
    local_res8 = local_res10[0];
    if (*(char *)(param_1 + 0x48df) != '\0') {
      FUN_14010a2d0(param_1,uVar3);
      *(undefined1 *)(param_1 + 0x48df) = 0;
      *(undefined1 *)(param_1 + 0x48dc) = 1;
      *(undefined8 *)(param_1 + 0x4920) = uVar1;
    }
    if (*(char *)(param_1 + 0x4940) != '\0') {
      FUN_14010a380(param_1,param_1 + 0x10,&local_res20,uVar1,uVar4 & 0xffffff00);
      uVar3 = CONCAT44(iStackX_24,local_res20);
    }
    *(undefined8 *)(param_1 + 0x4948) = uVar3;
    *(undefined8 *)(param_1 + 0x4950) = uVar1;
    *(undefined1 *)(param_1 + 0x4940) = 1;
    *(undefined4 *)(param_1 + 0x4944) = 2;
    if (bVar2) {
      FUN_14010a880(param_1 + 0x10,*(undefined8 *)(param_1 + 0x48e0),
                    *(undefined8 *)(param_1 + 0x48e8),*(undefined8 *)(param_1 + 0x48f0),
                    *(undefined4 *)(param_1 + 0x48f8),(ulonglong)piVar5 & 0xffffffffffffff00);
    }
    *(int *)(param_1 + 0x4928) = param_2;
    *(uint *)(param_1 + 0x492c) = param_3;
  }
  return;
}



/* 14010a220  FUN_14010a220  size=168 */

/* [analysis] engine; 168 bytes, 37 instrs, 3 branches; callers: 4, callees: 3 */

void FUN_14010a220(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_140109970();
  *(undefined4 *)(param_1 + 0x4938) = param_2;
  *(undefined4 *)(param_1 + 0x4928) = param_2;
  *(undefined4 *)(param_1 + 0x493c) = param_3;
  *(undefined4 *)(param_1 + 0x492c) = param_3;
  *(undefined1 *)(param_1 + 0x48df) = 1;
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     (*(char *)(*(longlong *)(param_1 + 0x48f0) + 9) != '\0')) {
    FUN_14010a880(param_1 + 0x10,*(undefined8 *)(param_1 + 0x48e0),*(undefined8 *)(param_1 + 0x48e8)
                  ,*(undefined8 *)(param_1 + 0x48f0),*(undefined4 *)(param_1 + 0x48f8),0);
  }
  FUN_1405f3b80(param_1 + 0x1838,param_1 + 0x10,0x1828);
  return;
}



/* 14010a2d0  FUN_14010a2d0  size=168 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 168 bytes, 38 instrs, 1 branches; callers: 2, callees: 3 */

void FUN_14010a2d0(longlong param_1,ulonglong param_2)

{
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38 [3];
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_78;
  local_40 = *(undefined8 *)(param_1 + 0x4930);
  local_20 = 1;
  local_48 = param_2;
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_14010a220(param_1,*(undefined4 *)(param_1 + 0x4938),*(undefined4 *)(param_1 + 0x493c));
  }
  local_58 = local_48._4_4_;
  FUN_140109fa0(param_1,param_1 + 0x10,local_38,param_2 & 0xffffffff);
  (*(code *)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_40);
  *(undefined8 *)(param_1 + 0x4930) = local_38[0];
  *(ulonglong *)(param_1 + 0x4918) = param_2;
  return;
}



/* 14010a380  FUN_14010a380  size=595 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 595 bytes, 149 instrs, 14 branches; callers: 3, callees: 3 */

void FUN_14010a380(longlong param_1,longlong param_2,int *param_3,undefined8 param_4,char param_5)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  bool bVar7;
  undefined1 auStack_a8 [32];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  int iStack_5c;
  undefined1 local_58 [8];
  undefined8 local_50;
  int local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_a8;
  local_78 = 0;
  cVar3 = '\0';
  bVar7 = *(int *)(param_1 + 0x4944) != 2;
  lVar4 = 0x4948;
  if (bVar7) {
    lVar4 = 0x4958;
  }
  lVar5 = 0x4950;
  if (bVar7) {
    lVar5 = 0x4960;
  }
  piVar6 = (int *)(lVar5 + param_1);
  local_70 = param_4;
  if ((*piVar6 != *param_3) || (piVar6[1] != param_3[1])) {
    local_80 = &local_78;
    local_88 = &local_70;
    cVar3 = FUN_1401099e0(param_1,lVar4 + param_1,piVar6,param_3);
    if (cVar3 != '\0') {
      *(undefined8 *)piVar6 = local_78;
    }
  }
  uVar2 = local_78;
  local_68 = *(undefined8 *)(param_1 + 0x4930);
  iVar1 = *(int *)(param_1 + 0x4944);
  if (iVar1 == 2) {
    lVar4 = param_1 + 0x1838;
    if (param_5 == '\0') {
      lVar4 = param_2;
    }
    local_48 = 2;
    local_88 = (undefined8 *)CONCAT44(local_88._4_4_,*(undefined4 *)(param_1 + 0x4954));
    FUN_140109fa0(param_1,lVar4,&local_60,*(undefined4 *)(param_1 + 0x4950));
    if (((int)local_68 == local_60) && (local_68._4_4_ == iStack_5c)) goto LAB_14010a52e;
    (**(code **)(*(longlong *)(param_1 + 8) + 8))(*(longlong *)(param_1 + 8),&local_68);
    local_50 = CONCAT44(iStack_5c,local_60);
  }
  else {
    if (iVar1 != 4) goto LAB_14010a52e;
    local_88._0_4_ = *(undefined4 *)(param_1 + 0x4954);
    local_48 = iVar1;
    FUN_140109fa0(param_1,param_2,&local_60,*(undefined4 *)(param_1 + 0x4950));
    local_88._0_4_ = *(undefined4 *)(param_1 + 0x495c);
    FUN_140109fa0(param_1,param_2,local_58,*(undefined4 *)(param_1 + 0x4958));
    local_88 = (undefined8 *)CONCAT44(local_88._4_4_,*(undefined4 *)(param_1 + 0x4964));
    FUN_140109fa0(param_1,param_2,&local_50,*(undefined4 *)(param_1 + 0x4960));
    (**(code **)(*(longlong *)(param_1 + 8) + 0x18))(*(longlong *)(param_1 + 8),&local_68);
  }
  *(undefined8 *)(param_1 + 0x4930) = local_50;
LAB_14010a52e:
  if ((cVar3 == '\0') || (param_5 != '\0')) {
    lVar4 = param_1 + 0x1838;
    if (param_5 == '\0') {
      lVar4 = param_2;
    }
    local_88 = (undefined8 *)CONCAT44(local_88._4_4_,param_3[1]);
    FUN_140109fa0(param_1,lVar4,&local_60,*param_3);
    if ((local_60 != *(int *)(param_1 + 0x4930)) || (iStack_5c != *(int *)(param_1 + 0x4934))) {
      local_68 = *(undefined8 *)(param_1 + 0x4930);
      local_48 = 2;
      (**(code **)(*(longlong *)(param_1 + 8) + 8))(*(longlong *)(param_1 + 8),&local_68);
      *(ulonglong *)(param_1 + 0x4930) = CONCAT44(iStack_5c,local_60);
    }
  }
  if (cVar3 != '\0') {
    *(undefined8 *)param_3 = uVar2;
  }
  return;
}



/* 14010a5e0  FUN_14010a5e0  size=670 */

/* [analysis] engine; 670 bytes, 188 instrs, 27 branches; callers: 1, callees: 3 */

void FUN_14010a5e0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong local_38;
  int local_30;
  
  uVar9 = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x28) = 0;
  uVar15 = *(uint *)(param_1 + 0x20);
  if (uVar15 != 0) {
    do {
      lVar10 = uVar9 * 0x20 + param_1;
      uVar17 = *(uint *)(lVar10 + 0x28) & 0xc;
      uVar14 = uVar9 + 1;
      if (uVar17 == 0) {
        uVar14 = uVar9;
      }
      if ((*(uint *)(lVar10 + 0x28) >> 4 & 1) == 0) {
        uVar1 = *(uint *)(lVar10 + 0x3c);
        iVar13 = -(uVar1 & 0xffff);
        lVar18 = uVar14 * 0x20 + param_1;
        uVar7 = *(uint *)(lVar18 + 0x3c) & 0xffff;
        iVar8 = -uVar7;
        iVar16 = 0;
        if ((uVar1 & 0xffff) != 0) {
          iVar16 = iVar13 + 0x10000;
        }
        iVar11 = 0;
        if (uVar7 != 0) {
          iVar11 = iVar8 + 0x10000;
        }
        if (iVar16 < iVar11) {
          iVar11 = iVar16;
        }
        if (iVar8 < iVar13) {
          iVar8 = iVar13;
        }
        if ((uVar14 < uVar15 - 1) &&
           (*(int *)(lVar18 + 0x5c) < (int)(iVar11 + 0x8000 + *(uint *)(lVar18 + 0x3c)))) {
          if ((uVar9 == 0) || (*(int *)(lVar10 + 0x1c) <= (int)(iVar8 + -0x8000 + uVar1))) {
            iVar16 = iVar8;
            if (-iVar8 <= iVar11) goto LAB_14010a764;
          }
          else {
            iVar8 = 0;
          }
          iVar16 = iVar8;
          if ((*(uint *)(lVar18 + 0x48) >> 4 & 1) == 0) {
            lVar2 = *(longlong *)(param_1 + 0x10);
            local_30 = iVar11 - iVar8;
            local_38 = uVar14;
            if ((*(longlong *)(lVar2 + 0x28) != *(longlong *)(lVar2 + 0x18)) ||
               (cVar4 = FUN_140108140(lVar2,*(longlong *)(lVar2 + 0x20) +
                                            *(longlong *)(lVar2 + 0x18)), cVar4 != '\0')) {
              FUN_1405f3b80(*(longlong *)(lVar2 + 0x10) * *(longlong *)(lVar2 + 0x28) +
                            *(longlong *)(lVar2 + 0x38),&local_38);
              *(longlong *)(lVar2 + 0x28) = *(longlong *)(lVar2 + 0x28) + 1;
            }
          }
        }
        else {
          iVar16 = iVar11;
          if (((uVar9 == 0) || (*(int *)(lVar10 + 0x1c) <= (int)(iVar8 + -0x8000 + uVar1))) &&
             (-iVar8 < iVar11)) {
            iVar16 = iVar8;
          }
        }
LAB_14010a764:
        *(int *)(lVar10 + 0x3c) = *(int *)(lVar10 + 0x3c) + iVar16;
        if (uVar17 != 0) {
          *(int *)(lVar18 + 0x3c) = *(int *)(lVar18 + 0x3c) + iVar16;
        }
      }
      if (uVar9 != 0) {
        if (*(int *)(lVar10 + 0x38) != *(int *)(lVar10 + 0x18)) {
          uVar5 = FUN_1400cc460(*(int *)(lVar10 + 0x3c) - *(int *)(lVar10 + 0x1c),
                                *(int *)(lVar10 + 0x38) - *(int *)(lVar10 + 0x18));
          *(undefined4 *)(lVar10 + 0x20) = uVar5;
        }
      }
      if (uVar17 != 0) {
        lVar10 = uVar14 * 0x20;
        iVar16 = *(int *)(lVar10 + 0x38 + param_1);
        iVar8 = *(int *)(lVar10 + 0x18 + param_1);
        if (iVar16 != iVar8) {
          uVar5 = FUN_1400cc460(*(int *)(lVar10 + 0x3c + param_1) -
                                *(int *)(lVar10 + 0x1c + param_1),iVar16 - iVar8);
          *(undefined4 *)(lVar10 + 0x20 + param_1) = uVar5;
        }
        uVar9 = uVar9 + 1;
      }
      uVar15 = *(uint *)(param_1 + 0x20);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar15);
  }
  uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x28);
  uVar14 = uVar9;
  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
    uVar14 = uVar14 - 1;
    lVar10 = *(longlong *)(param_1 + 0x10);
    uVar6 = uVar14;
    if (*(ulonglong *)(lVar10 + 0x28) <= uVar14) {
      piVar3 = *(int **)(lVar10 + 8);
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
      uVar6 = 0;
    }
    plVar12 = (longlong *)(*(longlong *)(lVar10 + 0x10) * uVar6 + *(longlong *)(lVar10 + 0x38));
    lVar10 = *plVar12 * 0x20 + param_1;
    iVar16 = (int)plVar12[1] + *(int *)(lVar10 + 0x3c);
    if ((iVar16 + 0x8000 <= *(int *)(lVar10 + 0x5c)) &&
       (*(int *)(lVar10 + 0x3c) = iVar16, (*(byte *)(lVar10 + 0x28) & 0xc) != 0)) {
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + (int)plVar12[1];
    }
  }
  return;
}



/* 14010a880  FUN_14010a880  size=1838 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014010ad91) */
/* WARNING: Removing unreachable block (ram,0x00014010aaec) */
/* WARNING: Removing unreachable block (ram,0x00014010adbd) */
/* WARNING: Removing unreachable block (ram,0x00014010ab16) */
/* [analysis] engine; 1838 bytes, 523 instrs, 98 branches; callers: 5, callees: 5 */

void FUN_14010a880(longlong *param_1,longlong param_2,longlong param_3,undefined8 *param_4,
                  int param_5,char param_6)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint *puVar15;
  ulonglong uVar16;
  byte bVar17;
  char *pcVar18;
  undefined1 auStack_108 [32];
  int local_e8;
  undefined1 local_e0;
  longlong local_d8;
  ulonglong local_d0;
  undefined8 *local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStack_108;
  local_d8 = *param_1;
  local_c8 = param_4;
  if ((param_6 == '\0') && (*(char *)(param_1[1] + 0x18) == '\0')) {
    local_80 = *param_4;
    local_e0 = 1;
    local_e8 = param_5;
    uStack_78 = 0;
    uStack_70 = 0;
    local_58 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    FUN_14010a880();
  }
  if (*(char *)(param_4 + 1) == '\0') {
    uVar14 = *(longlong *)(param_3 + 0x28) + *(longlong *)(param_2 + 0x28);
    if (uVar14 < 0x61) {
      param_4[2] = uVar14;
      uVar16 = uVar14 + 7 >> 3;
      param_4[3] = uVar16;
      *(undefined2 *)(param_4 + 1) = 0x101;
      if (uVar14 != 0) {
        uVar8 = 0;
        uVar13 = 0;
        if (uVar16 != 0) {
          do {
            *(undefined1 *)((longlong)param_4 + uVar8 + 0x20) = 0xff;
            uVar8 = uVar8 + 1;
            uVar13 = param_4[3];
          } while (uVar8 < uVar13);
        }
        pbVar9 = (byte *)((longlong)param_4 + uVar13 + 0x1f);
        *pbVar9 = *pbVar9 & ~((char)(1 << (-(char)uVar14 & 7U)) - 1U);
      }
    }
    else {
      piVar1 = (int *)*param_4;
      if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
        *piVar1 = 0x12;
      }
    }
    if (*(char *)(param_4 + 1) == '\0') {
      if (*(char *)(local_d8 + 0xc) == '\0') {
        return;
      }
      *(undefined4 *)*param_4 = 0;
      *(undefined1 *)((longlong)param_1 + 0x19) = 0;
      return;
    }
  }
  param_1[4] = 0;
  pbVar9 = (byte *)&uStack_60;
  local_80 = *param_4;
  uStack_78 = param_4[1];
  local_d0 = *(ulonglong *)(param_2 + 0x28);
  uStack_70 = param_4[2];
  uStack_68 = param_4[3];
  uStack_60 = param_4[4];
  local_58 = param_4[5];
  if (local_d0 <= (ulonglong)param_4[2]) {
    if (*(char *)(local_d8 + 0x141) != '\0') {
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      FUN_14010afc0(param_1,local_d8 + 0x178,&local_c0);
      FUN_14010afc0(param_1,&local_c0,local_d8 + 0x158);
    }
    bVar17 = 0x80;
    uVar14 = 0;
    uVar16 = local_d0;
    if (local_d0 != 0) {
      do {
        uVar13 = 0;
        if ((*pbVar9 & bVar17) != 0) {
          uVar12 = *(uint *)((longlong)param_1 + 0x1c);
          uVar16 = uVar14;
          if (*(ulonglong *)(param_2 + 0x28) <= uVar14) {
            piVar1 = *(int **)(param_2 + 8);
            if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
              *piVar1 = 0x82;
            }
            uVar16 = uVar13;
          }
          pcVar18 = (char *)(*(longlong *)(param_2 + 0x10) * uVar16 + *(longlong *)(param_2 + 0x38))
          ;
          uVar11 = *(uint *)(pcVar18 + 8);
          iVar4 = uVar11 - *(uint *)(pcVar18 + 4);
          if (iVar4 == -0x150000) {
            uVar16 = (ulonglong)uVar11;
            local_c0 = 1;
LAB_14010aae2:
          }
          else {
            if (iVar4 != -0x140000) {
              local_c0 = 4;
              uVar16 = (ulonglong)uVar11;
              if (-1 < iVar4) {
                uVar16 = (ulonglong)*(uint *)(pcVar18 + 4);
              }
              goto LAB_14010aae2;
            }
            local_c0 = 0;
            uVar16 = uVar13;
          }
          uVar11 = (uint)local_c0;
          iVar4 = (int)uVar16 + param_5;
          local_b0 = CONCAT44(local_b0._4_4_,iVar4);
          local_a8 = (ulonglong)uVar12;
          local_b8 = uVar14;
          if ((uVar11 == 0) || (*pcVar18 == '\0')) {
            uVar7 = FUN_1400cea40(iVar4,uVar12);
          }
          else {
            uVar7 = *(undefined4 *)(pcVar18 + 0xc);
            uVar11 = 0x10;
            local_c0 = local_c0 | 0x10;
          }
          uVar12 = *(uint *)((longlong)param_1 + 0x1c);
          local_b0 = CONCAT44(uVar7,(undefined4)local_b0);
          uVar16 = uVar14;
          if (*(ulonglong *)(param_2 + 0x28) <= uVar14) {
            piVar1 = *(int **)(param_2 + 8);
            if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
              *piVar1 = 0x82;
            }
            uVar16 = uVar13;
          }
          pcVar18 = (char *)(*(longlong *)(param_2 + 0x10) * uVar16 + *(longlong *)(param_2 + 0x38))
          ;
          iVar4 = *(uint *)(pcVar18 + 8) - *(uint *)(pcVar18 + 4);
          uVar16 = uVar13;
          if (iVar4 != -0x150000) {
            uVar13 = (ulonglong)*(uint *)(pcVar18 + 4);
            if (iVar4 == -0x140000) {
              uVar16 = 2;
            }
            else {
              uVar16 = 8;
              if (-1 < iVar4) {
                uVar13 = (ulonglong)*(uint *)(pcVar18 + 8);
              }
            }
          }
          iVar4 = (int)uVar13;
          if (uVar16 != 0) {
            iVar4 = iVar4 + *(int *)(local_d8 + 0x130) * 2;
          }
          local_88 = (ulonglong)uVar12;
          local_90 = CONCAT44(local_90._4_4_,iVar4 + param_5);
          local_98 = uVar14;
          if (((int)uVar16 == 0) || (*pcVar18 == '\0')) {
            local_a0 = uVar16;
            uVar7 = FUN_1400cea40(iVar4 + param_5,uVar12);
          }
          else if (uVar16 == 0) {
            uVar7 = *(undefined4 *)(pcVar18 + 0xc);
            uVar16 = 0x10;
            local_a0 = 0x10;
          }
          else {
            uVar7 = *(undefined4 *)(pcVar18 + 0x10);
            local_a0 = uVar16 | 0x10;
            uVar16 = 0x10;
          }
          local_90 = CONCAT44(uVar7,(undefined4)local_90);
          if (((uVar11 >> 4 != 0) || (uVar16 >> 4 != 0)) ||
             (cVar3 = FUN_140108220(local_d8 + 0x138,&local_c0,&local_a0), cVar3 != '\0')) {
            FUN_14010afc0(param_1,&local_c0,&local_a0);
            *pbVar9 = *pbVar9 & ~bVar17;
          }
          uVar16 = local_d0;
        }
        if (((uint)uVar14 & 7) == 7) {
          bVar17 = 0x80;
          pbVar9 = pbVar9 + 1;
        }
        else {
          bVar17 = bVar17 >> 1;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar16);
    }
    uVar14 = 0;
    if (param_6 == '\0') {
      pbVar9 = (byte *)&uStack_60;
      bVar17 = 0x80;
      if (uVar16 != 0) {
        do {
          lVar2 = local_d8;
          if ((*pbVar9 & bVar17) != 0) {
            uVar12 = *(uint *)((longlong)param_1 + 0x1c);
            iVar4 = 0;
            uVar16 = uVar14;
            if (*(ulonglong *)(param_2 + 0x28) <= uVar14) {
              piVar1 = *(int **)(param_2 + 8);
              if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
                *piVar1 = 0x82;
              }
              uVar16 = 0;
            }
            pcVar18 = (char *)(*(longlong *)(param_2 + 0x10) * uVar16 +
                              *(longlong *)(param_2 + 0x38));
            iVar6 = *(int *)(pcVar18 + 8);
            iVar5 = iVar6 - *(int *)(pcVar18 + 4);
            if (iVar5 == -0x150000) {
              uVar11 = 1;
              iVar4 = iVar6;
            }
            else if (iVar5 == -0x140000) {
              uVar11 = 0;
            }
            else {
              iVar4 = iVar6;
              if (-1 < iVar5) {
                iVar4 = *(int *)(pcVar18 + 4);
              }
              uVar11 = 4;
            }
            local_a0 = (ulonglong)uVar11;
            local_90 = CONCAT44(local_90._4_4_,iVar4 + param_5);
            local_88 = (ulonglong)uVar12;
            local_98 = uVar14;
            if ((uVar11 == 0) || (*pcVar18 == '\0')) {
              uVar7 = FUN_1400cea40(iVar4 + param_5,uVar12);
            }
            else {
              uVar7 = *(undefined4 *)(pcVar18 + 0xc);
              local_a0 = (ulonglong)uVar11 | 0x10;
            }
            uVar12 = *(uint *)((longlong)param_1 + 0x1c);
            local_90 = CONCAT44(uVar7,(undefined4)local_90);
            uVar16 = uVar14;
            if (*(ulonglong *)(param_2 + 0x28) <= uVar14) {
              piVar1 = *(int **)(param_2 + 8);
              if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
                *piVar1 = 0x82;
              }
              uVar16 = 0;
            }
            pcVar18 = (char *)(uVar16 * *(longlong *)(param_2 + 0x10) +
                              *(longlong *)(param_2 + 0x38));
            iVar4 = *(int *)(pcVar18 + 4);
            iVar6 = *(int *)(pcVar18 + 8) - iVar4;
            if (iVar6 == -0x150000) {
              uVar11 = 0;
              iVar4 = 0;
            }
            else if (iVar6 == -0x140000) {
              uVar11 = 2;
            }
            else {
              if (-1 < iVar6) {
                iVar4 = *(int *)(pcVar18 + 8);
              }
              uVar11 = 8;
            }
            local_c0 = (ulonglong)uVar11;
            if (uVar11 != 0) {
              iVar4 = iVar4 + *(int *)(lVar2 + 0x130) * 2;
            }
            local_a8 = (ulonglong)uVar12;
            local_b0 = CONCAT44(local_b0._4_4_,iVar4 + param_5);
            local_b8 = uVar14;
            if ((uVar11 == 0) || (*pcVar18 == '\0')) {
              uVar7 = FUN_1400cea40(iVar4 + param_5,uVar12);
            }
            else if (uVar11 == 0) {
              uVar7 = *(undefined4 *)(pcVar18 + 0xc);
              local_c0 = 0x10;
            }
            else {
              uVar7 = *(undefined4 *)(pcVar18 + 0x10);
              local_c0 = (ulonglong)uVar11 | 0x10;
            }
            local_b0 = CONCAT44(uVar7,(undefined4)local_b0);
            FUN_14010afc0(param_1,&local_a0,&local_c0);
            uVar16 = local_d0;
          }
          if (((uint)uVar14 & 7) == 7) {
            bVar17 = 0x80;
            pbVar9 = pbVar9 + 1;
          }
          else {
            bVar17 = bVar17 >> 1;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar16);
      }
    }
    else if ((((int)param_1[4] == 0) || (0 < (int)param_1[7])) ||
            ((int)param_1[(ulonglong)((int)param_1[4] - 1) * 4 + 7] < 0)) {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = (ulonglong)*(uint *)((longlong)param_1 + 0x1c);
      local_a0 = 0;
      local_98 = 0;
      local_90 = 0;
      local_88 = 0;
      local_c0 = 0x31;
      FUN_14010afc0(param_1,&local_c0,&local_a0);
    }
    FUN_14010a5e0(param_1);
    if ((param_6 == '\0') && (uVar14 = 0, (int)param_1[4] != 0)) {
      puVar15 = (uint *)(param_1 + 5);
      do {
        uVar12 = *puVar15;
        if ((uVar12 >> 5 & 1) == 0) {
          uVar16 = *(ulonglong *)(puVar15 + 2);
          if (*(ulonglong *)(param_2 + 0x28) <= uVar16) {
            piVar1 = *(int **)(param_2 + 8);
            if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
              *piVar1 = 0x82;
              uVar12 = *puVar15;
            }
            uVar16 = 0;
          }
          puVar10 = (undefined1 *)
                    (*(longlong *)(param_2 + 0x10) * uVar16 + *(longlong *)(param_2 + 0x38));
          if ((uVar12 & 10) == 0) {
            *(uint *)(puVar10 + 0xc) = puVar15[5];
          }
          else {
            *(uint *)(puVar10 + 0x10) = puVar15[5];
          }
          *puVar10 = 1;
        }
        uVar14 = uVar14 + 1;
        puVar15 = puVar15 + 8;
      } while (uVar14 < *(uint *)(param_1 + 4));
    }
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)((longlong)local_c8 + 9) = 0;
  }
  return;
}



/* 14010afc0  FUN_14010afc0  size=511 */

/* [analysis] engine; 511 bytes, 153 instrs, 27 branches; callers: 5, callees: 2 */

void FUN_14010afc0(longlong param_1,uint *param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  if (*param_2 == 0) {
    bVar13 = false;
    param_2 = param_3;
  }
  else {
    bVar13 = *param_3 != 0;
    if ((*param_3 != 0) && ((int)param_3[4] < (int)param_2[4])) {
      return;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x20);
  uVar10 = 0;
  if (uVar7 != 0) {
    do {
      uVar9 = *(uint *)(uVar10 * 0x20 + 0x38 + param_1);
      if ((int)param_2[4] <= (int)uVar9) {
        if ((uint)uVar10 < uVar7) {
          if (uVar9 == param_2[4]) {
            return;
          }
          if ((bVar13) && ((int)uVar9 <= (int)param_3[4])) {
            return;
          }
          if ((*(uint *)(uVar10 * 0x20 + 0x28 + param_1) >> 3 & 1) != 0) {
            return;
          }
        }
        break;
      }
      uVar9 = (uint)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (uVar9 < uVar7);
  }
  lVar8 = *(longlong *)(param_1 + 8);
  if ((*(char *)(lVar8 + 0x18) != '\0') && ((*param_2 >> 4 & 1) == 0)) {
    if (bVar13) {
      iVar5 = FUN_14010b1c0(lVar8,(int)(param_2[4] + param_3[4]) / 2);
      iVar6 = FUN_1400cea40((int)(param_3[4] - param_2[4]) / 2,*(undefined4 *)(param_1 + 0x1c));
      param_2[5] = iVar5 - iVar6;
      param_3[5] = iVar6 + iVar5;
    }
    else {
      uVar7 = FUN_14010b1c0(lVar8,param_2[4]);
      param_2[5] = uVar7;
    }
  }
  uVar7 = (uint)uVar10;
  if ((uVar7 == 0) || (*(int *)((ulonglong)(uVar7 - 1) * 0x20 + 0x3c + param_1) <= (int)param_2[5]))
  {
    uVar9 = *(uint *)(param_1 + 0x20);
    if (uVar7 < uVar9) {
      uVar11 = *(uint *)(uVar10 * 0x20 + 0x3c + param_1);
      if (bVar13) {
        uVar3 = param_3[5];
        iVar5 = uVar3 - uVar11;
      }
      else {
        uVar3 = param_2[5];
        iVar5 = uVar3 - uVar11;
      }
      if (uVar3 != uVar11 && SBORROW4(uVar3,uVar11) == iVar5 < 0) {
        return;
      }
    }
    uVar11 = uVar9 + 1;
    if (!bVar13) {
      uVar11 = uVar9;
    }
    iVar5 = uVar9 - uVar7;
    if (uVar11 < 0xc0) {
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        uVar9 = uVar9 - 1;
        uVar12 = (ulonglong)uVar11;
        uVar11 = uVar11 - 1;
        puVar1 = (undefined8 *)((ulonglong)uVar9 * 0x20 + 0x28 + param_1);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(uVar12 * 0x20 + 0x28 + param_1);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)((ulonglong)uVar9 * 0x20 + 0x38 + param_1);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(uVar12 * 0x20 + 0x38 + param_1);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
      }
      uVar4 = *(undefined8 *)(param_2 + 2);
      puVar1 = (undefined8 *)(uVar10 * 0x20 + 0x28 + param_1);
      *puVar1 = *(undefined8 *)param_2;
      puVar1[1] = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 6);
      puVar1 = (undefined8 *)(uVar10 * 0x20 + 0x38 + param_1);
      *puVar1 = *(undefined8 *)(param_2 + 4);
      puVar1[1] = uVar4;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      if (bVar13) {
        uVar4 = *(undefined8 *)(param_3 + 2);
        lVar8 = (ulonglong)(uVar7 + 1) * 0x20;
        puVar1 = (undefined8 *)(lVar8 + 0x28 + param_1);
        *puVar1 = *(undefined8 *)param_3;
        puVar1[1] = uVar4;
        uVar4 = *(undefined8 *)(param_3 + 6);
        puVar1 = (undefined8 *)(lVar8 + 0x38 + param_1);
        *puVar1 = *(undefined8 *)(param_3 + 4);
        puVar1[1] = uVar4;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
    }
  }
  return;
}



/* 14010b1c0  FUN_14010b1c0  size=208 */

/* [analysis] engine; 208 bytes, 67 instrs, 10 branches; callers: 3, callees: 1 */

ulonglong FUN_14010b1c0(longlong param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  int *piVar5;
  uint uVar6;
  
  if ((*(int *)(param_1 + 0x20) == 0) || (*(char *)(param_1 + 0x19) == '\0')) {
    uVar4 = FUN_1400cea40(param_2,*(undefined4 *)(param_1 + 0x1c));
    return uVar4;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  uVar6 = *(int *)(param_1 + 0x20) - 1;
  if (uVar2 < uVar6) {
    uVar1 = uVar2;
    do {
      uVar1 = uVar1 + 1;
      if (param_2 < *(int *)((ulonglong)uVar1 * 0x20 + 0x38 + param_1)) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar6);
  }
  if (uVar2 != 0) {
    piVar5 = (int *)(param_1 + 0x38 + (ulonglong)uVar2 * 0x20);
    do {
      if (*piVar5 <= param_2) break;
      piVar5 = piVar5 + -8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  *(uint *)(param_1 + 0x24) = uVar2;
  if ((uVar2 == 0) && (param_2 < *(int *)(param_1 + 0x38))) {
    iVar3 = FUN_1400cea40(param_2 - *(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x1c));
    return (ulonglong)(uint)(iVar3 + *(int *)(param_1 + 0x3c));
  }
  iVar3 = FUN_1400cea40(param_2 - *(int *)((ulonglong)uVar2 * 0x20 + 0x38 + param_1),
                        *(undefined4 *)(((ulonglong)uVar2 + 2) * 0x20 + param_1));
  return (ulonglong)(uint)(iVar3 + *(int *)((ulonglong)uVar2 * 0x20 + 0x3c + param_1));
}



/* 14010b290  FUN_14010b290  size=124 */

/* [analysis] engine; 124 bytes, 40 instrs, 10 branches; callers: 2, callees: 0 */

void FUN_14010b290(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  
  if (param_3 < 0x61) {
    param_1[2] = param_3;
    uVar3 = param_3 + 7 >> 3;
    param_1[3] = uVar3;
    *(undefined2 *)(param_1 + 1) = 0x101;
    if ((param_3 != 0) && (uVar4 = 0, uVar3 != 0)) {
      do {
        puVar2 = (undefined1 *)param_2[3];
        if (puVar2 < (undefined1 *)param_2[2]) {
          uVar5 = *puVar2;
          param_2[3] = puVar2 + 1;
        }
        else {
          piVar1 = (int *)*param_2;
          if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
            *piVar1 = 0x55;
          }
          uVar5 = 0;
        }
        *(undefined1 *)((longlong)param_1 + uVar4 + 0x20) = uVar5;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulonglong)param_1[3]);
    }
  }
  else {
    piVar1 = (int *)*param_1;
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x12;
      return;
    }
  }
  return;
}



/* 14010b310  FUN_14010b310  size=10869 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 10869 bytes, 2705 instrs, 374 branches; callers: 6, callees: 32 */

void FUN_14010b310(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                  char param_5,uint param_6,uint param_7,int *param_8)

{
  uint *puVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int *piVar4;
  longlong *plVar5;
  undefined4 uVar6;
  char cVar7;
  byte bVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  int *piVar21;
  ulonglong uVar22;
  int iVar23;
  undefined8 *puVar24;
  longlong lVar25;
  uint uVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uVar30;
  undefined8 *puVar31;
  longlong lVar32;
  longlong lVar33;
  char cVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  int *piVar37;
  uint uVar38;
  longlong lVar39;
  uint uVar40;
  bool bVar41;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar42;
  undefined1 auStack_64b8 [32];
  char *local_6498;
  undefined8 local_6490;
  uint local_6488;
  int *local_6480;
  char local_6478;
  char local_6477;
  undefined8 *local_6470;
  undefined8 *local_6468;
  longlong local_6460;
  uint local_6458;
  uint local_6454;
  int local_6450;
  int *local_6448;
  int local_6440;
  int *local_6438;
  uint local_6430;
  undefined8 *local_6428;
  uint local_6420;
  uint local_641c;
  int local_6418;
  uint local_6414;
  int local_6410;
  int local_640c;
  int local_6408;
  uint local_6404;
  int *local_6400;
  undefined8 *local_63f8;
  longlong local_63f0;
  undefined8 local_63e8;
  ulonglong local_63e0;
  longlong local_63d8;
  undefined8 local_63d0;
  undefined8 local_63c8;
  int *local_63c0;
  undefined8 local_63b8;
  undefined8 local_63b0;
  undefined8 local_63a8;
  longlong local_63a0;
  undefined8 local_6398;
  undefined8 local_6390;
  undefined8 local_6388;
  int *local_6380;
  undefined8 local_6378;
  undefined8 local_6370;
  undefined8 local_6368;
  longlong local_6360;
  undefined8 local_6358;
  undefined8 local_6350;
  undefined8 *local_6348;
  undefined8 local_6338;
  int *local_6330;
  longlong local_6328;
  undefined8 local_6320;
  undefined8 local_6318;
  ulonglong local_6310;
  undefined8 local_6308;
  undefined8 *local_6300;
  int *local_62f8;
  undefined8 local_62f0;
  undefined8 uStack_62e8;
  undefined8 local_62e0;
  undefined8 uStack_62d8;
  undefined8 local_62d0;
  undefined8 *local_62c8;
  undefined8 local_62c0;
  undefined8 uStack_62b8;
  undefined8 local_62b0;
  undefined8 uStack_62a8;
  undefined8 local_62a0;
  undefined8 *local_6298;
  undefined8 local_6290;
  undefined8 *local_6288;
  undefined8 **local_6280;
  undefined8 *local_6278;
  undefined1 local_6270;
  undefined1 local_626f;
  undefined2 local_626e;
  int local_626c;
  undefined1 local_6268 [6152];
  undefined8 *local_4a60;
  undefined8 **local_4a58;
  undefined8 *local_4a50;
  undefined1 local_4a48;
  undefined1 local_4a47;
  undefined2 local_4a46;
  int local_4a44;
  undefined1 local_4a40 [6152];
  undefined8 *local_3238;
  undefined8 **local_3230;
  undefined8 *local_3228;
  undefined1 local_3220;
  undefined1 local_321f;
  undefined2 local_321e;
  int local_321c;
  undefined1 local_3218 [6152];
  undefined8 local_1a10;
  int *local_1a08;
  undefined8 local_1a00;
  ulonglong local_19f8;
  undefined8 uStack_19f0;
  undefined8 local_19e8;
  undefined8 uStack_19e0;
  undefined8 local_19d8;
  undefined4 local_19d0;
  undefined4 local_19cc;
  int local_19c8;
  undefined8 local_19c4;
  undefined2 local_19bc;
  undefined1 local_19ba;
  undefined1 local_19b9;
  undefined8 *local_19b8;
  undefined8 *local_19b0;
  int **local_19a8;
  uint local_19a0;
  undefined4 local_199c;
  undefined8 *local_1998;
  undefined8 local_1990;
  int local_1988;
  undefined4 local_1984;
  undefined8 local_1980;
  undefined8 local_1978;
  undefined8 local_1970;
  undefined8 local_1968;
  undefined8 local_1960;
  undefined1 local_1958;
  undefined8 local_1957;
  undefined8 local_194f;
  undefined8 local_1947;
  undefined8 local_193f;
  undefined4 local_1937;
  undefined2 local_1933;
  undefined1 local_1931;
  undefined8 *local_1928;
  undefined8 **local_1920;
  undefined8 *local_1918;
  undefined1 local_190f;
  int local_190c;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  int local_d0;
  undefined4 local_c8 [32];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x14010b332;
  local_48 = DAT_140759980 ^ (ulonglong)auStack_64b8;
  lVar39 = param_1[0x1e];
  piVar21 = (int *)(param_1 + 1);
  uVar42 = *param_1;
  local_6400 = param_8;
  local_6418 = *(int *)(param_1 + 7);
  iVar13 = 0;
  local_641c = (uint)param_1 & 0xffffff00;
  local_640c = *(int *)(*(longlong *)(lVar39 + 0x328) + 0x224) << 0x10;
  local_6450 = 0;
  local_6440 = 0;
  local_6477 = '\0';
  local_6420 = 0;
  local_6408 = 20000000;
  local_6470 = param_1;
  local_6460 = lVar39;
  local_6448 = piVar21;
  local_63f8 = param_4;
  local_63d0 = param_3;
  FUN_1405f43a0(local_c8,0,0x80);
  local_6320 = 0;
  local_6310 = 0;
  local_6308 = 0;
  local_6468 = (undefined8 *)0x0;
  local_6300 = (undefined8 *)0x0;
  local_6370 = 0;
  local_6360 = 0;
  local_6358 = 0;
  local_6350 = 0;
  local_63b0 = 0;
  local_63a0 = 0;
  local_6398 = 0;
  local_6390 = 0;
  local_62d0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_6328 = 0x20;
  local_6318 = 10;
  local_6378 = 0x14;
  local_6368 = 10;
  local_63b8 = 0x14;
  local_63a8 = 10;
  local_62f0 = 0;
  uStack_62e8 = 0;
  local_62e0 = 0;
  uStack_62d8 = 0;
  local_6270 = 0;
  local_626e = 0;
  local_63c8 = uVar42;
  local_63c0 = piVar21;
  local_6388 = uVar42;
  local_6380 = piVar21;
  local_6338 = uVar42;
  local_6330 = piVar21;
  local_62f8 = piVar21;
  FUN_1405f43a0(local_6268,0,0x1808);
  local_4a48 = 0;
  local_4a46 = 0;
  FUN_1405f43a0(local_4a40,0,0x1808);
  local_3220 = 0;
  local_321e = 0;
  FUN_1405f43a0(local_3218,0,0x1808);
  local_199c = 0;
  local_19d8 = 0;
  local_1990 = 0;
  local_1980 = 0;
  local_1978 = 0;
  local_1970 = 0;
  local_1968 = 0;
  local_1960 = 0;
  local_1957 = 0;
  local_194f = 0;
  local_1947 = 0;
  local_193f = 0;
  local_1937 = 0;
  local_1933 = 0;
  local_1931 = 0;
  local_1a00 = 0x10;
  local_19f8 = 0;
  uStack_19f0 = 10;
  local_19e8 = 0;
  uStack_19e0 = 0;
  local_6298 = param_1;
  local_6290 = param_3;
  local_1a10 = uVar42;
  local_1a08 = piVar21;
  FUN_1405f43a0(&local_3238,0,0x1828);
  iVar14 = local_6418;
  uVar2 = *(undefined1 *)(param_1 + 0x20);
  local_3230 = &local_3238;
  local_3228 = &local_1a10;
  local_321c = local_6418;
  local_3238 = param_1;
  local_321f = uVar2;
  FUN_1405f43a0(&local_4a60,0,0x1828);
  local_4a58 = &local_3238;
  local_4a50 = &local_1a10;
  local_4a44 = iVar14;
  local_4a60 = param_1;
  local_4a47 = uVar2;
  FUN_1405f43a0(&local_6288,0,0x1828);
  local_6280 = &local_3238;
  local_6278 = &local_1a10;
  local_19d0 = *(undefined4 *)((longlong)param_1 + 0x2c);
  local_19cc = *(undefined4 *)((longlong)param_1 + 0x34);
  local_626c = iVar14;
  local_19c8 = iVar14;
  local_19c4 = *local_63f8;
  local_19b8 = &local_6388;
  local_19b0 = &local_63c8;
  uVar30 = *(uint *)((longlong)param_1 + 300);
  local_19a8 = &local_62f8;
  uVar22 = (ulonglong)param_7;
  uVar15 = *(uint *)(param_1 + 0x26);
  local_1990 = *(undefined8 *)((longlong)param_1 + 300);
  local_1998 = param_1 + 0x27;
  local_19ba = *(undefined1 *)((longlong)param_1 + 0x101);
  local_6458 = param_7;
  local_19a0 = param_7;
  uVar29 = uVar30;
  if ((int)uVar30 < 0) {
    uVar29 = -uVar30;
  }
  uVar26 = uVar15;
  if ((int)uVar15 < 0) {
    uVar26 = -uVar15;
  }
  uVar38 = *(uint *)((longlong)param_1 + 300);
  if (uVar15 < 0x80000000) {
    uVar38 = uVar30;
  }
  if ((int)uVar26 < (int)uVar29) {
    uVar15 = -uVar38;
    if (-1 < (int)uVar30) {
      uVar15 = uVar30;
    }
  }
  else if ((int)uVar15 < 0) {
    uVar15 = -uVar15;
  }
  local_1988 = uVar15 * 2;
  local_1984 = 0x199a;
  local_6478 = *(char *)((longlong)param_1 + 0xd) != '\0';
  local_19b9 = 1;
  local_19bc = 0;
  local_1958 = 0;
  *local_6400 = *(int *)(*(longlong *)(lVar39 + 0x328) + 0x220) << 0x10;
  if (*(char *)((longlong)param_1 + 0xd) == '\0') {
    uVar30 = 0x30;
  }
  else {
    uVar30 = *(uint *)(*(longlong *)(lVar39 + 800) + 0x698);
  }
  local_6410 = 0;
  local_6404 = uVar30;
  local_6288 = param_1;
  local_626f = uVar2;
  puVar18 = (undefined8 *)FUN_1400d3b20(uVar42,0x28);
  if (local_6410 == 0) {
    *puVar18 = uVar42;
    puVar18[1] = param_1 + 1;
  }
  local_6490 = &local_6410;
  local_6498 = (char *)0x0;
  local_6348 = puVar18;
  uVar19 = FUN_1400d3cc0(uVar42,8,0,uVar30);
  puVar18[2] = uVar19;
  if (local_6410 == 0) {
    *(uint *)(puVar18 + 4) = uVar30;
    puVar18[3] = uVar19;
    cVar7 = FUN_140108140(&local_6338,0x11);
    local_63e0 = local_6310;
    if (cVar7 != '\0') {
      local_63e0 = 0x11;
    }
    local_6468 = local_6300;
    uVar20 = 0;
    local_6428 = local_6300;
    if (*(int *)(param_1 + 1) == 0) {
      uVar42 = param_2[1];
      uVar36 = (ulonglong)param_6;
      *local_6300 = *param_2;
      local_6300[1] = uVar42;
      local_6430 = 0;
      uVar16 = *(undefined4 *)((longlong)param_2 + 0x14);
      uVar17 = *(undefined4 *)(param_2 + 3);
      uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
      uVar35 = 0;
      local_63d8 = local_6328;
      local_6438 = local_6330;
      *(undefined4 *)(local_6300 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)((longlong)local_6300 + 0x14) = uVar16;
      *(undefined4 *)(local_6300 + 3) = uVar17;
      *(undefined4 *)((longlong)local_6300 + 0x1c) = uVar6;
      local_6454 = param_6;
      piVar21 = (int *)(param_1 + 1);
      puVar27 = local_6300;
      lVar39 = local_6460;
      piVar37 = local_6330;
LAB_14010b8c6:
      uVar20 = 0;
      puVar24 = local_6470;
LAB_14010b8d1:
      puVar31 = local_6470;
      pbVar3 = (byte *)puVar27[3];
      iVar14 = (int)uVar35;
      if (pbVar3 < (byte *)puVar27[2]) {
        bVar8 = *pbVar3;
        local_6414 = (uint)bVar8;
        puVar27[3] = pbVar3 + 1;
        if (((bVar8 == 0xb) || (bVar8 == 0xe)) && (*(char *)((longlong)puVar24 + 0xd) != '\0')) {
          local_6414 = (uint)uVar20;
        }
        piVar21 = (int *)(puVar24 + 1);
      }
      else {
        local_6414 = 0xb;
        if (iVar14 == 0) {
          local_6414 = 0xe;
        }
      }
      cVar7 = *(char *)((longlong)puVar24 + 0xc);
      bVar8 = (byte)local_6414;
      if (cVar7 == '\0') {
        uVar28 = (ulonglong)local_641c;
      }
      else {
        if (((local_6477 == '\0') && (bVar8 < 0x20)) &&
           ((0xffff83f5U >> (local_6414 & 0x1f) & 1) != 0)) {
          puVar18[3] = puVar18[2];
          goto LAB_14010b8d1;
        }
        if ((0 < (int)local_6420) && ((bVar8 < 10 || ((byte)(bVar8 - 0xd) < 0x13)))) {
          local_6420 = (uint)uVar20;
        }
        uVar28 = (ulonglong)local_641c;
        if (((byte)local_641c != 0) && ((local_6414 & 0xe0) == 0)) {
          uVar28 = (ulonglong)(byte)local_641c;
          if (bVar8 != 0xc) {
            uVar28 = uVar20 & 0xffffffff;
          }
          local_641c = (uint)uVar28;
        }
      }
      cVar34 = (char)uVar28;
      if (*piVar21 != 0) goto LAB_14010e29e;
      local_6408 = local_6408 + -1;
      if (local_6408 == 0) {
        iVar13 = 0x12;
        goto LAB_14010e2b3;
      }
      uVar30 = local_6414 & 0xff;
      iVar23 = (int)uVar22;
      iVar13 = (int)uVar36;
      switch(uVar30) {
      case 0:
      case 2:
      case 0x11:
        break;
      case 1:
      case 0x12:
        if (cVar7 == '\0') {
          if ((char)local_62f0 != '\0') break;
          uVar16 = 0;
        }
        else {
          uVar16 = *(undefined4 *)(*(longlong *)(lVar39 + 0x40) + 4);
        }
        puVar31 = &local_6388;
        goto LAB_14010bad6;
      case 3:
      case 0x17:
        if (cVar7 == '\0') {
          if ((char)local_62f0 != '\0') break;
          uVar16 = 0;
          puVar31 = &local_63c8;
        }
        else {
          puVar31 = &local_63c8;
          uVar16 = **(undefined4 **)(lVar39 + 0x40);
        }
LAB_14010bad6:
        local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar16);
        local_6498 = &local_6478;
        FUN_140109230(puVar24,puVar18,puVar31,local_6400);
        uVar20 = 0;
        if (*(char *)(local_6460 + 0x340) != '\0') {
LAB_14010e29e:
          iVar13 = local_6450;
          goto LAB_14010e2b3;
        }
LAB_14010bb08:
        uVar20 = 0;
        puVar18[3] = puVar18[2];
        piVar21 = (int *)(local_6470 + 1);
        lVar39 = local_6460;
        puVar24 = local_6470;
        goto LAB_14010b8d1;
      case 4:
        piVar21 = (int *)puVar18[2];
        uVar30 = (uint)(puVar18[3] - (longlong)piVar21 >> 3);
        if ((1 < uVar30) && (local_6478 == '\0')) {
          if (uVar30 == 0) {
            piVar21 = (int *)puVar18[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x82;
            }
            iVar14 = 0;
          }
          else {
            iVar14 = *piVar21;
            if (piVar21[1] == 1) {
              iVar14 = iVar14 + (iVar14 >> 0x1f) + 0x2000 >> 0xe;
            }
            else if (piVar21[1] == 2) {
              iVar14 = iVar14 << 0x10;
            }
          }
          *local_6400 = local_640c + iVar14;
        }
        local_6478 = '\x01';
        if (*(char *)(lVar39 + 0x340) != '\0') goto LAB_14010df58;
        iVar14 = FUN_14010e5a0(puVar18);
        param_7 = iVar23 + iVar14;
        uVar22 = (ulonglong)param_7;
        local_6458 = param_7;
        if (*(int *)(lVar39 + 0x2e0) == 0) {
          FUN_14010a220(&local_6298,uVar36);
          uVar20 = 0;
          puVar18[3] = puVar18[2];
          piVar21 = (int *)(local_6470 + 1);
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        }
        break;
      case 5:
        uVar30 = 0;
        uVar15 = (uint)((longlong)(puVar18[3] - puVar18[2]) >> 3);
        if (uVar15 != 0) {
          do {
            lVar39 = puVar18[2];
            if (uVar30 < (uint)(puVar18[3] - lVar39 >> 3)) {
              iVar14 = *(int *)(lVar39 + 4 + (ulonglong)uVar30 * 8);
              iVar13 = *(int *)(lVar39 + (ulonglong)uVar30 * 8);
              if (iVar14 == 1) {
                iVar13 = iVar13 + (iVar13 >> 0x1f) + 0x2000 >> 0xe;
              }
              else if (iVar14 == 2) {
                iVar13 = iVar13 << 0x10;
              }
            }
            else {
              piVar21 = (int *)puVar18[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar13 = 0;
            }
            uVar29 = (int)uVar36 + iVar13;
            uVar36 = (ulonglong)uVar29;
            param_6 = uVar29;
            iVar14 = FUN_14010e540(puVar18,uVar30 + 1);
            uVar26 = (int)uVar22 + iVar14;
            uVar22 = (ulonglong)uVar26;
            param_7 = uVar26;
            FUN_14010a070(&local_6298,uVar29);
            uVar30 = uVar30 + 2;
          } while (uVar30 < uVar15);
          uVar35 = (ulonglong)local_6430;
          puVar24 = local_6470;
          local_6458 = uVar26;
          local_6454 = uVar29;
        }
        uVar20 = 0;
        puVar18[3] = puVar18[2];
        piVar21 = (int *)(puVar24 + 1);
        lVar39 = local_6460;
        puVar27 = local_6428;
        goto LAB_14010b8d1;
      case 6:
      case 7:
        lVar39 = puVar18[2];
        bVar41 = bVar8 == 6;
        uVar30 = 0;
        uVar15 = (uint)(puVar18[3] - lVar39 >> 3);
        if (uVar15 != 0) {
          lVar39 = 0;
          do {
            lVar33 = puVar18[2];
            if (uVar30 < (uint)(puVar18[3] - lVar33 >> 3)) {
              iVar14 = *(int *)(lVar39 + 4 + lVar33);
              if (iVar14 == 1) {
                iVar13 = *(int *)(lVar39 + lVar33) + (*(int *)(lVar39 + lVar33) >> 0x1f) + 0x2000 >>
                         0xe;
              }
              else {
                iVar13 = *(int *)(lVar39 + lVar33);
                if (iVar14 == 2) {
                  iVar13 = iVar13 << 0x10;
                }
              }
            }
            else {
              piVar21 = (int *)puVar18[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar13 = 0;
            }
            if (bVar41) {
              param_6 = (int)uVar36 + iVar13;
              uVar36 = (ulonglong)param_6;
            }
            else {
              param_7 = (int)uVar22 + iVar13;
              uVar22 = (ulonglong)param_7;
            }
            bVar41 = (bool)(bVar41 ^ 1);
            FUN_14010a070(&local_6298,uVar36,uVar22);
            uVar30 = uVar30 + 1;
            lVar39 = lVar39 + 8;
          } while (uVar30 < uVar15);
          lVar39 = puVar18[2];
          uVar35 = (ulonglong)local_6430;
          puVar24 = local_6470;
          local_6458 = (uint)uVar22;
          local_6454 = (uint)uVar36;
        }
        uVar20 = 0;
        puVar18[3] = lVar39;
        piVar21 = (int *)(puVar24 + 1);
        piVar37 = local_6438;
        lVar39 = local_6460;
        puVar27 = local_6428;
        goto LAB_14010b8d1;
      case 8:
      case 0x18:
        uVar15 = 0;
        local_63f0 = (longlong)(puVar18[3] - puVar18[2]) >> 3;
        uVar30 = (uint)local_63f0;
        if (5 < uVar30) {
          iVar14 = 2;
          do {
            lVar39 = puVar18[2];
            if (uVar15 < (uint)(puVar18[3] - lVar39 >> 3)) {
              iVar13 = *(int *)(lVar39 + 4 + (ulonglong)uVar15 * 8);
              iVar23 = *(int *)(lVar39 + (ulonglong)uVar15 * 8);
              if (iVar13 == 1) {
                iVar23 = iVar23 + (iVar23 >> 0x1f) + 0x2000 >> 0xe;
              }
              else if (iVar13 == 2) {
                iVar23 = iVar23 << 0x10;
              }
            }
            else {
              piVar21 = (int *)puVar18[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar23 = 0;
            }
            iVar23 = iVar23 + (int)uVar36;
            iVar13 = FUN_14010e540(puVar18,iVar14 + -1);
            uVar35 = (ulonglong)(uint)((int)uVar22 + iVar13);
            iVar13 = FUN_14010e540(puVar18,iVar14);
            uVar20 = (ulonglong)(uint)(iVar23 + iVar13);
            iVar13 = FUN_14010e540(puVar18,iVar14 + 1);
            iVar13 = (int)uVar35 + iVar13;
            iVar12 = FUN_14010e540(puVar18,iVar14 + 2);
            uVar26 = (int)uVar20 + iVar12;
            uVar36 = (ulonglong)uVar26;
            iVar12 = FUN_14010e540(puVar18,iVar14 + 3);
            uVar38 = iVar13 + iVar12;
            uVar22 = (ulonglong)uVar38;
            local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar26);
            local_6498 = (char *)CONCAT44(local_6498._4_4_,iVar13);
            local_6488 = uVar38;
            FUN_140109d90(&local_6298,iVar23,uVar35 & 0xffffffff,uVar20 & 0xffffffff);
            uVar15 = uVar15 + 6;
            uVar29 = iVar14 + 10;
            iVar14 = iVar14 + 6;
            param_6 = uVar26;
            param_7 = uVar38;
          } while (uVar29 <= uVar30);
          puVar27 = local_6428;
          piVar37 = local_6438;
          local_6458 = uVar38;
          local_6454 = uVar26;
        }
        if ((char)local_6414 == '\x18') {
          iVar14 = FUN_14010e540(puVar18,uVar15);
          param_6 = (int)uVar36 + iVar14;
          uVar36 = (ulonglong)param_6;
          local_6454 = param_6;
          iVar14 = FUN_14010e540(puVar18,uVar15 + 1);
          param_7 = (int)uVar22 + iVar14;
          uVar22 = (ulonglong)param_7;
          local_6458 = param_7;
          FUN_14010a070(&local_6298,uVar36);
        }
        goto LAB_14010d968;
      case 9:
        if (cVar7 != '\0') {
          FUN_140109970(&local_6298);
          uVar20 = 0;
          local_6478 = '\x01';
          puVar18[3] = puVar18[2];
          piVar21 = (int *)(local_6470 + 1);
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        }
        break;
      case 10:
      case 0x1d:
        if (0x10 < iVar14) goto LAB_14010e2a5;
        uVar20 = (longlong)iVar14 + 1;
        if (local_63e0 <= uVar20) {
          if ((piVar37 != (int *)0x0) && (*piVar37 == 0)) {
            *piVar37 = 0x82;
          }
          uVar20 = 0;
        }
        puVar27 = (undefined8 *)((longlong)local_6468 + uVar20 * local_63d8);
        local_6428 = puVar27;
        iVar13 = FUN_14010e5f0(puVar18);
        if (*(char *)((longlong)puVar24 + 0xc) != '\0') {
          if (*(longlong *)(lVar39 + 0x3a8) != 0) {
            piVar21 = (int *)FUN_1400d3600();
            puVar24 = local_6470;
            lVar39 = local_6460;
            if (piVar21 == (int *)0x0) {
              iVar13 = -1;
            }
            else {
              iVar13 = *piVar21;
            }
          }
        }
        *puVar27 = 0;
        puVar27[1] = 0;
        puVar27[2] = 0;
        puVar27[3] = 0;
        if (bVar8 == 0x1d) {
          uVar30 = *(int *)(lVar39 + 0x354) + iVar13;
          if (uVar30 < *(uint *)(lVar39 + 0x34c)) {
            local_6430 = iVar14 + 1;
            uVar35 = (ulonglong)local_6430;
            uVar42 = *(undefined8 *)(*(longlong *)(lVar39 + 0x360) + (ulonglong)uVar30 * 8);
            uVar20 = 0;
            puVar27[3] = uVar42;
            puVar27[1] = uVar42;
            puVar27[2] = *(undefined8 *)
                          (*(longlong *)(lVar39 + 0x360) + (ulonglong)(uVar30 + 1) * 8);
            piVar21 = (int *)(puVar24 + 1);
            goto LAB_14010b8d1;
          }
        }
        else {
          uVar30 = *(int *)(lVar39 + 0x350) + iVar13;
          if (uVar30 < *(uint *)(lVar39 + 0x348)) {
            lVar33 = *(longlong *)(*(longlong *)(lVar39 + 0x358) + (ulonglong)uVar30 * 8);
            puVar27[1] = lVar33;
            if (*(char *)(lVar39 + 0x5c) == '\0') {
              local_6430 = iVar14 + 1;
              uVar35 = (ulonglong)local_6430;
              uVar20 = 0;
              puVar27[2] = *(undefined8 *)
                            (*(longlong *)(lVar39 + 0x358) + (ulonglong)(uVar30 + 1) * 8);
              puVar27[3] = lVar33;
              piVar21 = (int *)(puVar24 + 1);
            }
            else if (*(longlong *)(lVar39 + 0x3a0) == 0) {
              iVar13 = *(int *)(lVar39 + 0x398);
              if (iVar13 < 0) {
                iVar13 = 0;
              }
              local_6430 = iVar14 + 1;
              uVar35 = (ulonglong)local_6430;
              puVar27[1] = iVar13 + lVar33;
              uVar20 = 0;
              puVar27[2] = *(undefined8 *)
                            (*(longlong *)(lVar39 + 0x358) + (ulonglong)(uVar30 + 1) * 8);
              puVar27[3] = puVar27[1];
              piVar21 = (int *)(puVar24 + 1);
            }
            else {
              local_6430 = iVar14 + 1;
              uVar35 = (ulonglong)local_6430;
              puVar27[2] = (ulonglong)
                           *(uint *)(*(longlong *)(lVar39 + 0x3a0) + (ulonglong)uVar30 * 4) + lVar33
              ;
              uVar20 = 0;
              puVar27[3] = puVar27[1];
              piVar21 = (int *)(puVar24 + 1);
            }
            goto LAB_14010b8d1;
          }
        }
        goto LAB_14010e2a5;
      case 0xb:
        if (iVar14 < 1) goto LAB_14010e2a5;
        local_6430 = iVar14 - 1;
        uVar35 = (ulonglong)local_6430;
        if (uVar35 < local_63e0) {
          uVar28 = uVar35;
        }
        else {
          if ((piVar37 != (int *)0x0) && (*piVar37 == 0)) {
            *piVar37 = 0x82;
          }
          uVar28 = 0;
        }
        uVar20 = 0;
        local_6428 = (undefined8 *)(local_63d8 * uVar28 + (longlong)local_6468);
        piVar21 = (int *)(puVar24 + 1);
        puVar27 = local_6428;
        goto LAB_14010b8d1;
      case 0xc:
        bVar8 = FUN_1401088a0(puVar27);
        switch(bVar8) {
        case 8:
        case 0xd:
        case 0x13:
        case 0x19:
        case 0x1f:
        case 0x20:
          goto switchD_14010b9bd_caseD_0;
        default:
          if ((*(char *)((longlong)puVar24 + 0xd) != '\0') || (0x25 < bVar8))
          goto switchD_14010b9bd_caseD_0;
          cVar7 = *(char *)((longlong)puVar24 + 0xc);
          if ((cVar7 != '\0') && ((0 < (int)local_6420 && (bVar8 != 0x11)))) {
            uVar20 = 0;
            puVar18[3] = puVar18[2];
            local_6420 = 0;
            piVar21 = (int *)(puVar24 + 1);
            goto LAB_14010b8d1;
          }
          break;
        case 0x22:
          local_6490 = (int *)((ulonglong)local_6490._1_7_ << 8);
          local_6498 = "\x01";
          FUN_140108ef0(puVar18,&param_6,&param_7,&local_6298);
          uVar22 = (ulonglong)param_7;
          uVar20 = 0;
          uVar36 = (ulonglong)param_6;
          local_6458 = param_7;
          local_6454 = param_6;
          piVar21 = local_6448;
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        case 0x23:
          local_6490 = (int *)((ulonglong)local_6490._1_7_ << 8);
          local_6498 = "\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01";
          FUN_140108ef0(puVar18,&param_6,&param_7,&local_6298);
          uVar20 = 0;
          uVar22 = (ulonglong)param_7;
          uVar36 = (ulonglong)param_6;
          local_6458 = param_7;
          local_6454 = param_6;
          puVar18[3] = puVar18[2];
          piVar21 = (int *)(local_6470 + 1);
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        case 0x24:
          local_6490 = (int *)((ulonglong)local_6490._1_7_ << 8);
          local_6498 = "\x01\x01\x01\x01\x01";
          FUN_140108ef0(puVar18,&param_6,&param_7,&local_6298);
          uVar22 = (ulonglong)param_7;
          uVar20 = 0;
          uVar36 = (ulonglong)param_6;
          local_6458 = param_7;
          local_6454 = param_6;
          piVar21 = local_6448;
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        case 0x25:
          local_6490 = (int *)CONCAT71(local_6490._1_7_,1);
          local_6498 = "\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01";
          FUN_140108ef0(puVar18,&param_6,&param_7,&local_6298);
          uVar22 = (ulonglong)param_7;
          uVar20 = 0;
          uVar36 = (ulonglong)param_6;
          local_6458 = param_7;
          local_6454 = param_6;
          piVar21 = local_6448;
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        }
        switch(bVar8) {
        default:
          goto switchD_14010b9bd_caseD_0;
        case 1:
        case 2:
          if (cVar7 != '\0') {
            iVar14 = FUN_14010e540(puVar18,0);
            iVar13 = FUN_14010e540(puVar18,2);
            iVar23 = FUN_14010e540(puVar18,4);
            iVar12 = FUN_14010e540(puVar18,1);
            FUN_14010e6c0(puVar18,2,(iVar13 - iVar14) - iVar12);
            iVar14 = FUN_14010e540(puVar18,3);
            FUN_14010e6c0(puVar18,4,(iVar23 - iVar13) - iVar14);
            if (bVar8 != 1) {
              uVar16 = (*(undefined4 **)(local_6460 + 0x40))[1];
            }
            else {
              uVar16 = **(undefined4 **)(local_6460 + 0x40);
            }
            local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar16);
            puVar27 = &local_63c8;
            if (bVar8 != 1) {
              puVar27 = &local_6388;
            }
            local_6498 = &local_6478;
            FUN_140109230(local_6470,puVar18,puVar27,local_6400);
            uVar20 = 0;
            if (*(char *)(local_6460 + 0x340) != '\0') goto LAB_14010e29e;
            puVar27 = local_6428;
            goto LAB_14010bb08;
          }
          goto switchD_14010b9bd_caseD_0;
        case 3:
          iVar14 = FUN_14010e5a0(puVar18);
          iVar13 = FUN_14010e5a0(puVar18);
          if ((iVar13 == 0) || (iVar14 == 0)) {
            FUN_14010e680(puVar18,0);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          else {
            FUN_14010e680(puVar18,1);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          goto LAB_14010b8d1;
        case 4:
          iVar14 = FUN_14010e5a0(puVar18);
          iVar13 = FUN_14010e5a0(puVar18);
          if ((iVar13 == 0) && (iVar14 == 0)) {
            FUN_14010e680(puVar18,0);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          else {
            FUN_14010e680(puVar18,1);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          goto LAB_14010b8d1;
        case 5:
          iVar14 = FUN_14010e5a0(puVar18);
          FUN_14010e680(puVar18,iVar14 == 0);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 6:
          if (cVar7 == '\0') goto switchD_14010b9bd_caseD_0;
          lVar33 = *(longlong *)(lVar39 + 8);
          iVar14 = FUN_14010e5f0(puVar18);
          iVar23 = FUN_14010e5f0();
          uVar30 = FUN_14010e5a0();
          local_6404 = uVar30;
          iVar12 = FUN_14010e5a0(puVar18);
          iVar11 = FUN_14010e5a0(puVar18);
          local_6418 = iVar11;
          if (((param_5 != '\0') || (*(char *)(lVar39 + 0x5b) != '\0')) ||
             ((*(longlong *)(lVar39 + 0x368) == 0 &&
              (*(longlong *)(*(longlong *)(lVar33 + 0xd0) + 0x50) == 0)))) goto LAB_14010e2a5;
          iVar12 = iVar12 + **(int **)(lVar39 + 0x40);
          if (*(longlong *)(*(longlong *)(lVar33 + 0xd0) + 0x50) == 0) {
            iVar23 = FUN_14010ecc0(lVar39,iVar23);
            iVar14 = FUN_14010ecc0(local_6460,iVar14);
            lVar39 = local_6460;
          }
          if ((iVar23 < 0) || (iVar14 < 0)) goto LAB_14010e2a5;
          if (*(char *)(lVar39 + 0x5a) == '\0') {
            FUN_1400cd9c0(*(undefined8 *)(lVar39 + 0x18));
            lVar39 = local_6460;
            iVar13 = FUN_1401098f0(local_6460,iVar23);
            if (iVar13 == 0) {
              local_6480 = &local_6408;
              local_6488 = 0;
              local_6490 = (int *)((ulonglong)local_6490 & 0xffffffff00000000);
              local_6498 = (char *)CONCAT71(local_6498._1_7_,1);
              FUN_14010b310(local_6470,&local_f8,local_63d0,local_63f8);
              local_d0 = (int)local_e8 - (int)local_f0;
              local_d8 = local_f0;
              plVar5 = *(longlong **)(*(longlong *)(*(longlong *)(lVar39 + 8) + 0xd0) + 0x50);
              if (plVar5 != (longlong *)0x0) {
                (**(code **)(*plVar5 + 8))(plVar5[1]);
              }
              uVar42 = **(undefined8 **)(lVar39 + 0x40);
              uVar19 = **(undefined8 **)(lVar39 + 0x48);
              *(undefined4 *)*(undefined8 **)(lVar39 + 0x40) = 0;
              *(undefined4 *)(*(longlong *)(lVar39 + 0x40) + 4) = 0;
              iVar13 = FUN_1401098f0(lVar39,iVar14);
              if (iVar13 == 0) {
                local_6480 = &local_6408;
                local_6490 = (int *)CONCAT44(local_6490._4_4_,iVar12 - iVar11);
                local_6498 = (char *)CONCAT71(local_6498._1_7_,1);
                local_6488 = uVar30;
                FUN_14010b310(local_6470,&local_f8,local_63d0,local_63f8);
                lVar39 = local_6460;
                local_d0 = (int)local_e8 - (int)local_f0;
                local_d8 = local_f0;
                plVar5 = *(longlong **)(*(longlong *)(*(longlong *)(local_6460 + 8) + 0xd0) + 0x50);
                if (plVar5 != (longlong *)0x0) {
                  (**(code **)(*plVar5 + 8))(plVar5[1],&local_d8);
                }
                **(undefined8 **)(lVar39 + 0x40) = uVar42;
                **(undefined8 **)(lVar39 + 0x48) = uVar19;
                iVar13 = local_6450;
              }
              else {
              }
            }
            else {
            }
          }
          else {
            lVar39 = *(longlong *)(lVar39 + 0x10);
            lVar33 = **(longlong **)(lVar39 + 0xf0);
            iVar13 = FUN_1400cd7f0(lVar33,2);
            if (iVar13 == 0) {
              piVar21 = *(int **)(lVar33 + 0xa0);
              *(undefined2 *)(piVar21 + 1) = 0x202;
              *piVar21 = iVar23;
              piVar21[2] = 0;
              piVar21[3] = 0;
              piVar21[8] = iVar14;
              *(undefined2 *)(piVar21 + 9) = 2;
              iVar14 = FUN_1400d0980(iVar12 - local_6418);
              piVar21[10] = iVar14 >> 0x10;
              iVar14 = FUN_1400d0980(local_6404);
              piVar21[0xb] = iVar14 >> 0x10;
              *(undefined4 *)(lVar39 + 0xc0) = 2;
              *(undefined8 *)(lVar39 + 200) = *(undefined8 *)(lVar33 + 0x58);
              *(undefined4 *)(lVar39 + 0x60) = 0x636f6d70;
              *(undefined4 *)(lVar33 + 0x98) = 2;
              goto LAB_14010df58;
            }
          }
          goto LAB_14010e2ab;
        case 7:
          if (cVar7 == '\0') goto switchD_14010b9bd_caseD_0;
          uVar16 = FUN_14010e5a0(puVar18);
          *(undefined4 *)(*(longlong *)(lVar39 + 0x48) + 4) = uVar16;
          uVar16 = FUN_14010e5a0(puVar18);
          **(undefined4 **)(lVar39 + 0x48) = uVar16;
          iVar14 = FUN_14010e5a0(puVar18);
          iVar12 = FUN_14010e5a0(puVar18);
          local_6478 = '\x01';
          **(int **)(lVar39 + 0x40) = **(int **)(lVar39 + 0x40) + iVar12;
          piVar21 = (int *)(*(longlong *)(lVar39 + 0x40) + 4);
          *piVar21 = *piVar21 + iVar14;
          if (*(char *)(lVar39 + 0x5b) != '\0') goto LAB_14010df58;
          if (local_6477 != '\0') {
            local_6454 = iVar13 + iVar12;
            uVar36 = (ulonglong)local_6454;
            piVar21 = (int *)(puVar24 + 1);
            local_6458 = iVar23 + iVar14;
            uVar22 = (ulonglong)local_6458;
            puVar18[3] = puVar18[2];
            uVar20 = 0;
            param_7 = local_6458;
            param_6 = local_6454;
            goto LAB_14010b8d1;
          }
          goto switchD_14010b9bd_caseD_0;
        case 9:
          uVar30 = FUN_14010e5a0(puVar18);
          if ((int)uVar30 < -0x7fffffff) {
            FUN_14010e640(puVar18,0x7fffffff);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          else {
            FUN_14010e640(puVar18,(uVar30 ^ (int)uVar30 >> 0x1f) - ((int)uVar30 >> 0x1f));
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          goto LAB_14010b8d1;
        case 10:
          iVar14 = FUN_14010e5a0(puVar18);
          iVar13 = FUN_14010e5a0(puVar18);
          FUN_14010e640(puVar18,iVar13 + iVar14);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 0xb:
          iVar14 = FUN_14010e5a0(puVar18);
          iVar13 = FUN_14010e5a0(puVar18);
          FUN_14010e640(puVar18,iVar13 - iVar14);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 0xc:
          if ((cVar7 == '\0') || (cVar34 == '\0')) {
            uVar30 = FUN_14010e5a0(puVar18);
            uVar20 = (ulonglong)uVar30;
            uVar16 = FUN_14010e5a0(puVar18);
            uVar16 = FUN_1400cc460(uVar16,uVar20 & 0xffffffff);
          }
          else {
            puVar24 = puVar18;
            uVar30 = FUN_14010e5f0();
            uVar15 = (uint)puVar24;
            uVar20 = (ulonglong)uVar30;
            uVar16 = FUN_14010e5f0();
            local_641c = uVar15 & 0xffffff00;
            uVar16 = FUN_1400cc460(uVar16,uVar20 & 0xffffffff);
          }
          goto LAB_14010d081;
        case 0xe:
          iVar14 = FUN_14010e5a0(puVar18);
          if (iVar14 < -0x7fffffff) {
            FUN_14010e640(puVar18,0x7fffffff);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          else {
            FUN_14010e640(puVar18,-iVar14);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
          }
          goto LAB_14010b8d1;
        case 0xf:
          iVar14 = FUN_14010e5a0(puVar18);
          iVar13 = FUN_14010e5a0(puVar18);
          FUN_14010e680(puVar18,iVar13 == iVar14);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 0x10:
          if (cVar7 != '\0') {
            iVar14 = FUN_14010e5f0(puVar18);
            lVar33 = (longlong)iVar14;
            local_6414 = FUN_14010e5f0();
            local_6440 = 0;
            local_6420 = 0;
            if ((uint)lVar33 < 0x1d) {
                    /* WARNING: Could not recover jumptable at 0x00014010c8b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic + *(uint *)(&DAT_14010e4cc + lVar33 * 4)
                        ))(IMAGE_DOS_HEADER_140000000.e_magic +
                           *(uint *)(&DAT_14010e4cc + lVar33 * 4),puVar18[3]);
              return;
            }
            if (((int)local_6414 < 0) || ((int)(uint)lVar33 < 0)) goto LAB_14010e2a5;
            local_6420 = local_6414;
            if (3 < (int)local_6414) {
              local_6420 = 3;
            }
            lVar33 = (longlong)(int)local_6420;
            if (lVar33 < 1) {
              uVar20 = 0;
              piVar21 = (int *)(local_6470 + 1);
              piVar37 = local_6438;
              puVar24 = local_6470;
            }
            else {
              lVar32 = 1;
              do {
                uVar16 = FUN_14010e5a0(puVar18);
                lVar25 = lVar33 - lVar32;
                lVar32 = lVar32 + 1;
                local_c8[lVar25 + -4] = uVar16;
              } while (lVar32 <= lVar33);
              uVar20 = 0;
              piVar21 = local_6448;
              piVar37 = local_6438;
              puVar24 = local_6470;
            }
            goto LAB_14010b8d1;
          }
          break;
        case 0x11:
          if (cVar7 != '\0') {
            if (local_6440 < 1) {
              if (local_6420 == 0) goto LAB_14010e2a5;
              local_6420 = local_6420 - 1;
              FUN_14010e640(puVar18,local_c8[(longlong)(int)local_6420 + -4]);
              uVar20 = 0;
              piVar21 = (int *)(puVar24 + 1);
            }
            else {
              local_6440 = local_6440 + -1;
              uVar20 = 0;
              piVar21 = (int *)(puVar24 + 1);
            }
            goto LAB_14010b8d1;
          }
          break;
        case 0x12:
          FUN_14010e5a0(puVar18);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 0x14:
          iVar14 = FUN_14010e5f0(puVar18);
          lVar33 = (longlong)iVar14;
          uVar16 = FUN_14010e5a0();
          if ((uint)lVar33 < 0x20) {
            local_c8[lVar33] = uVar16;
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
            goto LAB_14010b8d1;
          }
          break;
        case 0x15:
          uVar30 = FUN_14010e5f0(puVar18);
          if (uVar30 < 0x20) {
            FUN_14010e640(extraout_XMM0_Qa,local_c8[(int)uVar30]);
            uVar20 = 0;
            piVar21 = (int *)(puVar24 + 1);
            goto LAB_14010b8d1;
          }
          break;
        case 0x16:
          iVar14 = FUN_14010e5a0(puVar18);
          iVar13 = FUN_14010e5a0(puVar18);
          uVar30 = FUN_14010e5a0(puVar18);
          uVar20 = (ulonglong)uVar30;
          uVar30 = FUN_14010e5a0(puVar18);
          uVar20 = uVar20 & 0xffffffff;
          if (iVar13 <= iVar14) {
            uVar20 = (ulonglong)uVar30;
          }
          FUN_14010e640(puVar18,uVar20);
          uVar20 = 0;
          piVar21 = local_6448;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        case 0x17:
          uVar30 = *(uint *)(*(longlong *)(lVar39 + 0x328) + 0x2c8);
          uVar15 = uVar30 ^ uVar30 << 0xd;
          uVar15 = uVar15 ^ uVar15 >> 0x11;
          *(uint *)(*(longlong *)(lVar39 + 0x328) + 0x2c8) = uVar15 << 5 ^ uVar15;
          FUN_14010e640(puVar18,(uVar30 & 0xffff) + 1);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 0x18:
          uVar30 = FUN_14010e5a0(puVar18);
          uVar20 = (ulonglong)uVar30;
          uVar16 = FUN_14010e5a0(puVar18);
          uVar16 = FUN_1400cea40(uVar16,uVar20 & 0xffffffff);
LAB_14010d081:
          FUN_14010e640(puVar18,uVar16);
          uVar20 = 0;
          piVar21 = local_6448;
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        case 0x1a:
          iVar14 = FUN_14010e5a0(puVar18);
          if (iVar14 < 1) {
            iVar13 = 0;
          }
          else {
            iVar23 = iVar14;
            if (9 < iVar14) {
              iVar23 = iVar14 >> 1;
            }
            iVar13 = FUN_1400cc460(iVar14,iVar23);
            iVar13 = iVar23 + 1 + iVar13 >> 1;
            iVar12 = iVar13;
            if (iVar13 != iVar23) {
              do {
                iVar13 = FUN_1400cc460(iVar14,iVar12);
                iVar13 = iVar12 + 1 + iVar13 >> 1;
                bVar41 = iVar13 != iVar12;
                iVar12 = iVar13;
              } while (bVar41);
            }
            puVar27 = local_6428;
            puVar24 = local_6470;
          }
          FUN_14010e640(puVar18,iVar13);
          uVar35 = (ulonglong)local_6430;
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          lVar39 = local_6460;
          goto LAB_14010b8d1;
        case 0x1b:
          uVar16 = FUN_14010e5a0(puVar18);
          FUN_14010e640(puVar18,uVar16);
          FUN_14010e640();
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        case 0x1c:
          goto switchD_14010c3d7_caseD_1c;
        case 0x1d:
          uVar30 = FUN_14010e5f0(puVar18);
          lVar33 = puVar18[2];
          uVar15 = (uint)(puVar18[3] - lVar33 >> 3);
          if (uVar15 != 0) {
            uVar29 = uVar15;
            if ((int)uVar30 < 0) {
LAB_14010d1a7:
              uVar20 = (ulonglong)(uVar29 - 1);
            }
            else {
              if (uVar30 < uVar15) {
                uVar29 = uVar15 - uVar30;
                goto LAB_14010d1a7;
              }
              uVar20 = 0;
            }
            uVar30 = 0;
            if (uVar15 <= (uint)uVar20) {
              piVar21 = (int *)puVar18[1];
              if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_14010d213;
              *piVar21 = 0x82;
              FUN_14010e640(puVar18,0);
              uVar20 = 0;
              piVar21 = (int *)(puVar24 + 1);
              goto LAB_14010b8d1;
            }
            iVar14 = *(int *)(lVar33 + 4 + uVar20 * 8);
            puVar1 = (uint *)(lVar33 + uVar20 * 8);
            if (iVar14 == 1) {
              uVar30 = *puVar1;
              uVar30 = (int)(uVar30 + ((int)uVar30 >> 0x1f) + 0x2000) >> 0xe;
            }
            else {
              uVar30 = *puVar1;
              if (iVar14 == 2) {
                FUN_14010e640(puVar18,uVar30 << 0x10);
                uVar20 = 0;
                piVar21 = (int *)(puVar24 + 1);
                goto LAB_14010b8d1;
              }
            }
            goto LAB_14010d213;
          }
          break;
        case 0x1e:
          iVar14 = FUN_14010e5f0(puVar18);
          uVar30 = FUN_14010e5f0();
          uVar20 = 0;
          uVar28 = (ulonglong)uVar30;
          local_63e8 = 0x200000000;
          puVar24 = local_6470;
          if ((int)uVar30 < 2) {
LAB_14010d2e9:
            piVar21 = (int *)(local_6470 + 1);
            goto LAB_14010b8d1;
          }
          piVar21 = local_6448;
          if ((uint)((longlong)(puVar18[3] - puVar18[2]) >> 3) < uVar30) {
            piVar4 = (int *)puVar18[1];
            if (piVar4 == (int *)0x0) goto LAB_14010d2e9;
            if (*piVar4 == 0) {
              *piVar4 = 0x82;
              goto LAB_14010b8d1;
            }
          }
          else {
            if (iVar14 < 0) {
              iVar14 = -(-iVar14 % (int)uVar30);
            }
            else {
              iVar14 = iVar14 % (int)uVar30;
            }
            if (iVar14 == 0) goto LAB_14010d2e9;
            iVar13 = -1;
            iVar23 = -1;
            if (0 < (int)uVar30) {
              local_63e8 = 0x200000000;
              lVar39 = -8;
              do {
                uVar42 = local_63e8;
                if (iVar13 == iVar23) {
                  uVar42 = *(undefined8 *)(puVar18[2] + 8 + lVar39);
                  iVar23 = iVar13 + 1;
                  lVar39 = lVar39 + 8;
                  iVar13 = iVar23;
                }
                iVar23 = iVar23 + iVar14;
                if (iVar23 < (int)uVar30) {
                  if (iVar23 < 0) {
                    iVar23 = iVar23 + uVar30;
                  }
                }
                else {
                  iVar23 = iVar23 - uVar30;
                }
                puVar27 = (undefined8 *)(puVar18[2] + (longlong)iVar23 * 8);
                local_63e8 = *puVar27;
                *puVar27 = uVar42;
                uVar28 = uVar28 - 1;
              } while (uVar28 != 0);
              uVar20 = 0;
              lVar39 = local_6460;
              puVar27 = local_6428;
              goto LAB_14010b8d1;
            }
          }
          break;
        case 0x21:
          if ((cVar7 == '\0') || (local_6477 == '\0')) goto switchD_14010b9bd_caseD_0;
          param_7 = FUN_14010e5a0(puVar18);
          uVar22 = (ulonglong)param_7;
          local_6458 = param_7;
          local_6454 = FUN_14010e5a0(puVar18);
          uVar20 = 0;
          *(undefined4 *)(lVar39 + 0x2e0) = 0;
          uVar36 = (ulonglong)local_6454;
          puVar18[3] = puVar18[2];
          piVar21 = (int *)(puVar24 + 1);
          param_6 = local_6454;
          goto LAB_14010b8d1;
        }
        uVar20 = 0;
        piVar21 = (int *)(puVar24 + 1);
        goto LAB_14010b8d1;
      case 0xd:
        if (cVar7 == '\0') break;
        uVar16 = FUN_14010e5a0(puVar18);
        uVar20 = 0;
        **(undefined4 **)(lVar39 + 0x48) = uVar16;
        *(undefined4 *)(*(longlong *)(lVar39 + 0x48) + 4) = 0;
        iVar14 = FUN_14010e5a0(puVar18);
        local_6478 = '\x01';
        **(int **)(lVar39 + 0x40) = **(int **)(lVar39 + 0x40) + iVar14;
        if (*(char *)(lVar39 + 0x5b) != (char)uVar20) goto LAB_14010e29e;
        if (local_6477 == (char)uVar20) goto LAB_14010d7d5;
        local_6454 = iVar13 + iVar14;
        uVar36 = (ulonglong)local_6454;
        puVar18[3] = puVar18[2];
        piVar21 = (int *)(puVar24 + 1);
        param_6 = local_6454;
        goto LAB_14010b8d1;
      case 0xe:
        if ((cVar7 == '\0') || (local_6477 != '\0')) {
          piVar21 = (int *)puVar18[2];
          iVar14 = (int)(puVar18[3] - (longlong)piVar21 >> 3);
          if (((iVar14 - 1U & 0xfffffffb) == 0) && (local_6478 == '\0')) {
            if (iVar14 == 0) {
              piVar21 = (int *)puVar18[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar14 = 0;
            }
            else {
              iVar14 = *piVar21;
              if (piVar21[1] == 1) {
                iVar14 = iVar14 + (iVar14 >> 0x1f) + 0x2000 >> 0xe;
              }
              else if (piVar21[1] == 2) {
                iVar14 = iVar14 << 0x10;
              }
            }
            *local_6400 = local_640c + iVar14;
          }
          if (*(char *)(lVar39 + 0x340) == '\0') {
            FUN_140109970(&local_6298);
            puVar27 = local_6470;
            if (((*(char *)((longlong)local_6470 + 0xd) == '\0') &&
                (*(char *)((longlong)local_6470 + 0xc) == '\0')) &&
               (1 < (uint)((longlong)(puVar18[3] - puVar18[2]) >> 3))) {
              if (param_5 == '\0') {
                uVar30 = FUN_14010e5f0(puVar18);
                uVar22 = (ulonglong)uVar30;
                uVar16 = FUN_14010e5f0();
                uVar30 = FUN_14010e5a0();
                uVar17 = FUN_14010e5a0(puVar18);
                lVar39 = local_6460;
                iVar13 = FUN_140109810(local_6460,uVar22 & 0xffffffff);
                uVar42 = local_63d0;
                puVar24 = local_63f8;
                if (iVar13 == 0) {
                  local_6480 = &local_6418;
                  local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar17);
                  local_6498 = (char *)CONCAT71(local_6498._1_7_,1);
                  local_6488 = uVar30;
                  FUN_14010b310(puVar27,&local_f8,local_63d0,local_63f8);
                  (**(code **)(lVar39 + 0x388))
                            (*(undefined8 *)(lVar39 + 8),&local_f0,(int)local_e8 - (int)local_f0);
                  iVar13 = FUN_140109810(lVar39,uVar16);
                  if (iVar13 == 0) {
                    local_6480 = &local_6418;
                    local_6488 = 0;
                    local_6490 = (int *)((ulonglong)local_6490 & 0xffffffff00000000);
                    local_6498 = (char *)CONCAT71(local_6498._1_7_,1);
                    FUN_14010b310(puVar27,&local_f8,uVar42,puVar24);
                    (**(code **)(lVar39 + 0x388))(*(undefined8 *)(lVar39 + 8),&local_f0);
                    iVar13 = local_6450;
                  }
                  else {
                  }
                }
                else {
                }
                goto LAB_14010e2ab;
              }
              goto LAB_14010e2a5;
            }
          }
          goto LAB_14010df58;
        }
        FUN_14010a220(&local_6298,uVar36);
        local_6477 = '\x01';
        uStack_62e8 = 0;
        local_62e0 = 0;
        uStack_62d8 = 0;
        local_62d0 = 0;
        local_62f8 = local_6448;
        local_63a0 = 0;
        local_6360 = 0;
        local_62f0 = 0x100;
        if (0 < iVar14) {
          do {
            local_6430 = (int)uVar35 - 1;
            uVar35 = (ulonglong)local_6430;
            uVar22 = uVar35;
            if (local_63e0 <= uVar35) {
              if ((piVar37 != (int *)0x0) && (*piVar37 == 0)) {
                *piVar37 = 0x82;
              }
              uVar22 = 0;
            }
            puVar27 = (undefined8 *)(local_63d8 * uVar22 + (longlong)local_6468);
          } while (0 < (int)local_6430);
          uVar22 = (ulonglong)local_6458;
          puVar18 = local_6348;
          local_6428 = puVar27;
        }
        puVar27[3] = puVar27[1];
        goto LAB_14010bb08;
      case 0xf:
        if (*(char *)((longlong)local_6470 + 0xd) != '\0') {
          if (*(char *)((longlong)local_6470 + 0x61) != '\0') goto LAB_14010e2a5;
          iVar14 = FUN_14010e5f0(puVar18);
          uVar20 = 0;
          puVar24 = puVar31;
          if (iVar14 < 0) goto LAB_14010d7d5;
          *(int *)(puVar31 + 0x12) = iVar14;
          puVar18[3] = puVar18[2];
          piVar21 = (int *)(puVar31 + 1);
          goto LAB_14010b8d1;
        }
LAB_14010d7cf:
        puVar24 = local_6470;
        break;
      case 0x10:
        if (*(char *)((longlong)local_6470 + 0xd) == '\0') goto LAB_14010d7cf;
        if (local_6470[0xd] != 0) {
          cVar7 = (**(code **)(local_6470[0x51] + 0x18))
                            (local_6470 + 0xc,*(undefined4 *)(local_6470 + 0x12),
                             *(undefined4 *)((longlong)local_6470 + 0x94),local_6470[0x13]);
          if (cVar7 != '\0') {
            local_6450 = (**(code **)(puVar31[0x51] + 0x20))
                                   (puVar31 + 0xc,*(undefined4 *)(puVar31 + 0x12),
                                    *(undefined4 *)((longlong)puVar31 + 0x94),puVar31[0x13]);
            iVar13 = local_6450;
            if (local_6450 != 0) goto LAB_14010e2ab;
            piVar37 = local_6438;
          }
          uVar30 = FUN_14010e5f0(puVar18);
          if (uVar30 <= local_6404) {
            FUN_140108cf0(puVar31 + 0xc,puVar18);
            uVar20 = 0;
            *(undefined1 *)((longlong)puVar31 + 0x61) = 1;
            piVar21 = local_6448;
            lVar39 = local_6460;
            puVar24 = puVar31;
            puVar27 = local_6428;
            goto LAB_14010b8d1;
          }
        }
LAB_14010e2a5:
        iVar13 = 0x12;
LAB_14010e2ab:
        uVar20 = 0;
        goto LAB_14010e2b3;
      case 0x13:
      case 0x14:
        if (((uint)((longlong)(puVar18[3] - puVar18[2]) >> 3) < 2) || ((char)local_62f0 == '\0')) {
          local_6490 = (int *)((ulonglong)local_6490._4_4_ << 0x20);
          local_6498 = &local_6478;
          FUN_140109230(puVar24,puVar18,&local_63c8,local_6400);
          if (*(char *)(local_6460 + 0x340) != '\0') goto LAB_14010df58;
          if (bVar8 == 0x13) {
            lVar39 = local_6460;
            FUN_14010b290(&local_62f8,puVar27);
            uVar20 = 0;
            puVar18[3] = puVar18[2];
            piVar21 = (int *)(local_6470 + 1);
            puVar24 = local_6470;
          }
          else {
            FUN_1405f43a0(&local_1928,0,0x1828);
            uVar16 = 0;
            local_1928 = local_6470;
            local_190f = *(undefined1 *)(local_6470 + 0x20);
            local_190c = local_6418;
            local_1920 = &local_3238;
            local_1918 = &local_1a10;
            local_62c8 = local_6470 + 1;
            local_62c0 = 0;
            uStack_62b8 = 0;
            local_62a0 = 0;
            local_62b0 = 0;
            uStack_62a8 = 0;
            FUN_14010b290(&local_62c8,puVar27,local_63a0 + local_6360);
            local_6490 = (int *)CONCAT71(local_6490._1_7_,(char)uVar16);
            local_6498 = (char *)CONCAT44(local_6498._4_4_,uVar16);
            FUN_14010a880(&local_1928,&local_6388,&local_63c8,&local_62c8);
            uVar20 = 0;
            puVar18[3] = puVar18[2];
            piVar21 = (int *)(local_6470 + 1);
            lVar39 = local_6460;
            puVar24 = local_6470;
          }
          goto LAB_14010b8d1;
        }
        break;
      case 0x15:
        piVar21 = (int *)puVar18[2];
        uVar30 = (uint)(puVar18[3] - (longlong)piVar21 >> 3);
        if ((2 < uVar30) && (local_6478 == '\0')) {
          if (uVar30 == 0) {
            piVar21 = (int *)puVar18[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x82;
            }
            iVar14 = 0;
          }
          else {
            iVar14 = *piVar21;
            if (piVar21[1] == 1) {
              iVar14 = iVar14 + (iVar14 >> 0x1f) + 0x2000 >> 0xe;
            }
            else if (piVar21[1] == 2) {
              iVar14 = iVar14 << 0x10;
            }
          }
          *local_6400 = local_640c + iVar14;
        }
        local_6478 = '\x01';
        if (*(char *)(lVar39 + 0x340) != '\0') goto LAB_14010df58;
        iVar14 = FUN_14010e5a0(puVar18);
        param_7 = iVar23 + iVar14;
        uVar22 = (ulonglong)param_7;
        local_6458 = param_7;
LAB_14010d6fa:
        iVar14 = FUN_14010e5a0(puVar18);
        param_6 = iVar13 + iVar14;
        uVar36 = (ulonglong)param_6;
        local_6454 = param_6;
        if (*(int *)(lVar39 + 0x2e0) == 0) {
          FUN_14010a220(&local_6298,uVar36);
          uVar20 = 0;
          puVar18[3] = puVar18[2];
          piVar21 = (int *)(local_6470 + 1);
          lVar39 = local_6460;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        }
        break;
      case 0x16:
        piVar21 = (int *)puVar18[2];
        uVar30 = (uint)(puVar18[3] - (longlong)piVar21 >> 3);
        if ((1 < uVar30) && (local_6478 == '\0')) {
          if (uVar30 == 0) {
            piVar21 = (int *)puVar18[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x82;
            }
            iVar14 = 0;
          }
          else {
            iVar14 = *piVar21;
            if (piVar21[1] == 1) {
              iVar14 = iVar14 + (iVar14 >> 0x1f) + 0x2000 >> 0xe;
            }
            else if (piVar21[1] == 2) {
              iVar14 = iVar14 << 0x10;
            }
          }
          *local_6400 = local_640c + iVar14;
        }
        local_6478 = '\x01';
        if (*(char *)(lVar39 + 0x340) == '\0') goto LAB_14010d6fa;
LAB_14010df58:
        iVar13 = local_6450;
        goto LAB_14010e2ab;
      case 0x19:
        uVar30 = 0;
        uVar29 = (uint)((longlong)(puVar18[3] - puVar18[2]) >> 3);
        uVar15 = uVar30;
        if (6 < uVar29) {
          do {
            lVar39 = puVar18[2];
            if (uVar30 < (uint)(puVar18[3] - lVar39 >> 3)) {
              iVar14 = *(int *)(lVar39 + 4 + (ulonglong)uVar30 * 8);
              iVar13 = *(int *)(lVar39 + (ulonglong)uVar30 * 8);
              if (iVar14 == 1) {
                iVar13 = iVar13 + (iVar13 >> 0x1f) + 0x2000 >> 0xe;
              }
              else if (iVar14 == 2) {
                iVar13 = iVar13 << 0x10;
              }
            }
            else {
              piVar21 = (int *)puVar18[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar13 = 0;
            }
            uVar38 = (int)uVar36 + iVar13;
            uVar36 = (ulonglong)uVar38;
            param_6 = uVar38;
            iVar14 = FUN_14010e540(puVar18,uVar30 + 1);
            uVar40 = (int)uVar22 + iVar14;
            uVar22 = (ulonglong)uVar40;
            param_7 = uVar40;
            FUN_14010a070(&local_6298,uVar38);
            uVar15 = uVar30 + 2;
            uVar26 = uVar30 + 8;
            uVar30 = uVar15;
          } while (uVar26 < uVar29);
          piVar37 = local_6438;
          local_6458 = uVar40;
          local_6454 = uVar38;
        }
        if (uVar15 < uVar29) {
          iVar14 = uVar15 + 2;
          do {
            iVar13 = FUN_14010e540(puVar18,iVar14 + -2);
            iVar13 = iVar13 + (int)uVar36;
            iVar23 = FUN_14010e540(puVar18,iVar14 + -1);
            uVar35 = (ulonglong)(uint)((int)uVar22 + iVar23);
            iVar23 = FUN_14010e540(puVar18,iVar14);
            uVar20 = (ulonglong)(uint)(iVar13 + iVar23);
            iVar23 = FUN_14010e540(puVar18,iVar14 + 1);
            iVar23 = (int)uVar35 + iVar23;
            iVar12 = FUN_14010e540(puVar18,iVar14 + 2);
            uVar15 = (int)uVar20 + iVar12;
            uVar36 = (ulonglong)uVar15;
            iVar12 = FUN_14010e540(puVar18,iVar14 + 3);
            uVar26 = iVar23 + iVar12;
            uVar22 = (ulonglong)uVar26;
            local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar15);
            local_6498 = (char *)CONCAT44(local_6498._4_4_,iVar23);
            local_6488 = uVar26;
            FUN_140109d90(&local_6298,iVar13,uVar35 & 0xffffffff,uVar20 & 0xffffffff);
            uVar30 = iVar14 + 4;
            iVar14 = iVar14 + 6;
            param_6 = uVar15;
            param_7 = uVar26;
          } while (uVar30 < uVar29);
          local_6458 = uVar26;
          local_6454 = uVar15;
        }
        puVar27 = local_6428;
LAB_14010d968:
        uVar20 = 0;
        uVar35 = (ulonglong)local_6430;
        puVar18[3] = puVar18[2];
        piVar21 = local_6448;
        lVar39 = local_6460;
        puVar24 = local_6470;
        goto LAB_14010b8d1;
      case 0x1a:
        uVar30 = (uint)((longlong)(puVar18[3] - puVar18[2]) >> 3);
        uVar15 = uVar30 & 0xfffffffd;
        uVar30 = uVar30 - uVar15;
        uVar28 = uVar36;
        if (uVar30 < uVar15) {
          do {
            uVar20 = (ulonglong)uVar30;
            if ((uVar15 - uVar30 & 1) != 0) {
              lVar39 = puVar18[2];
              if (uVar30 < (uint)(puVar18[3] - lVar39 >> 3)) {
                iVar14 = *(int *)(lVar39 + 4 + uVar20 * 8);
                iVar13 = *(int *)(lVar39 + uVar20 * 8);
                if (iVar14 == 1) {
                  iVar13 = iVar13 + (iVar13 >> 0x1f) + 0x2000 >> 0xe;
                }
                else if (iVar14 == 2) {
                  uVar20 = (ulonglong)(uVar30 + 1);
                  uVar36 = (ulonglong)(uint)(iVar13 * 0x10000 + (int)uVar36);
                  goto LAB_14010da24;
                }
                uVar36 = (ulonglong)(uint)(iVar13 + (int)uVar36);
                uVar20 = (ulonglong)(uVar30 + 1);
              }
              else {
                piVar21 = (int *)puVar18[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
                uVar20 = (ulonglong)(uVar30 + 1);
              }
            }
LAB_14010da24:
            iVar23 = (int)uVar20;
            iVar14 = FUN_14010e540(puVar18,uVar20);
            uVar20 = (ulonglong)(uint)((int)uVar22 + iVar14);
            iVar14 = FUN_14010e540(puVar18,iVar23 + 1);
            uVar29 = (int)uVar36 + iVar14;
            uVar28 = (ulonglong)uVar29;
            iVar14 = FUN_14010e540(puVar18,iVar23 + 2);
            iVar14 = (int)uVar20 + iVar14;
            iVar13 = FUN_14010e540(puVar18,iVar23 + 3);
            uVar26 = iVar14 + iVar13;
            uVar22 = (ulonglong)uVar26;
            local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar29);
            local_6498 = (char *)CONCAT44(local_6498._4_4_,iVar14);
            local_6488 = uVar26;
            FUN_140109d90(&local_6298,uVar36 & 0xffffffff,uVar20 & 0xffffffff,uVar29);
            uVar30 = iVar23 + 4;
            uVar36 = uVar28;
            param_6 = uVar29;
            param_7 = uVar26;
          } while (uVar30 < uVar15);
          uVar35 = (ulonglong)local_6430;
          puVar24 = local_6470;
          local_6458 = uVar26;
          local_6454 = uVar29;
        }
        uVar20 = 0;
        puVar18[3] = puVar18[2];
        piVar21 = (int *)(puVar24 + 1);
        uVar36 = uVar28;
        lVar39 = local_6460;
        puVar27 = local_6428;
        goto LAB_14010b8d1;
      case 0x1b:
        uVar30 = (uint)((longlong)(puVar18[3] - puVar18[2]) >> 3);
        uVar15 = uVar30 & 0xfffffffd;
        uVar30 = uVar30 - uVar15;
        if (uVar30 < uVar15) {
          do {
            iVar14 = (int)uVar22;
            uVar22 = (ulonglong)uVar30;
            if ((uVar15 - uVar30 & 1) != 0) {
              lVar39 = puVar18[2];
              if (uVar30 < (uint)(puVar18[3] - lVar39 >> 3)) {
                iVar13 = *(int *)(lVar39 + 4 + uVar22 * 8);
                iVar23 = *(int *)(lVar39 + uVar22 * 8);
                if (iVar13 == 1) {
                  iVar23 = iVar23 + (iVar23 >> 0x1f) + 0x2000 >> 0xe;
                }
                else if (iVar13 == 2) {
                  uVar22 = (ulonglong)(uVar30 + 1);
                  iVar14 = iVar23 * 0x10000 + iVar14;
                  goto LAB_14010db64;
                }
                iVar14 = iVar23 + iVar14;
                uVar22 = (ulonglong)(uVar30 + 1);
              }
              else {
                piVar21 = (int *)puVar18[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
                uVar22 = (ulonglong)(uVar30 + 1);
              }
            }
LAB_14010db64:
            iVar12 = (int)uVar22;
            iVar13 = FUN_14010e540(puVar18,uVar22);
            uVar20 = (ulonglong)(uint)(iVar13 + (int)uVar36);
            iVar13 = FUN_14010e540(puVar18,iVar12 + 1);
            iVar13 = (int)uVar20 + iVar13;
            iVar23 = FUN_14010e540(puVar18,iVar12 + 2);
            uVar26 = iVar14 + iVar23;
            uVar22 = (ulonglong)uVar26;
            iVar14 = FUN_14010e540(puVar18,iVar12 + 3);
            uVar29 = iVar13 + iVar14;
            uVar36 = (ulonglong)uVar29;
            local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar29);
            local_6498 = (char *)CONCAT44(local_6498._4_4_,uVar26);
            local_6488 = uVar26;
            FUN_140109d90(&local_6298,uVar20 & 0xffffffff);
            uVar30 = iVar12 + 4;
            param_6 = uVar29;
            param_7 = uVar26;
          } while (uVar30 < uVar15);
          puVar24 = local_6470;
          piVar37 = local_6438;
          local_6458 = uVar26;
          local_6454 = uVar29;
        }
        uVar20 = 0;
        puVar18[3] = puVar18[2];
        piVar21 = (int *)(puVar24 + 1);
        lVar39 = local_6460;
        puVar27 = local_6428;
        goto LAB_14010b8d1;
      case 0x1c:
        sVar9 = FUN_1401088a0(puVar27);
        uVar10 = FUN_1401088a0();
        FUN_14010e680(puVar18,(int)(short)(uVar10 | sVar9 << 8));
        uVar20 = 0;
        piVar21 = (int *)(puVar24 + 1);
        goto LAB_14010b8d1;
      case 0x1e:
      case 0x1f:
        bVar41 = bVar8 == 0x1f;
        uVar30 = (uint)((longlong)(puVar18[3] - puVar18[2]) >> 3);
        uVar15 = uVar30 & 0xfffffffd;
        uVar30 = uVar30 - uVar15;
        uVar20 = uVar36;
        uVar28 = uVar22;
        if (uVar30 < uVar15) {
          do {
            uVar22 = (ulonglong)uVar30;
            iVar14 = (int)uVar28;
            if (bVar41) {
              lVar39 = puVar18[2];
              if (uVar30 < (uint)(puVar18[3] - lVar39 >> 3)) {
                iVar13 = *(int *)(lVar39 + 4 + uVar22 * 8);
                iVar23 = *(int *)(lVar39 + uVar22 * 8);
                if (iVar13 == 1) {
                  iVar23 = iVar23 + (iVar23 >> 0x1f) + 0x2000 >> 0xe;
                }
                else if (iVar13 == 2) {
                  iVar23 = iVar23 << 0x10;
                }
              }
              else {
                piVar21 = (int *)puVar18[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
                iVar23 = 0;
              }
              uVar29 = iVar23 + (int)uVar20;
              uVar20 = (ulonglong)uVar29;
              iVar13 = FUN_14010e540(puVar18,uVar30 + 1);
              uVar35 = (ulonglong)(uVar29 + iVar13);
              iVar13 = FUN_14010e540(puVar18,uVar30 + 2);
              iVar14 = iVar14 + iVar13;
              iVar13 = FUN_14010e540(puVar18,uVar30 + 3);
              uVar22 = (ulonglong)(uint)(iVar14 + iVar13);
              if (uVar15 - uVar30 == 5) {
                iVar13 = FUN_14010e540(puVar18,uVar30 + 4);
                bVar41 = false;
                uVar36 = (ulonglong)(uint)((int)uVar35 + iVar13);
                uVar30 = uVar30 + 1;
              }
              else {
                uVar36 = uVar35 & 0xffffffff;
                bVar41 = false;
              }
            }
            else {
              iVar13 = FUN_14010e540(puVar18,uVar22);
              uVar28 = (ulonglong)(uint)(iVar14 + iVar13);
              iVar14 = FUN_14010e540(puVar18,uVar30 + 1);
              uVar35 = (ulonglong)(uint)(iVar14 + (int)uVar20);
              iVar14 = FUN_14010e540(puVar18,uVar30 + 2);
              uVar22 = (ulonglong)(uint)((int)uVar28 + iVar14);
              iVar13 = FUN_14010e540(puVar18,uVar30 + 3);
              iVar14 = (int)uVar22;
              uVar36 = (ulonglong)(uint)((int)uVar35 + iVar13);
              if (uVar15 - uVar30 == 5) {
                iVar13 = FUN_14010e540(puVar18,uVar30 + 4);
                uVar22 = (ulonglong)(uint)(iVar14 + iVar13);
                uVar30 = uVar30 + 1;
              }
              else {
                uVar22 = uVar22 & 0xffffffff;
              }
              bVar41 = true;
            }
            uVar26 = (uint)uVar22;
            uVar29 = (uint)uVar36;
            local_6490 = (int *)CONCAT44(local_6490._4_4_,uVar29);
            local_6498 = (char *)CONCAT44(local_6498._4_4_,iVar14);
            local_6488 = uVar26;
            FUN_140109d90(&local_6298,uVar20,uVar28 & 0xffffffff,uVar35 & 0xffffffff);
            uVar30 = uVar30 + 4;
            uVar20 = uVar36;
            uVar28 = uVar22;
            param_6 = uVar29;
            param_7 = uVar26;
          } while (uVar30 < uVar15);
          uVar35 = (ulonglong)local_6430;
          puVar24 = local_6470;
          local_6458 = uVar26;
          local_6454 = uVar29;
        }
        uVar20 = 0;
        puVar18[3] = puVar18[2];
        piVar21 = (int *)(puVar24 + 1);
        piVar37 = local_6438;
        lVar39 = local_6460;
        puVar27 = local_6428;
        goto LAB_14010b8d1;
      default:
        if (bVar8 < 0xf7) goto code_r0x00014010ddfa;
        iVar14 = FUN_1401088a0(puVar27);
        if (bVar8 < 0xfb) {
          FUN_14010e680(puVar18,iVar14 + -0xf694 + uVar30 * 0x100);
          uVar20 = 0;
          piVar21 = local_6448;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        }
        if (bVar8 != 0xff) {
          FUN_14010e680(puVar18,(uVar30 * -0x100 + 0xfa94) - iVar14);
          uVar20 = 0;
          piVar21 = local_6448;
          puVar24 = local_6470;
          goto LAB_14010b8d1;
        }
        uVar15 = FUN_1401088a0();
        uVar29 = FUN_1401088a0();
        uVar30 = FUN_1401088a0();
        uVar30 = uVar30 | ((iVar14 << 8 | uVar15) << 8 | uVar29) << 8;
        puVar24 = local_6470;
        if (*(char *)((longlong)local_6470 + 0xc) != '\0') {
          if ((64000 < uVar30 + 32000) &&
             (cVar7 = (char)local_641c, local_641c = local_641c & 0xff, cVar7 == '\0')) {
            local_641c = 1;
          }
          FUN_14010e680(puVar18);
          uVar20 = 0;
          piVar21 = (int *)(puVar24 + 1);
          goto LAB_14010b8d1;
        }
LAB_14010d213:
        FUN_14010e640(puVar18,uVar30);
        uVar20 = 0;
        piVar21 = (int *)(puVar24 + 1);
        goto LAB_14010b8d1;
      }
switchD_14010b9bd_caseD_0:
      uVar20 = 0;
LAB_14010d7d5:
      puVar18[3] = puVar18[2];
      piVar21 = (int *)(puVar24 + 1);
      goto LAB_14010b8d1;
    }
  }
  else {
    FUN_1400d3bb0(uVar42,puVar18);
    uVar20 = 0;
    puVar18 = (undefined8 *)0x0;
    iVar13 = 0x40;
  }
LAB_14010e2b3:
  puVar27 = local_6468;
  if ((local_6448 != (int *)0x0) && (*local_6448 == 0)) {
    *local_6448 = iVar13;
  }
  local_19e8 = 0;
  uStack_19e0 = 0;
  local_19f8 = uVar20;
  FUN_1400d3bb0(local_1a10,local_19d8);
  local_19d8 = 0;
  local_63b0 = 0;
  local_63a0 = 0;
  local_6398 = 0;
  FUN_1400d3bb0(local_63c8,local_6390);
  local_6390 = 0;
  local_6370 = 0;
  local_6360 = 0;
  local_6358 = 0;
  FUN_1400d3bb0(local_6388,local_6350);
  local_6350 = 0;
  FUN_1400d3bb0(local_6338,puVar27);
  if (puVar18 != (undefined8 *)0x0) {
    uVar42 = *puVar18;
    FUN_1400d3bb0(uVar42,puVar18[2]);
    puVar18[2] = 0;
    FUN_1400d3bb0(uVar42,puVar18);
  }
  return;
code_r0x00014010ddfa:
  FUN_14010e680(puVar18,uVar30 - 0x8b);
  uVar20 = 0;
  piVar21 = (int *)(puVar24 + 1);
  goto LAB_14010b8d1;
switchD_14010c3d7_caseD_1c:
  uVar30 = FUN_14010e5a0(puVar18);
  uVar20 = (ulonglong)uVar30;
  uVar30 = FUN_14010e5a0(puVar18);
  uVar28 = (ulonglong)uVar30;
  uVar42 = FUN_14010e640(puVar18,uVar20 & 0xffffffff);
  FUN_14010e640(uVar42,uVar28 & 0xffffffff);
  piVar21 = local_6448;
  goto LAB_14010b8c6;
}



/* 14010e540  FUN_14010e540  size=87 */

/* [analysis] engine; 87 bytes, 31 instrs, 5 branches; callers: 37, callees: 0 */

int FUN_14010e540(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if ((uint)(*(longlong *)(param_1 + 0x18) - lVar2 >> 3) <= param_2) {
    piVar3 = *(int **)(param_1 + 8);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0x82;
    }
    return 0;
  }
  piVar3 = (int *)(lVar2 + (ulonglong)param_2 * 8);
  iVar1 = *(int *)(lVar2 + 4 + (ulonglong)param_2 * 8);
  if (iVar1 == 1) {
    iVar1 = *piVar3;
    iVar4 = iVar1 + (iVar1 >> 0x1f) + 0x2000 >> 0xe;
  }
  else {
    iVar4 = *piVar3;
    if (iVar1 == 2) {
      return iVar4 << 0x10;
    }
  }
  return iVar4;
}



/* 14010e5a0  FUN_14010e5a0  size=76 */

/* [analysis] engine; 76 bytes, 27 instrs, 5 branches; callers: 44, callees: 0 */

int FUN_14010e5a0(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == *(longlong *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa1;
    }
    return 0;
  }
  *(int **)(param_1 + 0x18) = (int *)(lVar1 + -8);
  iVar3 = *(int *)(lVar1 + -8);
  if (*(int *)(lVar1 + -4) == 1) {
    iVar3 = iVar3 + (iVar3 >> 0x1f) + 0x2000 >> 0xe;
  }
  else if (*(int *)(lVar1 + -4) == 2) {
    return iVar3 << 0x10;
  }
  return iVar3;
}



/* 14010e5f0  FUN_14010e5f0  size=73 */

/* [analysis] engine; 73 bytes, 25 instrs, 6 branches; callers: 16, callees: 0 */

undefined4 FUN_14010e5f0(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == *(longlong *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa1;
      return 0;
    }
  }
  else {
    if (*(int *)(lVar1 + -4) == 2) {
      *(undefined4 **)(param_1 + 0x18) = (undefined4 *)(lVar1 + -8);
      return *(undefined4 *)(lVar1 + -8);
    }
    piVar2 = *(int **)(param_1 + 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa0;
    }
  }
  return 0;
}



/* 14010e640  FUN_14010e640  size=62 */

/* [analysis] engine; 62 bytes, 18 instrs, 3 branches; callers: 19, callees: 0 */

void FUN_14010e640(longlong param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x18) ==
      (undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 8)) {
    piVar1 = *(int **)(param_1 + 8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x82;
      return;
    }
  }
  else {
    **(undefined4 **)(param_1 + 0x18) = param_2;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 4) = 0;
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
  }
  return;
}



/* 14010e680  FUN_14010e680  size=62 */

/* [analysis] engine; 62 bytes, 18 instrs, 3 branches; callers: 11, callees: 0 */

void FUN_14010e680(longlong param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x18) ==
      (undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 8)) {
    piVar1 = *(int **)(param_1 + 8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x82;
      return;
    }
  }
  else {
    **(undefined4 **)(param_1 + 0x18) = param_2;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 4) = 2;
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 8;
  }
  return;
}



/* 14010e6c0  FUN_14010e6c0  size=70 */

/* [analysis] engine; 70 bytes, 20 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_14010e6c0(longlong param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((uint)(*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 3) < param_2) {
    piVar1 = *(int **)(param_1 + 8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x82;
      return;
    }
  }
  else {
    *(undefined4 *)((ulonglong)param_2 * 8 + *(longlong *)(param_1 + 0x10)) = param_3;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 4 + (ulonglong)param_2 * 8) = 0;
  }
  return;
}



/* 14010e710  FUN_14010e710  size=234 */

/* [analysis] engine; 234 bytes, 70 instrs, 10 branches; callers: 2, callees: 2 */

ulonglong FUN_14010e710(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  longlong lVar2;
  short sVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  if (*(char *)(param_1 + 0x58) != '\0') {
    return 0;
  }
  psVar1 = *(short **)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (psVar1 == (short *)0x0) {
    return 3;
  }
  if (*(char *)(param_1 + 0x59) == '\0') {
    *psVar1 = *psVar1 + 1;
    uVar5 = FUN_140105d70(param_1,param_2,param_3);
    return uVar5;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(lVar2 + 0xc) < (uint)(*(short *)(lVar2 + 0x60) + 1 + (int)*(short *)(lVar2 + 0x18)))
  {
    uVar4 = FUN_1400cd520(lVar2,0,1);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 != 0) goto LAB_14010e7c8;
  }
  sVar3 = *psVar1;
  if (0 < sVar3) {
    *(short *)(*(longlong *)(psVar1 + 0xc) + -2 + (longlong)sVar3 * 2) = psVar1[1] + -1;
    sVar3 = *psVar1;
  }
  *psVar1 = sVar3 + 1;
LAB_14010e7c8:
  if ((int)uVar5 == 0) {
    uVar5 = FUN_140105d70(param_1,param_2,param_3);
  }
  return uVar5;
}



/* 14010e800  FUN_14010e800  size=343 */

/* [analysis] engine; 343 bytes, 103 instrs, 24 branches; callers: 3, callees: 1 */

int FUN_14010e800(longlong *param_1,byte *param_2,int param_3,longlong param_4,undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 local_res10 [2];
  byte *local_48 [2];
  
  pbVar3 = (byte *)*param_1;
  iVar4 = 0;
  local_48[0] = pbVar3;
  if (param_2 <= pbVar3) goto LAB_14010e942;
  if (*pbVar3 == 0x5b) {
    bVar6 = 0x5d;
LAB_14010e84a:
    pbVar3 = pbVar3 + 1;
  }
  else {
    bVar6 = 0x7d;
    if (*pbVar3 == 0x7b) goto LAB_14010e84a;
    bVar6 = 0;
  }
  local_48[0] = pbVar3;
  if (pbVar3 < param_2) {
    do {
      for (; pbVar3 < param_2; pbVar3 = pbVar3 + 1) {
        bVar1 = *pbVar3;
        if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
          if (bVar1 != 0x25) break;
          for (; ((pbVar3 < param_2 && (*pbVar3 != 0xd)) && (*pbVar3 != 10)); pbVar3 = pbVar3 + 1) {
          }
        }
      }
      local_48[0] = pbVar3;
      if (param_2 <= pbVar3) break;
      if (*pbVar3 == bVar6) {
        local_48[0] = pbVar3 + 1;
        break;
      }
      if (param_4 == 0) {
        puVar5 = local_res10;
      }
      else {
        if (param_3 <= iVar4) break;
        puVar5 = (undefined4 *)(param_4 + (longlong)iVar4 * 4);
      }
      uVar2 = FUN_1401075e0(local_48,param_2,param_5);
      *puVar5 = uVar2;
      if (pbVar3 == local_48[0]) {
        iVar4 = -1;
        break;
      }
      iVar4 = iVar4 + 1;
      if ((bVar6 == 0) || (pbVar3 = local_48[0], param_2 <= local_48[0])) break;
    } while( true );
  }
LAB_14010e942:
  *param_1 = (longlong)local_48[0];
  return iVar4;
}



/* 14010e970  FUN_14010e970  size=199 */

/* [analysis] engine; 199 bytes, 62 instrs, 15 branches; callers: 4, callees: 0 */

undefined8 FUN_14010e970(undefined8 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  pcVar3 = (char *)*param_1;
  iVar5 = 0;
  uVar6 = 3;
  pcVar2 = pcVar3;
  if (param_2 <= pcVar3) {
LAB_14010ea2c:
    *param_1 = pcVar3;
    return uVar6;
  }
  do {
    cVar1 = *pcVar2;
    pcVar3 = pcVar2 + 1;
    if (cVar1 == '\\') {
      if (pcVar3 == param_2) goto LAB_14010ea2c;
      switch(*pcVar3) {
      case '(':
      case ')':
      case '\\':
      case 'b':
      case 'f':
      case 'n':
      case 'r':
      case 't':
        pcVar3 = pcVar2 + 2;
        break;
      default:
        uVar4 = 0;
        do {
          if (param_2 <= pcVar3) goto LAB_14010ea2c;
          if (7 < (byte)(*pcVar3 - 0x30U)) break;
          pcVar3 = pcVar3 + 1;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 3);
      }
    }
    else if (cVar1 == '(') {
      iVar5 = iVar5 + 1;
    }
    else if ((cVar1 == ')') && (iVar5 = iVar5 + -1, iVar5 == 0)) {
      uVar6 = 0;
      goto LAB_14010ea2c;
    }
    pcVar2 = pcVar3;
    if (param_2 <= pcVar3) {
      *param_1 = pcVar3;
      return 3;
    }
  } while( true );
}



/* 14010ea90  FUN_14010ea90  size=271 */

/* [analysis] engine; 271 bytes, 85 instrs, 16 branches; callers: 3, callees: 2 */

int FUN_14010ea90(longlong *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *local_res8;
  
  local_res8 = (char *)*param_1;
  iVar3 = 0;
  iVar2 = 0;
  if (param_2 <= local_res8) {
    *param_1 = (longlong)local_res8;
    return 0;
  }
  do {
    if (iVar2 != 0) break;
    cVar1 = *local_res8;
    if (cVar1 == '%') {
      for (; ((local_res8 < param_2 && (*local_res8 != '\r')) && (*local_res8 != '\n'));
          local_res8 = local_res8 + 1) {
      }
    }
    else if (cVar1 == '(') {
      iVar2 = FUN_14010e970(&local_res8,param_2);
    }
    else if (cVar1 == '<') {
      iVar2 = FUN_14010ec10(&local_res8,param_2);
    }
    else if (cVar1 == '{') {
      iVar3 = iVar3 + 1;
    }
    else if ((cVar1 == '}') && (iVar3 = iVar3 + -1, iVar3 == 0)) {
      *param_1 = (longlong)(local_res8 + 1);
      return 0;
    }
    local_res8 = local_res8 + 1;
  } while (local_res8 < param_2);
  *param_1 = (longlong)local_res8;
  if (iVar3 != 0) {
    iVar2 = 3;
  }
  return iVar2;
}



/* 14010eba0  FUN_14010eba0  size=101 */

/* [analysis] engine; 101 bytes, 32 instrs, 9 branches; callers: 9, callees: 0 */

void FUN_14010eba0(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if (param_2 <= pbVar2) {
    *param_1 = pbVar2;
    return;
  }
  do {
    bVar1 = *pbVar2;
    if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
      if (bVar1 != 0x25) break;
      for (; ((pbVar2 < param_2 && (*pbVar2 != 0xd)) && (*pbVar2 != 10)); pbVar2 = pbVar2 + 1) {
      }
    }
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 < param_2);
  *param_1 = pbVar2;
  return;
}



/* 14010ec10  FUN_14010ec10  size=165 */

/* [analysis] engine; 165 bytes, 56 instrs, 16 branches; callers: 2, callees: 0 */

undefined8 FUN_14010ec10(longlong *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(*param_1 + 1);
  do {
    if (param_2 <= pbVar2) {
LAB_14010ec9d:
      *param_1 = (longlong)(pbVar2 + 1);
      return 0;
    }
    for (; pbVar2 < param_2; pbVar2 = pbVar2 + 1) {
      bVar1 = *pbVar2;
      if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x25) break;
        for (; ((pbVar2 < param_2 && (*pbVar2 != 0xd)) && (*pbVar2 != 10)); pbVar2 = pbVar2 + 1) {
        }
      }
    }
    if (param_2 <= pbVar2) goto LAB_14010ec9d;
    bVar1 = *pbVar2;
    if (((9 < (byte)(bVar1 - 0x30)) && (5 < (byte)(bVar1 + 0xbf))) && (5 < (byte)(bVar1 + 0x9f))) {
      if (bVar1 != 0x3e) {
        *param_1 = (longlong)pbVar2;
        return 3;
      }
      goto LAB_14010ec9d;
    }
    pbVar2 = pbVar2 + 1;
  } while( true );
}



/* 14010ecc0  FUN_14010ecc0  size=147 */

/* [analysis] engine; 147 bytes, 45 instrs, 8 branches; callers: 2, callees: 0 */

ulonglong FUN_14010ecc0(longlong param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (param_2 < 0x100) {
    pcVar3 = (char *)(**(code **)(*(longlong *)(param_1 + 0x390) + 0x28))
                               (*(undefined2 *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x390) + 0x30) +
                                 (longlong)(int)param_2 * 2));
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x370) != 0) {
      do {
        pcVar4 = *(char **)(*(longlong *)(param_1 + 0x368) + uVar7 * 8);
        if ((pcVar4 != (char *)0x0) && (*pcVar4 == *pcVar3)) {
          lVar5 = (longlong)pcVar3 - (longlong)pcVar4;
          do {
            cVar1 = *pcVar4;
            cVar2 = pcVar4[lVar5];
            if (cVar1 != cVar2) break;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) {
            return uVar7;
          }
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(param_1 + 0x370));
    }
  }
  return 0xffffffff;
}



/* 14010ed60  FUN_14010ed60  size=284 */

/* [analysis] engine; 284 bytes, 96 instrs, 21 branches; callers: 1, callees: 1 */

ulonglong FUN_14010ed60(char *param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  if (cVar1 == 'u') {
    pbVar10 = (byte *)(param_1 + 1);
    uVar6 = 0;
    if ((*pbVar10 == 0x6e) && (param_1[2] == 'i')) {
      pbVar7 = (byte *)(param_1 + 3);
      iVar8 = 4;
      uVar9 = 0;
      do {
        bVar2 = *pbVar7;
        uVar4 = bVar2 - 0x30;
        if (9 < uVar4) {
          if (5 < bVar2 - 0x41) break;
          uVar4 = bVar2 - 0x37;
        }
        if (0xf < uVar4) break;
        iVar8 = iVar8 + -1;
        uVar9 = uVar9 * 0x10 + uVar4;
        pbVar7 = pbVar7 + 1;
      } while (0 < iVar8);
      if (iVar8 == 0) {
        if (*pbVar7 == 0) {
LAB_14010ede4:
          return (ulonglong)uVar9;
        }
        if (*pbVar7 == 0x2e) {
          uVar9 = uVar9 | 0x80000000;
          goto LAB_14010ede4;
        }
      }
    }
    iVar8 = 6;
    do {
      bVar2 = *pbVar10;
      uVar9 = bVar2 - 0x30;
      if (9 < uVar9) {
        if (5 < bVar2 - 0x41) break;
        uVar9 = bVar2 - 0x37;
      }
      if (0xf < uVar9) break;
      iVar8 = iVar8 + -1;
      uVar6 = uVar6 * 0x10 + uVar9;
      pbVar10 = pbVar10 + 1;
    } while (0 < iVar8);
    if (iVar8 < 3) {
      if (*pbVar10 != 0) {
        if (*pbVar10 != 0x2e) goto joined_r0x00014010ee43;
        uVar6 = uVar6 | 0x80000000;
      }
      return (ulonglong)uVar6;
    }
  }
joined_r0x00014010ee43:
  while( true ) {
    if (cVar1 == '\0') {
      uVar5 = FUN_14010f3b0(param_1);
      return uVar5;
    }
    if ((cVar1 == '.') && (param_1 < pcVar3)) break;
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 1;
  }
  uVar6 = FUN_14010f3b0(param_1);
  return (ulonglong)(uVar6 | 0x80000000);
}



/* 14010ee80  FUN_14010ee80  size=820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 820 bytes, 231 instrs, 29 branches; text: "Delta"; callers: 0, callees: 5 */

int FUN_14010ee80(undefined8 param_1,longlong param_2,uint param_3,code *param_4,code *param_5,
                 undefined8 param_6)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  char *pcVar8;
  uint *puVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auStack_108 [32];
  longlong local_e8;
  int *local_e0;
  int local_d8;
  uint local_d4;
  int local_cc;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  code *local_b0;
  code *local_a8;
  uint local_a0 [14];
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStack_108;
  local_a8 = param_5;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  uVar11 = 0;
  local_e0 = &local_d8;
  local_b8 = param_6;
  local_cc = param_3 + 10;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[8] = 0;
  local_a0[9] = 0;
  local_e8 = 0;
  local_d4 = param_3;
  local_c8 = param_2;
  local_c0 = param_1;
  local_b0 = param_4;
  puVar6 = (uint *)FUN_1400d3cc0(param_1,8);
  pcVar4 = local_b0;
  uVar3 = local_b8;
  *(uint **)(local_c8 + 0x20) = puVar6;
  if (local_d8 == 0) {
    uVar13 = 0;
    uVar5 = 0;
    uVar15 = 0;
    uVar17 = 0;
    uVar16 = 0;
    if (local_d4 != 0) {
      do {
        lVar7 = (*pcVar4)(uVar3,uVar11);
        if (lVar7 != 0) {
          uVar10 = 0;
          piVar14 = &DAT_140662df8;
          do {
            pcVar8 = "Delta" + *piVar14;
            lVar12 = lVar7 - (longlong)pcVar8;
            do {
              cVar1 = *pcVar8;
              cVar2 = pcVar8[lVar12];
              if (cVar1 != cVar2) break;
              pcVar8 = pcVar8 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) {
              if (local_a0[uVar10] == 0) {
                local_a0[uVar10] = 1;
                local_a0[uVar10 + 10] = uVar11;
              }
              break;
            }
            uVar13 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar13;
            piVar14 = piVar14 + 1;
          } while (uVar13 < 10);
          uVar13 = FUN_14010ed60(lVar7);
          if ((uVar13 & 0x7fffffff) != 0) {
            uVar10 = 0;
            puVar9 = &DAT_140653b28;
            do {
              if (uVar13 == *puVar9) {
                local_a0[uVar10] = 2;
                break;
              }
              uVar5 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar5;
              puVar9 = puVar9 + 1;
            } while (uVar5 < 10);
            *puVar6 = uVar13;
            puVar6[1] = uVar11;
            puVar6 = puVar6 + 2;
          }
          if (local_a8 != (code *)0x0) {
            (*local_a8)(uVar3,lVar7);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_d4);
      uVar13 = local_a0[0];
      uVar11 = local_a0[1];
      uVar5 = local_a0[5];
      uVar15 = local_a0[4];
      uVar17 = local_a0[3];
      uVar16 = local_a0[2];
    }
    lVar7 = local_c8;
    if (uVar13 == 1) {
      puVar6[1] = local_a0[10];
      *puVar6 = 0x394;
      puVar6 = puVar6 + 2;
    }
    if (uVar11 == 1) {
      *puVar6 = 0x3a9;
      puVar6[1] = local_a0[0xb];
      puVar6 = puVar6 + 2;
    }
    if (uVar16 == 1) {
      *puVar6 = 0x2215;
      puVar6[1] = local_a0[0xc];
      puVar6 = puVar6 + 2;
    }
    if (uVar17 == 1) {
      *puVar6 = 0xad;
      puVar6[1] = local_a0[0xd];
      puVar6 = puVar6 + 2;
    }
    if (uVar15 == 1) {
      *puVar6 = 0x2c9;
      puVar6[1] = local_68;
      puVar6 = puVar6 + 2;
    }
    if (uVar5 == 1) {
      *puVar6 = 0x3bc;
      puVar6[1] = local_64;
      puVar6 = puVar6 + 2;
    }
    if (local_a0[6] == 1) {
      *puVar6 = 0x2219;
      puVar6[1] = local_60;
      puVar6 = puVar6 + 2;
    }
    if (local_a0[7] == 1) {
      *puVar6 = 0xa0;
      puVar6[1] = local_5c;
      puVar6 = puVar6 + 2;
    }
    if (local_a0[8] == 1) {
      *puVar6 = 0x21a;
      puVar6[1] = local_58;
      puVar6 = puVar6 + 2;
    }
    if (local_a0[9] == 1) {
      *puVar6 = 0x21b;
      puVar6[1] = local_54;
      puVar6 = puVar6 + 2;
    }
    lVar12 = *(longlong *)(local_c8 + 0x20);
    uVar10 = (longlong)puVar6 - lVar12 >> 3;
    uVar11 = (uint)uVar10;
    if (uVar11 == 0) {
      FUN_1400d3bb0(local_c0,lVar12);
      *(undefined8 *)(lVar7 + 0x20) = 0;
      if (local_d8 == 0) {
        local_d8 = 0xa3;
      }
    }
    else {
      if (uVar11 < local_d4 >> 1) {
        local_e0 = &local_d8;
        local_e8 = lVar12;
        lVar12 = FUN_1400d3cc0(local_c0,8,local_cc,uVar10 & 0xffffffff);
        *(longlong *)(lVar7 + 0x20) = lVar12;
        local_d8 = 0;
      }
      FUN_140148820(lVar12,uVar10 & 0xffffffff,8,&LAB_14010f380);
    }
    *(uint *)(lVar7 + 0x18) = uVar11;
  }
  return local_d8;
}



/* 14010f240  FUN_14010f240  size=199 */

/* [analysis] engine; 199 bytes, 58 instrs, 9 branches; callers: 0, callees: 0 */

int FUN_14010f240(longlong param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  uVar7 = *(uint *)(param_1 + 0x18);
  uVar6 = *param_2 + 1;
  uVar5 = 0;
  if (uVar7 != 0) {
    do {
      uVar4 = (uVar7 - uVar5 >> 1) + uVar5;
      uVar3 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar4 * 8);
      lVar1 = *(longlong *)(param_1 + 0x20) + (ulonglong)uVar4 * 8;
      if (uVar3 == uVar6) {
        iVar8 = *(int *)(lVar1 + 4);
        *param_2 = uVar6;
        return iVar8;
      }
      uVar3 = uVar3 & 0x7fffffff;
      if (uVar3 == uVar6) {
        iVar8 = *(int *)(lVar1 + 4);
      }
      uVar2 = uVar4 + 1;
      if (uVar6 <= uVar3) {
        uVar2 = uVar5;
        uVar7 = uVar4;
      }
      uVar5 = uVar2;
    } while (uVar5 < uVar7);
    if (iVar8 != 0) {
      *param_2 = uVar6;
      return iVar8;
    }
  }
  if (uVar5 < *(uint *)(param_1 + 0x18)) {
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x20) + 4 + (ulonglong)uVar5 * 8);
    *param_2 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar5 * 8) & 0x7fffffff;
    return iVar8;
  }
  *param_2 = 0;
  return 0;
}



/* 14010f3b0  FUN_14010f3b0  size=304 */

/* [analysis] engine; 304 bytes, 89 instrs, 13 branches; callers: 2, callees: 0 */

undefined2 FUN_14010f3b0(char *param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 <= param_1) {
    return 0;
  }
  iVar8 = 0;
  iVar7 = 0x34;
  while( true ) {
    iVar5 = iVar7 + iVar8 >> 1;
    uVar4 = (byte)(&DAT_1406552e0)
                  [CONCAT11((&DAT_1406552e2)[iVar5 * 2],(&UNK_1406552e3)[iVar5 * 2])] & 0x7f;
    pbVar3 = &DAT_1406552e0 + CONCAT11((&DAT_1406552e2)[iVar5 * 2],(&UNK_1406552e3)[iVar5 * 2]);
    if (uVar4 == (int)*param_1) break;
    iVar2 = iVar5 + 1;
    if ((int)*param_1 <= (int)uVar4) {
      iVar2 = iVar8;
      iVar7 = iVar5;
    }
    iVar8 = iVar2;
    if (iVar7 <= iVar8) {
      return 0;
    }
  }
  while (param_1 = param_1 + 1, param_1 < param_2) {
    pbVar1 = pbVar3 + 1;
    if ((char)*pbVar3 < '\0') {
      pbVar3 = pbVar1;
      if ((int)*param_1 != (*pbVar1 & 0x7f)) {
        return 0;
      }
    }
    else {
      uVar4 = *pbVar1 & 0x7f;
      pbVar6 = pbVar3 + 3;
      if (-1 < (char)*pbVar1) {
        pbVar6 = pbVar1;
      }
      pbVar6 = pbVar6 + 1;
      while( true ) {
        if ((int)uVar4 < 1) {
          return 0;
        }
        pbVar3 = &DAT_1406552e0 + CONCAT11(*pbVar6,pbVar6[1]);
        if ((int)*param_1 == (*pbVar3 & 0x7f)) break;
        uVar4 = uVar4 - 1;
        pbVar6 = pbVar6 + 2;
      }
    }
  }
  if ((char)*pbVar3 < '\0') {
    return 0;
  }
  if ((char)pbVar3[1] < '\0') {
    return CONCAT11(pbVar3[2],pbVar3[3]);
  }
  return 0;
}



/* 14010f4e0  FUN_14010f4e0  size=152 */

/* [analysis] engine; 152 bytes, 38 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14010f4e0(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  FUN_140110bc0(param_1 + 0x50,uVar1);
  FUN_140110bc0(param_1 + 0x40,uVar1);
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_140110bc0(param_1 + 0x80,uVar1);
  FUN_140110bc0(param_1 + 0x70,uVar1);
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x68));
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* 14010f580  FUN_14010f580  size=272 */

/* [analysis] engine; 272 bytes, 48 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_14010f580(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(param_1 + 0x18);
  FUN_1405f43a0(param_1 + 0x20,0,0x70);
  *puVar1 = uVar2;
  *(code **)(param_1 + 0x90) = FUN_1401112d0;
  *(code **)(param_1 + 0x98) = FUN_140111630;
  *(undefined1 **)(param_1 + 0xa0) = &LAB_140111290;
  *(undefined1 **)(param_1 + 0xb0) = &LAB_140112cf0;
  *(code **)(param_1 + 0xc0) = FUN_140112d10;
  *(code **)(param_1 + 200) = FUN_140110810;
  *(code **)(param_1 + 0xd0) = FUN_140110770;
  *(code **)(param_1 + 0xb8) = FUN_140110400;
  *(code **)(param_1 + 0xd8) = FUN_14010fdf0;
  *(undefined8 **)(param_1 + 0xa8) = puVar1;
  *(undefined1 **)(param_1 + 0xe8) = &LAB_140112d70;
  *(code **)(param_1 + 0xf8) = FUN_140112d90;
  *(code **)(param_1 + 0x100) = FUN_1401109d0;
  *(code **)(param_1 + 0x108) = FUN_140110930;
  *(code **)(param_1 + 0xf0) = FUN_140110400;
  *(code **)(param_1 + 0x110) = FUN_14010fdf0;
  *(undefined8 **)(param_1 + 0xe0) = puVar1;
  return 0;
}



/* 14010f6c0  FUN_14010f6c0  size=622 */

/* WARNING: Removing unreachable block (ram,0x00014010f910) */
/* [analysis] engine; 622 bytes, 187 instrs, 24 branches; callers: 1, callees: 2 */

int FUN_14010f6c0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int local_res8 [2];
  
  puVar6 = *(uint **)(param_1 + 0x28);
  iVar8 = *(int *)(param_1 + 0x20);
  if (iVar8 != 0) {
    do {
      uVar9 = *puVar6;
      if ((((param_2 < uVar9) &&
           (((uint)*(byte *)(((longlong)(int)param_2 >> 3) + *(longlong *)(puVar6 + 2)) &
            0x80 >> ((byte)param_2 & 7)) != 0)) ||
          ((param_3 < uVar9 &&
           (((uint)*(byte *)(((longlong)(int)param_3 >> 3) + *(longlong *)(puVar6 + 2)) &
            0x80 >> ((byte)param_3 & 7)) != 0)))) ||
         ((param_4 < uVar9 &&
          (((uint)*(byte *)(((longlong)(int)param_4 >> 3) + *(longlong *)(puVar6 + 2)) &
           0x80 >> ((byte)param_4 & 7)) != 0)))) break;
      puVar6 = puVar6 + 6;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  iVar2 = 0;
  if (iVar8 == 0) {
    uVar9 = *(int *)(param_1 + 0x20) + 1;
    if (*(uint *)(param_1 + 0x24) < uVar9) {
      local_res8[0] = 0;
      uVar4 = *(int *)(param_1 + 0x20) + 8U & 0xfffffff8;
      uVar3 = FUN_1400d3cc0(param_5,0x18,*(uint *)(param_1 + 0x24),uVar4,
                            *(undefined8 *)(param_1 + 0x28),local_res8);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      *(uint *)(param_1 + 0x24) = uVar4;
    }
    lVar1 = *(longlong *)(param_1 + 0x28);
    lVar7 = (ulonglong)uVar9 * 3 + -3;
    *(undefined4 *)(lVar1 + lVar7 * 8) = 0;
    puVar6 = (uint *)(lVar1 + lVar7 * 8);
    puVar6[4] = 0;
    *(uint *)(param_1 + 0x20) = uVar9;
  }
  if (-1 < (int)param_2) {
    iVar8 = iVar2;
    if (param_2 < *puVar6) {
LAB_14010f86b:
      pbVar5 = (byte *)((ulonglong)(param_2 >> 3) + *(longlong *)(puVar6 + 2));
      *pbVar5 = *pbVar5 | (byte)(0x80 >> ((byte)param_2 & 7));
    }
    else {
      iVar8 = FUN_140110a70(puVar6,param_2 + 1,param_5);
      if (iVar8 == 0) {
        *puVar6 = param_2 + 1;
        goto LAB_14010f86b;
      }
    }
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  if ((int)param_3 < 0) goto LAB_14010f8cf;
  if (param_3 < *puVar6) {
LAB_14010f8b1:
    pbVar5 = (byte *)((ulonglong)(param_3 >> 3) + *(longlong *)(puVar6 + 2));
    *pbVar5 = *pbVar5 | (byte)(0x80 >> ((byte)param_3 & 7));
  }
  else {
    iVar2 = FUN_140110a70(puVar6,param_3 + 1,param_5);
    if (iVar2 == 0) {
      *puVar6 = param_3 + 1;
      goto LAB_14010f8b1;
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_14010f8cf:
  if (-1 < (int)param_4) {
    if (*puVar6 <= param_4) {
      iVar8 = FUN_140110a70(puVar6,param_4 + 1,param_5);
      if (iVar8 != 0) {
        return iVar8;
      }
      *puVar6 = param_4 + 1;
    }
    pbVar5 = (byte *)((ulonglong)(param_4 >> 3) + *(longlong *)(puVar6 + 2));
    *pbVar5 = *pbVar5 | (byte)(0x80 >> ((byte)param_4 & 7));
  }
  return 0;
}



/* 14010f930  FUN_14010f930  size=575 */

/* WARNING: Removing unreachable block (ram,0x00014010fb5b) */
/* [analysis] engine; 575 bytes, 165 instrs, 23 branches; callers: 2, callees: 2 */

int FUN_14010f930(uint *param_1,int param_2,int param_3,undefined8 param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  longlong lVar12;
  uint *puVar13;
  int local_res8;
  int local_res18 [2];
  undefined8 local_res20;
  
  iVar6 = 0;
  local_res8 = 0;
  iVar4 = param_2;
  if (param_3 < 0) {
    local_res8 = 3;
    iVar4 = param_2 + param_3;
    if (param_3 != -0x15) {
      local_res8 = 1;
      iVar4 = param_2;
    }
    param_3 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0xffffffff;
  }
  uVar5 = *param_1;
  uVar9 = 0;
  piVar11 = *(int **)(param_1 + 2);
  local_res20 = param_4;
  if (uVar5 != 0) {
    do {
      if ((*piVar11 == iVar4) && (piVar11[1] == param_3)) {
        if (uVar9 < uVar5) goto LAB_14010fa71;
        break;
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 3;
    } while (uVar9 < uVar5);
  }
  uVar2 = param_1[1];
  piVar11 = (int *)0x0;
  uVar1 = uVar5 + 1;
  iVar8 = 0;
  if (uVar1 < uVar2) {
LAB_14010fa33:
    lVar3 = *(longlong *)(param_1 + 2);
    lVar12 = (ulonglong)uVar1 * 3 + -3;
    *(undefined8 *)(lVar3 + lVar12 * 4) = 0;
    piVar11 = (int *)(lVar3 + lVar12 * 4);
    piVar11[2] = 0;
    *param_1 = uVar1;
  }
  else {
    local_res18[0] = 0;
    if (uVar2 < uVar1) {
      uVar5 = uVar5 + 8 & 0xfffffff8;
      uVar7 = FUN_1400d3cc0(param_4,0xc,uVar2,uVar5,*(int **)(param_1 + 2),local_res18);
      *(undefined8 *)(param_1 + 2) = uVar7;
      iVar8 = local_res18[0];
      if (local_res18[0] == 0) {
        param_1[1] = uVar5;
        goto LAB_14010fa2f;
      }
    }
    else {
LAB_14010fa2f:
      iVar8 = local_res18[0];
      if (local_res18[0] == 0) goto LAB_14010fa33;
    }
  }
  if (iVar8 != 0) {
    return iVar8;
  }
  piVar11[2] = local_res8;
  *piVar11 = iVar4;
  piVar11[1] = param_3;
LAB_14010fa71:
  if (param_1[4] == 0) {
    if (param_1[5] == 0) {
      local_res18[0] = 0;
      uVar7 = FUN_1400d3cc0(local_res20,0x18,0,8,*(undefined8 *)(param_1 + 6),local_res18);
      *(undefined8 *)(param_1 + 6) = uVar7;
      if (local_res18[0] != 0) {
        return local_res18[0];
      }
      param_1[5] = 8;
    }
    puVar13 = *(uint **)(param_1 + 6);
    *puVar13 = 0;
    puVar13[4] = 0;
    param_1[4] = 1;
  }
  else {
    puVar13 = (uint *)(*(longlong *)(param_1 + 6) + ((ulonglong)param_1[4] * 3 + -3) * 8);
  }
  if (*puVar13 <= uVar9) {
    iVar6 = FUN_140110a70(puVar13,uVar9 + 1,local_res20);
    if (iVar6 != 0) goto LAB_14010fb4a;
    *puVar13 = uVar9 + 1;
  }
  pbVar10 = (byte *)((ulonglong)(uVar9 >> 3) + *(longlong *)(puVar13 + 2));
  *pbVar10 = *pbVar10 | (byte)(0x80 >> ((byte)uVar9 & 7));
LAB_14010fb4a:
  if (iVar6 != 0) {
    return iVar6;
  }
  if (param_5 == (uint *)0x0) {
    return 0;
  }
  *param_5 = uVar9;
  return 0;
}



/* 14010fb70  FUN_14010fb70  size=296 */

/* [analysis] engine; 296 bytes, 93 instrs, 12 branches; callers: 2, callees: 1 */

ulonglong FUN_14010fb70(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  bool bVar6;
  uint uVar7;
  byte *pbVar8;
  ulonglong uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  uint uVar12;
  
  if (*(uint *)(param_1 + 0x10) != 0) {
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x18) + -8 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18) = param_2;
  }
  uVar12 = *(int *)(param_1 + 0x20) - 1;
  uVar11 = 0;
  if ((int)uVar12 < 1) {
    return 0;
  }
  do {
    uVar1 = uVar12 - 1;
    if (0 < (int)uVar12) {
      lVar4 = *(longlong *)(param_1 + 0x28);
      pbVar5 = *(byte **)(lVar4 + 8 + (ulonglong)uVar12 * 0x18);
      uVar2 = *(uint *)(lVar4 + (ulonglong)uVar12 * 0x18);
      uVar7 = uVar1;
      do {
        uVar9 = (ulonglong)uVar7;
        pbVar10 = *(byte **)(lVar4 + 8 + uVar9 * 0x18);
        uVar3 = *(uint *)(lVar4 + uVar9 * 0x18);
        pbVar8 = pbVar5;
        if (uVar2 < uVar3) {
          uVar3 = uVar2;
        }
        for (; 7 < uVar3; uVar3 = uVar3 - 8) {
          if ((*pbVar8 & *pbVar10) != 0) goto LAB_14010fc4a;
          pbVar10 = pbVar10 + 1;
          pbVar8 = pbVar8 + 1;
        }
        if ((uVar3 != 0) && (((uint)(*pbVar10 & *pbVar8) & ~(0xff >> ((byte)uVar3 & 0x1f))) != 0)) {
LAB_14010fc4a:
          uVar9 = FUN_140110c50(param_1 + 0x20,uVar9,uVar12,param_3);
          uVar11 = uVar9 & 0xffffffff;
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          break;
        }
        bVar6 = 0 < (int)uVar7;
        uVar7 = uVar7 - 1;
      } while (bVar6);
    }
    uVar12 = uVar1;
    if ((int)uVar1 < 1) {
      return uVar11;
    }
  } while( true );
}



/* 14010fca0  FUN_14010fca0  size=331 */

/* [analysis] engine; 331 bytes, 100 instrs, 9 branches; callers: 4, callees: 2 */

ulonglong FUN_14010fca0(longlong param_1,longlong param_2,ulonglong param_3,int param_4,
                       undefined4 param_5,undefined8 param_6)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *local_res8;
  
  puVar1 = (uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x10) != 0) {
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x18) + -8 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18) = param_5;
  }
  uVar4 = FUN_140110b00(puVar1,param_6,&local_res8);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = 0;
  if (*puVar1 == 0) {
    uVar3 = FUN_140110b00(puVar1,param_6,&local_res8);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) goto LAB_14010fd34;
  }
  else {
    local_res8 = (int *)(*(longlong *)(param_1 + 0x18) + -0x18 + (ulonglong)*puVar1 * 0x18);
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
LAB_14010fd34:
  uVar3 = FUN_140110a70(local_res8,param_4,param_6);
  if (uVar3 == 0) {
    pbVar6 = *(byte **)(local_res8 + 2);
    pbVar9 = (byte *)(((param_3 & 0xffffffff) >> 3) + param_2);
    *local_res8 = param_4;
    iVar7 = 0x80;
    iVar8 = 0x80 >> ((byte)param_3 & 7);
    for (; param_4 != 0; param_4 = param_4 + -1) {
      bVar2 = *pbVar6 & ~(byte)iVar7;
      bVar5 = bVar2 | (byte)iVar7;
      if ((*pbVar9 & (byte)iVar8) == 0) {
        bVar5 = bVar2;
      }
      iVar8 = iVar8 >> 1;
      *pbVar6 = bVar5;
      if (iVar8 == 0) {
        iVar8 = 0x80;
        pbVar9 = pbVar9 + 1;
      }
      iVar7 = iVar7 >> 1;
      if (iVar7 == 0) {
        iVar7 = 0x80;
        pbVar6 = pbVar6 + 1;
      }
    }
  }
  return (ulonglong)uVar3;
}



/* 14010fdf0  FUN_14010fdf0  size=1545 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1545 bytes, 415 instrs, 71 branches; callers: 0, callees: 11 */

int FUN_14010fdf0(undefined8 param_1,short *param_2,longlong param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint *puVar11;
  byte *pbVar12;
  longlong *plVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  int *piVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined4 uVar23;
  longlong lVar24;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  char local_138;
  undefined4 local_134;
  int local_130;
  int local_12c;
  uint local_128;
  uint local_124;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  longlong local_108;
  longlong local_100;
  int local_f8 [2];
  longlong local_f0 [3];
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined2 local_5c;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_168;
  if ((param_2[1] == 0) || (*param_2 == 0)) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_140111850(&local_128,param_2,param_1,param_3);
    if (local_12c == 0) {
      uVar23 = *(undefined4 *)(local_100 + 0x198);
      iVar17 = *(int *)(local_100 + 0xcc);
      local_138 = '\0';
      local_134 = uVar23;
      local_130 = iVar17;
      uVar6 = FUN_1400cea40(*(undefined4 *)(param_3 + 0x1a4),uVar23);
      uVar15 = uVar6 + 0x20 & 0xffffffc0;
      if ((uVar15 != 0) && (uVar6 != uVar15)) {
        local_138 = '\x01';
        uVar7 = FUN_1400ce830(uVar23,uVar15,uVar6);
        if ((int)uVar15 < (int)uVar6) {
          iVar16 = (int)((ulonglong)((longlong)iVar17 * -0x51eb851f) >> 0x20);
          iVar17 = iVar17 + ((iVar16 >> 4) - (iVar16 >> 0x1f));
        }
        local_148 = 0;
        FUN_140111630(local_100,iVar17,uVar7,0);
      }
      local_5c = 0x101;
      local_5a = param_4 - 2U < 2;
      local_59 = (param_4 - 2U & 0xfffffffd) == 0;
      local_58 = param_4 != 1;
      for (iVar17 = 0; uVar18 = 0, iVar17 < 2; iVar17 = iVar17 + 1) {
        FUN_140112270(&local_128,iVar17);
        lVar4 = local_100;
        uVar22 = uVar18;
        if (local_124 != 0) {
          do {
            uVar6 = (uint)uVar22;
            plVar13 = *(longlong **)(local_118 + uVar22 * 0x10);
            if (*(int *)(local_118 + 8 + uVar22 * 0x10) != 0) {
              plVar10 = plVar13;
              do {
                plVar10 = (longlong *)*plVar10;
                if (plVar10 == plVar13) goto LAB_140110053;
              } while (*(int *)(plVar10 + 6) == (int)plVar13[6]);
              plVar13 = (longlong *)plVar10[1];
              plVar8 = plVar13;
LAB_14010ff80:
              do {
                plVar9 = plVar8;
                do {
                  plVar9 = (longlong *)plVar9[1];
                  if (plVar9 == plVar13) goto LAB_14010ffca;
                  iVar16 = (int)plVar9[6];
                  iVar2 = (int)plVar8[6];
                } while (iVar16 == iVar2);
                if (*(int *)((longlong)plVar10 + 0x30) < iVar2) {
                  if (iVar2 <= iVar16) {
                    plVar10 = (longlong *)*plVar9;
                    plVar8 = plVar9;
                    goto LAB_14010ff80;
                  }
LAB_14010ffb0:
                  do {
                    *(uint *)((longlong)plVar8 + 0x1c) = *(uint *)((longlong)plVar8 + 0x1c) | 0x40;
                    plVar8 = (longlong *)plVar8[1];
                  } while (plVar8 != plVar9);
                }
                else if (iVar2 < iVar16) goto LAB_14010ffb0;
                plVar10 = (longlong *)*plVar9;
                plVar8 = plVar9;
              } while( true );
            }
LAB_14010ffca:
            uVar22 = (ulonglong)(uVar6 + 1);
          } while (uVar6 + 1 < local_124);
        }
        while (uVar6 = (uint)uVar18, uVar6 < local_128) {
          plVar8 = (longlong *)(uVar18 * 0x40 + local_120);
          uVar15 = *(uint *)((longlong)plVar8 + 0x1c);
          plVar10 = plVar8;
          plVar13 = plVar8;
          if ((uVar15 & 0x40) != 0) {
            do {
              plVar13 = (longlong *)*plVar13;
              if (plVar13 == plVar8) goto LAB_140110053;
            } while (*(int *)((longlong)plVar13 + 0x34) == *(int *)((longlong)plVar8 + 0x34));
            do {
              plVar10 = (longlong *)plVar10[1];
              if (plVar10 == plVar8) goto LAB_140110053;
            } while (*(int *)((longlong)plVar10 + 0x34) == *(int *)((longlong)plVar8 + 0x34));
          }
          iVar16 = *(int *)((longlong)plVar8 + 0x34);
          if ((*(int *)((longlong)plVar13 + 0x34) < iVar16) &&
             (iVar16 < *(int *)((longlong)plVar10 + 0x34))) {
            *(uint *)((longlong)plVar8 + 0x1c) = uVar15 | 0x80;
            uVar18 = (ulonglong)(uVar6 + 1);
          }
          else {
            if ((iVar16 < *(int *)((longlong)plVar13 + 0x34)) &&
               (*(int *)((longlong)plVar10 + 0x34) < iVar16)) {
              *(uint *)((longlong)plVar8 + 0x1c) = uVar15 | 0x100;
            }
LAB_140110053:
            uVar18 = (ulonglong)(uVar6 + 1);
          }
        }
        lVar24 = (longlong)iVar17;
        lVar19 = local_f0[lVar24 * 9];
        for (iVar16 = local_f8[lVar24 * 0x12]; iVar16 != 0; iVar16 = iVar16 + -1) {
          FUN_140112300(lVar19,lVar4,iVar17,&local_128);
          lVar19 = lVar19 + 0x28;
        }
        FUN_1401116c0(&local_128,iVar17);
        if ((iVar17 == 1) && (local_128 != 0)) {
          puVar14 = (uint *)(local_120 + 0x1c);
          uVar6 = local_128;
          do {
            if (((((char)puVar14[1] + 2U & 0xfb) == 0) ||
                ((*(char *)((longlong)puVar14 + 5) + 2U & 0xfb) == 0)) && ((*puVar14 & 0x10) == 0))
            {
              iVar16 = *(int *)(param_3 + 0x1a0);
              uVar15 = puVar14[5];
              if (iVar16 != 0) {
                piVar20 = (int *)(param_3 + 0x1ac);
                do {
                  if ((int)(uVar15 - piVar20[1]) < -*(int *)(param_3 + 0x9bc)) break;
                  if (((int)uVar15 <= *(int *)(param_3 + 0x9bc) + *piVar20) &&
                     ((*(char *)(param_3 + 0x9c0) != '\0' ||
                      ((int)(uVar15 - piVar20[1]) <= *(int *)(param_3 + 0x9b8))))) {
                    uVar21 = piVar20[4];
                    *puVar14 = *puVar14 | 0x30;
                    puVar14[7] = uVar21;
                  }
                  piVar20 = piVar20 + 8;
                  iVar16 = iVar16 + -1;
                } while (iVar16 != 0);
              }
              uVar21 = *(uint *)(param_3 + 0x3a4);
              if (uVar21 != 0) {
                puVar11 = (uint *)(param_3 + 0x3a4) + (ulonglong)uVar21 * 8 + -4;
                do {
                  if ((int)(puVar11[-1] - uVar15) < -*(int *)(param_3 + 0x9bc)) break;
                  if (((int)(*puVar11 - *(int *)(param_3 + 0x9bc)) <= (int)uVar15) &&
                     ((*(char *)(param_3 + 0x9c0) != '\0' ||
                      ((int)(puVar11[-1] - uVar15) < *(int *)(param_3 + 0x9b8))))) {
                    uVar3 = puVar11[4];
                    *puVar14 = *puVar14 | 0x30;
                    puVar14[7] = uVar3;
                  }
                  puVar11 = puVar11 + -8;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
            }
            puVar14 = puVar14 + 0x10;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        uVar7 = *(undefined4 *)((lVar24 + 1) * 0xcc + local_100);
        if (local_128 != 0) {
          puVar14 = (uint *)(local_120 + 0x1c);
          uVar6 = local_128;
          do {
            piVar20 = *(int **)(puVar14 + 3);
            if (piVar20 != (int *)0x0) {
              if ((*puVar14 >> 9 & 1) == 0) {
                if ((*puVar14 >> 10 & 1) == 0) {
                  iVar16 = puVar14[5] - *piVar20;
                  if (iVar16 < 1) {
                    iVar16 = FUN_1400cea40(iVar16,uVar7);
                  }
                  else {
                    if (piVar20[1] <= iVar16) {
                      iVar16 = FUN_1400cea40(iVar16 - piVar20[1],uVar7);
                      uVar15 = piVar20[2] + piVar20[3] + iVar16;
                      goto LAB_14011024f;
                    }
                    iVar16 = FUN_1400ce830(iVar16,piVar20[3]);
                  }
                }
                else {
                  iVar16 = piVar20[3];
                }
                uVar15 = iVar16 + piVar20[2];
              }
              else {
                uVar15 = piVar20[2];
              }
LAB_14011024f:
              puVar14[7] = uVar15;
              *puVar14 = *puVar14 | 0x20;
            }
            puVar14 = puVar14 + 0x10;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        FUN_140111d90(&local_128,iVar17);
        FUN_140112010(&local_128,iVar17);
        uVar6 = 0;
        lVar4 = *(longlong *)(local_108 + 8);
        lVar19 = *(longlong *)(local_108 + 0x10);
        if (local_128 != 0) {
          pbVar12 = (byte *)(local_120 + 0x1c);
          do {
            uVar18 = (ulonglong)uVar6;
            if (iVar17 == 0) {
              *(undefined4 *)(lVar4 + uVar18 * 8) = *(undefined4 *)(pbVar12 + 0x1c);
            }
            else {
              *(undefined4 *)(lVar4 + 4 + uVar18 * 8) = *(undefined4 *)(pbVar12 + 0x1c);
            }
            if ((*pbVar12 & 0x10) != 0) {
              bVar5 = 0x40;
              if (iVar17 == 0) {
                bVar5 = 0x20;
              }
              pbVar1 = (byte *)(uVar18 + lVar19);
              *pbVar1 = *pbVar1 | bVar5;
            }
            pbVar12 = pbVar12 + 0x40;
            uVar6 = uVar6 + 1;
          } while (uVar6 < local_128);
          uVar23 = local_134;
        }
        if (local_138 != '\0') {
          local_148 = 0;
          FUN_140111630(local_100,local_130,uVar23,0);
        }
      }
    }
    FUN_1400d3bb0(local_110,local_88);
    local_88 = 0;
    local_90 = 0;
    local_80 = 0;
    FUN_1400d3bb0(local_110,local_a0);
    local_a0 = 0;
    FUN_1400d3bb0(local_110,local_a8);
    local_a8 = 0;
    local_b0 = 0;
    local_98 = 0;
    FUN_1400d3bb0(local_110,local_d0);
    local_d0 = 0;
    local_d8 = 0;
    local_c8 = 0;
    FUN_1400d3bb0(local_110,local_f0[1]);
    local_f0[1] = 0;
    FUN_1400d3bb0(local_110,local_f0[0]);
    local_f0[0] = 0;
    local_f8[0] = 0;
    local_f8[1] = 0;
    local_f0[2] = 0;
    FUN_1400d3bb0(local_110,local_120);
    local_120 = 0;
    FUN_1400d3bb0(local_110,local_118);
  }
  return local_12c;
}



