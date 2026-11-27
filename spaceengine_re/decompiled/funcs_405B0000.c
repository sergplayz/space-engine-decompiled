/* SpaceEngine decompilation, addresses 0x1405b0000-0x1405bffff */

/* 1405b00f0  FUN_1405b00f0  size=950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 950 bytes, 242 instrs, 21 branches; api: FUN_1400a3850, FUN_14014aa00;
   callers: 2, callees: 7 */

undefined8 * FUN_1405b00f0(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  undefined1 auStackY_108 [32];
  undefined8 ****local_c8 [2];
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  ulonglong local_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  FUN_1402542a0(local_c8,(longlong)param_3 * 0x11c8 + *(longlong *)(param_1 + 0x3910) + 0x18);
  uStack_a0 = 0;
  lVar9 = 4;
  local_98 = 4;
  uVar10 = 0xf;
  local_90 = 0xf;
  local_a8 = (undefined8 ****)0x223a0920;
  if (local_b8 != 0) {
    iVar13 = 0;
    lVar12 = 0;
    do {
      ppppuVar6 = &local_a8;
      if (0xf < uVar10) {
        ppppuVar6 = local_a8;
      }
      if (lVar9 != 0) {
        lVar5 = thunk_FUN_1400a3850(ppppuVar6,lVar9 + (longlong)ppppuVar6);
        if ((lVar5 != lVar9 + (longlong)ppppuVar6) && (lVar5 - (longlong)ppppuVar6 != -1)) {
          ppppuVar6 = local_c8;
          if (0xf < local_b0) {
            ppppuVar6 = local_c8[0];
          }
          *(undefined1 *)(lVar12 + (longlong)ppppuVar6) = 0x5f;
        }
        lVar9 = local_98;
        uVar10 = local_90;
      }
      iVar13 = iVar13 + 1;
      lVar12 = lVar12 + 1;
    } while ((ulonglong)(longlong)iVar13 < local_b8);
  }
  if (0xf < uVar10) {
    if ((0xfff < uVar10 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar9 = DAT_140d948a8;
  if (0x7fffffffffffffffU - DAT_140d948a8 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar8 = &DAT_140d94898;
  if (0xf < DAT_140d948b0) {
    puVar8 = DAT_140d94898;
  }
  local_88 = (undefined8 ****)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uVar10 = DAT_140d948a8 + 4;
  uVar11 = 0xf;
  ppppuVar6 = &local_88;
  if (0xf < uVar10) {
    uVar11 = uVar10 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
    local_88 = ppppuVar6;
  }
  local_78 = uVar10;
  uStack_70 = uVar11;
  FUN_1405f3b80(ppppuVar6,puVar8,lVar9);
  *(undefined4 *)(lVar9 + (longlong)ppppuVar6) = 0x5f796f6a;
  *(undefined1 *)((longlong)ppppuVar6 + uVar10) = 0;
  ppppuVar6 = local_c8;
  if (0xf < local_b0) {
    ppppuVar6 = local_c8[0];
  }
  puVar7 = (ulonglong *)FUN_14001a5f0(&local_88,ppppuVar6,local_b8);
  local_68 = *puVar7;
  uStack_60 = puVar7[1];
  local_58 = puVar7[2];
  uStack_50 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  puVar8 = (undefined8 *)FUN_14001a5f0(&local_68,&DAT_140694a48);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar4 = puVar8[1];
  *param_2 = *puVar8;
  param_2[1] = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar8 + 0x14);
  uVar2 = *(undefined4 *)(puVar8 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar8 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar8 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = local_68 & 0xffffffffffffff00;
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (undefined8 ****)((ulonglong)local_88 & 0xffffffffffffff00);
  if (0xf < local_b0) {
    if ((0xfff < local_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)local_c8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1405b04c0  FUN_1405b04c0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 77 bytes, 13 instrs, 1 branches; callers: 22, callees: 0 */

void FUN_1405b04c0(undefined8 param_1,char param_2)

{
  _DAT_140c7a390 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394 * 0.5;
  if (DAT_141a06c0b == param_2) {
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = _DAT_140c7a38c;
    return;
  }
  _DAT_140c7a384 = _DAT_140c7a38c;
  _DAT_140c7a388 = DAT_140c7a394;
  return;
}



/* 1405b0520  FUN_1405b0520  size=611 */

/* [analysis] engine; 611 bytes, 141 instrs, 30 branches; callers: 1, callees: 5 */

void FUN_1405b0520(longlong param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  
  if ((DAT_140eaf57d != '\0') && (DAT_140eaf1b8 != (longlong *)0x0)) {
    if (*(char *)(param_1 + 0x3a18) == '\0') {
      fVar3 = 1.0;
    }
    else {
      fVar3 = 10.0;
    }
    if (*(char *)(param_1 + 0x3a19) == '\0') {
      if (*(char *)(param_1 + 0x393f) != '\0') {
        (**(code **)(*DAT_140eaf1b8 + 0x78))(DAT_140eaf1b8,fVar3,0);
      }
      if (*(char *)(param_1 + 0x393d) != '\0') {
        (**(code **)(*DAT_140eaf1b8 + 0x78))(DAT_140eaf1b8,-fVar3,0);
      }
      if (*(char *)(param_1 + 0x393e) != '\0') {
        (**(code **)(*DAT_140eaf1b8 + 0x78))(DAT_140eaf1b8,0,-fVar3);
      }
      if (*(char *)(param_1 + 0x3940) == '\0') {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001405b06a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_140eaf1b8 + 0x78))(DAT_140eaf1b8,0,fVar3);
      return;
    }
    if (*(char *)(param_1 + 0x393f) != '\0') {
      (**(code **)(*DAT_140eaf1b8 + 0x90))
                (DAT_140eaf1b8,fVar3 + *(float *)(DAT_140eaf1b8 + 0x37),
                 *(undefined4 *)((longlong)DAT_140eaf1b8 + 0x1bc));
    }
    if (*(char *)(param_1 + 0x393d) != '\0') {
      (**(code **)(*DAT_140eaf1b8 + 0x90))
                (DAT_140eaf1b8,*(float *)(DAT_140eaf1b8 + 0x37) - fVar3,
                 *(undefined4 *)((longlong)DAT_140eaf1b8 + 0x1bc));
    }
    if (*(char *)(param_1 + 0x393e) != '\0') {
      (**(code **)(*DAT_140eaf1b8 + 0x90))
                (DAT_140eaf1b8,(int)DAT_140eaf1b8[0x37],
                 *(float *)((longlong)DAT_140eaf1b8 + 0x1bc) - fVar3);
    }
    if (*(char *)(param_1 + 0x3940) == '\0') {
      return;
    }
    (**(code **)(*DAT_140eaf1b8 + 0x90))
              (DAT_140eaf1b8,(int)DAT_140eaf1b8[0x37],
               fVar3 + *(float *)((longlong)DAT_140eaf1b8 + 0x1bc));
    return;
  }
  if (((DAT_1419f89f8 == 1) || (DAT_1419f89f8 == 2)) || (DAT_1419f89f8 == 3)) {
    if (DAT_1419f8a10 < 0) {
      return;
    }
    bVar2 = SBORROW4(DAT_1419f8a10,DAT_140829798);
    iVar1 = DAT_1419f8a10 - DAT_140829798;
  }
  else {
    if (DAT_1419f89f8 != 5) {
      if (DAT_1419f89f8 != 8) {
        return;
      }
      if (DAT_1419f8a34 != 1) {
        return;
      }
      goto LAB_1405b0711;
    }
    if (DAT_1419f8a28 < 0) {
      return;
    }
    bVar2 = SBORROW4(DAT_1419f8a28,DAT_1419b2f60);
    iVar1 = DAT_1419f8a28 - DAT_1419b2f60;
  }
  if (bVar2 == iVar1 < 0) {
    return;
  }
LAB_1405b0711:
  if (DAT_1419f89f8 == 1) {
    FUN_140463120(DAT_1419f8a80);
    return;
  }
  if (DAT_1419f89f8 == 2) {
    FUN_1404819e0(DAT_1419f8a80);
    return;
  }
  if (DAT_1419f89f8 == 3) {
    FUN_1404c6330(DAT_1419f8a80);
    return;
  }
  if (DAT_1419f89f8 == 5) {
    FUN_14047cc60(DAT_1419f8a80);
    return;
  }
  if (DAT_1419f89f8 == 8) {
    FUN_140262450(DAT_1419f8a80);
    return;
  }
  return;
}



/* 1405b07f0  FUN_1405b07f0  size=1764 */

/* [analysis] engine; 1764 bytes, 388 instrs, 116 branches; callers: 1, callees: 8 */

void FUN_1405b07f0(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined1 *puVar10;
  char *pcVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  double dVar17;
  
  FUN_1405b0ee0();
  if (*(char *)(param_1 + 0x3a1c) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x3e62) == '\0') {
    bVar7 = false;
LAB_1405b0825:
    bVar4 = bVar7;
    bVar7 = false;
  }
  else {
    if (*(char *)(param_1 + 0x3e61) != '\0') {
      *(undefined1 *)(param_1 + 0x3e61) = 0;
      bVar7 = true;
      goto LAB_1405b0825;
    }
    bVar4 = false;
    bVar7 = false;
    if (*(char *)(param_1 + 0x3e60) == '\0') {
      dVar17 = *(double *)(param_1 + 0x3e50) + *(double *)(param_1 + 0x3e40);
      if (DAT_1408550c0 < dVar17) goto LAB_1405b0825;
      *(double *)(param_1 + 0x3e58) = dVar17;
      bVar7 = true;
      *(undefined1 *)(param_1 + 0x3e60) = 1;
    }
    else {
      dVar17 = *(double *)(param_1 + 0x3e48) + *(double *)(param_1 + 0x3e58);
      if (DAT_1408550c0 < dVar17) goto LAB_1405b0825;
      *(double *)(param_1 + 0x3e58) = dVar17;
      bVar7 = true;
    }
  }
  puVar6 = PTR_DAT_1407611e0;
  if (DAT_140eaf148 != (longlong *)0x0) {
    if ((!bVar4) && (!bVar7)) {
      return;
    }
    if (*(char *)(param_1 + 0x393d) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x108))();
    }
    if (*(char *)(param_1 + 0x393f) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x110))();
    }
    if (*(char *)(param_1 + 0x393e) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x118))();
    }
    if (*(char *)(param_1 + 0x3940) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x120))();
    }
    if (*(char *)(param_1 + 0x393c) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x128))();
    }
    if (*(char *)(param_1 + 0x393b) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x130))();
    }
    if (*(char *)(param_1 + 0x3939) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x138))();
    }
    if (*(char *)(param_1 + 0x393a) != '\0') {
      (**(code **)(*DAT_140eaf148 + 0x140))();
    }
    if ((((*(char *)(param_1 + 0x3a19) != '\0') || (*(char *)(param_1 + 0x3a18) == '\0')) ||
        (*(char *)(param_1 + 0x3a1a) != '\0')) && (*(char *)(param_1 + 0x3946) != '\0')) {
      (**(code **)(*DAT_140eaf148 + 0x100))();
    }
    if ((((*(char *)(param_1 + 0x3a19) != '\0') && (*(char *)(param_1 + 0x3a18) == '\0')) &&
        (*(char *)(param_1 + 0x3a1a) == '\0')) &&
       ((*(char *)(param_1 + 0x395b) != '\0' ||
        ((*(char *)(param_1 + 0x3a1a) == '\0' && (*(char *)(param_1 + 0x3945) != '\0')))))) {
      (**(code **)(*DAT_140eaf148 + 0xe0))();
    }
    if (*(char *)(param_1 + 0x3a19) == '\0') {
      if ((*(char *)(param_1 + 0x3a18) != '\0') && (*(char *)(param_1 + 0x3a1a) == '\0')) {
        cVar8 = *(char *)(param_1 + 0x3945);
        goto joined_r0x0001405b0a5e;
      }
    }
    else if ((*(char *)(param_1 + 0x3a18) == '\0') && (*(char *)(param_1 + 0x3a1a) == '\0')) {
      cVar8 = *(char *)(param_1 + 0x396e);
joined_r0x0001405b0a5e:
      if (cVar8 != '\0') {
        (**(code **)(*DAT_140eaf148 + 0xf0))();
      }
    }
    if (*(char *)(param_1 + 0x3a19) == '\0') {
      if ((*(char *)(param_1 + 0x3a18) == '\0') || (*(char *)(param_1 + 0x3a1a) != '\0'))
      goto LAB_1405b0abc;
      cVar8 = *(char *)(param_1 + 0x3946);
    }
    else {
      if ((*(char *)(param_1 + 0x3a18) != '\0') || (*(char *)(param_1 + 0x3a1a) != '\0'))
      goto LAB_1405b0abc;
      cVar8 = *(char *)(param_1 + 0x3970);
    }
    if (cVar8 != '\0') {
      (**(code **)(*DAT_140eaf148 + 0xe8))();
    }
LAB_1405b0abc:
    if (*(char *)(param_1 + 0x3a19) != '\0') {
      if (((*(char *)(param_1 + 0x3a18) == '\0') && (*(char *)(param_1 + 0x3a1a) == '\0')) &&
         (*(char *)(param_1 + 0x3959) != '\0')) {
        (**(code **)(*DAT_140eaf148 + 0xd8))();
      }
      if (*(char *)(param_1 + 0x3a19) != '\0') {
        if (((*(char *)(param_1 + 0x3a18) == '\0') && (*(char *)(param_1 + 0x3a1a) == '\0')) &&
           (*(char *)(param_1 + 0x3972) != '\0')) {
          (**(code **)(*DAT_140eaf148 + 0x148))();
        }
        if (((*(char *)(param_1 + 0x3a19) != '\0') && (*(char *)(param_1 + 0x3a18) == '\0')) &&
           ((*(char *)(param_1 + 0x3a1a) == '\0' && (*(char *)(param_1 + 0x3971) != '\0')))) {
          (**(code **)(*DAT_140eaf148 + 0x150))();
        }
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0001405b0b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_140eaf148 + 200))();
    return;
  }
  if (((DAT_140807ed4 == '\0') || (((!bVar4 && (!bVar7)) || (*(char *)(param_1 + 0x3a19) == '\0'))))
     || ((*(char *)(param_1 + 0x3a18) == '\0' || (*(char *)(param_1 + 0x3a1a) == '\0'))))
  goto LAB_1405b0c5c;
  if ((*(char *)(param_1 + 0x393d) == '\0') && (*(char *)(param_1 + 0x393e) == '\0')) {
    if (*(char *)(param_1 + 0x393f) == '\0') {
      if (*(char *)(param_1 + 0x3940) == '\0') goto LAB_1405b0c5c;
      goto LAB_1405b0be5;
    }
LAB_1405b0bee:
    iVar13 = *(int *)(PTR_DAT_1407611e0 + 0x18);
    iVar9 = FUN_140032670(PTR_DAT_1407611e0);
    FUN_140038ab0(puVar6,iVar13 + iVar9);
  }
  else {
LAB_1405b0be5:
    if (*(char *)(param_1 + 0x393f) != '\0') goto LAB_1405b0bee;
  }
  puVar6 = PTR_DAT_1407611e0;
  if (*(char *)(param_1 + 0x393d) != '\0') {
    iVar13 = *(int *)(PTR_DAT_1407611e0 + 0x18);
    iVar9 = FUN_140032670(PTR_DAT_1407611e0);
    FUN_140038ab0(puVar6,iVar9 - iVar13);
  }
  if (*(char *)(param_1 + 0x393e) != '\0') {
    FUN_140028d80(PTR_DAT_1407611e8);
  }
  if (*(char *)(param_1 + 0x3940) != '\0') {
    FUN_140028af0(PTR_DAT_1407611e8);
  }
LAB_1405b0c5c:
  uVar16 = (ulonglong)DAT_140807ed6;
  if ((((DAT_140807ed6 != 0) || (DAT_140eaf57d != '\0')) && ((bVar4 || (bVar7)))) &&
     (((((((*(char *)(param_1 + 0x3939) != '\0' || (*(char *)(param_1 + 0x393a) != '\0')) ||
          (*(char *)(param_1 + 0x393d) != '\0')) ||
         ((*(char *)(param_1 + 0x393e) != '\0' || (*(char *)(param_1 + 0x393f) != '\0')))) ||
        (*(char *)(param_1 + 0x3940) != '\0')) ||
       ((*(char *)(param_1 + 0x39d4) != '\0' || (*(char *)(param_1 + 0x39d6) != '\0')))) ||
      (*(char *)(param_1 + 0x3948) != '\0')))) {
    FUN_1405b0520(param_1);
    uVar16 = (ulonglong)DAT_140807ed6;
    *(undefined1 *)(param_1 + 0x3948) = 0;
    *(undefined1 *)(param_1 + 0x39d6) = 0;
    *(undefined1 *)(param_1 + 0x39d4) = 0;
    *(undefined4 *)(param_1 + 0x393d) = 0;
    *(undefined2 *)(param_1 + 0x3939) = 0;
  }
  iVar13 = 0;
  if (0 < *(int *)(param_1 + 0x3830)) {
    uVar15 = (ulonglong)DAT_141a06af0;
    lVar12 = 0;
    do {
      cVar8 = FUN_1405b56b0(param_1);
      if (cVar8 != '\0') {
        lVar2 = *(longlong *)(param_1 + 0x3838);
        bVar1 = *(byte *)(lVar2 + 0x29 + lVar12);
        if ((bVar1 & 3) == 1) {
          iVar9 = 0;
          (&DAT_141a06b08)[*(byte *)(lVar2 + lVar12)] = 0;
          (&DAT_141a06b08)[*(byte *)(lVar2 + 1 + lVar12)] = 0;
          uVar15 = (ulonglong)DAT_141a06af0;
          if (0 < (int)DAT_141a06af0) {
            puVar10 = (undefined1 *)(lVar2 + 0x14 + lVar12);
            do {
              *puVar10 = 0;
              puVar10 = puVar10 + 1;
              uVar15 = (ulonglong)DAT_141a06af0;
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)DAT_141a06af0);
          }
        }
        else if (((bVar1 & 3) != 2) || (bVar7)) {
          if (((((&DAT_141a06b08)[*(byte *)(lVar2 + lVar12)] == '\0') ||
               (DAT_141a06c0b != *(char *)(lVar2 + 2 + lVar12))) &&
              (((&DAT_141a06b08)[*(byte *)(lVar2 + 1 + lVar12)] == '\0' ||
               (DAT_141a06c0b != *(char *)(lVar2 + 3 + lVar12))))) ||
             ((((bVar1 & 0x40) != 0 && (DAT_140807ed4 != '\0')) ||
              (((((char)bVar1 < '\0' && ((char)uVar16 != '\0')) ||
                (((bVar1 & 0x10) != 0 && (DAT_140807ed4 == '\0')))) ||
               (((bVar1 & 0x20) != 0 && ((char)uVar16 == '\0')))))))) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          bVar5 = false;
          if ((int)uVar15 < 1) {
LAB_1405b0e67:
            if (!bVar4) goto LAB_1405b0e86;
          }
          else {
            uVar14 = uVar15 & 0xffffffff;
            pcVar11 = (char *)(lVar2 + 0x14 + lVar12);
            do {
              cVar8 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              if (cVar8 != '\0') {
                bVar5 = true;
              }
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
            if (!bVar5) goto LAB_1405b0e67;
          }
          pcVar3 = *(code **)(lVar2 + 0x68 + lVar12);
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)();
            uVar16 = (ulonglong)DAT_140807ed6;
            uVar15 = (ulonglong)DAT_141a06af0;
          }
        }
      }
LAB_1405b0e86:
      iVar13 = iVar13 + 1;
      lVar12 = lVar12 + 0x78;
    } while (iVar13 < *(int *)(param_1 + 0x3830));
  }
  if ((*(int *)PTR_DAT_14075eba8 != 0) && (DAT_140807edb == '\0')) {
    FUN_1405b0fb0(param_1);
  }
  return;
}



/* 1405b0ee0  FUN_1405b0ee0  size=202 */

/* [analysis] win32-platform; 202 bytes, 56 instrs, 12 branches; api: GetKeyState (USER32.DLL);
   callers: 3, callees: 0 */

void FUN_1405b0ee0(longlong param_1)

{
  undefined1 uVar1;
  SHORT SVar2;
  char cVar3;
  byte bVar4;
  
  SVar2 = GetKeyState(0xa0);
  if (SVar2 < 0) {
LAB_1405b0f0d:
    uVar1 = 1;
  }
  else {
    SVar2 = GetKeyState(0xa1);
    if (SVar2 < 0) goto LAB_1405b0f0d;
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x3a18) = uVar1;
  SVar2 = GetKeyState(0xa2);
  if (SVar2 < 0) {
LAB_1405b0f39:
    uVar1 = 1;
  }
  else {
    SVar2 = GetKeyState(0xa3);
    if (SVar2 < 0) goto LAB_1405b0f39;
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x3a19) = uVar1;
  SVar2 = GetKeyState(0xa4);
  if (-1 < SVar2) {
    SVar2 = GetKeyState(0xa5);
    if (-1 < SVar2) {
      cVar3 = '\0';
      goto LAB_1405b0f67;
    }
  }
  cVar3 = '\x01';
LAB_1405b0f67:
  *(char *)(param_1 + 0x3a1a) = cVar3;
  *(undefined1 *)(param_1 + 0x3a1b) = 0;
  bVar4 = *(char *)(param_1 + 0x3a18) != '\0';
  if ((bool)bVar4) {
    *(undefined1 *)(param_1 + 0x3a1b) = 1;
  }
  if (*(char *)(param_1 + 0x3a19) != '\0') {
    bVar4 = bVar4 | 2;
    *(byte *)(param_1 + 0x3a1b) = bVar4;
  }
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x3a1b) = bVar4 | 4;
  }
  return;
}



/* 1405b0fb0  FUN_1405b0fb0  size=2185 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2185 bytes, 435 instrs, 42 branches; callers: 1, callees: 9 */

void FUN_1405b0fb0(longlong param_1)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  char cVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  uint uVar11;
  
  pcVar4 = (char *)(param_1 + 0x2e80);
  dVar8 = 1.0;
  lVar5 = 0x3e;
  cVar6 = '\0';
  do {
    dVar9 = DAT_1408550c0 - *(double *)(pcVar4 + 0x18);
    *(double *)(pcVar4 + 0x18) = DAT_1408550c0;
    if (*pcVar4 == '\x01') {
      if ((*(double *)(pcVar4 + 8) <= 0.0) ||
         (dVar9 = dVar9 / *(double *)(pcVar4 + 8) + *(double *)(pcVar4 + 0x20),
         *(double *)(pcVar4 + 0x20) = dVar9, 1.0 <= dVar9)) {
        *pcVar4 = '\x02';
        pcVar4[0x20] = '\0';
        pcVar4[0x21] = '\0';
        pcVar4[0x22] = '\0';
        pcVar4[0x23] = '\0';
        pcVar4[0x24] = '\0';
        pcVar4[0x25] = '\0';
        pcVar4[0x26] = -0x10;
        pcVar4[0x27] = '?';
      }
    }
    else if ((*pcVar4 == '\x03') &&
            ((*(double *)(pcVar4 + 8) <= 0.0 ||
             (dVar9 = *(double *)(pcVar4 + 0x20) - dVar9 / *(double *)(pcVar4 + 0x10),
             *(double *)(pcVar4 + 0x20) = dVar9, dVar9 <= 0.0)))) {
      pcVar4[0x20] = '\0';
      pcVar4[0x21] = '\0';
      pcVar4[0x22] = '\0';
      pcVar4[0x23] = '\0';
      pcVar4[0x24] = '\0';
      pcVar4[0x25] = '\0';
      pcVar4[0x26] = '\0';
      pcVar4[0x27] = '\0';
      *pcVar4 = '\x04';
    }
    dVar9 = DAT_140855140;
    pcVar4 = pcVar4 + 0x28;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  if (*(char *)(param_1 + 0x3af5) == '\0') {
    if (((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) &&
       ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) && (DAT_14080b608 == 0)) {
      if (*(double *)(PTR_DAT_14075eba8 + 0x1780) != 0.0) {
        if (DAT_140807ed6 == '\0') {
          if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) == 0x110000) {
            *(float *)(param_1 + 0x3ddc) =
                 (float)((double)(float)((double)*(float *)(param_1 + 0x3ddc) +
                                        *(double *)(param_1 + 0x33f0)) -
                        *(double *)(param_1 + 0x3418));
            *(float *)(param_1 + 0x3dd8) =
                 (float)((double)(float)((double)*(float *)(param_1 + 0x3dd8) +
                                        *(double *)(param_1 + 0x3440)) -
                        *(double *)(param_1 + 0x3468));
            *(float *)(param_1 + 0x3de0) =
                 (float)((double)(float)((double)*(float *)(param_1 + 0x3de0) +
                                        *(double *)(param_1 + 0x3490)) -
                        *(double *)(param_1 + 0x34b8));
            cVar6 = '\0';
          }
          else {
            cVar6 = '\0';
            FUN_140523620(DAT_1407e9988,
                          (float)((double)*(float *)(param_1 + 0x3b54) *
                                 *(double *)(param_1 + 0x3378)));
            uVar11 = 0x80000000;
            FUN_140523620(DAT_1407e9988,
                          (float)((double)-*(float *)(param_1 + 0x3b54) *
                                 *(double *)(param_1 + 0x3350)));
            FUN_1405235c0(DAT_1407e9988,
                          (float)((double)*(float *)(param_1 + 0x3b54) *
                                 *(double *)(param_1 + 0x3328)));
            FUN_1405235c0(DAT_1407e9988,
                          (float)((double)(float)(*(uint *)(param_1 + 0x3b54) ^ uVar11) *
                                 *(double *)(param_1 + 0x3300)));
            FUN_140523560(DAT_1407e9988,
                          (float)((double)*(float *)(param_1 + 0x3b58) *
                                 *(double *)(param_1 + 0x33a0)));
            FUN_140523560(DAT_1407e9988,
                          (float)((double)(float)(*(uint *)(param_1 + 0x3b58) ^ uVar11) *
                                 *(double *)(param_1 + 0x33c8)));
          }
        }
        pcVar4 = &DAT_1419c0688;
        if (DAT_1419c0680 != (char *)0x0) {
          pcVar4 = DAT_1419c0680;
        }
        if (*pcVar4 != cVar6) {
          if (*(float *)(DAT_1407e9988 + 0xb68) == 0.0) {
            dVar8 = 0.0;
          }
          else {
            dVar8 = DAT_1407611c0 / (double)*(float *)(DAT_1407e9988 + 0xb68);
          }
        }
        *(double *)(param_1 + 0x3e38) =
             (*(double *)(param_1 + 0x3e38) - dVar8 * *(double *)(param_1 + 0x3210)) +
             dVar8 * *(double *)(param_1 + 0x3238);
        *(double *)(param_1 + 0x3e30) =
             (*(double *)(param_1 + 0x3e30) - dVar8 * *(double *)(param_1 + 0x32d8)) +
             dVar8 * *(double *)(param_1 + 0x32b0);
        *(double *)(param_1 + 0x3e28) =
             (*(double *)(param_1 + 0x3e28) - dVar8 * *(double *)(param_1 + 0x3260)) +
             dVar8 * *(double *)(param_1 + 0x3288);
        *(float *)(param_1 + 0x3e1c) =
             (float)((double)(float)(*(double *)(param_1 + 0x3530) * 0.02 +
                                    (double)*(float *)(param_1 + 0x3e1c)) -
                    *(double *)(param_1 + 0x3558) * 0.02);
        *(float *)(param_1 + 0x3e20) =
             (float)((double)(float)(*(double *)(param_1 + 0x35d0) * 0.02 +
                                    (double)*(float *)(param_1 + 0x3e20)) -
                    *(double *)(param_1 + 0x35f8) * 0.02);
        *(float *)(param_1 + 0x3e24) =
             (float)((double)(float)(*(double *)(param_1 + 0x3580) * 0.02 +
                                    (double)*(float *)(param_1 + 0x3e24)) -
                    *(double *)(param_1 + 0x35a8) * 0.02);
        *(float *)(param_1 + 0x3e18) =
             (float)((double)(float)(*(double *)(param_1 + 0x3620) * 0.02 +
                                    (double)*(float *)(param_1 + 0x3e18)) -
                    *(double *)(param_1 + 0x3648) * 0.02);
      }
    }
    else {
      fVar10 = (float)((*(double *)(param_1 + 0x3080) - *(double *)(param_1 + 0x30a8)) *
                      (double)*(float *)(param_1 + 0x3b64) * DAT_140855140);
      if (fVar10 != 0.0) {
        dVar8 = (double)FUN_1405ec200(0x3ff051eb851eb852,(double)fVar10);
        dVar8 = dVar8 * DAT_1407611c0;
        DAT_1407611c0 = DAT_140761200;
        if ((DAT_140761200 <= dVar8) && (DAT_1407611c0 = _DAT_1407612c8, dVar8 <= _DAT_1407612c8)) {
          DAT_1407611c0 = dVar8;
        }
        FUN_1405b94a0();
      }
      if ((float)((*(double *)(param_1 + 0x30d0) - *(double *)(param_1 + 0x30f8)) *
                 (double)*(float *)(param_1 + 0x3b68) * dVar9) != 0.0) {
        if (DAT_140e66068 == (float *)0x0) {
          fVar10 = DAT_140e66070;
        }
        else {
          fVar10 = *DAT_140e66068;
        }
        fVar7 = (float)FUN_1405eca10(0x3f8ccccd);
        FUN_1402414f0(fVar7 * fVar10);
      }
      dVar8 = (double)*(float *)(param_1 + 0x3b70) * dVar9;
      FUN_1402413d0((float)((*(double *)(param_1 + 0x3170) - *(double *)(param_1 + 0x3198)) *
                           (dVar8 + dVar8)));
      FUN_1405b7cf0((float)((*(double *)(param_1 + 0x3120) - *(double *)(param_1 + 0x3148)) *
                           (double)*(float *)(param_1 + 0x3b6c) * dVar9));
      if (bVar1) {
        dVar8 = DAT_140855140;
      }
      else {
        dVar8 = DAT_1407611c0;
      }
      lVar5 = 0x2ea0;
      if (bVar1) {
        lVar5 = 0x3670;
      }
      lVar2 = 0x2ec8;
      if (bVar1) {
        lVar2 = 0x3698;
      }
      lVar3 = 0x2f68;
      if (bVar1) {
        lVar3 = 0x3738;
      }
      DAT_1419d58a0 =
           (DAT_1419d58a0 + dVar8 * *(double *)(lVar5 + param_1)) -
           dVar8 * *(double *)(lVar2 + param_1);
      lVar5 = 0x2f40;
      if (bVar1) {
        lVar5 = 0x3710;
      }
      lVar2 = 0x2ef0;
      if (bVar1) {
        lVar2 = 0x36c0;
      }
      DAT_1419d5898 =
           (DAT_1419d5898 + dVar8 * *(double *)(lVar3 + param_1)) -
           dVar8 * *(double *)(lVar5 + param_1);
      lVar5 = 0x2f18;
      if (bVar1) {
        lVar5 = 0x36e8;
      }
      lVar3 = 0x3058;
      if (bVar1) {
        lVar3 = 0x3828;
      }
      DAT_1419d5890 =
           (DAT_1419d5890 + dVar8 * *(double *)(lVar2 + param_1)) -
           dVar8 * *(double *)(lVar5 + param_1);
      dVar8 = *(double *)(param_1 + 0x3b28) * 0.5 * DAT_1408550f0 *
              (double)*(float *)(param_1 + 0x3b60);
      lVar5 = 0x3030;
      if (bVar1) {
        lVar5 = 0x3800;
      }
      DAT_1419d58f0 =
           (DAT_1419d58f0 + dVar8 * *(double *)(lVar3 + param_1)) -
           dVar8 * *(double *)(lVar5 + param_1);
      if (DAT_140807ed6 == '\0') {
        lVar5 = 0x3008;
        if (bVar1) {
          lVar5 = 0x37d8;
        }
        dVar8 = *(double *)(param_1 + 0x3b28) * 0.5 * DAT_1408550f0 *
                (double)*(float *)(param_1 + 0x3b5c);
        lVar2 = 0x2fe0;
        if (bVar1) {
          lVar2 = 0x37b0;
        }
        lVar3 = 0x2fb8;
        if (bVar1) {
          lVar3 = 0x3788;
        }
        DAT_1419d58e0 =
             dVar8 * *(double *)(lVar2 + param_1) +
             (DAT_1419d58e0 - dVar8 * *(double *)(lVar5 + param_1));
        lVar5 = 0x2f90;
        if (bVar1) {
          lVar5 = 0x3760;
        }
        DAT_1419d58e8 =
             dVar8 * *(double *)(lVar5 + param_1) +
             (DAT_1419d58e8 - dVar8 * *(double *)(lVar3 + param_1));
      }
    }
  }
  else {
    fVar10 = (float)((double)*(float *)(param_1 + 0x3b74) * DAT_140855140 * 0.2 *
                    (*(double *)(param_1 + 0x31c0) - *(double *)(param_1 + 0x31e8)));
    if (fVar10 != 0.0) {
      *(float *)(param_1 + 0x3aa4) = fVar10 + *(float *)(param_1 + 0x3aa4);
    }
  }
  return;
}



/* 1405b1840  FUN_1405b1840  size=3543 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 3543 bytes, 738 instrs, 72 branches; api: SDL_JoystickGetAxis
   (SDL2.DLL); callers: 1, callees: 7 */

void FUN_1405b1840(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  short sVar3;
  longlong lVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  
  DAT_140807d3f = 0;
  if (*(int *)(param_1 + 0x3900) != 0) {
    iVar12 = 0;
    if (*(int *)(param_1 + 0x3a20) != 0) {
      iVar10 = *(int *)(param_1 + 0x3904);
      iVar13 = 0;
      if (0 < iVar10) {
        lVar9 = 0;
        do {
          lVar8 = *(longlong *)(param_1 + 0x3910);
          iVar10 = 0;
          if (0 < *(int *)(lVar9 + 0x38 + lVar8)) {
            lVar4 = 0;
            do {
              sVar3 = SDL_JoystickGetAxis(*(undefined8 *)(lVar9 + lVar8),iVar10);
              iVar10 = iVar10 + 1;
              piVar6 = (int *)(lVar4 + *(longlong *)(lVar9 + 0x11c0 + lVar8));
              *piVar6 = *piVar6 + (int)sVar3;
              lVar4 = lVar4 + 0x40;
            } while (iVar10 < *(int *)(lVar9 + 0x38 + lVar8));
          }
          iVar10 = *(int *)(param_1 + 0x3904);
          iVar13 = iVar13 + 1;
          lVar9 = lVar9 + 0x11c8;
        } while (iVar13 < iVar10);
      }
      piVar6 = (int *)(param_1 + 0x3a20);
      *piVar6 = *piVar6 + -1;
      if ((*piVar6 == 0) && (iVar13 = 0, 0 < iVar10)) {
        lVar9 = 0;
        do {
          lVar8 = *(longlong *)(param_1 + 0x3910);
          iVar10 = 0;
          if (0 < *(int *)(lVar9 + 0x38 + lVar8)) {
            lVar4 = 0;
            do {
              lVar1 = *(longlong *)(lVar9 + 0x11c0 + lVar8);
              iVar10 = iVar10 + 1;
              *(int *)(lVar4 + lVar1) = *(int *)(lVar4 + lVar1) / 10;
              lVar1 = *(longlong *)(lVar9 + 0x11c0 + lVar8);
              *(undefined4 *)(lVar4 + 0x20 + lVar1) = *(undefined4 *)(lVar4 + lVar1);
              lVar4 = lVar4 + 0x40;
            } while (iVar10 < *(int *)(lVar9 + 0x38 + lVar8));
          }
          iVar13 = iVar13 + 1;
          lVar9 = lVar9 + 0x11c8;
        } while (iVar13 < *(int *)(param_1 + 0x3904));
      }
    }
    if (*(char *)(param_1 + 0x3a1d) == '\0') {
      if (((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) &&
         ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (0 < *(int *)(param_1 + 0x3900)) {
        pfVar11 = (float *)(param_1 + 0x3b88);
        lVar9 = 0;
        do {
          dVar16 = DAT_140855140;
          lVar8 = *(longlong *)(param_1 + 0x3910) + lVar9;
          if ((*(char *)(lVar8 + 0x4a) == '\0') ||
             (((DAT_141a0b8d2 != '\0' &&
               (lVar4 = (longlong)*(int *)(lVar8 + 0x10) * 0x1d0, (&DAT_141a0af6c)[lVar4] != '\0'))
              && ((&DAT_141a0af6d)[lVar4] != '\0')))) {
            if (*(char *)(param_1 + 0x3af5) == '\0') {
              if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
                if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x10000) == 0) {
                  dVar16 = (double)pfVar11[-4];
                  dVar17 = (double)FUN_1405b7300(lVar8,0x1c);
                  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
                    dVar20 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
                    dVar19 = (double)(float)(dVar17 * -dVar16) * dVar20 +
                             *(double *)(DAT_1407e9988 + 0xcf4);
                    dVar17 = -dVar20;
                    if ((-dVar20 <= dVar19) && (dVar17 = dVar20, dVar19 <= dVar20)) {
                      dVar17 = dVar19;
                    }
                    *(double *)(DAT_1407e9988 + 0xcf4) = dVar17;
                  }
                  dVar17 = (double)FUN_1405b7300(lVar8,0x1d);
                  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
                    dVar20 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
                    dVar19 = (double)(float)(dVar17 * dVar16) * dVar20 +
                             *(double *)(DAT_1407e9988 + 0xcf4);
                    dVar17 = -dVar20;
                    if ((-dVar20 <= dVar19) && (dVar17 = dVar20, dVar19 <= dVar20)) {
                      dVar17 = dVar19;
                    }
                    *(double *)(DAT_1407e9988 + 0xcf4) = dVar17;
                  }
                  dVar17 = (double)FUN_1405b7300(lVar8,0x1e);
                  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
                    dVar20 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
                    dVar19 = (double)(float)(dVar17 * -dVar16) * dVar20 +
                             *(double *)(DAT_1407e9988 + 0xcec);
                    dVar17 = -dVar20;
                    if ((-dVar20 <= dVar19) && (dVar17 = dVar20, dVar19 <= dVar20)) {
                      dVar17 = dVar19;
                    }
                    *(double *)(DAT_1407e9988 + 0xcec) = dVar17;
                  }
                  dVar17 = (double)FUN_1405b7300(lVar8,0x1f);
                  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
                    dVar20 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
                    dVar19 = (double)(float)(dVar17 * dVar16) * dVar20 +
                             *(double *)(DAT_1407e9988 + 0xcec);
                    dVar17 = -dVar20;
                    if ((-dVar20 <= dVar19) && (dVar17 = dVar20, dVar19 <= dVar20)) {
                      dVar17 = dVar19;
                    }
                    *(double *)(DAT_1407e9988 + 0xcec) = dVar17;
                  }
                  dVar17 = (double)FUN_1405b7300(lVar8,0x20);
                  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
                    dVar20 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
                    dVar19 = (double)(float)(dVar17 * dVar16) * dVar20 +
                             *(double *)(DAT_1407e9988 + 0xcfc);
                    dVar17 = -dVar20;
                    if ((-dVar20 <= dVar19) && (dVar17 = dVar20, dVar19 <= dVar20)) {
                      dVar17 = dVar19;
                    }
                    *(double *)(DAT_1407e9988 + 0xcfc) = dVar17;
                  }
                  dVar17 = (double)FUN_1405b7300(lVar8,0x21);
                  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
                    dVar19 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
                    dVar17 = (double)(float)(dVar17 * -dVar16) * dVar19 +
                             *(double *)(DAT_1407e9988 + 0xcfc);
                    dVar16 = -dVar19;
                    if ((-dVar19 <= dVar17) && (dVar16 = dVar19, dVar17 <= dVar19)) {
                      dVar16 = dVar17;
                    }
                    *(double *)(DAT_1407e9988 + 0xcfc) = dVar16;
                  }
                }
                else {
                  dVar16 = (double)FUN_1405b7300(lVar8,0x22);
                  *(float *)(param_1 + 0x3ddc) =
                       (float)((double)*(float *)(param_1 + 0x3ddc) + dVar16);
                  dVar16 = (double)FUN_1405b7300(lVar8,0x23);
                  *(float *)(param_1 + 0x3ddc) =
                       (float)((double)*(float *)(param_1 + 0x3ddc) - dVar16);
                  dVar16 = (double)FUN_1405b7300(lVar8,0x24);
                  *(float *)(param_1 + 0x3dd8) =
                       (float)((double)*(float *)(param_1 + 0x3dd8) + dVar16);
                  dVar16 = (double)FUN_1405b7300(lVar8,0x25);
                  *(float *)(param_1 + 0x3dd8) =
                       (float)((double)*(float *)(param_1 + 0x3dd8) - dVar16);
                  dVar16 = (double)FUN_1405b7300(lVar8,0x26);
                  *(float *)(param_1 + 0x3de0) =
                       (float)((double)*(float *)(param_1 + 0x3de0) + dVar16);
                  dVar16 = (double)FUN_1405b7300(lVar8,0x27);
                  *(float *)(param_1 + 0x3de0) =
                       (float)((double)*(float *)(param_1 + 0x3de0) - dVar16);
                }
                pcVar5 = &DAT_1419c0688;
                if (DAT_1419c0680 != (char *)0x0) {
                  pcVar5 = DAT_1419c0680;
                }
                if (*pcVar5 == '\0') {
                  dVar16 = 1.0;
                }
                else if (*(float *)(DAT_1407e9988 + 0xb68) == 0.0) {
                  dVar16 = 0.0;
                }
                else {
                  dVar16 = DAT_1407611c0 / (double)*(float *)(DAT_1407e9988 + 0xb68);
                }
                dVar17 = (double)FUN_1405b7300(lVar8,0x16);
                *(double *)(param_1 + 0x3e38) = *(double *)(param_1 + 0x3e38) - dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,0x17);
                *(double *)(param_1 + 0x3e38) = dVar17 * dVar16 + *(double *)(param_1 + 0x3e38);
                dVar17 = (double)FUN_1405b7300(lVar8,0x18);
                *(double *)(param_1 + 0x3e28) = *(double *)(param_1 + 0x3e28) - dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,0x19);
                *(double *)(param_1 + 0x3e28) = dVar17 * dVar16 + *(double *)(param_1 + 0x3e28);
                dVar17 = (double)FUN_1405b7300(lVar8,0x1a);
                *(double *)(param_1 + 0x3e30) = dVar17 * dVar16 + *(double *)(param_1 + 0x3e30);
                dVar17 = (double)FUN_1405b7300(lVar8,0x1b);
                *(double *)(param_1 + 0x3e30) = *(double *)(param_1 + 0x3e30) - dVar17 * dVar16;
                dVar16 = (double)FUN_1405b7300(lVar8,0x2a);
                *(float *)(param_1 + 0x3dfc) =
                     (float)((double)*(float *)(param_1 + 0x3dfc) + dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x2b);
                *(float *)(param_1 + 0x3dfc) =
                     (float)((double)*(float *)(param_1 + 0x3dfc) - dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x2e);
                *(float *)(param_1 + 0x3e00) =
                     (float)((double)*(float *)(param_1 + 0x3e00) + dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x2f);
                *(float *)(param_1 + 0x3e00) =
                     (float)((double)*(float *)(param_1 + 0x3e00) - dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x2c);
                *(float *)(param_1 + 0x3e04) =
                     (float)((double)*(float *)(param_1 + 0x3e04) + dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x2d);
                *(float *)(param_1 + 0x3e04) =
                     (float)((double)*(float *)(param_1 + 0x3e04) - dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x31);
                *(float *)(param_1 + 0x3df8) =
                     (float)((double)*(float *)(param_1 + 0x3df8) + dVar16);
                dVar16 = (double)FUN_1405b7300(lVar8,0x30);
                *(float *)(param_1 + 0x3df8) =
                     (float)((double)*(float *)(param_1 + 0x3df8) - dVar16);
              }
              else {
                if (bVar2) {
                  piVar6 = &DAT_140e64018;
                  if (DAT_140e64010 != (int *)0x0) {
                    piVar6 = DAT_140e64010;
                  }
                  if (*piVar6 == 1) {
                    uVar21 = 0x33333333;
                    uVar22 = 0x3fd33333;
                  }
                  else {
                    uVar21 = 0;
                    uVar22 = 0x3ff00000;
                  }
                  dVar16 = (double)CONCAT44(uVar22,uVar21) * DAT_140855140;
                }
                else {
                  dVar17 = (double)FUN_1405b7300(lVar8,0xc);
                  dVar19 = (double)FUN_1405b7300(lVar8,0xd);
                  fVar14 = (float)((double)*pfVar11 * dVar16 * (dVar17 - dVar19));
                  if (fVar14 != 0.0) {
                    dVar17 = (double)FUN_1405ec200(0x3ff051eb851eb852,(double)fVar14);
                    dVar17 = dVar17 * DAT_1407611c0;
                    DAT_1407611c0 = DAT_140761200;
                    if ((DAT_140761200 <= dVar17) &&
                       (DAT_1407611c0 = _DAT_1407612c8, dVar17 <= _DAT_1407612c8)) {
                      DAT_1407611c0 = dVar17;
                    }
                    FUN_1405b94a0();
                  }
                  dVar17 = (double)FUN_1405b7300(lVar8,0xe);
                  dVar19 = (double)FUN_1405b7300(lVar8,0xf);
                  if ((float)((double)pfVar11[1] * dVar16 * (dVar17 - dVar19)) != 0.0) {
                    if (DAT_140e66068 == (float *)0x0) {
                      fVar14 = DAT_140e66070;
                    }
                    else {
                      fVar14 = *DAT_140e66068;
                    }
                    fVar15 = (float)FUN_1405eca10(0x3f8ccccd);
                    FUN_1402414f0(fVar15 * fVar14);
                  }
                  fVar14 = pfVar11[3];
                  dVar17 = (double)FUN_1405b7300(lVar8,0x12);
                  dVar19 = (double)FUN_1405b7300(lVar8,0x13);
                  FUN_1402413d0((float)((dVar17 - dVar19) *
                                       ((double)fVar14 * dVar16 + (double)fVar14 * dVar16)));
                  dVar17 = (double)FUN_1405b7300(lVar8,0x10);
                  dVar19 = (double)FUN_1405b7300(lVar8,0x11);
                  FUN_1405b7cf0((float)((double)pfVar11[2] * dVar16 * (dVar17 - dVar19)));
                  dVar16 = DAT_1407611c0;
                }
                if (DAT_140807ede != '\0') {
                  dVar16 = dVar16 * 0.5;
                }
                dVar17 = (double)FUN_1405b7300(lVar8,-bVar2 & 0x32);
                uVar7 = 1;
                if (bVar2) {
                  uVar7 = 0x33;
                }
                dVar19 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 2;
                if (bVar2) {
                  uVar7 = 0x34;
                }
                dVar17 = (dVar17 * dVar16 + 0.0) - dVar19 * dVar16;
                dVar19 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 3;
                if (bVar2) {
                  uVar7 = 0x35;
                }
                dVar20 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 4;
                if (bVar2) {
                  uVar7 = 0x36;
                }
                dVar19 = (dVar19 * dVar16 + 0.0) - dVar20 * dVar16;
                dVar20 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 5;
                if (bVar2) {
                  uVar7 = 0x37;
                }
                dVar18 = (double)FUN_1405b7300(lVar8,uVar7);
                DAT_1419d5890 = DAT_1419d5890 + dVar19;
                DAT_1419d58a0 = DAT_1419d58a0 + dVar17;
                dVar16 = dVar18 * dVar16 + (0.0 - dVar20 * dVar16);
                DAT_1419d5898 = DAT_1419d5898 + dVar16;
                if ((*(char *)(lVar8 + 0x4a) != '\0') &&
                   (((dVar19 != 0.0 || (dVar16 != 0.0)) || (dVar17 != 0.0)))) {
                  DAT_140807d3f = 1;
                }
                dVar16 = (double)pfVar11[-2] * *(double *)(param_1 + 0x3b28) * DAT_1419d5a48 *
                         DAT_1408550f0;
                if (bVar2) {
                  dVar16 = dVar16 * 0.5;
                }
                if (DAT_140807ede != '\0') {
                  dVar16 = dVar16 * 0.2;
                }
                uVar7 = 6;
                if (bVar2) {
                  uVar7 = 0x38;
                }
                dVar17 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 7;
                if (bVar2) {
                  uVar7 = 0x39;
                }
                DAT_1419d58e8 = DAT_1419d58e8 + dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 8;
                if (bVar2) {
                  uVar7 = 0x3a;
                }
                DAT_1419d58e8 = DAT_1419d58e8 - dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 9;
                if (bVar2) {
                  uVar7 = 0x3b;
                }
                DAT_1419d58e0 = DAT_1419d58e0 + dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 10;
                if (bVar2) {
                  uVar7 = 0x3c;
                }
                DAT_1419d58e0 = DAT_1419d58e0 - dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,uVar7);
                uVar7 = 0xb;
                if (bVar2) {
                  uVar7 = 0x3d;
                }
                DAT_1419d58f0 = DAT_1419d58f0 - dVar17 * dVar16;
                dVar17 = (double)FUN_1405b7300(lVar8,uVar7);
                DAT_1419d58f0 = DAT_1419d58f0 + dVar17 * dVar16;
              }
            }
            else {
              dVar16 = (double)FUN_1405b7300(lVar8,0x14);
              dVar17 = (double)FUN_1405b7300(lVar8,0x15);
              fVar14 = (float)((double)pfVar11[4] * (dVar16 - dVar17));
              if (fVar14 != 0.0) {
                *(float *)(param_1 + 0x3aa4) = fVar14 + *(float *)(param_1 + 0x3aa4);
              }
            }
          }
          iVar12 = iVar12 + 1;
          lVar9 = lVar9 + 0x11c8;
          pfVar11 = pfVar11 + 9;
        } while (iVar12 < *(int *)(param_1 + 0x3900));
      }
    }
  }
  return;
}



/* 1405b2620  FUN_1405b2620  size=6339 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 6339 bytes, 1294 instrs, 254 branches; api: ClientToScreen
   (USER32.DLL), GetCursorPos (USER32.DLL), ScreenToClient (USER32.DLL), SetCursorPos (USER32.DLL);
   callers: 1, callees: 25 */

void FUN_1405b2620(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  longlong *plVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  longlong lVar12;
  char *pcVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  double dVar18;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 uVar19;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 extraout_XMM0_Qb_03;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 extraout_XMM0_Qb_04;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dVar20;
  double dVar21;
  undefined8 extraout_XMM0_Qb_05;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 extraout_XMM0_Qb_06;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 extraout_XMM0_Qb_07;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 extraout_XMM0_Qb_08;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  double dVar40;
  double dVar41;
  float fVar42;
  double dVar43;
  longlong *local_res10;
  tagPOINT local_res18;
  tagPOINT local_res20;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  dVar21 = 1.0;
  iVar14 = 0;
  iVar16 = 0;
  lVar17 = 0;
  do {
    if (iVar16 == 1) {
      piVar11 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar11 = DAT_140e64010;
      }
      if (*piVar11 != 1) goto LAB_1405b286f;
LAB_1405b2764:
      lVar15 = lVar17 * 0x78;
      if ((((*(char *)(lVar15 + 0x3a7f + param_1) != '\0') ||
           (*(char *)(lVar15 + 0x3a78 + param_1) != '\0')) ||
          (*(char *)(lVar15 + 0x3a79 + param_1) != '\0')) ||
         (*(char *)(lVar15 + 0x3a7a + param_1) != '\0')) {
        *(undefined8 *)(lVar15 + 0x3a70 + param_1) = DAT_1408550c0;
      }
      if (*(char *)(lVar15 + 0x3a7d + param_1) != '\0') {
        (&DAT_140eaf158)[lVar17] = 0;
        if (DAT_140eaf190 == (longlong *)0x0) {
          if (iVar16 == 1) {
            FUN_140361c10();
          }
          else {
            FUN_140361cf0(&DAT_140eae960);
          }
        }
        else {
          (&DAT_140eaf158)[lVar17] = DAT_140eaf190;
        }
        if (*(char *)(lVar15 + 0x3a7f + param_1) != '\0') {
          fVar42 = *(float *)(lVar15 + 0x3a30 + param_1);
          fVar1 = *(float *)(lVar15 + 0x3a34 + param_1);
          fVar2 = *(float *)(lVar15 + 0x3a38 + param_1);
          fVar3 = *(float *)(lVar15 + 0x3a3c + param_1);
          cVar8 = FUN_14036e3e0(&DAT_140eac970);
          if (((cVar8 == '\0') &&
              (((*(char *)(lVar15 + 0x3a78 + param_1) != '\0' ||
                (*(char *)(lVar15 + 0x3a79 + param_1) != '\0')) ||
               (*(char *)(lVar15 + 0x3a7a + param_1) != '\0')))) &&
             (((*(char *)(lVar15 + 0x3a7e + param_1) == '\0' && (fVar42 - fVar2 != 0.0)) &&
              (fVar1 - fVar3 != 0.0)))) {
            *(undefined1 *)(lVar15 + 0x3a7e + param_1) = 1;
            if ((*(int *)(lVar15 + 0x3a28 + param_1) == 0) &&
               (*(char *)(lVar15 + 0x3a7d + param_1) != '\0')) {
              lVar12 = lVar15 + param_1;
              *(undefined4 *)(lVar12 + 0x3a94) = *(undefined4 *)(lVar15 + 0x3a8c + param_1);
              *(undefined4 *)(lVar15 + 15000 + param_1) = *(undefined4 *)(lVar15 + 0x3a90 + param_1)
              ;
              *(undefined1 *)(lVar15 + 0x3a7d + param_1) = 0;
              ClientToScreen(DAT_1407fb9d0,(LPPOINT)(lVar12 + 0x3a94));
              GetCursorPos((LPPOINT)(lVar12 + 0x3a94));
              uVar19 = *(undefined8 *)(lVar12 + 0x3a94);
              *(undefined8 *)(lVar15 + 0x3a84 + param_1) = uVar19;
              *(float *)(lVar15 + 0x3a30 + param_1) = (float)(int)uVar19;
              *(float *)(lVar15 + 0x3a34 + param_1) = (float)(int)((ulonglong)uVar19 >> 0x20);
            }
            piVar11 = &DAT_140e64018;
            if (DAT_140e64010 != (int *)0x0) {
              piVar11 = DAT_140e64010;
            }
            if (*piVar11 == 1) {
              DAT_140807ede = 0;
            }
          }
          *(undefined4 *)(lVar15 + 0x3a38 + param_1) = *(undefined4 *)(lVar15 + 0x3a30 + param_1);
          *(undefined4 *)(lVar15 + 0x3a3c + param_1) = *(undefined4 *)(lVar15 + 0x3a34 + param_1);
          *(undefined1 *)(lVar15 + 0x3a7f + param_1) = 0;
        }
      }
      if (*(char *)(lVar15 + 0x3a7b + param_1) != '\0') {
        DAT_140807ede = 0;
      }
      if (*(float *)(lVar15 + 0x3a2c + param_1) != 0.0) {
        local_res10 = (longlong *)0x0;
        if (DAT_140eaf190 == (longlong *)0x0) {
          (**(code **)(DAT_140eae960 + 0xb8))(&DAT_140eae960);
        }
        else {
          local_res10 = DAT_140eaf190;
        }
        plVar7 = DAT_140eaf150;
        if ((DAT_140eaf150 != (longlong *)0x0) && (DAT_140eaf150 != local_res10)) {
          DAT_140eaf582 = 1;
          DAT_140eaf150 = (longlong *)0x0;
          *(byte *)(plVar7 + 0x51) = *(byte *)(plVar7 + 0x51) & 0x7f;
          (**(code **)(*plVar7 + 0x98))(plVar7);
        }
        if ((local_res10 == (longlong *)0x0) ||
           (iVar10 = (**(code **)(*local_res10 + 0x40))(), iVar10 == 0)) {
          if (bVar6) {
            dVar18 = (double)*(float *)(lVar15 + 0x3a2c + param_1) * 0.1;
            dVar40 = 1.0 - dVar18;
            if (0.5 <= dVar40) {
              dVar41 = 2.0;
              if (dVar40 <= 2.0) {
                dVar41 = dVar40;
              }
              FUN_140589b60(dVar18,dVar41);
            }
            else {
              FUN_140589b60();
            }
          }
          else if (bVar5) {
            dVar18 = (double)*(float *)(lVar15 + 0x3a2c + param_1) * 0.1;
            if (-1.0 <= dVar18) {
              dVar40 = 1.0;
              if (dVar18 <= 1.0) {
                dVar40 = dVar18;
              }
            }
            else {
              dVar40 = -1.0;
            }
            FUN_14057ea20(dVar18,(double)*(float *)(lVar15 + 0x3a30 + param_1),
                          (double)*(float *)(lVar15 + 0x3a34 + param_1),dVar40);
          }
          else if (*(int *)(lVar15 + 0x3a28 + param_1) == 0) {
            bVar4 = false;
            if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
              if (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0) {
                if (0.0 < DAT_1407f404c) {
                  local_f8 = 0;
                  local_108 = 0;
                  uStack_100 = 0;
                  local_f0 = 0;
                  lVar12 = -1;
                  do {
                    lVar12 = lVar12 + 1;
                  } while (*(short *)(DAT_1407f238c + lVar12 * 2) != 0);
                  FUN_14001f2d0(&local_108);
                  FUN_1404351e0(&DAT_1407f4010,&local_108);
                }
                goto LAB_1405b2d98;
              }
              pcVar13 = &DAT_1419c0688;
              if (DAT_1419c0680 != (char *)0x0) {
                pcVar13 = DAT_1419c0680;
              }
              if (*pcVar13 == '\0') {
                if (*(char *)(param_1 + 0x3a1a) == '\0') {
                  if (*(char *)(param_1 + 0x3a19) == '\0') {
                    fVar42 = *(float *)(lVar15 + 0x3a2c + param_1) * 0.02;
                    if (*(char *)(param_1 + 0x3a18) == '\0') {
                      *(float *)(param_1 + 0x3e1c) = fVar42 + *(float *)(param_1 + 0x3e1c);
                    }
                    else {
                      *(float *)(param_1 + 0x3e24) = fVar42 + *(float *)(param_1 + 0x3e24);
                    }
                  }
                  else if (*(char *)(param_1 + 0x3a18) == '\0') {
                    *(float *)(param_1 + 0x3e20) =
                         *(float *)(lVar15 + 0x3a2c + param_1) * 0.02 + *(float *)(param_1 + 0x3e20)
                    ;
                  }
                  goto LAB_1405b2cc9;
                }
LAB_1405b2cce:
                *(float *)(param_1 + 0x3e18) =
                     *(float *)(lVar15 + 0x3a2c + param_1) * 0.02 + *(float *)(param_1 + 0x3e18);
              }
              else {
                bVar4 = true;
LAB_1405b2cc9:
                if (*(char *)(param_1 + 0x3a1a) != '\0') goto LAB_1405b2cce;
              }
              if (!bVar4) goto LAB_1405b2d98;
            }
            if (*(char *)(param_1 + 0x3a19) == '\0') {
              if (*(char *)(param_1 + 0x3a18) == '\0') {
                dVar18 = (double)FUN_1405ec200(0x4024000000000000,
                                               (double)*(float *)(lVar15 + 0x3a2c + param_1) * 0.1);
                dVar18 = dVar18 * DAT_1407611c0;
                DAT_1407611c0 = DAT_140761200;
                if ((DAT_140761200 <= dVar18) &&
                   (DAT_1407611c0 = _DAT_1407612c8, dVar18 <= _DAT_1407612c8)) {
                  DAT_1407611c0 = dVar18;
                }
                FUN_1405b94a0();
              }
              else if (*(float *)(lVar15 + 0x3a2c + param_1) <= 0.0) {
                FUN_1402412d0();
              }
              else {
                FUN_140241340();
              }
            }
            else if (*(char *)(param_1 + 0x3a18) == '\0') {
              if (*(float *)(lVar15 + 0x3a2c + param_1) <= 0.0) {
                FUN_1405c7d10();
              }
              else {
                FUN_1405c7e50();
              }
            }
          }
        }
LAB_1405b2d98:
        *(undefined4 *)(lVar15 + 0x3a2c + param_1) = 0;
      }
    }
    else {
      if (iVar16 != 0) goto LAB_1405b2764;
      piVar11 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar11 = DAT_140e64010;
      }
      if ((*piVar11 != 1) || (DAT_141a0b8d2 == '\0')) goto LAB_1405b2764;
      piVar11 = &DAT_141a09c58;
      if (DAT_141a09c50 != (int *)0x0) {
        piVar11 = DAT_141a09c50;
      }
      iVar10 = *piVar11;
      if (iVar10 != 0) {
        if (iVar10 == 1) goto LAB_1405b2764;
        if (iVar10 == 2) {
          if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
             ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (bVar4) goto LAB_1405b2764;
        }
      }
LAB_1405b286f:
      (&DAT_140eaf158)[lVar17] = 0;
    }
    iVar16 = iVar16 + 1;
    lVar17 = lVar17 + 1;
  } while (iVar16 < 2);
  GetCursorPos(&local_res20);
  local_res18.x = local_res20.x;
  local_res18.y = local_res20.y;
  ScreenToClient(DAT_1407fb9d0,&local_res18);
  if ((((local_res18.x < 0) || (local_res18.y < 0)) || (DAT_1407fba58 <= local_res18.x)) ||
     (DAT_1407fba5c <= local_res18.y)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(param_1 + 0x3a7c) = uVar9;
  if (((*(char *)(param_1 + 0x3a78) == '\0') && (*(char *)(param_1 + 0x3a79) == '\0')) &&
     (*(char *)(param_1 + 0x3a7a) == '\0')) {
    return;
  }
  if (*(char *)(param_1 + 0x3a7e) == '\0') {
    return;
  }
  SetCursorPos(*(int *)(param_1 + 0x3a84),*(int *)(param_1 + 0x3a88));
  dVar18 = (double)(local_res20.x - *(int *)(param_1 + 0x3a84));
  dVar40 = (double)(local_res20.y - *(int *)(param_1 + 0x3a88));
  *(double *)(param_1 + 0x3a60) = dVar18;
  *(double *)(param_1 + 0x3a68) = dVar40;
  if ((dVar18 == 0.0) && (dVar40 == 0.0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(char *)(param_1 + 0x3a78) == '\0') || (*(char *)(param_1 + 0x3a79) == '\0')) {
LAB_1405b300e:
    if (*(char *)(param_1 + 0x3a7a) != '\0') goto LAB_1405b3017;
  }
  else {
    if (*(char *)(param_1 + 0x3a7a) == '\0') {
      if (*(char *)(param_1 + 0x3a18) == '\0') {
        if (bVar6) {
          FUN_140589b60();
        }
        else if (bVar5) {
          FUN_14057ebe0();
        }
        else if ((((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
                 ('\0' < *(char *)(DAT_1407e9988 + 0xf75))) &&
                (*(int *)(((ulonglong)*(byte *)(DAT_1407e9988 + 0xf76) + 0x42) * 0x3c +
                         DAT_1407e9988) == 1)) {
          FUN_140433880(DAT_1407e9988,DAT_1407f3854);
        }
        else {
          FUN_14056c3c0(&DAT_1419d46d0);
        }
      }
      goto LAB_1405b300e;
    }
LAB_1405b3017:
    if ((*(char *)(param_1 + 0x3a18) == '\0') && (*(double *)(param_1 + 0x3a68) == 0.0)) {
      *(undefined1 *)(param_1 + 0x3e69) = 1;
    }
  }
  if (((*(char *)(param_1 + 0x3a78) != '\0') && (*(char *)(param_1 + 0x3a18) != '\0')) &&
     ((!bVar6 && (!bVar5)))) {
    piVar11 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar11 = DAT_140e63ee0;
    }
    if (*piVar11 == 0) {
      piVar11 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar11 = DAT_140e64010;
      }
      if (*piVar11 != 1) {
        FUN_14056b0c0(&DAT_1419d46d0,
                      *(double *)(param_1 + 0x3a68) * 0.01 * *(double *)(param_1 + 0x3b20) + 1.0);
        *(undefined1 *)(param_1 + 0x3e69) = 1;
      }
    }
  }
  iVar16 = *(int *)(param_1 + 0x360);
  dVar18 = (double)*(float *)(param_1 + 0x3b38) * 0.0005 * *(double *)(param_1 + 0x3b28) *
           DAT_1419d5a48;
  if (iVar16 == -2) {
    dVar40 = *(double *)(param_1 + 0x3a68);
LAB_1405b3125:
    dVar40 = -dVar40;
  }
  else {
    if (iVar16 == -1) {
      dVar40 = *(double *)(param_1 + 0x3a60);
      goto LAB_1405b3125;
    }
    if (iVar16 == 1) {
      dVar40 = *(double *)(param_1 + 0x3a60);
    }
    else if (iVar16 == 2) {
      dVar40 = *(double *)(param_1 + 0x3a68);
    }
    else {
      dVar40 = 0.0;
    }
  }
  iVar16 = *(int *)(param_1 + 0x3a8);
  if (iVar16 == -2) {
    dVar41 = *(double *)(param_1 + 0x3a68);
LAB_1405b316e:
    dVar41 = -dVar41;
  }
  else {
    if (iVar16 == -1) {
      dVar41 = *(double *)(param_1 + 0x3a60);
      goto LAB_1405b316e;
    }
    if (iVar16 == 1) {
      dVar41 = *(double *)(param_1 + 0x3a60);
    }
    else if (iVar16 == 2) {
      dVar41 = *(double *)(param_1 + 0x3a68);
    }
    else {
      dVar41 = 0.0;
    }
  }
  fVar42 = (float)((double)*(float *)(param_1 + 0x3b40) * (dVar40 - dVar41));
  if (fVar42 != 0.0) {
    dVar40 = (double)FUN_1405ec200(0x3ff051eb851eb852,(double)fVar42);
    dVar40 = dVar40 * DAT_1407611c0;
    DAT_1407611c0 = DAT_140761200;
    if ((DAT_140761200 <= dVar40) && (DAT_1407611c0 = _DAT_1407612c8, dVar40 <= _DAT_1407612c8)) {
      DAT_1407611c0 = dVar40;
    }
    FUN_1405b94a0();
  }
  iVar16 = *(int *)(param_1 + 0x438);
  if (iVar16 == -2) {
    dVar40 = *(double *)(param_1 + 0x3a68);
LAB_1405b3215:
    dVar40 = -dVar40;
  }
  else {
    if (iVar16 == -1) {
      dVar40 = *(double *)(param_1 + 0x3a60);
      goto LAB_1405b3215;
    }
    if (iVar16 == 1) {
      dVar40 = *(double *)(param_1 + 0x3a60);
    }
    else if (iVar16 == 2) {
      dVar40 = *(double *)(param_1 + 0x3a68);
    }
    else {
      dVar40 = 0.0;
    }
  }
  iVar16 = *(int *)(param_1 + 0x3f0);
  if (iVar16 == -2) {
    dVar41 = *(double *)(param_1 + 0x3a68);
LAB_1405b325e:
    dVar41 = -dVar41;
  }
  else {
    if (iVar16 == -1) {
      dVar41 = *(double *)(param_1 + 0x3a60);
      goto LAB_1405b325e;
    }
    if (iVar16 == 1) {
      dVar41 = *(double *)(param_1 + 0x3a60);
    }
    else if (iVar16 == 2) {
      dVar41 = *(double *)(param_1 + 0x3a68);
    }
    else {
      dVar41 = 0.0;
    }
  }
  if ((float)((dVar41 - dVar40) * (double)*(float *)(param_1 + 0x3b44)) != 0.0) {
    if (DAT_140e66068 == (float *)0x0) {
      fVar42 = DAT_140e66070;
    }
    else {
      fVar42 = *DAT_140e66068;
    }
    auVar22._0_8_ = FUN_1405eca10();
    auVar22._8_8_ = extraout_XMM0_Qb;
    auVar23._4_12_ = auVar22._4_12_;
    auVar23._0_4_ = (float)auVar22._0_8_ * fVar42;
    FUN_1402414f0(auVar23._0_8_);
  }
  FUN_1402413d0();
  iVar16 = *(int *)(param_1 + 0x480);
  if (iVar16 == -2) {
    dVar40 = *(double *)(param_1 + 0x3a68);
LAB_1405b33a7:
    dVar40 = -dVar40;
  }
  else {
    if (iVar16 == -1) {
      dVar40 = *(double *)(param_1 + 0x3a60);
      goto LAB_1405b33a7;
    }
    if (iVar16 == 1) {
      dVar40 = *(double *)(param_1 + 0x3a60);
    }
    else if (iVar16 == 2) {
      dVar40 = *(double *)(param_1 + 0x3a68);
    }
    else {
      dVar40 = 0.0;
    }
  }
  iVar16 = *(int *)(param_1 + 0x4c8);
  if (iVar16 == -2) {
    dVar41 = *(double *)(param_1 + 0x3a68);
LAB_1405b33f0:
    dVar41 = -dVar41;
  }
  else {
    if (iVar16 == -1) {
      dVar41 = *(double *)(param_1 + 0x3a60);
      goto LAB_1405b33f0;
    }
    if (iVar16 == 1) {
      dVar41 = *(double *)(param_1 + 0x3a60);
    }
    else if (iVar16 == 2) {
      dVar41 = *(double *)(param_1 + 0x3a68);
    }
    else {
      dVar41 = 0.0;
    }
  }
  FUN_1405b7cf0((float)((dVar40 - dVar41) * (double)*(float *)(param_1 + 0x3b48)));
  if (*(char *)(param_1 + 0x3a78) != '\0') {
    if (((((*(char *)(param_1 + 0x3a79) == '\0') && (*(char *)(param_1 + 0x3a7a) == '\0')) &&
         (*(char *)(param_1 + 0x3a18) == '\0')) && (!bVar6)) &&
       ((*(int *)PTR_DAT_14075eba8 != 2 || (DAT_1407e9988 == 0)))) {
      if (bVar5) {
        uVar19 = FUN_1405b3ef0(param_1,0x34);
        auVar38._8_4_ = (int)extraout_XMM0_Qb_00;
        auVar38._0_8_ = uVar19;
        auVar38._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        dVar40 = (double)FUN_1405b3ef0(uVar19,0x35);
        FUN_14057ee40(dVar40,(auVar38._0_8_ - dVar40) * 0.0002);
        uVar19 = FUN_1405b3ef0(param_1,0x37);
        auVar39._8_4_ = (int)extraout_XMM0_Qb_01;
        auVar39._0_8_ = uVar19;
        auVar39._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
        dVar40 = (double)FUN_1405b3ef0(uVar19,0x36);
        FUN_14057ed70(dVar40,(auVar39._0_8_ - dVar40) * 0.0002);
      }
      else {
        dVar40 = (double)FUN_1405b3ef0(param_1,6);
        DAT_1419d58e8 = DAT_1419d58e8 + dVar40 * dVar18;
        dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,7);
        DAT_1419d58e8 = DAT_1419d58e8 - dVar40 * dVar18;
        dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,8);
        DAT_1419d58e0 = DAT_1419d58e0 + dVar40 * dVar18;
        dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,9);
        DAT_1419d58e0 = DAT_1419d58e0 - dVar40 * dVar18;
        dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,10);
        DAT_1419d58f0 = DAT_1419d58f0 - dVar40 * dVar18;
        dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,0xb);
        DAT_1419d58f0 = dVar40 * dVar18 + DAT_1419d58f0;
      }
    }
    if (*(char *)(param_1 + 0x3a78) != '\0') goto LAB_1405b370f;
  }
  if (((*(char *)(param_1 + 0x3a79) != '\0') && (*(char *)(param_1 + 0x3a7a) == '\0')) &&
     (*(char *)(param_1 + 0x3a18) == '\0')) {
    if (bVar5) {
      DAT_1419dd938 = DAT_1419dd938 + *(double *)(param_1 + 0x3a60) * 0.003;
      lVar17 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar15 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar17;
      if (lVar15 != lVar17) {
        lVar12 = 0;
        do {
          if (*(int *)(DAT_140d93920 + 0x20 + lVar12) == 0x1b) {
            if ((longlong)iVar14 * 0x140 + DAT_140d93920 != 0) {
              FUN_140276120();
            }
            break;
          }
          iVar14 = iVar14 + 1;
          lVar12 = lVar12 + 0x140;
        } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar15 - lVar17));
      }
    }
    else {
      DAT_140807d3d = 1;
      dVar40 = (double)FUN_1405b3ef0(param_1,6);
      DAT_1419d58e8 = DAT_1419d58e8 + dVar40 * dVar18;
      dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,7);
      DAT_1419d58e8 = DAT_1419d58e8 - dVar40 * dVar18;
      dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,8);
      DAT_1419d58e0 = DAT_1419d58e0 + dVar40 * dVar18;
      dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,9);
      DAT_1419d58e0 = DAT_1419d58e0 - dVar40 * dVar18;
      dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,10);
      DAT_1419d58f0 = DAT_1419d58f0 - dVar40 * dVar18;
      dVar40 = (double)FUN_1405b3ef0(dVar40 * dVar18,0xb);
      DAT_1419d58f0 = dVar40 * dVar18 + DAT_1419d58f0;
    }
  }
LAB_1405b370f:
  if ((((*(char *)(param_1 + 0x3a78) == '\0') && (*(char *)(param_1 + 0x3a79) == '\0')) &&
      (*(char *)(param_1 + 0x3a7a) != '\0')) && (((!bVar6 && (!bVar5)) && (bVar4)))) {
    DAT_140807d3c = 1;
    dVar40 = (double)*(float *)(param_1 + 0x3b38) * DAT_1419d5a48 * 0.0005;
    dVar18 = (double)FUN_1405b3ef0(param_1,6);
    DAT_1419d5948 = DAT_1419d5948 + dVar18 * dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar40,7);
    DAT_1419d5948 = DAT_1419d5948 - dVar18 * dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar40,8);
    DAT_1419d5940 = DAT_1419d5940 + dVar18 * dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar40,9);
    DAT_1419d5940 = DAT_1419d5940 - dVar18 * dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar40,10);
    DAT_1419d5950 = DAT_1419d5950 - dVar18 * dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar40,0xb);
    DAT_1419d5950 = dVar18 * dVar40 + DAT_1419d5950;
  }
  if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
     (((!bVar6 &&
       (((*(char *)(param_1 + 0x3a78) != '\0' && (*(char *)(param_1 + 0x3a79) == '\0')) &&
        (*(char *)(param_1 + 0x3a7a) == '\0')))) && (*(char *)(param_1 + 0x3a18) == '\0')))) {
    if ((bVar4) && (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
      FUN_140433880(*(double *)(PTR_DAT_14075eba8 + 0x1780),DAT_1407f238c);
    }
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x10000) == 0) {
      dVar18 = (double)*(float *)(param_1 + 0x3b30) * 0.002;
      dVar40 = -dVar18;
      if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
        dVar41 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
        dVar43 = -dVar41;
        lVar17 = DAT_1407e9988;
        dVar20 = (double)FUN_1405b3ef0(param_1,0x1c);
        dVar20 = (double)(float)(dVar20 * dVar40) * dVar41 + *(double *)(lVar17 + 0xcf4);
        if ((dVar43 <= dVar20) && (dVar43 = dVar41, dVar20 <= dVar41)) {
          dVar43 = dVar20;
        }
        *(double *)(lVar17 + 0xcf4) = dVar43;
      }
      if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
        dVar41 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
        dVar43 = -dVar41;
        lVar17 = DAT_1407e9988;
        dVar20 = (double)FUN_1405b3ef0(param_1,0x1d);
        dVar20 = (double)(float)(dVar20 * dVar18) * dVar41 + *(double *)(lVar17 + 0xcf4);
        if ((dVar43 <= dVar20) && (dVar43 = dVar41, dVar20 <= dVar41)) {
          dVar43 = dVar20;
        }
        *(double *)(lVar17 + 0xcf4) = dVar43;
      }
      if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
        dVar41 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
        dVar43 = -dVar41;
        lVar17 = DAT_1407e9988;
        dVar20 = (double)FUN_1405b3ef0(param_1,0x1e);
        dVar40 = (double)(float)(dVar20 * dVar40) * dVar41 + *(double *)(lVar17 + 0xcec);
        if ((dVar43 <= dVar40) && (dVar43 = dVar41, dVar40 <= dVar41)) {
          dVar43 = dVar40;
        }
        *(double *)(lVar17 + 0xcec) = dVar43;
      }
      if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
        dVar43 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
        dVar40 = -dVar43;
        lVar17 = DAT_1407e9988;
        dVar41 = (double)FUN_1405b3ef0(param_1,0x1f);
        dVar41 = (double)(float)(dVar41 * dVar18) * dVar43 + *(double *)(lVar17 + 0xcec);
        if ((dVar40 <= dVar41) && (dVar40 = dVar43, dVar41 <= dVar43)) {
          dVar40 = dVar41;
        }
        *(double *)(lVar17 + 0xcec) = dVar40;
      }
      if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
        dVar43 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
        dVar40 = -dVar43;
        lVar17 = DAT_1407e9988;
        dVar41 = (double)FUN_1405b3ef0(param_1,0x20);
        dVar41 = (double)(float)(dVar41 * dVar18) * dVar43 + *(double *)(lVar17 + 0xcfc);
        if ((dVar40 <= dVar41) && (dVar40 = dVar43, dVar41 <= dVar43)) {
          dVar40 = dVar41;
        }
        *(double *)(lVar17 + 0xcfc) = dVar40;
      }
      if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x110000) != 0x110000) {
        dVar43 = (double)*(float *)(DAT_1407e9988 + 0xb6c);
        dVar40 = -dVar43;
        lVar17 = DAT_1407e9988;
        dVar41 = (double)FUN_1405b3ef0(param_1,0x21);
        dVar18 = (double)(float)(dVar41 * -dVar18) * dVar43 + *(double *)(lVar17 + 0xcfc);
        if ((dVar40 <= dVar18) && (dVar40 = dVar43, dVar18 <= dVar43)) {
          dVar40 = dVar18;
        }
        *(double *)(lVar17 + 0xcfc) = dVar40;
      }
    }
    else {
      dVar41 = (double)*(float *)(param_1 + 0x3b30) * 0.0002;
      dVar18 = (double)FUN_1405b3ef0(param_1,0x22);
      auVar24._0_8_ = dVar18 * dVar41 + (double)*(float *)(param_1 + 0x3dec);
      auVar24._8_8_ = extraout_XMM0_Qb_02;
      auVar25._4_12_ = auVar24._4_12_;
      auVar25._0_4_ = (float)auVar24._0_8_;
      *(float *)(param_1 + 0x3dec) = auVar25._0_4_;
      dVar40 = (double)auVar25._0_4_;
      dVar18 = (double)FUN_1405b3ef0(auVar25._0_8_,0x23);
      *(float *)(param_1 + 0x3dec) = (float)(dVar40 - dVar18 * dVar41);
      dVar18 = (double)FUN_1405b3ef0();
      auVar26._0_8_ = dVar18 * dVar41 + (double)*(float *)(param_1 + 0x3de8);
      auVar26._8_8_ = extraout_XMM0_Qb_03;
      auVar27._4_12_ = auVar26._4_12_;
      auVar27._0_4_ = (float)auVar26._0_8_;
      *(float *)(param_1 + 0x3de8) = auVar27._0_4_;
      dVar40 = (double)auVar27._0_4_;
      dVar18 = (double)FUN_1405b3ef0(auVar27._0_8_,0x25);
      *(float *)(param_1 + 0x3de8) = (float)(dVar40 - dVar18 * dVar41);
      dVar18 = (double)FUN_1405b3ef0();
      auVar28._0_8_ = dVar18 * dVar41 + (double)*(float *)(param_1 + 0x3df0);
      auVar28._8_8_ = extraout_XMM0_Qb_04;
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = (float)auVar28._0_8_;
      *(float *)(param_1 + 0x3df0) = auVar29._0_4_;
      dVar40 = (double)auVar29._0_4_;
      dVar18 = (double)FUN_1405b3ef0(auVar29._0_8_,0x27);
      *(float *)(param_1 + 0x3df0) = (float)(dVar40 - dVar18 * dVar41);
    }
    pcVar13 = &DAT_1419c0688;
    if (DAT_1419c0680 != (char *)0x0) {
      pcVar13 = DAT_1419c0680;
    }
    if (*pcVar13 != '\0') {
      if (*(float *)(DAT_1407e9988 + 0xb68) == 0.0) {
        dVar21 = 0.0;
      }
      else {
        dVar21 = DAT_1407611c0 / (double)*(float *)(DAT_1407e9988 + 0xb68);
      }
    }
    dVar18 = (double)FUN_1405b3ef0(param_1,0x16);
    dVar40 = *(double *)(param_1 + 0x3e38) - dVar18 * dVar21;
    *(double *)(param_1 + 0x3e38) = dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar21,0x17);
    dVar40 = dVar18 * dVar21 + dVar40;
    *(double *)(param_1 + 0x3e38) = dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar40,0x18);
    dVar40 = *(double *)(param_1 + 0x3e28) - dVar18 * dVar21;
    *(double *)(param_1 + 0x3e28) = dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18 * dVar21,0x19);
    dVar40 = dVar18 * dVar21 + dVar40;
    *(double *)(param_1 + 0x3e28) = dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar40,0x1a);
    dVar40 = dVar18 * dVar21 + *(double *)(param_1 + 0x3e30);
    *(double *)(param_1 + 0x3e30) = dVar40;
    dVar18 = (double)FUN_1405b3ef0(dVar18,0x1b);
    *(double *)(param_1 + 0x3e30) = dVar40 - dVar18 * dVar21;
    dVar21 = (double)FUN_1405b3ef0(dVar18 * dVar21,0x2a);
    dVar40 = 0.02;
    auVar30._0_8_ = dVar21 * 0.02 + (double)*(float *)(param_1 + 0x3e1c);
    auVar30._8_8_ = extraout_XMM0_Qb_05;
    auVar31._4_12_ = auVar30._4_12_;
    auVar31._0_4_ = (float)auVar30._0_8_;
    *(float *)(param_1 + 0x3e1c) = auVar31._0_4_;
    dVar18 = (double)auVar31._0_4_;
    dVar21 = (double)FUN_1405b3ef0(auVar31._0_8_,0x2b);
    *(float *)(param_1 + 0x3e1c) = (float)(dVar18 - dVar21 * dVar40);
    dVar21 = (double)FUN_1405b3ef0();
    auVar32._0_8_ = dVar21 * dVar40 + (double)*(float *)(param_1 + 0x3e24);
    auVar32._8_8_ = extraout_XMM0_Qb_06;
    auVar33._4_12_ = auVar32._4_12_;
    auVar33._0_4_ = (float)auVar32._0_8_;
    *(float *)(param_1 + 0x3e24) = auVar33._0_4_;
    dVar18 = (double)auVar33._0_4_;
    dVar21 = (double)FUN_1405b3ef0(auVar33._0_8_,0x2d);
    *(float *)(param_1 + 0x3e24) = (float)(dVar18 - dVar21 * dVar40);
    dVar21 = (double)FUN_1405b3ef0();
    auVar34._0_8_ = dVar21 * dVar40 + (double)*(float *)(param_1 + 0x3e20);
    auVar34._8_8_ = extraout_XMM0_Qb_07;
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = (float)auVar34._0_8_;
    *(float *)(param_1 + 0x3e20) = auVar35._0_4_;
    dVar18 = (double)auVar35._0_4_;
    dVar21 = (double)FUN_1405b3ef0(auVar35._0_8_,0x2f);
    *(float *)(param_1 + 0x3e20) = (float)(dVar18 - dVar21 * dVar40);
    dVar21 = (double)FUN_1405b3ef0();
    auVar36._0_8_ = dVar21 * dVar40 + (double)*(float *)(param_1 + 0x3e18);
    auVar36._8_8_ = extraout_XMM0_Qb_08;
    auVar37._4_12_ = auVar36._4_12_;
    auVar37._0_4_ = (float)auVar36._0_8_;
    *(float *)(param_1 + 0x3e18) = auVar37._0_4_;
    dVar18 = (double)auVar37._0_4_;
    dVar21 = (double)FUN_1405b3ef0(auVar37._0_8_,0x31);
    *(float *)(param_1 + 0x3e18) = (float)(dVar18 - dVar21 * dVar40);
  }
  return;
}



/* 1405b3ef0  FUN_1405b3ef0  size=84 */

/* [analysis] engine; 84 bytes, 23 instrs, 4 branches; callers: 48, callees: 0 */

ulonglong FUN_1405b3ef0(longlong param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + (longlong)param_2 * 0x48);
  if (iVar1 == -2) {
    return *(ulonglong *)(param_1 + 0x3a68) ^ 0x8000000000000000;
  }
  if (iVar1 == -1) {
    return *(ulonglong *)(param_1 + 0x3a60) ^ 0x8000000000000000;
  }
  if (iVar1 == 1) {
    return *(ulonglong *)(param_1 + 0x3a60);
  }
  if (iVar1 == 2) {
    return *(ulonglong *)(param_1 + 0x3a68);
  }
  return 0;
}



/* 1405b3f50  FUN_1405b3f50  size=1180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1180 bytes, 298 instrs, 25 branches; api: FUN_14014aa00; text: "/actions/"
   "analog"; callers: 3, callees: 9 */

undefined8 * FUN_1405b3f50(longlong param_1,undefined8 *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  char cVar12;
  longlong lVar13;
  undefined1 auStackY_168 [32];
  undefined1 local_128;
  undefined7 uStack_127;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8 [4];
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  longlong local_88 [5];
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_168;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  lVar10 = -1;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(param_1 + (longlong)param_4 * 0x48 + 0xe + lVar13 * 2) != 0);
  FUN_14001f2d0(local_88);
  FUN_1402542a0(&local_a8,local_88);
  FUN_14001a730(&local_128,&local_a8);
  iVar11 = 0;
  if (local_118 != 0) {
    lVar13 = 0;
    do {
      puVar6 = &local_128;
      if (0xf < uStack_110) {
        puVar6 = (undefined1 *)CONCAT71(uStack_127,local_128);
      }
      cVar1 = puVar6[lVar13];
      cVar12 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar12 = cVar1;
      }
      puVar6 = &local_128;
      if (0xf < uStack_110) {
        puVar6 = (undefined1 *)CONCAT71(uStack_127,local_128);
      }
      puVar6[lVar13] = cVar12;
      iVar11 = iVar11 + 1;
      lVar13 = lVar13 + 1;
    } while ((ulonglong)(longlong)iVar11 < local_118);
  }
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  do {
    lVar10 = lVar10 + 1;
  } while ((&PTR_s_general_14067ba30)[param_3][lVar10] != '\0');
  FUN_14001ae90(local_e8,(&PTR_s_general_14067ba30)[param_3],lVar10);
  puVar7 = (ulonglong *)FUN_140019750(local_e8,0,"/actions/",9);
  local_108 = *puVar7;
  uStack_100 = puVar7[1];
  local_f8 = puVar7[2];
  uStack_f0 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  plVar8 = (longlong *)FUN_14001a5f0(&local_108,&DAT_1406cf5b8,4);
  local_88[4] = *plVar8;
  lStack_60 = plVar8[1];
  local_58 = (undefined4)plVar8[2];
  uStack_54 = *(undefined4 *)((longlong)plVar8 + 0x14);
  uStack_50 = (undefined4)plVar8[3];
  uStack_4c = *(undefined4 *)((longlong)plVar8 + 0x1c);
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  *(undefined1 *)plVar8 = 0;
  FUN_140019250(&local_c8,local_58,local_88 + 4);
  puVar9 = (undefined8 *)FUN_14001a5f0(&local_c8,"analog");
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar5 = puVar9[1];
  *param_2 = *puVar9;
  param_2[1] = uVar5;
  uVar2 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar3 = *(undefined4 *)(puVar9 + 3);
  uVar4 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (CONCAT71(uStack_c7,local_c8) - *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = 0;
  if (0xf < CONCAT44(uStack_4c,uStack_50)) {
    if (0xfff < CONCAT44(uStack_4c,uStack_50) + 1) {
      if (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_f0) {
    if (0xfff < uStack_f0 + 1) {
      if (0x1f < (local_108 - *(longlong *)(local_108 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = local_108 & 0xffffffffffffff00;
  if (0xf < local_e8[3]) {
    if (0xfff < local_e8[3] + 1) {
      if (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_e8[2] = 0;
  local_e8[3] = 0xf;
  local_e8[0] = local_e8[0] & 0xffffffffffffff00;
  if (0xf < uStack_110) {
    if (0xfff < uStack_110 + 1) {
      if (0x1f < (CONCAT71(uStack_127,local_128) -
                 *(longlong *)(CONCAT71(uStack_127,local_128) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = 0;
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (CONCAT71(uStack_a7,local_a8) - *(longlong *)(CONCAT71(uStack_a7,local_a8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  if (7 < (ulonglong)local_88[3]) {
    if (0xfff < local_88[3] * 2 + 2U) {
      if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1405b4400  FUN_1405b4400  size=1011 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1011 bytes, 259 instrs, 22 branches; api: FUN_14014aa00; text: "/actions/";
   callers: 3, callees: 9 */

undefined8 FUN_1405b4400(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 *puVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  char cVar7;
  longlong lVar8;
  undefined1 auStackY_148 [32];
  undefined1 local_108;
  undefined7 uStack_107;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8 [4];
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  longlong local_88 [5];
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_148;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  lVar5 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(param_1 + 0x119a + (longlong)param_4 * 0x78 + lVar8 * 2) != 0);
  FUN_14001f2d0(local_88);
  FUN_1402542a0(&local_a8,local_88);
  FUN_14001a730(&local_108,&local_a8);
  iVar6 = 0;
  if (local_f8 != 0) {
    lVar8 = 0;
    do {
      puVar2 = &local_108;
      if (0xf < uStack_f0) {
        puVar2 = (undefined1 *)CONCAT71(uStack_107,local_108);
      }
      cVar1 = puVar2[lVar8];
      cVar7 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar7 = cVar1;
      }
      puVar2 = &local_108;
      if (0xf < uStack_f0) {
        puVar2 = (undefined1 *)CONCAT71(uStack_107,local_108);
      }
      puVar2[lVar8] = cVar7;
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_f8);
  }
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while ((&PTR_s_general_14067ba30)[param_3][lVar5] != '\0');
  FUN_14001ae90(local_c8,(&PTR_s_general_14067ba30)[param_3],lVar5);
  puVar3 = (ulonglong *)FUN_140019750(local_c8,0,"/actions/",9);
  local_e8 = *puVar3;
  uStack_e0 = puVar3[1];
  local_d8 = puVar3[2];
  uStack_d0 = puVar3[3];
  puVar3[2] = 0;
  puVar3[3] = 0xf;
  *(undefined1 *)puVar3 = 0;
  plVar4 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406cf5b8,4);
  local_88[4] = *plVar4;
  lStack_60 = plVar4[1];
  local_58 = (undefined4)plVar4[2];
  uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_50 = (undefined4)plVar4[3];
  uStack_4c = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  *(undefined1 *)plVar4 = 0;
  FUN_140019250(param_2);
  if (0xf < CONCAT44(uStack_4c,uStack_50)) {
    if (0xfff < CONCAT44(uStack_4c,uStack_50) + 1) {
      if (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if (0x1f < (local_e8 - *(longlong *)(local_e8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = local_e8 & 0xffffffffffffff00;
  if (0xf < local_c8[3]) {
    if (0xfff < local_c8[3] + 1) {
      if (0x1f < (local_c8[0] - *(longlong *)(local_c8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_c8[2] = 0;
  local_c8[3] = 0xf;
  local_c8[0] = local_c8[0] & 0xffffffffffffff00;
  if (0xf < uStack_f0) {
    if (0xfff < uStack_f0 + 1) {
      if (0x1f < (CONCAT71(uStack_107,local_108) -
                 *(longlong *)(CONCAT71(uStack_107,local_108) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = 0;
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (CONCAT71(uStack_a7,local_a8) - *(longlong *)(CONCAT71(uStack_a7,local_a8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  if (7 < (ulonglong)local_88[3]) {
    if (0xfff < local_88[3] * 2 + 2U) {
      if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1405b4800  FUN_1405b4800  size=1011 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1011 bytes, 259 instrs, 22 branches; api: FUN_14014aa00; text: "/actions/";
   callers: 3, callees: 9 */

undefined8 FUN_1405b4800(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 *puVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  char cVar7;
  longlong lVar8;
  undefined1 auStackY_148 [32];
  undefined1 local_108;
  undefined7 uStack_107;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8 [4];
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  longlong local_88 [5];
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_148;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  lVar5 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(*(longlong *)(param_1 + 0x3838) + 0x2a + (longlong)param_4 * 0x78 + lVar8 * 2)
           != 0);
  FUN_14001f2d0(local_88);
  FUN_1402542a0(&local_a8,local_88);
  FUN_14001a730(&local_108,&local_a8);
  iVar6 = 0;
  if (local_f8 != 0) {
    lVar8 = 0;
    do {
      puVar2 = &local_108;
      if (0xf < uStack_f0) {
        puVar2 = (undefined1 *)CONCAT71(uStack_107,local_108);
      }
      cVar1 = puVar2[lVar8];
      cVar7 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar7 = cVar1;
      }
      puVar2 = &local_108;
      if (0xf < uStack_f0) {
        puVar2 = (undefined1 *)CONCAT71(uStack_107,local_108);
      }
      puVar2[lVar8] = cVar7;
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_f8);
  }
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while ((&PTR_s_general_14067ba30)[param_3][lVar5] != '\0');
  FUN_14001ae90(local_c8,(&PTR_s_general_14067ba30)[param_3],lVar5);
  puVar3 = (ulonglong *)FUN_140019750(local_c8,0,"/actions/",9);
  local_e8 = *puVar3;
  uStack_e0 = puVar3[1];
  local_d8 = puVar3[2];
  uStack_d0 = puVar3[3];
  puVar3[2] = 0;
  puVar3[3] = 0xf;
  *(undefined1 *)puVar3 = 0;
  plVar4 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406cf5b8,4);
  local_88[4] = *plVar4;
  lStack_60 = plVar4[1];
  local_58 = (undefined4)plVar4[2];
  uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_50 = (undefined4)plVar4[3];
  uStack_4c = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  *(undefined1 *)plVar4 = 0;
  FUN_140019250(param_2);
  if (0xf < CONCAT44(uStack_4c,uStack_50)) {
    if (0xfff < CONCAT44(uStack_4c,uStack_50) + 1) {
      if (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if (0x1f < (local_e8 - *(longlong *)(local_e8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = local_e8 & 0xffffffffffffff00;
  if (0xf < local_c8[3]) {
    if (0xfff < local_c8[3] + 1) {
      if (0x1f < (local_c8[0] - *(longlong *)(local_c8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_c8[2] = 0;
  local_c8[3] = 0xf;
  local_c8[0] = local_c8[0] & 0xffffffffffffff00;
  if (0xf < uStack_f0) {
    if (0xfff < uStack_f0 + 1) {
      if (0x1f < (CONCAT71(uStack_107,local_108) -
                 *(longlong *)(CONCAT71(uStack_107,local_108) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = 0;
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (CONCAT71(uStack_a7,local_a8) - *(longlong *)(CONCAT71(uStack_a7,local_a8) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  if (7 < (ulonglong)local_88[3]) {
    if (0xfff < local_88[3] * 2 + 2U) {
      if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1405b4c00  FUN_1405b4c00  size=1335 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001405b4fc0) */
/* WARNING: Removing unreachable block (ram,0x0001405b5072) */
/* WARNING: Removing unreachable block (ram,0x0001405b4fd6) */
/* WARNING: Removing unreachable block (ram,0x0001405b4fec) */
/* WARNING: Removing unreachable block (ram,0x0001405b4eb9) */
/* WARNING: Removing unreachable block (ram,0x0001405b4ec0) */
/* WARNING: Removing unreachable block (ram,0x0001405b4f74) */
/* WARNING: Removing unreachable block (ram,0x0001405b4ed6) */
/* WARNING: Removing unreachable block (ram,0x0001405b4eea) */
/* [analysis] engine; 1335 bytes, 340 instrs, 72 branches; api: FUN_14014aa00; text: "- Mouse Y" "-
   Mouse X" "+ Mouse X" "+ Mouse Y" "Right X" "Right Y"; callers: 2, callees: 7 */

char FUN_1405b4c00(undefined8 param_1,int param_2,short *param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  short *psVar4;
  undefined1 (*pauVar5) [16];
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 (*pauVar8) [16];
  wchar_t *pwVar9;
  char cVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auStackY_78 [32];
  char local_48;
  undefined1 (*local_40) [16];
  undefined8 uStack_38;
  longlong lStack_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  uVar12 = *(ulonglong *)(param_3 + 8);
  if (uVar12 == 0) {
    return '\0';
  }
  if (param_2 == -1) {
    psVar4 = param_3;
    if (7 < *(ulonglong *)(param_3 + 0xc)) {
      psVar4 = *(short **)param_3;
    }
    if ((uVar12 == 9) && (iVar3 = FUN_14001eda0(psVar4,L"- Mouse Y"), iVar3 == 0)) {
      return -2;
    }
    psVar4 = param_3;
    if (7 < *(ulonglong *)(param_3 + 0xc)) {
      psVar4 = *(short **)param_3;
    }
    if ((*(longlong *)(param_3 + 8) == 9) &&
       (iVar3 = FUN_14001eda0(psVar4,L"- Mouse X"), iVar3 == 0)) {
      return -1;
    }
    cVar2 = FUN_140024dd0(param_3,L"+ Mouse X");
    if (cVar2 != '\0') {
      return '\x01';
    }
    cVar2 = FUN_140024dd0(param_3,L"+ Mouse Y");
    if (cVar2 == '\0') {
      return '\0';
    }
    return '\x02';
  }
  if (DAT_141a06af4 <= param_2) {
    if (DAT_141a0ac78 == (longlong *)0x0) {
      return '\0';
    }
    cVar2 = (**(code **)(*DAT_141a0ac78 + 0xf8))(DAT_141a0ac78,param_2 - DAT_141a06af4,param_3);
    return cVar2;
  }
  uVar6 = *(ulonglong *)(param_3 + 0xc);
  local_48 = '\x01';
  psVar4 = param_3;
  if (7 < uVar6) {
    psVar4 = *(short **)param_3;
  }
  if (*psVar4 == 0x2b) {
    cVar2 = '\x01';
  }
  else {
    psVar4 = param_3;
    if (7 < uVar6) {
      psVar4 = *(short **)param_3;
    }
    if (*psVar4 != 0x2d) {
      return '\0';
    }
    cVar2 = -1;
  }
  lStack_30 = 0;
  uStack_28 = 0;
  local_40 = (undefined1 (*) [16])0x0;
  uStack_38 = 0;
  if (uVar12 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  lVar11 = -1;
  if (uVar12 - 2 != -1) {
    lVar11 = uVar12 - 2;
  }
  if (7 < uVar6) {
    param_3 = *(short **)param_3;
  }
  FUN_14001f2d0(&local_40,param_3 + 2,lVar11);
  pauVar8 = (undefined1 (*) [16])&local_40;
  if (7 < uStack_28) {
    pauVar8 = local_40;
  }
  if ((lStack_30 == 6) && (iVar3 = FUN_14001eda0(pauVar8,&DAT_1406cf558), iVar3 == 0)) {
    cVar10 = '\0';
  }
  else {
    pauVar8 = (undefined1 (*) [16])&local_40;
    if (7 < uStack_28) {
      pauVar8 = local_40;
    }
    if ((lStack_30 != 6) ||
       (iVar3 = FUN_14001eda0(pauVar8,&DAT_1406cf568), cVar10 = '\x01', iVar3 != 0)) {
      pauVar8 = (undefined1 (*) [16])&local_40;
      if (7 < uStack_28) {
        pauVar8 = local_40;
      }
      if ((lStack_30 == 7) && (iVar3 = FUN_14001eda0(pauVar8,L"Right X"), iVar3 == 0)) {
        cVar10 = '\x02';
      }
      else {
        pauVar8 = (undefined1 (*) [16])&local_40;
        if (7 < uStack_28) {
          pauVar8 = local_40;
        }
        if ((lStack_30 == 7) && (iVar3 = FUN_14001eda0(pauVar8,L"Right Y"), iVar3 == 0)) {
          cVar10 = '\x03';
        }
        else {
          pauVar8 = (undefined1 (*) [16])&local_40;
          if (7 < uStack_28) {
            pauVar8 = local_40;
          }
          if (lStack_30 == 0xc) {
            pwVar9 = L"Left Trigger";
            uVar12 = 8;
            pauVar5 = pauVar8;
            uVar6 = 0;
            do {
              uVar7 = uVar6;
              auVar1 = *pauVar5;
              auVar13._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
              auVar13._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
              auVar13._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
              auVar13._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
              auVar13._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
              auVar13._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
              auVar13._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
              auVar13._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
              if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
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
                           (ushort)((byte)(auVar13._14_2_ >> 7) & 1) << 0xe |
                          auVar13._14_2_ & 0x8000) != 0xffff) goto LAB_1405b4f77;
              uVar6 = uVar7 + 8;
              uVar12 = uVar12 + 8;
              pauVar5 = pauVar5 + 1;
              pwVar9 = pwVar9 + 8;
            } while (uVar12 < 0xd);
            uVar7 = uVar7 + 0xc;
            if (uVar7 < 0xd) {
              if (*(longlong *)*pauVar5 != *(longlong *)pwVar9) goto LAB_1405b4f77;
              uVar6 = uVar7;
            }
            if (uVar6 < 0xc) {
              psVar4 = (short *)(*pauVar8 + uVar6 * 2);
              do {
                if (*psVar4 !=
                    *(short *)(((longlong)L"Left Trigger" - (longlong)pauVar8) + (longlong)psVar4))
                goto LAB_1405b4f77;
                uVar6 = uVar6 + 1;
                psVar4 = psVar4 + 1;
              } while (uVar6 < 0xc);
            }
            cVar10 = '\x04';
          }
          else {
LAB_1405b4f77:
            pauVar8 = (undefined1 (*) [16])&local_40;
            if (7 < uStack_28) {
              pauVar8 = local_40;
            }
            if (lStack_30 == 0xd) {
              pwVar9 = L"Right Trigger";
              uVar12 = 8;
              pauVar5 = pauVar8;
              uVar6 = 0;
              do {
                uVar7 = uVar6;
                auVar1 = *pauVar5;
                auVar14._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
                auVar14._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
                auVar14._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
                auVar14._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
                auVar14._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
                auVar14._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
                auVar14._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
                auVar14._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
                if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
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
                             (ushort)((byte)(auVar14._14_2_ >> 7) & 1) << 0xe |
                            auVar14._14_2_ & 0x8000) != 0xffff) goto LAB_1405b5075;
                uVar6 = uVar7 + 8;
                uVar12 = uVar12 + 8;
                pauVar5 = pauVar5 + 1;
                pwVar9 = pwVar9 + 8;
              } while (uVar12 < 0xe);
              uVar7 = uVar7 + 0xc;
              if (uVar7 < 0xe) {
                if (*(longlong *)*pauVar5 != *(longlong *)pwVar9) goto LAB_1405b5075;
                uVar6 = uVar7;
              }
              if (uVar6 < 0xd) {
                psVar4 = (short *)(*pauVar8 + uVar6 * 2);
                do {
                  if (*psVar4 !=
                      *(short *)(((longlong)L"Right Trigger" - (longlong)pauVar8) + (longlong)psVar4
                                )) goto LAB_1405b5075;
                  uVar6 = uVar6 + 1;
                  psVar4 = psVar4 + 1;
                } while (uVar6 < 0xd);
              }
              cVar10 = '\x05';
            }
            else {
LAB_1405b5075:
              pauVar8 = (undefined1 (*) [16])&local_40;
              if (7 < uStack_28) {
                pauVar8 = local_40;
              }
              iVar3 = FUN_14002a070(pauVar8,L"Axis %i");
              cVar10 = local_48;
              if (iVar3 != 1) {
                cVar2 = '\0';
                goto LAB_1405b50b2;
              }
            }
          }
        }
      }
    }
  }
  cVar2 = (cVar10 + '\x01') * cVar2;
LAB_1405b50b2:
  if (7 < uStack_28) {
    if ((0xfff < uStack_28 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_40 + (-8 - *(longlong *)(local_40[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return cVar2;
}



/* 1405b5140  FUN_1405b5140  size=365 */

/* [analysis] engine; 365 bytes, 102 instrs, 16 branches; text: "But %i" "Hat %i"; callers: 0,
   callees: 1 */

char FUN_1405b5140(undefined8 param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  ulonglong uVar3;
  char cVar4;
  short *psVar5;
  longlong lVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined8 local_res8;
  
  if (*(longlong *)(param_3 + 8) == 0) {
    return -1;
  }
  local_res8 = param_1;
  if (DAT_141a06af4 <= param_2) {
    if (DAT_141a0ac78 == (longlong *)0x0) {
      return '\0';
    }
                    /* WARNING: Could not recover jumptable at 0x0001405b5179. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar4 = (**(code **)(*DAT_141a0ac78 + 0xf0))(DAT_141a0ac78,param_2 - DAT_141a06af4);
    return cVar4;
  }
  if (*(char *)((longlong)param_2 * 0x11c8 + 0x49 + DAT_141a06b00) != '\0') {
    ppuVar7 = &PTR_DAT_14067b8b8;
    iVar8 = 0;
    do {
      psVar5 = param_3;
      if (7 < *(ulonglong *)(param_3 + 0xc)) {
        psVar5 = *(short **)param_3;
      }
      lVar6 = (longlong)*ppuVar7 - (longlong)psVar5;
      do {
        sVar1 = *psVar5;
        sVar2 = *(short *)((longlong)psVar5 + lVar6);
        if (sVar1 != sVar2) break;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        return (&DAT_14067b8b0)[(longlong)iVar8 * 0x10];
      }
      iVar8 = iVar8 + 1;
      ppuVar7 = ppuVar7 + 2;
    } while ((longlong)ppuVar7 < 0x14067ba08);
  }
  uVar3 = *(ulonglong *)(param_3 + 0xc);
  psVar5 = param_3;
  if (7 < uVar3) {
    psVar5 = *(short **)param_3;
  }
  if (*psVar5 == 0x42) {
    if (7 < uVar3) {
      param_3 = *(short **)param_3;
    }
    iVar8 = FUN_14002a070(param_3,L"But %i",&local_res8);
    if (iVar8 == 1) {
      return (char)local_res8 + -1;
    }
  }
  else {
    if (7 < uVar3) {
      param_3 = *(short **)param_3;
    }
    iVar8 = FUN_14002a070(param_3,L"Hat %i",&local_res8);
    if (iVar8 == 1) {
      return (char)local_res8 + '\x7f';
    }
  }
  return '\0';
}



/* 1405b52c0  FUN_1405b52c0  size=823 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 823 bytes, 221 instrs, 27 branches; api: FUN_1400a3d30, FUN_14014aa00;
   resolves: Alt-; text: "Shift-" "Ctrl-" "Alt-" "Backspace"; callers: 5, callees: 6 */

bool FUN_1405b52c0(undefined8 param_1,undefined8 param_2,char *param_3,byte *param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  short *psVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined1 auStackY_88 [32];
  uint local_58;
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  *param_3 = '\0';
  *param_4 = 0;
  FUN_14001a040(local_50);
  ppppuVar9 = local_50;
  if (7 < local_38) {
    ppppuVar9 = local_50[0];
  }
  if (5 < local_40) {
    lVar10 = (longlong)ppppuVar9 + local_40 * 2;
    lVar4 = thunk_FUN_1400a3d30(ppppuVar9,lVar10);
    if ((lVar4 != lVar10) && (uVar7 = lVar4 - (longlong)ppppuVar9 >> 1, uVar7 != 0xffffffffffffffff)
       ) {
      *param_4 = *param_4 | 1;
      if (local_40 < uVar7) goto LAB_1405b55f3;
      uVar8 = 6;
      if (local_40 - uVar7 < 6) {
        uVar8 = local_40 - uVar7;
      }
      FUN_1405f3b80();
      local_40 = local_40 - uVar8;
    }
  }
  ppppuVar9 = local_50;
  if (7 < local_38) {
    ppppuVar9 = local_50[0];
  }
  if (4 < local_40) {
    lVar10 = (longlong)ppppuVar9 + local_40 * 2;
    lVar4 = thunk_FUN_1400a3d30(ppppuVar9,lVar10);
    if ((lVar4 != lVar10) && (uVar7 = lVar4 - (longlong)ppppuVar9 >> 1, uVar7 != 0xffffffffffffffff)
       ) {
      *param_4 = *param_4 | 2;
      if (local_40 < uVar7) goto LAB_1405b55f3;
      uVar8 = 5;
      if (local_40 - uVar7 < 5) {
        uVar8 = local_40 - uVar7;
      }
      uVar8 = local_40 - uVar8;
      FUN_1405f3b80();
      local_40 = uVar8;
    }
  }
  ppppuVar9 = local_50;
  if (7 < local_38) {
    ppppuVar9 = local_50[0];
  }
  if (3 < local_40) {
    lVar10 = (longlong)ppppuVar9 + local_40 * 2;
    lVar4 = thunk_FUN_1400a3d30(ppppuVar9,lVar10);
    if ((lVar4 != lVar10) && (uVar7 = lVar4 - (longlong)ppppuVar9 >> 1, uVar7 != 0xffffffffffffffff)
       ) {
      *param_4 = *param_4 | 4;
      if (local_40 < uVar7) {
LAB_1405b55f3:
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar8 = 4;
      if (local_40 - uVar7 < 4) {
        uVar8 = local_40 - uVar7;
      }
      uVar8 = local_40 - uVar8;
      FUN_1405f3b80();
      local_40 = uVar8;
    }
  }
  if (local_40 == 0) {
    cVar6 = '\0';
  }
  else {
    uVar11 = 0;
    ppuVar12 = &PTR_u_Backspace_14067b108;
    do {
      ppppuVar9 = local_50;
      if (7 < local_38) {
        ppppuVar9 = local_50[0];
      }
      psVar5 = (short *)*ppuVar12;
      lVar10 = (longlong)ppppuVar9 - (longlong)psVar5;
      do {
        sVar1 = *psVar5;
        sVar2 = *(short *)((longlong)psVar5 + lVar10);
        if (sVar1 != sVar2) break;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        cVar6 = (&DAT_14067b100)[(longlong)(int)uVar11 * 0x10];
        goto LAB_1405b5573;
      }
      uVar11 = uVar11 + 1;
      ppuVar12 = ppuVar12 + 2;
    } while (uVar11 < 0x7b);
    iVar3 = FUN_14002a070(&DAT_1406cf470);
    if (iVar3 == 1) {
      cVar6 = '\0';
      if (local_58 < 0x100) {
        cVar6 = (char)local_58;
      }
    }
    else {
      cVar6 = '\0';
    }
  }
LAB_1405b5573:
  *param_3 = cVar6;
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return cVar6 != '\0';
}



/* 1405b5600  FUN_1405b5600  size=165 */

/* [analysis] engine; 165 bytes, 51 instrs, 9 branches; text: "Backspace"; callers: 0, callees: 1 */

ulonglong FUN_1405b5600(ulonglong param_1,undefined8 *param_2)

{
  short sVar1;
  short sVar2;
  ulonglong in_RAX;
  short *psVar3;
  undefined8 *puVar4;
  longlong lVar5;
  uint uVar6;
  undefined **ppuVar7;
  ulonglong local_res8 [4];
  
  if (param_2[2] != 0) {
    ppuVar7 = &PTR_u_Backspace_14067b108;
    uVar6 = 0;
    do {
      puVar4 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      psVar3 = (short *)*ppuVar7;
      lVar5 = (longlong)puVar4 - (longlong)psVar3;
      do {
        sVar1 = *psVar3;
        sVar2 = *(short *)((longlong)psVar3 + lVar5);
        if (sVar1 != sVar2) break;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        return (ulonglong)(byte)(&DAT_14067b100)[(longlong)(int)uVar6 * 0x10];
      }
      uVar6 = uVar6 + 1;
      ppuVar7 = ppuVar7 + 2;
    } while (uVar6 < 0x7b);
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    local_res8[0] = param_1;
    in_RAX = FUN_14002a070(&DAT_1406cf470,param_2,local_res8);
    if ((int)in_RAX == 1) {
      in_RAX = local_res8[0] & 0xffffffff;
      if ((uint)local_res8[0] < 0x100) {
        return in_RAX;
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1405b56b0  FUN_1405b56b0  size=219 */

/* [analysis] engine; 219 bytes, 56 instrs, 22 branches; callers: 5, callees: 0 */

bool FUN_1405b56b0(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  
  if ((*(int *)(param_1 + 0x3840) <= param_2) && (param_2 <= *(int *)(param_1 + 0x3844))) {
    return true;
  }
  if (param_2 == *(int *)(param_1 + 0x3870)) {
    return true;
  }
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    return false;
  }
  if (DAT_14080b608 != 0) {
    if (param_2 < *(int *)(param_1 + 0x3860)) {
      return false;
    }
    return param_2 <= *(int *)(param_1 + 0x3864);
  }
  if ((*(int *)(param_1 + 0x3850) <= param_2) && (param_2 <= *(int *)(param_1 + 0x3854))) {
    return true;
  }
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    if (param_2 < *(int *)(param_1 + 0x3880)) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x3884);
    bVar4 = SBORROW4(param_2,iVar1);
    bVar3 = param_2 - iVar1 < 0;
    bVar2 = param_2 == iVar1;
  }
  else if (((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) &&
          ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) {
    if (param_2 < *(int *)(param_1 + 0x3870)) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x3874);
    bVar4 = SBORROW4(param_2,iVar1);
    bVar3 = param_2 - iVar1 < 0;
    bVar2 = param_2 == iVar1;
  }
  else {
    if (param_2 < *(int *)(param_1 + 0x3890)) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x3894);
    bVar4 = SBORROW4(param_2,iVar1);
    bVar3 = param_2 - iVar1 < 0;
    bVar2 = param_2 == iVar1;
  }
  if (bVar2 || bVar4 != bVar3) {
    return true;
  }
  return false;
}



/* 1405b58e0  FUN_1405b58e0  size=138 */

/* [analysis] engine; 138 bytes, 32 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1405b58e0(longlong param_1,int param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_2;
  if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
     (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
    FUN_140433880(0,DAT_1407f238c);
  }
  *(undefined8 *)(param_1 + 0x2e98 + lVar2 * 0x28) = DAT_1408550c0;
  *(undefined1 *)(param_1 + 0x2e80 + lVar2 * 0x28) = 1;
  pcVar1 = *(code **)(lVar2 * 0x78 + 0x11d8 + param_1);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}



/* 1405b59d0  FUN_1405b59d0  size=195 */

/* [analysis] engine; 195 bytes, 57 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_1405b59d0(undefined8 param_1,byte param_2,byte param_3,undefined1 param_4)

{
  char cVar1;
  
  if (param_3 < 0x20) {
    cVar1 = param_3 * '\x04' + -0x80;
  }
  else {
    cVar1 = '\0';
  }
  if ((param_2 & 8) == 0) {
    FUN_1405ba2d0(param_1,cVar1,param_4,0);
  }
  else {
    FUN_1405ba0e0();
  }
  if ((param_2 & 2) == 0) {
    FUN_1405ba2d0(param_1,cVar1 + '\x01',param_4,0);
  }
  else {
    FUN_1405ba0e0();
  }
  if ((param_2 & 1) == 0) {
    FUN_1405ba2d0(param_1,cVar1 + '\x02',param_4,0);
  }
  else {
    FUN_1405ba0e0();
  }
  if ((param_2 & 4) == 0) {
    FUN_1405ba2d0(param_1,cVar1 + '\x03',param_4,0);
  }
  else {
    FUN_1405ba0e0();
  }
  return;
}



/* 1405b5af0  FUN_1405b5af0  size=521 */

/* [analysis] engine; 521 bytes, 131 instrs, 33 branches; callers: 1, callees: 3 */

void FUN_1405b5af0(undefined8 param_1,ushort param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  char cVar13;
  undefined8 uVar14;
  
  if (param_2 < 0x100) {
    (&DAT_141a06b08)[(short)param_2] = 0;
    uVar14 = FUN_1405b0ee0(&DAT_141a031f0);
    DAT_141a07052 = 0;
    if (DAT_140eaf148 == 0) {
      if (DAT_141a06c0c != '\0') {
        FUN_1402250a0(uVar14,(longlong)(short)param_2 & 0xff,DAT_141a06c0b);
        return;
      }
      uVar10 = (ulonglong)DAT_141a06c0b;
      iVar8 = 0;
      cVar13 = (char)param_2;
      cVar6 = DAT_140807ed4;
      cVar7 = DAT_140807ed6;
      if (0 < DAT_141a06a20) {
        lVar4 = 0;
        lVar12 = DAT_141a06a28;
        iVar11 = DAT_141a06a20;
        do {
          cVar3 = FUN_1405b56b0(&DAT_141a031f0,iVar8);
          if (((cVar3 != '\0') &&
              ((((cVar13 == *(char *)(lVar4 + lVar12) &&
                 ((char)uVar10 == *(char *)(lVar4 + 2 + lVar12))) ||
                ((cVar13 == *(char *)(lVar4 + 1 + lVar12) &&
                 ((char)uVar10 == *(char *)(lVar4 + 3 + lVar12))))) &&
               ((bVar1 = *(byte *)(lVar4 + 0x29 + lVar12), (bVar1 & 0x40) == 0 || (cVar6 == '\0'))))
              )) && (((-1 < (char)bVar1 || (cVar7 == '\0')) &&
                     (((((bVar1 & 0x10) == 0 || (cVar6 != '\0')) &&
                       (((bVar1 & 0x20) == 0 || (cVar7 != '\0')))) &&
                      (pcVar2 = *(code **)(lVar4 + 0x70 + lVar12), pcVar2 != (code *)0x0)))))) {
            (*pcVar2)();
            uVar10 = (ulonglong)DAT_141a06c0b;
            lVar12 = DAT_141a06a28;
            iVar11 = DAT_141a06a20;
            cVar6 = DAT_140807ed4;
            cVar7 = DAT_140807ed6;
          }
          iVar8 = iVar8 + 1;
          lVar4 = lVar4 + 0x78;
        } while (iVar8 < iVar11);
      }
      puVar9 = &DAT_141a06070;
      lVar12 = 0x3e;
      pcVar5 = &DAT_141a04362;
      do {
        if ((((cVar13 == pcVar5[-2]) && ((char)uVar10 == *pcVar5)) ||
            ((cVar13 == pcVar5[-1] && ((char)uVar10 == pcVar5[1])))) &&
           (((bVar1 = pcVar5[0x27], (bVar1 & 0x40) == 0 || (cVar6 == '\0')) &&
            (((-1 < (char)bVar1 || (cVar7 == '\0')) &&
             ((((bVar1 & 0x10) == 0 || (cVar6 != '\0')) &&
              (((bVar1 & 0x20) == 0 || (cVar7 != '\0')))))))))) {
          *(undefined8 *)(puVar9 + 0x18) = DAT_1408550c0;
          *puVar9 = 3;
          if (*(code **)(pcVar5 + 0x6e) != (code *)0x0) {
            (**(code **)(pcVar5 + 0x6e))();
            cVar6 = DAT_140807ed4;
            cVar7 = DAT_140807ed6;
          }
          uVar10 = (ulonglong)DAT_141a06c0b;
        }
        puVar9 = puVar9 + 0x28;
        pcVar5 = pcVar5 + 0x78;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
  }
  return;
}



/* 1405b5d00  FUN_1405b5d00  size=678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 678 bytes, 156 instrs, 37 branches; callers: 1, callees: 5 */

void FUN_1405b5d00(undefined8 param_1,ushort param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  char cVar8;
  char cVar9;
  ulonglong uVar10;
  int iVar11;
  undefined1 *puVar12;
  char cVar13;
  
  if (param_2 < 0x100) {
    (&DAT_141a06b08)[(short)param_2] = 1;
    FUN_1405b0ee0(&DAT_141a031f0);
    _DAT_141a07040 = DAT_1408550c0;
    _DAT_141a07048 = DAT_1408550c0 + _DAT_141a07030;
    _DAT_141a07050 = 0x100;
    DAT_141a07052 = 1;
    if (DAT_140eaf148 == 0) {
      if (DAT_141a06c0c != '\0') {
        FUN_140225740(_DAT_141a07048,(longlong)(short)param_2 & 0xff,DAT_141a06c0b);
        return;
      }
      FUN_1402758a0(_DAT_141a07048,0x25,param_2,DAT_141a06c0b);
      iVar6 = 0;
      uVar10 = (ulonglong)DAT_141a06c0b;
      cVar13 = (char)param_2;
      cVar8 = DAT_140807ed4;
      cVar9 = DAT_140807ed6;
      if (0 < DAT_141a06a20) {
        lVar4 = 0;
        lVar7 = DAT_141a06a28;
        iVar11 = DAT_141a06a20;
        do {
          cVar3 = FUN_1405b56b0(&DAT_141a031f0,iVar6);
          if ((((cVar3 != '\0') &&
               ((((cVar13 == *(char *)(lVar4 + lVar7) &&
                  ((char)uVar10 == *(char *)(lVar4 + 2 + lVar7))) ||
                 ((cVar13 == *(char *)(lVar4 + 1 + lVar7) &&
                  ((char)uVar10 == *(char *)(lVar4 + 3 + lVar7))))) &&
                ((bVar1 = *(byte *)(lVar4 + 0x29 + lVar7), (bVar1 & 0x40) == 0 || (cVar8 == '\0'))))
               )) && ((-1 < (char)bVar1 || (cVar9 == '\0')))) &&
             (((((bVar1 & 0x10) == 0 || (cVar8 != '\0')) &&
               (((bVar1 & 0x20) == 0 || (cVar9 != '\0')))) &&
              (pcVar2 = *(code **)(lVar4 + 0x68 + lVar7), pcVar2 != (code *)0x0)))) {
            (*pcVar2)();
            uVar10 = (ulonglong)DAT_141a06c0b;
            lVar7 = DAT_141a06a28;
            iVar11 = DAT_141a06a20;
            cVar8 = DAT_140807ed4;
            cVar9 = DAT_140807ed6;
          }
          iVar6 = iVar6 + 1;
          lVar4 = lVar4 + 0x78;
        } while (iVar6 < iVar11);
      }
      puVar12 = &DAT_141a06070;
      lVar7 = 0x3e;
      pcVar5 = &DAT_141a04362;
      do {
        if ((((cVar13 == pcVar5[-2]) && ((char)uVar10 == *pcVar5)) ||
            ((cVar13 == pcVar5[-1] && ((char)uVar10 == pcVar5[1])))) &&
           (((bVar1 = pcVar5[0x27], (bVar1 & 0x40) == 0 || (cVar8 == '\0')) &&
            (((-1 < (char)bVar1 || (cVar9 == '\0')) &&
             ((((bVar1 & 0x10) == 0 || (cVar8 != '\0')) &&
              (((bVar1 & 0x20) == 0 || (cVar9 != '\0')))))))))) {
          if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
             (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
            FUN_140433880(*(double *)(PTR_DAT_14075eba8 + 0x1780),DAT_1407f238c);
            cVar8 = DAT_140807ed4;
            cVar9 = DAT_140807ed6;
          }
          *(double *)(puVar12 + 0x18) = DAT_1408550c0;
          *puVar12 = 1;
          if (*(code **)(pcVar5 + 0x66) != (code *)0x0) {
            (**(code **)(pcVar5 + 0x66))();
            cVar8 = DAT_140807ed4;
            cVar9 = DAT_140807ed6;
          }
          uVar10 = (ulonglong)DAT_141a06c0b;
        }
        puVar12 = puVar12 + 0x28;
        pcVar5 = pcVar5 + 0x78;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  return;
}



/* 1405b5fb0  FUN_1405b5fb0  size=143 */

/* [analysis] engine; 143 bytes, 37 instrs, 11 branches; callers: 1, callees: 0 */

void FUN_1405b5fb0(longlong param_1,float param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  if ((param_3 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar3 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar3 = DAT_141a09c50;
    }
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) {
        return;
      }
    }
  }
  if (param_2 != 0.0) {
    *(float *)((longlong)param_3 * 0x78 + 0x3a2c + param_1) =
         param_2 + *(float *)((longlong)param_3 * 0x78 + 0x3a2c + param_1);
  }
  return;
}



/* 1405b6050  FUN_1405b6050  size=760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 760 bytes, 156 instrs, 29 branches; api: SetCursorPos (USER32.DLL);
   callers: 2, callees: 4 */

void FUN_1405b6050(longlong param_1,short param_2,short param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  
  if ((param_4 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar6 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar6 = DAT_141a09c50;
    }
    iVar4 = *piVar6;
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 != 1) {
      if (iVar4 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) {
        return;
      }
    }
  }
  _DAT_1419d5cf8 = 0x3ff0000000000000;
  _DAT_1419d5b06 = 1;
  lVar5 = (longlong)param_4 * 0x78;
  _DAT_1419d5cd8 = _DAT_1419d4768;
  uRam00000001419d5ce0 = uRam00000001419d4770;
  _DAT_1419d5d00 = 0;
  _DAT_1419d5d18 = 0;
  _DAT_1419d5d20 = 0x3fe0000000000000;
  _DAT_1419d5d08 = 0;
  _DAT_1419d5d10 = 0;
  DAT_140807d3c = 0;
  _DAT_1419d5ce8 = _DAT_1419d4778;
  uRam00000001419d5cec = uRam00000001419d477c;
  uRam00000001419d5cf0 = uRam00000001419d4780;
  uRam00000001419d5cf4 = uRam00000001419d4784;
  if (((*(int *)(lVar5 + 0x3a28 + param_1) == 0) && (*(char *)(lVar5 + 0x3a7d + param_1) == '\0'))
     && (*(char *)(lVar5 + 0x3a7e + param_1) != '\0')) {
    *(undefined2 *)(lVar5 + 0x3a7d + param_1) = 1;
    SetCursorPos(*(int *)(lVar5 + 0x3a94 + param_1),*(int *)(lVar5 + 15000 + param_1));
  }
  if ((param_4 != 1) && (*(char *)(lVar5 + 0x3a7d + param_1) == '\0')) goto LAB_1405b6329;
  iVar4 = *(int *)(lVar5 + 0x3a28 + param_1);
  *(float *)(lVar5 + param_1 + 0x3a48) = (float)(int)param_2;
  *(float *)(lVar5 + param_1 + 0x3a4c) = (float)(int)param_3;
  if (iVar4 == 0) {
    FUN_1403695b0();
  }
  uVar1 = *(undefined4 *)(lVar5 + param_1 + 0x3a48);
  uVar2 = *(undefined4 *)(lVar5 + param_1 + 0x3a4c);
  if (DAT_140eaf582 == '\0') {
    DAT_140eaf1e0 = 0;
    DAT_140eaf1d8 = 0;
    DAT_140eaf1d0 = 0;
    DAT_140eaf1c8 = 0;
    DAT_140eaf198 = 0;
    DAT_140eaf1a0 = 0;
    DAT_140eaf1b8 = 0;
    DAT_140eaf188 = (longlong *)0x0;
    if (DAT_140eaf190 == (longlong *)0x0) {
      FUN_140361dd0(&DAT_140eae960,uVar1,uVar2,&DAT_140eaf188);
    }
    else {
      DAT_140eaf188 = DAT_140eaf190;
    }
    if (((DAT_140eaf1a8 != (longlong *)0x0) && (DAT_140eaf1a8 != DAT_140eaf188)) &&
       (DAT_140eaf1a8 != (longlong *)DAT_140eaf188[0x1d])) {
      (**(code **)(*DAT_140eaf1a8 + 0xb0))(DAT_140eaf1a8);
    }
    if (((DAT_140eaf188 == (longlong *)0x0) || ((int)DAT_140eaf188[0x30] == 1)) ||
       (iVar4 = (**(code **)(*DAT_140eaf188 + 0x38))(DAT_140eaf188,3,0,uVar1,uVar2,param_4),
       iVar4 == 0)) goto LAB_1405b62e4;
  }
  else {
    DAT_140eaf582 = '\0';
LAB_1405b62e4:
    if (((*(char *)(param_1 + 0x3e69) == '\0') && (FUN_1405c8340(), DAT_1419f1ec8 != '\0')) &&
       ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      FUN_140589fa0(&DAT_1419ef530);
    }
  }
  *(undefined1 *)(lVar5 + 0x3a7b + param_1) = 0;
LAB_1405b6329:
  *(undefined1 *)(lVar5 + 0x3a7a + param_1) = 0;
  return;
}



/* 1405b6350  FUN_1405b6350  size=641 */

/* [analysis] engine; 641 bytes, 144 instrs, 21 branches; callers: 2, callees: 3 */

void FUN_1405b6350(longlong param_1,short param_2,short param_3,int param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  
  if ((param_4 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar6 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar6 = DAT_141a09c50;
    }
    iVar5 = *piVar6;
    if (iVar5 == 0) {
      return;
    }
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) {
        return;
      }
    }
  }
  lVar7 = (longlong)param_4 * 0x78;
  piVar6 = (int *)(param_1 + 0x3a28 + lVar7);
  *(undefined1 *)((longlong)piVar6 + 0x52) = 1;
  FUN_1405b7210(piVar6);
  piVar6[6] = (int)(float)(int)param_2;
  piVar6[7] = (int)(float)(int)param_3;
  if (*piVar6 == 0) {
    FUN_1403695b0();
  }
  fVar1 = (float)piVar6[6];
  fVar2 = (float)piVar6[7];
  iVar5 = 0;
  *(double *)(lVar7 + 0x3a50 + param_1) = (double)fVar1;
  *(double *)(lVar7 + 0x3a58 + param_1) = (double)fVar2;
  DAT_140eaf1e0 = 0;
  DAT_140eaf1d8 = 0;
  DAT_140eaf1d0 = 0;
  DAT_140eaf1c8 = 0;
  DAT_140eaf198 = 0;
  DAT_140eaf1a0 = 0;
  DAT_140eaf1b8 = 0;
  DAT_140eaf188 = (longlong *)0x0;
  if (DAT_140eaf190 == (longlong *)0x0) {
    FUN_140361dd0(&DAT_140eae960,fVar1,fVar2,&DAT_140eaf188);
  }
  else {
    DAT_140eaf188 = DAT_140eaf190;
  }
  if ((DAT_140eaf148 != (longlong *)0x0) && (DAT_140eaf148 != DAT_140eaf188)) {
    (**(code **)(*DAT_140eaf148 + 0x158))(DAT_140eaf148);
  }
  plVar4 = DAT_140eaf150;
  if ((DAT_140eaf150 != (longlong *)0x0) && (DAT_140eaf150 != DAT_140eaf188)) {
    DAT_140eaf582 = 1;
    DAT_140eaf150 = (longlong *)0x0;
    *(byte *)(plVar4 + 0x51) = *(byte *)(plVar4 + 0x51) & 0x7f;
    (**(code **)(*plVar4 + 0x98))(plVar4);
    DAT_140eaf582 = 0;
  }
  if (((DAT_140eaf1a8 != (longlong *)0x0) && (DAT_140eaf1a8 != DAT_140eaf188)) &&
     (DAT_140eaf1a8 != (longlong *)DAT_140eaf188[0x1d])) {
    (**(code **)(*DAT_140eaf1a8 + 0xb0))(DAT_140eaf1a8);
  }
  if ((DAT_140eaf188 != (longlong *)0x0) && ((int)DAT_140eaf188[0x30] != 1)) {
    iVar5 = (**(code **)(*DAT_140eaf188 + 0x38))(DAT_140eaf188,3,1,fVar1,fVar2,param_4);
  }
  *(bool *)(lVar7 + 0x3a7b + param_1) = iVar5 == 1;
  *(undefined1 *)(param_1 + 0x3e69) = 0;
  return;
}



/* 1405b65e0  FUN_1405b65e0  size=890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 890 bytes, 179 instrs, 41 branches; api: SetCursorPos (USER32.DLL);
   callers: 2, callees: 2 */

void FUN_1405b65e0(longlong param_1,short param_2,short param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  
  if ((param_4 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar8 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar8 = DAT_141a09c50;
    }
    iVar6 = *piVar8;
    if (iVar6 == 0) {
      return;
    }
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (!bVar5) {
        return;
      }
    }
  }
  lVar7 = (longlong)param_4 * 0x78;
  _DAT_1419d58f8 = _DAT_141a0c320;
  uRam00000001419d58fc = uRam0000000141a0c324;
  _DAT_1419d5900 = uRam0000000141a0c328;
  uRam00000001419d5904 = uRam0000000141a0c32c;
  DAT_1419d5908 = DAT_141a0c330;
  DAT_1419d58e0._0_4_ = _DAT_141a0c320;
  DAT_1419d58e0._4_4_ = uRam0000000141a0c324;
  DAT_1419d58e8._0_4_ = uRam0000000141a0c328;
  DAT_1419d58e8._4_4_ = uRam0000000141a0c32c;
  DAT_1419d58f0 = DAT_141a0c330;
  DAT_140807d3d = 0;
  if (((*(int *)(lVar7 + 0x3a28 + param_1) == 0) && (*(char *)(lVar7 + 0x3a7d + param_1) == '\0'))
     && (*(char *)(lVar7 + 0x3a7e + param_1) != '\0')) {
    *(undefined2 *)(lVar7 + 0x3a7d + param_1) = 1;
    SetCursorPos(*(int *)(lVar7 + 0x3a94 + param_1),*(int *)(lVar7 + 15000 + param_1));
  }
  if (((param_4 != 1) && (*(char *)(lVar7 + 0x3a7d + param_1) == '\0')) ||
     (*(char *)(lVar7 + 0x3a80 + param_1) != '\0')) goto LAB_1405b692e;
  iVar6 = *(int *)(lVar7 + 0x3a28 + param_1);
  lVar1 = lVar7 + param_1;
  lVar2 = lVar7 + param_1;
  *(float *)(lVar1 + 0x3a48) = (float)(int)param_2;
  *(float *)(lVar2 + 0x3a4c) = (float)(int)param_3;
  if (iVar6 == 0) {
    FUN_1403695b0();
  }
  uVar3 = *(undefined4 *)(lVar2 + 0x3a4c);
  uVar4 = *(undefined4 *)(lVar1 + 0x3a48);
  if (DAT_140eaf582 == '\0') {
    DAT_140eaf1e0 = (longlong *)0x0;
    DAT_140eaf1d8 = 0;
    DAT_140eaf1d0 = 0;
    DAT_140eaf1c8 = 0;
    DAT_140eaf198 = 0;
    DAT_140eaf1a0 = 0;
    DAT_140eaf1b8 = 0;
    DAT_140eaf188 = (longlong *)0x0;
    if (DAT_140eaf190 == (longlong *)0x0) {
      FUN_140361dd0(&DAT_140eae960,uVar4,uVar3,&DAT_140eaf188);
    }
    else {
      DAT_140eaf188 = DAT_140eaf190;
    }
    if (((DAT_140eaf1a8 != (longlong *)0x0) && (DAT_140eaf1a8 != DAT_140eaf188)) &&
       (DAT_140eaf1a8 != (longlong *)DAT_140eaf188[0x1d])) {
      (**(code **)(*DAT_140eaf1a8 + 0xb0))(DAT_140eaf1a8);
    }
    if (((DAT_140eaf188 == (longlong *)0x0) || ((int)DAT_140eaf188[0x30] == 1)) ||
       (DAT_140eaf1e0 = DAT_140eaf188,
       iVar6 = (**(code **)(*DAT_140eaf188 + 0x38))(DAT_140eaf188,2,0,uVar4,uVar3,param_4),
       iVar6 == 0)) goto LAB_1405b685c;
  }
  else {
    DAT_140eaf582 = '\0';
LAB_1405b685c:
    if (((*(char *)(lVar7 + 0x3a79 + param_1) != '\0') &&
        (*(char *)(lVar7 + 0x3a78 + param_1) == '\0')) &&
       (((*(int *)PTR_DAT_14075eba8 != 0 &&
         ((DAT_140807edb == '\0' && (*(char *)(lVar7 + 0x3a7b + param_1) == '\0')))) &&
        ((DAT_1419d5b04 == '\0' &&
         (((((DAT_1419d5b05 == '\0' &&
             (*(float *)(lVar7 + 0x3a40 + param_1) == *(float *)(lVar1 + 0x3a48))) &&
            (*(float *)(lVar7 + 0x3a44 + param_1) == *(float *)(lVar2 + 0x3a4c))) && (param_4 == 0))
          && (((DAT_141a0b8d2 == '\0' || ((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')
               ) || ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')))))))))) {
      DAT_140807edc = 1;
      DAT_140807edd = 1;
    }
  }
  *(undefined1 *)(lVar7 + 0x3a7b + param_1) = 0;
LAB_1405b692e:
  *(undefined1 *)(lVar7 + 0x3a79 + param_1) = 0;
  *(undefined1 *)(lVar7 + 0x3a80 + param_1) = 0;
  return;
}



/* 1405b6960  FUN_1405b6960  size=651 */

/* [analysis] engine; 651 bytes, 146 instrs, 22 branches; callers: 2, callees: 3 */

void FUN_1405b6960(longlong param_1,short param_2,short param_3,int param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  
  if ((param_4 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar6 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar6 = DAT_141a09c50;
    }
    iVar5 = *piVar6;
    if (iVar5 == 0) {
      return;
    }
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) {
        return;
      }
    }
  }
  lVar7 = (longlong)param_4 * 0x78;
  piVar6 = (int *)(param_1 + 0x3a28 + lVar7);
  *(undefined1 *)((longlong)piVar6 + 0x51) = 1;
  FUN_1405b7210(piVar6);
  piVar6[6] = (int)(float)(int)param_2;
  piVar6[7] = (int)(float)(int)param_3;
  if (*piVar6 == 0) {
    FUN_1403695b0();
  }
  fVar1 = (float)piVar6[6];
  fVar2 = (float)piVar6[7];
  iVar5 = 0;
  *(double *)(lVar7 + 0x3a50 + param_1) = (double)fVar1;
  *(double *)(lVar7 + 0x3a58 + param_1) = (double)fVar2;
  DAT_140eaf1e0 = 0;
  DAT_140eaf1d8 = 0;
  DAT_140eaf1d0 = (longlong *)0x0;
  DAT_140eaf1c8 = 0;
  DAT_140eaf198 = 0;
  DAT_140eaf1a0 = 0;
  DAT_140eaf1b8 = 0;
  DAT_140eaf188 = (longlong *)0x0;
  if (DAT_140eaf190 == (longlong *)0x0) {
    FUN_140361dd0(&DAT_140eae960,fVar1,fVar2,&DAT_140eaf188);
  }
  else {
    DAT_140eaf188 = DAT_140eaf190;
  }
  if ((DAT_140eaf148 != (longlong *)0x0) && (DAT_140eaf148 != DAT_140eaf188)) {
    (**(code **)(*DAT_140eaf148 + 0x158))(DAT_140eaf148);
  }
  plVar4 = DAT_140eaf150;
  if ((DAT_140eaf150 != (longlong *)0x0) && (DAT_140eaf150 != DAT_140eaf188)) {
    DAT_140eaf582 = 1;
    DAT_140eaf150 = (longlong *)0x0;
    *(byte *)(plVar4 + 0x51) = *(byte *)(plVar4 + 0x51) & 0x7f;
    (**(code **)(*plVar4 + 0x98))(plVar4);
    DAT_140eaf582 = 0;
  }
  if (((DAT_140eaf1a8 != (longlong *)0x0) && (DAT_140eaf1a8 != DAT_140eaf188)) &&
     (DAT_140eaf1a8 != (longlong *)DAT_140eaf188[0x1d])) {
    (**(code **)(*DAT_140eaf1a8 + 0xb0))(DAT_140eaf1a8);
  }
  if ((DAT_140eaf188 != (longlong *)0x0) && ((int)DAT_140eaf188[0x30] != 1)) {
    DAT_140eaf1d0 = DAT_140eaf188;
    iVar5 = (**(code **)(*DAT_140eaf188 + 0x38))(DAT_140eaf188,2,1,fVar1,fVar2,param_4);
  }
  *(bool *)(lVar7 + 0x3a7b + param_1) = iVar5 == 1;
  if (iVar5 != 1) {
    DAT_140807d3d = 1;
  }
  return;
}



/* 1405b6c00  FUN_1405b6c00  size=283 */

/* [analysis] sdl-window-input; 283 bytes, 76 instrs, 9 branches; api: SDL_JoystickGetAxis
   (SDL2.DLL); callers: 0, callees: 0 */

void FUN_1405b6c00(longlong param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar3 = *(int *)(param_1 + 0x3904);
  iVar4 = 0;
  if (0 < iVar3) {
    lVar8 = 0;
    do {
      iVar3 = 0;
      puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x3910) + lVar8);
      if (0 < *(int *)(puVar5 + 7)) {
        lVar7 = 0;
        do {
          sVar2 = SDL_JoystickGetAxis(*puVar5,iVar3);
          iVar3 = iVar3 + 1;
          *(int *)(lVar7 + puVar5[0x238]) = *(int *)(lVar7 + puVar5[0x238]) + (int)sVar2;
          lVar7 = lVar7 + 0x40;
        } while (iVar3 < *(int *)(puVar5 + 7));
      }
      iVar3 = *(int *)(param_1 + 0x3904);
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 0x11c8;
    } while (iVar4 < iVar3);
  }
  piVar1 = (int *)(param_1 + 0x3a20);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar4 = 0, 0 < iVar3)) {
    lVar8 = 0;
    do {
      iVar3 = 0;
      lVar7 = *(longlong *)(param_1 + 0x3910) + lVar8;
      if (0 < *(int *)(lVar7 + 0x38)) {
        lVar6 = 0;
        do {
          lVar6 = lVar6 + 0x40;
          iVar3 = iVar3 + 1;
          *(int *)(*(longlong *)(lVar7 + 0x11c0) + -0x40 + lVar6) =
               *(int *)(*(longlong *)(lVar7 + 0x11c0) + -0x40 + lVar6) / 10;
          *(undefined4 *)(*(longlong *)(lVar7 + 0x11c0) + -0x20 + lVar6) =
               *(undefined4 *)(*(longlong *)(lVar7 + 0x11c0) + -0x40 + lVar6);
        } while (iVar3 < *(int *)(lVar7 + 0x38));
      }
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 0x11c8;
    } while (iVar4 < *(int *)(param_1 + 0x3904));
  }
  return;
}



/* 1405b6d30  FUN_1405b6d30  size=98 */

/* [analysis] engine; 98 bytes, 26 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1405b6d30(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x3910);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x11c8,*p_Var1,FUN_1405b7540);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x11c8 + 8);
  }
  if (*(longlong *)(param_1 + 0x3838) != 0) {
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405b6da0  FUN_1405b6da0  size=804 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 804 bytes, 121 instrs, 3 branches; callers: 1, callees: 0 */

undefined4 * FUN_1405b6da0(void)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  lVar4 = 0x3e;
  lVar1 = 0x141a031fc;
  do {
    *(undefined8 *)(lVar1 + -4) = 0;
    *(undefined4 *)(lVar1 + -0xc) = 0;
    *(undefined1 *)(lVar1 + -8) = 0;
    *(undefined8 *)(lVar1 + 0x34) = 0;
    lVar1 = lVar1 + 0x48;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar1 = 0x3e;
  puVar2 = &DAT_141a04362;
  do {
    *(undefined4 *)(puVar2 + -2) = 0;
    *(undefined8 *)(puVar2 + 0x1e) = 0;
    *(undefined8 *)(puVar2 + 2) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x12) = 0;
    *(undefined8 *)(puVar2 + 10) = 0xffffffffffffffff;
    *(undefined4 *)(puVar2 + 0x1a) = 0;
    puVar2[0x26] = puVar2[0x26] & 0xfc;
    puVar2[0x27] = 0;
    *(undefined2 *)(puVar2 + 0x28) = 0;
    *(undefined8 *)(puVar2 + 0x5e) = 0;
    *(undefined8 *)(puVar2 + 0x66) = 0;
    *(undefined8 *)(puVar2 + 0x6e) = 0;
    puVar2 = puVar2 + 0x78;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  _DAT_141a06c1c = 0;
  _DAT_141a06c60 = 0;
  _DAT_141a06cd8 = 0;
  _DAT_141a06cb8 = 0;
  puVar3 = &DAT_141a06d80;
  _DAT_141a06cd0 = 0;
  lVar1 = 0x10;
  _DAT_141a06c20 = 0;
  uRam0000000141a06c28 = 0;
  DAT_141a06c40 = 0;
  DAT_141a06c48 = 0;
  _DAT_141a06c50 = 0;
  uRam0000000141a06c58 = 0;
  _DAT_141a06cc0 = 0;
  uRam0000000141a06cc8 = 0;
  _DAT_141a06c68 = 0;
  _DAT_141a06c6c = 0x101;
  _DAT_141a06c6f = 0;
  DAT_141a06c6e = 0;
  _DAT_141a06c94 = 0;
  _DAT_141a06c9c = 0;
  _DAT_141a06ca4 = 0;
  _DAT_141a06ce0 = 0;
  _DAT_141a06ce4 = 0x101;
  _DAT_141a06ce7 = 0;
  DAT_141a06ce6 = 0;
  _DAT_141a06d40 = 0x3f800000;
  _DAT_141a06d38 = 0x3f800000;
  _DAT_141a06d3c = 0x3f800000;
  _DAT_141a06d34 = 0x3f800000;
  _DAT_141a06d30 = 0x3f800000;
  _DAT_141a06d2c = 0x3f800000;
  _DAT_141a06d28 = 0x3f800000;
  _DAT_141a06d24 = 0x3f800000;
  DAT_141a06d20 = 0x3f800000;
  _DAT_141a06d64 = 0x3f800000;
  _DAT_141a06d5c = 0x3f800000;
  _DAT_141a06d60 = 0x3f800000;
  _DAT_141a06d58 = 0x3f800000;
  _DAT_141a06d54 = 0x3f800000;
  DAT_141a06d50 = 0x3f800000;
  _DAT_141a06d4c = 0x3f800000;
  _DAT_141a06d48 = 0x3f800000;
  _DAT_141a06d44 = 0x3f800000;
  do {
    puVar3[2] = 0x3f800000;
    *puVar3 = 0x3f800000;
    puVar3[1] = 0x3f800000;
    puVar3[-1] = 0x3f800000;
    puVar3[-2] = 0x3f800000;
    puVar3[-3] = 0x3f800000;
    puVar3[-4] = 0x3f800000;
    puVar3[-5] = 0x3f800000;
    puVar3[-6] = 0x3f800000;
    puVar3 = puVar3 + 9;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  _DAT_141a07030 = 0x406f400000000000;
  uRam0000000141a07038 = 0x4039000000000000;
  DAT_141a06d08 = 0x3ff0000000000000;
  DAT_141a06fa8 = 0x4069000000000000;
  DAT_141a06d10 = 0x3fd3333333333333;
  _DAT_141a06d18 = 0x3ff0000000000000;
  DAT_141a06fc0 = 0x408f400000000000;
  _DAT_141a07018 = 0;
  _DAT_141a07058 = 0;
  _DAT_141a06c18 = 0;
  DAT_141a06c90 = 1;
  _DAT_141a06af0 = 0;
  _DAT_141a06af8 = 0;
  DAT_141a06a20 = 0;
  DAT_141a06a24 = 0x3e;
  DAT_141a06b00 = 0;
  DAT_141a06a28 = 0;
  DAT_141a06fb0 = 0x408f400000000000;
  DAT_141a06fb8 = 0x4069000000000000;
  _DAT_141a06fc8 = 0;
  _DAT_141a06fd0 = 0;
  _DAT_141a06fd8 = 0;
  _DAT_141a06fe0 = 0;
  _DAT_141a06ff8 = 0;
  _DAT_141a07000 = 0;
  _DAT_141a06fe8 = 0;
  _DAT_141a06ff0 = 0;
  _DAT_141a07008 = 0;
  _DAT_141a07010 = 0;
  _DAT_141a07020 = 0;
  uRam0000000141a07028 = 0;
  return &DAT_141a031f0;
}



/* 1405b7100  FUN_1405b7100  size=105 */

/* [analysis] engine; 105 bytes, 30 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405b7100(int *param_1,short param_2,short param_3)

{
  param_1[0x19] = (int)param_2;
  param_1[0x1a] = (int)param_3;
  param_1[2] = (int)(float)(int)param_2;
  param_1[3] = (int)(float)(int)param_3;
  if (*param_1 == 0) {
    FUN_1403695b0();
    *(undefined1 *)(param_1 + 0x16) = DAT_140807d3d;
    *(undefined1 *)((longlong)param_1 + 0x57) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x16) = DAT_140807d3d;
  *(undefined1 *)((longlong)param_1 + 0x57) = 1;
  return;
}



/* 1405b71b0  FUN_1405b71b0  size=81 */

/* [analysis] engine; 81 bytes, 23 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405b71b0(int *param_1,short param_2,short param_3)

{
  param_1[6] = (int)(float)(int)param_2;
  param_1[7] = (int)(float)(int)param_3;
  if (*param_1 == 0) {
    FUN_1403695b0(param_1,param_1 + 6,param_1 + 7);
  }
  *(double *)(param_1 + 10) = (double)(float)*(undefined8 *)(param_1 + 6);
  *(double *)(param_1 + 0xc) = (double)(float)((ulonglong)*(undefined8 *)(param_1 + 6) >> 0x20);
  return;
}



/* 1405b7210  FUN_1405b7210  size=121 */

/* [analysis] win32-platform; 121 bytes, 33 instrs, 3 branches; api: ClientToScreen (USER32.DLL),
   GetCursorPos (USER32.DLL); callers: 3, callees: 0 */

void FUN_1405b7210(int *param_1)

{
  undefined8 uVar1;
  
  if (((*param_1 == 0) && (*(char *)((longlong)param_1 + 0x55) != '\0')) &&
     (*(char *)((longlong)param_1 + 0x56) != '\0')) {
    param_1[0x1b] = param_1[0x19];
    param_1[0x1c] = param_1[0x1a];
    *(undefined1 *)((longlong)param_1 + 0x55) = 0;
    ClientToScreen(DAT_1407fb9d0,(LPPOINT)(param_1 + 0x1b));
    GetCursorPos((LPPOINT)(param_1 + 0x1b));
    uVar1 = *(undefined8 *)(param_1 + 0x1b);
    *(undefined8 *)(param_1 + 0x17) = uVar1;
    param_1[2] = (int)(float)(int)uVar1;
    param_1[3] = (int)(float)(int)((ulonglong)uVar1 >> 0x20);
  }
  return;
}



/* 1405b7300  FUN_1405b7300  size=447 */

/* [analysis] sdl-window-input; 447 bytes, 120 instrs, 23 branches; api: SDL_GameControllerGetAxis
   (SDL2.DLL), SDL_JoystickGetAxis (SDL2.DLL); callers: 48, callees: 1 */

void FUN_1405b7300(longlong *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_141a06c10 != 0) {
    return;
  }
  iVar1 = (int)param_1[(longlong)param_2 * 9 + 10];
  if (*(char *)((longlong)param_1 + 0x4a) != '\0') {
    if (DAT_141a0ac78 != (longlong *)0x0) {
      iVar3 = -iVar1;
      if (-iVar1 < 0) {
        iVar3 = iVar1;
      }
      (**(code **)(*DAT_141a0ac78 + 0x100))(DAT_141a0ac78,(int)param_1[2],iVar3 + -1,param_2);
    }
    if (DAT_141a0ac78 == (longlong *)0x0) {
      return;
    }
    (**(code **)(*DAT_141a0ac78 + 0xb0))();
    return;
  }
  iVar3 = -iVar1;
  if (-iVar1 < 0) {
    iVar3 = iVar1;
  }
  if (iVar1 == 0) {
    return;
  }
  if ((int)param_1[7] <= iVar3 + -1) {
    return;
  }
  iVar4 = 0;
  if (*(char *)((longlong)param_1 + 0x49) == '\0') {
    if (*param_1 == 0) goto LAB_1405b7466;
    sVar2 = SDL_JoystickGetAxis();
  }
  else {
    sVar2 = SDL_GameControllerGetAxis(param_1[1]);
  }
  iVar4 = (int)sVar2;
LAB_1405b7466:
  FUN_1405c9b50(param_1,(iVar3 + -1) * 2 - (iVar1 >> 0x1f),iVar4,param_2 < 0x2a);
  return;
}



/* 1405b7540  FUN_1405b7540  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1405b7540(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x11c0) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14001b890(param_1 + 0x18);
  return;
}



/* 1405b7570  FUN_1405b7570  size=109 */

/* [analysis] engine; 109 bytes, 27 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 * FUN_1405b7570(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 7;
  *(undefined2 *)(param_1 + 3) = 0;
  puVar1 = param_1 + 10;
  lVar2 = 0x3e;
  do {
    puVar1[1] = 0;
    *(undefined4 *)puVar1 = 0;
    *(undefined1 *)((longlong)puVar1 + 4) = 0;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0x238] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
  return param_1;
}



/* 1405b7610  FUN_1405b7610  size=128 */

/* [analysis] engine; 128 bytes, 35 instrs, 4 branches; text: "seControllerBind::SetBind(): Name is
   too long: "%S", %d chars "; callers: 124, callees: 2 */

void FUN_1405b7610(undefined4 *param_1,undefined4 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  
  param_1[2] = param_2;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (param_4 != 0) {
    lVar2 = -1;
    uVar1 = 0xffffffffffffffff;
    do {
      uVar1 = uVar1 + 1;
    } while (*(short *)(param_4 + uVar1 * 2) != 0);
    if (0x17 < uVar1) {
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(param_4 + lVar2 * 2) != 0);
      FUN_14029dfe0("seControllerBind::SetBind(): Name is too long: \"%S\", %d chars\n",param_4);
    }
    FUN_1401359b0((longlong)param_1 + 0xe,0x18,param_4);
    *(undefined8 *)(param_1 + 0x10) = param_5;
  }
  return;
}



/* 1405b7780  FUN_1405b7780  size=84 */

/* [analysis] engine; 84 bytes, 21 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1405b7780(undefined1 *param_1)

{
  if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
     (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
    FUN_140433880(0,DAT_1407f238c);
  }
  *(undefined8 *)(param_1 + 0x18) = DAT_1408550c0;
  *param_1 = 1;
  return;
}



/* 1405b7aa0  FUN_1405b7aa0  size=175 */

/* [analysis] engine; 175 bytes, 46 instrs, 4 branches; text: "seKeyBind::SetBind(): Name is too
   long: "%S", %d chars "; callers: 294, callees: 2 */

void FUN_1405b7aa0(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5,undefined1 param_6,undefined8 param_7,undefined8 param_8,
                  longlong param_9,undefined8 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  
  param_1[3] = param_5;
  param_1[0x27] = param_5;
  param_1[0x29] = param_6;
  *(undefined8 *)(param_1 + 0x68) = param_7;
  *(undefined8 *)(param_1 + 0x70) = param_8;
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = param_3;
  param_1[0x24] = param_2;
  param_1[0x25] = param_4;
  param_1[0x26] = param_3;
  if (param_9 != 0) {
    lVar2 = -1;
    uVar1 = 0xffffffffffffffff;
    do {
      uVar1 = uVar1 + 1;
    } while (*(short *)(param_9 + uVar1 * 2) != 0);
    if (0x17 < uVar1) {
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(param_9 + lVar2 * 2) != 0);
      FUN_14029dfe0("seKeyBind::SetBind(): Name is too long: \"%S\", %d chars\n",param_9);
    }
    FUN_1401359b0(param_1 + 0x2a,0x18,param_9);
    *(undefined8 *)(param_1 + 0x60) = param_10;
  }
  return;
}



/* 1405b7c80  FUN_1405b7c80  size=38 */

/* [analysis] engine; 38 bytes, 7 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1405b7c80(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  *param_1 = 0x406f400000000000;
  param_1[1] = 0x4059000000000000;
  *(undefined1 *)((longlong)param_1 + 0x22) = 0;
  return;
}



/* 1405b7cf0  FUN_1405b7cf0  size=818 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 818 bytes, 187 instrs, 17 branches; api: FUN_14014aa00; callers: 3, callees: 9
    */

void FUN_1405b7cf0(float param_1)

{
  double dVar1;
  undefined *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  float fVar6;
  double dVar7;
  undefined1 auStackY_e8 [32];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90 [4];
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50;
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  puVar2 = PTR_DAT_14075eba8;
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if ((param_1 != 0.0) && (PTR_DAT_14075eba8[0x17bc] != '\0')) {
    fVar6 = (float)FUN_1405eca10();
    dVar7 = (double)fVar6 * *(double *)(puVar2 + 0x1780);
    dVar1 = *(double *)(puVar2 + 0x1798);
    if ((*(double *)(puVar2 + 0x1798) <= dVar7) &&
       (dVar1 = *(double *)(puVar2 + 0x1790), dVar7 <= *(double *)(puVar2 + 0x1790))) {
      dVar1 = dVar7;
    }
    *(double *)(puVar2 + 0x1780) = dVar1;
    FUN_1404335e0(&local_30);
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f3624 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_90);
    puVar4 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar4 = DAT_140eb3320;
    }
    plVar3 = (longlong *)FUN_1400225a0(local_90,puVar4,DAT_140eb3330);
    local_50 = *plVar3;
    lStack_48 = plVar3[1];
    local_40 = (undefined4)plVar3[2];
    uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
    uStack_38 = (undefined4)plVar3[3];
    uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(&local_70,local_40,&local_50);
    puVar4 = (undefined8 *)FUN_1400225a0(&local_70,&DAT_14068c314);
    local_b0 = *puVar4;
    uStack_a8 = puVar4[1];
    local_a0 = puVar4[2];
    uStack_98 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 7;
    *(undefined2 *)puVar4 = 0;
    FUN_1404351e0(&DAT_1407f4010,&local_b0);
    if (7 < uStack_58) {
      if ((0xfff < uStack_58 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = 0;
    if (7 < CONCAT44(uStack_34,uStack_38)) {
      if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
         (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_90[3]) {
      if ((0xfff < local_90[3] * 2 + 2) &&
         (0x1f < (local_90[0] - *(longlong *)(local_90[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_90[2] = 0;
    local_90[3] = 7;
    local_90[0] = local_90[0] & 0xffffffffffff0000;
    if (7 < uStack_18) {
      if ((0xfff < uStack_18 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_20 = 0;
    uStack_18 = 7;
    local_30 = 0;
    FUN_140275d60(0,0x21,PTR_DAT_14075eba8 + 0x1780);
  }
  return;
}



/* 1405b80b0  FUN_1405b80b0  size=213 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 213 bytes, 42 instrs, 3 branches; text: "Vertexes "; callers: 0, callees: 4 */

void FUN_1405b80b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 ***pppuVar4;
  undefined8 ***local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  DAT_1407f5a88 = DAT_1407f5a88 == '\0';
  uVar2 = (ulonglong)(byte)DAT_1407f5a88;
  puVar3 = &DAT_140eb3260 + uVar2 * 4;
  lVar1 = (&DAT_140eb3270)[uVar2 * 4];
  if (0x7ffffffffffffffeU - lVar1 < 9) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(&DAT_140eb3278)[uVar2 * 4]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_140025080(local_28,lVar1,param_3,L"Vertexes ",9,puVar3,lVar1);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppuVar4 = local_28;
    if (7 < local_10) {
      pppuVar4 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppuVar4,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 1405b8190  FUN_1405b8190  size=213 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 213 bytes, 42 instrs, 3 branches; text: "Lines "; callers: 0, callees: 4 */

void FUN_1405b8190(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 ***pppuVar4;
  undefined8 ***local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  DAT_1407f5a89 = DAT_1407f5a89 == '\0';
  uVar2 = (ulonglong)(byte)DAT_1407f5a89;
  puVar3 = &DAT_140eb3260 + uVar2 * 4;
  lVar1 = (&DAT_140eb3270)[uVar2 * 4];
  if (0x7ffffffffffffffeU - lVar1 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(&DAT_140eb3278)[uVar2 * 4]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_140025080(local_28,lVar1,param_3,L"Lines ",6,puVar3,lVar1);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppuVar4 = local_28;
    if (7 < local_10) {
      pppuVar4 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppuVar4,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 1405b8270  FUN_1405b8270  size=213 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 213 bytes, 42 instrs, 3 branches; text: "Polygons "; callers: 0, callees: 4 */

void FUN_1405b8270(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 ***pppuVar4;
  undefined8 ***local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  DAT_1407f5a87 = DAT_1407f5a87 == '\0';
  uVar2 = (ulonglong)(byte)DAT_1407f5a87;
  puVar3 = &DAT_140eb3260 + uVar2 * 4;
  lVar1 = (&DAT_140eb3270)[uVar2 * 4];
  if (0x7ffffffffffffffeU - lVar1 < 9) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(&DAT_140eb3278)[uVar2 * 4]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_140025080(local_28,lVar1,param_3,L"Polygons ",9,puVar3,lVar1);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppuVar4 = local_28;
    if (7 < local_10) {
      pppuVar4 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppuVar4,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 1405b8360  FUN_1405b8360  size=137 */

/* [analysis] engine; 137 bytes, 33 instrs, 8 branches; callers: 0, callees: 0 */

void FUN_1405b8360(void)

{
  char cVar1;
  
  if (DAT_140e7f7a8 == (char *)0x0) {
    DAT_140e7f7b0 = DAT_140e7f7b0 == '\0';
  }
  else {
    *DAT_140e7f7a8 = *DAT_140e7f7a8 == '\0';
  }
  if (DAT_140e7f800 != (code *)0x0) {
    cVar1 = DAT_140e7f7b0;
    if (DAT_140e7f7a8 != (char *)0x0) {
      cVar1 = *DAT_140e7f7a8;
    }
    if (DAT_140e7f7a3 != cVar1) {
      (*DAT_140e7f800)();
      if (DAT_140e7f7a8 == (char *)0x0) {
        DAT_140e7f7a3 = DAT_140e7f7b0;
      }
      else {
        DAT_140e7f7a3 = *DAT_140e7f7a8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001405b83e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_140e7f798)(&DAT_140e7f798);
  return;
}



/* 1405b83f0  FUN_1405b83f0  size=75 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 75 bytes, 15 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1405b83f0(void)

{
  int iVar1;
  
  iVar1 = FUN_140032670(&DAT_140e7eb88);
  if (iVar1 == DAT_140e7eb94) {
    FUN_140032530(&DAT_140e7eb88,DAT_140e7eb90);
    return;
  }
  iVar1 = FUN_140032670(&DAT_140e7eb88);
  FUN_140038ab0(&DAT_140e7eb88,iVar1 + _DAT_140e7eba0);
  return;
}



/* 1405b8450  FUN_1405b8450  size=123 */

/* [analysis] engine; 123 bytes, 22 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_1405b8450(void)

{
  if (DAT_140807ed4 == '\0') {
    if (DAT_140807ed6 == '\0') {
      DAT_140807ed4 = 1;
      (**(code **)(DAT_140e7e5d0 + 0xa8))(&DAT_140e7e5d0);
      DAT_140850628 = &DAT_140e7e5c0;
      return;
    }
    DAT_140807ed6 = false;
  }
  else {
    DAT_140807ed6 = DAT_140807ed6 == '\0';
    DAT_140807ed4 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x0001405b84c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140e7e5d0 + 0xb0))(&DAT_140e7e5d0);
  return;
}



/* 1405b84e0  FUN_1405b84e0  size=515 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 515 bytes, 117 instrs, 10 branches; api: FUN_14014aa00; text: "Layers mask:
   ["; callers: 0, callees: 6 */

void FUN_1405b84e0(void)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 auStackY_a8 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 6)) {
    iVar5 = (uint)*(byte *)(DAT_1419f8a80 + 0x11b8) +
            (uint)*(byte *)(DAT_1419f8a80 + 0x11ba) + (uint)*(byte *)(DAT_1419f8a80 + 0x11b9);
    iVar1 = 1 << ((byte)iVar5 & 0x1f);
    if (DAT_1407faf14 != 0) {
      iVar1 = DAT_1407faf14;
    }
    DAT_1407faf14 = iVar1 + -1;
    uVar2 = FUN_140428150(local_30,DAT_1407faf14,iVar5);
    puVar3 = (ulonglong *)FUN_140023f10(uVar2,0,L"Layers mask: [");
    local_50 = *puVar3;
    uStack_48 = puVar3[1];
    local_40 = puVar3[2];
    uStack_38 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 7;
    *(undefined2 *)puVar3 = 0;
    puVar4 = (undefined8 *)FUN_1400225a0(&local_50,&DAT_140685174);
    local_70 = *puVar4;
    uStack_68 = puVar4[1];
    local_60 = puVar4[2];
    uStack_58 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 7;
    *(undefined2 *)puVar4 = 0;
    FUN_1404351e0(&DAT_1407f4010,&local_70);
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
    if (7 < local_18) {
      if ((0xfff < local_18 * 2 + 2) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1405b86f0  FUN_1405b86f0  size=515 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 515 bytes, 117 instrs, 10 branches; api: FUN_14014aa00; text: "Layers mask:
   ["; callers: 0, callees: 6 */

void FUN_1405b86f0(void)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 auStackY_a8 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 6)) {
    iVar4 = (uint)*(byte *)(DAT_1419f8a80 + 0x11b8) +
            (uint)*(byte *)(DAT_1419f8a80 + 0x11ba) + (uint)*(byte *)(DAT_1419f8a80 + 0x11b9);
    if (DAT_1407faf14 < (1 << ((byte)iVar4 & 0x1f)) - 1U) {
      DAT_1407faf14 = DAT_1407faf14 + 1;
    }
    else {
      DAT_1407faf14 = 0;
    }
    uVar1 = FUN_140428150(local_30,DAT_1407faf14,iVar4);
    puVar2 = (ulonglong *)FUN_140023f10(uVar1,0,L"Layers mask: [");
    local_50 = *puVar2;
    uStack_48 = puVar2[1];
    local_40 = puVar2[2];
    uStack_38 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    puVar3 = (undefined8 *)FUN_1400225a0(&local_50,&DAT_140685174);
    local_70 = *puVar3;
    uStack_68 = puVar3[1];
    local_60 = puVar3[2];
    uStack_58 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 7;
    *(undefined2 *)puVar3 = 0;
    FUN_1404351e0(&DAT_1407f4010,&local_70);
    if (7 < uStack_38) {
      if (0xfff < uStack_38 * 2 + 2) {
        if (0x1f < (local_50 - *(longlong *)(local_50 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_40 = 0;
    uStack_38 = 7;
    local_50 = local_50 & 0xffffffffffff0000;
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1405b8ca0  FUN_1405b8ca0  size=155 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 155 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405b8ca0(void)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FUN_1405ed8d0(0x54442d18);
  uVar1 = FUN_1405ea080(0x54442d18);
  dVar2 = dVar3 * 0.0;
  if (DAT_1419d5b07 == '\0') {
    _DAT_1419d5b06 = 0x101;
    unique0x1000008e = SUB84(dVar2,0);
    _DAT_1419d5d08 = dVar2;
    unique0x10000092 = (int)((ulonglong)dVar2 >> 0x20);
    _DAT_1419d5cd8 = _DAT_1419d4768;
    uRam00000001419d5ce0 = uRam00000001419d4770;
    _DAT_1419d5d20 = 0x3fe0000000000000;
    _DAT_1419d5d18 = 0;
    _DAT_1419d5ce8 = _DAT_1419d4778;
    uRam00000001419d5cf0 = uRam00000001419d4780;
    _DAT_1419d5cf8 = uVar1;
    _DAT_1419d5d00 = dVar3;
  }
  return;
}



/* 1405b8d50  FUN_1405b8d50  size=155 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 155 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405b8d50(void)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FUN_1405ed8d0(0x54442d18);
  uVar1 = FUN_1405ea080(0x54442d18);
  dVar2 = dVar3 * 0.0;
  if (DAT_1419d5b07 == '\0') {
    _DAT_1419d5b06 = 0x101;
    unique0x1000008e = SUB84(dVar2,0);
    _DAT_1419d5d08 = dVar2;
    unique0x10000092 = (int)((ulonglong)dVar2 >> 0x20);
    _DAT_1419d5cd8 = _DAT_1419d4768;
    uRam00000001419d5ce0 = uRam00000001419d4770;
    _DAT_1419d5d20 = 0x3fe0000000000000;
    _DAT_1419d5d18 = 0;
    _DAT_1419d5ce8 = _DAT_1419d4778;
    uRam00000001419d5cf0 = uRam00000001419d4780;
    _DAT_1419d5cf8 = uVar1;
    _DAT_1419d5d00 = dVar3;
  }
  return;
}



/* 1405b8e00  FUN_1405b8e00  size=160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 160 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405b8e00(void)

{
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FUN_1405ed8d0(0x54442d18);
  uVar1 = FUN_1405ea080(0x54442d18);
  if (DAT_1419d5b07 == '\0') {
    _DAT_1419d5b06 = 0x101;
    _DAT_1419d5cd8 = _DAT_1419d4768;
    uRam00000001419d5ce0 = uRam00000001419d4770;
    _DAT_1419d5d20 = 0x3fe0000000000000;
    _DAT_1419d5d18 = 0;
    _DAT_1419d5ce8 = _DAT_1419d4778;
    uRam00000001419d5cf0 = uRam00000001419d4780;
    _DAT_1419d5cf8 = uVar1;
    _DAT_1419d5d00 = dVar2 * 0.0;
    _DAT_1419d5d08 = dVar2;
    _DAT_1419d5d10 = dVar2 * 0.0;
  }
  return;
}



/* 1405b8eb0  FUN_1405b8eb0  size=160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 160 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405b8eb0(void)

{
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FUN_1405ed8d0(0x54442d18);
  uVar1 = FUN_1405ea080(0x54442d18);
  if (DAT_1419d5b07 == '\0') {
    _DAT_1419d5b06 = 0x101;
    _DAT_1419d5cd8 = _DAT_1419d4768;
    uRam00000001419d5ce0 = uRam00000001419d4770;
    _DAT_1419d5d20 = 0x3fe0000000000000;
    _DAT_1419d5d18 = 0;
    _DAT_1419d5ce8 = _DAT_1419d4778;
    uRam00000001419d5cf0 = uRam00000001419d4780;
    _DAT_1419d5cf8 = uVar1;
    _DAT_1419d5d00 = dVar2 * 0.0;
    _DAT_1419d5d08 = dVar2;
    _DAT_1419d5d10 = dVar2 * 0.0;
  }
  return;
}



/* 1405b8f60  FUN_1405b8f60  size=160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 160 bytes, 27 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405b8f60(void)

{
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FUN_1405ed8d0(0x54442d18);
  uVar1 = FUN_1405ea080(0x54442d18);
  if (DAT_1419d5b07 == '\0') {
    _DAT_1419d5b06 = 0x101;
    _DAT_1419d5cd8 = _DAT_1419d4768;
    uRam00000001419d5ce0 = uRam00000001419d4770;
    _DAT_1419d5d20 = 0x3ff0000000000000;
    _DAT_1419d5d18 = 0;
    _DAT_1419d5ce8 = _DAT_1419d4778;
    uRam00000001419d5cf0 = uRam00000001419d4780;
    _DAT_1419d5cf8 = uVar1;
    _DAT_1419d5d00 = dVar2 * 0.0;
    _DAT_1419d5d08 = dVar2;
    _DAT_1419d5d10 = dVar2 * 0.0;
  }
  return;
}



/* 1405b90a0  FUN_1405b90a0  size=90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 90 bytes, 20 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1405b90a0(float param_1)

{
  double dVar1;
  
  if (param_1 == 0.0) {
    return;
  }
  dVar1 = (double)FUN_1405ec200(0x3ff051eb851eb852,(double)param_1);
  dVar1 = dVar1 * DAT_1407611c0;
  DAT_1407611c0 = DAT_140761200;
  if ((DAT_140761200 <= dVar1) && (DAT_1407611c0 = _DAT_1407612c8, dVar1 <= _DAT_1407612c8)) {
    DAT_1407611c0 = dVar1;
  }
  FUN_1405b94a0();
  return;
}



/* 1405b9150  FUN_1405b9150  size=704 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 704 bytes, 167 instrs, 19 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_1405b9150(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined8 *****pppppuVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  undefined8 *****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_1419fff90 == (char *)0x0) {
    DAT_1419fff98 = DAT_1419fff98 == '\0';
  }
  else {
    *DAT_1419fff90 = *DAT_1419fff90 == '\0';
  }
  if (DAT_1419fffe8 != (code *)0x0) {
    cVar4 = DAT_1419fff98;
    if (DAT_1419fff90 != (char *)0x0) {
      cVar4 = *DAT_1419fff90;
    }
    if (DAT_1419fff8b != cVar4) {
      (*DAT_1419fffe8)();
      if (DAT_1419fff90 == (char *)0x0) {
        DAT_1419fff8b = DAT_1419fff98;
      }
      else {
        DAT_1419fff8b = *DAT_1419fff90;
      }
    }
  }
  (*(code *)*DAT_1419fff80)(&DAT_1419fff80);
  lVar3 = DAT_140eb3330;
  lVar2 = DAT_1407f1d24;
  uVar9 = 0xffffffffffffffff;
  do {
    uVar9 = uVar9 + 1;
  } while (*(short *)(DAT_1407f1d24 + uVar9 * 2) != 0);
  if (0x7ffffffffffffffeU - DAT_140eb3330 < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar6 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar6 = DAT_140eb3320;
  }
  local_50 = (undefined8 *****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar1 = DAT_140eb3330 + uVar9;
  uVar10 = 7;
  pppppuVar5 = &local_50;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar7 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar7 = 0x7fffffffffffffff;
    }
    pppppuVar5 = (undefined8 *****)FUN_14001ae20(uVar7 * 2);
    local_50 = pppppuVar5;
  }
  local_40 = uVar1;
  uStack_38 = uVar10;
  FUN_1405f3b80(pppppuVar5,lVar2,uVar9 * 2);
  FUN_1405f3b80(uVar9 * 2 + (longlong)pppppuVar5,puVar6,lVar3 * 2);
  *(undefined2 *)((longlong)pppppuVar5 + uVar1 * 2) = 0;
  puVar6 = (undefined8 *)FUN_140028b40(local_70,&local_50);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    if (puVar6 != (undefined8 *)&DAT_1407f4020) {
      puVar8 = puVar6;
      if (7 < (ulonglong)puVar6[3]) {
        puVar8 = (undefined8 *)*puVar6;
      }
      FUN_140018ff0(&DAT_1407f4020,puVar8);
    }
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(puVar6);
  if (7 < uStack_38) {
    if ((0xfff < uStack_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405b94a0  FUN_1405b94a0  size=1242 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1242 bytes, 289 instrs, 34 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 11, callees: 11 */

void FUN_1405b94a0(void)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *******pppppppuVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_c8 [32];
  undefined8 *******local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong local_50;
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  bVar7 = 0;
  if ((DAT_1419d5adc == 1) && ((*(int *)PTR_DAT_14075eba8 != 2 || (DAT_1407e9988 == 0)))) {
    FUN_1404329f0(&local_50,L"%4.2f %s",DAT_1407611c0);
    local_90 = (undefined8 *******)0x0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(DAT_1407f35c4 + lVar9 * 2) != 0);
    FUN_14001f2d0(&local_90);
    puVar4 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar4 = DAT_140eb3320;
    }
    puVar1 = (ulonglong *)FUN_1400225a0(&local_90,puVar4,DAT_140eb3330);
    local_70 = *puVar1;
    uStack_68 = puVar1[1];
    local_60 = puVar1[2];
    uStack_58 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_30);
    FUN_1404351e0(&DAT_1407f4010,local_30);
    if (7 < uStack_58) {
      if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    uStack_78 = 7;
    local_90 = (undefined8 *******)((ulonglong)local_90 & 0xffffffffffff0000);
    if (CONCAT44(uStack_34,uStack_38) < 8) goto LAB_1405b9844;
    if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
       (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    FUN_140432ce0(local_30,L"%4.2f %s",DAT_1407611c0);
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(DAT_1407f35cc + lVar9 * 2) != 0);
    FUN_14001f2d0(&local_70);
    puVar4 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar4 = DAT_140eb3320;
    }
    plVar2 = (longlong *)FUN_1400225a0(&local_70,puVar4,DAT_140eb3330);
    local_50 = *plVar2;
    lStack_48 = plVar2[1];
    local_40 = (undefined4)plVar2[2];
    uStack_3c = *(undefined4 *)((longlong)plVar2 + 0x14);
    uStack_38 = (undefined4)plVar2[3];
    uStack_34 = *(undefined4 *)((longlong)plVar2 + 0x1c);
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_140023d30(&local_90);
    if (0.0 < DAT_1407f404c) {
      DAT_1407f4060 = 1;
      pppppppuVar5 = &local_90;
      if (7 < uStack_78) {
        pppppppuVar5 = local_90;
      }
      FUN_140018ff0(&DAT_1407f4020,pppppppuVar5);
      _DAT_1407f4018 = (float)DAT_1408550c0;
    }
    FUN_14001b890(&local_90);
    if (7 < CONCAT44(uStack_34,uStack_38)) {
      if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
         (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_58) {
      if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = local_70 & 0xffffffffffff0000;
    if (local_18 < 8) goto LAB_1405b9844;
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_1405b9844:
  iVar8 = 0;
  lVar9 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar6 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar9;
  if (lVar6 != lVar9) {
    lVar3 = 0;
    do {
      if (*(int *)(DAT_140d93920 + 0x20 + lVar3) == 0x1e) {
        lVar9 = (longlong)iVar8 * 0x140 + DAT_140d93920;
        if (lVar9 == 0) {
          return;
        }
        if ((*(byte *)(lVar9 + 0x130) & 1) == 0) {
          return;
        }
        if ((*(float *)(lVar9 + 0x98) <= (float)DAT_1407611c0) &&
           ((float)DAT_1407611c0 < *(float *)(lVar9 + 0x9c))) {
          bVar7 = 1;
        }
        if (bVar7 == (*(byte *)(lVar9 + 0x130) >> 2 & 1)) {
          return;
        }
        FUN_140276120();
        return;
      }
      iVar8 = iVar8 + 1;
      lVar3 = lVar3 + 0x140;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar6 - lVar9));
  }
  return;
}



/* 1405b9990  FUN_1405b9990  size=681 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 681 bytes, 153 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_1405b9990(void)

{
  char cVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_1419f9910 == (char *)0x0) {
    DAT_1419f9918 = DAT_1419f9918 == '\0';
  }
  else {
    *DAT_1419f9910 = *DAT_1419f9910 == '\0';
  }
  if (DAT_1419f9968 != (code *)0x0) {
    cVar1 = DAT_1419f9918;
    if (DAT_1419f9910 != (char *)0x0) {
      cVar1 = *DAT_1419f9910;
    }
    if (DAT_1419f990b != cVar1) {
      (*DAT_1419f9968)();
      if (DAT_1419f9910 == (char *)0x0) {
        DAT_1419f990b = DAT_1419f9918;
      }
      else {
        DAT_1419f990b = *DAT_1419f9910;
      }
    }
  }
  (*(code *)*DAT_1419f9900)(&DAT_1419f9900);
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f3664 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_30);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  puVar2 = (ulonglong *)FUN_1400225a0(local_30,puVar3,DAT_140eb3330);
  local_50 = *puVar2;
  uStack_48 = puVar2[1];
  local_40 = puVar2[2];
  uStack_38 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  puVar3 = (undefined8 *)FUN_140028b40(local_70,&local_50);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    if (puVar3 != (undefined8 *)&DAT_1407f4020) {
      puVar4 = puVar3;
      if (7 < (ulonglong)puVar3[3]) {
        puVar4 = (undefined8 *)*puVar3;
      }
      FUN_140018ff0(&DAT_1407f4020,puVar4);
    }
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(puVar3);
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
  return;
}



/* 1405b9c50  FUN_1405b9c50  size=681 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 681 bytes, 153 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_1405b9c50(void)

{
  char cVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_1419f9a10 == (char *)0x0) {
    DAT_1419f9a18 = DAT_1419f9a18 == '\0';
  }
  else {
    *DAT_1419f9a10 = *DAT_1419f9a10 == '\0';
  }
  if (DAT_1419f9a68 != (code *)0x0) {
    cVar1 = DAT_1419f9a18;
    if (DAT_1419f9a10 != (char *)0x0) {
      cVar1 = *DAT_1419f9a10;
    }
    if (DAT_1419f9a0b != cVar1) {
      (*DAT_1419f9a68)();
      if (DAT_1419f9a10 == (char *)0x0) {
        DAT_1419f9a0b = DAT_1419f9a18;
      }
      else {
        DAT_1419f9a0b = *DAT_1419f9a10;
      }
    }
  }
  (*(code *)*DAT_1419f9a00)(&DAT_1419f9a00);
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f365c + lVar5 * 2) != 0);
  FUN_14001f2d0(local_30);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  puVar2 = (ulonglong *)FUN_1400225a0(local_30,puVar3,DAT_140eb3330);
  local_50 = *puVar2;
  uStack_48 = puVar2[1];
  local_40 = puVar2[2];
  uStack_38 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  puVar3 = (undefined8 *)FUN_140028b40(local_70,&local_50);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    if (puVar3 != (undefined8 *)&DAT_1407f4020) {
      puVar4 = puVar3;
      if (7 < (ulonglong)puVar3[3]) {
        puVar4 = (undefined8 *)*puVar3;
      }
      FUN_140018ff0(&DAT_1407f4020,puVar4);
    }
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(puVar3);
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
  return;
}



/* 1405b9f10  FUN_1405b9f10  size=168 */

/* [analysis] engine; 168 bytes, 41 instrs, 7 branches; callers: 0, callees: 3 */

void FUN_1405b9f10(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((DAT_1419f89f8 != 0) && (DAT_1419f89f8 != 1)) {
    if (DAT_1419f89f8 == 2) {
      FUN_140482c80(DAT_1419f8a80);
      return;
    }
    FUN_14048dc70();
    return;
  }
  if (-1 < *(short *)(DAT_1419f8a80 + 0x6a)) {
    iVar1 = 0;
    lVar2 = (longlong)*(short *)(DAT_1419f8a80 + 0x6a) * 0x1b0 + DAT_1407fae98;
    if (0 < *(int *)(lVar2 + 0x11c)) {
      lVar3 = 0;
      do {
        if (*(longlong *)(lVar3 + 0x58 + *(longlong *)(lVar2 + 0x130)) != 0) {
          FUN_1405413d0();
        }
        iVar1 = iVar1 + 1;
        lVar3 = lVar3 + 0x60;
      } while (iVar1 < *(int *)(lVar2 + 0x11c));
    }
  }
  return;
}



/* 1405ba020  FUN_1405ba020  size=108 */

/* [analysis] engine; 108 bytes, 24 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1405ba020(void)

{
  bool bVar1;
  
  bVar1 = DAT_140855131 == '\0';
  if ((bool)DAT_140855131 != bVar1) {
    DAT_1408551a5 = 1;
    DAT_140855131 = bVar1;
  }
  if (DAT_140855131 == '\0') {
    FUN_140433880(bVar1,DAT_1407f35e4);
    DAT_141a08734 = DAT_141a08730;
    DAT_141a08730 = 0;
    return;
  }
  FUN_140433880(bVar1,DAT_1407f35dc);
  DAT_141a08730 = DAT_141a08734;
  return;
}



/* 1405ba0e0  FUN_1405ba0e0  size=481 */

/* [analysis] engine; 481 bytes, 106 instrs, 19 branches; callers: 16, callees: 4 */

void FUN_1405ba0e0(longlong param_1,char param_2,ulonglong param_3,char param_4)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  double dVar7;
  
  dVar7 = DAT_1408550c0;
  param_3 = param_3 & 0xff;
  lVar3 = param_3 * 0x11c8;
  if (((param_4 != '\0') || (*(char *)(lVar3 + 0x49 + *(longlong *)(param_1 + 0x3910)) == '\0')) &&
     ((*(char *)(*(longlong *)(param_1 + 0x3910) + 0x4a + lVar3) == '\0' ||
      (((DAT_141a0b8d2 != '\0' &&
        (lVar3 = (longlong)*(int *)(*(longlong *)(param_1 + 0x3910) + 0x10 + lVar3) * 0x1d0,
        (&DAT_141a0af6c)[lVar3] != '\0')) && ((&DAT_141a0af6d)[lVar3] != '\0')))))) {
    *(double *)(param_1 + 0x3e50) = DAT_1408550c0;
    dVar7 = dVar7 + *(double *)(param_1 + 0x3e40);
    *(undefined2 *)(param_1 + 0x3e60) = 0x100;
    *(undefined1 *)(param_1 + 0x3e62) = 1;
    *(double *)(param_1 + 0x3e58) = dVar7;
    if (*(char *)(param_1 + 0x3a1c) != '\0') {
      FUN_140224e70(dVar7,param_2);
      return;
    }
    FUN_1402758a0(dVar7,0x26,param_2,0);
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x3830)) {
      lVar3 = 0;
      do {
        cVar2 = FUN_1405b56b0(param_1,iVar5);
        if (cVar2 != '\0') {
          if (param_2 == *(char *)(param_3 + lVar3 + 4 + *(longlong *)(param_1 + 0x3838))) {
            *(undefined1 *)(param_3 + lVar3 + 0x14 + *(longlong *)(param_1 + 0x3838)) = 1;
            pcVar1 = *(code **)(lVar3 + 0x68 + *(longlong *)(param_1 + 0x3838));
            if (pcVar1 != (code *)0x0) {
              (*pcVar1)();
            }
          }
        }
        iVar5 = iVar5 + 1;
        lVar3 = lVar3 + 0x78;
      } while (iVar5 < *(int *)(param_1 + 0x3830));
    }
    puVar6 = (undefined8 *)(param_1 + 0x11d8);
    lVar3 = 0x3e;
    puVar4 = (undefined1 *)(param_1 + 0x2e80);
    do {
      if (param_2 == *(char *)((longlong)puVar6 + (param_3 - 100))) {
        if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
           (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
          FUN_140433880(*(double *)(PTR_DAT_14075eba8 + 0x1780),DAT_1407f238c);
        }
        *(double *)(puVar4 + 0x18) = DAT_1408550c0;
        *puVar4 = 1;
        if ((code *)*puVar6 != (code *)0x0) {
          (*(code *)*puVar6)();
        }
      }
      puVar4 = puVar4 + 0x28;
      puVar6 = puVar6 + 0xf;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}



/* 1405ba2d0  FUN_1405ba2d0  size=264 */

/* [analysis] engine; 264 bytes, 68 instrs, 11 branches; callers: 15, callees: 1 */

void FUN_1405ba2d0(longlong param_1,char param_2,byte param_3,char param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)param_3;
  if (((param_4 != '\0') ||
      (*(char *)(uVar7 * 0x11c8 + 0x49 + *(longlong *)(param_1 + 0x3910)) == '\0')) &&
     (*(undefined1 *)(param_1 + 0x3e62) = 0, *(char *)(param_1 + 0x3a1c) == '\0')) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x3830)) {
      lVar5 = 0;
      do {
        cVar2 = FUN_1405b56b0(param_1,iVar3);
        if (cVar2 != '\0') {
          if (param_2 == *(char *)(lVar5 + uVar7 + 4 + *(longlong *)(param_1 + 0x3838))) {
            *(undefined1 *)(lVar5 + uVar7 + 0x14 + *(longlong *)(param_1 + 0x3838)) = 0;
            pcVar1 = *(code **)(lVar5 + 0x70 + *(longlong *)(param_1 + 0x3838));
            if (pcVar1 != (code *)0x0) {
              (*pcVar1)();
            }
          }
        }
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + 0x78;
      } while (iVar3 < *(int *)(param_1 + 0x3830));
    }
    puVar4 = (undefined8 *)(param_1 + 0x11e0);
    lVar5 = 0x3e;
    puVar6 = (undefined1 *)(param_1 + 0x2e80);
    do {
      if (param_2 == *(char *)((longlong)puVar4 + (uVar7 - 0x6c))) {
        *(undefined8 *)(puVar6 + 0x18) = DAT_1408550c0;
        *puVar6 = 3;
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)();
        }
      }
      puVar6 = puVar6 + 0x28;
      puVar4 = puVar4 + 0xf;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}



/* 1405ba3e0  FUN_1405ba3e0  size=445 */

/* [analysis] engine; 445 bytes, 105 instrs, 18 branches; callers: 3, callees: 3 */

void FUN_1405ba3e0(longlong param_1,short param_2,short param_3,int param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  double dVar8;
  
  if ((param_4 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar6 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar6 = DAT_141a09c50;
    }
    iVar5 = *piVar6;
    if (iVar5 == 0) {
      return;
    }
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (!bVar4) {
        return;
      }
    }
  }
  lVar7 = (longlong)param_4 * 0x78;
  lVar1 = param_1 + lVar7;
  *(undefined1 *)(lVar1 + 0x3a78) = 1;
  FUN_1405b7210(lVar1 + 0x3a28);
  *(float *)(lVar1 + 0x3a40) = (float)(int)param_2;
  *(float *)(lVar1 + 0x3a44) = (float)(int)param_3;
  if (*(int *)(lVar1 + 0x3a28) == 0) {
    FUN_1403695b0();
  }
  fVar2 = *(float *)(lVar1 + 0x3a44);
  fVar3 = *(float *)(lVar1 + 0x3a40);
  dVar8 = (double)fVar3;
  *(double *)(param_1 + 0x3a50 + lVar7) = dVar8;
  *(double *)(param_1 + 0x3a58 + lVar7) = (double)fVar2;
  iVar5 = FUN_14036a330(dVar8,1,1,fVar3,fVar2,param_4);
  *(bool *)(param_1 + 0x3a7b + lVar7) = iVar5 == 1;
  if ((((iVar5 != 1) && (*(int *)PTR_DAT_14075eba8 != 0)) && (DAT_140807edb == '\0')) &&
     (param_4 == 0)) {
    piVar6 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar6 = DAT_140e64010;
    }
    if ((*piVar6 == 1) &&
       (((DAT_141a0b8d2 == '\0' || ((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) ||
        ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')))) {
      DAT_140807ede = 1;
    }
  }
  return;
}



/* 1405ba5b0  FUN_1405ba5b0  size=825 */

/* [analysis] win32-platform; 825 bytes, 169 instrs, 39 branches; api: SetCursorPos (USER32.DLL);
   callers: 3, callees: 2 */

void FUN_1405ba5b0(longlong param_1,short param_2,short param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  
  if ((param_4 == 0) && (DAT_141a0b8d2 != '\0')) {
    piVar8 = &DAT_141a09c58;
    if (DAT_141a09c50 != (int *)0x0) {
      piVar8 = DAT_141a09c50;
    }
    iVar6 = *piVar8;
    if (iVar6 == 0) {
      return;
    }
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        return;
      }
      if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
         ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (!bVar5) {
        return;
      }
    }
  }
  lVar7 = (longlong)param_4 * 0x78;
  *(undefined8 *)(param_1 + 0x3df0) = 0;
  *(undefined8 *)(param_1 + 0x3de8) = 0;
  if (*(int *)(lVar7 + 0x3a28 + param_1) == 0) {
    if (*(char *)(lVar7 + 0x3a7d + param_1) == '\0') {
      if (*(char *)(lVar7 + 0x3a7e + param_1) != '\0') {
        *(undefined2 *)(lVar7 + 0x3a7d + param_1) = 1;
        SetCursorPos(*(int *)(lVar7 + 0x3a94 + param_1),*(int *)(lVar7 + 15000 + param_1));
      }
      goto LAB_1405ba69e;
    }
  }
  else {
LAB_1405ba69e:
    if (*(char *)(lVar7 + 0x3a7d + param_1) == '\0') goto LAB_1405ba8c4;
  }
  lVar1 = lVar7 + param_1;
  lVar2 = lVar7 + param_1;
  *(float *)(lVar1 + 0x3a48) = (float)(int)param_2;
  *(float *)(lVar2 + 0x3a4c) = (float)(int)param_3;
  if (*(int *)(lVar7 + 0x3a28 + param_1) == 0) {
    FUN_1403695b0();
  }
  uVar3 = *(undefined4 *)(lVar2 + 0x3a4c);
  uVar4 = *(undefined4 *)(lVar1 + 0x3a48);
  if (DAT_140eaf582 == '\0') {
    DAT_140eaf1e0 = 0;
    DAT_140eaf1d8 = (longlong *)0x0;
    DAT_140eaf1d0 = 0;
    DAT_140eaf1c8 = 0;
    DAT_140eaf198 = 0;
    DAT_140eaf1a0 = 0;
    DAT_140eaf1b8 = 0;
    DAT_140eaf188 = (longlong *)0x0;
    if (DAT_140eaf190 == (longlong *)0x0) {
      FUN_140361dd0(&DAT_140eae960,uVar4,uVar3,&DAT_140eaf188);
    }
    else {
      DAT_140eaf188 = DAT_140eaf190;
    }
    if (((DAT_140eaf1a8 != (longlong *)0x0) && (DAT_140eaf1a8 != DAT_140eaf188)) &&
       (DAT_140eaf1a8 != (longlong *)DAT_140eaf188[0x1d])) {
      (**(code **)(*DAT_140eaf1a8 + 0xb0))(DAT_140eaf1a8);
    }
    if (((DAT_140eaf188 == (longlong *)0x0) || ((int)DAT_140eaf188[0x30] == 1)) ||
       (DAT_140eaf1d8 = DAT_140eaf188,
       iVar6 = (**(code **)(*DAT_140eaf188 + 0x38))(DAT_140eaf188,1,0,uVar4,uVar3,param_4),
       iVar6 == 0)) goto LAB_1405ba7fa;
  }
  else {
    DAT_140eaf582 = '\0';
LAB_1405ba7fa:
    if (((((*(char *)(lVar7 + 0x3a7b + param_1) == '\0') &&
          (*(char *)(lVar7 + 0x3a78 + param_1) != '\0')) &&
         (((*(char *)(lVar7 + 0x3a79 + param_1) == '\0' &&
           ((((*(int *)PTR_DAT_14075eba8 != 0 && (DAT_140807edb == '\0')) && (DAT_1419d5b04 == '\0')
             ) && ((DAT_1419d5b05 == '\0' &&
                   (*(float *)(lVar7 + 0x3a40 + param_1) == *(float *)(lVar1 + 0x3a48))))))) &&
          (*(float *)(lVar7 + 0x3a44 + param_1) == *(float *)(lVar2 + 0x3a4c))))) && (param_4 == 0))
       && (((DAT_141a0b8d2 == '\0' || ((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0'))
           || ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')))) {
      DAT_140807edc = 1;
    }
  }
  *(undefined1 *)(lVar7 + 0x3a7b + param_1) = 0;
LAB_1405ba8c4:
  *(undefined1 *)(lVar7 + 0x3a78 + param_1) = 0;
  return;
}



/* 1405ba8f0  FUN_1405ba8f0  size=32024 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 32024 bytes, 5911 instrs, 40 branches; api: SDL_NumJoysticks
   (SDL2.DLL), SDL_JoystickOpen (SDL2.DLL), SDL_GetError (SDL2.DLL), SDL_JoystickInstanceID
   (SDL2.DLL), SDL_JoystickName (SDL2.DLL), FUN_14001b890, FUN_14001b7b0, SDL_JoystickNumAxes
   (SDL2.DLL); text: "Initializing controller " "Number of joysticks detected: %i " "Number of VR
   controllers detected: %i " "seController::Init(): Maximum number of joysticks (%i) exceeded "
   "Can't open joystick %i: %s " "Can't open game controller %i: %s "; callers: 1, callees: 24 */

void FUN_1405ba8f0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  void *pvVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong *puVar18;
  int iVar19;
  undefined1 auStackY_d8 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dec0("Initializing controller\n");
    FUN_1405b7c80(&DAT_141a07030,0xfa,100);
    _DAT_141a06c0c = 0;
    DAT_141a06c0e = 0;
    DAT_141a06af4 = SDL_NumJoysticks();
    FUN_14029dec0("Number of joysticks detected: %i\n",DAT_141a06af0);
    _DAT_141a06af8 = FUN_140067af0(&DAT_141a09510);
    FUN_14029dec0("Number of VR controllers detected: %i\n",_DAT_141a06af8);
    DAT_141a06af0 = _DAT_141a06af8 + DAT_141a06af4;
    if (0 < (int)DAT_141a06af0) {
      if (0x10 < (int)DAT_141a06af0) {
        FUN_14029dfe0("seController::Init(): Maximum number of joysticks (%i) exceeded\n",0x10);
        iVar19 = 0x10;
        if (_DAT_141a06af8 < 0x10) {
          iVar19 = _DAT_141a06af8;
        }
        DAT_141a06af4 = 0x10 - iVar19;
        DAT_141a06af0 = 0x10;
        _DAT_141a06af8 = iVar19;
      }
      uVar4 = DAT_141a06af0;
      uVar16 = CONCAT44(0,DAT_141a06af0);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar16;
      uVar9 = SUB168(ZEXT816(0x11c8) * auVar1,0);
      if (SUB168(ZEXT816(0x11c8) * auVar1,8) != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      lVar10 = uVar9 + 8;
      if (0xfffffffffffffff7 < uVar9) {
        lVar10 = -1;
      }
      puVar11 = (ulonglong *)FUN_1400ca748(lVar10,&PTR_14062d8a0);
      if (puVar11 == (ulonglong *)0x0) {
        puVar11 = (ulonglong *)0x0;
      }
      else {
        *puVar11 = uVar16;
        puVar11 = puVar11 + 1;
        _eh_vector_constructor_iterator_
                  (puVar11,0x11c8,(ulonglong)uVar4,FUN_1405b7570,FUN_1405b7540);
      }
      DAT_141a06b00 = puVar11;
      if ((0 < DAT_141a06af4) && (iVar19 = 0, 0 < DAT_141a06af4)) {
        do {
          uVar9 = SDL_JoystickOpen(iVar19);
          if (uVar9 == 0) {
            uVar12 = SDL_GetError();
            FUN_14029dca0("Can\'t open joystick %i: %s\n",iVar19,uVar12);
          }
          else {
            iVar15 = SDL_JoystickInstanceID(uVar9);
            puVar11 = DAT_141a06b00;
            lVar10 = (longlong)iVar15;
            if ((iVar15 < 0) || ((int)DAT_141a06af0 <= iVar15)) {
              uVar12 = SDL_GetError();
              FUN_14029dca0("Joystick %i: Invalid InstanceID %i, %s\n",iVar19,iVar15,uVar12);
            }
            else {
              lVar17 = lVar10 * 0x11c8;
              DAT_141a06b00[lVar10 * 0x239] = uVar9;
              *(int *)(puVar11 + lVar10 * 0x239 + 2) = iVar15;
              uVar12 = SDL_JoystickName(uVar9);
              FUN_14001af50(local_80,uVar12);
              uVar12 = FUN_140255520(local_60,local_80);
              puVar18 = puVar11 + lVar10 * 0x239 + 3;
              FUN_14001cba0(puVar18,uVar12);
              thunk_FUN_14001b890(local_60);
              thunk_FUN_14001b7b0(local_80);
              uVar8 = SDL_JoystickNumAxes(uVar9);
              *(undefined4 *)(puVar11 + lVar10 * 0x239 + 7) = uVar8;
              uVar8 = SDL_JoystickNumHats(uVar9);
              *(undefined4 *)(lVar17 + 0x3c + (longlong)puVar11) = uVar8;
              uVar8 = SDL_JoystickNumButtons(uVar9);
              *(undefined4 *)(puVar11 + lVar10 * 0x239 + 8) = uVar8;
              uVar8 = SDL_JoystickNumBalls(uVar9);
              *(undefined4 *)(lVar17 + 0x44 + (longlong)puVar11) = uVar8;
              iVar7 = SDL_IsGameController(iVar19);
              *(bool *)(lVar17 + 0x49 + (longlong)puVar11) = iVar7 != 0;
              if (iVar7 != 0) {
                uVar9 = SDL_GameControllerOpen(iVar19);
                puVar11[lVar10 * 0x239 + 1] = uVar9;
                if (uVar9 == 0) {
                  uVar12 = SDL_GetError();
                  FUN_14029dca0("Can\'t open game controller %i: %s\n",iVar19,uVar12);
                }
                else {
                  uVar12 = SDL_GameControllerName(uVar9);
                  FUN_14001af50(local_80,uVar12);
                  uVar12 = FUN_140255520(local_60,local_80);
                  FUN_14001cba0(puVar18,uVar12);
                  thunk_FUN_14001b890(local_60);
                  thunk_FUN_14001b7b0(local_80);
                }
              }
              if ((int)puVar11[lVar10 * 0x239 + 7] != 0) {
                uVar9 = (ulonglong)((int)puVar11[lVar10 * 0x239 + 7] * 2);
                auVar2._8_8_ = 0;
                auVar2._0_8_ = uVar9;
                uVar12 = SUB168(ZEXT816(0x20) * auVar2,0);
                if (SUB168(ZEXT816(0x20) * auVar2,8) != 0) {
                  uVar12 = 0xffffffffffffffff;
                }
                pvVar13 = (void *)FUN_1400ca748(uVar12,&PTR_14062d8a0);
                if (pvVar13 == (void *)0x0) {
                  pvVar13 = (void *)0x0;
                }
                else {
                  _vector_constructor_iterator_
                            (pvVar13,0x20,uVar9,(_func_void_ptr_void_ptr *)&LAB_14006b410);
                }
                puVar11[lVar10 * 0x239 + 0x238] = (ulonglong)pvVar13;
              }
              uVar12 = FUN_1404349f0(local_80,*(undefined1 *)(lVar17 + 0x49 + (longlong)puVar11));
              FUN_14001b2b0(uVar12);
              uVar12 = FUN_1402555c0(local_60,puVar18);
              FUN_14001b2b0(uVar12);
              FUN_14029dec0("Joystick %i (%i):\t%i-axis %i-ball %i-button %i-hats \"%s\", controller API: %s\n"
                            ,iVar19,iVar15,(int)puVar11[lVar10 * 0x239 + 7]);
              thunk_FUN_14001b7b0(local_60);
              thunk_FUN_14001b7b0(local_80);
              FUN_14001f3c0(local_80,L"SpaceNavigator");
              cVar5 = FUN_140433ee0(local_80);
              thunk_FUN_14001b890();
              iVar15 = (int)puVar11[lVar10 * 0x239 + 7] * 2;
              iVar7 = 0;
              if (cVar5 == '\0') {
                *(undefined1 *)(lVar17 + 0x4c + (longlong)puVar11) = 0;
                if (0 < iVar15) {
                  lVar14 = 0;
                  do {
                    *(undefined4 *)(lVar14 + 4 + puVar11[lVar10 * 0x239 + 0x238]) = 2000;
                    iVar7 = iVar7 + 1;
                    lVar14 = lVar14 + 0x20;
                  } while (iVar7 < (int)puVar11[lVar10 * 0x239 + 7] * 2);
                }
              }
              else {
                *(undefined1 *)(lVar17 + 0x4c + (longlong)puVar11) = 1;
                if (0 < iVar15) {
                  lVar14 = 0;
                  do {
                    *(undefined4 *)(lVar14 + 4 + puVar11[lVar10 * 0x239 + 0x238]) = 0xfa;
                    *(undefined1 *)(lVar14 + 0x18 + puVar11[lVar10 * 0x239 + 0x238]) = 1;
                    *(undefined1 *)(lVar14 + 0x19 + puVar11[lVar10 * 0x239 + 0x238]) = 1;
                    iVar7 = iVar7 + 1;
                    lVar14 = lVar14 + 0x20;
                  } while (iVar7 < (int)puVar11[lVar10 * 0x239 + 7] * 2);
                  *(undefined1 *)(lVar17 + 0x4a + (longlong)puVar11) = 0;
                  goto LAB_1405bad92;
                }
              }
              *(undefined1 *)(lVar17 + 0x4a + (longlong)puVar11) = 0;
            }
          }
LAB_1405bad92:
          iVar19 = iVar19 + 1;
        } while (iVar19 < DAT_141a06af4);
      }
      if ((0 < _DAT_141a06af8) && (iVar19 = 0, 0 < _DAT_141a06af8)) {
        do {
          puVar11 = DAT_141a06b00;
          lVar10 = (longlong)(DAT_141a06af4 + iVar19);
          DAT_141a06b00[lVar10 * 0x239] = 0;
          *(int *)(puVar11 + lVar10 * 0x239 + 2) = iVar19;
          uVar12 = FUN_14006b270(&DAT_141a09510,local_60,iVar19);
          FUN_14001cba0(puVar11 + lVar10 * 0x239 + 3,uVar12);
          thunk_FUN_14001b890(local_60);
          uVar8 = FUN_14006b250(&DAT_141a09510,iVar19);
          *(undefined4 *)(puVar11 + lVar10 * 0x239 + 7) = uVar8;
          uVar8 = FUN_14006b230(&DAT_141a09510,iVar19);
          *(undefined4 *)(puVar11 + lVar10 * 0x239 + 8) = uVar8;
          if ((int)puVar11[lVar10 * 0x239 + 7] != 0) {
            uVar9 = (ulonglong)((int)puVar11[lVar10 * 0x239 + 7] * 2);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar9;
            uVar12 = SUB168(ZEXT816(0x20) * auVar3,0);
            if (SUB168(ZEXT816(0x20) * auVar3,8) != 0) {
              uVar12 = 0xffffffffffffffff;
            }
            pvVar13 = (void *)FUN_1400ca748(uVar12,&PTR_14062d8a0);
            if (pvVar13 == (void *)0x0) {
              pvVar13 = (void *)0x0;
            }
            else {
              _vector_constructor_iterator_
                        (pvVar13,0x20,uVar9,(_func_void_ptr_void_ptr *)&LAB_14006b410);
            }
            puVar11[lVar10 * 0x239 + 0x238] = (ulonglong)pvVar13;
          }
          uVar12 = FUN_1402555c0(local_60,puVar11 + lVar10 * 0x239 + 3);
          FUN_14001b2b0(uVar12);
          FUN_14029dec0("VR controller %i:\t%i-axis %i-button \"%s\"\n",iVar19,
                        (int)puVar11[lVar10 * 0x239 + 7],(int)puVar11[lVar10 * 0x239 + 8]);
          thunk_FUN_14001b7b0();
          iVar15 = 0;
          if (0 < (int)puVar11[lVar10 * 0x239 + 7] * 2) {
            lVar17 = 0;
            do {
              *(undefined4 *)(lVar17 + 4 + puVar11[lVar10 * 0x239 + 0x238]) = 1000;
              iVar15 = iVar15 + 1;
              lVar17 = lVar17 + 0x20;
            } while (iVar15 < (int)puVar11[lVar10 * 0x239 + 7] * 2);
          }
          *(undefined1 *)(lVar10 * 0x11c8 + 0x4a + (longlong)puVar11) = 1;
          if (DAT_141a0ac78 == (longlong *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = (**(code **)(*DAT_141a0ac78 + 0xb0))();
          }
          *(undefined1 *)(lVar10 * 0x11c8 + 0x4b + (longlong)puVar11) = uVar6;
          iVar19 = iVar19 + 1;
        } while (iVar19 < _DAT_141a06af8);
      }
    }
    FUN_1405c8810(&DAT_141a031f0);
    DAT_141a06a20 = 0xe8;
    pvVar13 = (void *)FUN_1400ca748(0x6cc0,&PTR_14062d8a0);
    if (pvVar13 == (void *)0x0) {
      pvVar13 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar13,0x78,0xe8,(_func_void_ptr_void_ptr *)&LAB_1405b7b60);
    }
    DAT_141a06a30 = 0;
    DAT_141a06a28 = pvVar13;
    FUN_1405b7aa0(pvVar13,0x1b,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x78,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xf0,0x78,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x168,0x78,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1e0,0x7a,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 600,0x7a,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2d0,0x7a,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x348,0xc0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3c0,0xd,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x438,0xd,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4b0,0xd,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x528,0x6f,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5a0,0xd,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x618,0x73,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x690,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x708,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x780,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x7f8,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x870,0,0,0);
    DAT_141a06a34 = 0x12;
    DAT_141a06a38 = 0x13 - DAT_141a06a30;
    DAT_141a06a40 = 0x13;
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x8e8,9,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x960,0x70,0,0x4d);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x9d8,0x70,2,0x4d);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xa50,0x77,0,0x30);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xac8,0x71,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xb40,0x71,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 3000,0x71,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xc30,0x72,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xca8,0x72,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xd20,0x72,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xd98,0x75,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xe10,0x76,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xe88,0x49,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xf00,0x73,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xf78,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0xff0,0x73,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1068,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x10e0,0x73,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1158,0x73,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x11d0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1248,0x7b,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x12c0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1338,0x7b,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x13b0,0x71,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1428,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x14a0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1518,0x6a,0,0x38);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1590,8,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1608,0x48,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1680,0x44,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x16f8,0x46,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 6000,0x52,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x17e8,0x4a,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1860,0x4b,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x18d8,0x4c,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1950,0x20,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x19c8,0xdc,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1a40,0xdc,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1ab8,0xdc,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1b30,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1ba8,0x20,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1c20,0x1b,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1c98,0x22,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1d10,0x21,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1d88,0x24,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1e00,0x31,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1e78,0x32,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1ef0,0x33,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1f68,0x34,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x1fe0,0x35,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2058,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x20d0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2148,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x21c0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2238,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x22b0,0x41,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 9000,0x41,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x23a0,0x43,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2418,0x43,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2490,0x43,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2508,0x41,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2580,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x25f8,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2670,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x26e8,0x4f,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2760,0x4f,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x27d8,0xba,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2850,0xba,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x28c8,0xba,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2940,0xba,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x29b8,0xde,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2a30,0xde,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2aa8,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2b20,0x58,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2b98,0x58,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2c10,0x58,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2c88,0x58,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2d00,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2d78,0xc0,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2df0,0x42,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2e68,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 12000,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2f58,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x2fd0,0x56,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3048,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x30c0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3138,0x4c,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x31b0,0x4c,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3228,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x32a0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3318,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3390,0x50,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3408,0xdd,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3480,0xdb,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x34f8,0xdd,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3570,0xdb,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x35e8,0xdd,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3660,0xdb,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x36d8,0xdd,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3750,0xdb,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x37c8,0xbe,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3840,0xbc,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x38b8,0xbf,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3930,0xbe,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x39a8,0xbc,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3a20,0xbe,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 15000,0xbc,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3b10,0x6a,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3b88,0x74,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3c00,0x74,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3c78,0x74,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3cf0,0x74,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3d68,0x4a,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3de0,0x4b,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3e58,0x4e,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3ed0,0x4d,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3f48,0x59,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x3fc0,0x59,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4038,0x55,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x40b0,0x55,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4128,0x55,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x41a0,0x55,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4218,0x49,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4290,0x4f,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4308,0x50,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4380,0x4e,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x43f8,0x26,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4470,0x28,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x44e8,0x24,6,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4560,0x23,6,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x45d8,0x24,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 18000,0x23,3,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x46c8,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4740,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x47b8,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4830,0,0,0);
    DAT_141a06a44 = 0x9a;
    DAT_141a06a48 = 0x9b - DAT_141a06a40;
    _DAT_141a06a50 = 0x9b;
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x48a8,0x43,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4920,0x47,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4998,0x48,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4a10,0x4a,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4a88,0x4b,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4b00,0x4c,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4b78,0x20,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4bf0,0xdc,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4c68,0xdc,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4ce0,0xdc,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4d58,0x6a,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4dd0,0x20,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4e48,0x4a,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4ec0,0x4b,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4f38,0x4c,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x4fb0,0x4e,2,0);
    _DAT_141a06a54 = 0xaa;
    _DAT_141a06a58 = 0xab - _DAT_141a06a50;
    DAT_141a06a60 = 0xab;
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5028,0x65,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x50a0,100,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5118,0x66,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5190,0x68,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 21000,0x62,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5280,0x23,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x52f8,0x43,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5370,0x47,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x53e8,0x47,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5460,0x47,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x54d8,0x54,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5550,0x65,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x55c8,0x5a,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5640,0x6b,2,0xbb);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x56b8,0x6d,2,0xbd);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5730,0x6b,1,0xbb);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x57a8,0x6d,1,0xbd);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5820,0x6f,1,0);
    DAT_141a06a64 = 0xbc;
    DAT_141a06a68 = 0xbd - DAT_141a06a60;
    DAT_141a06a70 = 0xbd;
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5898,0x65,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5910,100,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5988,0x66,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5a00,0x68,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5a78,0x62,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5af0,0x31,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5b68,0x32,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5be0,0x33,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5c58,0x34,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5cd0,0x35,2,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5d48,0x35,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 24000,0x36,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5e38,0x37,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5eb0,0x38,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5f28,0x39,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x5fa0,0x30,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6018,0x23,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6090,0x48,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6108,0x55,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6180,0x65,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x61f8,0x5a,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6270,0x5a,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x62e8,0x5a,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6360,0x47,1,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x63d8,0x47,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6450,0x47,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x64c8,0x43,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6540,0x50,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x65b8,0x54,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6630,0x4f,4,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x66a8,0x43,4,0);
    DAT_141a06a74 = 0xdb;
    DAT_141a06a78 = 0xdc - DAT_141a06a70;
    DAT_141a06a80 = 0xdc;
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6720,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6798,0x31,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6810,0x32,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6888,0x33,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6900,0x34,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 27000,0x35,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x69f0,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6a68,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6ae0,0x23,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6b58,0,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6bd0,0x43,0,0);
    FUN_1405b7aa0((longlong)DAT_141a06a28 + 0x6c48,0x47,0,0);
    _DAT_141a06a84 = 0xe7;
    DAT_141a06a88 = 0xe8 - DAT_141a06a80;
    DAT_141a06ac0 = 0;
    DAT_141a06ac4 = 0x15;
    DAT_141a06ad0 = 0x16;
    DAT_141a06ad4 = 0x31;
    DAT_141a06ae0 = 0x32;
    _DAT_141a06ae4 = 0x3d;
    DAT_141a06ac8 = 0x16;
    DAT_141a06ad8 = 0x1c;
    DAT_141a06ae8 = 0xc;
    DAT_141a06070 = 4;
    _DAT_141a06078 = DAT_141a06fa8;
    _DAT_141a06080 = DAT_141a06fb0;
    DAT_141a06088 = 0;
    uRam0000000141a06090 = 0;
    DAT_141a06098 = 4;
    _DAT_141a060a0 = DAT_141a06fa8;
    _DAT_141a060a8 = DAT_141a06fb0;
    DAT_141a060b0 = 0;
    uRam0000000141a060b8 = 0;
    DAT_141a060c0 = 4;
    _DAT_141a060c8 = DAT_141a06fa8;
    _DAT_141a060d0 = DAT_141a06fb0;
    _DAT_141a060d8 = 0;
    uRam0000000141a060e0 = 0;
    DAT_141a060e8 = 4;
    _DAT_141a060f0 = DAT_141a06fa8;
    _DAT_141a060f8 = DAT_141a06fb0;
    _DAT_141a06100 = 0;
    uRam0000000141a06108 = 0;
    DAT_141a06110 = 4;
    _DAT_141a06118 = DAT_141a06fa8;
    _DAT_141a06120 = DAT_141a06fb0;
    _DAT_141a06128 = 0;
    uRam0000000141a06130 = 0;
    DAT_141a06138 = 4;
    _DAT_141a06140 = DAT_141a06fa8;
    _DAT_141a06148 = DAT_141a06fb0;
    _DAT_141a06150 = 0;
    uRam0000000141a06158 = 0;
    DAT_141a06160 = 4;
    _DAT_141a06168 = DAT_141a06fb8;
    _DAT_141a06170 = DAT_141a06fc0;
    _DAT_141a06178 = 0;
    uRam0000000141a06180 = 0;
    DAT_141a06188 = 4;
    _DAT_141a06190 = DAT_141a06fb8;
    _DAT_141a06198 = DAT_141a06fc0;
    _DAT_141a061a0 = 0;
    uRam0000000141a061a8 = 0;
    DAT_141a061b0 = 4;
    _DAT_141a061b8 = DAT_141a06fb8;
    _DAT_141a061c0 = DAT_141a06fc0;
    _DAT_141a061c8 = 0;
    uRam0000000141a061d0 = 0;
    DAT_141a061d8 = 4;
    _DAT_141a061e0 = DAT_141a06fb8;
    _DAT_141a061e8 = DAT_141a06fc0;
    _DAT_141a061f0 = 0;
    uRam0000000141a061f8 = 0;
    DAT_141a06200 = 4;
    _DAT_141a06208 = DAT_141a06fb8;
    _DAT_141a06210 = DAT_141a06fc0;
    _DAT_141a06218 = 0;
    uRam0000000141a06220 = 0;
    DAT_141a06228 = 4;
    _DAT_141a06230 = DAT_141a06fb8;
    _DAT_141a06238 = DAT_141a06fc0;
    _DAT_141a06240 = 0;
    uRam0000000141a06248 = 0;
    DAT_141a06250 = 4;
    _DAT_141a06258 = 0;
    _DAT_141a06260 = 0;
    uRam0000000141a06268 = 0;
    _DAT_141a06270 = 0;
    DAT_141a06278 = 4;
    _DAT_141a06280 = 0;
    uRam0000000141a06288 = 0;
    _DAT_141a06290 = 0;
    uRam0000000141a06298 = 0;
    DAT_141a062a0 = 4;
    _DAT_141a062a8 = 0;
    _DAT_141a062b0 = 0;
    uRam0000000141a062b8 = 0;
    _DAT_141a062c0 = 0;
    DAT_141a062c8 = 4;
    _DAT_141a062d0 = 0;
    uRam0000000141a062d8 = 0;
    _DAT_141a062e0 = 0;
    uRam0000000141a062e8 = 0;
    DAT_141a062f0 = 4;
    _DAT_141a062f8 = 0;
    _DAT_141a06300 = 0;
    uRam0000000141a06308 = 0;
    _DAT_141a06310 = 0;
    DAT_141a06318 = 4;
    _DAT_141a06320 = 0;
    uRam0000000141a06328 = 0;
    _DAT_141a06330 = 0;
    uRam0000000141a06338 = 0;
    DAT_141a06340 = 4;
    _DAT_141a06348 = 0;
    _DAT_141a06350 = 0;
    uRam0000000141a06358 = 0;
    _DAT_141a06360 = 0;
    DAT_141a06368 = 4;
    _DAT_141a06370 = 0;
    uRam0000000141a06378 = 0;
    _DAT_141a06380 = 0;
    uRam0000000141a06388 = 0;
    DAT_141a06390 = 4;
    _DAT_141a06398 = 0;
    _DAT_141a063a0 = 0;
    uRam0000000141a063a8 = 0;
    _DAT_141a063b0 = 0;
    DAT_141a063b8 = 4;
    _DAT_141a063c0 = 0;
    uRam0000000141a063c8 = 0;
    _DAT_141a063d0 = 0;
    uRam0000000141a063d8 = 0;
    DAT_141a063e0 = 4;
    _DAT_141a063e8 = DAT_141a06fa8;
    _DAT_141a063f0 = DAT_141a06fb0;
    _DAT_141a063f8 = 0;
    uRam0000000141a06400 = 0;
    DAT_141a06408 = 4;
    _DAT_141a06410 = DAT_141a06fa8;
    _DAT_141a06418 = DAT_141a06fb0;
    _DAT_141a06420 = 0;
    uRam0000000141a06428 = 0;
    DAT_141a06430 = 4;
    _DAT_141a06438 = DAT_141a06fa8;
    _DAT_141a06440 = DAT_141a06fb0;
    _DAT_141a06448 = 0;
    uRam0000000141a06450 = 0;
    DAT_141a06458 = 4;
    _DAT_141a06460 = DAT_141a06fa8;
    _DAT_141a06468 = DAT_141a06fb0;
    _DAT_141a06470 = 0;
    uRam0000000141a06478 = 0;
    DAT_141a06480 = 4;
    _DAT_141a06488 = DAT_141a06fa8;
    _DAT_141a06490 = DAT_141a06fb0;
    _DAT_141a06498 = 0;
    uRam0000000141a064a0 = 0;
    DAT_141a064a8 = 4;
    _DAT_141a064b0 = DAT_141a06fa8;
    _DAT_141a064b8 = DAT_141a06fb0;
    _DAT_141a064c0 = 0;
    uRam0000000141a064c8 = 0;
    DAT_141a064d0 = 4;
    _DAT_141a064d8 = DAT_141a06fb8;
    _DAT_141a064e0 = DAT_141a06fc0;
    _DAT_141a064e8 = 0;
    uRam0000000141a064f0 = 0;
    DAT_141a064f8 = 4;
    _DAT_141a06500 = DAT_141a06fb8;
    _DAT_141a06508 = DAT_141a06fc0;
    _DAT_141a06510 = 0;
    uRam0000000141a06518 = 0;
    DAT_141a06520 = 4;
    _DAT_141a06528 = DAT_141a06fb8;
    _DAT_141a06530 = DAT_141a06fc0;
    _DAT_141a06538 = 0;
    uRam0000000141a06540 = 0;
    DAT_141a06548 = 4;
    _DAT_141a06550 = DAT_141a06fb8;
    _DAT_141a06558 = DAT_141a06fc0;
    _DAT_141a06560 = 0;
    uRam0000000141a06568 = 0;
    DAT_141a06570 = 4;
    _DAT_141a06578 = DAT_141a06fb8;
    _DAT_141a06580 = DAT_141a06fc0;
    _DAT_141a06588 = 0;
    uRam0000000141a06590 = 0;
    DAT_141a06598 = 4;
    _DAT_141a065a0 = DAT_141a06fb8;
    _DAT_141a065a8 = DAT_141a06fc0;
    _DAT_141a065b0 = 0;
    uRam0000000141a065b8 = 0;
    DAT_141a065c0 = 4;
    _DAT_141a065c8 = DAT_141a06fb8;
    _DAT_141a065d0 = DAT_141a06fc0;
    _DAT_141a065d8 = 0;
    uRam0000000141a065e0 = 0;
    DAT_141a065e8 = 4;
    _DAT_141a065f0 = DAT_141a06fb8;
    _DAT_141a065f8 = DAT_141a06fc0;
    _DAT_141a06600 = 0;
    uRam0000000141a06608 = 0;
    DAT_141a06610 = 4;
    _DAT_141a06618 = DAT_141a06fb8;
    _DAT_141a06620 = DAT_141a06fc0;
    _DAT_141a06628 = 0;
    uRam0000000141a06630 = 0;
    DAT_141a06638 = 4;
    _DAT_141a06640 = DAT_141a06fb8;
    _DAT_141a06648 = DAT_141a06fc0;
    _DAT_141a06650 = 0;
    uRam0000000141a06658 = 0;
    DAT_141a06660 = 4;
    _DAT_141a06668 = DAT_141a06fb8;
    _DAT_141a06670 = DAT_141a06fc0;
    _DAT_141a06678 = 0;
    uRam0000000141a06680 = 0;
    DAT_141a06688 = 4;
    _DAT_141a06690 = DAT_141a06fb8;
    _DAT_141a06698 = DAT_141a06fc0;
    _DAT_141a066a0 = 0;
    uRam0000000141a066a8 = 0;
    DAT_141a066b0 = 4;
    _DAT_141a066b8 = DAT_141a06fb8;
    _DAT_141a066c0 = DAT_141a06fc0;
    _DAT_141a066c8 = 0;
    uRam0000000141a066d0 = 0;
    DAT_141a066d8 = 4;
    _DAT_141a066e0 = DAT_141a06fb8;
    _DAT_141a066e8 = DAT_141a06fc0;
    _DAT_141a066f0 = 0;
    uRam0000000141a066f8 = 0;
    DAT_141a06700 = 4;
    _DAT_141a06708 = 0;
    _DAT_141a06710 = 0;
    uRam0000000141a06718 = 0;
    _DAT_141a06720 = 0;
    DAT_141a06728 = 4;
    _DAT_141a06730 = 0;
    uRam0000000141a06738 = 0;
    _DAT_141a06740 = 0;
    uRam0000000141a06748 = 0;
    DAT_141a06750 = 4;
    _DAT_141a06758 = 0;
    _DAT_141a06760 = 0;
    uRam0000000141a06768 = 0;
    _DAT_141a06770 = 0;
    DAT_141a06778 = 4;
    _DAT_141a06780 = 0;
    uRam0000000141a06788 = 0;
    _DAT_141a06790 = 0;
    uRam0000000141a06798 = 0;
    DAT_141a067a0 = 4;
    _DAT_141a067a8 = 0;
    _DAT_141a067b0 = 0;
    uRam0000000141a067b8 = 0;
    _DAT_141a067c0 = 0;
    DAT_141a067c8 = 4;
    _DAT_141a067d0 = 0;
    uRam0000000141a067d8 = 0;
    _DAT_141a067e0 = 0;
    uRam0000000141a067e8 = 0;
    DAT_141a067f0 = 4;
    _DAT_141a067f8 = 0;
    _DAT_141a06800 = 0;
    uRam0000000141a06808 = 0;
    _DAT_141a06810 = 0;
    DAT_141a06818 = 4;
    _DAT_141a06820 = 0;
    uRam0000000141a06828 = 0;
    _DAT_141a06830 = 0;
    uRam0000000141a06838 = 0;
    DAT_141a06840 = 4;
    _DAT_141a06848 = DAT_141a06fa8;
    _DAT_141a06850 = DAT_141a06fb0;
    _DAT_141a06858 = 0;
    uRam0000000141a06860 = 0;
    DAT_141a06868 = 4;
    _DAT_141a06870 = DAT_141a06fa8;
    _DAT_141a06878 = DAT_141a06fb0;
    _DAT_141a06880 = 0;
    uRam0000000141a06888 = 0;
    DAT_141a06890 = 4;
    _DAT_141a06898 = DAT_141a06fa8;
    _DAT_141a068a0 = DAT_141a06fb0;
    _DAT_141a068a8 = 0;
    uRam0000000141a068b0 = 0;
    DAT_141a068b8 = 4;
    _DAT_141a068c0 = DAT_141a06fa8;
    _DAT_141a068c8 = DAT_141a06fb0;
    _DAT_141a068d0 = 0;
    uRam0000000141a068d8 = 0;
    DAT_141a068e0 = 4;
    _DAT_141a068e8 = DAT_141a06fa8;
    _DAT_141a068f0 = DAT_141a06fb0;
    _DAT_141a068f8 = 0;
    uRam0000000141a06900 = 0;
    DAT_141a06908 = 4;
    _DAT_141a06910 = DAT_141a06fa8;
    _DAT_141a06918 = DAT_141a06fb0;
    _DAT_141a06920 = 0;
    uRam0000000141a06928 = 0;
    DAT_141a06930 = 4;
    _DAT_141a06938 = DAT_141a06fb8;
    _DAT_141a06940 = DAT_141a06fc0;
    _DAT_141a06948 = 0;
    uRam0000000141a06950 = 0;
    DAT_141a06958 = 4;
    _DAT_141a06960 = DAT_141a06fb8;
    _DAT_141a06968 = DAT_141a06fc0;
    _DAT_141a06970 = 0;
    uRam0000000141a06978 = 0;
    DAT_141a06980 = 4;
    _DAT_141a06988 = DAT_141a06fb8;
    _DAT_141a06990 = DAT_141a06fc0;
    _DAT_141a06998 = 0;
    uRam0000000141a069a0 = 0;
    DAT_141a069a8 = 4;
    _DAT_141a069b0 = DAT_141a06fb8;
    _DAT_141a069b8 = DAT_141a06fc0;
    _DAT_141a069c0 = 0;
    uRam0000000141a069c8 = 0;
    DAT_141a069d0 = 4;
    _DAT_141a069d8 = DAT_141a06fb8;
    _DAT_141a069e0 = DAT_141a06fc0;
    _DAT_141a069e8 = 0;
    uRam0000000141a069f0 = 0;
    DAT_141a069f8 = 4;
    _DAT_141a06a00 = DAT_141a06fb8;
    _DAT_141a06a08 = DAT_141a06fc0;
    _DAT_141a06a10 = 0;
    uRam0000000141a06a18 = 0;
    FUN_1405b7aa0(&DAT_141a04360,0x57,0,0x26);
    FUN_1405b7aa0(&DAT_141a043d8,0x53,0,0x28);
    FUN_1405b7aa0(&DAT_141a04450,0x41,0,0x25);
    FUN_1405b7aa0(&DAT_141a044c8,0x44,0,0x27);
    FUN_1405b7aa0(&DAT_141a04540,0x52,0,0x61);
    FUN_1405b7aa0(&DAT_141a045b8,0x46,0,0x60);
    FUN_1405b7aa0(&DAT_141a04630,100,0,0);
    FUN_1405b7aa0(&DAT_141a046a8,0x66,0,0);
    FUN_1405b7aa0(&DAT_141a04720,0x68,0,0);
    FUN_1405b7aa0(&DAT_141a04798,0x62,0,0);
    FUN_1405b7aa0(&DAT_141a04810,0x45,0,0x69);
    FUN_1405b7aa0(&DAT_141a04888,0x51,0,0x67);
    FUN_1405b7aa0(&DAT_141a04900,0x6b,0,0xbb);
    FUN_1405b7aa0(&DAT_141a04978,0x6d,0,0xbd);
    FUN_1405b7aa0(&DAT_141a049f0,0,0,0);
    FUN_1405b7aa0(&DAT_141a04a68,0,0,0);
    FUN_1405b7aa0(&DAT_141a04ae0,0,0,0);
    FUN_1405b7aa0(&DAT_141a04b58,0,0,0);
    FUN_1405b7aa0(&DAT_141a04bd0,0,0,0);
    FUN_1405b7aa0(&DAT_141a04c48,0,0,0);
    FUN_1405b7aa0(&DAT_141a04cc0,0,0,0);
    FUN_1405b7aa0(&DAT_141a04d38,0,0,0);
    FUN_1405b7aa0(&DAT_141a04db0,0x57,0,0x26);
    FUN_1405b7aa0(&DAT_141a04e28,0x53,0,0x28);
    FUN_1405b7aa0(&DAT_141a04ea0,0x41,0,0x25);
    FUN_1405b7aa0(&DAT_141a04f18,0x44,0,0x27);
    FUN_1405b7aa0(&DAT_141a04f90,0x52,0,0x61);
    FUN_1405b7aa0(&DAT_141a05008,0x46,0,0x60);
    FUN_1405b7aa0(&DAT_141a05080,100,0,0);
    FUN_1405b7aa0(&DAT_141a050f8,0x66,0,0);
    FUN_1405b7aa0(&DAT_141a05170,0x68,0,0);
    FUN_1405b7aa0(&DAT_141a051e8,0x62,0,0);
    FUN_1405b7aa0(&DAT_141a05260,0x45,0,0x69);
    FUN_1405b7aa0(&DAT_141a052d8,0x51,0,0x67);
    FUN_1405b7aa0(&DAT_141a05350,0x66,0,0);
    FUN_1405b7aa0(&DAT_141a053c8,100,0,0);
    FUN_1405b7aa0(&DAT_141a05440,0x62,0,0);
    FUN_1405b7aa0(&DAT_141a054b8,0x68,0,0);
    FUN_1405b7aa0(&DAT_141a05530,0x45,0,0x69);
    FUN_1405b7aa0(&DAT_141a055a8,0x51,0,0x67);
    FUN_1405b7aa0(&DAT_141a05620,0,0,0);
    FUN_1405b7aa0(&DAT_141a05698,0,0,0);
    FUN_1405b7aa0(&DAT_141a05710,0xbb,0,0x6b);
    FUN_1405b7aa0(&DAT_141a05788,0xbd,0,0x6d);
    FUN_1405b7aa0(&DAT_141a05800,0xbb,1,0x6b);
    FUN_1405b7aa0(&DAT_141a05878,0xbd,1,0x6d);
    FUN_1405b7aa0(&DAT_141a058f0,0xbb,2,0x6b);
    FUN_1405b7aa0(&DAT_141a05968,0xbd,2,0x6d);
    FUN_1405b7aa0(&DAT_141a059e0,0xbb,4,0x6b);
    FUN_1405b7aa0(&DAT_141a05a58,0xbd,4,0x6d);
    FUN_1405b7aa0(&DAT_141a05ad0,0x57,0,0x26);
    FUN_1405b7aa0(&DAT_141a05b48,0x53,0,0x28);
    FUN_1405b7aa0(&DAT_141a05bc0,0x41,0,0x25);
    FUN_1405b7aa0(&DAT_141a05c38,0x44,0,0x27);
    FUN_1405b7aa0(&DAT_141a05cb0,0x52,0,0x61);
    FUN_1405b7aa0(&DAT_141a05d28,0x46,0,0x60);
    FUN_1405b7aa0(&DAT_141a05da0,100,0,0);
    FUN_1405b7aa0(&DAT_141a05e18,0x66,0,0);
    FUN_1405b7aa0(&DAT_141a05e90,0x68,0,0);
    FUN_1405b7aa0(&DAT_141a05f08,0x62,0,0);
    FUN_1405b7aa0(&DAT_141a05f80,0x45,0,0x69);
    FUN_1405b7aa0(&DAT_141a05ff8,0x51,0,0x67);
    FUN_1405b7610(&DAT_141a031f0,0,0,L"CamMoveForward");
    FUN_1405b7610(&DAT_141a03238,0,0,L"CamMoveBack");
    FUN_1405b7610(&DAT_141a03280,0,0,L"CamMoveLeft");
    FUN_1405b7610(&DAT_141a032c8,0,0,L"CamMoveRight");
    FUN_1405b7610(&DAT_141a03310,0,0,L"CamMoveUp");
    FUN_1405b7610(&DAT_141a03358,0,0,L"CamMoveDown");
    FUN_1405b7610(&DAT_141a033a0,0xffffffff,0,L"CamTurnLeft");
    FUN_1405b7610(&DAT_141a033e8,1,0,L"CamTurnRight");
    FUN_1405b7610(&DAT_141a03430,0xfffffffe,0,L"CamTurnUp");
    FUN_1405b7610(&DAT_141a03478,2,0,L"CamTurnDown");
    FUN_1405b7610(&DAT_141a034c0,0,0,L"CamTurnCW");
    FUN_1405b7610(&DAT_141a03508,0,0,L"CamTurnCCW");
    FUN_1405b7610(&DAT_141a03550,0,0,L"CamIncSpeed");
    FUN_1405b7610(&DAT_141a03598,0,0,L"CamDecSpeed");
    FUN_1405b7610(&DAT_141a035e0,0,0,L"CamIncStereobase");
    FUN_1405b7610(&DAT_141a03628,0,0,L"CamDecStereobase");
    FUN_1405b7610(&DAT_141a03670,0,0,L"CamIncTimeScale");
    FUN_1405b7610(&DAT_141a036b8,0,0,L"CamDecTimeScale");
    FUN_1405b7610(&DAT_141a03700,0,0,L"CamIncExposure");
    FUN_1405b7610(&DAT_141a03748,0,0,L"CamDecExposure");
    FUN_1405b7610(&DAT_141a03790,0,0,L"CamScrollUp");
    FUN_1405b7610(&DAT_141a037d8,0,0,L"CamScrollDown");
    FUN_1405b7610(&DAT_141a03820,0,0,L"ShipMoveForward");
    FUN_1405b7610(&DAT_141a03868,0,0,L"ShipMoveBack");
    FUN_1405b7610(&DAT_141a038b0,0,0,L"ShipMoveLeft");
    FUN_1405b7610(&DAT_141a038f8,0,0,L"ShipMoveRight");
    FUN_1405b7610(&DAT_141a03940,0,0,L"ShipMoveUp");
    FUN_1405b7610(&DAT_141a03988,0,0,L"ShipMoveDown");
    FUN_1405b7610(&DAT_141a039d0,0xffffffff,0,L"ShipTurnLeft");
    FUN_1405b7610(&DAT_141a03a18,1,0,L"ShipTurnRight");
    FUN_1405b7610(&DAT_141a03a60,0xfffffffe,0,L"ShipTurnUp");
    FUN_1405b7610(&DAT_141a03aa8,2,0,L"ShipTurnDown");
    FUN_1405b7610(&DAT_141a03af0,0,0,L"ShipTurnCW");
    FUN_1405b7610(&DAT_141a03b38,0,0,L"ShipTurnCCW");
    FUN_1405b7610(&DAT_141a03b80,0,0,L"ShipRudderPlus");
    FUN_1405b7610(&DAT_141a03bc8,0,0,L"ShipRudderMinus");
    FUN_1405b7610(&DAT_141a03c10,2,0,L"ShipElevatorPlus");
    FUN_1405b7610(&DAT_141a03c58,0xfffffffe,0,L"ShipElevatorMinus");
    FUN_1405b7610(&DAT_141a03ca0,1,0,L"ShipAileronsPlus");
    FUN_1405b7610(&DAT_141a03ce8,0xffffffff,0,L"ShipAileronsMinus");
    FUN_1405b7610(&DAT_141a03d30,0,0,L"ShipFlapsPlus");
    FUN_1405b7610(&DAT_141a03d78,0,0,L"ShipFlapsMinus");
    FUN_1405b7610(&DAT_141a03dc0,0,0,L"ShipMainEnginePlus");
    FUN_1405b7610(&DAT_141a03e08,0,0,L"ShipMainEngineMinus");
    FUN_1405b7610(&DAT_141a03e50,0,0,L"ShipRetroEnginePlus");
    FUN_1405b7610(&DAT_141a03e98,0,0,L"ShipRetroEngineMinus");
    FUN_1405b7610(&DAT_141a03ee0,0,0,L"ShipHoverEnginePlus");
    FUN_1405b7610(&DAT_141a03f28,0,0,L"ShipHoverEngineMinus");
    FUN_1405b7610(&DAT_141a03f70,0,0,L"ShipWarpDrivePlus");
    FUN_1405b7610(&DAT_141a03fb8,0,0,L"ShipWarpDriveMinus");
    FUN_1405b7610(&DAT_141a04000,0,0,L"ChartMoveForward");
    FUN_1405b7610(&DAT_141a04048,0,0,L"ChartMoveBack");
    FUN_1405b7610(&DAT_141a04090,0xffffffff,0,L"ChartMoveLeft");
    FUN_1405b7610(&DAT_141a040d8,1,0,L"ChartMoveRight");
    FUN_1405b7610(&DAT_141a04120,0xfffffffe,0,L"ChartMoveUp");
    FUN_1405b7610(&DAT_141a04168,2,0,L"ChartMoveDown");
    FUN_1405b7610(&DAT_141a041b0,0,0,L"ChartTurnLeft");
    FUN_1405b7610(&DAT_141a041f8,0,0,L"ChartTurnRight");
    FUN_1405b7610(&DAT_141a04240,0,0,L"ChartTurnUp");
    FUN_1405b7610(&DAT_141a04288,0,0,L"ChartTurnDown");
    FUN_1405b7610(&DAT_141a042d0,0,0,L"ChartTurnCW");
    FUN_1405b7610(&DAT_141a04318,0,0,L"ChartTurnCCW");
    iVar19 = 0;
    if (0 < (int)DAT_141a06af0) {
      do {
        puVar11 = DAT_141a06b00;
        lVar10 = (longlong)iVar19;
        FUN_1405b7610(DAT_141a06b00 + lVar10 * 0x239 + 10,0,0,L"CamMoveForward");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x13,0,0,L"CamMoveBack");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1c,0,0,L"CamMoveLeft");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x25,0,0,L"CamMoveRight");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x2e,0,0,L"CamMoveUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x37,0,0,L"CamMoveDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x40,0,0,L"CamTurnLeft");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x49,0,0,L"CamTurnRight");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x52,0,0,L"CamTurnUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x5b,0,0,L"CamTurnDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 100,0,0,L"CamTurnCW");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x6d,0,0,L"CamTurnCCW");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x76,0,0,L"CamIncSpeed");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x7f,0,0,L"CamDecSpeed");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x88,0,0,L"CamIncStereobase");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x91,0,0,L"CamDecStereobase");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x9a,0,0,L"CamIncTimeScale");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xa3,0,0,L"CamDecTimeScale");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xac,0,0,L"CamIncExposure");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xb5,0,0,L"CamDecExposure");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xbe,0,0,L"CamScrollUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 199,0,0,L"CamScrollDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xd0,0,0,L"ShipMoveForward");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xd9,0,0,L"ShipMoveBack");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xe2,0,0,L"ShipMoveLeft");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xeb,0,0,L"ShipMoveRight");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xf4,0,0,L"ShipMoveUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0xfd,0,0,L"ShipMoveDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x106,0,0,L"ShipTurnLeft");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x10f,0,0,L"ShipTurnRight");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x118,0,0,L"ShipTurnUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x121,0,0,L"ShipTurnDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x12a,0,0,L"ShipTurnCW");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x133,0,0,L"ShipTurnCCW");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x13c,0,0,L"ShipRudderPlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x145,0,0,L"ShipRudderMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x14e,0,0,L"ShipElevatorPlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x157,0,0,L"ShipElevatorMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x160,0,0,L"ShipAileronsPlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x169,0,0,L"ShipAileronsMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x172,0,0,L"ShipFlapsPlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x17b,0,0,L"ShipFlapsMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x184,0,0,L"ShipMainEnginePlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x18d,0,0,L"ShipMainEngineMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x196,0,0,L"ShipRetroEnginePlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x19f,0,0,L"ShipRetroEngineMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1a8,0,0,L"ShipHoverEnginePlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1b1,0,0,L"ShipHoverEngineMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1ba,0,0,L"ShipWarpDrivePlus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1c3,0,0,L"ShipWarpDriveMinus");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1cc,0,0,L"ChartMoveForward");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1d5,0,0,L"ChartMoveBack");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1de,0,0,L"ChartMoveLeft");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1e7,0,0,L"ChartMoveRight");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1f0,0,0,L"ChartMoveUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x1f9,0,0,L"ChartMoveDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x202,0,0,L"ChartTurnLeft");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x20b,0,0,L"ChartTurnRight");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x214,0,0,L"ChartTurnUp");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x21d,0,0,L"ChartTurnDown");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x226,0,0,L"ChartTurnCW");
        FUN_1405b7610(puVar11 + lVar10 * 0x239 + 0x22f,0,0,L"ChartTurnCCW");
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)DAT_141a06af0);
    }
    FUN_1405af850(&DAT_141a031f0);
  }
  return;
}



