/* SpaceEngine decompilation, addresses 0x140140000-0x14014ffff */

/* 140140278  common_fsopen<char>  size=185 */

/* [analysis] engine; 185 bytes, 50 instrs, 9 branches; callers: 1, callees: 6 */

_iobuf * __cdecl common_fsopen<char>(char *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  _iobuf *p_Var2;
  longlong local_res8;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
  }
  else if (*param_1 == '\0') {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
  }
  else {
    FUN_140151100(&local_res8);
    if (local_res8 != 0) {
      p_Var2 = (_iobuf *)FUN_140151524(param_1,param_2,param_3,local_res8,0);
      if (p_Var2 == (_iobuf *)0x0) {
        __acrt_stdio_free_stream(local_res8);
      }
      FUN_140142d24(local_res8);
      return p_Var2;
    }
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x18;
  }
  return (_iobuf *)0x0;
}



/* 14014033c  FUN_14014033c  size=11 */

/* [analysis] engine; 11 bytes, 2 instrs, 0 branches; callers: 7, callees: 1 */

void FUN_14014033c(char *param_1,char *param_2)

{
  common_fsopen<char>(param_1,param_2,0x40);
  return;
}



/* 140140348  FUN_140140348  size=207 */

/* [analysis] engine; 207 bytes, 60 instrs, 13 branches; callers: 3, callees: 0 */

uint FUN_140140348(uint param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (param_1 != 0) {
    if (param_1 < 0xe) {
      return *(uint *)(&DAT_1406682d4 + (ulonglong)(param_1 - 1) * 8);
    }
    if (param_1 < 0x719) {
      uVar5 = 0x2d;
      uVar9 = 0;
      uVar7 = 0x2c;
      do {
        uVar8 = uVar5 >> 1;
        if (uVar8 == 0) {
          if (uVar5 != 0) {
            puVar4 = (uint *)(&DAT_1406682d0 + uVar9 * 8);
            if (param_1 != *puVar4) {
              puVar4 = (uint *)0x0;
            }
LAB_1401403e9:
            if (puVar4 != (uint *)0x0) {
              return puVar4[1];
            }
          }
          break;
        }
        uVar6 = uVar8 - 1;
        if ((uVar5 & 1) != 0) {
          uVar6 = uVar8;
        }
        lVar1 = uVar6 + uVar9;
        puVar4 = (uint *)(&DAT_1406682d0 + lVar1 * 8);
        if (param_1 == *puVar4) goto LAB_1401403e9;
        uVar3 = lVar1 - 1;
        uVar5 = uVar6;
        if (*puVar4 <= param_1) {
          uVar9 = lVar1 + 1;
          uVar3 = uVar7;
          uVar5 = uVar8;
        }
        uVar7 = uVar3;
      } while (uVar9 <= uVar3);
    }
  }
  if (param_1 - 0x13 < 0x12) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x16;
    if (param_1 - 0xbc < 0xf) {
      uVar2 = 8;
    }
  }
  return uVar2;
}



/* 140140418  FUN_140140418  size=37 */

/* [analysis] engine; 37 bytes, 13 instrs, 0 branches; callers: 20, callees: 3 */

void FUN_140140418(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_140140464();
  *puVar1 = param_1;
  uVar2 = FUN_140140348(param_1);
  puVar1 = (undefined4 *)FUN_140140488();
  *puVar1 = uVar2;
  return;
}



/* 140140440  FUN_140140440  size=34 */

/* [analysis] engine; 34 bytes, 11 instrs, 0 branches; callers: 3, callees: 1 */

void FUN_140140440(undefined4 param_1,longlong param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_2 + 0x38) = 1;
  *(undefined4 *)(param_2 + 0x34) = param_1;
  uVar1 = FUN_140140348();
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  *(undefined1 *)(param_2 + 0x30) = 1;
  return;
}



/* 140140464  FUN_140140464  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 25, callees: 1 */

undefined * FUN_140140464(void)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = FUN_14014a8a0();
  puVar2 = (undefined *)(lVar1 + 0x24);
  if (lVar1 == 0) {
    puVar2 = &DAT_140759a24;
  }
  return puVar2;
}



/* 140140488  FUN_140140488  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 266, callees: 1 */

undefined * FUN_140140488(void)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = FUN_14014a8a0();
  puVar2 = (undefined *)(lVar1 + 0x20);
  if (lVar1 == 0) {
    puVar2 = &DAT_140759a20;
  }
  return puVar2;
}



/* 1401404ac  FUN_1401404ac  size=41 */

/* [analysis] engine; 41 bytes, 15 instrs, 2 branches; callers: 2, callees: 2 */

undefined4 FUN_1401404ac(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_14012fb04();
    uVar1 = 0x16;
  }
  else {
    puVar2 = (undefined4 *)FUN_140140488();
    uVar1 = 0;
    *param_1 = *puVar2;
  }
  return uVar1;
}



/* 1401404d8  FUN_1401404d8  size=122 */

/* [analysis] engine; 122 bytes, 39 instrs, 4 branches; callers: 1, callees: 5 */

undefined4 FUN_1401404d8(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_2);
  }
  else {
    if ((*(uint *)(param_1 + 0x14) >> 0xc & 1) == 0) {
      FUN_140142d18();
      uVar1 = FUN_140140554(param_1,param_2);
      FUN_140142d24(param_1);
      return uVar1;
    }
    __acrt_stdio_free_stream();
  }
  return 0xffffffff;
}



/* 140140554  FUN_140140554  size=165 */

/* [analysis] engine; 165 bytes, 51 instrs, 6 branches; callers: 1, callees: 7 */

undefined4 FUN_140140554(FILE *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xd & 1) != 0) {
      uVar1 = FUN_1401408b4();
      __acrt_stdio_free_buffer_nolock(param_1);
      iVar2 = _fileno(param_1);
      iVar2 = FUN_140151638(iVar2,param_2);
      if (iVar2 < 0) {
        uVar1 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_14014aa00();
        param_1->_tmpfname = (char *)0x0;
      }
    }
    __acrt_stdio_free_stream(param_1);
  }
  return uVar1;
}



/* 1401405fc  FUN_1401405fc  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 122, callees: 2 */

undefined4 FUN_1401405fc(undefined4 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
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
    param_1 = PTR_PTR_140759d88._0_4_;
  }
  uVar1 = FUN_1401404d8(param_1,local_48);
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
  return uVar1;
}



/* 140140694  FUN_140140694  size=156 */

/* [analysis] engine; 156 bytes, 56 instrs, 10 branches; callers: 1, callees: 3 */

void FUN_140140694(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  
  FUN_140142d18(*param_2);
  if ((*(longlong *)*param_3 != 0) &&
     (uVar1 = *(uint *)(*(longlong *)*param_3 + 0x14), (uVar1 >> 0xd & 1) != 0)) {
    if (((((byte)uVar1 & 3) == 2) && ((uVar1 & 0xc0) != 0)) || ((uVar1 >> 0xb & 1) != 0)) {
      if ((*(char *)param_3[2] != '\0') || ((*(uint *)(*(longlong *)*param_3 + 0x14) >> 1 & 1) != 0)
         ) {
        iVar2 = FUN_140140940(*(undefined8 *)*param_3);
        if (iVar2 == -1) {
          *(undefined4 *)param_3[3] = 0xffffffff;
        }
        else {
          *(int *)param_3[1] = *(int *)param_3[1] + 1;
        }
      }
    }
    else {
      *(int *)param_3[1] = *(int *)param_3[1] + 1;
    }
  }
  FUN_140142d24(*param_4);
  return;
}



/* 140140730  FUN_140140730  size=225 */

/* [analysis] engine; 225 bytes, 64 instrs, 8 branches; callers: 1, callees: 3 */

void FUN_140140730(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined1 local_res10 [16];
  undefined4 *local_res20;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong *local_40;
  longlong *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_res20 = param_4;
  __acrt_lock(*param_2);
  plVar1 = DAT_140806fc8 + DAT_140806fc0;
  for (plVar3 = DAT_140806fc8; local_40 = plVar3, plVar3 != plVar1; plVar3 = plVar3 + 1) {
    local_58 = *plVar3;
    if ((local_58 != 0) && (uVar2 = *(uint *)(local_58 + 0x14), (uVar2 >> 0xd & 1) != 0)) {
      if (((((byte)uVar2 & 3) == 2) && ((uVar2 & 0xc0) != 0)) || ((uVar2 >> 0xb & 1) != 0)) {
        local_20 = param_3[2];
        local_28 = param_3[1];
        local_30 = *param_3;
        local_38 = &local_58;
        local_50 = local_58;
        local_48 = local_58;
        FUN_140140694(local_res10,&local_48,&local_38,&local_50);
      }
      else {
        *(int *)*param_3 = *(int *)*param_3 + 1;
      }
    }
  }
  __acrt_unlock(*param_4);
  return;
}



/* 140140814  FUN_140140814  size=64 */

/* [analysis] engine; 64 bytes, 20 instrs, 0 branches; callers: 1, callees: 3 */

undefined4
FUN_140140814(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  
  FUN_140142d18(*param_2);
  uVar1 = FUN_140140940(*(undefined8 *)*param_3);
  FUN_140142d24(*param_4);
  return uVar1;
}



/* 140140854  common_flush_all  size=93 */

/* [analysis] engine; 93 bytes, 26 instrs, 0 branches; callers: 3, callees: 1 */

int __cdecl common_flush_all(bool param_1)

{
  char local_res8 [8];
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  char *local_18;
  int *local_10;
  
  local_res20[0] = 0;
  local_20 = local_res20;
  local_res18[0] = 0;
  local_18 = local_res8;
  local_10 = local_res18;
  local_28 = 8;
  local_24 = 8;
  local_res8[0] = param_1;
  FUN_140140730(local_res10,&local_24,&local_20,&local_28);
  if (local_res8[0] != '\0') {
    local_res18[0] = local_res20[0];
  }
  return local_res18[0];
}



/* 1401408b4  FUN_1401408b4  size=140 */

/* [analysis] engine; 140 bytes, 47 instrs, 6 branches; callers: 6, callees: 2 */

undefined8 FUN_1401408b4(FILE *param_1,undefined8 param_2)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)((longlong)&param_1->_base + 4);
  if ((((byte)uVar2 & 3) == 2) && ((uVar2 & 0xc0) != 0)) {
    iVar5 = *(int *)&param_1->_ptr - param_1->_cnt;
    *(undefined4 *)&param_1->_base = 0;
    pcVar3 = *(char **)&param_1->_cnt;
    param_1->_ptr = pcVar3;
    if (0 < iVar5) {
      iVar4 = _fileno(param_1);
      iVar4 = FUN_14015228c(iVar4,pcVar3,iVar5,param_2);
      if (iVar5 != iVar4) {
        LOCK();
        puVar1 = (uint *)((longlong)&param_1->_base + 4);
        *puVar1 = *puVar1 | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if ((*(uint *)((longlong)&param_1->_base + 4) >> 2 & 1) != 0) {
        LOCK();
        puVar1 = (uint *)((longlong)&param_1->_base + 4);
        *puVar1 = *puVar1 & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}



/* 140140940  FUN_140140940  size=210 */

/* [analysis] engine; 210 bytes, 62 instrs, 10 branches; callers: 2, callees: 5 */

int FUN_140140940(FILE *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 in_XMM0_Da;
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
    in_XMM0_Da = PTR_PTR_140759d88._0_4_;
  }
  if (param_1 == (FILE *)0x0) {
    iVar1 = common_flush_all(false);
    goto LAB_1401409c5;
  }
  iVar1 = FUN_1401408b4(in_XMM0_Da,local_48);
  if (iVar1 == 0) {
    if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xb & 1) != 0) {
      iVar1 = _fileno(param_1);
      iVar1 = _commit(iVar1);
      if (iVar1 != 0) goto LAB_1401409a0;
    }
    iVar1 = 0;
  }
  else {
LAB_1401409a0:
    iVar1 = -1;
  }
LAB_1401409c5:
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
  return iVar1;
}



/* 140140a1c  fflush  size=103 */

/* [analysis] engine; 103 bytes, 30 instrs, 6 branches; callers: 4, callees: 2 */

int __cdecl fflush(FILE *_File)

{
  uint uVar1;
  int iVar2;
  undefined1 local_res8 [8];
  FILE *local_res10;
  FILE *local_res18;
  FILE **local_res20;
  FILE *local_18 [3];
  
  local_res10 = _File;
  if (_File == (FILE *)0x0) {
    iVar2 = common_flush_all(false);
  }
  else {
    uVar1 = *(uint *)((longlong)&_File->_base + 4);
    if (((((byte)uVar1 & 3) == 2) && ((uVar1 & 0xc0) != 0)) || ((uVar1 >> 0xb & 1) != 0)) {
      local_res20 = &local_res10;
      local_res18 = _File;
      local_18[0] = _File;
      iVar2 = FUN_140140814(local_res8,local_18,&local_res20,&local_res18);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* 140140a84  FUN_140140a84  size=618 */

/* [analysis] engine; 618 bytes, 181 instrs, 34 branches; callers: 1, callees: 7 */

ulonglong FUN_140140a84(undefined1 *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                       FILE *param_5)

{
  uint *puVar1;
  FILE *_File;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  
  _File = param_5;
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  if (param_1 == (undefined1 *)0x0) {
LAB_140140abd:
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
  }
  else {
    if ((param_5 == (FILE *)0x0) || (0xffffffffffffffff / param_3 < param_4)) {
      if (param_2 != 0xffffffffffffffff) {
        FUN_1405f43a0(param_1,0,param_2);
      }
      if ((param_5 == (FILE *)0x0) || (0xffffffffffffffff / param_3 < param_4)) goto LAB_140140abd;
    }
    if (((ulonglong)param_5->_base & 0x4c000000000) == 0) {
      uVar4 = 0x1000;
    }
    else {
      uVar4 = (ulonglong)(uint)param_5->_charbuf;
    }
    param_5._0_4_ = (uint)uVar4;
    uVar6 = param_3 * param_4;
    uVar5 = param_2;
    puVar7 = param_1;
    while( true ) {
      if (uVar6 == 0) {
        return param_4;
      }
      if (((ulonglong)_File->_base & 0x4c000000000) == 0) break;
      uVar8 = *(uint *)&_File->_base;
      if (uVar8 == 0) break;
      if ((int)uVar8 < 0) {
LAB_140140cd2:
        LOCK();
        puVar1 = (uint *)((longlong)&_File->_base + 4);
        *puVar1 = *puVar1 | 0x10;
        UNLOCK();
LAB_140140cde:
        return (param_3 * param_4 - uVar6) / param_3;
      }
      if (uVar6 < (ulonglong)(longlong)(int)uVar8) {
        uVar8 = (uint)uVar6;
      }
      if (uVar5 < uVar8) goto LAB_140140caf;
      if (uVar8 != 0) {
        if (puVar7 != (undefined1 *)0x0) {
          if (_File->_ptr != (char *)0x0) {
            FUN_1405f3b80(puVar7);
            goto LAB_140140bd4;
          }
          FUN_1405f43a0(puVar7,0,uVar5);
        }
        puVar3 = (undefined4 *)FUN_140140488();
        *puVar3 = 0x16;
        FUN_14012fb04();
      }
LAB_140140bd4:
      *(uint *)&_File->_base = *(int *)&_File->_base - uVar8;
      uVar4 = (ulonglong)uVar8;
      _File->_ptr = _File->_ptr + uVar8;
LAB_140140bed:
      uVar6 = uVar6 - uVar4;
      puVar7 = puVar7 + uVar4;
      uVar5 = uVar5 - uVar4;
LAB_140140c94:
      uVar4 = (ulonglong)(uint)param_5;
    }
    if (uVar6 < uVar4) {
      iVar2 = FUN_140153188(_File);
      if (iVar2 == -1) goto LAB_140140cde;
      if (uVar5 != 0) {
        *puVar7 = (char)iVar2;
        uVar6 = uVar6 - 1;
        param_5._0_4_ = _File->_charbuf;
        puVar7 = puVar7 + 1;
        uVar5 = uVar5 - 1;
        goto LAB_140140c94;
      }
    }
    else {
      uVar9 = uVar6 & 0xffffffff;
      if (0x7fffffff < uVar6) {
        uVar9 = 0x7fffffff;
      }
      if ((int)uVar4 != 0) {
        uVar9 = (ulonglong)(uint)((int)uVar9 - (int)(uVar9 % uVar4));
      }
      if (uVar9 <= uVar5) {
        *(undefined4 *)&_File->_base = 0;
        _File->_ptr = *(char **)&_File->_cnt;
        iVar2 = _fileno(_File);
        iVar2 = FUN_140152d28(iVar2,puVar7,uVar9);
        if (iVar2 == 0) {
          LOCK();
          puVar1 = (uint *)((longlong)&_File->_base + 4);
          *puVar1 = *puVar1 | 8;
          UNLOCK();
          goto LAB_140140cde;
        }
        if (-1 < iVar2) {
          uVar4 = (ulonglong)iVar2;
          goto LAB_140140bed;
        }
        goto LAB_140140cd2;
      }
    }
LAB_140140caf:
    if (param_2 != 0xffffffffffffffff) {
      FUN_1405f43a0(param_1,0,param_2);
    }
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x22;
  }
  FUN_14012fb04();
  return 0;
}



/* 140140cf0  fread  size=29 */

/* [analysis] engine; 29 bytes, 8 instrs, 0 branches; callers: 82, callees: 1 */

size_t __cdecl fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
  sVar1 = fread_s(_DstBuf,0xffffffffffffffff,_ElementSize,_Count,_File);
  return sVar1;
}



/* 140140d10  fread_s  size=165 */

/* [analysis] engine; 165 bytes, 48 instrs, 5 branches; callers: 1, callees: 6 */

size_t __cdecl fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  if ((_ElementSize != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      FUN_140142d18(_File);
      sVar2 = FUN_140140a84(_DstBuf,_DstSize,_ElementSize,_Count,_File);
      FUN_140142d24(_File);
      return sVar2;
    }
    if (_DstSize != 0xffffffffffffffff) {
      FUN_1405f43a0(_DstBuf,0,_DstSize);
    }
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
  }
  return 0;
}



/* 140140db8  operator()<>  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 0 branches; callers: 1, callees: 3 */

undefined8
operator()<>(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  FUN_140142d18(*param_2);
  uVar1 = FUN_140140df8(param_3);
  FUN_140142d24(*param_4);
  return uVar1;
}



/* 140140df8  FUN_140140df8  size=126 */

/* [analysis] engine; 126 bytes, 35 instrs, 0 branches; callers: 1, callees: 3 */

undefined8 FUN_140140df8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  
  uVar1 = param_1[1];
  uVar2 = *(undefined8 *)*param_1;
  uVar3 = FUN_14014c324(uVar2);
  uVar4 = FUN_140140f14(*(undefined8 *)param_1[2],*(undefined8 *)param_1[3],
                        *(undefined8 *)param_1[4],*(undefined8 *)*param_1,param_1[1]);
  FUN_14014c3ec(uVar3,uVar2,uVar1);
  return uVar4;
}



/* 140140e78  FUN_140140e78  size=156 */

/* [analysis] engine; 156 bytes, 45 instrs, 4 branches; callers: 1, callees: 2 */

undefined8
FUN_140140e78(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,longlong param_5
             )

{
  undefined8 uVar1;
  undefined8 local_res8;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined1 local_48 [8];
  longlong local_40;
  longlong local_38;
  longlong *local_30;
  longlong local_28;
  undefined8 *local_20;
  longlong *local_18;
  longlong *local_10;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    local_res8 = param_1;
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    if (param_4 != 0) {
      local_30 = &local_res20;
      local_28 = param_5;
      local_20 = &local_res8;
      local_18 = &local_res10;
      local_10 = &local_res18;
      local_40 = param_4;
      local_38 = param_4;
      uVar1 = operator()<>(local_48,&local_38,&local_30,&local_40);
      return uVar1;
    }
    *(undefined1 *)(param_5 + 0x30) = 1;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_5);
  }
  return 0;
}



/* 140140f14  FUN_140140f14  size=529 */

/* [analysis] engine; 529 bytes, 155 instrs, 26 branches; callers: 1, callees: 6 */

ulonglong FUN_140140f14(char *param_1,ulonglong param_2,ulonglong param_3,FILE *param_4,
                       longlong param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((param_4 != (FILE *)0x0) &&
       ((param_1 != (char *)0x0 && (param_3 <= 0xffffffffffffffff / param_2)))) {
      if (((ulonglong)param_4->_base & 0x4c000000000) == 0) {
        uVar8 = 0x1000;
      }
      else {
        uVar8 = param_4->_charbuf;
      }
      uVar6 = param_2 * param_3;
      do {
        if (uVar6 == 0) {
          return param_3;
        }
        if ((((ulonglong)param_4->_base & 0xc000000000) == 0) || (*(int *)&param_4->_base == 0)) {
          if (uVar8 <= uVar6) {
            if ((((ulonglong)param_4->_base & 0xc000000000) != 0) &&
               (iVar2 = FUN_1401408b4(param_4), iVar2 != 0)) goto LAB_1401410cb;
            uVar4 = uVar6;
            if (uVar8 != 0) {
              uVar4 = uVar6 - uVar6 % (ulonglong)uVar8;
            }
            uVar7 = 0xfffffffe;
            if (uVar4 < 0xfffffffe) {
              uVar7 = (uint)uVar4;
            }
            iVar2 = _fileno(param_4);
            uVar3 = FUN_14015228c(iVar2,param_1,uVar7,param_5);
            if (uVar3 != 0xffffffff) {
              uVar5 = uVar3;
              if (uVar7 < uVar3) {
                uVar5 = uVar7;
              }
              uVar4 = (ulonglong)uVar5;
              uVar6 = uVar6 - uVar4;
              if (uVar7 <= uVar3) goto LAB_140141112;
            }
LAB_1401410c6:
            LOCK();
            puVar1 = (uint *)((longlong)&param_4->_base + 4);
            *puVar1 = *puVar1 | 0x10;
            UNLOCK();
LAB_1401410cb:
            return (param_2 * param_3 - uVar6) / param_2;
          }
          iVar2 = FUN_140153474((int)*param_1,param_4,param_5);
          if (iVar2 == -1) goto LAB_1401410cb;
          uVar8 = param_4->_charbuf;
          uVar6 = uVar6 - 1;
          if ((int)uVar8 < 1) {
            uVar8 = 1;
            uVar4 = 1;
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          if (*(int *)&param_4->_base < 0) goto LAB_1401410c6;
          if (((ulonglong)param_4->_base & 0x100000000) != 0) goto LAB_1401410cb;
          uVar4 = uVar6;
          if ((ulonglong)(longlong)*(int *)&param_4->_base <= uVar6) {
            uVar4 = (longlong)*(int *)&param_4->_base;
          }
          FUN_1405f3b80(param_4->_ptr,param_1,uVar4);
          *(int *)&param_4->_base = *(int *)&param_4->_base - (int)uVar4;
          uVar6 = uVar6 - uVar4;
          param_4->_ptr = param_4->_ptr + uVar4;
        }
LAB_140141112:
        param_1 = param_1 + uVar4;
      } while( true );
    }
    *(undefined1 *)(param_5 + 0x30) = 1;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_5);
  }
  return 0;
}



/* 140141128  FUN_140141128  size=161 */

/* [analysis] engine; 161 bytes, 42 instrs, 4 branches; callers: 54, callees: 2 */

undefined8 FUN_140141128(void)

{
  undefined8 uVar1;
  longlong lVar2;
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
  uVar1 = FUN_140140e78();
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
  return uVar1;
}



/* 1401411cc  FUN_1401411cc  size=214 */

/* [analysis] engine; 214 bytes, 72 instrs, 14 branches; api: _fgetc_nolock; callers: 0, callees: 5
    */

char * FUN_1401411cc(char *param_1,int param_2,_iobuf *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  if ((param_1 != (char *)0x0) || (bVar1 = false, param_2 == 0)) {
    bVar1 = true;
  }
  if (((bVar1) && (-1 < param_2)) && (param_3 != (_iobuf *)0x0)) {
    if (param_2 != 0) {
      FUN_140142d18(param_3);
      bVar1 = __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(param_3);
      pcVar5 = (char *)0x0;
      if (bVar1) {
        pcVar4 = param_1;
        for (iVar6 = 1; iVar6 != param_2; iVar6 = iVar6 + 1) {
          iVar2 = _fgetc_nolock(param_3);
          if (iVar2 == -1) {
            if (pcVar4 == param_1) goto LAB_140141292;
            break;
          }
          *pcVar4 = (char)iVar2;
          pcVar4 = pcVar4 + 1;
          if ((char)iVar2 == '\n') break;
        }
        *pcVar4 = '\0';
        pcVar5 = param_1;
      }
LAB_140141292:
      FUN_140142d24(param_3);
      return pcVar5;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
  }
  return (char *)0x0;
}



/* 1401412ac  FUN_1401412ac  size=155 */

/* [analysis] engine; 155 bytes, 46 instrs, 3 branches; callers: 2, callees: 4 */

undefined4 FUN_1401412ac(longlong param_1,undefined8 param_2,uint param_3,longlong param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (2 < param_3)) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_140142d18();
    uVar1 = FUN_140141444(param_1,param_2,param_3,param_4);
    FUN_140142d24(param_1);
  }
  return uVar1;
}



/* 140141348  FUN_140141348  size=250 */

/* [analysis] engine; 250 bytes, 75 instrs, 13 branches; callers: 1, callees: 1 */

ulonglong FUN_140141348(longlong *param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong in_RAX;
  longlong lVar3;
  
  if ((((param_3 != 2) &&
       (in_RAX = (ulonglong)*(uint *)((longlong)param_1 + 0x14),
       (*(uint *)((longlong)param_1 + 0x14) & 0x4c0) != 0)) &&
      (in_RAX = (ulonglong)*(uint *)((longlong)param_1 + 0x14),
      (*(uint *)((longlong)param_1 + 0x14) & 6) == 0)) && (0 < (int)param_1[2])) {
    uVar1 = *(uint *)(param_1 + 3);
    in_RAX = (longlong)(int)uVar1 >> 6;
    if ((-1 < *(char *)((&DAT_140807530)[in_RAX] + 0x38 + (ulonglong)(uVar1 & 0x3f) * 0x48)) &&
       (*(char *)((&DAT_140807530)[in_RAX] + 0x39 + (ulonglong)(uVar1 & 0x3f) * 0x48) == '\0')) {
      if (param_3 == 0) {
        in_RAX = FUN_1401537b4(uVar1,0,1);
        if ((longlong)in_RAX < 0) goto LAB_140141430;
        lVar3 = in_RAX - (longlong)(int)param_1[2];
        in_RAX = param_2 - lVar3;
        iVar2 = (int)((longlong)param_2 >> 0x3f);
        if ((-iVar2 != -(int)(lVar3 >> 0x3f)) && (-(uint)(0x7fffffffffffffff < in_RAX) != iVar2))
        goto LAB_140141430;
        param_2 = in_RAX;
      }
      if ((param_1[1] - *param_1 <= (longlong)param_2) &&
         ((longlong)param_2 <= (longlong)(int)param_1[2])) {
        *param_1 = *param_1 + param_2;
        *(int *)(param_1 + 2) = (int)param_1[2] - (int)param_2;
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
LAB_140141430:
  return in_RAX & 0xffffffffffffff00;
}



/* 140141444  FUN_140141444  size=234 */

/* [analysis] engine; 234 bytes, 74 instrs, 9 branches; api: FUN_140141760, FUN_140153660; callers:
   1, callees: 2 */

int FUN_140141444(undefined8 *param_1,longlong param_2,int param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  if ((*(uint *)((longlong)param_1 + 0x14) >> 0xd & 1) == 0) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    iVar2 = -1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
  }
  else {
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffff7;
    UNLOCK();
    cVar1 = FUN_140141348();
    if (cVar1 == '\0') {
      if (param_3 == 1) {
        lVar3 = thunk_FUN_140141760(param_1,param_4);
        param_2 = param_2 + lVar3;
        param_3 = 0;
      }
      FUN_1401408b4(param_1,param_4);
      *param_1 = param_1[1];
      *(undefined4 *)(param_1 + 2) = 0;
      if ((*(uint *)((longlong)param_1 + 0x14) >> 2 & 1) == 0) {
        if ((((byte)*(undefined4 *)((longlong)param_1 + 0x14) & 0x41) == 0x41) &&
           ((*(uint *)((longlong)param_1 + 0x14) >> 8 & 1) == 0)) {
          *(undefined4 *)(param_1 + 4) = 0x200;
        }
      }
      else {
        LOCK();
        *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffffc;
        UNLOCK();
      }
      lVar3 = thunk_FUN_140153660(*(undefined4 *)(param_1 + 3),param_2,param_3,param_4);
      iVar2 = (lVar3 != -1) - 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* 140141530  FUN_140141530  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 2, callees: 2 */

undefined4 FUN_140141530(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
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
    param_1 = PTR_PTR_140759d88._0_4_;
  }
  uVar1 = FUN_1401412ac(param_1,param_2,param_3,local_48);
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
  return uVar1;
}



/* 1401415c8  FUN_1401415c8  size=155 */

/* [analysis] engine; 155 bytes, 41 instrs, 4 branches; callers: 13, callees: 2 */

undefined4 FUN_1401415c8(undefined4 param_1,int param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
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
    param_1 = PTR_PTR_140759d88._0_4_;
  }
  uVar1 = FUN_1401412ac(param_1,(longlong)param_2,param_3,local_48);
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
  return uVar1;
}



/* 140141664  FUN_140141664  size=141 */

/* [analysis] engine; 141 bytes, 40 instrs, 3 branches; callers: 1, callees: 4 */

ulonglong FUN_140141664(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_140142d18();
    uVar1 = FUN_140141760(param_1,param_2);
    if (0x7fffffff < (longlong)uVar1) {
      *(undefined1 *)(param_2 + 0x30) = 1;
      *(undefined4 *)(param_2 + 0x2c) = 0x16;
      uVar1 = 0xffffffff;
    }
    FUN_140142d24(param_1);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}



/* 1401416f4  FUN_1401416f4  size=107 */

/* [analysis] engine; 107 bytes, 32 instrs, 2 branches; callers: 1, callees: 4 */

undefined8 FUN_1401416f4(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_2);
    uVar1 = 0xffffffffffffffff;
  }
  else {
    FUN_140142d18();
    uVar1 = FUN_140141760(param_1,param_2);
    FUN_140142d24(param_1);
  }
  return uVar1;
}



/* 140141760  FUN_140141760  size=336 */

/* [analysis] engine; 336 bytes, 103 instrs, 18 branches; api: FUN_140153540; callers: 2, callees: 5
    */

ulonglong FUN_140141760(FILE *param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (param_1 == (FILE *)0x0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_2);
  }
  else {
    uVar2 = _fileno(param_1);
    if (*(int *)&param_1->_base < 0) {
      *(undefined4 *)&param_1->_base = 0;
    }
    lVar3 = thunk_FUN_140153540(uVar2,0,1,param_2);
    if (-1 < lVar3) {
      if (((ulonglong)param_1->_base & 0xc000000000) == 0) {
        return lVar3 - *(int *)&param_1->_base;
      }
      uVar6 = (longlong)param_1->_ptr - *(longlong *)&param_1->_cnt;
      uVar4 = (ulonglong)(uVar2 & 0x3f);
      lVar5 = (longlong)(int)uVar2 >> 6;
      cVar1 = *(char *)((&DAT_140807530)[lVar5] + 0x39 + uVar4 * 0x48);
      if (((ulonglong)param_1->_base & 0x300000000) == 0) {
        if ((*(uint *)((longlong)&param_1->_base + 4) >> 2 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x30) = 1;
          *(undefined4 *)(param_2 + 0x2c) = 0x16;
          return 0xffffffffffffffff;
        }
      }
      else {
        if ((cVar1 == '\x01') &&
           ((*(byte *)((&DAT_140807530)[lVar5] + 0x3d + uVar4 * 0x48) & 2) != 0)) {
          uVar4 = FUN_140141a0c(param_1,lVar3,param_2);
          return uVar4;
        }
        if (*(char *)((&DAT_140807530)[lVar5] + 0x38 + uVar4 * 0x48) < '\0') {
          lVar5 = FUN_140141b94(*(undefined8 *)&param_1->_cnt,param_1->_ptr,
                                CONCAT71(0x1408075,cVar1));
          uVar6 = uVar6 + lVar5;
        }
      }
      if (lVar3 == 0) {
        return uVar6;
      }
      if (((ulonglong)param_1->_base & 0x100000000) != 0) {
        uVar4 = FUN_1401418b0(param_1,lVar3,uVar6,param_2);
        return uVar4;
      }
      if (cVar1 == '\x01') {
        uVar6 = uVar6 >> 1;
      }
      return uVar6 + lVar3;
    }
  }
  return 0xffffffffffffffff;
}



/* 1401418b0  FUN_1401418b0  size=347 */

/* [analysis] engine; 347 bytes, 109 instrs, 12 branches; api: FUN_140153540; callers: 1, callees: 2
    */

longlong FUN_1401418b0(FILE *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  bool bVar8;
  
  uVar2 = _fileno(param_1);
  uVar4 = (ulonglong)(uVar2 & 0x3f);
  cVar1 = *(char *)((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + 0x39 + uVar4 * 0x48);
  lVar7 = (ulonglong)(cVar1 == '\x01') + 1;
  if (*(int *)&param_1->_base != 0) {
    pcVar6 = param_1->_ptr + ((longlong)*(int *)&param_1->_base - *(longlong *)&param_1->_cnt);
    if (*(char *)((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + 0x38 + uVar4 * 0x48) < '\0') {
      lVar3 = thunk_FUN_140153540(uVar2,0,2,param_4);
      if (lVar3 == param_2) {
        lVar3 = FUN_140141b94(*(longlong *)&param_1->_cnt,pcVar6 + *(longlong *)&param_1->_cnt,cVar1
                             );
        pcVar5 = pcVar6 + lVar3;
        bVar8 = (*(uint *)((longlong)&param_1->_base + 4) >> 5 & 1) == 0;
      }
      else {
        lVar3 = thunk_FUN_140153540(uVar2,param_2,0,param_4);
        if (lVar3 == -1) {
          return -1;
        }
        pcVar5 = (char *)0x200;
        if (((0x200 < (longlong)pcVar6) ||
            ((*(uint *)((longlong)&param_1->_base + 4) >> 6 & 1) == 0)) ||
           ((*(uint *)((longlong)&param_1->_base + 4) >> 8 & 1) != 0)) {
          pcVar5 = (char *)(longlong)param_1->_charbuf;
        }
        bVar8 = (*(byte *)((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + 0x38 + uVar4 * 0x48) & 4)
                == 0;
      }
      pcVar6 = pcVar5;
      if (!bVar8) {
        pcVar6 = pcVar5 + (ulonglong)((byte)(cVar1 - 1U) < 2) + 1;
      }
    }
    param_2 = (param_3 / lVar7 - (longlong)pcVar6 / lVar7) + param_2;
  }
  return param_2;
}



/* 140141a0c  FUN_140141a0c  size=390 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 390 bytes, 108 instrs, 14 branches; api: FUN_140153540, ReadFile
   (KERNEL32.DLL); callers: 1, callees: 3 */

byte * FUN_140141a0c(FILE *param_1,byte *param_2,undefined8 param_3)

{
  uint uVar1;
  BOOL BVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  longlong lVar8;
  undefined1 auStackY_1088 [32];
  DWORD local_1058 [3];
  byte abStack_1049 [4097];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x140141a26;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_1088;
  uVar1 = _fileno(param_1);
  lVar8 = 0;
  if (*(int *)&param_1->_base != 0) {
    uVar6 = (ulonglong)(uVar1 & 0x3f);
    lVar3 = ((longlong)param_1->_ptr - *(longlong *)&param_1->_cnt) / 2;
    lVar4 = thunk_FUN_140153540(uVar1,*(undefined8 *)
                                       ((&DAT_140807530)[(longlong)(int)uVar1 >> 6] + 0x30 +
                                       uVar6 * 0x48),0,param_3);
    if (lVar4 == *(longlong *)((&DAT_140807530)[(longlong)(int)uVar1 >> 6] + 0x30 + uVar6 * 0x48)) {
      local_1058[0] = 0;
      BVar2 = ReadFile(*(HANDLE *)
                        ((&DAT_140807530)[(longlong)(int)uVar1 >> 6] + 0x28 + uVar6 * 0x48),
                       abStack_1049 + 1,0x1000,local_1058,(LPOVERLAPPED)0x0);
      if (((BVar2 != 0) && (lVar5 = thunk_FUN_140153540(uVar1,param_2,0,param_3), -1 < lVar5)) &&
         (uVar6 = (ulonglong)local_1058[0], lVar3 <= (longlong)uVar6)) {
        pbVar7 = abStack_1049 + 1;
        if (lVar3 != 0) {
          do {
            if (abStack_1049 + uVar6 + 1 <= pbVar7) break;
            if (*pbVar7 == 0xd) {
              if ((pbVar7 < abStack_1049 + uVar6) && (pbVar7[1] == 10)) {
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              pbVar7 = pbVar7 + (char)(&DAT_140759fb0)[*pbVar7];
            }
            lVar8 = lVar8 + 1;
            pbVar7 = pbVar7 + 1;
          } while (lVar8 != lVar3);
        }
        return pbVar7 + (lVar4 - (longlong)(abStack_1049 + 1));
      }
    }
    param_2 = (byte *)0xffffffffffffffff;
  }
  return param_2;
}



/* 140141b94  FUN_140141b94  size=85 */

/* [analysis] engine; 85 bytes, 28 instrs, 5 branches; callers: 2, callees: 0 */

longlong FUN_140141b94(short *param_1,short *param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((byte)(param_3 - 1U) < 2) {
    lVar2 = 0;
    for (; param_1 != param_2; param_1 = param_1 + 1) {
      lVar1 = lVar2 + 1;
      if (*param_1 != 10) {
        lVar1 = lVar2;
      }
      lVar2 = lVar1;
    }
    return lVar2 * 2;
  }
  lVar2 = 0;
  for (; param_1 != param_2; param_1 = (short *)((longlong)param_1 + 1)) {
    lVar1 = lVar2 + 1;
    if ((char)*param_1 != '\n') {
      lVar1 = lVar2;
    }
    lVar2 = lVar1;
  }
  return lVar2;
}



/* 140141bec  FUN_140141bec  size=154 */

/* [analysis] engine; 154 bytes, 40 instrs, 4 branches; callers: 1, callees: 2 */

undefined8 FUN_140141bec(undefined4 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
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
    param_1 = PTR_PTR_140759d88._0_4_;
  }
  uVar1 = FUN_1401416f4(param_1,local_48);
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
  return uVar1;
}



/* 140141c90  FUN_140141c90  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 6, callees: 2 */

undefined4 FUN_140141c90(undefined4 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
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
    param_1 = PTR_PTR_140759d88._0_4_;
  }
  uVar1 = FUN_140141664(param_1,local_48);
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
  return uVar1;
}



/* 140141d28  FUN_140141d28  size=106 */

/* [analysis] engine; 106 bytes, 29 instrs, 6 branches; callers: 1, callees: 2 */

undefined * FUN_140141d28(ulonglong param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  longlong lVar3;
  
  if ((0x8d < param_1) ||
     ((piVar1 = (int *)FUN_140153860(), (ulonglong)(longlong)*piVar1 < param_1 && (param_1 < 100))))
  {
    lVar3 = FUN_140153858();
    piVar1 = (int *)FUN_140153860();
    return *(undefined **)(lVar3 + (longlong)*piVar1 * 8);
  }
  piVar1 = (int *)FUN_140153860();
  if ((ulonglong)(longlong)*piVar1 < param_1) {
    param_1 = param_1 - 100;
    ppuVar2 = &PTR_s_address_in_use_14066b630;
  }
  else {
    ppuVar2 = (undefined **)FUN_140153858();
  }
  return ppuVar2[param_1];
}



/* 140141d94  FUN_140141d94  size=156 */

/* [analysis] engine; 156 bytes, 43 instrs, 5 branches; text: "Visual C++ CRT: Not enough memory to
   complete call to strerror."; callers: 1, callees: 6 */

char * FUN_140141d94(int param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_14014a8a0();
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 0x78) == 0) {
      uVar3 = _calloc_base(0x86,1);
      *(undefined8 *)(lVar2 + 0x78) = uVar3;
      FUN_14014aa00(0);
    }
    if (*(longlong *)(lVar2 + 0x78) != 0) {
      FUN_140141d28((longlong)param_1);
      iVar1 = FUN_140153c30();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return *(char **)(lVar2 + 0x78);
    }
  }
  return "Visual C++ CRT: Not enough memory to complete call to strerror.";
}



/* 140141e40  FUN_140141e40  size=49 */

/* [analysis] engine; 49 bytes, 13 instrs, 3 branches; callers: 1, callees: 2 */

undefined8 FUN_140141e40(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  
  if (((param_1 == 0) || (param_2 == 0)) || (0x7fffffff < param_3)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
  }
  return 0x7fffffff;
}



/* 140141e80  FUN_140141e80  size=132 */

/* [analysis] engine; 132 bytes, 48 instrs, 10 branches; callers: 10, callees: 2 */

ulonglong FUN_140141e80(byte *param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_1408074dc != 0) {
    uVar3 = FUN_140141f10();
    return uVar3;
  }
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (0x7fffffff < param_3)) {
    uVar3 = FUN_140141e40();
    return uVar3;
  }
  if (param_3 == 0) {
    return 0;
  }
  while( true ) {
    bVar1 = *param_1;
    uVar4 = (uint)bVar1;
    param_1 = param_1 + 1;
    bVar2 = *param_2;
    uVar5 = (uint)bVar2;
    param_2 = param_2 + 1;
    if ((uint)bVar1 != (uint)bVar2) {
      uVar4 = bVar1 + 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (bVar2 - 0x41 < 0x1a) {
        uVar5 = bVar2 + 0x20;
      }
    }
    uVar3 = (ulonglong)(uVar4 - uVar5);
    if ((uVar4 - uVar5 != 0) || (uVar4 == 0)) break;
    param_3 = param_3 - 1;
    if (param_3 == 0) {
      return uVar3;
    }
  }
  return uVar3;
}



/* 140141f10  FUN_140141f10  size=346 */

/* [analysis] engine; 346 bytes, 89 instrs, 14 branches; callers: 2, callees: 5 */

int FUN_140141f10(byte *param_1,byte *param_2,ulonglong param_3,undefined8 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong local_28;
  undefined *local_20;
  undefined8 uStack_18;
  char local_10;
  
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (0x7fffffff < param_3)) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    return 0x7fffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  local_10 = '\0';
  if (param_4 == (undefined8 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_20 = PTR_PTR_140759d88;
      local_10 = '\0';
    }
    else {
      local_28 = FUN_14014a840();
      local_20 = *(undefined **)(local_28 + 0x90);
      uStack_18 = *(undefined8 *)(local_28 + 0x88);
      __acrt_update_locale_info(local_28,&local_20);
      FUN_14014ab2c(local_28,&uStack_18);
      if ((*(uint *)(local_28 + 0x3a8) & 2) == 0) {
        local_10 = '\x01';
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) | 2;
      }
    }
  }
  else {
    local_20 = (undefined *)*param_4;
    local_10 = '\0';
  }
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = *(byte *)((ulonglong)bVar1 + *(longlong *)(local_20 + 0x110));
    iVar2 = (uint)bVar1 - (uint)*(byte *)((ulonglong)*param_2 + *(longlong *)(local_20 + 0x110));
    if ((iVar2 != 0) || (bVar1 == 0)) break;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
  } while (param_3 != 0);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return iVar2;
}



/* 14014206c  FUN_14014206c  size=226 */

/* [analysis] engine; 226 bytes, 61 instrs, 12 branches; callers: 7, callees: 5 */

ulonglong FUN_14014206c(longlong param_1)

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
    uVar3 = FUN_140153d5c();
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
      uVar2 = FUN_140153d5c(local_28);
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



/* 140142150  FUN_140142150  size=316 */

/* [analysis] engine; 316 bytes, 94 instrs, 13 branches; callers: 14, callees: 6 */

undefined4 FUN_140142150(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_res18 [16];
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  char local_20;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_78,(__crt_locale_pointers *)0x0);
  uVar2 = 0xfde9;
  if (*(int *)(local_70 + 0xc) == 0xfde9) {
    if ((char)local_60 != '\0') {
      *(uint *)(local_78 + 0x3a8) = *(uint *)(local_78 + 0x3a8) & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_14014cbd8();
    if (iVar1 == 0) {
      if ((char)local_60 != '\0') {
        *(uint *)(local_78 + 0x3a8) = *(uint *)(local_78 + 0x3a8) & 0xfffffffd;
      }
      uVar2 = 1;
    }
    else {
      if ((char)local_60 != '\0') {
        *(uint *)(local_78 + 0x3a8) = *(uint *)(local_78 + 0x3a8) & 0xfffffffd;
      }
      uVar2 = 0;
    }
  }
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = '\0';
  iVar1 = FUN_14013f064(param_1,&local_48,local_res18,uVar2);
  if (iVar1 == 0) {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = '\0';
    iVar1 = FUN_14013f064(param_2,&local_78,local_res18,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_140153d84(local_38,local_68);
    }
    else {
      piVar3 = (int *)FUN_140140488();
      *piVar3 = iVar1;
      uVar2 = 0xffffffff;
    }
    if (local_50 != '\0') {
      FUN_14014aa00(local_68);
    }
  }
  else {
    piVar3 = (int *)FUN_140140488();
    uVar2 = 0xffffffff;
    *piVar3 = iVar1;
  }
  if (local_20 != '\0') {
    FUN_14014aa00(local_38);
  }
  return uVar2;
}



/* 14014228c  FUN_14014228c  size=226 */

/* [analysis] engine; 226 bytes, 61 instrs, 12 branches; callers: 2, callees: 5 */

ulonglong FUN_14014228c(longlong param_1)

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
    uVar3 = FUN_140153db4();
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
      uVar2 = FUN_140153db4(local_28);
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



/* 140142370  operator()<>  size=61 */

/* [analysis] engine; 61 bytes, 19 instrs, 0 branches; callers: 1, callees: 3 */

undefined4
operator()<>(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  
  FUN_140142d18(*param_2);
  uVar1 = FUN_1401423b0(param_3);
  FUN_140142d24(*param_4);
  return uVar1;
}



/* 1401423b0  FUN_1401423b0  size=231 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 231 bytes, 62 instrs, 6 branches; callers: 1, callees: 4 */

undefined8 FUN_1401423b0(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  
  uVar1 = *(ulonglong *)*param_1;
  FUN_1401408b4(*(undefined8 *)param_1[1],param_1[2]);
  __acrt_stdio_free_buffer_nolock(*(undefined8 *)param_1[1]);
  LOCK();
  *(uint *)(*(longlong *)param_1[1] + 0x14) = *(uint *)(*(longlong *)param_1[1] + 0x14) & 0xfffff81f
  ;
  UNLOCK();
  if ((*(byte *)param_1[3] & 4) == 0) {
    lVar2 = *(longlong *)param_1[4];
    uVar4 = (undefined4)(uVar1 & 0xfffffffffffffffe);
    if (lVar2 == 0) {
      lVar2 = _calloc_base(uVar1 & 0xfffffffffffffffe,1);
      FUN_14014aa00(0);
      if (lVar2 == 0) {
        _DAT_140806fd0 = _DAT_140806fd0 + 1;
        return 0xffffffff;
      }
      plVar3 = *(longlong **)param_1[1];
      LOCK();
      *(uint *)((longlong)plVar3 + 0x14) = *(uint *)((longlong)plVar3 + 0x14) | 0x140;
      UNLOCK();
      *(undefined4 *)(plVar3 + 4) = uVar4;
      *plVar3 = lVar2;
      plVar3[1] = lVar2;
      goto LAB_140142481;
    }
    plVar3 = *(longlong **)param_1[1];
    LOCK();
    *(uint *)((longlong)plVar3 + 0x14) = *(uint *)((longlong)plVar3 + 0x14) | 0x180;
    UNLOCK();
    *(undefined4 *)(plVar3 + 4) = uVar4;
  }
  else {
    plVar3 = *(longlong **)param_1[1];
    lVar2 = (longlong)plVar3 + 0x1c;
    LOCK();
    *(uint *)((longlong)plVar3 + 0x14) = *(uint *)((longlong)plVar3 + 0x14) | 0x400;
    UNLOCK();
    *(undefined4 *)(plVar3 + 4) = 2;
  }
  *plVar3 = lVar2;
  plVar3[1] = lVar2;
LAB_140142481:
  *(undefined4 *)(plVar3 + 2) = 0;
  return 0;
}



/* 140142498  FUN_140142498  size=309 */

/* [analysis] engine; 309 bytes, 85 instrs, 12 branches; callers: 1, callees: 3 */

undefined4 FUN_140142498(longlong param_1,undefined8 param_2,int param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int local_res8 [2];
  longlong local_res10;
  undefined1 local_res18 [8];
  longlong local_res20;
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
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  longlong *local_40;
  longlong *local_38;
  longlong *local_30;
  int *local_28;
  undefined8 *local_20;
  
  local_98[0] = 0;
  local_70 = DAT_1408074dc == 0;
  local_88 = 0;
  local_68 = '\0';
  local_60 = '\0';
  if ((bool)local_70) {
    local_80 = PTR_PTR_140759d88._0_4_;
    uStack_7c = PTR_PTR_140759d88._4_4_;
    uStack_78 = PTR_DAT_140759d90._0_4_;
    uStack_74 = PTR_DAT_140759d90._4_4_;
  }
  local_res8[0] = param_3;
  local_res10 = param_4;
  local_res20 = param_1;
  local_58 = param_2;
  if ((param_1 == 0) ||
     ((param_3 != 4 && (((param_3 != 0 && (param_3 != 0x40)) || (0x7ffffffd < param_4 - 2U)))))) {
    local_68 = '\x01';
    local_6c = 0x16;
    FUN_14012fa4c(0,0,0,0,0,local_98);
    uVar2 = 0xffffffff;
  }
  else {
    local_40 = &local_res10;
    local_38 = &local_res20;
    local_30 = local_98;
    local_28 = local_res8;
    local_20 = &local_58;
    local_50 = param_1;
    local_48 = param_1;
    uVar2 = operator()<>(local_res18,&local_48,&local_40,&local_50);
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



/* 1401425d0  fsetpos  size=53 */

/* [analysis] engine; 53 bytes, 15 instrs, 2 branches; callers: 1, callees: 3 */

int __cdecl fsetpos(FILE *_File,fpos_t *_Pos)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_File == (FILE *)0x0) || (_Pos == (fpos_t *)0x0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    return -1;
  }
  iVar1 = FUN_140141530(_File,*_Pos,0);
  return iVar1;
}



/* 140142608  fgetpos  size=75 */

/* [analysis] engine; 75 bytes, 23 instrs, 3 branches; callers: 1, callees: 3 */

int __cdecl fgetpos(FILE *_File,fpos_t *_Pos)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  if ((_File == (FILE *)0x0) || (_Pos == (fpos_t *)0x0)) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    iVar1 = -1;
  }
  else {
    lVar3 = FUN_140141bec();
    *_Pos = lVar3;
    iVar1 = (lVar3 != -1) - 1;
  }
  return iVar1;
}



/* 140142654  _fgetc_nolock  size=67 */

/* [analysis] engine; 67 bytes, 20 instrs, 3 branches; callers: 1, callees: 3 */

ulonglong _fgetc_nolock(undefined8 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  
  if (param_1 == (undefined8 *)0x0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    uVar3 = 0xffffffff;
  }
  else {
    piVar1 = (int *)(param_1 + 2);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar3 = FUN_140153188();
      return uVar3;
    }
    uVar3 = (ulonglong)*(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
  }
  return uVar3;
}



/* 1401426a0  FUN_1401426a0  size=275 */

/* [analysis] engine; 275 bytes, 76 instrs, 10 branches; callers: 2, callees: 7 */

undefined4 FUN_1401426a0(FILE *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 auStack_38 [32];
  undefined1 *local_18;
  
  local_18 = auStack_38;
  if (param_1 == (FILE *)0x0) {
    local_18 = auStack_38;
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    return 0xffffffff;
  }
  FUN_140142d18();
  bVar1 = true;
  if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xc & 1) == 0) {
    uVar2 = _fileno(param_1);
    if (uVar2 + 2 < 2) {
      puVar6 = &DAT_140759da0;
    }
    else {
      puVar6 = (undefined *)
               ((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
    }
    puVar5 = &DAT_140759da0;
    if (puVar6[0x39] == '\0') {
      if (1 < uVar2 + 2) {
        puVar5 = (undefined *)
                 ((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
      }
      if ((puVar5[0x3d] & 1) == 0) goto LAB_14014276c;
    }
    bVar1 = false;
  }
LAB_14014276c:
  if (bVar1) {
    uVar3 = _fgetc_nolock(param_1);
    FUN_140142d24(param_1);
  }
  else {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    FUN_14015eee0(local_18,0x140142792);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* 1401427b4  FUN_1401427b4  size=286 */

/* [analysis] engine; 286 bytes, 89 instrs, 16 branches; callers: 1, callees: 4 */

uint FUN_1401427b4(uint param_1,FILE *param_2)

{
  char *pcVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  if ((*(uint *)((longlong)&param_2->_base + 4) >> 0xc & 1) == 0) {
    uVar4 = _fileno(param_2);
    puVar6 = &DAT_140759da0;
    if (uVar4 + 2 < 2) {
      puVar7 = &DAT_140759da0;
    }
    else {
      puVar7 = (undefined *)
               ((&DAT_140807530)[(longlong)(int)uVar4 >> 6] + (ulonglong)(uVar4 & 0x3f) * 0x48);
    }
    if (puVar7[0x39] == '\0') {
      if (1 < uVar4 + 2) {
        puVar6 = (undefined *)
                 ((&DAT_140807530)[(longlong)(int)uVar4 >> 6] + (ulonglong)(uVar4 & 0x3f) * 0x48);
      }
      if ((puVar6[0x3d] & 1) == 0) goto LAB_140142860;
    }
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x16;
    FUN_14012fb04();
  }
  else {
LAB_140142860:
    if ((param_1 != 0xffffffff) &&
       ((((ulonglong)param_2->_base & 0x100000000) != 0 ||
        (((byte)*(undefined4 *)((longlong)&param_2->_base + 4) & 6) == 6)))) {
      if (*(longlong *)&param_2->_cnt == 0) {
        __acrt_stdio_allocate_buffer_nolock(param_2);
      }
      if (param_2->_ptr == *(char **)&param_2->_cnt) {
        if (*(int *)&param_2->_base != 0) {
          return 0xffffffff;
        }
        param_2->_ptr = param_2->_ptr + 1;
      }
      uVar4 = *(uint *)((longlong)&param_2->_base + 4);
      pcVar3 = param_2->_ptr;
      pcVar1 = pcVar3 + -1;
      param_2->_ptr = pcVar1;
      if ((uVar4 >> 0xc & 1) == 0) {
        *pcVar1 = (char)param_1;
      }
      else if (*pcVar1 != (char)param_1) {
        param_2->_ptr = pcVar3;
        return 0xffffffff;
      }
      *(int *)&param_2->_base = *(int *)&param_2->_base + 1;
      LOCK();
      puVar2 = (uint *)((longlong)&param_2->_base + 4);
      *puVar2 = *puVar2 & 0xfffffff7;
      UNLOCK();
      LOCK();
      puVar2 = (uint *)((longlong)&param_2->_base + 4);
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      return param_1 & 0xff;
    }
  }
  return 0xffffffff;
}



/* 1401428d4  ungetc  size=88 */

/* [analysis] engine; 88 bytes, 27 instrs, 2 branches; callers: 2, callees: 5 */

int __cdecl ungetc(int _Ch,FILE *_File)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    iVar1 = -1;
  }
  else {
    FUN_140142d18(_File);
    iVar1 = FUN_1401427b4(_Ch,_File);
    FUN_140142d24(_File);
  }
  return iVar1;
}



/* 14014292c  FUN_14014292c  size=356 */

/* [analysis] engine; 356 bytes, 102 instrs, 13 branches; callers: 1, callees: 6 */

uint FUN_14014292c(uint param_1,FILE *param_2,longlong param_3)

{
  char **ppcVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  longlong local_20;
  undefined1 *local_18;
  
  local_18 = auStack_48;
  local_20 = param_3;
  if (param_2 == (FILE *)0x0) {
    *(undefined1 *)(param_3 + 0x30) = 1;
    *(undefined4 *)(param_3 + 0x2c) = 0x16;
    local_28 = 0;
    local_18 = auStack_48;
    FUN_14012fa4c(0,0,0,0);
    return 0xffffffff;
  }
  FUN_140142d18(param_2);
  if ((*(uint *)((longlong)&param_2->_base + 4) >> 0xc & 1) == 0) {
    uVar3 = _fileno(param_2);
    if (uVar3 + 2 < 2) {
      puVar5 = &DAT_140759da0;
    }
    else {
      puVar5 = (undefined *)
               ((&DAT_140807530)[(longlong)(int)uVar3 >> 6] + (ulonglong)(uVar3 & 0x3f) * 0x48);
    }
    puVar4 = &DAT_140759da0;
    if (puVar5[0x39] == '\0') {
      if (1 < uVar3 + 2) {
        puVar4 = (undefined *)
                 ((&DAT_140807530)[(longlong)(int)uVar3 >> 6] + (ulonglong)(uVar3 & 0x3f) * 0x48);
      }
      if ((puVar4[0x3d] & 1) == 0) goto LAB_140142a15;
    }
    bVar2 = false;
  }
  else {
LAB_140142a15:
    bVar2 = true;
  }
  if (bVar2) {
    ppcVar1 = &param_2->_base;
    *(int *)ppcVar1 = *(int *)ppcVar1 + -1;
    if (*(int *)ppcVar1 < 0) {
      param_1 = FUN_140153474(param_1,param_2,param_3);
    }
    else {
      *param_2->_ptr = (char)param_1;
      param_2->_ptr = param_2->_ptr + 1;
      param_1 = param_1 & 0xff;
    }
    FUN_140142d24(param_2);
  }
  else {
    *(undefined1 *)(param_3 + 0x30) = 1;
    *(undefined4 *)(param_3 + 0x2c) = 0x16;
    local_28 = 0;
    FUN_14012fa4c(0,0,0,0);
    FUN_14015eee0(local_18,0x140142a55);
    param_1 = 0xffffffff;
  }
  return param_1;
}



/* 140142a90  FUN_140142a90  size=22 */

/* [analysis] engine; 22 bytes, 7 instrs, 1 branches; callers: 7, callees: 1 */

ulonglong FUN_140142a90(byte param_1,FILE *param_2,longlong param_3)

{
  char **ppcVar1;
  uint *puVar2;
  char cVar3;
  
  ppcVar1 = &param_2->_base;
  *(int *)ppcVar1 = *(int *)ppcVar1 + -1;
  if (-1 < *(int *)ppcVar1) {
    *param_2->_ptr = param_1;
    param_2->_ptr = param_2->_ptr + 1;
    return (ulonglong)param_1;
  }
  _fileno(param_2);
  if (((ulonglong)param_2->_base & 0x600000000) == 0) {
    *(undefined4 *)(param_3 + 0x2c) = 9;
  }
  else {
    if ((*(uint *)((longlong)&param_2->_base + 4) >> 0xc & 1) == 0) {
      if (((ulonglong)param_2->_base & 0x100000000) != 0) {
        cVar3 = FUN_1401533ec(param_2);
        *(undefined4 *)&param_2->_base = 0;
        if (cVar3 == '\0') goto LAB_1401534a6;
        param_2->_ptr = *(char **)&param_2->_cnt;
        LOCK();
        puVar2 = (uint *)((longlong)&param_2->_base + 4);
        *puVar2 = *puVar2 & 0xfffffffe;
        UNLOCK();
      }
      LOCK();
      puVar2 = (uint *)((longlong)&param_2->_base + 4);
      *puVar2 = *puVar2 | 2;
      UNLOCK();
      LOCK();
      puVar2 = (uint *)((longlong)&param_2->_base + 4);
      *puVar2 = *puVar2 & 0xfffffff7;
      UNLOCK();
      *(undefined4 *)&param_2->_base = 0;
      if ((((ulonglong)param_2->_base & 0x4c000000000) == 0) &&
         (cVar3 = FUN_14014c2d8(param_2), cVar3 == '\0')) {
        __acrt_stdio_allocate_buffer_nolock(param_2);
      }
      cVar3 = FUN_1401532f4(param_1,param_2,param_3);
      if (cVar3 != '\0') {
        return (ulonglong)param_1;
      }
      goto LAB_1401534a6;
    }
    *(undefined4 *)(param_3 + 0x2c) = 0x22;
  }
  *(undefined1 *)(param_3 + 0x30) = 1;
LAB_1401534a6:
  LOCK();
  puVar2 = (uint *)((longlong)&param_2->_base + 4);
  *puVar2 = *puVar2 | 0x10;
  UNLOCK();
  return 0xffffffff;
}



/* 140142aa8  FUN_140142aa8  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 1, callees: 2 */

undefined4 FUN_140142aa8(undefined4 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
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
    param_1 = PTR_PTR_140759d88._0_4_;
  }
  uVar1 = FUN_14014292c(param_1,param_2,local_48);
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
  return uVar1;
}



/* 140142b40  FUN_140142b40  size=288 */

/* [analysis] win32-platform; 288 bytes, 72 instrs, 8 branches; api: InitializeCriticalSectionEx
   (KERNEL32.DLL); callers: 0, callees: 2 */

undefined8 FUN_140142b40(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined *puVar5;
  
  lVar1 = 0;
  lVar4 = 3;
  if (DAT_140806fc0 == 0) {
    DAT_140806fc0 = 0x200;
  }
  else if (DAT_140806fc0 < 3) {
    DAT_140806fc0 = 3;
  }
  DAT_140806fc8 = _calloc_base((longlong)DAT_140806fc0,8);
  FUN_14014aa00(0);
  if (DAT_140806fc8 == 0) {
    DAT_140806fc0 = 3;
    DAT_140806fc8 = _calloc_base(3,8);
    FUN_14014aa00(0);
    if (DAT_140806fc8 == 0) {
      return 0xffffffff;
    }
  }
  lVar2 = 0;
  puVar3 = &DAT_140759a48;
  puVar5 = &DAT_140759a30;
  do {
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar5 + 0x30),4000,0);
    *(undefined **)(lVar1 + DAT_140806fc8) = puVar5;
    if (*(longlong *)((&DAT_140807530)[lVar2 >> 6] + 0x28 + (ulonglong)((uint)lVar2 & 0x3f) * 0x48)
        + 2U < 3) {
      *puVar3 = 0xfffffffe;
    }
    lVar2 = lVar2 + 1;
    puVar5 = puVar5 + 0x58;
    lVar1 = lVar1 + 8;
    puVar3 = puVar3 + 0x16;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return 0;
}



/* 140142c60  FUN_140142c60  size=17 */

/* [analysis] engine; 17 bytes, 5 instrs, 0 branches; callers: 5, callees: 0 */

undefined * FUN_140142c60(ulonglong param_1)

{
  return &DAT_140759a30 + (param_1 & 0xffffffff) * 0x58;
}



/* 140142c74  __acrt_uninitialize_stdio  size=91 */

/* [analysis] win32-platform; 91 bytes, 21 instrs, 1 branches; api: common_flush_all,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 3 */

void __acrt_uninitialize_stdio(bool param_1)

{
  longlong lVar1;
  
  common_flush_all(param_1);
  FUN_140153e4c();
  lVar1 = 0;
  do {
    __acrt_stdio_free_buffer_nolock(*(undefined8 *)(lVar1 + DAT_140806fc8));
    DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(lVar1 + DAT_140806fc8) + 0x30));
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x18);
  FUN_14014aa00(DAT_140806fc8);
  DAT_140806fc8 = 0;
  return;
}



/* 140142cd0  _get_stream_buffer_pointers  size=71 */

/* [analysis] engine; 71 bytes, 22 instrs, 5 branches; callers: 1, callees: 2 */

undefined8
_get_stream_buffer_pointers(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    uVar2 = 0x16;
  }
  else {
    if (param_2 != (longlong *)0x0) {
      *param_2 = param_1 + 8;
    }
    if (param_3 != (longlong *)0x0) {
      *param_3 = param_1;
    }
    if (param_4 != (longlong *)0x0) {
      *param_4 = param_1 + 0x10;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 140142d18  FUN_140142d18  size=11 */

/* [analysis] win32-platform; 11 bytes, 2 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL); callers: 16, callees: 0 */

void FUN_140142d18(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140142d1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



/* 140142d24  FUN_140142d24  size=11 */

/* [analysis] win32-platform; 11 bytes, 2 instrs, 1 branches; api: LeaveCriticalSection
   (KERNEL32.DLL); callers: 24, callees: 0 */

void FUN_140142d24(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140142d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



/* 140142d30  FUN_140142d30  size=33 */

/* [analysis] win32-platform; 33 bytes, 10 instrs, 0 branches; api: HeapCompact (KERNEL32.DLL);
   callers: 2, callees: 0 */

int FUN_140142d30(void)

{
  SIZE_T SVar1;
  
  SVar1 = HeapCompact(DAT_140807b00,0);
  return (SVar1 != 0) - 1;
}



/* 140142d60  FUN_140142d60  size=68 */

/* [analysis] engine; 68 bytes, 20 instrs, 4 branches; callers: 23, callees: 0 */

uint FUN_140142d60(uint param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  
  uVar3 = param_1 & 0x7fffffff;
  if (uVar3 < 0x4b000000) {
    if (uVar3 < 0x3f800000) {
      param_1 = param_1 & 0x80000000;
      if (0x3effffff < uVar3) {
        param_1 = param_1 | 0x3f800000;
      }
    }
    else {
      uVar5 = 0x96 - (uVar3 >> 0x17);
      bVar4 = (byte)uVar5;
      bVar2 = bVar4 & 0x1f;
      bVar1 = (uVar5 & 0x1f) == 0;
      param_1 = (param_1 >> bVar2) +
                (uint)(byte)(bVar1 * (0x96 < uVar3 >> 0x17) |
                            !bVar1 * ((param_1 >> bVar2 - 1 & 1) != 0)) << (bVar4 & 0x1f);
    }
  }
  return param_1;
}



/* 140142db0  FUN_140142db0  size=100 */

/* [analysis] engine; 100 bytes, 22 instrs, 4 branches; callers: 6, callees: 0 */

ulonglong FUN_140142db0(ulonglong param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  
  uVar4 = param_1 >> 0x34 & 0x7ff;
  if (uVar4 < 0x433) {
    if (uVar4 < 0x3ff) {
      param_1 = param_1 & 0x8000000000000000;
      if (uVar4 == 0x3fe) {
        param_1 = param_1 | 0x3ff0000000000000;
      }
    }
    else {
      bVar3 = (byte)(0x433 - uVar4);
      bVar2 = bVar3 & 0x3f;
      bVar1 = (0x433 - uVar4 & 0x3f) == 0;
      param_1 = (param_1 >> bVar2) +
                (ulonglong)
                (byte)(bVar1 * (0x433 < uVar4) | !bVar1 * ((param_1 >> bVar2 - 1 & 1) != 0)) <<
                (bVar3 & 0x3f);
    }
  }
  return param_1;
}



/* 140142e20  FUN_140142e20  size=423 */

/* [analysis] engine; 423 bytes, 90 instrs, 8 branches; callers: 1, callees: 2 */

float FUN_140142e20(float param_1)

{
  short sVar1;
  float fVar2;
  float fVar3;
  
  sVar1 = FUN_14014db60();
  if (sVar1 != 0) {
    if (sVar1 == 1) {
      if ((int)param_1 < 0) {
        return -1.0;
      }
      return 1.0;
    }
    if (sVar1 != 2) {
      fVar3 = ABS(param_1);
      if (fVar3 < DAT_140759b44) {
        fVar3 = param_1 * param_1;
        return ((((fVar3 * 0.0002614094 + 0.03605237) * fVar3 + 0.13132069) * fVar3 + 1.1283792) /
               (((fVar3 * 0.0063628103 + 0.081852145) * fVar3 + 0.44971365) * fVar3 + 1.0)) *
               param_1;
      }
      if (DAT_140759b40 <= fVar3) {
        fVar3 = 1.0;
      }
      else {
        fVar2 = (float)FUN_140154280(-fVar3 * fVar3);
        fVar3 = 1.0 - fVar2 * ((((0.003365143 - fVar3 * 0.00019043297) * fVar3 + 0.3904994) * fVar3
                               + 0.8272613) / ((fVar3 * 0.7372748 + 1.2764108) * fVar3 + 0.841951));
      }
      if (param_1 < 0.0) {
        fVar3 = -fVar3;
      }
      return fVar3;
    }
  }
  return param_1;
}



/* 140142fd0  FUN_140142fd0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 2, callees: 2 */

ulonglong FUN_140142fd0(void)

{
  undefined1 auVar1 [16];
  short sVar2;
  ulonglong uVar3;
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [56];
  undefined1 auVar4 [64];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [64];
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar3 = FUN_140142e20();
    return uVar3;
  }
  auVar8 = ZEXT1664(in_ZMM0._0_16_);
  sVar2 = FUN_14014db60();
  if (sVar2 != 0) {
    fVar5 = auVar8._0_4_;
    if (sVar2 == 1) {
      auVar1 = vpcmpeqd_avx(ZEXT416((uint)fVar5 & 0x80000000),SUB6416(ZEXT464(0),0));
      auVar1 = vblendvps_avx(SUB6416(ZEXT464(0xbf800000),0),SUB6416(ZEXT464(0x3f800000),0),auVar1);
      return auVar1._0_8_;
    }
    if (sVar2 != 2) {
      fVar6 = ABS(fVar5);
      if (fVar6 < DAT_140759b44) {
        fVar6 = fVar5 * fVar5;
        return (ulonglong)
               (uint)(((fVar6 * (fVar6 * (fVar6 * 0.0002614094 + 0.03605237) + 0.13132069) +
                       1.1283792) /
                      (fVar6 * (fVar6 * (fVar6 * 0.0063628103 + 0.081852145) + 0.44971365) + 1.0)) *
                     fVar5);
      }
      if (DAT_140759b40 <= fVar6) {
        uVar3 = SUB648(ZEXT464(0x3f800000),0);
      }
      else {
        fVar5 = fVar6 * (fVar6 * (fVar6 * -0.00019043297 + 0.003365143) + 0.3904994) + 0.8272613;
        fVar7 = fVar5 / (fVar6 * (fVar6 * 0.7372748 + 1.2764108) + 0.841951);
        auVar4._0_8_ = FUN_140154280(-fVar6 * fVar6,fVar5);
        auVar4._8_56_ = extraout_var;
        auVar1._4_12_ = auVar4._4_12_;
        auVar1._0_4_ = -(fVar7 * (float)auVar4._0_8_) + 1.0;
        uVar3 = auVar1._0_8_;
      }
      if (auVar8._0_4_ < 0.0) {
        return uVar3 ^ 0x8000000080000000;
      }
      return uVar3;
    }
  }
  return auVar8._0_8_;
}



/* 140143000  FUN_140143000  size=10 */

/* [analysis] engine; 10 bytes, 3 instrs, 0 branches; callers: 16, callees: 0 */

ulonglong FUN_140143000(ulonglong param_1)

{
  return param_1 >> 0x3f;
}



/* 14014300c  FUN_14014300c  size=113 */

/* [analysis] win32-platform; 113 bytes, 28 instrs, 2 branches; api: GetSystemTimeAsFileTime
   (KERNEL32.DLL); callers: 1, callees: 0 */

longlong FUN_14014300c(longlong *param_1)

{
  longlong lVar1;
  _FILETIME local_res8 [4];
  
  local_res8[0].dwLowDateTime = 0;
  local_res8[0].dwHighDateTime = 0;
  GetSystemTimeAsFileTime(local_res8);
  lVar1 = SUB168(SEXT816(-0x29406b2a1a85bd43) *
                 SEXT816((longlong)local_res8[0] + -0x19db1ded53e8000),8) +
          (longlong)local_res8[0] + -0x19db1ded53e8000;
  lVar1 = (lVar1 >> 0x17) - (lVar1 >> 0x3f);
  if (0x793582aff < lVar1) {
    lVar1 = -1;
  }
  if (param_1 != (longlong *)0x0) {
    *param_1 = lVar1;
  }
  return lVar1;
}



/* 140143080  FUN_140143080  size=85 */

/* [analysis] win32-platform; 85 bytes, 20 instrs, 3 branches; api: IsProcessorFeaturePresent
   (KERNEL32.DLL); callers: 37, callees: 4 */

void FUN_140143080(void)

{
  code *pcVar1;
  longlong lVar2;
  BOOL BVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  lVar2 = __acrt_get_sigabrt_handler();
  if (lVar2 != 0) {
    FUN_140154568(0x16);
  }
  puVar4 = auStack_28;
  if ((DAT_140759b48 & 2) != 0) {
    BVar3 = IsProcessorFeaturePresent(0x17);
    puVar4 = auStack_28;
    if (BVar3 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x1401430cb;
    FUN_14012f838(3,0x40000015);
  }
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar4 + -8) = &UNK_1401430d5;
  FUN_1401456c0(3);
}



/* 1401430e8  operator()<>  size=61 */

/* [analysis] engine; 61 bytes, 19 instrs, 0 branches; callers: 1, callees: 3 */

undefined8
operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_140143128(param_3);
  __acrt_unlock(*param_4);
  return uVar1;
}



/* 140143128  FUN_140143128  size=669 */

/* [analysis] engine; 669 bytes, 183 instrs, 25 branches; callers: 1, callees: 8 */

wchar_t * FUN_140143128(undefined8 *param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  wchar_t *pwVar5;
  wchar_t *_Locale;
  longlong lVar6;
  
  iVar4 = *(int *)*param_1;
  if (*(longlong *)param_1[1] == 0) {
    pwVar5 = _wsetlocale(iVar4,(wchar_t *)0x0);
  }
  else {
    iVar3 = FUN_140153b80();
    if ((iVar3 == 0x16) || (iVar3 == 0x22)) {
LAB_14014339b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    _Locale = (wchar_t *)_calloc_base(0,2);
    pwVar5 = (wchar_t *)0x0;
    if (_Locale == (wchar_t *)0x0) goto LAB_1401431af;
    iVar3 = FUN_140153b80();
    if (iVar3 != 0) {
      if ((iVar3 == 0x16) || (iVar3 == 0x22)) goto LAB_14014339b;
      pwVar5 = _Locale;
      goto LAB_1401431af;
    }
    pwVar5 = _wsetlocale(iVar4,_Locale);
    FUN_14014aa00(_Locale);
  }
  if (pwVar5 == (wchar_t *)0x0) {
    return (wchar_t *)0x0;
  }
  lVar6 = FUN_14014a840();
  lVar1 = *(longlong *)(lVar6 + 0x90);
  iVar4 = FUN_140154c18();
  if (iVar4 == 0) {
    pwVar5 = (wchar_t *)_malloc_base();
    if (pwVar5 == (wchar_t *)0x0) {
      return (wchar_t *)0x0;
    }
    iVar4 = FUN_140154c18();
    if (iVar4 == 0) {
      piVar2 = *(int **)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          FUN_14014aa00(*(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1));
          *(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1) = 0;
        }
      }
      if (((DAT_14075a0b4 & *(uint *)(lVar6 + 0x3a8)) == 0) &&
         (piVar2 = *(int **)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1), piVar2 != (int *)0x0
         )) {
        LOCK();
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          FUN_14014aa00(*(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1));
          *(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1) = 0;
        }
      }
      *(undefined4 *)pwVar5 = *(undefined4 *)(lVar1 + 0x10);
      *(wchar_t **)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar1) = pwVar5;
      *(wchar_t **)(((longlong)*(int *)*param_1 + 1) * 0x20 + lVar1) = pwVar5 + 2;
      return pwVar5 + 2;
    }
    if ((iVar4 != 0x16) && (iVar4 != 0x22)) {
LAB_1401431af:
      FUN_14014aa00(pwVar5);
      return (wchar_t *)0x0;
    }
  }
  else if ((iVar4 != 0x16) && (iVar4 != 0x22)) {
    return (wchar_t *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



/* 1401433c8  setlocale  size=76 */

/* [analysis] engine; 76 bytes, 21 instrs, 0 branches; callers: 3, callees: 2 */

char * __cdecl setlocale(int _Category,char *_Locale)

{
  char *pcVar1;
  int local_res8 [2];
  char *local_res10;
  undefined1 local_res18 [8];
  undefined4 local_res20 [2];
  undefined4 local_28 [2];
  int *local_20;
  char **local_18;
  
  local_res8[0] = _Category;
  local_res10 = _Locale;
  FUN_14014d1b4();
  local_20 = local_res8;
  local_18 = &local_res10;
  local_res20[0] = 4;
  local_28[0] = 4;
  pcVar1 = (char *)operator()<>(local_res18,local_28,&local_20,local_res20);
  return pcVar1;
}



/* 140143414  FUN_140143414  size=47 */

/* [analysis] engine; 47 bytes, 11 instrs, 0 branches; callers: 4, callees: 2 */

undefined4 FUN_140143414(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = FUN_14014a840();
  local_res8[0] = *(longlong *)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return *(undefined4 *)(local_res8[0] + 0xc);
}



/* 140143444  FUN_140143444  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 3, callees: 2 */

longlong FUN_140143444(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = FUN_14014a840();
  local_res8[0] = *(longlong *)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return local_res8[0] + 0x128;
}



/* 140143478  FUN_140143478  size=1604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1604 bytes, 373 instrs, 38 branches; api: GetCPInfo (KERNEL32.DLL);
   callers: 0, callees: 7 */

undefined4 FUN_140143478(longlong *param_1)

{
  UINT *pUVar1;
  byte bVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  BOOL BVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  BYTE *pBVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined1 auStack_b8 [32];
  UINT *local_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 *local_68;
  uint local_60;
  longlong *local_58;
  undefined8 local_50;
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_b8;
  uVar17 = 0;
  local_50 = 0;
  puVar7 = (undefined8 *)0x0;
  puVar8 = (undefined8 *)0x0;
  puVar9 = (undefined8 *)0x0;
  puVar10 = (undefined1 *)0x0;
  local_48.MaxCharSize = 0;
  local_48.DefaultChar[0] = '\0';
  local_48.DefaultChar[1] = '\0';
  local_48.LeadByte[0] = '\0';
  local_48.LeadByte[1] = '\0';
  local_48.LeadByte[2] = '\0';
  local_48.LeadByte[3] = '\0';
  local_48.LeadByte[4] = '\0';
  local_48.LeadByte[5] = '\0';
  local_48.LeadByte[6] = '\0';
  local_48.LeadByte[7] = '\0';
  local_48.LeadByte[8] = '\0';
  local_48.LeadByte[9] = '\0';
  local_48.LeadByte[10] = '\0';
  local_48.LeadByte[0xb] = '\0';
  local_48._18_2_ = 0;
  if (param_1[0x27] == 0) {
    piVar3 = (int *)param_1[0x20];
    if (piVar3 != (int *)0x0) {
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
    }
    param_1[0x20] = 0;
    *param_1 = (longlong)&DAT_1406685c0;
    param_1[0x22] = (longlong)&DAT_140668840;
    param_1[0x23] = (longlong)&DAT_1406689c0;
    param_1[0x21] = 0;
    *(undefined4 *)(param_1 + 1) = 1;
    return 0;
  }
  pUVar1 = (UINT *)((longlong)param_1 + 0xc);
  local_68 = (undefined4 *)0x0;
  local_58 = param_1;
  if ((*pUVar1 != 0) ||
     (local_98 = pUVar1, iVar5 = FUN_140154e4c(&local_58,0,param_1[0x27],0x1004), iVar5 == 0)) {
    local_68 = (undefined4 *)_calloc_base(1,4);
    FUN_14014aa00(0);
    puVar7 = (undefined8 *)_calloc_base(0x180,2);
    FUN_14014aa00(0);
    puVar8 = (undefined8 *)_calloc_base(0x180,1);
    FUN_14014aa00(0);
    puVar9 = (undefined8 *)_calloc_base(0x180,1);
    FUN_14014aa00(0);
    puVar10 = (undefined1 *)_calloc_base(0x101,1);
    FUN_14014aa00(0);
    if ((local_68 != (undefined4 *)0x0) &&
       ((((puVar7 != (undefined8 *)0x0 && (puVar10 != (undefined1 *)0x0)) &&
         (puVar8 != (undefined8 *)0x0)) && (puVar9 != (undefined8 *)0x0)))) {
      iVar5 = 0;
      puVar14 = puVar10;
      do {
        *puVar14 = (char)iVar5;
        puVar14 = puVar14 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x100);
      BVar6 = GetCPInfo(*pUVar1,&local_48);
      if ((BVar6 != 0) && (local_48.MaxCharSize < 6)) {
        local_60 = (uint)(ushort)local_48.MaxCharSize;
        if (1 < local_60) {
          if (*(int *)((longlong)param_1 + 0xc) == 0xfde9) {
            FUN_1405f43a0(puVar10 + 0x80,0x20,0x80);
          }
          else {
            pBVar16 = local_48.LeadByte;
            bVar2 = local_48.LeadByte[0];
            while ((bVar2 != 0 && (pBVar16[1] != 0))) {
              uVar13 = (uint)*pBVar16;
              if (*pBVar16 <= pBVar16[1]) {
                do {
                  lVar11 = (longlong)(int)uVar13;
                  uVar13 = uVar13 + 1;
                  puVar10[lVar11] = 0x20;
                } while ((int)uVar13 <= (int)(uint)pBVar16[1]);
              }
              pBVar16 = pBVar16 + 2;
              bVar2 = *pBVar16;
            }
          }
        }
        local_80 = *(undefined4 *)((longlong)param_1 + 0xc);
        local_90 = (longlong)puVar8 + 0x81;
        local_78 = 0;
        local_88 = 0xff;
        local_98 = (UINT *)CONCAT44(local_98._4_4_,0xff);
        iVar5 = __acrt_LCMapStringA(0,param_1[0x27],0x100,puVar10 + 1);
        if (iVar5 != 0) {
          local_80 = *(undefined4 *)((longlong)param_1 + 0xc);
          local_90 = (longlong)puVar9 + 0x81;
          local_78 = 0;
          local_88 = 0xff;
          local_98 = (UINT *)CONCAT44(local_98._4_4_,0xff);
          iVar5 = __acrt_LCMapStringA(0,param_1[0x27],0x200,puVar10 + 1);
          if (iVar5 != 0) {
            local_98 = (UINT *)(puVar7 + 0x20);
            local_88 = 0;
            local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)((longlong)param_1 + 0xc));
            iVar5 = FUN_140155014(0,1,puVar10,0x100);
            uVar13 = local_60;
            if (iVar5 != 0) {
              *(undefined2 *)((longlong)puVar7 + 0xfe) = 0;
              *(undefined1 *)((longlong)puVar8 + 0x7f) = 0;
              *(undefined1 *)((longlong)puVar9 + 0x7f) = 0;
              *(undefined1 *)(puVar8 + 0x10) = 0;
              *(undefined1 *)(puVar9 + 0x10) = 0;
              if (1 < local_60) {
                if (*(int *)((longlong)param_1 + 0xc) == 0xfde9) {
                  puVar15 = puVar9 + 0x20;
                  puVar18 = puVar7 + 0x40;
                  iVar5 = 0x80;
                  do {
                    if (iVar5 - 0xc2U < 0x33) {
                      uVar4 = 0x8000;
                    }
                    else {
                      uVar4 = 0;
                    }
                    *(undefined2 *)puVar18 = uVar4;
                    puVar18 = (undefined8 *)((longlong)puVar18 + 2);
                    *(char *)(((longlong)puVar8 - (longlong)puVar9) + (longlong)puVar15) =
                         (char)iVar5;
                    *(char *)puVar15 = (char)iVar5;
                    iVar5 = iVar5 + 1;
                    puVar15 = (undefined8 *)((longlong)puVar15 + 1);
                  } while (iVar5 < 0x100);
                }
                else {
                  pBVar16 = local_48.LeadByte;
                  bVar2 = local_48.LeadByte[0];
                  while ((bVar2 != 0 && (pBVar16[1] != 0))) {
                    uVar12 = (uint)*pBVar16;
                    if (*pBVar16 <= pBVar16[1]) {
                      do {
                        lVar11 = (longlong)(int)uVar12;
                        *(undefined2 *)((longlong)puVar7 + lVar11 * 2 + 0x100) = 0x8000;
                        *(char *)(lVar11 + 0x80 + (longlong)puVar8) = (char)uVar12;
                        *(char *)(lVar11 + 0x80 + (longlong)puVar9) = (char)uVar12;
                        uVar12 = uVar12 + 1;
                      } while ((int)uVar12 <= (int)(uint)pBVar16[1]);
                    }
                    pBVar16 = pBVar16 + 2;
                    bVar2 = *pBVar16;
                  }
                }
              }
              *puVar7 = puVar7[0x40];
              puVar7[1] = puVar7[0x41];
              puVar7[2] = puVar7[0x42];
              puVar7[3] = puVar7[0x43];
              puVar7[4] = puVar7[0x44];
              puVar7[5] = puVar7[0x45];
              puVar7[6] = puVar7[0x46];
              puVar7[7] = puVar7[0x47];
              puVar7[8] = puVar7[0x48];
              puVar7[9] = puVar7[0x49];
              puVar7[10] = puVar7[0x4a];
              puVar7[0xb] = puVar7[0x4b];
              puVar7[0xc] = puVar7[0x4c];
              puVar7[0xd] = puVar7[0x4d];
              puVar7[0xe] = puVar7[0x4e];
              puVar7[0xf] = puVar7[0x4f];
              puVar7[0x10] = puVar7[0x50];
              puVar7[0x11] = puVar7[0x51];
              puVar7[0x12] = puVar7[0x52];
              puVar7[0x13] = puVar7[0x53];
              puVar7[0x14] = puVar7[0x54];
              puVar7[0x15] = puVar7[0x55];
              puVar7[0x16] = puVar7[0x56];
              puVar7[0x17] = puVar7[0x57];
              puVar7[0x18] = puVar7[0x58];
              puVar7[0x19] = puVar7[0x59];
              puVar7[0x1a] = puVar7[0x5a];
              puVar7[0x1b] = puVar7[0x5b];
              puVar7[0x1c] = puVar7[0x5c];
              puVar7[0x1d] = puVar7[0x5d];
              puVar7[0x1e] = puVar7[0x5e];
              *(undefined4 *)(puVar7 + 0x1f) = *(undefined4 *)(puVar7 + 0x5f);
              *(undefined2 *)((longlong)puVar7 + 0xfc) = *(undefined2 *)((longlong)puVar7 + 0x2fc);
              *puVar8 = puVar8[0x20];
              puVar8[1] = puVar8[0x21];
              puVar8[2] = puVar8[0x22];
              puVar8[3] = puVar8[0x23];
              puVar8[4] = puVar8[0x24];
              puVar8[5] = puVar8[0x25];
              puVar8[6] = puVar8[0x26];
              puVar8[7] = puVar8[0x27];
              puVar8[8] = puVar8[0x28];
              puVar8[9] = puVar8[0x29];
              puVar8[10] = puVar8[0x2a];
              puVar8[0xb] = puVar8[0x2b];
              puVar8[0xc] = puVar8[0x2c];
              puVar8[0xd] = puVar8[0x2d];
              puVar8[0xe] = puVar8[0x2e];
              *(undefined4 *)(puVar8 + 0xf) = *(undefined4 *)(puVar8 + 0x2f);
              *(undefined2 *)((longlong)puVar8 + 0x7c) = *(undefined2 *)((longlong)puVar8 + 0x17c);
              *(undefined1 *)((longlong)puVar8 + 0x7e) = *(undefined1 *)((longlong)puVar8 + 0x17e);
              *puVar9 = puVar9[0x20];
              puVar9[1] = puVar9[0x21];
              puVar9[2] = puVar9[0x22];
              puVar9[3] = puVar9[0x23];
              puVar9[4] = puVar9[0x24];
              puVar9[5] = puVar9[0x25];
              puVar9[6] = puVar9[0x26];
              puVar9[7] = puVar9[0x27];
              puVar9[8] = puVar9[0x28];
              puVar9[9] = puVar9[0x29];
              puVar9[10] = puVar9[0x2a];
              puVar9[0xb] = puVar9[0x2b];
              *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(puVar9 + 0x2c);
              *(undefined4 *)((longlong)puVar9 + 100) = *(undefined4 *)((longlong)puVar9 + 0x164);
              *(undefined4 *)(puVar9 + 0xd) = *(undefined4 *)(puVar9 + 0x2d);
              *(undefined4 *)((longlong)puVar9 + 0x6c) = *(undefined4 *)((longlong)puVar9 + 0x16c);
              puVar9[0xe] = puVar9[0x2e];
              *(undefined4 *)(puVar9 + 0xf) = *(undefined4 *)(puVar9 + 0x2f);
              *(undefined2 *)((longlong)puVar9 + 0x7c) = *(undefined2 *)((longlong)puVar9 + 0x17c);
              *(undefined1 *)((longlong)puVar9 + 0x7e) = *(undefined1 *)((longlong)puVar9 + 0x17e);
              piVar3 = (int *)param_1[0x20];
              if (piVar3 != (int *)0x0) {
                LOCK();
                iVar5 = *piVar3;
                *piVar3 = *piVar3 + -1;
                UNLOCK();
                if (iVar5 == 1) {
                  FUN_14014aa00(param_1[0x21] + -0xfe);
                  FUN_14014aa00(param_1[0x22] + -0x80);
                  FUN_14014aa00(param_1[0x23] + -0x80);
                  FUN_14014aa00(param_1[0x20]);
                }
              }
              *local_68 = 1;
              param_1[0x20] = (longlong)local_68;
              *param_1 = (longlong)(puVar7 + 0x20);
              param_1[0x21] = (longlong)puVar7 + 0xfe;
              param_1[0x22] = (longlong)(puVar8 + 0x10);
              param_1[0x23] = (longlong)(puVar9 + 0x10);
              *(uint *)(param_1 + 1) = uVar13;
              goto LAB_140143a33;
            }
          }
        }
      }
    }
  }
  FUN_14014aa00(local_68);
  FUN_14014aa00(puVar7);
  FUN_14014aa00(puVar8);
  FUN_14014aa00(puVar9);
  uVar17 = 1;
LAB_140143a33:
  FUN_14014aa00(puVar10);
  return uVar17;
}



/* 140143abc  __pctype_func  size=47 */

/* [analysis] engine; 47 bytes, 11 instrs, 0 branches; callers: 10, callees: 2 */

ushort * __cdecl __pctype_func(void)

{
  longlong lVar1;
  undefined8 *local_res8 [4];
  
  lVar1 = FUN_14014a840();
  local_res8[0] = *(undefined8 **)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return (ushort *)*local_res8[0];
}



/* 140143aec  __acrt_initialize_locks  size=72 */

/* [analysis] win32-platform; 72 bytes, 23 instrs, 3 branches; api: InitializeCriticalSectionEx
   (KERNEL32.DLL); callers: 0, callees: 1 */

undefined4 __acrt_initialize_locks(void)

{
  BOOL BVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    BVar1 = InitializeCriticalSectionEx((LPCRITICAL_SECTION)(&DAT_140806fe0 + uVar3 * 0x28),4000,0);
    if (BVar1 == 0) {
      __acrt_uninitialize_locks(0);
      return 0;
    }
    DAT_140807238 = DAT_140807238 + 1;
    uVar2 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar2;
  } while (uVar2 < 0xf);
  return 1;
}



/* 140143b34  __acrt_lock  size=25 */

/* [analysis] win32-platform; 25 bytes, 5 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL); callers: 29, callees: 0 */

void __acrt_lock(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140143b46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_140806fe0 + (longlong)param_1 * 0x28));
  return;
}



/* 140143b50  __acrt_uninitialize_locks  size=55 */

/* [analysis] win32-platform; 55 bytes, 16 instrs, 2 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 1, callees: 0 */

undefined8 __acrt_uninitialize_locks(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_140807238;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_140806fe0 + uVar1 * 0x28));
    DAT_140807238 = DAT_140807238 - 1;
  }
  return 1;
}



/* 140143b88  __acrt_unlock  size=25 */

/* [analysis] win32-platform; 25 bytes, 5 instrs, 1 branches; api: LeaveCriticalSection
   (KERNEL32.DLL); callers: 44, callees: 0 */

void __acrt_unlock(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140143b9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_140806fe0 + (longlong)param_1 * 0x28));
  return;
}



/* 140143ba4  _lock_locales  size=27 */

/* [analysis] win32-platform; 27 bytes, 5 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL); callers: 1, callees: 1 */

void _lock_locales(void)

{
  FUN_14014d1b4();
                    /* WARNING: Could not recover jumptable at 0x000140143bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140807080);
  return;
}



/* 140143bc0  FUN_140143bc0  size=14 */

/* [analysis] win32-platform; 14 bytes, 2 instrs, 1 branches; api: LeaveCriticalSection
   (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_140143bc0(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140143bc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140807080);
  return;
}



/* 140143be0  isalpha  size=171 */

/* [analysis] engine; 171 bytes, 47 instrs, 4 branches; callers: 2, callees: 3 */

int __cdecl isalpha(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_1408074dc == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_140759c30 + (longlong)_C * 2) & 0x103;
    }
  }
  else {
    lVar2 = FUN_14014a840();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 0x103;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,0x103,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}



/* 140143c90  isdigit  size=166 */

/* [analysis] engine; 166 bytes, 47 instrs, 4 branches; callers: 1, callees: 3 */

int __cdecl isdigit(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_1408074dc == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_140759c30 + (longlong)_C * 2) & 4;
    }
  }
  else {
    lVar2 = FUN_14014a840();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 4;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,4,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}



/* 140143d40  islower  size=166 */

/* [analysis] engine; 166 bytes, 47 instrs, 4 branches; callers: 1, callees: 3 */

int __cdecl islower(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_1408074dc == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_140759c30 + (longlong)_C * 2) & 2;
    }
  }
  else {
    lVar2 = FUN_14014a840();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 2;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,2,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}



/* 140143df0  isspace  size=166 */

/* [analysis] engine; 166 bytes, 47 instrs, 4 branches; callers: 3, callees: 3 */

int __cdecl isspace(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_1408074dc == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_140759c30 + (longlong)_C * 2) & 8;
    }
  }
  else {
    lVar2 = FUN_14014a840();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 8;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,8,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}



/* 140143ea0  isupper  size=166 */

/* [analysis] engine; 166 bytes, 47 instrs, 4 branches; callers: 1, callees: 3 */

int __cdecl isupper(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_1408074dc == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_140759c30 + (longlong)_C * 2) & 1;
    }
  }
  else {
    lVar2 = FUN_14014a840();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 1;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,1,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}



/* 140143f50  FUN_140143f50  size=141 */

/* [analysis] engine; 141 bytes, 42 instrs, 4 branches; api: _malloc_base; callers: 1, callees: 2 */

longlong FUN_140143f50(longlong param_1)

{
  int iVar1;
  longlong lVar3;
  longlong lVar2;
  
  if (param_1 != 0) {
    lVar2 = -1;
    do {
      lVar3 = lVar2;
      lVar2 = lVar3 + 1;
    } while (*(short *)(param_1 + lVar2 * 2) != 0);
    lVar2 = _malloc_base((lVar3 + 2) * 2);
    if (lVar2 != 0) {
      iVar1 = FUN_1401359b0();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return lVar2;
    }
  }
  return 0;
}



/* 140143fe0  __crt_time_is_leap_year<>  size=90 */

/* [analysis] engine; 90 bytes, 32 instrs, 3 branches; callers: 6, callees: 0 */

ulonglong __crt_time_is_leap_year<>(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 & 0x80000003;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar1 == 0) && (param_1 != ((int)param_1 / 100) * 100)) {
    return CONCAT71((uint7)((ulonglong)((longlong)(int)param_1 * 0x51eb851f) >> 8) & 0xffffff,1);
  }
  iVar2 = ((int)(param_1 + 0x76c) / 400) * 400;
  return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),param_1 + 0x76c == iVar2);
}



/* 140144040  FUN_140144040  size=385 */

/* [analysis] engine; 385 bytes, 123 instrs, 25 branches; callers: 3, callees: 0 */

ulonglong FUN_140144040(undefined1 (*param_1) [32],ulonglong param_2)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  ulonglong uVar3;
  undefined1 (*pauVar4) [32];
  ulonglong uVar5;
  undefined1 auVar6 [16];
  
  if (4 < DAT_1407599d0) {
    uVar3 = (ulonglong)((uint)param_1 & 0x1f);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = 0x20 - uVar3;
    }
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    for (pauVar2 = param_1;
        (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar5) && ((*pauVar2)[0] != '\0'));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
    }
    uVar3 = (longlong)pauVar2 - (longlong)param_1;
    if (uVar3 == uVar5) {
      pauVar4 = (undefined1 (*) [32])
                ((longlong)pauVar2 +
                ((param_2 - uVar5) - (ulonglong)((uint)(param_2 - uVar5) & 0x1f)));
      while ((pauVar2 != pauVar4 &&
             (auVar1 = vpcmpeqb_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar2),
             (((((((((((((((((((((((((((((((SUB321(auVar1 >> 7,0) & 1) == 0 &&
                                          (SUB321(auVar1 >> 0xf,0) & 1) == 0) &&
                                         (SUB321(auVar1 >> 0x17,0) & 1) == 0) &&
                                        (SUB321(auVar1 >> 0x1f,0) & 1) == 0) &&
                                       (SUB321(auVar1 >> 0x27,0) & 1) == 0) &&
                                      (SUB321(auVar1 >> 0x2f,0) & 1) == 0) &&
                                     (SUB321(auVar1 >> 0x37,0) & 1) == 0) &&
                                    (SUB321(auVar1 >> 0x3f,0) & 1) == 0) &&
                                   (SUB321(auVar1 >> 0x47,0) & 1) == 0) &&
                                  (SUB321(auVar1 >> 0x4f,0) & 1) == 0) &&
                                 (SUB321(auVar1 >> 0x57,0) & 1) == 0) &&
                                (SUB321(auVar1 >> 0x5f,0) & 1) == 0) &&
                               (SUB321(auVar1 >> 0x67,0) & 1) == 0) &&
                              (SUB321(auVar1 >> 0x6f,0) & 1) == 0) &&
                             (SUB321(auVar1 >> 0x77,0) & 1) == 0) &&
                            SUB321(auVar1 >> 0x7f,0) == '\0') && (SUB321(auVar1 >> 0x87,0) & 1) == 0
                           ) && (SUB321(auVar1 >> 0x8f,0) & 1) == 0) &&
                         (SUB321(auVar1 >> 0x97,0) & 1) == 0) && (SUB321(auVar1 >> 0x9f,0) & 1) == 0
                        ) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0) &&
                      (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                    && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
                  (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
                (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
              (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
             -1 < auVar1[0x1f]))) {
        pauVar2 = pauVar2 + 1;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2) && ((*pauVar2)[0] != '\0'));
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
      }
      uVar3 = (longlong)pauVar2 - (longlong)param_1;
    }
    return uVar3;
  }
  pauVar2 = param_1;
  if (DAT_1407599d0 < 1) {
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2) && ((*pauVar2)[0] != '\0'));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
    }
  }
  else {
    uVar3 = (ulonglong)((uint)param_1 & 0xf);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = 0x10 - uVar3;
    }
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar5) && ((*pauVar2)[0] != '\0'));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
    }
    if ((longlong)pauVar2 - (longlong)param_1 != uVar5) {
      return (longlong)pauVar2 - (longlong)param_1;
    }
    pauVar4 = (undefined1 (*) [32])
              ((longlong)pauVar2 + ((param_2 - uVar5) - (ulonglong)((uint)(param_2 - uVar5) & 0xf)))
    ;
    while ((pauVar2 != pauVar4 &&
           (auVar6[0] = -((*pauVar2)[0] == '\0'), auVar6[1] = -((*pauVar2)[1] == '\0'),
           auVar6[2] = -((*pauVar2)[2] == '\0'), auVar6[3] = -((*pauVar2)[3] == '\0'),
           auVar6[4] = -((*pauVar2)[4] == '\0'), auVar6[5] = -((*pauVar2)[5] == '\0'),
           auVar6[6] = -((*pauVar2)[6] == '\0'), auVar6[7] = -((*pauVar2)[7] == '\0'),
           auVar6[8] = -((*pauVar2)[8] == '\0'), auVar6[9] = -((*pauVar2)[9] == '\0'),
           auVar6[10] = -((*pauVar2)[10] == '\0'), auVar6[0xb] = -((*pauVar2)[0xb] == '\0'),
           auVar6[0xc] = -((*pauVar2)[0xc] == '\0'), auVar6[0xd] = -((*pauVar2)[0xd] == '\0'),
           auVar6[0xe] = -((*pauVar2)[0xe] == '\0'), auVar6[0xf] = -((*pauVar2)[0xf] == '\0'),
           (((((((((((((((SUB161(auVar6 >> 7,0) & 1) == 0 && (SUB161(auVar6 >> 0xf,0) & 1) == 0) &&
                       (SUB161(auVar6 >> 0x17,0) & 1) == 0) && (SUB161(auVar6 >> 0x1f,0) & 1) == 0)
                     && (SUB161(auVar6 >> 0x27,0) & 1) == 0) && (SUB161(auVar6 >> 0x2f,0) & 1) == 0)
                   && (SUB161(auVar6 >> 0x37,0) & 1) == 0) && (SUB161(auVar6 >> 0x3f,0) & 1) == 0)
                 && (SUB161(auVar6 >> 0x47,0) & 1) == 0) && (SUB161(auVar6 >> 0x4f,0) & 1) == 0) &&
               (SUB161(auVar6 >> 0x57,0) & 1) == 0) && (SUB161(auVar6 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar6 >> 0x67,0) & 1) == 0) && (SUB161(auVar6 >> 0x6f,0) & 1) == 0) &&
           (SUB161(auVar6 >> 0x77,0) & 1) == 0) && -1 < auVar6[0xf]))) {
      pauVar2 = (undefined1 (*) [32])(*pauVar2 + 0x10);
    }
    if (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2)) {
      while ((*pauVar2)[0] != '\0') {
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1);
        if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2)) {
          return (longlong)pauVar2 - (longlong)param_1;
        }
      }
    }
  }
  return (longlong)pauVar2 - (longlong)param_1;
}



/* 1401441d0  FUN_1401441d0  size=518 */

/* [analysis] engine; 518 bytes, 157 instrs, 33 branches; callers: 9, callees: 0 */

ulonglong FUN_1401441d0(undefined1 (*param_1) [32],ulonglong param_2)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  ulonglong uVar3;
  ulonglong uVar4;
  short *psVar5;
  undefined1 auVar6 [16];
  
  if (4 < DAT_1407599d0) {
    if (((ulonglong)param_1 & 1) == 0) {
      uVar3 = (ulonglong)((uint)param_1 & 0x1f);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = 0x20 - uVar3;
      }
      uVar3 = uVar4 >> 1;
      if (param_2 < uVar4 >> 1) {
        uVar3 = param_2;
      }
      for (pauVar2 = param_1;
          (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar3 * 2) && (*(short *)*pauVar2 != 0));
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
      uVar4 = (longlong)pauVar2 - (longlong)param_1 >> 1;
      if (uVar4 != uVar3) {
        return uVar4;
      }
      pauVar2 = (undefined1 (*) [32])(*param_1 + uVar4 * 2);
      while ((pauVar2 !=
              (undefined1 (*) [32])
              ((longlong)param_1 +
              (((param_2 - uVar3) - (ulonglong)((uint)(param_2 - uVar3) & 0x1f)) + uVar4) * 2) &&
             (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar2),
             (((((((((((((((((((((((((((((((SUB321(auVar1 >> 7,0) & 1) == 0 &&
                                          (SUB321(auVar1 >> 0xf,0) & 1) == 0) &&
                                         (SUB321(auVar1 >> 0x17,0) & 1) == 0) &&
                                        (SUB321(auVar1 >> 0x1f,0) & 1) == 0) &&
                                       (SUB321(auVar1 >> 0x27,0) & 1) == 0) &&
                                      (SUB321(auVar1 >> 0x2f,0) & 1) == 0) &&
                                     (SUB321(auVar1 >> 0x37,0) & 1) == 0) &&
                                    (SUB321(auVar1 >> 0x3f,0) & 1) == 0) &&
                                   (SUB321(auVar1 >> 0x47,0) & 1) == 0) &&
                                  (SUB321(auVar1 >> 0x4f,0) & 1) == 0) &&
                                 (SUB321(auVar1 >> 0x57,0) & 1) == 0) &&
                                (SUB321(auVar1 >> 0x5f,0) & 1) == 0) &&
                               (SUB321(auVar1 >> 0x67,0) & 1) == 0) &&
                              (SUB321(auVar1 >> 0x6f,0) & 1) == 0) &&
                             (SUB321(auVar1 >> 0x77,0) & 1) == 0) &&
                            SUB321(auVar1 >> 0x7f,0) == '\0') && (SUB321(auVar1 >> 0x87,0) & 1) == 0
                           ) && (SUB321(auVar1 >> 0x8f,0) & 1) == 0) &&
                         (SUB321(auVar1 >> 0x97,0) & 1) == 0) && (SUB321(auVar1 >> 0x9f,0) & 1) == 0
                        ) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0) &&
                      (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                    && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
                  (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
                (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
              (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
             -1 < auVar1[0x1f]))) {
        pauVar2 = pauVar2 + 1;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2 * 2) && (*(short *)*pauVar2 != 0))
          ; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
    }
    else {
      pauVar2 = param_1;
      if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
        while (*(short *)*pauVar2 != 0) {
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
          if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
            return (longlong)pauVar2 - (longlong)param_1 >> 1;
          }
        }
      }
    }
    return (longlong)pauVar2 - (longlong)param_1 >> 1;
  }
  pauVar2 = param_1;
  if (DAT_1407599d0 < 1) {
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2 * 2) && (*(short *)*pauVar2 != 0));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
    }
  }
  else {
    if (((ulonglong)param_1 & 1) == 0) {
      uVar3 = (ulonglong)((uint)param_1 & 0xf);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = 0x10 - uVar3;
      }
      uVar3 = uVar4 >> 1;
      if (param_2 < uVar4 >> 1) {
        uVar3 = param_2;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar3 * 2) && (*(short *)*pauVar2 != 0));
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
      uVar4 = (longlong)pauVar2 - (longlong)param_1 >> 1;
      if (uVar4 != uVar3) {
        return uVar4;
      }
      for (psVar5 = (short *)(*param_1 + uVar4 * 2);
          psVar5 != (short *)((longlong)param_1 +
                             (((param_2 - uVar3) - (ulonglong)((uint)(param_2 - uVar3) & 0xf)) +
                             uVar4) * 2); psVar5 = psVar5 + 8) {
        auVar6._0_2_ = -(ushort)(*psVar5 == 0);
        auVar6._2_2_ = -(ushort)(psVar5[1] == 0);
        auVar6._4_2_ = -(ushort)(psVar5[2] == 0);
        auVar6._6_2_ = -(ushort)(psVar5[3] == 0);
        auVar6._8_2_ = -(ushort)(psVar5[4] == 0);
        auVar6._10_2_ = -(ushort)(psVar5[5] == 0);
        auVar6._12_2_ = -(ushort)(psVar5[6] == 0);
        auVar6._14_2_ = -(ushort)(psVar5[7] == 0);
        if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar6 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar6 >> 0x3f,0) & 1) != 0) || (SUB161(auVar6 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar6 >> 0x4f,0) & 1) != 0) || (SUB161(auVar6 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar6 >> 0x5f,0) & 1) != 0) || (SUB161(auVar6 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar6 >> 0x6f,0) & 1) != 0) || (auVar6._14_2_ >> 7 & 1) != 0) ||
            (auVar6._14_2_ & 0x8000) != 0) break;
      }
      for (; (psVar5 != (short *)(*param_1 + param_2 * 2) && (*psVar5 != 0)); psVar5 = psVar5 + 1) {
      }
      return (longlong)psVar5 - (longlong)param_1 >> 1;
    }
    if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
      while (*(short *)*pauVar2 != 0) {
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
        if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
          return (longlong)pauVar2 - (longlong)param_1 >> 1;
        }
      }
    }
  }
  return (longlong)pauVar2 - (longlong)param_1 >> 1;
}



/* 1401443d8  FUN_1401443d8  size=307 */

/* [analysis] engine; 307 bytes, 79 instrs, 11 branches; callers: 1, callees: 3 */

uint FUN_1401443d8(uint param_1,__crt_locale_pointers *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_res8;
  undefined1 local_res9;
  undefined1 local_resa;
  undefined2 local_res18;
  undefined1 local_res1a;
  longlong local_28;
  longlong *local_20 [2];
  char local_10;
  
  uVar4 = 0xffffffff;
  if (param_1 != 0xffffffff) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_2);
    if (param_1 < 0x100) {
      uVar4 = (uint)*(byte *)(local_20[0][0x23] + ((ulonglong)param_1 & 0xff));
      if (local_10 != '\0') {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      local_resa = 0;
      if (((int)local_20[0][1] < 2) ||
         (-1 < *(short *)(*local_20[0] + (ulonglong)((int)param_1 >> 8 & 0xff) * 2))) {
        puVar2 = (undefined4 *)FUN_140140488();
        uVar3 = 1;
        *puVar2 = 0x2a;
        local_res9 = 0;
        local_res8 = (char)param_1;
      }
      else {
        uVar3 = 2;
        local_res8 = (char)(param_1 >> 8);
        local_res9 = (char)param_1;
      }
      local_res18 = 0;
      local_res1a = 0;
      iVar1 = __acrt_LCMapStringA(local_20,local_20[0][0x27],0x200,&local_res8,uVar3,&local_res18,3,
                                  *(undefined4 *)((longlong)local_20[0] + 0xc),1);
      if (iVar1 != 0) {
        param_1 = (uint)(byte)local_res18;
        if (iVar1 != 1) {
          param_1 = (uint)CONCAT11((byte)local_res18,local_res18._1_1_);
        }
      }
      uVar4 = param_1;
      if (local_10 != '\0') {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
      }
    }
  }
  return uVar4;
}



/* 14014450c  toupper  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 3 branches; callers: 1, callees: 1 */

int __cdecl toupper(int _C)

{
  uint uVar1;
  undefined4 in_register_0000000c;
  ulonglong uVar2;
  
  uVar2 = CONCAT44(in_register_0000000c,_C);
  if (DAT_1408074dc == 0) {
    if (_C - 0x61U < 0x1a) {
      uVar2 = (ulonglong)(_C - 0x20);
    }
  }
  else {
    uVar1 = FUN_1401443d8(uVar2,0);
    uVar2 = (ulonglong)uVar1;
  }
  return (int)uVar2;
}



/* 140144540  __strncnt  size=21 */

/* [analysis] engine; 21 bytes, 9 instrs, 3 branches; callers: 4, callees: 0 */

size_t __cdecl __strncnt(char *_String,size_t _Cnt)

{
  char cVar1;
  size_t sVar2;
  
  sVar2 = 0;
  cVar1 = *_String;
  while ((cVar1 != '\0' && (sVar2 != _Cnt))) {
    sVar2 = sVar2 + 1;
    cVar1 = _String[sVar2];
  }
  return sVar2;
}



/* 140144560  FUN_140144560  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 2 branches; callers: 3, callees: 2 */

undefined8 FUN_140144560(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
  }
  return 0x7fffffff;
}



/* 140144590  FUN_140144590  size=106 */

/* [analysis] engine; 106 bytes, 34 instrs, 7 branches; callers: 10, callees: 2 */

void FUN_140144590(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_1408074dc != 0) {
    FUN_140144600(param_1,param_2,0);
    return;
  }
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    FUN_140144560();
    return;
  }
  while( true ) {
    bVar1 = *param_1;
    uVar3 = (uint)bVar1;
    param_1 = param_1 + 1;
    bVar2 = *param_2;
    uVar4 = (uint)bVar2;
    param_2 = param_2 + 1;
    if ((uint)bVar1 != (uint)bVar2) {
      uVar3 = bVar1 + 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (bVar2 - 0x41 < 0x1a) {
        uVar4 = bVar2 + 0x20;
      }
    }
    if (uVar3 != uVar4) break;
    if (uVar3 == 0) {
      return;
    }
  }
  return;
}



/* 140144600  FUN_140144600  size=287 */

/* [analysis] engine; 287 bytes, 74 instrs, 11 branches; callers: 1, callees: 5 */

int FUN_140144600(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong local_28;
  undefined *local_20;
  undefined8 uStack_18;
  char local_10;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    return 0x7fffffff;
  }
  local_10 = '\0';
  if (param_3 == (undefined8 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_20 = PTR_PTR_140759d88;
      local_10 = '\0';
    }
    else {
      local_28 = FUN_14014a840();
      local_20 = *(undefined **)(local_28 + 0x90);
      uStack_18 = *(undefined8 *)(local_28 + 0x88);
      __acrt_update_locale_info(local_28,&local_20);
      FUN_14014ab2c(local_28,&uStack_18);
      if ((*(uint *)(local_28 + 0x3a8) & 2) == 0) {
        local_10 = '\x01';
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) | 2;
      }
    }
  }
  else {
    local_20 = (undefined *)*param_3;
    local_10 = '\0';
  }
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = *(byte *)((ulonglong)bVar1 + *(longlong *)(local_20 + 0x110));
    iVar2 = (uint)bVar1 - (uint)*(byte *)((ulonglong)*param_2 + *(longlong *)(local_20 + 0x110));
    if (iVar2 != 0) break;
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return iVar2;
}



/* 140144720  FUN_140144720  size=88 */

/* [analysis] engine; 88 bytes, 31 instrs, 5 branches; callers: 4, callees: 0 */

int FUN_140144720(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    uVar1 = *param_1;
    uVar3 = (uint)uVar1;
    param_1 = param_1 + 1;
    uVar2 = *param_2;
    uVar4 = (uint)uVar2;
    param_2 = param_2 + 1;
    if ((uint)uVar1 != (uint)uVar2) {
      uVar3 = uVar1 + 0x20;
      if (0x19 < uVar1 - 0x41) {
        uVar3 = (uint)uVar1;
      }
      uVar4 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar4 = (uint)uVar2;
      }
    }
  } while (((uVar3 - uVar4 == 0) && (uVar3 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
  return uVar3 - uVar4;
}



/* 140144790  FUN_140144790  size=36 */

/* [analysis] engine; 36 bytes, 9 instrs, 3 branches; callers: 6, callees: 3 */

ulonglong FUN_140144790(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_1408074dc != 0) {
    uVar3 = FUN_1401447c0();
    return uVar3;
  }
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    uVar3 = FUN_140144560();
    return uVar3;
  }
  if (param_3 == 0) {
    return 0;
  }
  do {
    uVar1 = *param_1;
    uVar4 = (uint)uVar1;
    param_1 = param_1 + 1;
    uVar2 = *param_2;
    uVar5 = (uint)uVar2;
    param_2 = param_2 + 1;
    if ((uint)uVar1 != (uint)uVar2) {
      uVar4 = uVar1 + 0x20;
      if (0x19 < uVar1 - 0x41) {
        uVar4 = (uint)uVar1;
      }
      uVar5 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar5 = (uint)uVar2;
      }
    }
  } while (((uVar4 - uVar5 == 0) && (uVar4 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
  return (ulonglong)(uVar4 - uVar5);
}



/* 1401447c0  FUN_1401447c0  size=475 */

/* [analysis] engine; 475 bytes, 125 instrs, 20 branches; callers: 1, callees: 7 */

int FUN_1401447c0(ushort *param_1,ushort *param_2,longlong param_3,longlong *param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    return 0x7fffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  local_20 = '\0';
  if (param_4 == (longlong *)0x0) {
    if (DAT_1408074dc == 0) {
      local_30 = CONCAT44(PTR_PTR_140759d88._4_4_,PTR_PTR_140759d88._0_4_);
      uStack_28 = CONCAT44(PTR_DAT_140759d90._4_4_,PTR_DAT_140759d90._0_4_);
    }
    else {
      local_38 = FUN_14014a840();
      local_30 = *(longlong *)(local_38 + 0x90);
      uStack_28 = *(longlong *)(local_38 + 0x88);
      __acrt_update_locale_info(local_38,&local_30);
      FUN_14014ab2c(local_38,&uStack_28);
      if ((*(uint *)(local_38 + 0x3a8) & 2) == 0) {
        *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) | 2;
        local_20 = '\x01';
      }
    }
  }
  else {
    local_30 = *param_4;
    uStack_28 = param_4[1];
  }
  lVar6 = local_30;
  if (*(longlong *)(local_30 + 0x138) == 0) {
    iVar3 = FUN_140144720(param_1,param_2,param_3);
  }
  else {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      if (uVar1 < 0x100) {
        uVar5 = (ulonglong)(byte)uVar1;
        if (((&DAT_140668ac2)[uVar5 * 2] & 1) != 0) {
          uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
        }
        uVar1 = (ushort)uVar5;
      }
      else {
        uVar1 = FUN_1401556cc(uVar1,&local_30);
        lVar6 = local_30;
      }
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      if (uVar2 < 0x100) {
        uVar5 = (ulonglong)(byte)uVar2;
        if (((&DAT_140668ac2)[uVar5 * 2] & 1) != 0) {
          uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
        }
        uVar2 = (ushort)uVar5;
      }
      else {
        uVar2 = FUN_1401556cc(uVar2,&local_30);
        lVar6 = local_30;
      }
      iVar3 = (uint)uVar1 - (uint)uVar2;
    } while (((iVar3 == 0) && (uVar1 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
  }
  if (local_20 != '\0') {
    *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) & 0xfffffffd;
  }
  return iVar3;
}



/* 1401449a0  FUN_1401449a0  size=87 */

/* [analysis] engine; 87 bytes, 25 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1401449a0(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  do {
    uVar1 = *param_1;
    uVar3 = (uint)uVar1;
    param_1 = param_1 + 1;
    uVar2 = *param_2;
    uVar4 = (uint)uVar2;
    param_2 = param_2 + 1;
    if ((uint)uVar1 != (uint)uVar2) {
      uVar3 = uVar1 + 0x20;
      if (0x19 < uVar1 - 0x41) {
        uVar3 = (uint)uVar1;
      }
      uVar4 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar4 = (uint)uVar2;
      }
    }
  } while ((uVar3 == uVar4) && (uVar3 != 0));
  return;
}



/* 140144a00  FUN_140144a00  size=36 */

/* [analysis] engine; 36 bytes, 9 instrs, 3 branches; callers: 24, callees: 3 */

void FUN_140144a00(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_1408074dc != 0) {
    FUN_140144a30(param_1,param_2,0);
    return;
  }
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    FUN_140144560();
    return;
  }
  do {
    uVar1 = *param_1;
    uVar3 = (uint)uVar1;
    param_1 = param_1 + 1;
    uVar2 = *param_2;
    uVar4 = (uint)uVar2;
    param_2 = param_2 + 1;
    if ((uint)uVar1 != (uint)uVar2) {
      uVar3 = uVar1 + 0x20;
      if (0x19 < uVar1 - 0x41) {
        uVar3 = (uint)uVar1;
      }
      uVar4 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar4 = (uint)uVar2;
      }
    }
  } while ((uVar3 == uVar4) && (uVar3 != 0));
  return;
}



/* 140144a30  FUN_140144a30  size=450 */

/* [analysis] engine; 450 bytes, 116 instrs, 20 branches; callers: 1, callees: 7 */

int FUN_140144a30(ushort *param_1,ushort *param_2,longlong *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  longlong local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    return 0x7fffffff;
  }
  local_20 = '\0';
  if (param_3 == (longlong *)0x0) {
    if (DAT_1408074dc == 0) {
      local_30 = CONCAT44(PTR_PTR_140759d88._4_4_,PTR_PTR_140759d88._0_4_);
      uStack_28 = CONCAT44(PTR_DAT_140759d90._4_4_,PTR_DAT_140759d90._0_4_);
    }
    else {
      local_38 = FUN_14014a840();
      local_30 = *(longlong *)(local_38 + 0x90);
      uStack_28 = *(longlong *)(local_38 + 0x88);
      __acrt_update_locale_info(local_38,&local_30);
      FUN_14014ab2c(local_38,&uStack_28);
      if ((*(uint *)(local_38 + 0x3a8) & 2) == 0) {
        *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) | 2;
        local_20 = '\x01';
      }
    }
  }
  else {
    local_30 = *param_3;
    uStack_28 = param_3[1];
  }
  lVar6 = local_30;
  if (*(longlong *)(local_30 + 0x138) == 0) {
    iVar3 = FUN_1401449a0(param_1,param_2);
  }
  else {
    do {
      uVar2 = *param_1;
      uVar7 = (uint)uVar2;
      param_1 = param_1 + 1;
      uVar1 = *param_2;
      uVar8 = (uint)uVar1;
      param_2 = param_2 + 1;
      if (uVar2 != uVar1) {
        if (uVar2 < 0x100) {
          uVar5 = (ulonglong)uVar2 & 0xff;
          if (((&DAT_140668ac2)[uVar5 * 2] & 1) != 0) {
            uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
          }
          uVar2 = (ushort)uVar5;
        }
        else {
          uVar2 = FUN_1401556cc(uVar2,&local_30);
          lVar6 = local_30;
        }
        uVar7 = (uint)uVar2;
        if (uVar2 != uVar1) {
          if (uVar1 < 0x100) {
            uVar5 = (ulonglong)uVar1 & 0xff;
            if (((&DAT_140668ac2)[uVar5 * 2] & 1) != 0) {
              uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
            }
            uVar2 = (ushort)uVar5;
          }
          else {
            uVar2 = FUN_1401556cc(uVar1,&local_30);
            lVar6 = local_30;
          }
          uVar8 = (uint)uVar2;
        }
      }
      iVar3 = uVar7 - uVar8;
    } while ((iVar3 == 0) && (uVar7 != 0));
  }
  if (local_20 != '\0') {
    *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) & 0xfffffffd;
  }
  return iVar3;
}



/* 140144c00  FUN_140144c00  size=517 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* [analysis] engine; 517 bytes, 140 instrs, 24 branches; callers: 1, callees: 9 */

undefined4 FUN_140144c00(short *param_1,ulonglong param_2,longlong *param_3)

{
  short *psVar1;
  short sVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_28 [2];
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)local_28;
  if (param_1 != (short *)0x0) {
    uVar8 = FUN_1401441d0();
    puVar13 = auStack_58;
    if (uVar8 < param_2) {
      if (*(longlong *)(*param_3 + 0x138) == 0) {
        sVar2 = *param_1;
        while (sVar2 != 0) {
          if ((ushort)(sVar2 - 0x61U) < 0x1a) {
            *param_1 = sVar2 + -0x20;
          }
          psVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          sVar2 = *psVar1;
        }
        uVar7 = 0;
        goto LAB_140144de3;
      }
      puVar9 = (undefined4 *)0x0;
      local_30 = 0;
      local_38 = 0;
      iVar6 = __acrt_LCMapStringW(*(longlong *)(*param_3 + 0x138),0x200,param_1,0xffffffff);
      puVar13 = auStack_58;
      if (iVar6 == 0) {
        puVar9 = (undefined4 *)FUN_140140488();
        *puVar9 = 0x2a;
        puVar9 = (undefined4 *)FUN_140140488();
        puVar13 = auStack_58;
        uVar7 = *puVar9;
        goto LAB_140144de3;
      }
      if (param_2 < (ulonglong)(longlong)iVar6) {
        *param_1 = 0;
        puVar9 = (undefined4 *)FUN_140140488();
        *puVar9 = 0x22;
        FUN_14012fb04();
        puVar13 = auStack_58;
        uVar7 = 0x22;
        goto LAB_140144de3;
      }
      uVar5 = (longlong)iVar6 * 2;
      uVar8 = uVar5 + 0x10;
      uVar11 = 0;
      if (uVar5 < uVar8) {
        uVar11 = uVar8;
      }
      if (uVar11 == 0) {
LAB_140144db8:
        *(undefined8 *)(puVar13 + -8) = 0x140144dbd;
        puVar10 = (undefined4 *)FUN_140140488();
        *puVar10 = 0xc;
        *(undefined8 *)(puVar13 + -8) = 0x140144dc8;
        puVar10 = (undefined4 *)FUN_140140488();
        uVar7 = *puVar10;
LAB_140144dca:
        if (puVar9 == (undefined4 *)0x0) goto LAB_140144de3;
      }
      else {
        if (uVar11 < 0x401) {
          uVar8 = uVar11 + 0xf;
          if (uVar8 <= uVar11) {
            uVar8 = 0xffffffffffffff0;
          }
          lVar3 = -(uVar8 & 0xfffffffffffffff0);
          puVar13 = auStack_58 + lVar3;
          puVar12 = auStack_58 + lVar3;
          puVar10 = (undefined4 *)((longlong)local_28 + lVar3);
          puVar9 = (undefined4 *)0x0;
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0xcccc;
            goto LAB_140144d64;
          }
          goto LAB_140144db8;
        }
        puVar10 = (undefined4 *)_malloc_base(uVar11);
        puVar13 = auStack_58;
        puVar12 = auStack_58;
        puVar9 = (undefined4 *)0x0;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xdddd;
LAB_140144d64:
          puVar9 = puVar10 + 4;
          puVar13 = puVar12;
        }
        if (puVar9 == (undefined4 *)0x0) goto LAB_140144db8;
        lVar3 = *param_3;
        *(int *)(puVar13 + 0x28) = iVar6;
        *(undefined4 **)(puVar13 + 0x20) = puVar9;
        uVar4 = *(undefined8 *)(lVar3 + 0x138);
        *(undefined8 *)(puVar13 + -8) = 0x140144d94;
        iVar6 = __acrt_LCMapStringW(uVar4,0x200,param_1,0xffffffff);
        if (iVar6 != 0) {
          *(undefined8 *)(puVar13 + -8) = 0x140144da6;
          uVar7 = FUN_1401359b0(param_1,param_2,puVar9);
          goto LAB_140144dca;
        }
        *(undefined8 *)(puVar13 + -8) = 0x140144daf;
        puVar10 = (undefined4 *)FUN_140140488();
        uVar7 = 0x2a;
        *puVar10 = 0x2a;
      }
      if (puVar9[-4] == 0xdddd) {
        *(undefined8 *)(puVar13 + -8) = 0x140144de1;
        FUN_14014aa00(puVar9 + -4);
      }
      goto LAB_140144de3;
    }
    *param_1 = 0;
  }
  puVar13 = auStack_58;
  puVar9 = (undefined4 *)FUN_140140488();
  *puVar9 = 0x16;
  FUN_14012fb04();
  uVar7 = 0x16;
LAB_140144de3:
  *(undefined8 *)(puVar13 + -8) = 0x140144def;
  return uVar7;
}



/* 140144e10  FUN_140144e10  size=123 */

/* [analysis] engine; 123 bytes, 39 instrs, 5 branches; callers: 1, callees: 3 */

short * FUN_140144e10(short *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  
  if (DAT_1408074dc == 0) {
    if (param_1 == (short *)0x0) {
      puVar1 = (undefined4 *)FUN_140140488();
      *puVar1 = 0x16;
      FUN_14012fb04();
      return (short *)0x0;
    }
    sVar2 = *param_1;
    psVar3 = param_1;
    if (sVar2 != 0) {
      do {
        if ((ushort)(sVar2 - 0x61U) < 0x1a) {
          *psVar3 = sVar2 + -0x20;
        }
        sVar2 = psVar3[1];
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      return param_1;
    }
  }
  else {
    FUN_140144e90(param_1,0xffffffffffffffff);
  }
  return param_1;
}



/* 140144e90  FUN_140144e90  size=197 */

/* [analysis] engine; 197 bytes, 47 instrs, 6 branches; callers: 1, callees: 4 */

void FUN_140144e90(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  char local_10;
  
  local_10 = '\0';
  if (param_3 == (undefined8 *)0x0) {
    if (DAT_1408074dc == 0) {
      local_20 = CONCAT44(PTR_PTR_140759d88._4_4_,PTR_PTR_140759d88._0_4_);
      uStack_18 = CONCAT44(PTR_DAT_140759d90._4_4_,PTR_DAT_140759d90._0_4_);
    }
    else {
      local_28 = FUN_14014a840();
      local_20 = *(undefined8 *)(local_28 + 0x90);
      uStack_18 = *(undefined8 *)(local_28 + 0x88);
      __acrt_update_locale_info(local_28,&local_20);
      FUN_14014ab2c(local_28,&uStack_18);
      if ((*(uint *)(local_28 + 0x3a8) & 2) == 0) {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) | 2;
        local_10 = '\x01';
      }
    }
  }
  else {
    local_20 = *param_3;
    uStack_18 = param_3[1];
  }
  FUN_140144c00(param_1,param_2,&local_20);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return;
}



/* 140144f58  common_getenv<>  size=93 */

/* [analysis] engine; 93 bytes, 26 instrs, 3 branches; callers: 0, callees: 6 */

undefined8 common_getenv<>(longlong param_1)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (uVar2 = FUN_140144040(param_1,0x7fff), 0x7ffe < uVar2)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    return 0;
  }
  __acrt_lock(0xb);
  uVar3 = FUN_140144fb8(param_1);
  __acrt_unlock(0xb);
  return uVar3;
}



/* 140144fb8  FUN_140144fb8  size=137 */

/* [analysis] engine; 137 bytes, 45 instrs, 10 branches; callers: 1, callees: 2 */

longlong FUN_140144fb8(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  plVar2 = (longlong *)FUN_140145fc4();
  if ((plVar2 != (longlong *)0x0) && (param_1 != 0)) {
    uVar5 = 0xffffffffffffffff;
    do {
      uVar5 = uVar5 + 1;
    } while (*(char *)(param_1 + uVar5) != '\0');
    lVar3 = *plVar2;
    while (lVar3 != 0) {
      uVar4 = 0xffffffffffffffff;
      do {
        uVar4 = uVar4 + 1;
      } while (*(char *)(lVar3 + uVar4) != '\0');
      if (((uVar5 < uVar4) && (*(char *)(lVar3 + uVar5) == '=')) &&
         (iVar1 = FUN_1401559f0(lVar3,param_1,uVar5), iVar1 == 0)) {
        return *plVar2 + 1 + uVar5;
      }
      plVar2 = plVar2 + 1;
      lVar3 = *plVar2;
    }
  }
  return 0;
}



/* 140145044  FUN_140145044  size=152 */

/* [analysis] engine; 152 bytes, 48 instrs, 10 branches; callers: 1, callees: 2 */

longlong FUN_140145044(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  plVar2 = (longlong *)FUN_140146000();
  if ((plVar2 != (longlong *)0x0) && (param_1 != 0)) {
    uVar5 = 0xffffffffffffffff;
    do {
      uVar5 = uVar5 + 1;
    } while (*(short *)(param_1 + uVar5 * 2) != 0);
    lVar3 = *plVar2;
    while (lVar3 != 0) {
      uVar4 = 0xffffffffffffffff;
      do {
        uVar4 = uVar4 + 1;
      } while (*(short *)(lVar3 + uVar4 * 2) != 0);
      if (((uVar5 < uVar4) && (*(short *)(lVar3 + uVar5 * 2) == 0x3d)) &&
         (iVar1 = FUN_140155850(lVar3,param_1,uVar5), iVar1 == 0)) {
        return *plVar2 + uVar5 * 2 + 2;
      }
      plVar2 = plVar2 + 1;
      lVar3 = *plVar2;
    }
  }
  return 0;
}



/* 1401450dc  FUN_1401450dc  size=245 */

/* [analysis] engine; 245 bytes, 77 instrs, 15 branches; callers: 0, callees: 7 */

undefined8
FUN_1401450dc(ulonglong *param_1,undefined2 *param_2,ulonglong param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar6;
  longlong lVar5;
  ulonglong uVar7;
  undefined8 uVar8;
  
  __acrt_lock(0xb);
  uVar8 = 0;
  if (param_1 != (ulonglong *)0x0) {
    *param_1 = 0;
    if (param_2 == (undefined2 *)0x0) {
LAB_140145138:
      if (param_3 == 0) goto LAB_14014513d;
LAB_140145144:
      bVar1 = false;
    }
    else {
      if (param_3 == 0) {
        if (param_2 == (undefined2 *)0x0) goto LAB_140145138;
        goto LAB_140145144;
      }
LAB_14014513d:
      bVar1 = true;
    }
    if (bVar1) {
      if (param_2 != (undefined2 *)0x0) {
        *param_2 = 0;
      }
      lVar4 = FUN_140145044(param_4);
      if (lVar4 != 0) {
        lVar5 = -1;
        do {
          lVar6 = lVar5;
          lVar5 = lVar6 + 1;
        } while (*(short *)(lVar4 + lVar5 * 2) != 0);
        uVar7 = lVar6 + 2;
        *param_1 = uVar7;
        if (param_3 != 0) {
          if (param_3 < uVar7) {
            uVar8 = 0x22;
          }
          else {
            iVar2 = FUN_1401359b0();
            if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
        }
      }
      goto LAB_140145196;
    }
  }
  puVar3 = (undefined4 *)FUN_140140488();
  uVar8 = 0x16;
  *puVar3 = 0x16;
  FUN_14012fb04();
LAB_140145196:
  __acrt_unlock(0xb);
  return uVar8;
}



/* 1401451f0  FUN_1401451f0  size=195 */

/* [analysis] engine; 195 bytes, 48 instrs, 9 branches; callers: 2, callees: 1 */

double FUN_1401451f0(void)

{
  double dVar1;
  double dVar2;
  ulonglong uVar3;
  double dVar4;
  undefined1 in_XMM0 [16];
  undefined1 auVar5 [16];
  
  dVar4 = in_XMM0._0_8_;
  if (1 < DAT_1407599d0) {
    auVar5 = roundsd(in_XMM0,in_XMM0,10);
    return auVar5._0_8_;
  }
  dVar1 = ABS(dVar4);
  uVar3 = (ulonglong)dVar1 >> 0x34;
  dVar2 = dVar4;
  if (uVar3 < 0x433) {
    if (uVar3 < 0x3ff) {
      if (dVar1 != 0.0) {
        if (dVar4 != dVar1) {
          return -0.0;
        }
        return 1.0;
      }
    }
    else {
      dVar2 = (double)(~((1L << (0x33U - (char)uVar3 & 0x3f)) - 1U) & (ulonglong)dVar4);
      if ((dVar4 == dVar1) && (dVar2 != dVar4)) {
        dVar2 = dVar2 + 1.0;
      }
    }
  }
  else if (0x7ff0000000000000 < (ulonglong)dVar1) {
    dVar4 = (double)FUN_140155f30();
    return dVar4;
  }
  return dVar2;
}



/* 1401452bc  FUN_1401452bc  size=363 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 363 bytes, 103 instrs, 32 branches; api: _guard_dispatch_icall; callers: 2,
   callees: 1 */

undefined4 FUN_1401452bc(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  
  puVar5 = (undefined8 *)FUN_14014a8a0();
  if (puVar5 != (undefined8 *)0x0) {
    piVar2 = (int *)*puVar5;
    for (piVar6 = piVar2; piVar6 != piVar2 + 0x30; piVar6 = piVar6 + 4) {
      if (*piVar6 == param_1) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        pcVar3 = *(code **)(piVar6 + 2);
        if (pcVar3 == (code *)0x0) {
          return 0;
        }
        if (pcVar3 == (code *)0x5) {
          piVar6[2] = 0;
          piVar6[3] = 0;
          return 1;
        }
        if (pcVar3 != (code *)0x1) {
          uVar4 = puVar5[1];
          puVar5[1] = param_2;
          if (piVar6[1] == 8) {
            for (piVar7 = piVar2 + 0xc; piVar7 != piVar2 + 0x30; piVar7 = piVar7 + 4) {
              piVar7[2] = 0;
              piVar7[3] = 0;
            }
            uVar1 = *(undefined4 *)(puVar5 + 2);
            if (*piVar6 == -0x3fffff73) {
              uVar8 = 0x82;
LAB_1401453fa:
              *(undefined4 *)(puVar5 + 2) = uVar8;
            }
            else {
              if (*piVar6 == -0x3fffff72) {
                uVar8 = 0x83;
                goto LAB_1401453fa;
              }
              if (*piVar6 == -0x3fffff71) {
                uVar8 = 0x86;
                goto LAB_1401453fa;
              }
              if (*piVar6 == -0x3fffff70) {
                uVar8 = 0x81;
                goto LAB_1401453fa;
              }
              if (*piVar6 == -0x3fffff6f) {
                uVar8 = 0x84;
                goto LAB_1401453fa;
              }
              if (*piVar6 == -0x3fffff6e) {
                uVar8 = 0x8a;
                goto LAB_1401453fa;
              }
              if (*piVar6 == -0x3fffff6d) {
                uVar8 = 0x85;
                goto LAB_1401453fa;
              }
              if (*piVar6 == -0x3ffffd4c) {
                uVar8 = 0x8e;
                goto LAB_1401453fa;
              }
              uVar8 = uVar1;
              if (*piVar6 == -0x3ffffd4b) {
                uVar8 = 0x8d;
                goto LAB_1401453fa;
              }
            }
            (*pcVar3)(8,uVar8);
            *(undefined4 *)(puVar5 + 2) = uVar1;
          }
          else {
            piVar6[2] = 0;
            piVar6[3] = 0;
            (*pcVar3)(piVar6[1]);
          }
          puVar5[1] = uVar4;
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}



/* 140145428  operator()<>  size=56 */

/* [analysis] engine; 56 bytes, 18 instrs, 0 branches; callers: 1, callees: 3 */

void operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  __acrt_lock(*param_2);
  FUN_140145460(param_3);
  __acrt_unlock(*param_4);
  return;
}



/* 140145460  FUN_140145460  size=186 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 186 bytes, 48 instrs, 7 branches; api: _guard_dispatch_icall; callers: 1,
   callees: 2 */

void FUN_140145460(undefined8 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  
  if (DAT_140807250 != '\0') {
    return;
  }
  LOCK();
  DAT_140807244 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (DAT_140807248 != DAT_140759980) {
      bVar1 = (byte)DAT_140759980 & 0x3f;
      (*(code *)((DAT_140759980 ^ DAT_140807248) >> bVar1 |
                (DAT_140759980 ^ DAT_140807248) << 0x40 - bVar1))(0,0,0);
    }
    puVar2 = &DAT_140807490;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_1401454cf;
    puVar2 = &DAT_1408074a8;
  }
  FUN_1401463d8(puVar2);
LAB_1401454cf:
  if (*(int *)*param_1 == 0) {
    FUN_1401467f8(&DAT_14062d7b8,&DAT_14062d7d8);
  }
  FUN_1401467f8(&DAT_14062d7e0,&DAT_14062d7e8);
  if (*(int *)param_1[1] == 0) {
    DAT_140807250 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}



/* 140145520  FUN_140145520  size=227 */

/* [analysis] win32-platform; 227 bytes, 65 instrs, 11 branches; api: GetModuleHandleW
   (KERNEL32.DLL); callers: 3, callees: 5 */

void FUN_140145520(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  HMODULE pHVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_res10 [2];
  int local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 *local_20;
  int *local_18;
  undefined1 *local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  local_res18[0] = param_3;
  if (param_3 == 0) {
    pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
    if ((((pHVar4 != (HMODULE)0x0) && ((short)pHVar4->unused == 0x5a4d)) &&
        (piVar5 = (int *)((longlong)&pHVar4->unused + (longlong)pHVar4[0xf].unused),
        *piVar5 == 0x4550)) &&
       ((((short)piVar5[6] == 0x20b && (0xe < (uint)piVar5[0x21])) && (piVar5[0x3e] != 0)))) {
      FUN_140145634(param_1);
    }
  }
  local_res20[0] = 0;
  local_20 = local_res10;
  local_18 = local_res18;
  local_10 = local_res20;
  local_34 = 2;
  local_30[0] = 2;
  operator()<>(local_38,local_30,&local_20,&local_34);
  if (local_res18[0] == 0) {
    iVar3 = FUN_14014d454();
    if (iVar3 == 1) {
      bVar6 = false;
    }
    else {
      cVar2 = FUN_140155f98();
      bVar6 = cVar2 == '\0';
    }
    if (local_res18[0] == 0) {
      FUN_140145604(param_1,bVar6);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}



/* 140145604  FUN_140145604  size=44 */

/* [analysis] win32-platform; 44 bytes, 13 instrs, 1 branches; api: GetCurrentProcess
   (KERNEL32.DLL), TerminateProcess (KERNEL32.DLL), ExitProcess (KERNEL32.DLL); callers: 1, callees:
   1 */

void FUN_140145604(UINT param_1,char param_2)

{
  HANDLE hProcess;
  
  if (param_2 != '\0') {
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,param_1);
  }
  FUN_140145634(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* 140145634  FUN_140145634  size=100 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 100 bytes, 26 instrs, 3 branches; api: GetModuleHandleExW
   (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), _guard_dispatch_icall, FreeLibrary (KERNEL32.DLL);
   text: "mscoree.dll" "CorExitProcess"; callers: 2, callees: 0 */

void FUN_140145634(uint param_1)

{
  BOOL BVar1;
  FARPROC pFVar2;
  HMODULE local_res10 [3];
  
  local_res10[0] = (HMODULE)0x0;
  BVar1 = GetModuleHandleExW(0,L"mscoree.dll",local_res10);
  if ((BVar1 != 0) &&
     (pFVar2 = GetProcAddress(local_res10[0],"CorExitProcess"), pFVar2 != (FARPROC)0x0)) {
    (*pFVar2)((ulonglong)param_1);
  }
  if (local_res10[0] != (HMODULE)0x0) {
    FreeLibrary(local_res10[0]);
  }
  return;
}



/* 140145698  FUN_140145698  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140145698(undefined8 param_1)

{
  DAT_140807248 = param_1;
  return;
}



/* 1401456b0  _cexit  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 1, callees: 1 */

void __cdecl _cexit(void)

{
  FUN_140145520(0,0,1);
  return;
}



/* 1401456c0  FUN_1401456c0  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 4, callees: 1 */

void FUN_1401456c0(undefined8 param_1)

{
  FUN_140145520(param_1,2);
  return;
}



/* 1401456cc  FUN_1401456cc  size=59 */

/* [analysis] engine; 59 bytes, 15 instrs, 1 branches; callers: 1, callees: 1 */

void FUN_1401456cc(ulonglong param_1)

{
  byte bVar1;
  
  if (DAT_140807248 != DAT_140759980) {
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  bVar1 = 0x40 - ((byte)DAT_140759980 & 0x3f) & 0x3f;
  DAT_140807248 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_140759980;
  return;
}



/* 140145708  FUN_140145708  size=10 */

/* [analysis] engine; 10 bytes, 3 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_140145708(undefined8 param_1)

{
  FUN_140145520(param_1,0,0);
  return;
}



/* 140145714  FUN_140145714  size=418 */

/* [analysis] engine; 418 bytes, 130 instrs, 36 branches; callers: 2, callees: 0 */

void FUN_140145714(short *param_1,undefined8 *param_2,short *param_3,longlong *param_4,
                  longlong *param_5)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar1 = false;
  do {
    if (*param_1 == 0x22) {
      bVar1 = !bVar1;
      sVar3 = 0x22;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (short *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      sVar3 = *param_1;
      if (sVar3 == 0) goto LAB_1401457ab;
    }
    param_1 = param_1 + 1;
  } while ((bVar1) || ((sVar3 != 0x20 && (sVar3 != 9))));
  if (param_3 != (short *)0x0) {
    param_3[-1] = 0;
  }
LAB_1401457ab:
  bVar1 = false;
  while (sVar3 = *param_1, sVar3 != 0) {
    while ((sVar3 == 0x20 || (sVar3 == 9))) {
      param_1 = param_1 + 1;
      sVar3 = *param_1;
    }
    if (sVar3 == 0) break;
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      for (; *param_1 == 0x5c; param_1 = param_1 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*param_1 == 0x22) {
        if ((uVar4 & 1) == 0) {
          if ((!bVar1) || (param_1[1] != 0x22)) {
            bVar1 = !bVar1;
            bVar2 = false;
          }
          else {
            param_1 = param_1 + 1;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (short *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      sVar3 = *param_1;
      if ((sVar3 == 0) || ((!bVar1 && ((sVar3 == 0x20 || (sVar3 == 9)))))) break;
      if (bVar2) {
        if (param_3 != (short *)0x0) {
          *param_3 = sVar3;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      param_1 = param_1 + 1;
    }
    if (param_3 != (short *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* 1401458b8  __acrt_allocate_buffer_for_argv  size=93 */

/* [analysis] engine; 93 bytes, 29 instrs, 4 branches; callers: 2, callees: 2 */

undefined8 __acrt_allocate_buffer_for_argv(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined8 uVar1;
  
  if ((param_1 < 0x1fffffffffffffff) && (param_2 < 0xffffffffffffffff / param_3)) {
    if (param_2 * param_3 < ~(param_1 * 8)) {
      uVar1 = _calloc_base(param_1 * 8 + param_2 * param_3,1);
      FUN_14014aa00(0);
      return uVar1;
    }
  }
  return 0;
}



/* 140145918  FUN_140145918  size=377 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 377 bytes, 108 instrs, 13 branches; api: GetModuleFileNameW
   (KERNEL32.DLL), FUN_140155fe0; callers: 1, callees: 5 */

int FUN_140145918(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  short *psVar6;
  int iVar7;
  longlong *local_res10;
  longlong local_res18;
  undefined8 local_res20;
  
  iVar7 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_1 - 1U) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    return 0x16;
  }
  GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_140807260,0x104);
  _DAT_140807b48 = &DAT_140807260;
  if ((DAT_140807b70 == (short *)0x0) || (psVar6 = DAT_140807b70, *DAT_140807b70 == 0)) {
    psVar6 = (short *)&DAT_140807260;
  }
  local_res18 = 0;
  local_res20 = 0;
  FUN_140145714(psVar6,0,0,&local_res18,&local_res20);
  lVar1 = local_res18;
  plVar5 = (longlong *)__acrt_allocate_buffer_for_argv(local_res18,local_res20,2);
  if (plVar5 == (longlong *)0x0) {
    puVar4 = (undefined4 *)FUN_140140488();
    iVar7 = 0xc;
    *puVar4 = 0xc;
  }
  else {
    FUN_140145714(psVar6,plVar5,plVar5 + lVar1,&local_res18,&local_res20);
    if (param_1 != 1) {
      local_res10 = (longlong *)0x0;
      iVar3 = thunk_FUN_140155fe0(plVar5,&local_res10);
      plVar2 = local_res10;
      if (iVar3 != 0) {
        FUN_14014aa00(local_res10);
        local_res10 = (longlong *)0x0;
        FUN_14014aa00(plVar5);
        return iVar3;
      }
      _DAT_140807b50 = 0;
      lVar1 = *local_res10;
      while (lVar1 != 0) {
        local_res10 = local_res10 + 1;
        _DAT_140807b50 = _DAT_140807b50 + 1;
        lVar1 = *local_res10;
      }
      local_res10 = (longlong *)0x0;
      DAT_140807b60 = plVar2;
      FUN_14014aa00(0);
      local_res10 = (longlong *)0x0;
      goto LAB_140145a79;
    }
    _DAT_140807b50 = (int)local_res18 + -1;
    DAT_140807b60 = plVar5;
  }
  plVar5 = (longlong *)0x0;
LAB_140145a79:
  FUN_14014aa00(plVar5);
  return iVar7;
}



/* 140145a94  FUN_140145a94  size=115 */

/* [analysis] engine; 115 bytes, 34 instrs, 6 branches; callers: 1, callees: 4 */

undefined8 FUN_140145a94(void)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = 0;
  if (DAT_140807470 == 0) {
    __acrt_initialize_multibyte();
    lVar2 = FUN_1401570e4();
    if (lVar2 == 0) {
      FUN_14014aa00(0);
      uVar1 = 0xffffffff;
    }
    else {
      lVar3 = FUN_140145b78(lVar2);
      if (lVar3 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        DAT_140807470 = lVar3;
        DAT_140807488 = lVar3;
      }
      FUN_14014aa00(0);
      FUN_14014aa00(lVar2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 140145b08  FUN_140145b08  size=110 */

/* [analysis] engine; 110 bytes, 33 instrs, 6 branches; callers: 1, callees: 3 */

undefined8 FUN_140145b08(void)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = 0;
  if (DAT_140807478 == 0) {
    lVar2 = FUN_1401571f4();
    if (lVar2 == 0) {
      FUN_14014aa00(0);
      uVar1 = 0xffffffff;
    }
    else {
      lVar3 = FUN_140145c8c(lVar2);
      if (lVar3 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        DAT_140807478 = lVar3;
        DAT_140807480 = lVar3;
      }
      FUN_14014aa00(0);
      FUN_14014aa00(lVar2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* 140145b78  FUN_140145b78  size=273 */

/* [analysis] engine; 273 bytes, 84 instrs, 12 branches; callers: 1, callees: 5 */

longlong * FUN_140145b78(char *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  longlong *plVar8;
  
  cVar4 = *param_1;
  lVar5 = 0;
  pcVar7 = param_1;
  while (cVar4 != '\0') {
    lVar6 = lVar5 + 1;
    if (cVar4 == '=') {
      lVar6 = lVar5;
    }
    lVar5 = -1;
    do {
      lVar2 = lVar5;
      lVar5 = lVar2 + 1;
    } while (pcVar7[lVar5] != '\0');
    pcVar7 = pcVar7 + lVar2 + 2;
    lVar5 = lVar6;
    cVar4 = *pcVar7;
  }
  plVar3 = (longlong *)_calloc_base(lVar5 + 1,8);
  if (plVar3 == (longlong *)0x0) {
LAB_140145bdb:
    FUN_14014aa00(0);
    plVar3 = (longlong *)0x0;
  }
  else {
    plVar8 = plVar3;
    for (; *param_1 != '\0'; param_1 = param_1 + lVar6) {
      lVar5 = -1;
      do {
        lVar6 = lVar5;
        lVar5 = lVar6 + 1;
      } while (param_1[lVar5] != '\0');
      lVar6 = lVar6 + 2;
      if (*param_1 != '=') {
        lVar5 = _calloc_base(lVar6,1);
        if (lVar5 == 0) {
          free_environment<>(plVar3);
          FUN_14014aa00(0);
          goto LAB_140145bdb;
        }
        iVar1 = FUN_140135a40();
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *plVar8 = lVar5;
        plVar8 = plVar8 + 1;
        FUN_14014aa00();
      }
    }
    FUN_14014aa00(0);
  }
  return plVar3;
}



/* 140145c8c  FUN_140145c8c  size=285 */

/* [analysis] engine; 285 bytes, 86 instrs, 12 branches; callers: 1, callees: 5 */

longlong * FUN_140145c8c(short *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  short sVar4;
  longlong lVar5;
  longlong lVar6;
  short *psVar7;
  longlong *plVar8;
  
  sVar4 = *param_1;
  lVar5 = 0;
  psVar7 = param_1;
  while (sVar4 != 0) {
    lVar6 = lVar5 + 1;
    if (sVar4 == 0x3d) {
      lVar6 = lVar5;
    }
    lVar5 = -1;
    do {
      lVar2 = lVar5;
      lVar5 = lVar2 + 1;
    } while (psVar7[lVar5] != 0);
    psVar7 = psVar7 + lVar2 + 2;
    lVar5 = lVar6;
    sVar4 = *psVar7;
  }
  plVar3 = (longlong *)_calloc_base(lVar5 + 1,8);
  if (plVar3 == (longlong *)0x0) {
LAB_140145cf7:
    FUN_14014aa00(0);
    plVar3 = (longlong *)0x0;
  }
  else {
    plVar8 = plVar3;
    for (; *param_1 != 0; param_1 = param_1 + lVar6) {
      lVar5 = -1;
      do {
        lVar6 = lVar5;
        lVar5 = lVar6 + 1;
      } while (param_1[lVar5] != 0);
      lVar6 = lVar6 + 2;
      if (*param_1 != 0x3d) {
        lVar5 = _calloc_base(lVar6,2);
        if (lVar5 == 0) {
          free_environment<>(plVar3);
          FUN_14014aa00(0);
          goto LAB_140145cf7;
        }
        iVar1 = FUN_1401359b0();
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *plVar8 = lVar5;
        plVar8 = plVar8 + 1;
        FUN_14014aa00();
      }
    }
    FUN_14014aa00(0);
  }
  return plVar3;
}



/* 140145dac  free_environment<>  size=65 */

/* [analysis] engine; 65 bytes, 21 instrs, 3 branches; callers: 6, callees: 1 */

void free_environment<>(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (param_1 != (longlong *)0x0) {
    lVar1 = *param_1;
    plVar2 = param_1;
    while (lVar1 != 0) {
      FUN_14014aa00(lVar1);
      plVar2 = plVar2 + 1;
      lVar1 = *plVar2;
    }
    FUN_14014aa00(param_1);
  }
  return;
}



/* 140145df0  FUN_140145df0  size=222 */

/* [analysis] engine; 222 bytes, 58 instrs, 7 branches; api: FUN_140157290; callers: 1, callees: 3
    */

undefined8 FUN_140145df0(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = DAT_140807478;
  if (DAT_140807478 == (longlong *)0x0) {
LAB_140145e19:
    uVar2 = 0xffffffff;
  }
  else {
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      iVar1 = FUN_1401555ec(0,0,*plVar4,0xffffffff,0,0,0,0);
      if (iVar1 == 0) goto LAB_140145e19;
      lVar3 = _calloc_base((longlong)iVar1);
      if (lVar3 == 0) {
        lVar3 = 0;
LAB_140145ec4:
        FUN_14014aa00(lVar3);
        goto LAB_140145e19;
      }
      iVar1 = FUN_1401555ec(0,0,*plVar4,0xffffffff,lVar3,iVar1,0,0);
      if (iVar1 == 0) goto LAB_140145ec4;
      thunk_FUN_140157290();
      FUN_14014aa00();
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 140145ed0  FUN_140145ed0  size=186 */

/* [analysis] engine; 186 bytes, 54 instrs, 7 branches; api: FUN_1401575e8; callers: 1, callees: 3
    */

undefined8 FUN_140145ed0(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = DAT_140807470;
  if (DAT_140807470 == (longlong *)0x0) {
LAB_140145ef3:
    uVar2 = 0xffffffff;
  }
  else {
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      iVar1 = FUN_14014ebc8(0,0,*plVar4,0xffffffff,0,0);
      if (iVar1 == 0) goto LAB_140145ef3;
      lVar3 = _calloc_base((longlong)iVar1);
      if (lVar3 == 0) {
        lVar3 = 0;
LAB_140145f80:
        FUN_14014aa00(lVar3);
        goto LAB_140145ef3;
      }
      iVar1 = FUN_14014ebc8(0,0,*plVar4,0xffffffff,lVar3,iVar1);
      if (iVar1 == 0) goto LAB_140145f80;
      thunk_FUN_1401575e8();
      FUN_14014aa00();
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 140145f8c  uninitialize_environment_internal<>  size=26 */

/* [analysis] engine; 26 bytes, 7 instrs, 1 branches; callers: 1, callees: 1 */

void uninitialize_environment_internal<>(longlong *param_1)

{
  if (*param_1 != DAT_140807488) {
    free_environment<>();
  }
  return;
}



/* 140145fa8  uninitialize_environment_internal<>  size=26 */

/* [analysis] engine; 26 bytes, 7 instrs, 1 branches; callers: 1, callees: 1 */

void uninitialize_environment_internal<>(longlong *param_1)

{
  if (*param_1 != DAT_140807480) {
    free_environment<>();
  }
  return;
}



/* 140145fc4  FUN_140145fc4  size=59 */

/* [analysis] engine; 59 bytes, 17 instrs, 5 branches; callers: 2, callees: 2 */

longlong FUN_140145fc4(void)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_140807470 != 0) {
    return DAT_140807470;
  }
  if ((DAT_140807478 == 0) ||
     ((iVar1 = FUN_140145a94(), iVar1 != 0 && (iVar1 = FUN_140145df0(), iVar1 != 0)))) {
    lVar2 = 0;
  }
  else {
    lVar2 = DAT_140807470;
  }
  return lVar2;
}



/* 140146000  FUN_140146000  size=59 */

/* [analysis] engine; 59 bytes, 17 instrs, 5 branches; callers: 2, callees: 2 */

longlong FUN_140146000(void)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_140807478 != 0) {
    return DAT_140807478;
  }
  if ((DAT_140807470 == 0) ||
     ((iVar1 = FUN_140145b08(), iVar1 != 0 && (iVar1 = FUN_140145ed0(), iVar1 != 0)))) {
    lVar2 = 0;
  }
  else {
    lVar2 = DAT_140807478;
  }
  return lVar2;
}



/* 14014603c  FUN_14014603c  size=67 */

/* [analysis] engine; 67 bytes, 13 instrs, 0 branches; callers: 1, callees: 3 */

void FUN_14014603c(void)

{
  uninitialize_environment_internal<>(&DAT_140807470);
  uninitialize_environment_internal<>(&DAT_140807478);
  free_environment<>(DAT_140807488);
  free_environment<>(DAT_140807480);
  return;
}



/* 140146088  operator()<>  size=59 */

/* [analysis] engine; 59 bytes, 19 instrs, 0 branches; callers: 1, callees: 3 */

undefined4
operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_140146100(param_3);
  __acrt_unlock(*param_4);
  return uVar1;
}



/* 1401460c4  operator()<>  size=59 */

/* [analysis] engine; 59 bytes, 19 instrs, 0 branches; callers: 1, callees: 3 */

undefined4
operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_1401462b0(param_3);
  __acrt_unlock(*param_4);
  return uVar1;
}



/* 140146100  FUN_140146100  size=430 */

/* [analysis] engine; 430 bytes, 125 instrs, 7 branches; callers: 1, callees: 2 */

undefined8 FUN_140146100(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  byte bVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  
  puVar4 = *(ulonglong **)*param_1;
  if (puVar4 == (ulonglong *)0x0) {
LAB_140146292:
    uVar2 = 0xffffffff;
  }
  else {
    bVar3 = (byte)DAT_140759980 & 0x3f;
    uVar6 = (DAT_140759980 ^ *puVar4) >> bVar3 | (DAT_140759980 ^ *puVar4) << 0x40 - bVar3;
    puVar9 = (ulonglong *)
             ((DAT_140759980 ^ puVar4[1]) >> bVar3 | (DAT_140759980 ^ puVar4[1]) << 0x40 - bVar3);
    puVar4 = (ulonglong *)
             ((DAT_140759980 ^ puVar4[2]) >> bVar3 | (DAT_140759980 ^ puVar4[2]) << 0x40 - bVar3);
    if (puVar9 == puVar4) {
      uVar5 = (longlong)((longlong)puVar4 - uVar6) >> 3;
      uVar7 = uVar5;
      if (0x200 < uVar5) {
        uVar7 = 0x200;
      }
      uVar7 = uVar7 + uVar5;
      if (uVar7 == 0) {
        uVar7 = 0x20;
      }
      if (uVar7 < uVar5) {
LAB_1401461a2:
        uVar7 = uVar5 + 4;
        uVar1 = _recalloc_base(uVar6,uVar7,8);
        FUN_14014aa00(0);
        if (uVar1 == 0) goto LAB_140146292;
      }
      else {
        uVar1 = _recalloc_base(uVar6,uVar7,8);
        FUN_14014aa00(0);
        if (uVar1 == 0) goto LAB_1401461a2;
      }
      uVar6 = uVar1;
      uVar1 = DAT_140759980;
      puVar9 = (ulonglong *)(uVar6 + uVar5 * 8);
      puVar4 = (ulonglong *)(uVar6 + uVar7 * 8);
      uVar7 = (ulonglong)((longlong)puVar4 + (7 - (longlong)puVar9)) >> 3;
      if (puVar4 < puVar9) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        puVar8 = puVar9;
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        }
      }
    }
    bVar3 = -((byte)DAT_140759980 & 0x3f) & 0x3f;
    *puVar9 = (*(ulonglong *)param_1[1] >> bVar3 | *(ulonglong *)param_1[1] << 0x40 - bVar3) ^
              DAT_140759980;
    bVar3 = -((byte)DAT_140759980 & 0x3f) & 0x3f;
    **(ulonglong **)*param_1 = (uVar6 >> bVar3 | uVar6 << 0x40 - bVar3) ^ DAT_140759980;
    bVar3 = -((byte)DAT_140759980 & 0x3f) & 0x3f;
    *(ulonglong *)(*(longlong *)*param_1 + 8) =
         ((ulonglong)(puVar9 + 1) >> bVar3 | (longlong)(puVar9 + 1) << 0x40 - bVar3) ^ DAT_140759980
    ;
    bVar3 = 0x40 - ((byte)DAT_140759980 & 0x3f) & 0x3f;
    uVar2 = 0;
    *(ulonglong *)(*(longlong *)*param_1 + 0x10) =
         ((ulonglong)puVar4 >> bVar3 | (longlong)puVar4 << 0x40 - bVar3) ^ DAT_140759980;
  }
  return uVar2;
}



/* 1401462b0  FUN_1401462b0  size=277 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 277 bytes, 84 instrs, 9 branches; api: _guard_dispatch_icall; callers: 1,
   callees: 1 */

undefined8 FUN_1401462b0(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  byte bVar5;
  sbyte sVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  
  uVar1 = DAT_140759980;
  puVar8 = *(ulonglong **)*param_1;
  if (puVar8 == (ulonglong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    bVar5 = (byte)DAT_140759980 & 0x3f;
    puVar10 = (ulonglong *)
              ((DAT_140759980 ^ *puVar8) >> bVar5 | (DAT_140759980 ^ *puVar8) << 0x40 - bVar5);
    puVar8 = (ulonglong *)
             ((DAT_140759980 ^ puVar8[1]) >> bVar5 | (DAT_140759980 ^ puVar8[1]) << 0x40 - bVar5);
    if ((longlong)puVar10 - 1U < 0xfffffffffffffffe) {
      uVar7 = (uint)DAT_140759980 & 0x3f;
      puVar9 = puVar8;
      uVar3 = DAT_140759980;
      puVar13 = puVar10;
      while (puVar8 = puVar8 + -1, puVar10 <= puVar8) {
        if (*puVar8 != uVar1) {
          uVar3 = *puVar8 ^ uVar3;
          *puVar8 = uVar1;
          (*(code *)(uVar3 >> (sbyte)uVar7 | uVar3 << 0x40 - (sbyte)uVar7))();
          uVar7 = (uint)DAT_140759980 & 0x3f;
          uVar11 = DAT_140759980 ^ **(ulonglong **)*param_1;
          uVar3 = DAT_140759980 ^ (*(ulonglong **)*param_1)[1];
          sVar6 = (sbyte)uVar7;
          puVar12 = (ulonglong *)(uVar11 >> sVar6 | uVar11 << 0x40 - sVar6);
          puVar4 = (ulonglong *)(uVar3 >> sVar6 | uVar3 << 0x40 - sVar6);
          uVar3 = DAT_140759980;
          if ((puVar12 != puVar13) || (puVar4 != puVar9)) {
            puVar8 = puVar4;
            puVar9 = puVar4;
            puVar10 = puVar12;
            puVar13 = puVar12;
          }
        }
      }
      if (puVar10 != (ulonglong *)0xffffffffffffffff) {
        FUN_14014aa00(puVar10);
        uVar3 = DAT_140759980;
      }
      **(ulonglong **)*param_1 = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 8) = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 0x10) = uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 1401463c8  FUN_1401463c8  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1401463c8(undefined8 param_1)

{
  _register_onexit_function(&DAT_140807490,param_1);
  return;
}



/* 1401463d8  FUN_1401463d8  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1401463d8(undefined8 param_1)

{
  undefined8 local_res8;
  undefined1 local_res10 [8];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined8 *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_18 = &local_res8;
  local_res18[0] = 2;
  local_res20[0] = 2;
  local_res8 = param_1;
  operator()<>(local_res10,local_res20,&local_18,local_res18);
  return;
}



/* 14014641c  _initialize_onexit_table  size=39 */

/* [analysis] engine; 39 bytes, 13 instrs, 2 branches; callers: 4, callees: 0 */

undefined8 _initialize_onexit_table(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_140759980;
  if (param_1 == (longlong *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == param_1[2]) {
    *param_1 = DAT_140759980;
    param_1[1] = lVar1;
    param_1[2] = lVar1;
  }
  return 0;
}



/* 140146444  _register_onexit_function  size=72 */

/* [analysis] engine; 72 bytes, 20 instrs, 0 branches; callers: 2, callees: 1 */

void _register_onexit_function(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_res8;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  undefined4 local_res20 [2];
  undefined4 local_28 [2];
  undefined8 *local_20;
  undefined8 *local_18;
  
  local_20 = &local_res8;
  local_18 = &local_res10;
  local_res20[0] = 2;
  local_28[0] = 2;
  local_res8 = param_1;
  local_res10 = param_2;
  operator()<>(local_res18,local_28,&local_20,local_res20);
  return;
}



/* 1401464a0  FUN_1401464a0  size=35 */

/* [analysis] engine; 35 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

undefined1 FUN_1401464a0(void)

{
  _initialize_onexit_table(&DAT_140807490);
  _initialize_onexit_table(&DAT_1408074a8);
  return 1;
}



/* 1401464c4  FUN_1401464c4  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

undefined1 FUN_1401464c4(void)

{
  FUN_14014603c();
  return 1;
}



/* 1401464d4  FUN_1401464d4  size=61 */

/* [analysis] engine; 61 bytes, 17 instrs, 0 branches; callers: 0, callees: 5 */

undefined1 FUN_1401464d4(void)

{
  undefined8 uVar1;
  
  uVar1 = DAT_140759980;
  FUN_14012f9a8(DAT_140759980);
  FUN_140146650(uVar1);
  FUN_140154548(uVar1);
  FUN_140146740(uVar1);
  FUN_140145698(uVar1);
  return 1;
}



/* 14014651c  FUN_14014651c  size=64 */

/* [analysis] engine; 64 bytes, 17 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 FUN_14014651c(void)

{
  int iVar1;
  
  LOCK();
  iVar1 = *DAT_140807b38;
  *DAT_140807b38 = *DAT_140807b38 + -1;
  UNLOCK();
  if ((iVar1 == 1) && (DAT_140807b38 != (int *)&DAT_14075a0c0)) {
    FUN_14014aa00();
    DAT_140807b38 = (int *)&DAT_14075a0c0;
  }
  return 1;
}



/* 14014655c  FUN_14014655c  size=91 */

/* [analysis] engine; 91 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

undefined1 FUN_14014655c(void)

{
  FUN_14014aa00(DAT_140807518);
  DAT_140807518 = 0;
  FUN_14014aa00(DAT_140807520);
  DAT_140807520 = 0;
  FUN_14014aa00(DAT_140807b58);
  DAT_140807b58 = 0;
  FUN_14014aa00(DAT_140807b60);
  DAT_140807b60 = 0;
  return 1;
}



/* 1401465b8  FUN_1401465b8  size=19 */

/* [analysis] engine; 19 bytes, 3 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1401465b8(void)

{
  FUN_140157be8(&PTR_LAB_140668e70,&DAT_140668f70);
  return;
}



/* 1401465cc  __acrt_uninitialize  size=53 */

/* [analysis] engine; 53 bytes, 13 instrs, 2 branches; api: common_flush_all; callers: 1, callees: 1
    */

undefined4 __acrt_uninitialize(bool param_1)

{
  undefined4 uVar1;
  
  if (param_1 == false) {
    uVar1 = FUN_140157c68(&PTR_LAB_140668e70,&DAT_140668f70);
    return uVar1;
  }
  if (DAT_140806fc8 != 0) {
    common_flush_all(param_1);
  }
  return 1;
}



/* 140146610  FUN_140146610  size=51 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 51 bytes, 17 instrs, 1 branches; api: _guard_dispatch_icall; callers: 4,
   callees: 1 */

bool FUN_140146610(undefined8 param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  
  pcVar2 = (code *)FUN_140146660();
  bVar3 = false;
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(param_1);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}



/* 140146650  FUN_140146650  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140146650(undefined8 param_1)

{
  DAT_1408074c0 = param_1;
  return;
}



/* 140146660  FUN_140146660  size=55 */

/* [analysis] engine; 55 bytes, 17 instrs, 0 branches; callers: 1, callees: 2 */

ulonglong FUN_140146660(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(0);
  bVar1 = (byte)DAT_140759980 & 0x3f;
  uVar2 = DAT_1408074c0 ^ DAT_140759980;
  __acrt_unlock(0);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}



/* 1401466a0  _set_new_handler  size=89 */

/* [analysis] engine; 89 bytes, 26 instrs, 0 branches; callers: 0, callees: 2 */

ulonglong _set_new_handler(ulonglong param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  
  __acrt_lock(0);
  bVar2 = (byte)DAT_140759980 & 0x3f;
  uVar3 = DAT_140759980 ^ DAT_1408074c0;
  bVar1 = 0x40 - bVar2 & 0x3f;
  DAT_1408074c0 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_140759980;
  __acrt_unlock(0);
  return uVar3 >> bVar2 | uVar3 << 0x40 - bVar2;
}



/* 14014670c  FUN_14014670c  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined4 FUN_14014670c(void)

{
  return DAT_1408074c8;
}



/* 140146714  FUN_140146714  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140146714(undefined4 param_1)

{
  DAT_1408074c8 = param_1;
  return;
}



/* 140146720  FUN_140146720  size=32 */

/* [analysis] engine; 32 bytes, 9 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 FUN_140146720(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_140759980 & 0x3f;
  return CONCAT71((int7)(DAT_140759980 >> 8),
                  (DAT_1408074d0 ^ DAT_140759980) >> bVar1 != 0 ||
                  (DAT_1408074d0 ^ DAT_140759980) << 0x40 - bVar1 != 0);
}



/* 140146740  FUN_140146740  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140146740(undefined8 param_1)

{
  DAT_1408074d0 = param_1;
  return;
}



/* 140146750  FUN_140146750  size=47 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 47 bytes, 14 instrs, 1 branches; api: _guard_dispatch_icall; callers: 2,
   callees: 0 */

undefined8 FUN_140146750(undefined8 param_1)

{
  undefined8 uVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = (byte)DAT_140759980 & 0x3f;
  pcVar3 = (code *)((DAT_1408074d0 ^ DAT_140759980) >> bVar2 |
                   (DAT_1408074d0 ^ DAT_140759980) << 0x40 - bVar2);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*pcVar3)(param_1);
  return uVar1;
}



/* 140146780  FUN_140146780  size=36 */

/* [analysis] engine; 36 bytes, 10 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140146780(ulonglong param_1)

{
  byte bVar1;
  
  bVar1 = 0x40 - ((byte)DAT_140759980 & 0x3f) & 0x3f;
  DAT_1408074d0 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_140759980;
  return;
}



/* 1401467a4  _get_wide_winmain_command_line  size=84 */

/* [analysis] engine; 84 bytes, 27 instrs, 7 branches; callers: 1, callees: 0 */

ushort * _get_wide_winmain_command_line(void)

{
  bool bVar1;
  ushort uVar2;
  ushort *puVar3;
  
  bVar1 = false;
  puVar3 = &DAT_1408074d8;
  if (DAT_140807b70 != (ushort *)0x0) {
    puVar3 = DAT_140807b70;
  }
  do {
    uVar2 = *puVar3;
    if (uVar2 < 0x21) {
      if (uVar2 == 0) {
        return puVar3;
      }
      if (!bVar1) {
        do {
          if (0x20 < uVar2) {
            return puVar3;
          }
          puVar3 = puVar3 + 1;
          uVar2 = *puVar3;
        } while (uVar2 != 0);
        return puVar3;
      }
    }
    if (uVar2 == 0x22) {
      bVar1 = !bVar1;
    }
    puVar3 = puVar3 + 1;
  } while( true );
}



/* 1401467f8  FUN_1401467f8  size=54 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 54 bytes, 18 instrs, 3 branches; api: _guard_dispatch_icall; callers: 3,
   callees: 0 */

void FUN_1401467f8(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    do {
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)();
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



/* 140146830  FUN_140146830  size=60 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 60 bytes, 21 instrs, 4 branches; api: _guard_dispatch_icall; callers: 1,
   callees: 0 */

undefined8 FUN_140146830(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return 0;
    }
    if (((code *)*param_1 != (code *)0x0) && (uVar1 = (*(code *)*param_1)(), (int)uVar1 != 0))
    break;
    param_1 = param_1 + 1;
  }
  return uVar1;
}



/* 14014686c  FUN_14014686c  size=48 */

/* [analysis] engine; 48 bytes, 14 instrs, 2 branches; callers: 2, callees: 2 */

undefined8 FUN_14014686c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_140807b78;
    uVar2 = 0;
  }
  return uVar2;
}



/* 14014689c  _set_fmode  size=61 */

/* [analysis] engine; 61 bytes, 15 instrs, 3 branches; callers: 1, callees: 2 */

errno_t __cdecl _set_fmode(int _Mode)

{
  errno_t eVar1;
  undefined4 *puVar2;
  
  if (((_Mode - 0x4000U & 0xffff3fff) == 0) && (_Mode != 0xc000)) {
    LOCK();
    UNLOCK();
    eVar1 = 0;
    DAT_140807b78 = _Mode;
  }
  else {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    eVar1 = 0x16;
  }
  return eVar1;
}



/* 1401468dc  FUN_1401468dc  size=228 */

/* [analysis] engine; 228 bytes, 57 instrs, 11 branches; callers: 2, callees: 0 */

undefined8 FUN_1401468dc(uint param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)(int)param_1 >> 6;
  uVar4 = (ulonglong)(param_1 & 0x3f);
  lVar3 = (&DAT_140807530)[lVar6];
  bVar1 = *(byte *)(lVar3 + 0x38 + uVar4 * 0x48);
  cVar2 = *(char *)(lVar3 + 0x39 + uVar4 * 0x48);
  if (param_2 == 0x4000) {
    *(byte *)(lVar3 + 0x38 + uVar4 * 0x48) = bVar1 | 0x80;
    *(undefined1 *)((&DAT_140807530)[lVar6] + 0x39 + uVar4 * 0x48) = 0;
  }
  else if (param_2 == 0x8000) {
    *(byte *)(lVar3 + 0x38 + uVar4 * 0x48) = bVar1 & 0x7f;
  }
  else if ((param_2 - 0x10000U & 0xfffeffff) == 0) {
    *(byte *)(lVar3 + 0x38 + uVar4 * 0x48) = bVar1 | 0x80;
    *(undefined1 *)((&DAT_140807530)[lVar6] + 0x39 + uVar4 * 0x48) = 2;
  }
  else if (param_2 == 0x40000) {
    *(byte *)(lVar3 + 0x38 + uVar4 * 0x48) = bVar1 | 0x80;
    *(undefined1 *)((&DAT_140807530)[lVar6] + 0x39 + uVar4 * 0x48) = 1;
  }
  if ((bVar1 & 0x80) == 0) {
    uVar5 = 0x8000;
  }
  else if (cVar2 == '\0') {
    uVar5 = 0x4000;
  }
  else {
    uVar5 = 0x10000;
    if (cVar2 == '\x01') {
      uVar5 = 0x40000;
    }
  }
  return uVar5;
}



/* 1401469c0  FUN_1401469c0  size=314 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 314 bytes, 82 instrs, 8 branches; callers: 1, callees: 7 */

void FUN_1401469c0(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short *psVar4;
  
  __acrt_lock(*param_2);
  FUN_140146fd4(*(undefined8 *)*param_3,*(undefined8 *)(*(longlong *)param_3[1] + 0x90));
  lVar3 = FUN_140147810(*(undefined8 *)*param_3,*(undefined4 *)param_3[3],*(undefined8 *)param_3[4])
  ;
  *(longlong *)param_3[2] = lVar3;
  if (lVar3 == 0) {
    __acrt_release_locale_ref(*(undefined8 *)*param_3);
    __acrt_free_locale(*(undefined8 *)*param_3);
  }
  else {
    psVar4 = *(short **)param_3[4];
    if (psVar4 != (short *)0x0) {
      lVar3 = (longlong)&DAT_140759d98 - (longlong)psVar4;
      do {
        sVar1 = *psVar4;
        sVar2 = *(short *)((longlong)psVar4 + lVar3);
        if (sVar1 != sVar2) break;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      if (sVar1 != sVar2) {
        LOCK();
        DAT_1408074dc = 1;
        UNLOCK();
      }
    }
    _updatetlocinfoEx_nolock(*(longlong *)param_3[1] + 0x90,*(undefined8 *)*param_3);
    __acrt_release_locale_ref(*(undefined8 *)*param_3);
    if (((*(byte *)(*(longlong *)param_3[1] + 0x3a8) & 2) == 0) && (((byte)DAT_14075a0b4 & 1) == 0))
    {
      _updatetlocinfoEx_nolock(&DAT_1408074f0,*(undefined8 *)(*(longlong *)param_3[1] + 0x90));
      PTR_PTR_140759bf8 = (undefined *)DAT_1408074f0[0x1f];
      PTR_DAT_140759b50 = (undefined *)*DAT_1408074f0;
      _DAT_140759d9c = *(undefined4 *)(DAT_1408074f0 + 1);
    }
  }
  __acrt_unlock(*param_4);
  return;
}



/* 140146afc  __crt_seh_guarded_call<void>::operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>  size=110 */

/* [analysis] engine; 110 bytes, 30 instrs, 3 branches; callers: 1, callees: 3 */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>
          (__crt_seh_guarded_call<void> *this,<lambda_410d79af7f07d98d83a3f525b3859a53> *param_1,
          <lambda_3e16ef9562a7dcce91392c22ab16ea36> *param_2,
          <lambda_38119f0e861e05405d8a144b9b982f0a> *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  __acrt_lock(*(undefined4 *)param_1);
  for (plVar2 = &DAT_1408074f0; plVar2 != &DAT_1408074f8; plVar2 = plVar2 + 1) {
    if ((undefined **)*plVar2 != &PTR_DAT_140759c30) {
      lVar1 = _updatetlocinfoEx_nolock(plVar2,&PTR_DAT_140759c30);
      *plVar2 = lVar1;
    }
  }
  __acrt_unlock(*(undefined4 *)param_3);
  return;
}



/* 140146b6c  __crt_seh_guarded_call<void>::operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>
          (__crt_seh_guarded_call<void> *this,<lambda_7f2adfce497ff2baa965cd4f576ecfd1> *param_1,
          <lambda_2a444430fde8c29194d880d93eed5e8f> *param_2,
          <lambda_8dff2cf36a5417162780cd64fa2883ef> *param_3)

{
  <lambda_2a444430fde8c29194d880d93eed5e8f>::operator()(param_2);
  *(uint *)(**(longlong **)param_3 + 0x3a8) = *(uint *)(**(longlong **)param_3 + 0x3a8) & 0xffffffef
  ;
  return;
}



/* 140146b98  <lambda_2a444430fde8c29194d880d93eed5e8f>::operator()  size=142 */

/* [analysis] engine; 142 bytes, 36 instrs, 1 branches; callers: 1, callees: 3 */

void __thiscall
<lambda_2a444430fde8c29194d880d93eed5e8f>::operator()
          (<lambda_2a444430fde8c29194d880d93eed5e8f> *this)

{
  longlong lVar1;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  lVar1 = _calloc_base(1,0x158);
  **(longlong **)this = lVar1;
  FUN_14014aa00(0);
  if (lVar1 != 0) {
    local_38 = *(undefined8 *)this;
    local_30 = *(undefined8 *)(this + 8);
    local_28 = *(undefined8 *)(this + 0x10);
    local_20 = *(undefined8 *)(this + 0x18);
    local_18 = *(undefined8 *)(this + 0x20);
    local_res10[0] = 4;
    local_res18[0] = 4;
    FUN_1401469c0(local_res8,local_res18,&local_38,local_res10);
  }
  return;
}



/* 140146c28  FUN_140146c28  size=118 */

/* [analysis] engine; 118 bytes, 34 instrs, 2 branches; callers: 1, callees: 2 */

void FUN_140146c28(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_140157d40();
  if (iVar1 == 0) {
    iVar1 = FUN_140157d40();
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x18) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



/* 140146ca0  FUN_140146ca0  size=129 */

/* [analysis] engine; 129 bytes, 38 instrs, 5 branches; callers: 2, callees: 4 */

longlong FUN_140146ca0(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (((param_1 == 0) || (uVar2 = FUN_1401441d0(param_1,0x55), 0x54 < uVar2)) ||
     (lVar3 = _malloc_base(uVar2 * 2 + 2), lVar3 == 0)) {
    return 0;
  }
  iVar1 = FUN_140157d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return lVar3;
}



/* 140146d24  FUN_140146d24  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

undefined4 FUN_140146d24(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1408074dc;
  LOCK();
  DAT_1408074dc = 1;
  UNLOCK();
  return uVar1;
}



/* 140146d30  __acrt_uninitialize_locale  size=46 */

/* [analysis] engine; 46 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void __acrt_uninitialize_locale(void)

{
  <lambda_3e16ef9562a7dcce91392c22ab16ea36> local_res8 [8];
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = 4;
  local_res18[0] = 4;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>
            ((__crt_seh_guarded_call<void> *)local_res8,
             (<lambda_410d79af7f07d98d83a3f525b3859a53> *)local_res18,local_res8,
             (<lambda_38119f0e861e05405d8a144b9b982f0a> *)local_res10);
  return;
}



/* 140146d60  FUN_140146d60  size=161 */

/* [analysis] engine; 161 bytes, 42 instrs, 3 branches; callers: 1, callees: 3 */

void FUN_140146d60(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  
  iVar1 = FUN_1401359b0();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (*(short *)(param_3 + 0x80) != 0) {
    FUN_140147518(param_1,param_2,2,&DAT_14068a454,(short *)(param_3 + 0x80));
  }
  if (*(short *)(param_3 + 0x100) != 0) {
    FUN_140147518(param_1,param_2,2,&DAT_140687e2c,(short *)(param_3 + 0x100));
  }
  return;
}



/* 140146e04  FUN_140146e04  size=355 */

/* [analysis] engine; 355 bytes, 99 instrs, 24 branches; callers: 1, callees: 4 */

undefined8 FUN_140146e04(longlong param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  FUN_1405f43a0(param_1,0,0x1ca);
  if (*param_2 != 0) {
    if ((*param_2 != 0x2e) || (param_2[1] == 0)) {
      iVar2 = 0;
      do {
        uVar4 = FUN_140158e70(param_2,&DAT_140669118);
        if (uVar4 == 0) {
          return 0xffffffff;
        }
        sVar1 = param_2[uVar4];
        if (iVar2 == 0) {
          if (0x3f < uVar4) {
            return 0xffffffff;
          }
          iVar3 = FUN_140157d40();
          if (iVar3 != 0) goto LAB_140146f53;
          if (sVar1 != 0x2e) goto LAB_140146f06;
          iVar2 = 1;
        }
        else {
          if (iVar2 == 1) {
            if (0x3f < uVar4) {
              return 0xffffffff;
            }
            if (sVar1 == 0x5f) {
              return 0xffffffff;
            }
          }
          else {
            if (iVar2 != 2) {
              return 0xffffffff;
            }
            if (0xf < uVar4) {
              return 0xffffffff;
            }
            if ((sVar1 != 0) && (sVar1 != 0x2c)) {
              return 0xffffffff;
            }
          }
          iVar3 = FUN_140157d40();
          if (iVar3 != 0) goto LAB_140146f53;
LAB_140146f06:
          if (sVar1 == 0x2c) {
            return 0;
          }
          if (sVar1 == 0) {
            return 0;
          }
        }
        param_2 = param_2 + uVar4 + 1;
        iVar2 = iVar2 + 1;
      } while( true );
    }
    iVar2 = FUN_140157d40();
    if (iVar2 != 0) {
LAB_140146f53:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    *(undefined2 *)(param_1 + 0x11e) = 0;
  }
  return 0;
}



/* 140146f68  _configthreadlocale  size=105 */

/* [analysis] engine; 105 bytes, 32 instrs, 7 branches; callers: 1, callees: 3 */

int __cdecl _configthreadlocale(int _Flag)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  
  lVar2 = FUN_14014a840();
  uVar5 = *(uint *)(lVar2 + 0x3a8);
  cVar4 = (char)((ulonglong)uVar5 & 0xffffffffffffff02);
  iVar1 = -(uint)(cVar4 != '\0');
  if (_Flag == -1) {
    DAT_14075a0b4 = 0xffffffff;
  }
  else if (_Flag != 0) {
    if (_Flag == 1) {
      uVar5 = uVar5 | 2;
    }
    else {
      if (_Flag != 2) {
        puVar3 = (undefined4 *)
                 FUN_140140488(iVar1,CONCAT71((int7)(((ulonglong)uVar5 & 0xffffffffffffff02) >> 8),
                                              -cVar4));
        *puVar3 = 0x16;
        FUN_14012fb04();
        return -1;
      }
      uVar5 = uVar5 & 0xfffffffd;
    }
    *(uint *)(lVar2 + 0x3a8) = uVar5;
  }
  return iVar1 + 2;
}



/* 140146fd4  FUN_140146fd4  size=190 */

/* [analysis] engine; 190 bytes, 46 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_140146fd4(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if (((param_2 != (undefined8 *)0x0) && (param_1 != (undefined8 *)0x0)) && (param_1 != param_2)) {
    lVar6 = 2;
    puVar5 = param_1;
    do {
      puVar8 = puVar5;
      puVar7 = param_2;
      uVar4 = puVar7[1];
      *puVar8 = *puVar7;
      puVar8[1] = uVar4;
      uVar4 = puVar7[3];
      puVar8[2] = puVar7[2];
      puVar8[3] = uVar4;
      uVar4 = puVar7[5];
      puVar8[4] = puVar7[4];
      puVar8[5] = uVar4;
      uVar4 = puVar7[7];
      puVar8[6] = puVar7[6];
      puVar8[7] = uVar4;
      uVar4 = puVar7[9];
      puVar8[8] = puVar7[8];
      puVar8[9] = uVar4;
      uVar4 = puVar7[0xb];
      puVar8[10] = puVar7[10];
      puVar8[0xb] = uVar4;
      uVar4 = puVar7[0xd];
      puVar8[0xc] = puVar7[0xc];
      puVar8[0xd] = uVar4;
      uVar4 = puVar7[0xf];
      puVar8[0xe] = puVar7[0xe];
      puVar8[0xf] = uVar4;
      lVar6 = lVar6 + -1;
      param_2 = puVar7 + 0x10;
      puVar5 = puVar8 + 0x10;
    } while (lVar6 != 0);
    uVar4 = puVar7[0x11];
    puVar8[0x10] = puVar7[0x10];
    puVar8[0x11] = uVar4;
    uVar4 = puVar7[0x13];
    puVar8[0x12] = puVar7[0x12];
    puVar8[0x13] = uVar4;
    uVar4 = puVar7[0x15];
    puVar8[0x14] = puVar7[0x14];
    puVar8[0x15] = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar7 + 0xb4);
    uVar2 = *(undefined4 *)(puVar7 + 0x17);
    uVar3 = *(undefined4 *)((longlong)puVar7 + 0xbc);
    *(undefined4 *)(puVar8 + 0x16) = *(undefined4 *)(puVar7 + 0x16);
    *(undefined4 *)((longlong)puVar8 + 0xb4) = uVar1;
    *(undefined4 *)(puVar8 + 0x17) = uVar2;
    *(undefined4 *)((longlong)puVar8 + 0xbc) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar7 + 0xc4);
    uVar2 = *(undefined4 *)(puVar7 + 0x19);
    uVar3 = *(undefined4 *)((longlong)puVar7 + 0xcc);
    *(undefined4 *)(puVar8 + 0x18) = *(undefined4 *)(puVar7 + 0x18);
    *(undefined4 *)((longlong)puVar8 + 0xc4) = uVar1;
    *(undefined4 *)(puVar8 + 0x19) = uVar2;
    *(undefined4 *)((longlong)puVar8 + 0xcc) = uVar3;
    puVar8[0x1a] = puVar7[0x1a];
    *(undefined4 *)(param_1 + 2) = 0;
    __acrt_add_locale_ref();
  }
  return;
}



/* 140147094  FUN_140147094  size=1151 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1151 bytes, 305 instrs, 51 branches; callers: 2, callees: 15 */

short * FUN_140147094(short *param_1,short *param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  short *psVar8;
  short *psVar9;
  uint *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  short *psVar13;
  char cVar14;
  ulonglong uVar15;
  undefined1 auStackY_2a8 [32];
  uint *local_278;
  short *local_270;
  undefined8 local_268;
  undefined8 local_260;
  longlong local_258;
  char local_250;
  undefined8 local_248;
  uint *local_240;
  undefined8 local_238;
  short *local_230;
  undefined1 local_228 [256];
  ushort local_128;
  ushort local_126;
  ushort local_124;
  short local_122;
  short local_120;
  short sStack_11e;
  short local_108 [88];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_2a8;
  local_248 = param_5;
  local_240 = param_6;
  if (param_1 == (short *)0x0) {
    return (short *)0x0;
  }
  local_238 = param_3;
  local_230 = param_2;
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    iVar4 = FUN_1401359b0();
    if (iVar4 == 0) {
      *param_6 = 0;
      return param_2;
    }
    goto LAB_1401474eb;
  }
  lVar7 = FUN_14014a840();
  local_258 = lVar7 + 0x98;
  local_260 = param_5;
  cVar14 = '\0';
  local_250 = '\0';
  local_278 = (uint *)(lVar7 + 0xb8);
  psVar9 = (short *)(lVar7 + 0xbc);
  psVar13 = (short *)(lVar7 + 0x1c2);
  local_270 = psVar9;
  local_268 = param_4;
  iVar4 = FUN_140157d40();
  if (iVar4 != 0) goto LAB_1401474eb;
  uVar11 = 0xffffffffffffffff;
  uVar15 = 0xffffffffffffffff;
  do {
    uVar12 = uVar15;
    uVar15 = uVar12 + 1;
  } while (param_1[uVar15] != 0);
  if (uVar15 < 0x83) {
    psVar8 = psVar13;
    do {
      sVar1 = *psVar8;
      sVar2 = *(short *)((longlong)psVar8 + ((longlong)param_1 - (longlong)psVar13));
      if (sVar1 != sVar2) break;
      psVar8 = psVar8 + 1;
    } while (sVar2 != 0);
    if (sVar1 != sVar2) {
      lVar7 = (longlong)param_1 - (longlong)psVar9;
      do {
        sVar1 = *psVar9;
        sVar2 = *(short *)((longlong)psVar9 + lVar7);
        if (sVar1 != sVar2) break;
        psVar9 = psVar9 + 1;
      } while (sVar2 != 0);
      if (sVar1 != sVar2) goto LAB_140147210;
    }
    puVar10 = local_278;
LAB_1401474c4:
    *local_240 = *puVar10;
    iVar4 = FUN_1401359b0();
    if (iVar4 != 0) goto LAB_1401474eb;
  }
  else {
LAB_140147210:
    FUN_1405f43a0(local_228,0,0x1ca);
    cVar3 = FUN_14014d1a0();
    iVar4 = FUN_140146e04(local_228,param_1);
    puVar10 = local_278;
    if (iVar4 == 0) {
      if (cVar3 == '\0') {
        iVar4 = FUN_14015a4ec();
      }
      else {
        iVar4 = FUN_140159a8c(local_228,local_278,local_228);
      }
      if (iVar4 == 0) goto LAB_1401472b4;
      FUN_140146d60(psVar13,0x83,local_228);
      do {
        uVar11 = uVar11 + 1;
      } while (local_108[uVar11] != 0);
      cVar14 = '\x01';
      iVar4 = FUN_140157d40();
      if (iVar4 != 0) goto LAB_140147500;
LAB_140147488:
      if ((*param_1 == 0) || (0x82 < uVar15)) {
        *local_270 = 0;
      }
      else {
        iVar4 = FUN_140157d40();
        if (iVar4 != 0) {
LAB_140147500:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      goto LAB_1401474c4;
    }
LAB_1401472b4:
    iVar4 = FUN_14014cec4(param_1);
    if (iVar4 != 0) {
      local_278 = (uint *)((ulonglong)local_278 & 0xffffffff00000000);
      iVar4 = FUN_14014cdb8(param_1,0x20001004,&local_278,2);
      if ((iVar4 == 0) || (uVar5 = (uint)local_278, (uint)local_278 == 0)) {
        uVar5 = 0xfde9;
      }
      *puVar10 = uVar5 & 0xffff;
      iVar4 = FUN_140157d40();
      if (iVar4 != 0) goto LAB_140147500;
      psVar9 = param_1;
LAB_140147479:
      FUN_140146c28(&local_268,psVar9,uVar12 + 2);
      cVar14 = local_250;
      goto LAB_140147488;
    }
    cVar3 = FUN_140147e10(local_228,param_1);
    if ((cVar3 != '\0') && (iVar4 = FUN_14014cec4(local_108), iVar4 != 0)) {
      if (local_128 == 0) {
        local_278 = (uint *)((ulonglong)local_278 & 0xffffffff00000000);
        iVar4 = FUN_14014cdb8(local_108,0x20001004,&local_278,2);
        if ((iVar4 == 0) || (uVar5 = (uint)local_278, (uint)local_278 == 0)) goto LAB_140147432;
      }
      else {
        uVar6 = (uint)local_128;
        uVar5 = uVar6 + 0x20;
        if (0x19 < uVar6 - 0x41) {
          uVar5 = uVar6;
        }
        if (uVar5 == 0x75) {
          uVar5 = local_126 + 0x20;
          if (0x19 < local_126 - 0x41) {
            uVar5 = (uint)local_126;
          }
          if (uVar5 == 0x74) {
            uVar5 = local_124 + 0x20;
            if (0x19 < local_124 - 0x41) {
              uVar5 = (uint)local_124;
            }
            if (((uVar5 == 0x66) && (local_122 == 0x38)) && (local_120 == 0)) goto LAB_140147432;
          }
        }
        if (((local_122 != 0x2d) || (local_120 != 0x38)) || (sStack_11e != 0)) goto LAB_1401473cd;
LAB_140147432:
        uVar5 = 0xfde9;
      }
      *puVar10 = uVar5 & 0xffff;
      iVar4 = FUN_140157d40();
      if (iVar4 != 0) goto LAB_140147500;
      do {
        uVar12 = uVar11;
        uVar11 = uVar12 + 1;
      } while (local_108[uVar12 + 1] != 0);
      psVar9 = local_108;
      goto LAB_140147479;
    }
LAB_1401473cd:
    psVar13 = (short *)0x0;
  }
  if ((cVar14 != '\0') || (iVar4 = FUN_140157d40(), iVar4 == 0)) {
    return psVar13;
  }
LAB_1401474eb:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



/* 140147518  FUN_140147518  size=103 */

/* [analysis] engine; 103 bytes, 37 instrs, 3 branches; callers: 4, callees: 2 */

void FUN_140147518(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      iVar1 = FUN_140157cb0();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}



/* 140147580  _wsetlocale  size=161 */

/* [analysis] engine; 161 bytes, 41 instrs, 2 branches; callers: 2, callees: 6 */

wchar_t * __cdecl _wsetlocale(int _Category,wchar_t *_Locale)

{
  undefined4 *puVar1;
  int local_res8 [2];
  wchar_t *local_res10;
  <lambda_7f2adfce497ff2baa965cd4f576ecfd1> local_res18 [8];
  longlong local_res20;
  wchar_t *local_48;
  undefined8 local_40;
  longlong *local_38;
  undefined8 *local_30;
  longlong *local_28;
  wchar_t **local_20;
  int *local_18;
  wchar_t **local_10;
  
  local_48 = (wchar_t *)0x0;
  local_40 = 0;
  local_res8[0] = _Category;
  local_res10 = _Locale;
  if ((uint)_Category < 6) {
    local_res20 = FUN_14014a840();
    FUN_14014d1b4();
    __acrt_update_thread_locale_data();
    *(uint *)(local_res20 + 0x3a8) = *(uint *)(local_res20 + 0x3a8) | 0x10;
    local_38 = &local_res20;
    local_30 = &local_40;
    local_28 = &local_res20;
    local_20 = &local_48;
    local_18 = local_res8;
    local_10 = &local_res10;
    __crt_seh_guarded_call<void>::
    operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>
              ((__crt_seh_guarded_call<void> *)local_res18,local_res18,
               (<lambda_2a444430fde8c29194d880d93eed5e8f> *)&local_30,
               (<lambda_8dff2cf36a5417162780cd64fa2883ef> *)&local_38);
  }
  else {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    local_48 = (wchar_t *)0x0;
  }
  return local_48;
}



/* 140147624  FUN_140147624  size=489 */

/* [analysis] engine; 489 bytes, 136 instrs, 16 branches; text: "LC_COLLATE" "LC_CTYPE"; callers: 1,
   callees: 5 */

undefined4 * FUN_140147624(longlong param_1)

{
  longlong *plVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  short *psVar10;
  longlong lVar11;
  undefined **ppuVar12;
  undefined8 *puVar13;
  
  puVar8 = (undefined4 *)_malloc_base(0x6a6);
  puVar9 = puVar8;
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = puVar8 + 1;
    *puVar8 = 1;
    *(undefined2 *)puVar9 = 0;
    puVar13 = (undefined8 *)(param_1 + 0x48);
    FUN_140147518(puVar9,0x351,3,L"LC_COLLATE",&DAT_14066910c,*puVar13);
    ppuVar12 = &PTR_u_LC_COLLATE_140669008;
    bVar6 = true;
    do {
      iVar7 = FUN_140157cb0();
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      plVar1 = puVar13 + 4;
      psVar10 = (short *)*puVar13;
      lVar11 = *plVar1 - (longlong)psVar10;
      do {
        sVar2 = *psVar10;
        sVar3 = *(short *)((longlong)psVar10 + lVar11);
        if (sVar2 != sVar3) break;
        psVar10 = psVar10 + 1;
      } while (sVar3 != 0);
      bVar5 = false;
      if (sVar2 == sVar3) {
        bVar5 = bVar6;
      }
      ppuVar12 = ppuVar12 + 3;
      puVar13 = puVar13 + 4;
      FUN_140147518(puVar9,0x351,3,*ppuVar12,&DAT_14066910c,*plVar1);
      bVar6 = bVar5;
    } while ((longlong)ppuVar12 < 0x140669068);
    if (bVar5) {
      FUN_14014aa00(puVar8);
      piVar4 = *(int **)(param_1 + 0x38);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          FUN_14014aa00(*(undefined8 *)(param_1 + 0x38));
        }
      }
      piVar4 = *(int **)(param_1 + 0x30);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          FUN_14014aa00(*(undefined8 *)(param_1 + 0x30));
        }
      }
      puVar9 = *(undefined4 **)(param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    else {
      piVar4 = *(int **)(param_1 + 0x38);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          FUN_14014aa00(*(undefined8 *)(param_1 + 0x38));
        }
      }
      piVar4 = *(int **)(param_1 + 0x30);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          FUN_14014aa00(*(undefined8 *)(param_1 + 0x30));
        }
      }
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 **)(param_1 + 0x38) = puVar8;
      *(undefined4 **)(param_1 + 0x28) = puVar9;
    }
  }
  return puVar9;
}



/* 140147810  FUN_140147810  size=659 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 659 bytes, 175 instrs, 36 branches; text: "LC_COLLATE" "LC_CTYPE"; callers: 1,
   callees: 10 */

undefined8 FUN_140147810(longlong param_1,int param_2,wchar_t *param_3)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  short *psVar6;
  size_t sVar7;
  longlong lVar8;
  longlong lVar9;
  size_t _MaxCount;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  undefined **ppuVar13;
  undefined1 auStackY_248 [32];
  short local_208 [136];
  undefined1 local_f8 [176];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_248;
  if (param_2 != 0) {
    if (param_3 == (wchar_t *)0x0) {
      return *(undefined8 *)((longlong)param_2 * 0x20 + 0x28 + param_1);
    }
    uVar5 = FUN_140147aa8();
    return uVar5;
  }
  bVar3 = true;
  iVar10 = 0;
  if (param_3 != (wchar_t *)0x0) {
    if (((*param_3 == L'L') && (param_3[1] == L'C')) && (param_3[2] == L'_')) {
      do {
        psVar6 = (short *)FUN_14014f6b0(param_3,&DAT_140669100);
        if (((psVar6 == (short *)0x0) ||
            (_MaxCount = (longlong)psVar6 - (longlong)param_3 >> 1, _MaxCount == 0)) ||
           (*psVar6 == 0x3b)) {
          return 0;
        }
        iVar11 = 1;
        ppuVar13 = &PTR_u_LC_COLLATE_140669008;
        do {
          iVar4 = wcsncmp((wchar_t *)*ppuVar13,param_3,_MaxCount);
          if (iVar4 == 0) {
            sVar7 = 0xffffffffffffffff;
            do {
              sVar7 = sVar7 + 1;
            } while (*(short *)(*ppuVar13 + sVar7 * 2) != 0);
            if (_MaxCount == sVar7) break;
          }
          iVar11 = iVar11 + 1;
          ppuVar13 = ppuVar13 + 3;
        } while ((longlong)ppuVar13 < 0x140669069);
        psVar6 = psVar6 + 1;
        lVar8 = FUN_140158e70(psVar6,&DAT_140669108);
        if ((lVar8 == 0) && (*psVar6 != 0x3b)) {
          return 0;
        }
        if (iVar11 < 6) {
          iVar4 = FUN_140157d40();
          if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          if (0x105 < (ulonglong)(lVar8 * 2)) {
                    /* WARNING: Subroutine does not return */
            FUN_1400ca998();
          }
          local_208[lVar8] = 0;
          lVar9 = FUN_140147aa8(param_1,iVar11,local_208);
          if (lVar9 != 0) {
            iVar10 = iVar10 + 1;
          }
        }
      } while ((psVar6[lVar8] != 0) && (param_3 = psVar6 + lVar8 + 1, *param_3 != L'\0'));
    }
    else {
      lVar8 = FUN_140147094(param_3,local_208,0x83,local_f8);
      if (lVar8 == 0) {
        return 0;
      }
      iVar11 = 0;
      plVar12 = (longlong *)(param_1 + 0x28);
      do {
        if (iVar11 != 0) {
          psVar6 = local_208;
          lVar8 = *plVar12 - (longlong)psVar6;
          do {
            sVar1 = *psVar6;
            sVar2 = *(short *)((longlong)psVar6 + lVar8);
            if (sVar1 != sVar2) break;
            psVar6 = psVar6 + 1;
          } while (sVar2 != 0);
          if ((sVar1 == sVar2) || (lVar8 = FUN_140147aa8(param_1,iVar11,local_208), lVar8 != 0)) {
            iVar10 = iVar10 + 1;
          }
          else {
            bVar3 = false;
          }
        }
        iVar11 = iVar11 + 1;
        plVar12 = plVar12 + 4;
      } while (iVar11 < 6);
      if (bVar3) goto LAB_1401479b3;
    }
    if (iVar10 == 0) {
      return 0;
    }
  }
LAB_1401479b3:
  uVar5 = FUN_140147624(param_1);
  return uVar5;
}



/* 140147aa8  FUN_140147aa8  size=869 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 869 bytes, 218 instrs, 26 branches; api: _guard_dispatch_icall; callers: 3,
   callees: 10 */

longlong FUN_140147aa8(longlong param_1,int param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined1 auStackY_368 [32];
  short local_308 [136];
  undefined1 local_1f8 [176];
  ushort local_148 [128];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_368;
  lVar19 = (longlong)param_2;
  lVar10 = FUN_14014a840();
  puVar1 = (undefined8 *)(lVar10 + 0x2c8);
  lVar11 = FUN_140147094(param_3,local_308,0x83,local_1f8);
  if (lVar11 != 0) {
    psVar17 = local_308;
    lVar20 = lVar19 * 0x20;
    lVar11 = *(longlong *)(lVar20 + 0x28 + param_1);
    lVar18 = lVar11 - (longlong)psVar17;
    do {
      sVar2 = *psVar17;
      sVar3 = *(short *)((longlong)psVar17 + lVar18);
      if (sVar2 != sVar3) break;
      psVar17 = psVar17 + 1;
    } while (sVar3 != 0);
    if (sVar2 == sVar3) {
      return lVar11;
    }
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (local_308[lVar11] != 0);
    puVar12 = (undefined4 *)_malloc_base(lVar11 * 2 + 6);
    if (puVar12 != (undefined4 *)0x0) {
      puVar5 = *(undefined **)(lVar20 + 0x28 + param_1);
      uVar6 = *(undefined8 *)(param_1 + 0x128 + lVar19 * 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      iVar9 = FUN_1401359b0();
      if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined4 **)(lVar20 + 0x28 + param_1) = puVar12 + 1;
      if ((local_308[0] == 0x43) && (local_308[1] == 0)) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_140146ca0(local_1f8);
      }
      *(undefined8 *)(param_1 + 0x128 + lVar19 * 8) = uVar13;
      if (param_2 == 2) {
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        lVar11 = 0;
        uVar13 = *(undefined8 *)(lVar10 + 0x2e8);
        do {
          if (*(int *)(param_1 + 0xc) == *(int *)(puVar1 + lVar11)) {
            if (iVar9 != 0) {
              *puVar1 = puVar1[iVar9];
              puVar1[iVar9] = uVar13;
            }
            break;
          }
          uVar7 = puVar1[lVar11];
          iVar9 = iVar9 + 1;
          puVar1[lVar11] = uVar13;
          lVar11 = lVar11 + 1;
          uVar13 = uVar7;
        } while (lVar11 < 5);
        if (iVar9 == 5) {
          iVar9 = FUN_140155014(0,1,&DAT_140668f70);
          uVar16 = 0;
          uVar15 = 0;
          if (iVar9 != 0) {
            puVar14 = local_148;
            do {
              uVar16 = uVar16 + 1;
              *puVar14 = *puVar14 & 0x1ff;
              puVar14 = puVar14 + 1;
            } while (uVar16 < 0x7f);
            iVar9 = memcmp(local_148,PTR_DAT_140759c10,0xfe);
            uVar15 = (uint)(iVar9 == 0);
          }
          *(uint *)(lVar10 + 0x2cc) = uVar15;
          *(undefined4 *)puVar1 = *(undefined4 *)(param_1 + 0xc);
        }
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar10 + 0x2cc);
      }
      else if (param_2 == 1) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else if (param_2 == 5) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      iVar9 = (*(code *)(&PTR_FUN_140669000)[lVar19 * 3])();
      if (iVar9 == 0) {
        if (puVar5 != &DAT_140759d98) {
          piVar8 = *(int **)(lVar19 * 0x20 + 0x38 + param_1);
          LOCK();
          iVar9 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar9 == 1) {
            FUN_14014aa00(*(undefined8 *)(lVar19 * 0x20 + 0x38 + param_1));
            FUN_14014aa00(*(undefined8 *)(lVar19 * 0x20 + 0x30 + param_1));
            FUN_14014aa00(*(undefined8 *)(param_1 + 0x128 + lVar19 * 8));
            *(undefined8 *)(lVar19 * 0x20 + 0x28 + param_1) = 0;
            *(undefined8 *)(param_1 + 0x128 + lVar19 * 8) = 0;
          }
        }
        *puVar12 = 1;
        *(undefined4 **)(lVar19 * 0x20 + 0x38 + param_1) = puVar12;
        return *(longlong *)(lVar19 * 0x20 + 0x28 + param_1);
      }
      *(undefined **)(lVar19 * 0x20 + 0x28 + param_1) = puVar5;
      FUN_14014aa00(*(undefined8 *)(param_1 + 0x128 + lVar19 * 8));
      *(undefined8 *)(param_1 + 0x128 + lVar19 * 8) = uVar6;
      FUN_14014aa00(puVar12);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
    }
  }
  return 0;
}



/* 140147e10  FUN_140147e10  size=507 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 507 bytes, 147 instrs, 29 branches; callers: 1, callees: 7 */

undefined1 FUN_140147e10(undefined8 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  int iVar9;
  undefined1 auStack_c8 [32];
  undefined1 local_a8 [8];
  longlong local_a0 [2];
  undefined1 local_90 [24];
  undefined1 local_78 [24];
  undefined1 local_60 [24];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_c8;
  FUN_1405f43a0(param_1,0,0x1ca);
  plVar8 = local_a0;
  uVar7 = 0;
LAB_140147e5b:
  do {
    iVar9 = 0;
    uVar6 = uVar7;
    while( true ) {
      if (3 < uVar6) {
        return 0;
      }
      if (iVar9 == 2) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (param_2[lVar4] != 0);
      }
      else {
        lVar4 = FUN_140158e70(param_2,&DAT_140669110);
      }
      plVar8[-1] = (longlong)param_2;
      uVar7 = uVar6 + 1;
      *plVar8 = lVar4;
      sVar1 = param_2[lVar4];
      param_2 = param_2 + lVar4 + 1;
      *(int *)(plVar8 + 1) = iVar9;
      plVar8 = plVar8 + 3;
      if (sVar1 == 0) goto LAB_140147ec2;
      if (sVar1 == 0x2d) goto LAB_140147e5b;
      if (sVar1 != 0x2e) break;
      iVar9 = 2;
      uVar6 = uVar7;
    }
  } while (sVar1 == 0x5f);
LAB_140147ec2:
  if (uVar6 == 0) {
    uVar3 = FUN_140148054(param_1,local_a8);
    return uVar3;
  }
  if (uVar6 == 1) {
    cVar2 = FUN_140148054(param_1,local_a8);
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = FUN_1401481d4(param_1,local_90);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = FUN_1401480e0(param_1,local_90);
    if (cVar2 != '\0') {
      return 1;
    }
    puVar5 = local_90;
  }
  else if (uVar6 == 2) {
    cVar2 = FUN_140148054(param_1,local_a8);
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = FUN_1401481d4(param_1,local_90);
    if (cVar2 != '\0') {
      cVar2 = FUN_1401480e0(param_1,local_78);
      if (cVar2 != '\0') {
        return 1;
      }
      cVar2 = FUN_14014800c(param_1,local_78);
      if (cVar2 != '\0') {
        return 1;
      }
    }
    cVar2 = FUN_1401480e0(param_1,local_90);
    if (cVar2 == '\0') {
      return 0;
    }
    puVar5 = local_78;
  }
  else {
    if (uVar6 != 3) {
      return 0;
    }
    cVar2 = FUN_140148054(param_1,local_a8);
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = FUN_1401481d4(param_1,local_90);
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = FUN_1401480e0(param_1,local_78);
    if (cVar2 == '\0') {
      return 0;
    }
    puVar5 = local_60;
  }
  cVar2 = FUN_14014800c(param_1,puVar5);
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



/* 14014800c  FUN_14014800c  size=70 */

/* [analysis] engine; 70 bytes, 21 instrs, 3 branches; callers: 2, callees: 2 */

uint FUN_14014800c(undefined8 param_1,longlong param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x10) == 2) {
    iVar2 = FUN_140157d40();
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* 140148054  FUN_140148054  size=136 */

/* [analysis] engine; 136 bytes, 42 instrs, 6 branches; callers: 4, callees: 3 */

undefined8 FUN_140148054(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  
  if (((*(int *)(param_2 + 2) != 0) || (1 < param_2[1] - 2)) ||
     (cVar1 = FUN_140148264(*param_2), cVar1 == '\0')) {
    return 0;
  }
  iVar2 = FUN_140157d40();
  if ((iVar2 != 0) || (iVar2 = FUN_140157d40(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 1;
}



/* 1401480e0  FUN_1401480e0  size=242 */

/* [analysis] engine; 242 bytes, 71 instrs, 11 branches; callers: 4, callees: 5 */

undefined8 FUN_1401480e0(undefined8 param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  ushort *puVar5;
  ulonglong uVar6;
  
  if ((int)param_2[2] != 0) {
    return 0;
  }
  if ((param_2[1] != 2) || (cVar3 = FUN_140148264(*param_2), cVar3 == '\0')) {
    if (param_2[1] != 3) {
      return 0;
    }
    lVar2 = *param_2;
    uVar6 = 0;
    do {
      uVar1 = *(ushort *)(lVar2 + uVar6 * 2);
      puVar5 = __pctype_func();
      if (0xff < uVar1) {
        return 0;
      }
      if ((puVar5[uVar1] >> 2 & 1) == 0) {
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
  }
  iVar4 = FUN_140157d40();
  if (((iVar4 != 0) || (iVar4 = FUN_140158d30(), iVar4 != 0)) ||
     (iVar4 = FUN_140158d30(), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 1;
}



/* 1401481d4  FUN_1401481d4  size=142 */

/* [analysis] engine; 142 bytes, 41 instrs, 6 branches; callers: 3, callees: 3 */

uint FUN_1401481d4(undefined8 param_1,undefined8 *param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (((*(int *)(param_2 + 2) != 0) || (param_2[1] != 4)) ||
     (in_EAX = FUN_140148264(*param_2), (char)in_EAX == '\0')) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_140158d30();
  if ((iVar1 != 0) || (iVar1 = FUN_140158d30(), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 1;
}



/* 140148264  FUN_140148264  size=105 */

/* [analysis] engine; 105 bytes, 31 instrs, 5 branches; callers: 3, callees: 1 */

undefined8 FUN_140148264(longlong param_1,ulonglong param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *(ushort *)(param_1 + uVar3 * 2);
      puVar2 = __pctype_func();
      if ((0xff < uVar1) || ((puVar2[uVar1] & 0x103) == 0)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return 1;
}



/* 1401482d0  FUN_1401482d0  size=8 */

/* [analysis] engine; 8 bytes, 3 instrs, 0 branches; callers: 3, callees: 0 */

undefined4 FUN_1401482d0(void)

{
  return DAT_1408074e0;
}



/* 1401482e0  FUN_1401482e0  size=43 */

/* [analysis] engine; 43 bytes, 12 instrs, 2 branches; callers: 1, callees: 2 */

uint FUN_1401482e0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_1 < 2) {
    LOCK();
    UNLOCK();
    uVar1 = param_1;
    uVar2 = DAT_1408074e0;
  }
  else {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    uVar1 = DAT_1408074e0;
    uVar2 = 0xffffffff;
  }
  DAT_1408074e0 = uVar1;
  return uVar2;
}



/* 14014830c  FUN_14014830c  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined4 * FUN_14014830c(void)

{
  return &DAT_1408074e4;
}



/* 140148314  FUN_140148314  size=428 */

/* [analysis] win32-platform; 428 bytes, 123 instrs, 16 branches; api: GetLastError (KERNEL32.DLL);
   callers: 1, callees: 5 */

uint FUN_140148314(short *param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (param_1 == (short *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_14014aa00(*(undefined8 *)(param_2 + 0x10));
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar1 = FUN_1401555ec(param_4,0,param_1,0xffffffff,0,0,0,0);
      uVar7 = (ulonglong)iVar1;
      if (iVar1 != 0) {
        uVar6 = *(ulonglong *)(param_2 + 0x18);
        if (uVar6 < uVar7) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            FUN_14014aa00(*(undefined8 *)(param_2 + 0x10));
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          lVar3 = _malloc_base(uVar7);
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
        iVar1 = FUN_1401555ec(param_4,0,param_1,0xffffffff,*(undefined8 *)(param_2 + 0x10),
                              (int)uVar6,0,0);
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
      lVar3 = _malloc_base(1);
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
    **(undefined1 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}



/* 1401484c0  FUN_1401484c0  size=292 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 292 bytes, 69 instrs, 9 branches; callers: 1, callees: 6 */

int FUN_1401484c0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_2a8 [32];
  undefined1 local_288 [8];
  longlong local_280;
  longlong local_278;
  char local_268;
  undefined1 *local_260;
  undefined8 local_258;
  undefined1 *local_250;
  undefined8 local_248;
  undefined8 local_240;
  char local_238;
  undefined1 local_228 [528];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_2a8;
  local_240 = 0;
  local_260 = local_228;
  local_238 = '\0';
  local_258 = 0x104;
  local_250 = local_228;
  local_248 = 0x104;
  iVar1 = FUN_1401485e4(&local_260);
  if (iVar1 == 0) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_280,(__crt_locale_pointers *)0x0);
    uVar2 = 0xfde9;
    if (*(int *)(local_278 + 0xc) == 0xfde9) {
      if (local_268 != '\0') {
        *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      iVar1 = FUN_14014cbd8();
      if (iVar1 == 0) {
        if (local_268 != '\0') {
          *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
        }
        uVar2 = 1;
      }
      else {
        if (local_268 != '\0') {
          *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
        }
        uVar2 = 0;
      }
    }
    iVar1 = FUN_140148314(local_250,param_1,local_288,uVar2);
  }
  if (local_238 != '\0') {
    FUN_14014aa00(local_250);
  }
  return iVar1;
}



/* 1401485e4  FUN_1401485e4  size=213 */

/* [analysis] win32-platform; 213 bytes, 62 instrs, 7 branches; api: GetCurrentDirectoryW
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL); callers: 1, callees: 4 */

uint FUN_1401485e4(longlong param_1)

{
  ulonglong uVar1;
  DWORD DVar2;
  uint uVar3;
  uint *puVar4;
  LPWSTR lpBuffer;
  
  DVar2 = GetCurrentDirectoryW(*(DWORD *)(param_1 + 0x18),*(LPWSTR *)(param_1 + 0x10));
  uVar1 = (ulonglong)DVar2;
  if (DVar2 == 0) {
LAB_140148610:
    DVar2 = GetLastError();
    FUN_140140418(DVar2);
    puVar4 = (uint *)FUN_140140488();
    uVar3 = *puVar4;
  }
  else {
    if (*(ulonglong *)(param_1 + 0x18) < uVar1) {
      if (*(char *)(param_1 + 0x28) != '\0') {
        FUN_14014aa00(*(undefined8 *)(param_1 + 0x10));
        *(undefined1 *)(param_1 + 0x28) = 0;
      }
      lpBuffer = (LPWSTR)_malloc_base(uVar1 * 2 + 2);
      *(LPWSTR *)(param_1 + 0x10) = lpBuffer;
      uVar3 = ~-(uint)(lpBuffer != (LPWSTR)0x0) & 0xc;
      if (lpBuffer != (LPWSTR)0x0) {
        uVar3 = 0;
      }
      *(bool *)(param_1 + 0x28) = lpBuffer != (LPWSTR)0x0;
      *(ulonglong *)(param_1 + 0x18) = -(ulonglong)(lpBuffer != (LPWSTR)0x0) & uVar1 + 1;
      if (uVar3 != 0) {
        return uVar3;
      }
      DVar2 = GetCurrentDirectoryW(*(DWORD *)(param_1 + 0x18),lpBuffer);
      if ((ulonglong)DVar2 == 0) goto LAB_140148610;
      *(ulonglong *)(param_1 + 0x20) = (ulonglong)DVar2;
    }
    else {
      *(ulonglong *)(param_1 + 0x20) = uVar1;
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 1401486bc  _chdir  size=308 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 308 bytes, 80 instrs, 13 branches; api: GetLastError (KERNEL32.DLL);
   callers: 1, callees: 10 */

int __cdecl _chdir(char *_Path)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  undefined1 auStack_188 [32];
  undefined1 local_168;
  undefined1 local_167;
  undefined2 local_166;
  char *local_160;
  undefined8 local_158;
  char *local_150;
  undefined8 local_148;
  undefined8 local_140;
  char local_138;
  char local_128 [272];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_188;
  if (_Path == (char *)0x0) {
    puVar5 = (undefined4 *)FUN_140140464();
    *puVar5 = 0;
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x16;
    FUN_14012fb04();
    return -1;
  }
  iVar3 = FUN_14015a90c();
  if (iVar3 == 0) {
    DVar4 = GetLastError();
    FUN_140140418(DVar4);
    return -1;
  }
  local_140 = 0;
  local_160 = local_128;
  local_150 = local_128;
  local_158 = 0x105;
  local_148 = 0x105;
  local_138 = '\0';
  iVar3 = FUN_1401484c0(&local_160);
  pcVar2 = local_150;
  if (iVar3 != 0) {
    if (local_138 == '\0') {
      return -1;
    }
    FUN_14014aa00(local_150);
    return -1;
  }
  cVar1 = *local_150;
  if (((cVar1 != '\\') && (cVar1 != '/')) || (cVar1 != local_150[1])) {
    iVar3 = toupper((int)cVar1);
    local_168 = 0x3d;
    local_167 = (undefined1)iVar3;
    local_166 = 0x3a;
    iVar3 = FUN_14015a76c(&local_168,pcVar2);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      FUN_140140418(DVar4);
      iVar3 = -1;
      goto LAB_1401487be;
    }
  }
  iVar3 = 0;
LAB_1401487be:
  if (local_138 == '\0') {
    return iVar3;
  }
  FUN_14014aa00(pcVar2);
  return iVar3;
}



/* 1401487f0  ferror  size=44 */

/* [analysis] engine; 44 bytes, 14 instrs, 2 branches; callers: 1, callees: 2 */

int __cdecl ferror(FILE *_File)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)((longlong)&_File->_base + 4) >> 4 & 1;
  }
  return uVar1;
}



/* 140148820  FUN_140148820  size=916 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 916 bytes, 263 instrs, 49 branches; callers: 7, callees: 5 */

void FUN_140148820(undefined1 *param_1,ulonglong param_2,ulonglong param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 auStack_468 [32];
  longlong local_448;
  undefined8 local_438 [62];
  undefined8 local_248 [62];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_468;
  if ((((param_1 == (undefined1 *)0x0) && (param_2 != 0)) || (param_3 == 0)) ||
     (param_4 == (code *)0x0)) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
  }
  else {
    FUN_14015a9e0(param_4);
    FUN_1405f43a0(local_438,0,0x1f0);
    FUN_1405f43a0(local_248,0,0x1f0);
    if (1 < param_2) {
      local_448 = 0;
      puVar10 = param_1 + (param_2 - 1) * param_3;
LAB_1401488e0:
      uVar9 = (ulonglong)((longlong)puVar10 - (longlong)param_1) / param_3 + 1;
      if (8 < uVar9) {
        lVar5 = (uVar9 >> 1) * param_3;
        puVar4 = param_1 + lVar5;
        iVar2 = (*param_4)(param_1,puVar4);
        if (0 < iVar2) {
          puVar6 = puVar4;
          uVar9 = param_3;
          if (param_1 != puVar4) {
            do {
              uVar1 = puVar6[-lVar5];
              puVar6[-lVar5] = *puVar6;
              *puVar6 = uVar1;
              uVar9 = uVar9 - 1;
              puVar6 = puVar6 + 1;
            } while (uVar9 != 0);
          }
        }
        iVar2 = (*param_4)(param_1,puVar10);
        if ((0 < iVar2) && (param_1 != puVar10)) {
          puVar6 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar6[(longlong)param_1 - (longlong)puVar10];
            puVar6[(longlong)param_1 - (longlong)puVar10] = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        iVar2 = (*param_4)(puVar4);
        if ((0 < iVar2) && (puVar4 != puVar10)) {
          puVar6 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar6[(longlong)puVar4 - (longlong)puVar10];
            puVar6[(longlong)puVar4 - (longlong)puVar10] = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        puVar6 = param_1;
        puVar8 = puVar10;
        do {
          if (puVar6 < puVar4) {
            do {
              puVar6 = puVar6 + param_3;
              if (puVar4 <= puVar6) goto LAB_140148a70;
              iVar2 = (*param_4)(puVar6);
            } while (iVar2 < 1);
          }
          else {
LAB_140148a70:
            do {
              puVar6 = puVar6 + param_3;
              if (puVar10 < puVar6) break;
              iVar2 = (*param_4)(puVar6);
            } while (iVar2 < 1);
          }
          do {
            puVar7 = puVar8;
            puVar8 = puVar7 + -param_3;
            if (puVar8 <= puVar4) break;
            iVar2 = (*param_4)(puVar8);
          } while (0 < iVar2);
          if (puVar8 < puVar6) goto LAB_140148ada;
          if (puVar8 != puVar6) {
            puVar7 = puVar8;
            uVar9 = param_3;
            do {
              uVar1 = puVar7[(longlong)puVar6 - (longlong)puVar8];
              puVar7[(longlong)puVar6 - (longlong)puVar8] = *puVar7;
              *puVar7 = uVar1;
              puVar7 = puVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          puVar7 = puVar6;
          if (puVar4 != puVar8) {
            puVar7 = puVar4;
          }
          puVar4 = puVar7;
        } while( true );
      }
      puVar6 = param_1;
      puVar4 = param_1;
      if (param_1 < puVar10) {
        do {
          while( true ) {
            puVar8 = puVar6;
            puVar4 = puVar4 + param_3;
            if (puVar10 < puVar4) break;
            iVar2 = (*param_4)(puVar4,puVar8);
            puVar6 = puVar4;
            if (iVar2 < 1) {
              puVar6 = puVar8;
            }
          }
          if (puVar8 != puVar10) {
            puVar4 = puVar10;
            uVar9 = param_3;
            do {
              uVar1 = puVar4[(longlong)puVar8 - (longlong)puVar10];
              puVar4[(longlong)puVar8 - (longlong)puVar10] = *puVar4;
              *puVar4 = uVar1;
              puVar4 = puVar4 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          puVar10 = puVar10 + -param_3;
          puVar6 = param_1;
          puVar4 = param_1;
        } while (param_1 < puVar10);
      }
      goto LAB_140148963;
    }
  }
  return;
LAB_140148ada:
  if (puVar4 < puVar7) {
    do {
      puVar7 = puVar7 + -param_3;
      if (puVar7 <= puVar4) goto LAB_140148af7;
      iVar2 = (*param_4)(puVar7);
    } while (iVar2 == 0);
  }
  else {
LAB_140148af7:
    do {
      puVar7 = puVar7 + -param_3;
      if (puVar7 <= param_1) break;
      iVar2 = (*param_4)(puVar7);
    } while (iVar2 == 0);
  }
  if ((longlong)puVar7 - (longlong)param_1 < (longlong)puVar10 - (longlong)puVar6) {
    if (puVar6 < puVar10) {
      local_438[local_448] = puVar6;
      local_248[local_448] = puVar10;
      local_448 = local_448 + 1;
    }
    if (param_1 < puVar7) {
      puVar10 = puVar7;
      goto LAB_1401488e0;
    }
  }
  else {
    if (param_1 < puVar7) {
      local_438[local_448] = param_1;
      local_248[local_448] = puVar7;
      local_448 = local_448 + 1;
    }
    if (puVar6 < puVar10) {
      param_1 = puVar6;
      goto LAB_1401488e0;
    }
  }
LAB_140148963:
  local_448 = local_448 + -1;
  if (local_448 < 0) {
    return;
  }
  param_1 = (undefined1 *)local_438[local_448];
  puVar10 = (undefined1 *)local_248[local_448];
  goto LAB_1401488e0;
}



/* 140148bb8  FUN_140148bb8  size=729 */

/* [analysis] engine; 729 bytes, 234 instrs, 50 branches; callers: 1, callees: 5 */

uint FUN_140148bb8(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  char cVar12;
  uint uVar13;
  
  pcVar2 = (char *)*param_2;
  uVar11 = (ulonglong)param_3;
  if (pcVar2 == (char *)0x0) {
    puVar7 = (undefined4 *)FUN_140140488();
    *puVar7 = 0x16;
    FUN_14012fb04();
LAB_140148c2d:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_140148c2d;
  }
  cVar12 = *pcVar2;
  *param_2 = (longlong)(pcVar2 + 1);
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_140134e80();
  }
  while (iVar5 = FUN_14013e648(cVar12,8,param_1 + 0x18), iVar5 != 0) {
    cVar12 = *(char *)*param_2;
    *param_2 = (longlong)((char *)*param_2 + 1);
  }
  uVar10 = param_4 & 0xff | 2;
  if (cVar12 != '-') {
    uVar10 = param_4 & 0xff;
  }
  if ((cVar12 - 0x2bU & 0xfd) == 0) {
    cVar12 = *(char *)*param_2;
    *param_2 = (longlong)((char *)*param_2 + 1);
  }
  if ((param_3 & 0xffffffef) == 0) {
    if ((byte)(cVar12 - 0x30U) < 10) {
      iVar5 = cVar12 + -0x30;
LAB_140148cdd:
      if (iVar5 != 0) goto LAB_140148d2e;
      pcVar3 = (char *)*param_2;
      cVar1 = *pcVar3;
      *param_2 = (longlong)(pcVar3 + 1);
      if ((cVar1 + 0xa8U & 0xdf) != 0) {
        *param_2 = (longlong)pcVar3;
        uVar13 = 8;
        if (param_3 != 0) {
          uVar13 = param_3;
        }
        uVar11 = (ulonglong)uVar13;
        if ((cVar1 != '\0') && (*pcVar3 != cVar1)) {
          puVar7 = (undefined4 *)FUN_140140488();
          *puVar7 = 0x16;
          FUN_14012fb04();
        }
        goto LAB_140148d3a;
      }
      cVar12 = pcVar3[1];
      *param_2 = (longlong)(pcVar3 + 2);
      uVar13 = 0x10;
    }
    else {
      if ((byte)(cVar12 + 0x9fU) < 0x1a) {
        iVar5 = cVar12 + -0x57;
        goto LAB_140148cdd;
      }
      if ((byte)(cVar12 + 0xbfU) < 0x1a) {
        iVar5 = cVar12 + -0x37;
        goto LAB_140148cdd;
      }
LAB_140148d2e:
      uVar13 = 10;
    }
    if (param_3 != 0) {
      uVar13 = param_3;
    }
    uVar11 = (ulonglong)uVar13;
  }
LAB_140148d3a:
  uVar9 = 0xffffffff % uVar11;
  uVar13 = 0;
  while( true ) {
    if ((byte)(cVar12 - 0x30U) < 10) {
      uVar8 = (int)cVar12 - 0x30;
    }
    else if ((byte)(cVar12 + 0x9fU) < 0x1a) {
      uVar8 = (int)cVar12 - 0x57;
    }
    else if ((byte)(cVar12 + 0xbfU) < 0x1a) {
      uVar8 = (int)cVar12 - 0x37;
    }
    else {
      uVar8 = 0xffffffff;
    }
    pcVar3 = (char *)*param_2;
    if ((uint)uVar11 <= uVar8) break;
    cVar12 = *pcVar3;
    uVar6 = uVar13 * (uint)uVar11;
    uVar8 = uVar6 + uVar8;
    uVar9 = (ulonglong)uVar8;
    *param_2 = (longlong)(pcVar3 + 1);
    uVar10 = uVar10 | (uint)(uVar8 < uVar6 || (uint)(0xffffffff / uVar11) < uVar13) << 2 | 8;
    uVar13 = uVar8;
  }
  *param_2 = (longlong)(pcVar3 + -1);
  if ((cVar12 != '\0') && (pcVar3[-1] != cVar12)) {
    puVar7 = (undefined4 *)FUN_140140488(uVar8,uVar9);
    *puVar7 = 0x16;
    FUN_14012fb04();
  }
  if ((uVar10 & 8) == 0) {
    *param_2 = (longlong)pcVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pcVar2;
    return 0;
  }
  if ((uVar10 & 4) == 0) {
    if ((uVar10 & 1) == 0) {
      if ((uVar10 & 2) == 0) goto LAB_140148e29;
LAB_140148e4a:
      uVar13 = -uVar13;
      goto LAB_140148e29;
    }
    if ((uVar10 & 2) == 0) {
      if (uVar13 < 0x80000000) goto LAB_140148e29;
    }
    else if (uVar13 < 0x80000001) goto LAB_140148e4a;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x22;
  if ((uVar10 & 1) != 0) {
    plVar4 = (longlong *)param_2[1];
    if ((uVar10 & 2) != 0) {
      if (plVar4 != (longlong *)0x0) {
        *plVar4 = *param_2;
      }
      return 0x80000000;
    }
    if (plVar4 == (longlong *)0x0) {
      return 0x7fffffff;
    }
    *plVar4 = *param_2;
    return 0x7fffffff;
  }
  uVar13 = 0xffffffff;
LAB_140148e29:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar13;
}



/* 140148e94  FUN_140148e94  size=1946 */

/* [analysis] engine; 1946 bytes, 490 instrs, 133 branches; callers: 2, callees: 5 */

uint FUN_140148e94(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  wint_t *pwVar2;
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
  wint_t _C;
  uint uVar13;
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
  
  pwVar2 = (wint_t *)*param_2;
  uVar9 = (ulonglong)param_3;
  if (pwVar2 == (wint_t *)0x0) {
    puVar8 = (undefined4 *)FUN_140140488();
    *puVar8 = 0x16;
    FUN_14012fb04();
LAB_140148f11:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_140148f11;
  }
  _C = *pwVar2;
  *param_2 = (longlong)(pwVar2 + 1);
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_140134e80();
  }
  while (iVar6 = iswctype(_C,8), iVar6 != 0) {
    _C = *(wint_t *)*param_2;
    *param_2 = (longlong)((wint_t *)*param_2 + 1);
  }
  uVar13 = param_4 & 0xff | 2;
  if (_C != 0x2d) {
    uVar13 = param_4 & 0xff;
  }
  if ((_C - 0x2b & 0xfffd) == 0) {
    _C = *(ushort *)*param_2;
    *param_2 = (longlong)((ushort *)*param_2 + 1);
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
  if ((param_3 & 0xffffffef) != 0) goto LAB_140149301;
  if (_C < 0x30) goto LAB_140149252;
  if (_C < 0x3a) {
LAB_140149097:
    iVar6 = (uint)_C - iVar6;
LAB_14014924d:
    if (iVar6 == -1) goto LAB_140149252;
LAB_140149278:
    if (iVar6 != 0) goto LAB_1401492f2;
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
      goto LAB_140149301;
    }
    _C = psVar3[1];
    *param_2 = (longlong)(psVar3 + 2);
    uVar9 = 0x10;
  }
  else {
    if (_C < 0xff10) {
      if (0x65f < _C) {
        if (_C < 0x66a) {
          iVar6 = _C - 0x660;
          goto LAB_14014924d;
        }
        if (0x6ef < _C) {
          if (_C < 0x6fa) {
            iVar6 = _C - 0x6f0;
            goto LAB_14014924d;
          }
          if (0x965 < _C) {
            if (_C < 0x970) {
              iVar6 = _C - 0x966;
              goto LAB_14014924d;
            }
            if (0x9e5 < _C) {
              if (_C < 0x9f0) {
                iVar6 = _C - 0x9e6;
                goto LAB_14014924d;
              }
              if (0xa65 < _C) {
                if (_C < 0xa70) {
                  iVar6 = _C - 0xa66;
                  goto LAB_14014924d;
                }
                iVar6 = 0xae6;
                if ((0xae5 < _C) &&
                   ((_C < 0xaf0 ||
                    ((iVar6 = 0xb66, 0xb65 < _C &&
                     ((_C < 0xb70 ||
                      ((iVar6 = 0xc66, 0xc65 < _C &&
                       ((_C < 0xc70 ||
                        ((iVar6 = 0xce6, 0xce5 < _C &&
                         ((_C < 0xcf0 ||
                          ((iVar6 = 0xd66, 0xd65 < _C &&
                           ((_C < 0xd70 ||
                            ((iVar6 = 0xe50, 0xe4f < _C &&
                             ((_C < 0xe5a ||
                              ((iVar6 = 0xed0, 0xecf < _C &&
                               ((_C < 0xeda ||
                                ((iVar6 = 0xf20, 0xf1f < _C &&
                                 ((_C < 0xf2a ||
                                  ((iVar6 = 0x1040, 0x103f < _C &&
                                   ((_C < 0x104a ||
                                    ((iVar6 = 0x17e0, 0x17df < _C &&
                                     ((_C < 0x17ea || (iVar6 = 0x1810, (ushort)(_C + 0xe7f0) < 10)))
                                     ))))))))))))))))))))))))))))))))))))) goto LAB_140149097;
              }
            }
          }
        }
      }
    }
    else if (_C < 0xff1a) {
      iVar6 = _C - 0xff10;
      goto LAB_14014924d;
    }
LAB_140149252:
    uVar10 = (uint)_C;
    if ((_C - 0x41 < 0x1a) || (_C - 0x61 < 0x1a)) {
      if (_C - 0x61 < 0x1a) {
        uVar10 = _C - 0x20;
      }
      iVar6 = uVar10 - 0x37;
      goto LAB_140149278;
    }
LAB_1401492f2:
    uVar9 = 10;
  }
  if (param_3 != 0) {
    uVar9 = (ulonglong)param_3;
  }
LAB_140149301:
  uVar12 = 0xffffffff % uVar9;
  uVar10 = 0;
  do {
    if (_C < 0x30) goto LAB_1401494ce;
    if (_C < 0x3a) {
      uVar11 = _C - 0x30;
LAB_1401494c9:
      if (uVar11 == 0xffffffff) goto LAB_1401494ce;
    }
    else {
      if (_C < 0xff10) {
        if (0x65f < _C) {
          if (_C < 0x66a) {
            uVar11 = _C - 0x660;
            goto LAB_1401494c9;
          }
          if (0x6ef < _C) {
            if (_C < 0x6fa) {
              uVar11 = _C - 0x6f0;
              goto LAB_1401494c9;
            }
            if (0x965 < _C) {
              iVar6 = 0x966;
              if (_C < 0x970) {
LAB_140149395:
                uVar11 = (uint)_C - iVar6;
                goto LAB_1401494c9;
              }
              if (0x9e5 < _C) {
                iVar6 = 0x9e6;
                if (_C < 0x9f0) goto LAB_140149395;
                if (0xa65 < _C) {
                  iVar6 = 0xa66;
                  if (_C < 0xa70) goto LAB_140149395;
                  if (0xae5 < _C) {
                    iVar6 = local_a8;
                    if (_C < 0xaf0) goto LAB_140149395;
                    if (0xb65 < _C) {
                      iVar6 = local_a0;
                      if (_C < 0xb70) goto LAB_140149395;
                      if (0xc65 < _C) {
                        iVar6 = local_98;
                        if (_C < 0xc70) goto LAB_140149395;
                        if (0xce5 < _C) {
                          iVar6 = local_90;
                          if (_C < 0xcf0) goto LAB_140149395;
                          if (0xd65 < _C) {
                            iVar6 = local_88;
                            if (_C < 0xd70) goto LAB_140149395;
                            if (0xe4f < _C) {
                              iVar6 = local_80;
                              if (_C < 0xe5a) goto LAB_140149395;
                              if (0xecf < _C) {
                                iVar6 = local_78;
                                if (_C < 0xeda) goto LAB_140149395;
                                if (0xf1f < _C) {
                                  iVar6 = local_70;
                                  if (_C < 0xf2a) goto LAB_140149395;
                                  if (0x103f < _C) {
                                    iVar6 = local_68;
                                    if (_C < 0x104a) goto LAB_140149395;
                                    if (0x17df < _C) {
                                      iVar6 = local_60;
                                      if (_C < 0x17ea) goto LAB_140149395;
                                      uVar12 = 0x1810;
                                      if ((ushort)(_C + 0xe7f0) < 10) {
                                        uVar11 = _C - 0x1810;
                                        goto LAB_1401494c9;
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
        uVar11 = _C - 0xff10;
        goto LAB_1401494c9;
      }
LAB_1401494ce:
      uVar11 = (uint)_C;
      if (((_C < 0x41) || (0x5a < _C)) && ((uVar11 < 0x61 || (0x7a < _C)))) {
        uVar11 = 0xffffffff;
      }
      else {
        if ((ushort)(_C - 0x61) < 0x1a) {
          uVar11 = uVar11 - 0x20;
        }
        uVar11 = uVar11 - 0x37;
      }
    }
    puVar4 = (ushort *)*param_2;
    if ((uint)uVar9 <= uVar11) break;
    _C = *puVar4;
    uVar7 = uVar10 * (uint)uVar9;
    uVar11 = uVar7 + uVar11;
    uVar12 = (ulonglong)uVar11;
    *param_2 = (longlong)(puVar4 + 1);
    uVar13 = uVar13 | (uint)(uVar11 < uVar7 || (uint)(0xffffffff / uVar9) < uVar10) << 2 | 8;
    uVar10 = uVar11;
  } while( true );
  *param_2 = (longlong)(puVar4 + -1);
  if ((_C != 0) && (puVar4[-1] != _C)) {
    puVar8 = (undefined4 *)FUN_140140488(uVar11,uVar12);
    *puVar8 = 0x16;
    FUN_14012fb04();
  }
  if ((uVar13 & 8) == 0) {
    *param_2 = (longlong)pwVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pwVar2;
    return 0;
  }
  if ((uVar13 & 4) == 0) {
    if ((uVar13 & 1) == 0) {
      if ((uVar13 & 2) == 0) goto LAB_1401495cb;
LAB_1401495ea:
      uVar10 = -uVar10;
      goto LAB_1401495cb;
    }
    if ((uVar13 & 2) == 0) {
      if (uVar10 < 0x80000000) goto LAB_1401495cb;
    }
    else if (uVar10 < 0x80000001) goto LAB_1401495ea;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x22;
  if ((uVar13 & 1) != 0) {
    plVar5 = (longlong *)param_2[1];
    if ((uVar13 & 2) != 0) {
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
LAB_1401495cb:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar10;
}



/* 140149630  FUN_140149630  size=731 */

/* [analysis] engine; 731 bytes, 229 instrs, 45 branches; callers: 1, callees: 6 */

ulonglong FUN_140149630(longlong param_1,longlong *param_2,uint param_3,byte param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  byte bVar13;
  
  pcVar2 = (char *)*param_2;
  if (pcVar2 == (char *)0x0) {
    puVar8 = (undefined4 *)FUN_140140488();
    *puVar8 = 0x16;
    FUN_14012fb04();
LAB_1401496a5:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_1401496a5;
  }
  cVar5 = *pcVar2;
  *param_2 = (longlong)(pcVar2 + 1);
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_140134e80();
  }
  while (iVar6 = FUN_14013e648(cVar5,8,param_1 + 0x18), iVar6 != 0) {
    cVar5 = *(char *)*param_2;
    *param_2 = (longlong)((char *)*param_2 + 1);
  }
  bVar13 = param_4 | 2;
  if (cVar5 != '-') {
    bVar13 = param_4;
  }
  if ((cVar5 - 0x2bU & 0xfd) == 0) {
    cVar5 = *(char *)*param_2;
    *param_2 = (longlong)((char *)*param_2 + 1);
  }
  if ((param_3 & 0xffffffef) != 0) goto LAB_1401497b7;
  if ((byte)(cVar5 - 0x30U) < 10) {
    iVar6 = cVar5 + -0x30;
LAB_14014975a:
    if (iVar6 != 0) goto LAB_1401497ab;
    pcVar3 = (char *)*param_2;
    cVar1 = *pcVar3;
    *param_2 = (longlong)(pcVar3 + 1);
    if ((cVar1 + 0xa8U & 0xdf) != 0) {
      *param_2 = (longlong)pcVar3;
      uVar7 = 8;
      if (param_3 != 0) {
        uVar7 = param_3;
      }
      param_3 = uVar7;
      if ((cVar1 != '\0') && (*pcVar3 != cVar1)) {
        puVar8 = (undefined4 *)FUN_140140488();
        *puVar8 = 0x16;
        FUN_14012fb04();
      }
      goto LAB_1401497b7;
    }
    cVar5 = pcVar3[1];
    *param_2 = (longlong)(pcVar3 + 2);
    uVar7 = 0x10;
  }
  else {
    if ((byte)(cVar5 + 0x9fU) < 0x1a) {
      iVar6 = cVar5 + -0x57;
      goto LAB_14014975a;
    }
    if ((byte)(cVar5 + 0xbfU) < 0x1a) {
      iVar6 = cVar5 + -0x37;
      goto LAB_14014975a;
    }
LAB_1401497ab:
    uVar7 = 10;
  }
  if (param_3 != 0) {
    uVar7 = param_3;
  }
  param_3 = uVar7;
LAB_1401497b7:
  uVar12 = (ulonglong)(int)param_3;
  uVar10 = 0xffffffffffffffff % uVar12;
  uVar11 = 0;
  while( true ) {
    if ((byte)(cVar5 - 0x30U) < 10) {
      uVar9 = (ulonglong)((int)cVar5 - 0x30);
    }
    else if ((byte)(cVar5 + 0x9fU) < 0x1a) {
      uVar9 = (ulonglong)((int)cVar5 - 0x57);
    }
    else if ((byte)(cVar5 + 0xbfU) < 0x1a) {
      uVar9 = (ulonglong)((int)cVar5 - 0x37);
    }
    else {
      uVar9 = 0xffffffff;
    }
    pcVar3 = (char *)*param_2;
    if (param_3 <= (uint)uVar9) break;
    cVar5 = *pcVar3;
    uVar10 = uVar9 + uVar12 * uVar11;
    *param_2 = (longlong)(pcVar3 + 1);
    bVar13 = bVar13 | (uVar10 < uVar12 * uVar11 || 0xffffffffffffffff / uVar12 < uVar11) << 2 | 8U;
    uVar11 = uVar10;
  }
  *param_2 = (longlong)(pcVar3 + -1);
  if ((cVar5 != '\0') && (pcVar3[-1] != cVar5)) {
    puVar8 = (undefined4 *)FUN_140140488(uVar9,uVar10);
    *puVar8 = 0x16;
    FUN_14012fb04();
  }
  if ((bVar13 & 8) == 0) {
    *param_2 = (longlong)pcVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pcVar2;
    return 0;
  }
  cVar5 = FUN_140135ac0(bVar13,uVar11);
  if (cVar5 == '\0') {
    if ((bVar13 & 2) != 0) {
      uVar11 = -uVar11;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x22;
    if ((bVar13 & 1) != 0) {
      plVar4 = (longlong *)param_2[1];
      if ((bVar13 & 2) == 0) {
        if (plVar4 != (longlong *)0x0) {
          *plVar4 = *param_2;
        }
        return 0x7fffffffffffffff;
      }
      if (plVar4 != (longlong *)0x0) {
        *plVar4 = *param_2;
      }
      return 0x8000000000000000;
    }
    uVar11 = 0xffffffffffffffff;
  }
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar11;
}



/* 14014990c  FUN_14014990c  size=1921 */

/* [analysis] engine; 1921 bytes, 480 instrs, 126 branches; callers: 1, callees: 6 */

ulonglong FUN_14014990c(longlong param_1,longlong *param_2,uint param_3,byte param_4)

{
  short sVar1;
  wint_t *pwVar2;
  short *psVar3;
  ushort *puVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  wint_t _C;
  ulonglong uVar12;
  byte bVar13;
  ulonglong uVar14;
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
  
  pwVar2 = (wint_t *)*param_2;
  if (pwVar2 == (wint_t *)0x0) {
    puVar8 = (undefined4 *)FUN_140140488();
    *puVar8 = 0x16;
    FUN_14012fb04();
LAB_140149989:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_1);
    goto LAB_140149989;
  }
  _C = *pwVar2;
  *param_2 = (longlong)(pwVar2 + 1);
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_140134e80();
  }
  while (iVar7 = iswctype(_C,8), iVar7 != 0) {
    _C = *(wint_t *)*param_2;
    *param_2 = (longlong)((wint_t *)*param_2 + 1);
  }
  bVar13 = param_4 | 2;
  if (_C != 0x2d) {
    bVar13 = param_4;
  }
  if ((_C - 0x2b & 0xfffd) == 0) {
    _C = *(ushort *)*param_2;
    *param_2 = (longlong)((ushort *)*param_2 + 1);
  }
  local_a8 = 0xae6;
  iVar7 = 0x30;
  local_a0 = 0xb66;
  local_98 = 0xc66;
  local_90 = 0xce6;
  local_88 = 0xd66;
  local_80 = 0xe50;
  local_78 = 0xed0;
  local_70 = 0xf20;
  local_68 = 0x1040;
  local_60 = 0x17e0;
  if ((param_3 & 0xffffffef) != 0) goto LAB_140149d67;
  if (_C < 0x30) goto LAB_140149cca;
  if (_C < 0x3a) {
LAB_140149b0f:
    iVar7 = (uint)_C - iVar7;
LAB_140149cc5:
    if (iVar7 == -1) goto LAB_140149cca;
LAB_140149cec:
    if (iVar7 != 0) goto LAB_140149d58;
    psVar3 = (short *)*param_2;
    sVar1 = *psVar3;
    *param_2 = (longlong)(psVar3 + 1);
    if ((sVar1 - 0x58U & 0xffdf) != 0) {
      *param_2 = (longlong)psVar3;
      uVar9 = 8;
      if (param_3 != 0) {
        uVar9 = param_3;
      }
      param_3 = uVar9;
      if ((sVar1 != 0) && (*psVar3 != sVar1)) {
        puVar8 = (undefined4 *)FUN_140140488();
        *puVar8 = 0x16;
        FUN_14012fb04();
      }
      goto LAB_140149d67;
    }
    _C = psVar3[1];
    *param_2 = (longlong)(psVar3 + 2);
    uVar9 = 0x10;
  }
  else {
    if (_C < 0xff10) {
      if (0x65f < _C) {
        if (_C < 0x66a) {
          iVar7 = _C - 0x660;
          goto LAB_140149cc5;
        }
        if (0x6ef < _C) {
          if (_C < 0x6fa) {
            iVar7 = _C - 0x6f0;
            goto LAB_140149cc5;
          }
          if (0x965 < _C) {
            if (_C < 0x970) {
              iVar7 = _C - 0x966;
              goto LAB_140149cc5;
            }
            if (0x9e5 < _C) {
              if (_C < 0x9f0) {
                iVar7 = _C - 0x9e6;
                goto LAB_140149cc5;
              }
              if (0xa65 < _C) {
                if (_C < 0xa70) {
                  iVar7 = _C - 0xa66;
                  goto LAB_140149cc5;
                }
                iVar7 = 0xae6;
                if ((0xae5 < _C) &&
                   ((_C < 0xaf0 ||
                    ((iVar7 = 0xb66, 0xb65 < _C &&
                     ((_C < 0xb70 ||
                      ((iVar7 = 0xc66, 0xc65 < _C &&
                       ((_C < 0xc70 ||
                        ((iVar7 = 0xce6, 0xce5 < _C &&
                         ((_C < 0xcf0 ||
                          ((iVar7 = 0xd66, 0xd65 < _C &&
                           ((_C < 0xd70 ||
                            ((iVar7 = 0xe50, 0xe4f < _C &&
                             ((_C < 0xe5a ||
                              ((iVar7 = 0xed0, 0xecf < _C &&
                               ((_C < 0xeda ||
                                ((iVar7 = 0xf20, 0xf1f < _C &&
                                 ((_C < 0xf2a ||
                                  ((iVar7 = 0x1040, 0x103f < _C &&
                                   ((_C < 0x104a ||
                                    ((iVar7 = 0x17e0, 0x17df < _C &&
                                     ((_C < 0x17ea || (iVar7 = 0x1810, (ushort)(_C + 0xe7f0) < 10)))
                                     ))))))))))))))))))))))))))))))))))))) goto LAB_140149b0f;
              }
            }
          }
        }
      }
    }
    else if (_C < 0xff1a) {
      iVar7 = _C - 0xff10;
      goto LAB_140149cc5;
    }
LAB_140149cca:
    uVar9 = (uint)_C;
    if ((_C - 0x41 < 0x1a) || (_C - 0x61 < 0x1a)) {
      if (_C - 0x61 < 0x1a) {
        uVar9 = _C - 0x20;
      }
      iVar7 = uVar9 - 0x37;
      goto LAB_140149cec;
    }
LAB_140149d58:
    uVar9 = 10;
  }
  if (param_3 != 0) {
    uVar9 = param_3;
  }
  param_3 = uVar9;
LAB_140149d67:
  uVar14 = (ulonglong)(int)param_3;
  uVar11 = 0xffffffffffffffff % uVar14;
  uVar12 = 0;
  do {
    if (_C < 0x30) goto LAB_140149f31;
    if (_C < 0x3a) {
      uVar10 = (ulonglong)(_C - 0x30);
LAB_140149f2c:
      if ((int)uVar10 == -1) goto LAB_140149f31;
    }
    else {
      if (_C < 0xff10) {
        if (0x65f < _C) {
          if (_C < 0x66a) {
            uVar10 = (ulonglong)(_C - 0x660);
            goto LAB_140149f2c;
          }
          if (0x6ef < _C) {
            iVar7 = 0x6f0;
            if (_C < 0x6fa) {
LAB_140149de0:
              uVar10 = (ulonglong)((uint)_C - iVar7);
              goto LAB_140149f2c;
            }
            if (0x965 < _C) {
              iVar7 = 0x966;
              if (_C < 0x970) goto LAB_140149de0;
              if (0x9e5 < _C) {
                iVar7 = 0x9e6;
                if (_C < 0x9f0) goto LAB_140149de0;
                if (0xa65 < _C) {
                  iVar7 = 0xa66;
                  if (_C < 0xa70) goto LAB_140149de0;
                  if (0xae5 < _C) {
                    iVar7 = local_a8;
                    if (_C < 0xaf0) goto LAB_140149de0;
                    if (0xb65 < _C) {
                      iVar7 = local_a0;
                      if (_C < 0xb70) goto LAB_140149de0;
                      if (0xc65 < _C) {
                        iVar7 = local_98;
                        if (_C < 0xc70) goto LAB_140149de0;
                        if (0xce5 < _C) {
                          iVar7 = local_90;
                          if (_C < 0xcf0) goto LAB_140149de0;
                          if (0xd65 < _C) {
                            iVar7 = local_88;
                            if (_C < 0xd70) goto LAB_140149de0;
                            if (0xe4f < _C) {
                              iVar7 = local_80;
                              if (_C < 0xe5a) goto LAB_140149de0;
                              if (0xecf < _C) {
                                iVar7 = local_78;
                                if (_C < 0xeda) goto LAB_140149de0;
                                if (0xf1f < _C) {
                                  iVar7 = local_70;
                                  if (_C < 0xf2a) goto LAB_140149de0;
                                  if (0x103f < _C) {
                                    iVar7 = local_68;
                                    if (_C < 0x104a) goto LAB_140149de0;
                                    if (0x17df < _C) {
                                      iVar7 = local_60;
                                      if (_C < 0x17ea) goto LAB_140149de0;
                                      uVar11 = 0x1810;
                                      if ((ushort)(_C + 0xe7f0) < 10) {
                                        uVar10 = (ulonglong)(_C - 0x1810);
                                        goto LAB_140149f2c;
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
        uVar10 = (ulonglong)(_C - 0xff10);
        goto LAB_140149f2c;
      }
LAB_140149f31:
      uVar9 = (uint)_C;
      if (((_C < 0x41) || (0x5a < _C)) && ((uVar9 < 0x61 || (0x7a < _C)))) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((ushort)(_C - 0x61) < 0x1a) {
          uVar9 = uVar9 - 0x20;
        }
        uVar10 = (ulonglong)(uVar9 - 0x37);
      }
    }
    puVar4 = (ushort *)*param_2;
    if (param_3 <= (uint)uVar10) {
      *param_2 = (longlong)(puVar4 + -1);
      if ((_C != 0) && (puVar4[-1] != _C)) {
        puVar8 = (undefined4 *)FUN_140140488(uVar10,uVar11);
        *puVar8 = 0x16;
        FUN_14012fb04();
      }
      if ((bVar13 & 8) == 0) {
        *param_2 = (longlong)pwVar2;
        if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
          return 0;
        }
        *(undefined8 *)param_2[1] = pwVar2;
        return 0;
      }
      cVar6 = FUN_140135ac0(bVar13,uVar12);
      if (cVar6 == '\0') {
        if ((bVar13 & 2) != 0) {
          uVar12 = -uVar12;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x30) = 1;
        *(undefined4 *)(param_1 + 0x2c) = 0x22;
        if ((bVar13 & 1) != 0) {
          plVar5 = (longlong *)param_2[1];
          if ((bVar13 & 2) == 0) {
            if (plVar5 != (longlong *)0x0) {
              *plVar5 = *param_2;
            }
            return 0x7fffffffffffffff;
          }
          if (plVar5 != (longlong *)0x0) {
            *plVar5 = *param_2;
          }
          return 0x8000000000000000;
        }
        uVar12 = 0xffffffffffffffff;
      }
      if ((longlong *)param_2[1] != (longlong *)0x0) {
        *(longlong *)param_2[1] = *param_2;
      }
      return uVar12;
    }
    _C = *puVar4;
    uVar11 = uVar10 + uVar14 * uVar12;
    *param_2 = (longlong)(puVar4 + 1);
    bVar13 = bVar13 | (uVar11 < uVar14 * uVar12 || 0xffffffffffffffff / uVar14 < uVar12) << 2 | 8U;
    uVar12 = uVar11;
  } while( true );
}



/* 14014a090  FUN_14014a090  size=177 */

/* [analysis] engine; 177 bytes, 48 instrs, 5 branches; callers: 12, callees: 2 */

undefined4 FUN_14014a090(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined8 *local_50;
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
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_140148bb8(local_48,&local_58,param_3,1);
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
  return uVar1;
}



/* 14014a144  FUN_14014a144  size=179 */

/* [analysis] engine; 179 bytes, 48 instrs, 5 branches; callers: 1, callees: 2 */

undefined8 FUN_14014a144(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined8 *local_50;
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
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_140149630(local_48,&local_58,param_3,0);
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
  return uVar1;
}



/* 14014a1f8  FUN_14014a1f8  size=177 */

/* [analysis] engine; 177 bytes, 48 instrs, 5 branches; callers: 3, callees: 2 */

undefined4 FUN_14014a1f8(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined8 *local_50;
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
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_140148e94(local_48,&local_58,param_3,1);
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
  return uVar1;
}



/* 14014a2ac  FUN_14014a2ac  size=179 */

/* [analysis] engine; 179 bytes, 48 instrs, 5 branches; callers: 1, callees: 2 */

undefined8 FUN_14014a2ac(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined8 *local_50;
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
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_14014990c(local_48,&local_58,param_3,0);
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
  return uVar1;
}



/* 14014a360  FUN_14014a360  size=176 */

/* [analysis] engine; 176 bytes, 46 instrs, 4 branches; callers: 2, callees: 2 */

undefined4 FUN_14014a360(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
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
  local_50 = 0;
  local_58 = param_1;
  uVar1 = FUN_140148e94(local_48,&local_58,10,1);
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
  return uVar1;
}



/* 14014a410  operator()<>  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 0 branches; callers: 1, callees: 2 */

void operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  __acrt_lock(*param_2);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  __acrt_unlock(*param_4);
  return;
}



/* 14014a450  operator()<>  size=61 */

/* [analysis] engine; 61 bytes, 20 instrs, 0 branches; callers: 1, callees: 3 */

void operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  __acrt_lock(*param_2);
  replace_current_thread_locale_nolock(*(__acrt_ptd **)*param_3,(__crt_locale_data *)0x0);
  __acrt_unlock(*param_4);
  return;
}



/* 14014a490  operator()<>  size=69 */

/* [analysis] engine; 69 bytes, 22 instrs, 0 branches; callers: 1, callees: 3 */

void operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  __acrt_lock(*param_2);
  replace_current_thread_locale_nolock
            (*(__acrt_ptd **)*param_3,(__crt_locale_data *)**(undefined8 **)param_3[1]);
  __acrt_unlock(*param_4);
  return;
}



/* 14014a4d8  operator()<>  size=95 */

/* [analysis] engine; 95 bytes, 29 instrs, 3 branches; callers: 1, callees: 3 */

void operator()<>(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  __acrt_lock(*param_2);
  piVar2 = *(int **)(*(longlong *)*param_3 + 0x88);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if ((iVar1 == 1) && (piVar2 != (int *)&DAT_14075a0c0)) {
      FUN_14014aa00();
    }
  }
  __acrt_unlock(*param_4);
  return;
}



/* 14014a538  construct_ptd_array  size=205 */

/* [analysis] engine; 205 bytes, 48 instrs, 0 branches; callers: 1, callees: 2 */

void __cdecl construct_ptd_array(__acrt_ptd *param_1)

{
  undefined1 local_res10 [8];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_38;
  undefined4 local_34;
  __acrt_ptd *local_30;
  undefined8 *local_28;
  __acrt_ptd **local_20;
  __acrt_ptd **local_18;
  undefined8 **local_10;
  
  local_20 = &local_30;
  local_res18[0] = 5;
  local_res20[0] = 5;
  local_18 = &local_30;
  local_10 = &local_28;
  local_38 = 4;
  local_34 = 4;
  local_28 = &DAT_1408074f0;
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined **)param_1 = &DAT_140668cd0;
  *(undefined4 *)(param_1 + 0x3a8) = 1;
  *(undefined **)(param_1 + 0x88) = &DAT_14075a0c0;
  *(undefined2 *)(param_1 + 0xbc) = 0x43;
  *(undefined2 *)(param_1 + 0x1c2) = 0x43;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  local_30 = param_1;
  operator()<>(local_res10,local_res20,&local_20,local_res18);
  operator()<>(local_res10,&local_34,&local_18,&local_38);
  return;
}



/* 14014a608  FUN_14014a608  size=32 */

/* [analysis] engine; 32 bytes, 11 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_14014a608(__acrt_ptd *param_1)

{
  if (param_1 != (__acrt_ptd *)0x0) {
    destroy_ptd_array(param_1);
    FUN_14014aa00(param_1);
  }
  return;
}



/* 14014a628  destroy_ptd_array  size=245 */

/* [analysis] engine; 245 bytes, 60 instrs, 1 branches; callers: 1, callees: 3 */

void __cdecl destroy_ptd_array(__acrt_ptd *param_1)

{
  undefined1 local_res10 [8];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_28;
  undefined4 local_24;
  __acrt_ptd *local_20;
  __acrt_ptd **local_18;
  __acrt_ptd **local_10;
  
  local_18 = &local_20;
  local_res18[0] = 5;
  local_res20[0] = 5;
  local_10 = &local_20;
  local_28 = 4;
  local_24 = 4;
  local_20 = param_1;
  if (*(undefined **)param_1 != &DAT_140668cd0) {
    FUN_14014aa00(*(undefined **)param_1);
  }
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x70));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x58));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x60));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x68));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x48));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x50));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x78));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x80));
  FUN_14014aa00(*(undefined8 *)(local_20 + 0x3c0));
  operator()<>(local_res10,local_res20,&local_18,local_res18);
  operator()<>(local_res10,&local_24,&local_10,&local_28);
  return;
}



/* 14014a720  FUN_14014a720  size=181 */

/* [analysis] win32-platform; 181 bytes, 51 instrs, 6 branches; api: GetLastError (KERNEL32.DLL),
   FlsSetValue (KERNEL32.DLL), SetLastError (KERNEL32.DLL); callers: 4, callees: 3 */

__acrt_ptd * FUN_14014a720(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  __acrt_ptd *lpFlsData;
  
  dwErrCode = GetLastError();
  BVar1 = FlsSetValue(DAT_140759c20,(PVOID)0xffffffffffffffff);
  if (BVar1 != 0) {
    lpFlsData = (__acrt_ptd *)_calloc_base(1);
    if (lpFlsData != (__acrt_ptd *)0x0) {
      BVar1 = FlsSetValue(DAT_140759c20,lpFlsData);
      if (BVar1 == 0) {
        FlsSetValue(DAT_140759c20,(PVOID)0x0);
        FUN_14014aa00(lpFlsData);
        lpFlsData = (__acrt_ptd *)0x0;
      }
      else {
        construct_ptd_array(lpFlsData);
        FUN_14014aa00(0);
      }
      SetLastError(dwErrCode);
      return lpFlsData;
    }
    FlsSetValue(DAT_140759c20,(PVOID)0x0);
    FUN_14014aa00(0);
  }
  SetLastError(dwErrCode);
  return (__acrt_ptd *)0x0;
}



/* 14014a7d8  replace_current_thread_locale_nolock  size=103 */

/* [analysis] engine; 103 bytes, 27 instrs, 5 branches; callers: 2, callees: 3 */

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(longlong *)(param_1 + 0x90) != 0) {
    __acrt_release_locale_ref();
    ppuVar1 = *(undefined ***)(param_1 + 0x90);
    if (((ppuVar1 != DAT_1408074f0) && (ppuVar1 != &PTR_DAT_140759c30)) &&
       (*(int *)(ppuVar1 + 2) == 0)) {
      __acrt_free_locale();
    }
  }
  *(__crt_locale_data **)(param_1 + 0x90) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    __acrt_add_locale_ref(param_2);
  }
  return;
}



/* 14014a840  FUN_14014a840  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 1 branches; callers: 44, callees: 2 */

void FUN_14014a840(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14014a8a0();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  return;
}



/* 14014a85c  FUN_14014a85c  size=65 */

/* [analysis] win32-platform; 65 bytes, 19 instrs, 5 branches; api: FlsGetValue (KERNEL32.DLL);
   callers: 1, callees: 2 */

void FUN_14014a85c(void)

{
  PVOID pvVar1;
  longlong lVar2;
  
  if (DAT_140759c20 == 0xffffffff) {
    pvVar1 = (PVOID)0x0;
  }
  else {
    pvVar1 = FlsGetValue(DAT_140759c20);
  }
  if (pvVar1 == (PVOID)0xffffffffffffffff) {
LAB_14014a898:
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  if (pvVar1 == (PVOID)0x0) {
    lVar2 = FUN_14014a720();
    if (lVar2 == 0) goto LAB_14014a898;
  }
  return;
}



/* 14014a8a0  FUN_14014a8a0  size=144 */

/* [analysis] win32-platform; 144 bytes, 43 instrs, 10 branches; api: GetLastError (KERNEL32.DLL),
   FlsGetValue (KERNEL32.DLL), SetLastError (KERNEL32.DLL); callers: 8, callees: 2 */

PVOID FUN_14014a8a0(void)

{
  DWORD dwErrCode;
  PVOID pvVar1;
  PVOID pvVar2;
  
  pvVar2 = (PVOID)0x0;
  if (DAT_1408074e8 == '\0') {
    dwErrCode = GetLastError();
    if (DAT_140759c20 == 0xffffffff) {
      pvVar1 = (PVOID)0x0;
    }
    else {
      pvVar1 = FlsGetValue(DAT_140759c20);
    }
    if (pvVar1 != (PVOID)0xffffffffffffffff) {
      if (pvVar1 == (PVOID)0x0) {
        pvVar1 = (PVOID)FUN_14014a720();
      }
      pvVar2 = pvVar1;
    }
    SetLastError(dwErrCode);
  }
  else {
    if (DAT_140759c20 == 0xffffffff) {
      pvVar1 = (PVOID)0x0;
    }
    else {
      pvVar1 = (PVOID)FUN_14014cda4();
    }
    if (pvVar1 != (PVOID)0xffffffffffffffff) {
      if (pvVar1 == (PVOID)0x0) {
        pvVar1 = (PVOID)FUN_14014a720();
      }
      pvVar2 = pvVar1;
    }
  }
  return pvVar2;
}



/* 14014a930  FUN_14014a930  size=91 */

/* [analysis] win32-platform; 91 bytes, 27 instrs, 5 branches; api: FlsGetValue (KERNEL32.DLL);
   callers: 2, callees: 1 */

PVOID FUN_14014a930(undefined8 param_1,longlong param_2)

{
  PVOID pvVar1;
  PVOID pvVar2;
  
  pvVar2 = (PVOID)0x0;
  if (DAT_140759c20 == 0xffffffff) {
    pvVar1 = (PVOID)0x0;
  }
  else {
    pvVar1 = FlsGetValue(DAT_140759c20);
  }
  if (pvVar1 != (PVOID)0xffffffffffffffff) {
    if ((pvVar1 == (PVOID)0x0) && (pvVar1 = (PVOID)FUN_14014a720(), pvVar1 == (PVOID)0x0)) {
      return (PVOID)0x0;
    }
    pvVar2 = (PVOID)(param_2 * 0x3c8 + (longlong)pvVar1);
  }
  return pvVar2;
}



/* 14014a98c  FUN_14014a98c  size=68 */

/* [analysis] win32-platform; 68 bytes, 19 instrs, 4 branches; api: FlsAlloc (KERNEL32.DLL);
   callers: 0, callees: 3 */

undefined4 FUN_14014a98c(void)

{
  longlong lVar1;
  
  DAT_1408074e8 = FUN_14014d38c();
  DAT_140759c20 = FlsAlloc(FUN_14014a608);
  if (DAT_140759c20 != 0xffffffff) {
    lVar1 = FUN_14014a8a0();
    if (lVar1 != 0) {
      return 1;
    }
    FUN_14014a9d0(0);
  }
  return 0;
}



/* 14014a9d0  FUN_14014a9d0  size=34 */

/* [analysis] win32-platform; 34 bytes, 9 instrs, 1 branches; api: FlsFree (KERNEL32.DLL); callers:
   1, callees: 0 */

undefined4 FUN_14014a9d0(void)

{
  if (DAT_140759c20 != 0xffffffff) {
    FlsFree(DAT_140759c20);
    DAT_140759c20 = 0xffffffff;
  }
  return 1;
}



/* 14014aa00  FUN_14014aa00  size=60 */

/* [analysis] win32-platform; 60 bytes, 19 instrs, 2 branches; api: HeapFree (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 269, callees: 2 */

void FUN_14014aa00(LPVOID param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar2 = HeapFree(DAT_140807b00,0,param_1), BVar2 == 0)) {
    DVar3 = GetLastError();
    uVar4 = FUN_140140348(DVar3);
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = uVar4;
  }
  return;
}



/* 14014aa60  _malloc_base  size=94 */

/* [analysis] win32-platform; 94 bytes, 29 instrs, 6 branches; api: HeapAlloc (KERNEL32.DLL);
   callers: 28, callees: 3 */

LPVOID _malloc_base(ulonglong param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_140807b00,0,param_1);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_1401482d0();
    } while ((iVar1 != 0) && (iVar1 = FUN_140146610(param_1), iVar1 != 0));
  }
  puVar3 = (undefined4 *)FUN_140140488();
  *puVar3 = 0xc;
  return (LPVOID)0x0;
}



/* 14014aac0  __acrt_update_locale_info  size=49 */

/* [analysis] engine; 49 bytes, 14 instrs, 2 branches; callers: 16, callees: 1 */

void __acrt_update_locale_info(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((*param_2 != DAT_1408074f0) && ((DAT_14075a0b4 & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = __acrt_update_thread_locale_data();
    *param_2 = lVar1;
  }
  return;
}



/* 14014aaf4  FUN_14014aaf4  size=53 */

/* [analysis] engine; 53 bytes, 15 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_14014aaf4(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*param_2 != (&DAT_1408074f0)[param_3]) && ((DAT_14075a0b4 & *(uint *)(param_1 + 0x3a8)) == 0)
     ) {
    lVar1 = __acrt_update_thread_locale_data();
    *param_2 = lVar1;
  }
  return;
}



/* 14014ab2c  FUN_14014ab2c  size=49 */

/* [analysis] engine; 49 bytes, 14 instrs, 2 branches; callers: 8, callees: 1 */

void FUN_14014ab2c(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((*param_2 != DAT_140807b38) && ((DAT_14075a0b4 & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = FUN_140156dd8();
    *param_2 = lVar1;
  }
  return;
}



/* 14014ab60  FUN_14014ab60  size=53 */

/* [analysis] engine; 53 bytes, 15 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_14014ab60(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*param_2 != (&DAT_140807b38)[param_3]) && ((DAT_14075a0b4 & *(uint *)(param_1 + 0x3a8)) == 0)
     ) {
    lVar1 = FUN_140156dd8();
    *param_2 = lVar1;
  }
  return;
}



/* 14014ab98  FUN_14014ab98  size=915 */

/* [analysis] engine; 915 bytes, 253 instrs, 32 branches; callers: 1, callees: 6 */

undefined8
FUN_14014ab98(double *param_1,undefined1 *param_2,ulonglong param_3,undefined8 param_4,
             undefined8 param_5,uint param_6,byte param_7,undefined4 param_8,
             __acrt_rounding_mode param_9,longlong param_10)

{
  bool bVar1;
  ushort uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  short sVar9;
  short sVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  *param_2 = 0;
  uVar12 = 0;
  if (-1 < (int)param_6) {
    uVar12 = param_6;
  }
  if (param_3 <= (ulonglong)(longlong)(int)(uVar12 + 0xb)) {
    *(undefined1 *)(param_10 + 0x30) = 1;
    *(undefined4 *)(param_10 + 0x2c) = 0x22;
    FUN_14012fa4c(0,0,0,0,0,param_10);
    return 0x22;
  }
  if (((ulonglong)*param_1 >> 0x34 & 0x7ff) == 0x7ff) {
    uVar3 = FUN_14014af2c(param_1,param_2,param_3,param_4,param_5,uVar12,0,param_8,param_9,param_10)
    ;
    if ((int)uVar3 != 0) {
      *param_2 = 0;
      return uVar3;
    }
    pcVar4 = (char *)FUN_14012b4b0(param_2,0x65);
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    *pcVar4 = (param_7 ^ 1) * ' ' + 'P';
    pcVar4[3] = '\0';
    return 0;
  }
  if ((longlong)*param_1 < 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  pcVar4 = param_2 + 1;
  uVar15 = 0x3ff;
  sVar10 = (ushort)(param_7 ^ 1) * 0x20 + 7;
  if (((ulonglong)*param_1 & 0x7ff0000000000000) == 0) {
    *param_2 = 0x30;
    uVar15 = (ulonglong)(-(uint)(((ulonglong)*param_1 & 0xfffffffffffff) != 0) & 0x3fe);
  }
  else {
    *param_2 = 0x31;
  }
  pcVar11 = param_2 + 2;
  if (uVar12 == 0) {
    cVar8 = '\0';
  }
  else {
    if (*(char *)(param_10 + 0x28) == '\0') {
      FUN_140134e80(param_10);
    }
    cVar8 = *(char *)**(undefined8 **)(*(longlong *)(param_10 + 0x18) + 0xf8);
  }
  *pcVar4 = cVar8;
  if (((ulonglong)*param_1 & 0xfffffffffffff) != 0) {
    sVar9 = 0x30;
    uVar14 = 0xf000000000000;
    while (0 < (int)uVar12) {
      uVar2 = (short)(((ulonglong)*param_1 & uVar14) >> ((byte)sVar9 & 0x3f)) + 0x30;
      if (0x39 < uVar2) {
        uVar2 = uVar2 + sVar10;
      }
      *pcVar11 = (char)uVar2;
      uVar12 = uVar12 - 1;
      pcVar11 = pcVar11 + 1;
      uVar14 = uVar14 >> 4;
      sVar9 = sVar9 + -4;
      if (sVar9 < 0) goto LAB_14014adea;
    }
    bVar1 = should_round_up(param_1,uVar14,sVar9,param_9);
    pcVar13 = pcVar11;
    if (!bVar1) goto LAB_14014ae10;
    while( true ) {
      pcVar5 = pcVar13 + -1;
      cVar8 = *pcVar5;
      if ((cVar8 + 0xbaU & 0xdf) != 0) break;
      *pcVar5 = '0';
      pcVar13 = pcVar5;
    }
    if (pcVar5 == pcVar4) {
      pcVar13[-2] = pcVar13[-2] + '\x01';
    }
    else {
      if (cVar8 == '9') {
        cVar8 = (char)sVar10 + '9';
      }
      *pcVar5 = cVar8 + '\x01';
    }
  }
LAB_14014adea:
  if (0 < (int)uVar12) {
    FUN_1405f43a0(pcVar11,0x30,uVar12);
    pcVar11 = pcVar11 + uVar12;
  }
LAB_14014ae10:
  if (*pcVar4 == '\0') {
    pcVar11 = pcVar4;
  }
  *pcVar11 = (param_7 ^ 1) * ' ' + 'P';
  pcVar4 = pcVar11 + 2;
  uVar12 = (uint)((ulonglong)*param_1 >> 0x34) & 0x7ff;
  lVar6 = uVar12 - uVar15;
  lVar7 = lVar6;
  if (lVar6 < 0) {
    lVar7 = uVar15 - uVar12;
  }
  cVar8 = '+';
  if (lVar6 < 0) {
    cVar8 = '-';
  }
  pcVar11[1] = cVar8;
  *pcVar4 = '0';
  pcVar13 = pcVar4;
  if (lVar7 < 1000) {
LAB_14014ae97:
    if (99 < lVar7) goto LAB_14014ae9d;
LAB_14014aed0:
    if (lVar7 < 10) goto LAB_14014af01;
  }
  else {
    pcVar13 = pcVar11 + 3;
    *pcVar4 = (char)(lVar7 / 1000) + '0';
    lVar7 = lVar7 % 1000;
    if (pcVar13 == pcVar4) goto LAB_14014ae97;
LAB_14014ae9d:
    lVar6 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar7),8) + lVar7;
    lVar6 = (lVar6 >> 6) - (lVar6 >> 0x3f);
    *pcVar13 = (char)lVar6 + '0';
    pcVar13 = pcVar13 + 1;
    lVar7 = lVar7 + lVar6 * -100;
    if (pcVar13 == pcVar4) goto LAB_14014aed0;
  }
  *pcVar13 = (char)(lVar7 / 10) + '0';
  pcVar13 = pcVar13 + 1;
  lVar7 = lVar7 % 10;
LAB_14014af01:
  *pcVar13 = (char)lVar7 + '0';
  pcVar13[1] = '\0';
  return 0;
}



/* 14014af2c  FUN_14014af2c  size=260 */

/* [analysis] engine; 260 bytes, 64 instrs, 2 branches; callers: 2, callees: 3 */

void FUN_14014af2c(undefined8 *param_1,undefined1 *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,int param_6,undefined1 param_7,undefined4 param_8,
                  undefined4 param_9,ulonglong param_10)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = 0;
  uStack_10 = 0;
  uVar1 = FUN_14015abd8(*param_1,param_6 + 1,1,&local_18,param_4,param_5);
  lVar3 = (param_3 - (ulonglong)(0 < param_6)) - (ulonglong)((int)local_18 == 0x2d);
  if (param_3 == -1) {
    lVar3 = -1;
  }
  uVar4 = param_10;
  iVar2 = FUN_14015aac8(param_2 + (ulonglong)(0 < param_6) + (ulonglong)((int)local_18 == 0x2d),
                        lVar3,param_6 + 1,&local_18,uVar1,param_9,param_10);
  if (iVar2 == 0) {
    FUN_14014b030(param_2,param_3,param_6,param_7,param_8,&local_18,uVar4 & 0xffffffffffffff00,
                  param_10);
  }
  else {
    *param_2 = 0;
  }
  return;
}



/* 14014b030  FUN_14014b030  size=480 */

/* [analysis] engine; 480 bytes, 140 instrs, 16 branches; text: "e+000"; callers: 2, callees: 5 */

undefined8
FUN_14014b030(undefined1 *param_1,ulonglong param_2,int param_3,char param_4,int param_5,
             int *param_6,byte param_7,longlong param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  longlong lVar5;
  longlong lVar4;
  
  iVar1 = 0;
  if (0 < param_3) {
    iVar1 = param_3;
  }
  if ((ulonglong)(longlong)(iVar1 + 9) < param_2) {
    if ((param_7 != 0) && (puVar3 = param_1 + (*param_6 == 0x2d), 0 < param_3)) {
      lVar4 = -1;
      do {
        lVar5 = lVar4;
        lVar4 = lVar5 + 1;
      } while (puVar3[lVar4] != '\0');
      FUN_1405f3b80(puVar3 + 1,puVar3,lVar5 + 2);
    }
    if (*param_6 == 0x2d) {
      *param_1 = 0x2d;
      param_1 = param_1 + 1;
    }
    if (0 < param_3) {
      *param_1 = param_1[1];
      param_1 = param_1 + 1;
      if (*(char *)(param_8 + 0x28) == '\0') {
        FUN_140134e80(param_8);
      }
      *param_1 = *(undefined1 *)**(undefined8 **)(*(longlong *)(param_8 + 0x18) + 0xf8);
    }
    param_1 = param_1 + ((ulonglong)param_7 ^ 1) + (longlong)param_3;
    iVar1 = FUN_140135a40();
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    if (param_4 != '\0') {
      *param_1 = 0x45;
    }
    if (**(char **)(param_6 + 2) != '0') {
      iVar1 = param_6[1] + -1;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
        param_1[1] = 0x2d;
      }
      if (99 < iVar1) {
        param_1[2] = param_1[2] + (char)(iVar1 / 100);
        iVar1 = iVar1 % 100;
      }
      if (9 < iVar1) {
        param_1[3] = param_1[3] + (char)(iVar1 / 10);
        iVar1 = iVar1 % 10;
      }
      param_1[4] = param_1[4] + (char)iVar1;
    }
    if ((param_5 == 2) && (param_1[2] == '0')) {
      FUN_1405f3b80(param_1 + 2,param_1 + 3,3);
    }
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_8 + 0x30) = 1;
    *(undefined4 *)(param_8 + 0x2c) = 0x22;
    FUN_14012fa4c(0,0,0,0,0,param_8);
    uVar2 = 0x22;
  }
  return uVar2;
}



/* 14014b214  FUN_14014b214  size=213 */

/* [analysis] engine; 213 bytes, 54 instrs, 2 branches; callers: 1, callees: 3 */

void FUN_14014b214(undefined8 *param_1,undefined1 *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,int param_6,undefined4 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = 0;
  uStack_10 = 0;
  uVar1 = FUN_14015abd8(*param_1,param_6,0,&local_18,param_4,param_5);
  lVar3 = param_3 - (ulonglong)((int)local_18 == 0x2d);
  uVar4 = CONCAT44((int)((ulonglong)param_4 >> 0x20),uVar1);
  if (param_3 == -1) {
    lVar3 = -1;
  }
  iVar2 = FUN_14015aac8(param_2 + ((int)local_18 == 0x2d),lVar3,local_18._4_4_ + param_6,&local_18,
                        uVar4,param_7,param_8);
  if (iVar2 == 0) {
    FUN_14014b2ec(param_2,param_3,param_6,&local_18,uVar4 & 0xffffffffffffff00,param_8);
  }
  else {
    *param_2 = 0;
  }
  return;
}



/* 14014b2ec  FUN_14014b2ec  size=333 */

/* [analysis] engine; 333 bytes, 103 instrs, 18 branches; callers: 2, callees: 3 */

undefined8
FUN_14014b2ec(undefined1 *param_1,undefined8 param_2,int param_3,int *param_4,char param_5,
             longlong param_6)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if ((param_5 != '\0') && (param_4[1] + -1 == param_3)) {
    *(undefined2 *)(param_1 + (longlong)param_4[1] + -1 + (ulonglong)(*param_4 == 0x2d)) = 0x30;
  }
  if (*param_4 == 0x2d) {
    *param_1 = 0x2d;
    param_1 = param_1 + 1;
  }
  iVar3 = param_4[1];
  if (iVar3 < 1) {
    if ((iVar3 == 0) && (**(char **)(param_4 + 2) == '0')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((param_5 == '\0') || (!bVar2)) {
      lVar5 = -1;
      do {
        lVar4 = lVar5;
        lVar5 = lVar4 + 1;
      } while (param_1[lVar5] != '\0');
      FUN_1405f3b80(param_1 + 1,param_1,lVar4 + 2);
    }
    *param_1 = 0x30;
    param_1 = param_1 + 1;
  }
  else {
    param_1 = param_1 + iVar3;
  }
  if (0 < param_3) {
    puVar1 = param_1 + 1;
    lVar5 = -1;
    do {
      lVar4 = lVar5;
      lVar5 = lVar4 + 1;
    } while (param_1[lVar5] != '\0');
    FUN_1405f3b80(puVar1,param_1,lVar4 + 2);
    if (*(char *)(param_6 + 0x28) == '\0') {
      FUN_140134e80(param_6);
    }
    *param_1 = *(undefined1 *)**(undefined8 **)(*(longlong *)(param_6 + 0x18) + 0xf8);
    if (param_4[1] < 0) {
      iVar3 = -param_4[1];
      if ((param_5 != '\0') || (iVar3 < param_3)) {
        param_3 = iVar3;
      }
      lVar5 = -1;
      do {
        lVar4 = lVar5;
        lVar5 = lVar4 + 1;
      } while (puVar1[lVar5] != '\0');
      FUN_1405f3b80(puVar1 + param_3,puVar1,lVar4 + 2);
      FUN_1405f43a0(puVar1,0x30,(longlong)param_3);
    }
  }
  return 0;
}



/* 14014b43c  FUN_14014b43c  size=338 */

/* [analysis] engine; 338 bytes, 82 instrs, 7 branches; callers: 1, callees: 4 */

void FUN_14014b43c(undefined8 *param_1,undefined1 *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,int param_6,undefined1 param_7,undefined4 param_8,
                  undefined4 param_9,undefined8 param_10)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = 0;
  uStack_10 = 0;
  uVar2 = FUN_14015abd8(*param_1,param_6,0,&local_18,param_4,param_5);
  bVar7 = (int)local_18 == 0x2d;
  lVar4 = param_3 - (ulonglong)bVar7;
  iVar6 = local_18._4_4_ + -1;
  if (param_3 == -1) {
    lVar4 = -1;
  }
  iVar3 = FUN_14015aac8(param_2 + bVar7,lVar4,param_6,&local_18,uVar2,param_9,param_10);
  if (iVar3 == 0) {
    iVar3 = local_18._4_4_ + -1;
    if ((iVar3 < -4) || (param_6 <= iVar3)) {
      FUN_14014b030(param_2,param_3,param_6,param_7,param_8,&local_18,1,param_10);
    }
    else {
      pcVar1 = param_2 + bVar7;
      if (iVar6 < iVar3) {
        do {
          pcVar5 = pcVar1;
          pcVar1 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        pcVar5[-1] = '\0';
      }
      FUN_14014b2ec(param_2,param_3,param_6,&local_18,1,param_10);
    }
  }
  else {
    *param_2 = 0;
  }
  return;
}



/* 14014b590  should_round_up  size=278 */

/* [analysis] engine; 278 bytes, 85 instrs, 19 branches; callers: 1, callees: 1 */

bool __cdecl
should_round_up(double *param_1,__uint64 param_2,short param_3,__acrt_rounding_mode param_4)

{
  double dVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = (byte)param_3;
  uVar2 = (ushort)(((ulonglong)*param_1 & param_2 & 0xfffffffffffff) >> (bVar4 & 0x3f));
  if (param_4 == 0) {
    return 7 < uVar2;
  }
  iVar3 = fegetround();
  if (iVar3 == 0) {
    dVar1 = *param_1;
    uVar2 = (ushort)(((ulonglong)dVar1 & param_2 & 0xfffffffffffff) >> (bVar4 & 0x3f));
    if (8 < uVar2) {
      return true;
    }
    if (7 < uVar2) {
      if (((1L << (bVar4 & 0x3f)) - 1U & (ulonglong)dVar1 & 0xfffffffffffff) != 0) {
        return true;
      }
      if (param_3 == 0x30) {
        bVar4 = ((ulonglong)dVar1 & 0x7ff0000000000000) != 0;
      }
      else {
        bVar4 = (byte)(((ulonglong)dVar1 >> 4 & param_2 & 0xffffffffffff) >> (bVar4 & 0x3f));
      }
      return (bool)(bVar4 & 1);
    }
  }
  else if (iVar3 == 0x200) {
    if ((uVar2 != 0) && (-1 < (longlong)*param_1)) {
      return true;
    }
  }
  else {
    if (iVar3 != 0x100) {
      return false;
    }
    if ((uVar2 != 0) && ((longlong)*param_1 < 0)) {
      return true;
    }
  }
  return false;
}



/* 14014b6a8  FUN_14014b6a8  size=740 */

/* [analysis] engine; 740 bytes, 194 instrs, 33 branches; callers: 2, callees: 7 */

undefined8
FUN_14014b6a8(ulonglong *param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
             longlong param_5,int param_6,undefined4 param_7,ulonglong param_8,uint param_9,
             longlong param_10)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar8;
  
  if (param_2 == (undefined1 *)0x0) {
    *(undefined1 *)(param_10 + 0x30) = 1;
    *(undefined4 *)(param_10 + 0x2c) = 0x16;
  }
  else {
    if (((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) {
      if ((param_6 == 0x41) || (param_6 - 0x45U < 3)) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      if (((param_8 & 8) == 0) && (uVar1 = *param_1, ((uint)(uVar1 >> 0x34) & 0x7ff) == 0x7ff)) {
        uVar6 = 0xc;
        if ((uVar1 & 0xfffffffffffff) == 0) {
          lVar3 = 0;
        }
        else if (((longlong)uVar1 < 0) && ((uVar1 & 0xfffffffffffff) == 0x8000000000000)) {
          lVar3 = 0xc;
        }
        else {
          lVar3 = (-(ulonglong)((uVar1 & 0x8000000000000) != 0) & 0xfffffffffffffffc) + 8;
        }
        if (param_3 < -((longlong)uVar1 >> 0x3f) + 4U) {
          *param_2 = 0;
        }
        else {
          lVar7 = -1;
          if ((char)-((longlong)uVar1 >> 0x3f) != '\0') {
            *param_2 = 0x2d;
            param_2[1] = 0;
          }
          do {
            lVar7 = lVar7 + 1;
          } while ((&PTR_DAT_140669770)[(ulonglong)((uVar5 ^ 1) * 2) + lVar3][lVar7] != '\0');
          iVar2 = FUN_140135a40();
          if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          uVar6 = 0;
        }
        return uVar6;
      }
      uVar4 = (undefined4)(param_8 >> 4);
      param_9 = -(uint)((param_8 & 0x20) != 0) & param_9;
      uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
      if (param_6 == 0x41) {
LAB_14014b92f:
        uVar6 = FUN_14014ab98(param_1,param_2,param_3,param_4,param_5,param_7,uVar5,
                              CONCAT44(uVar8,uVar4) & 0xffffffff00000001 | 2,param_9,param_10);
        return uVar6;
      }
      if (param_6 == 0x45) {
LAB_14014b8f5:
        uVar6 = FUN_14014af2c(param_1,param_2,param_3,param_4,param_5,param_7,uVar5,
                              CONCAT44(uVar8,uVar4) & 0xffffffff00000001 | 2,param_9,param_10);
        return uVar6;
      }
      if (param_6 == 0x46) {
LAB_14014b8c4:
        uVar6 = FUN_14014b214(param_1,param_2,param_3,param_4,param_5,param_7,param_9,param_10);
        return uVar6;
      }
      if (param_6 != 0x47) {
        if (param_6 == 0x61) goto LAB_14014b92f;
        if (param_6 == 0x65) goto LAB_14014b8f5;
        if (param_6 == 0x66) goto LAB_14014b8c4;
      }
      uVar6 = FUN_14014b43c(param_1,param_2,param_3,param_4,param_5,param_7,uVar5,
                            CONCAT44(uVar8,uVar4) & 0xffffffff00000001 | 2,param_9,param_10);
      return uVar6;
    }
    *(undefined1 *)(param_10 + 0x30) = 1;
    *(undefined4 *)(param_10 + 0x2c) = 0x16;
  }
  FUN_14012fa4c(0,0,0,0,0,param_10);
  return 0x16;
}



/* 14014b990  FUN_14014b990  size=432 */

/* [analysis] win32-platform; 432 bytes, 126 instrs, 29 branches; api: GetLastError (KERNEL32.DLL);
   callers: 4, callees: 5 */

undefined4
FUN_14014b990(int *param_1,undefined1 *param_2,ulonglong param_3,ushort param_4,longlong param_5)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  ulonglong local_res10;
  ushort local_res20 [4];
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar4;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  uVar3 = 0;
  if ((param_2 == (undefined1 *)0x0) && (param_3 != 0)) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    *param_1 = 0;
    return 0;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = -1;
  }
  local_res20[0] = param_4;
  if (param_3 < 0x80000000) {
    if (*(char *)(param_5 + 0x28) == '\0') {
      FUN_140134e80(param_5);
    }
    iVar1 = *(int *)(*(longlong *)(param_5 + 0x18) + 0xc);
    if (iVar1 == 0xfde9) {
      local_res10 = 0;
      iVar1 = FUN_14015be58(param_2,local_res20[0],&local_res10,param_5);
      if (param_1 != (int *)0x0) {
        *param_1 = iVar1;
      }
      if (iVar1 < 5) {
        return 0;
      }
      if (*(char *)(param_5 + 0x30) != '\0') {
        uVar3 = *(undefined4 *)(param_5 + 0x2c);
      }
      return uVar3;
    }
    if (*(longlong *)(*(longlong *)(param_5 + 0x18) + 0x138) == 0) {
      if (0xff < local_res20[0]) {
        if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
          FUN_1405f43a0(param_2,0,param_3);
        }
        goto LAB_14014ba72;
      }
      if (param_2 == (undefined1 *)0x0) {
LAB_14014ba9e:
        if (param_1 != (int *)0x0) {
          *param_1 = 1;
        }
        return 0;
      }
      if (param_3 != 0) {
        *param_2 = (char)local_res20[0];
        goto LAB_14014ba9e;
      }
    }
    else {
      local_res10 = local_res10 & 0xffffffff00000000;
      iVar1 = FUN_1401555ec(iVar1,0,local_res20,1,param_2,CONCAT44(uVar4,(int)param_3),0,
                            &local_res10);
      if (iVar1 != 0) {
        if ((int)local_res10 == 0) {
          if (param_1 == (int *)0x0) {
            return 0;
          }
          *param_1 = iVar1;
          return 0;
        }
LAB_14014ba72:
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        *(undefined1 *)(param_5 + 0x30) = 1;
        return 0x2a;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0x7a) goto LAB_14014ba72;
      if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
        FUN_1405f43a0(param_2,0,param_3);
      }
    }
    uVar3 = 0x22;
  }
  else {
    uVar3 = 0x16;
  }
  *(undefined4 *)(param_5 + 0x2c) = uVar3;
  *(undefined1 *)(param_5 + 0x30) = 1;
  FUN_14012fa4c(0,0,0,0,0,param_5);
  return uVar3;
}



/* 14014bb40  FUN_14014bb40  size=159 */

/* [analysis] engine; 159 bytes, 42 instrs, 4 branches; callers: 2, callees: 2 */

undefined4 FUN_14014bb40(void)

{
  undefined4 uVar1;
  longlong lVar2;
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
  uVar1 = FUN_14014b990();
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
  return uVar1;
}



/* 14014bbe0  FUN_14014bbe0  size=376 */

/* [analysis] engine; 376 bytes, 103 instrs, 21 branches; callers: 5, callees: 3 */

int FUN_14014bbe0(ushort *param_1,byte *param_2,ulonglong param_3,longlong param_4)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    DAT_1408074f8 = 0;
  }
  else {
    if (*param_2 != 0) {
      if (*(char *)(param_4 + 0x28) == '\0') {
        FUN_140134e80(param_4);
      }
      plVar2 = *(longlong **)(param_4 + 0x18);
      iVar3 = *(int *)((longlong)plVar2 + 0xc);
      if (iVar3 == 0xfde9) {
        iVar3 = FUN_14014c098(param_1,param_2,param_3,&DAT_1408074f8,param_4);
        if (iVar3 < 0) {
          return -1;
        }
        return iVar3;
      }
      if (plVar2[0x27] == 0) {
        if (param_1 != (ushort *)0x0) {
          *param_1 = (ushort)*param_2;
        }
        return 1;
      }
      if (*(short *)(*plVar2 + (ulonglong)*param_2 * 2) < 0) {
        iVar1 = (int)plVar2[1];
        if ((((1 < iVar1) && (iVar1 <= (int)param_3)) &&
            (iVar3 = FUN_14014ebc8(iVar3,9,param_2,iVar1,param_1,param_1 != (ushort *)0x0),
            iVar3 != 0)) ||
           (((ulonglong)(longlong)*(int *)(*(longlong *)(param_4 + 0x18) + 8) <= param_3 &&
            (param_2[1] != 0)))) {
          return *(int *)(*(longlong *)(param_4 + 0x18) + 8);
        }
      }
      else {
        iVar3 = FUN_14014ebc8(iVar3,9,param_2,1,param_1,param_1 != (ushort *)0x0);
        if (iVar3 != 0) {
          return 1;
        }
      }
      *(undefined1 *)(param_4 + 0x30) = 1;
      *(undefined4 *)(param_4 + 0x2c) = 0x2a;
      return -1;
    }
    if (param_1 != (ushort *)0x0) {
      *param_1 = 0;
    }
  }
  return 0;
}



/* 14014bd58  FUN_14014bd58  size=163 */

/* [analysis] engine; 163 bytes, 44 instrs, 6 branches; callers: 1, callees: 2 */

undefined4
FUN_14014bd58(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  longlong lVar2;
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
  if (param_4 == (undefined4 *)0x0) {
    if (DAT_1408074dc != 0) goto LAB_14014bda3;
    param_1 = PTR_PTR_140759d88._0_4_;
    uStack_2c = PTR_PTR_140759d88._4_4_;
    uStack_28 = PTR_DAT_140759d90._0_4_;
    uStack_24 = PTR_DAT_140759d90._4_4_;
  }
  else {
    param_1 = *param_4;
    uStack_2c = param_4[1];
    uStack_28 = param_4[2];
    uStack_24 = param_4[3];
  }
  local_20 = '\x01';
  local_30 = param_1;
LAB_14014bda3:
  uVar1 = FUN_14014bbe0(param_1,param_2,param_3,local_48);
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
  return uVar1;
}



/* 14014bdfc  FUN_14014bdfc  size=56 */

/* [analysis] engine; 56 bytes, 24 instrs, 3 branches; callers: 2, callees: 0 */

ulonglong FUN_14014bdfc(byte *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    return (ulonglong)(bVar1 != 0);
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    return 2;
  }
  if ((bVar1 & 0xf0) == 0xe0) {
    return 3;
  }
  uVar2 = 0xffffffff;
  if ((bVar1 & 0xf8) == 0xf0) {
    uVar2 = 4;
  }
  return uVar2;
}



/* 14014be34  FUN_14014be34  size=445 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 445 bytes, 130 instrs, 21 branches; callers: 3, callees: 4 */

ulonglong FUN_14014be34(ulonglong param_1,byte *param_2,ulonglong param_3,uint *param_4,
                       undefined8 param_5)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  byte *pbVar5;
  byte bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  undefined1 auStack_78 [24];
  uint auStack_60 [6];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_78;
  puVar4 = (uint *)&DAT_140807500;
  if (param_4 != (uint *)0x0) {
    puVar4 = param_4;
  }
  pbVar5 = &DAT_140673b78;
  uVar3 = 1;
  if (param_2 != (byte *)0x0) {
    pbVar5 = param_2;
    uVar3 = param_3;
  }
  puVar10 = (uint *)(-(ulonglong)(param_2 != (byte *)0x0) & param_1);
  if (uVar3 == 0) {
LAB_14014be96:
    uVar3 = 0xfffffffffffffffe;
  }
  else {
    if (*(short *)((longlong)puVar4 + 6) == 0) {
      uVar2 = FUN_14014bdfc(pbVar5);
      uVar7 = (ulonglong)(int)uVar2;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      if (uVar2 < 2) {
        if (puVar10 != (uint *)0x0) {
          *puVar10 = (uint)bVar1;
        }
        return uVar7;
      }
      if (uVar2 - 2 < 3) {
        bVar6 = (byte)uVar2;
        uVar2 = (1 << (7 - bVar6 & 0x1f)) - 1U & (uint)bVar1;
LAB_14014bf21:
        uVar9 = (ulonglong)bVar6;
        uVar8 = uVar9;
        if (uVar3 <= uVar9) {
          uVar8 = uVar3;
        }
        while ((ulonglong)((longlong)pbVar5 - (longlong)param_2) < uVar8) {
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          if ((bVar1 & 0xc0) != 0x80) goto LAB_14014bfca;
          uVar2 = bVar1 & 0x3f | uVar2 << 6;
        }
        if (uVar8 < uVar9) {
          *(ushort *)(puVar4 + 1) = (ushort)uVar7 & 0xff;
          *(ushort *)((longlong)puVar4 + 6) = (ushort)(byte)(bVar6 - (char)uVar8);
          *puVar4 = uVar2;
          goto LAB_14014be96;
        }
        if ((0x7ff < uVar2 - 0xd800) && (uVar2 < 0x110000)) {
          auStack_60[2] = 0x80;
          auStack_60[3] = 0x800;
          auStack_60[4] = 0x10000;
          if (auStack_60[uVar7 & 0xff] <= uVar2) {
            if (puVar10 != (uint *)0x0) {
              *puVar10 = uVar2;
            }
            uVar3 = FUN_14015befc(-(ulonglong)(uVar2 != 0) & uVar9,puVar4);
            return uVar3;
          }
        }
      }
    }
    else {
      bVar1 = (byte)puVar4[1];
      uVar7 = (ulonglong)bVar1;
      uVar2 = *puVar4;
      bVar6 = *(byte *)((longlong)puVar4 + 6);
      if ((((byte)(bVar1 - 2) < 3) && (bVar6 != 0)) && (bVar6 < bVar1)) goto LAB_14014bf21;
    }
LAB_14014bfca:
    uVar3 = FUN_14015bf04(puVar4,param_5);
  }
  return uVar3;
}



/* 14014bff4  FUN_14014bff4  size=163 */

/* [analysis] engine; 163 bytes, 49 instrs, 6 branches; callers: 5, callees: 3 */

undefined8 FUN_14014bff4(undefined8 param_1,uint param_2,int *param_3,undefined8 param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_res18 [2];
  
  piVar3 = &DAT_140807508;
  if (param_3 != (int *)0x0) {
    piVar3 = param_3;
  }
  uVar1 = (short)param_2 + 0x2400;
  if (*piVar3 == 0) {
    if (0x3ff < uVar1) {
      if ((ushort)((short)param_2 + 0x2800U) < 0x400) {
        *piVar3 = (param_2 & 0x27ff) * 0x400 + 0x10000;
        return 0;
      }
      uVar2 = FUN_14015be58(param_1,param_2 & 0xffff,piVar3);
      return uVar2;
    }
  }
  else if (uVar1 < 0x400) {
    local_res18[0] = 0;
    uVar2 = FUN_14015be58(param_1,(param_2 & 0x23ff) + *piVar3,local_res18);
    uVar2 = FUN_14015befc(uVar2,piVar3);
    return uVar2;
  }
  uVar2 = FUN_14015bf04(piVar3,param_4);
  return uVar2;
}



/* 14014c098  FUN_14014c098  size=71 */

/* [analysis] engine; 71 bytes, 20 instrs, 3 branches; callers: 1, callees: 1 */

void FUN_14014c098(undefined2 *param_1)

{
  ulonglong uVar1;
  uint local_18 [4];
  
  local_18[0] = 0;
  uVar1 = FUN_14014be34(local_18);
  if (uVar1 < 5) {
    if (0xffff < local_18[0]) {
      local_18[0] = 0xfffd;
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = (short)local_18[0];
    }
  }
  return;
}



/* 14014c0e0  FUN_14014c0e0  size=437 */

/* [analysis] engine; 437 bytes, 123 instrs, 21 branches; callers: 4, callees: 1 */

longlong FUN_14014c0e0(ushort *param_1,undefined8 *param_2,ulonglong param_3,undefined8 param_4,
                      longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ushort *puVar4;
  char *pcVar5;
  char cVar6;
  uint local_res8 [2];
  
  pcVar5 = (char *)*param_2;
  puVar4 = param_1;
  if (param_1 == (ushort *)0x0) {
    lVar1 = 0;
    while( true ) {
      if (*pcVar5 == '\0') {
        cVar6 = '\x01';
      }
      else if (pcVar5[1] == '\0') {
        cVar6 = '\x02';
      }
      else {
        cVar6 = (pcVar5[2] != '\0') + '\x03';
      }
      lVar2 = FUN_14014be34(0,pcVar5,cVar6,param_4,param_5);
      if (lVar2 == -1) {
        *(undefined1 *)(param_5 + 0x30) = 1;
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        return -1;
      }
      if (lVar2 == 0) break;
      pcVar5 = pcVar5 + lVar2;
      lVar3 = lVar1 + 1;
      if (lVar2 != 4) {
        lVar3 = lVar1;
      }
      lVar1 = lVar3 + 1;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      if (*pcVar5 == '\0') {
        cVar6 = '\x01';
      }
      else if (pcVar5[1] == '\0') {
        cVar6 = '\x02';
      }
      else {
        cVar6 = (pcVar5[2] != '\0') + '\x03';
      }
      local_res8[0] = 0;
      lVar1 = FUN_14014be34(local_res8,pcVar5,cVar6,param_4,param_5);
      if (lVar1 == -1) {
        *param_2 = pcVar5;
        *(undefined1 *)(param_5 + 0x30) = 1;
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        return -1;
      }
      if (lVar1 == 0) {
        pcVar5 = (char *)0x0;
        *puVar4 = 0;
        break;
      }
      if (0xffff < local_res8[0]) {
        if (param_3 < 2) break;
        param_3 = param_3 - 1;
        *puVar4 = (ushort)(local_res8[0] - 0x10000 >> 10) | 0xd800;
        puVar4 = puVar4 + 1;
        local_res8[0] = (uint)((ushort)(local_res8[0] - 0x10000) & 0x3ff | 0xdc00);
      }
      *puVar4 = (ushort)local_res8[0];
      pcVar5 = pcVar5 + lVar1;
      puVar4 = puVar4 + 1;
    }
    *param_2 = pcVar5;
    lVar1 = (longlong)puVar4 - (longlong)param_1 >> 1;
  }
  return lVar1;
}



/* 14014c298  _fileno  size=39 */

/* [analysis] engine; 39 bytes, 12 instrs, 2 branches; callers: 20, callees: 2 */

int __cdecl _fileno(FILE *_File)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    iVar1 = -1;
  }
  else {
    iVar1 = _File->_flag;
  }
  return iVar1;
}



/* 14014c2c0  FUN_14014c2c0  size=24 */

/* [analysis] engine; 24 bytes, 6 instrs, 0 branches; callers: 1, callees: 0 */

bool FUN_14014c2c0(void)

{
  return DAT_140807510 == (DAT_140759980 | 1);
}



/* 14014c2d8  FUN_14014c2d8  size=73 */

/* [analysis] engine; 73 bytes, 24 instrs, 4 branches; callers: 2, callees: 3 */

bool FUN_14014c2d8(FILE *param_1)

{
  int iVar1;
  FILE *pFVar2;
  bool bVar3;
  
  pFVar2 = (FILE *)FUN_140142c60(2);
  if (param_1 == pFVar2) {
    bVar3 = true;
  }
  else {
    pFVar2 = (FILE *)FUN_140142c60(1);
    if (param_1 == pFVar2) {
      iVar1 = _fileno(param_1);
      iVar1 = FUN_14015bf18(iVar1);
      bVar3 = iVar1 != 0;
    }
    else {
      bVar3 = false;
    }
  }
  return bVar3;
}



/* 14014c324  FUN_14014c324  size=199 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 199 bytes, 52 instrs, 9 branches; callers: 2, callees: 4 */

undefined8 FUN_14014c324(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  
  cVar1 = FUN_14014c2d8();
  if (cVar1 != '\0') {
    plVar2 = (longlong *)FUN_140142c60(1);
    if (param_1 == plVar2) {
      plVar2 = &DAT_140807518;
    }
    else {
      plVar2 = (longlong *)FUN_140142c60(2);
      if (param_1 != plVar2) {
        return 0;
      }
      plVar2 = &DAT_140807520;
    }
    _DAT_140806fd0 = _DAT_140806fd0 + 1;
    if ((*(uint *)((longlong)param_1 + 0x14) & 0x4c0) == 0) {
      LOCK();
      *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 0x282;
      UNLOCK();
      if (*plVar2 == 0) {
        lVar3 = _malloc_base(0x1000);
        *plVar2 = lVar3;
        FUN_14014aa00(0);
      }
      if (*plVar2 == 0) {
        *(undefined4 *)(param_1 + 2) = 2;
        param_1[1] = (longlong)param_1 + 0x1c;
        *param_1 = (longlong)param_1 + 0x1c;
        *(undefined4 *)(param_1 + 4) = 2;
      }
      else {
        param_1[1] = *plVar2;
        *param_1 = *plVar2;
        *(undefined4 *)(param_1 + 2) = 0x1000;
        *(undefined4 *)(param_1 + 4) = 0x1000;
      }
      return 1;
    }
  }
  return 0;
}



/* 14014c3ec  FUN_14014c3ec  size=61 */

/* [analysis] engine; 61 bytes, 20 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_14014c3ec(char param_1,undefined8 *param_2,undefined8 param_3)

{
  if ((param_1 != '\0') && ((*(uint *)((longlong)param_2 + 0x14) >> 9 & 1) != 0)) {
    FUN_1401408b4(param_2,param_3);
    LOCK();
    *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) & 0xfffffd7f;
    UNLOCK();
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[1] = 0;
    *param_2 = 0;
  }
  return;
}



/* 14014c42c  FUN_14014c42c  size=253 */

/* [analysis] win32-platform; 253 bytes, 68 instrs, 9 branches; api: GetStartupInfoW (KERNEL32.DLL),
   GetFileType (KERNEL32.DLL); callers: 1, callees: 2 */

void FUN_14014c42c(void)

{
  longlong lVar1;
  DWORD DVar2;
  ulonglong uVar3;
  byte *pbVar4;
  longlong lVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  _STARTUPINFOW local_78;
  
  FUN_1405f43a0(&local_78,0,0x68);
  GetStartupInfoW(&local_78);
  if ((local_78.cbReserved2 != 0) && ((uint *)local_78.lpReserved2 != (uint *)0x0)) {
    puVar6 = (uint *)((longlong)local_78.lpReserved2 + 4);
    pbVar4 = (byte *)((longlong)(int)*(uint *)local_78.lpReserved2 + (longlong)puVar6);
    uVar7 = 0x2000;
    if ((int)*(uint *)local_78.lpReserved2 < 0x2000) {
      uVar7 = *(uint *)local_78.lpReserved2;
    }
    __acrt_lowio_ensure_fh_exists(uVar7);
    if ((int)DAT_140807930 < (int)uVar7) {
      uVar7 = DAT_140807930;
    }
    uVar8 = (ulonglong)uVar7;
    if (uVar7 != 0) {
      lVar5 = 0;
      do {
        if (((*(longlong *)pbVar4 != -1) && (*(longlong *)pbVar4 != -2)) && ((*puVar6 & 1) != 0)) {
          if ((*puVar6 & 8) == 0) {
            DVar2 = GetFileType(*(HANDLE *)pbVar4);
            if (DVar2 == 0) goto LAB_14014c4fb;
          }
          uVar3 = (ulonglong)((uint)lVar5 & 0x3f);
          lVar1 = (&DAT_140807530)[lVar5 >> 6];
          *(undefined8 *)(lVar1 + 0x28 + uVar3 * 0x48) = *(undefined8 *)pbVar4;
          *(byte *)(lVar1 + 0x38 + uVar3 * 0x48) = (byte)*puVar6;
        }
LAB_14014c4fb:
        lVar5 = lVar5 + 1;
        puVar6 = (uint *)((longlong)puVar6 + 1);
        pbVar4 = pbVar4 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}



/* 14014c52c  FUN_14014c52c  size=264 */

/* [analysis] win32-platform; 264 bytes, 71 instrs, 14 branches; api: GetStdHandle (KERNEL32.DLL),
   GetFileType (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_14014c52c(void)

{
  byte *pbVar1;
  longlong lVar2;
  DWORD DVar3;
  HANDLE hFile;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  lVar6 = 0;
  do {
    uVar4 = (ulonglong)(uVar5 & 0x3f);
    lVar2 = (&DAT_140807530)[(longlong)(int)uVar5 >> 6];
    if (*(longlong *)(lVar2 + 0x28 + uVar4 * 0x48) + 2U < 2) {
      *(undefined1 *)(lVar2 + 0x38 + uVar4 * 0x48) = 0x81;
      if (uVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else if (uVar5 == 1) {
        DVar3 = 0xfffffff5;
      }
      else {
        DVar3 = 0xfffffff4;
      }
      hFile = GetStdHandle(DVar3);
      if (1 < (longlong)hFile + 1U) {
        DVar3 = GetFileType(hFile);
        if (DVar3 != 0) {
          *(HANDLE *)(lVar2 + 0x28 + uVar4 * 0x48) = hFile;
          if ((DVar3 & 0xff) == 2) {
            pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
            *pbVar1 = *pbVar1 | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
            *pbVar1 = *pbVar1 | 8;
          }
          goto LAB_14014c60a;
        }
      }
      pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
      *pbVar1 = *pbVar1 | 0x40;
      *(undefined8 *)(lVar2 + 0x28 + uVar4 * 0x48) = 0xfffffffffffffffe;
      if (DAT_140806fc8 != 0) {
        *(undefined4 *)(*(longlong *)(lVar6 + DAT_140806fc8) + 0x18) = 0xfffffffe;
      }
    }
    else {
      pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
      *pbVar1 = *pbVar1 | 0x80;
    }
LAB_14014c60a:
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 8;
    if (uVar5 == 3) {
      return;
    }
  } while( true );
}



/* 14014c634  __acrt_initialize_lowio  size=59 */

/* [analysis] engine; 59 bytes, 18 instrs, 1 branches; callers: 0, callees: 5 */

bool __acrt_initialize_lowio(void)

{
  int iVar1;
  
  __acrt_lock(7);
  iVar1 = __acrt_lowio_ensure_fh_exists(0);
  if (iVar1 == 0) {
    FUN_14014c42c();
    FUN_14014c52c();
  }
  __acrt_unlock(7);
  return iVar1 == 0;
}



/* 14014c670  __acrt_uninitialize_lowio  size=64 */

/* [analysis] engine; 64 bytes, 18 instrs, 2 branches; callers: 0, callees: 1 */

undefined1 __acrt_uninitialize_lowio(void)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  do {
    if (*(longlong *)((longlong)&DAT_140807530 + uVar1) != 0) {
      __acrt_lowio_destroy_handle_array();
      *(undefined8 *)((longlong)&DAT_140807530 + uVar1) = 0;
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x400);
  return 1;
}



/* 14014c6b0  iswctype  size=108 */

/* [analysis] win32-platform; 108 bytes, 32 instrs, 5 branches; api: GetStringTypeW (KERNEL32.DLL);
   callers: 8, callees: 0 */

int __cdecl iswctype(wint_t _C,wctype_t _Type)

{
  uint uVar1;
  BOOL BVar2;
  WORD local_res8 [4];
  WCHAR local_res18 [8];
  
  if (_C == 0xffff) {
LAB_14014c70f:
    uVar1 = 0;
  }
  else {
    if (_C < 0x100) {
      local_res8[0] = *(WORD *)(PTR_DAT_140759b58 + (ulonglong)_C * 2);
    }
    else {
      local_res8[0] = 0;
      local_res18[0] = _C;
      BVar2 = GetStringTypeW(1,local_res18,1,local_res8);
      if (BVar2 == 0) goto LAB_14014c70f;
    }
    uVar1 = (uint)(local_res8[0] & _Type);
  }
  return uVar1;
}



/* 14014c71c  _isctype_l  size=264 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 264 bytes, 74 instrs, 8 branches; callers: 6, callees: 3 */

int __cdecl _isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_88 [32];
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  longlong local_40;
  longlong *local_38 [2];
  char local_28;
  undefined4 local_20;
  undefined2 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_40,(__crt_locale_pointers *)_Locale);
  if (_C + 1U < 0x101) {
    local_20._0_2_ = *(ushort *)(*local_38[0] + (longlong)_C * 2);
  }
  else {
    if (*(short *)(*local_38[0] + (ulonglong)(_C >> 8 & 0xff) * 2) < 0) {
      uVar2 = 2;
      local_46 = 0;
      local_48 = (char)((uint)_C >> 8);
      local_47 = (char)_C;
    }
    else {
      uVar2 = 1;
      local_47 = 0;
      local_48 = (char)_C;
    }
    local_58 = 1;
    local_20 = 0;
    local_1c = 0;
    local_60 = *(undefined4 *)((longlong)local_38[0] + 0xc);
    local_68 = &local_20;
    iVar1 = FUN_140155014(local_38,1,&local_48,uVar2);
    if (iVar1 == 0) {
      if (local_28 != '\0') {
        *(uint *)(local_40 + 0x3a8) = *(uint *)(local_40 + 0x3a8) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_28 != '\0') {
    *(uint *)(local_40 + 0x3a8) = *(uint *)(local_40 + 0x3a8) & 0xfffffffd;
  }
  return (uint)(ushort)local_20 & _Type;
}



/* 14014c830  _calloc_base  size=117 */

/* [analysis] win32-platform; 117 bytes, 36 instrs, 7 branches; api: HeapAlloc (KERNEL32.DLL);
   callers: 49, callees: 3 */

LPVOID _calloc_base(ulonglong param_1,ulonglong param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  SIZE_T dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_140807b00,8,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_1401482d0();
    } while ((iVar1 != 0) && (iVar1 = FUN_140146610(dwBytes), iVar1 != 0));
  }
  puVar3 = (undefined4 *)FUN_140140488();
  *puVar3 = 0xc;
  return (LPVOID)0x0;
}



/* 14014c8b0  fegetround  size=20 */

/* [analysis] engine; 20 bytes, 5 instrs, 0 branches; callers: 4, callees: 2 */

void fegetround(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_14015bf90();
  FUN_14015bf80(uVar1);
  return;
}



/* 14014c8d8  FUN_14014c8d8  size=90 */

/* [analysis] win32-platform; 90 bytes, 24 instrs, 0 branches; api: EnumSystemLocalesW
   (KERNEL32.DLL); callers: 1, callees: 2 */

BOOL FUN_14014c8d8(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  
  __acrt_lock(*param_2);
  DAT_1408079f8 = *(undefined8 *)*param_3;
  BVar1 = EnumSystemLocalesW((LOCALE_ENUMPROCW)&LAB_14014c8c4,1);
  DAT_1408079f8 = 0;
  __acrt_unlock(*param_4);
  return BVar1;
}



/* 14014c934  FUN_14014c934  size=56 */

/* [analysis] engine; 56 bytes, 14 instrs, 2 branches; text: "CompareStringEx"; callers: 3, callees:
   1 */

longlong FUN_14014c934(void)

{
  longlong lVar1;
  
  if (DAT_141a3f008 == -1) {
    return 0;
  }
  if (DAT_141a3f008 == 0) {
    lVar1 = FUN_14014c96c(1,"CompareStringEx",&DAT_140669e50,"CompareStringEx");
    return lVar1;
  }
  return DAT_141a3f008;
}



/* 14014c96c  FUN_14014c96c  size=433 */

/* [analysis] win32-platform; 433 bytes, 113 instrs, 14 branches; api: LoadLibraryExW
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL), VirtualProtect (KERNEL32.DLL), FreeLibrary
   (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL); text: "api-ms-" "ext-ms-"; callers: 24, callees: 4
    */

FARPROC FUN_14014c96c(uint param_1,LPCSTR param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  uint uVar2;
  wchar_t *lpLibFileName;
  DWORD DVar3;
  int iVar4;
  BOOL BVar5;
  HMODULE hLibModule;
  FARPROC pFVar6;
  FARPROC pFVar7;
  DWORD local_res18 [2];
  
  do {
    if (param_3 == param_4) {
      pFVar7 = (FARPROC)0x0;
LAB_14014ca5e:
      __acrt_lock(0xe);
      local_res18[0] = 0;
      BVar5 = VirtualProtect(&DAT_141a3f000,0x100,4,local_res18);
      if (BVar5 != 0) {
        pFVar6 = pFVar7;
        if (pFVar7 == (FARPROC)0x0) {
          pFVar6 = (FARPROC)0xffffffffffffffff;
        }
        LOCK();
        (&DAT_141a3f000)[param_1] = pFVar6;
        UNLOCK();
        BVar5 = VirtualProtect(&DAT_141a3f000,0x100,2,local_res18);
        if (BVar5 != 0) {
          __acrt_unlock(0xe);
          return pFVar7;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    uVar2 = *param_3;
    hLibModule = (HMODULE)(&DAT_140807940)[uVar2];
    if (hLibModule == (HMODULE)0x0) {
      lpLibFileName = (wchar_t *)(&PTR_u_api_ms_win_core_datetime_l1_1_1_140669850)[uVar2];
      hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
      if ((hLibModule != (HMODULE)0x0) ||
         ((((DVar3 = GetLastError(), DVar3 == 0x57 &&
            (iVar4 = wcsncmp(lpLibFileName,L"api-ms-",7), iVar4 != 0)) &&
           (iVar4 = wcsncmp(lpLibFileName,L"ext-ms-",7), iVar4 != 0)) &&
          (hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0), hLibModule != (HMODULE)0x0))))
      {
        LOCK();
        lVar1 = (&DAT_140807940)[uVar2];
        (&DAT_140807940)[uVar2] = hLibModule;
        UNLOCK();
        if (lVar1 != 0) {
          FreeLibrary(hLibModule);
        }
        goto LAB_14014cb04;
      }
      LOCK();
      (&DAT_140807940)[uVar2] = 0xffffffffffffffff;
      UNLOCK();
    }
    else if (hLibModule != (HMODULE)0xffffffffffffffff) {
LAB_14014cb04:
      pFVar7 = GetProcAddress(hLibModule,param_2);
      goto LAB_14014ca5e;
    }
    param_3 = param_3 + 1;
  } while( true );
}



/* 14014cb20  FUN_14014cb20  size=92 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 92 bytes, 24 instrs, 3 branches; api: _guard_dispatch_icall; text:
   "AppPolicyGetProcessTerminationMethod"; callers: 1, callees: 1 */

undefined8 FUN_14014cb20(undefined8 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_141a3f0d0 == (code *)0xffffffffffffffff) {
    return 0xc0000225;
  }
  pcVar1 = DAT_141a3f0d0;
  if ((DAT_141a3f0d0 == (code *)0x0) &&
     (pcVar1 = (code *)FUN_14014c96c(0x1a,"AppPolicyGetProcessTerminationMethod",&DAT_140669fb0,
                                     &DAT_140669fb4), pcVar1 == (code *)0x0)) {
    return 0xc0000225;
  }
  uVar2 = (*pcVar1)(0xfffffffffffffffa,param_1);
  return uVar2;
}



/* 14014cb7c  FUN_14014cb7c  size=92 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 92 bytes, 24 instrs, 3 branches; api: _guard_dispatch_icall; text:
   "AppPolicyGetThreadInitializationType"; callers: 1, callees: 1 */

undefined8 FUN_14014cb7c(undefined8 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_141a3f0d8 == (code *)0xffffffffffffffff) {
    return 0xc0000225;
  }
  pcVar1 = DAT_141a3f0d8;
  if ((DAT_141a3f0d8 == (code *)0x0) &&
     (pcVar1 = (code *)FUN_14014c96c(0x1b,"AppPolicyGetThreadInitializationType",&DAT_140669fe0,
                                     &DAT_140669fe4), pcVar1 == (code *)0x0)) {
    return 0xc0000225;
  }
  uVar2 = (*pcVar1)(0xfffffffffffffffa,param_1);
  return uVar2;
}



/* 14014cbd8  FUN_14014cbd8  size=74 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 74 bytes, 18 instrs, 3 branches; api: _guard_dispatch_icall; text:
   "AreFileApisANSI"; callers: 11, callees: 1 */

undefined8 FUN_14014cbd8(void)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_141a3f000 == (code *)0xffffffffffffffff) {
    return 1;
  }
  pcVar1 = DAT_141a3f000;
  if ((DAT_141a3f000 == (code *)0x0) &&
     (pcVar1 = (code *)FUN_14014c96c(0,"AreFileApisANSI",&DAT_140669e38,&DAT_140669e3c),
     pcVar1 == (code *)0x0)) {
    return 1;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}



/* 14014cc24  FUN_14014cc24  size=193 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 193 bytes, 46 instrs, 2 branches; api: _guard_dispatch_icall,
   CompareStringW (KERNEL32.DLL); callers: 2, callees: 2 */

void FUN_14014cc24(undefined8 param_1,DWORD param_2,PCNZWCH param_3,int param_4,PCNZWCH param_5,
                  int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  LCID Locale;
  code *pcVar1;
  
  pcVar1 = (code *)FUN_14014c934();
  if (pcVar1 == (code *)0x0) {
    Locale = FUN_14014d0a8(param_1,0);
    CompareStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



/* 14014cce8  FUN_14014cce8  size=164 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 164 bytes, 41 instrs, 4 branches; api: _guard_dispatch_icall; text:
   "EnumSystemLocalesEx"; callers: 2, callees: 2 */

void FUN_14014cce8(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 local_res8;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined8 *local_18 [2];
  
  local_res8 = param_1;
  if (DAT_141a3f010 == (code *)0xffffffffffffffff) {
LAB_14014cd4c:
    local_18[0] = &local_res8;
    local_24 = 4;
    local_20[0] = 4;
    FUN_14014c8d8(local_28,local_20,local_18,&local_24);
  }
  else {
    pcVar1 = DAT_141a3f010;
    if (DAT_141a3f010 == (code *)0x0) {
      pcVar1 = (code *)FUN_14014c96c(2,"EnumSystemLocalesEx",&DAT_140669e68,"EnumSystemLocalesEx");
      if (pcVar1 == (code *)0x0) goto LAB_14014cd4c;
    }
    (*pcVar1)(local_res8,param_2,param_3,param_4);
  }
  return;
}



/* 14014cda4  FUN_14014cda4  size=10 */

/* [analysis] engine; 10 bytes, 2 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_14014cda4(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014014cdab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_141a3f018)();
  return;
}



/* 14014cdb8  FUN_14014cdb8  size=148 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 148 bytes, 41 instrs, 4 branches; api: _guard_dispatch_icall,
   GetLocaleInfoW (KERNEL32.DLL); text: "GetLocaleInfoEx"; callers: 16, callees: 2 */

void FUN_14014cdb8(undefined8 param_1,LCTYPE param_2,LPWSTR param_3,int param_4)

{
  LCID Locale;
  code *pcVar1;
  
  if (DAT_141a3f050 == (code *)0xffffffffffffffff) {
LAB_14014ce1d:
    Locale = FUN_14014d0a8(param_1,0);
    GetLocaleInfoW(Locale,param_2,param_3,param_4);
  }
  else {
    pcVar1 = DAT_141a3f050;
    if (DAT_141a3f050 == (code *)0x0) {
      pcVar1 = (code *)FUN_14014c96c(10,"GetLocaleInfoEx",&DAT_140669eb8,"GetLocaleInfoEx");
      if (pcVar1 == (code *)0x0) goto LAB_14014ce1d;
    }
    (*pcVar1)(param_1,param_2,param_3,param_4);
  }
  return;
}



/* 14014ce4c  FUN_14014ce4c  size=112 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 112 bytes, 31 instrs, 4 branches; api: _guard_dispatch_icall,
   GetUserDefaultLCID (KERNEL32.DLL); text: "GetUserDefaultLocaleName"; callers: 1, callees: 2 */

void FUN_14014ce4c(undefined8 param_1,undefined4 param_2)

{
  LCID LVar1;
  code *pcVar2;
  
  if (DAT_141a3f070 == (code *)0xffffffffffffffff) {
LAB_14014ce9b:
    LVar1 = GetUserDefaultLCID();
    FUN_14014cf2c(LVar1,param_1,param_2,0);
  }
  else {
    pcVar2 = DAT_141a3f070;
    if (DAT_141a3f070 == (code *)0x0) {
      pcVar2 = (code *)FUN_14014c96c(0xe,"GetUserDefaultLocaleName",&DAT_140669ee8,
                                     "GetUserDefaultLocaleName");
      if (pcVar2 == (code *)0x0) goto LAB_14014ce9b;
    }
    (*pcVar2)(param_1,param_2);
  }
  return;
}



/* 14014cec4  FUN_14014cec4  size=103 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 103 bytes, 27 instrs, 4 branches; api: _guard_dispatch_icall,
   IsValidLocale (KERNEL32.DLL); text: "IsValidLocaleName"; callers: 2, callees: 2 */

void FUN_14014cec4(undefined8 param_1)

{
  LCID Locale;
  code *pcVar1;
  
  if (DAT_141a3f088 == (code *)0xffffffffffffffff) {
LAB_14014cf0e:
    Locale = FUN_14014d0a8(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x00014014cf24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    IsValidLocale(Locale,1);
    return;
  }
  pcVar1 = DAT_141a3f088;
  if (DAT_141a3f088 == (code *)0x0) {
    pcVar1 = (code *)FUN_14014c96c(0x11,"IsValidLocaleName",&DAT_140669f10,"IsValidLocaleName");
    if (pcVar1 == (code *)0x0) goto LAB_14014cf0e;
  }
  (*pcVar1)(param_1);
  return;
}



/* 14014cf2c  FUN_14014cf2c  size=135 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 135 bytes, 37 instrs, 4 branches; api: _guard_dispatch_icall; text:
   "LCIDToLocaleName"; callers: 3, callees: 2 */

void FUN_14014cf2c(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (DAT_141a3f098 == (code *)0xffffffffffffffff) {
LAB_14014cf91:
    FUN_14015c284(param_1,param_2,param_3);
  }
  else {
    pcVar1 = DAT_141a3f098;
    if (DAT_141a3f098 == (code *)0x0) {
      pcVar1 = (code *)FUN_14014c96c(0x13,"LCIDToLocaleName",&DAT_140669f48,"LCIDToLocaleName");
      if (pcVar1 == (code *)0x0) goto LAB_14014cf91;
    }
    (*pcVar1)(param_1,param_2,param_3,param_4);
  }
  return;
}



/* 14014cfb4  FUN_14014cfb4  size=242 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 242 bytes, 57 instrs, 4 branches; api: _guard_dispatch_icall,
   LCMapStringW (KERNEL32.DLL); text: "LCMapStringEx"; callers: 4, callees: 2 */

void FUN_14014cfb4(undefined8 param_1,DWORD param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,
                  int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  LCID Locale;
  code *pcVar1;
  
  if (DAT_141a3f090 == (code *)0xffffffffffffffff) {
LAB_14014d05f:
    Locale = FUN_14014d0a8(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    pcVar1 = DAT_141a3f090;
    if (DAT_141a3f090 == (code *)0x0) {
      pcVar1 = (code *)FUN_14014c96c(0x12,"LCMapStringEx",&DAT_140669f30,"LCMapStringEx");
      if (pcVar1 == (code *)0x0) goto LAB_14014d05f;
    }
    (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



/* 14014d0a8  FUN_14014d0a8  size=98 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 98 bytes, 27 instrs, 4 branches; api: _guard_dispatch_icall; text:
   "LocaleNameToLCID"; callers: 4, callees: 2 */

void FUN_14014d0a8(undefined8 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (DAT_141a3f0a0 == (code *)0xffffffffffffffff) {
LAB_14014d0f7:
    FUN_14015c36c(param_1);
  }
  else {
    pcVar1 = DAT_141a3f0a0;
    if (DAT_141a3f0a0 == (code *)0x0) {
      pcVar1 = (code *)FUN_14014c96c(0x14,"LocaleNameToLCID",&DAT_140669f68,"LocaleNameToLCID");
      if (pcVar1 == (code *)0x0) goto LAB_14014d0f7;
    }
    (*pcVar1)(param_1,param_2);
  }
  return;
}



/* 14014d10c  FUN_14014d10c  size=80 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 80 bytes, 23 instrs, 3 branches; api: _guard_dispatch_icall; text:
   "RoInitialize"; callers: 1, callees: 1 */

undefined8 FUN_14014d10c(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_141a3f0c0 == (code *)0xffffffffffffffff) {
    return 0;
  }
  pcVar1 = DAT_141a3f0c0;
  if ((DAT_141a3f0c0 == (code *)0x0) &&
     (pcVar1 = (code *)FUN_14014c96c(0x18,"RoInitialize",&DAT_140669f84,"RoInitialize"),
     pcVar1 == (code *)0x0)) {
    return 0;
  }
  uVar2 = (*pcVar1)(param_1);
  return uVar2;
}



/* 14014d15c  FUN_14014d15c  size=66 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 66 bytes, 16 instrs, 3 branches; api: _guard_dispatch_icall; text:
   "RoUninitialize"; callers: 1, callees: 1 */

void FUN_14014d15c(void)

{
  code *pcVar1;
  
  if (DAT_141a3f0c8 != (code *)0xffffffffffffffff) {
    pcVar1 = DAT_141a3f0c8;
    if ((DAT_141a3f0c8 == (code *)0x0) &&
       (pcVar1 = (code *)FUN_14014c96c(0x19,"RoUninitialize",&DAT_140669f98,&DAT_140669f9c),
       pcVar1 == (code *)0x0)) {
      return;
    }
    (*pcVar1)();
  }
  return;
}



/* 14014d1a0  FUN_14014d1a0  size=20 */

/* [analysis] engine; 20 bytes, 6 instrs, 0 branches; callers: 1, callees: 1 */

bool FUN_14014d1a0(void)

{
  longlong lVar1;
  
  lVar1 = FUN_14014c934();
  return lVar1 != 0;
}



/* 14014d1b4  FUN_14014d1b4  size=423 */

/* [analysis] engine; 423 bytes, 84 instrs, 10 branches; text: "AreFileApisANSI"
   "EnumSystemLocalesEx" "GetDateFormatEx" "GetLocaleInfoEx" "GetTimeFormatEx"
   "GetUserDefaultLocaleName"; callers: 3, callees: 2 */

void FUN_14014d1b4(void)

{
  if (DAT_141a3f000 == 0) {
    FUN_14014c96c(0,"AreFileApisANSI",&DAT_140669e38,&DAT_140669e3c);
  }
  FUN_14014c934();
  if (DAT_141a3f010 == 0) {
    FUN_14014c96c(2,"EnumSystemLocalesEx",&DAT_140669e68,"EnumSystemLocalesEx");
  }
  if (DAT_141a3f028 == 0) {
    FUN_14014c96c(5,"GetDateFormatEx",&DAT_140669ea0,"GetDateFormatEx");
  }
  if (DAT_141a3f050 == 0) {
    FUN_14014c96c(10,"GetLocaleInfoEx",&DAT_140669eb8,"GetLocaleInfoEx");
  }
  if (DAT_141a3f068 == 0) {
    FUN_14014c96c(0xd,"GetTimeFormatEx",&DAT_140669ed0,"GetTimeFormatEx");
  }
  if (DAT_141a3f070 == 0) {
    FUN_14014c96c(0xe,"GetUserDefaultLocaleName",&DAT_140669ee8,"GetUserDefaultLocaleName");
  }
  if (DAT_141a3f088 == 0) {
    FUN_14014c96c(0x11,"IsValidLocaleName",&DAT_140669f10,"IsValidLocaleName");
  }
  if (DAT_141a3f090 == 0) {
    FUN_14014c96c(0x12,"LCMapStringEx",&DAT_140669f30,"LCMapStringEx");
  }
  if (DAT_141a3f098 == 0) {
    FUN_14014c96c(0x13,"LCIDToLocaleName",&DAT_140669f48,"LCIDToLocaleName");
  }
  if (DAT_141a3f0a0 == 0) {
    FUN_14014c96c(0x14,"LocaleNameToLCID",&DAT_140669f68,"LocaleNameToLCID");
  }
  return;
}



/* 14014d35c  FUN_14014d35c  size=48 */

/* [analysis] win32-platform; 48 bytes, 11 instrs, 0 branches; api: VirtualProtect (KERNEL32.DLL);
   callers: 0, callees: 0 */

bool FUN_14014d35c(void)

{
  BOOL BVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  BVar1 = VirtualProtect(&DAT_141a3f000,0x100,2,local_res8);
  return BVar1 != 0;
}



/* 14014d38c  FUN_14014d38c  size=66 */

/* [analysis] engine; 66 bytes, 17 instrs, 3 branches; text: "FlsGetValue2"; callers: 1, callees: 1
    */

bool FUN_14014d38c(void)

{
  longlong lVar1;
  bool bVar2;
  
  if (DAT_141a3f018 == -1) {
    lVar1 = 0;
  }
  else {
    bVar2 = DAT_141a3f018 == 0;
    if (!bVar2) goto LAB_14014d3c6;
    lVar1 = FUN_14014c96c(3,"FlsGetValue2",&DAT_140669e88,"FlsGetValue2");
  }
  bVar2 = lVar1 == 0;
LAB_14014d3c6:
  return !bVar2;
}



/* 14014d3d0  __acrt_uninitialize_winapi_thunks  size=65 */

/* [analysis] win32-platform; 65 bytes, 20 instrs, 4 branches; api: FreeLibrary (KERNEL32.DLL);
   callers: 0, callees: 0 */

undefined8 __acrt_uninitialize_winapi_thunks(char param_1)

{
  HMODULE hLibModule;
  undefined8 *puVar1;
  
  if (param_1 == '\0') {
    puVar1 = &DAT_140807940;
    do {
      hLibModule = (HMODULE)*puVar1;
      if (hLibModule != (HMODULE)0x0) {
        if (hLibModule != (HMODULE)0xffffffffffffffff) {
          FreeLibrary(hLibModule);
        }
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != &DAT_1408079f8);
  }
  return 1;
}



/* 14014d414  FUN_14014d414  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 2 branches; callers: 1, callees: 2 */

void FUN_14014d414(void)

{
  char cVar1;
  int local_res8 [8];
  
  if (DAT_140807a00 == 0) {
    local_res8[0] = 0;
    cVar1 = FUN_140155fb4();
    if (cVar1 == '\0') {
      FUN_14014cb7c(local_res8);
    }
    DAT_140807a00 = (local_res8[0] == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}



/* 14014d454  FUN_14014d454  size=47 */

/* [analysis] engine; 47 bytes, 15 instrs, 1 branches; callers: 1, callees: 2 */

bool FUN_14014d454(void)

{
  char cVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  cVar1 = FUN_140155fb4();
  if (cVar1 == '\0') {
    FUN_14014cb20(local_res8);
  }
  return local_res8[0] != 1;
}



/* 14014d490  FUN_14014d490  size=322 */

/* [analysis] engine; 322 bytes, 92 instrs, 15 branches; callers: 2, callees: 1 */

uint FUN_14014d490(ulonglong *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar5 = *param_1;
  uVar2 = (ushort)(uVar5 >> 0x34) & 0x7ff;
  if (uVar2 == 0x7ff) {
    return (uint)(ushort)(((uVar5 & 0xfffffffffffff) != 0) + 1);
  }
  if (uVar2 == 0) {
    if ((uVar5 & 0xfffffffffffff) == 0) {
      return 0;
    }
    uVar2 = FUN_14015c420();
    uVar5 = *param_1;
  }
  iVar3 = (int)(short)uVar2;
  if ((0 < param_2) && (0x7ff - iVar3 <= param_2)) {
    *param_1 = uVar5 & 0xfff0000000000000 | 0x7ff0000000000000;
    return 1;
  }
  if (-iVar3 < param_2) {
    *param_1 = (longlong)(iVar3 + param_2) << 0x34 | uVar5 & 0x800fffffffffffff;
    return 0xffffffff;
  }
  iVar3 = param_2 + -1 + iVar3;
  uVar4 = uVar5 & 0x8000000000000000;
  if ((iVar3 < -0x35) || (-1 < iVar3)) {
    *param_1 = uVar4;
    return 0;
  }
  uVar5 = uVar5 & 0xfffffffffffff | 0x10000000000000;
  bVar1 = (byte)-(short)iVar3;
  uVar7 = uVar5 << (0x40 - bVar1 & 0x3f);
  uVar5 = uVar5 >> (bVar1 & 0x3f);
  uVar6 = uVar5 | uVar4;
  if ((0x8000000000000000 < uVar7) || ((uVar7 == 0x8000000000000000 && ((uVar5 & 1) != 0)))) {
    uVar6 = uVar6 + 1;
  }
  *param_1 = uVar6;
  return CONCAT22((short)-(short)iVar3 >> 0xf,-(ushort)(uVar6 != uVar4));
}



/* 14014d5e0  FUN_14014d5e0  size=328 */

/* [analysis] engine; 328 bytes, 99 instrs, 11 branches; callers: 2, callees: 1 */

uint FUN_14014d5e0(uint *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = *param_1;
  uVar2 = (ushort)(uVar5 >> 0x17) & 0xff;
  if (uVar2 == 0xff) {
    return (uint)(ushort)(((uVar5 & 0x7fffff) != 0) + 1);
  }
  if (uVar2 == 0) {
    if ((uVar5 & 0x7fffff) == 0) {
      return 0;
    }
    uVar2 = FUN_14015c4a0();
    uVar5 = *param_1;
  }
  iVar3 = (int)(short)uVar2;
  if ((0 < param_2) && (0xff - iVar3 <= param_2)) {
    *param_1 = uVar5 & 0xff800000 | 0x7f800000;
    return 1;
  }
  if (-iVar3 < param_2) {
    *param_1 = (iVar3 + param_2) * 0x800000 | uVar5 & 0x807fffff;
    return 0xffffffff;
  }
  uVar4 = uVar5 & 0x80000000;
  iVar3 = param_2 + -1 + iVar3;
  if ((iVar3 < -0x18) || (-1 < iVar3)) {
    *param_1 = uVar4;
    return 0;
  }
  uVar5 = uVar5 & 0x7fffff | 0x800000;
  bVar1 = (byte)-(short)iVar3;
  uVar7 = uVar5 << (0x20 - bVar1 & 0x1f);
  uVar5 = uVar5 >> (bVar1 & 0x1f);
  uVar6 = uVar5 | uVar4;
  if ((0x80000000 < uVar7) || ((uVar7 == 0x80000000 && ((uVar5 & 1) != 0)))) {
    uVar6 = uVar6 + 1;
  }
  *param_1 = uVar6;
  return CONCAT22((short)-(short)iVar3 >> 0xf,-(ushort)(uVar6 != uVar4));
}



/* 14014d730  FUN_14014d730  size=224 */

/* [analysis] engine; 224 bytes, 60 instrs, 5 branches; callers: 1, callees: 1 */

int FUN_14014d730(short *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  
  uVar1 = *param_2;
  uVar2 = (ushort)(uVar1 >> 0x34) & 0x7ff;
  if (uVar2 == 0x7ff) {
    *param_1 = 0;
    return ((uVar1 & 0xfffffffffffff) != 0) + 1;
  }
  if (uVar2 == 0) {
    if ((uVar1 & 0xfffffffffffff) == 0) {
      *param_1 = 0;
      return 0;
    }
    uVar2 = FUN_14015c420(param_2);
    uVar1 = *param_2;
  }
  *param_2 = uVar1 & 0xbfefffffffffffff | 0x3fe0000000000000;
  *param_1 = uVar2 - 0x3fe;
  return -1;
}



/* 14014d810  FUN_14014d810  size=185 */

/* [analysis] engine; 185 bytes, 55 instrs, 5 branches; callers: 1, callees: 1 */

int FUN_14014d810(short *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  uVar1 = (ushort)(uVar2 >> 0x17) & 0xff;
  if (uVar1 == 0xff) {
    *param_1 = 0;
    return ((uVar2 & 0x7fffff) != 0) + 1;
  }
  if (uVar1 == 0) {
    if ((uVar2 & 0x7fffff) == 0) {
      *param_1 = 0;
      return 0;
    }
    uVar1 = FUN_14015c4a0(param_2);
    uVar2 = *param_2;
  }
  *param_2 = uVar2 & 0xbf7fffff | 0x3f000000;
  *param_1 = uVar1 - 0x7e;
  return -1;
}



/* 14014d8d0  FUN_14014d8d0  size=558 */

/* [analysis] engine; 558 bytes, 91 instrs, 7 branches; callers: 0, callees: 2 */

double FUN_14014d8d0(double param_1)

{
  short sVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  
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



/* 14014db00  FUN_14014db00  size=92 */

/* [analysis] engine; 92 bytes, 24 instrs, 2 branches; callers: 4, callees: 0 */

ulonglong FUN_14014db00(ulonglong param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(param_1 >> 0x34) & 0x7ff;
  if (uVar1 == 0x7ff) {
    return (ulonglong)(ushort)(((param_1 & 0xfffffffffffff) != 0) + 1);
  }
  if (uVar1 == 0) {
    return CONCAT62((int6)(-(param_1 & 0x7fffffffffffffff) >> 0x10),
                    -(ushort)((param_1 & 0x7fffffffffffffff) != 0)) & 0xfffffffffffffffe;
  }
  return 0xffffffff;
}



/* 14014db60  FUN_14014db60  size=61 */

/* [analysis] engine; 61 bytes, 19 instrs, 2 branches; callers: 2, callees: 0 */

uint FUN_14014db60(uint param_1)

{
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return (uint)(ushort)(((param_1 & 0x7fffff) != 0) + 1);
  }
  if ((param_1 & 0x7f800000) == 0) {
    return CONCAT22((short)(-(param_1 & 0x7fffffff) >> 0x10),-(ushort)((param_1 & 0x7fffffff) != 0))
           & 0xfffffffe;
  }
  return 0xffffffff;
}



/* 14014dba0  FUN_14014dba0  size=903 */

/* [analysis] engine; 903 bytes, 172 instrs, 29 branches; callers: 6, callees: 1 */

double FUN_14014dba0(undefined8 param_1)

{
  ulonglong uVar1;
  uint uVar2;
  double dVar3;
  double in_XMM0_Qa;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  
  auVar4._8_8_ = 0;
  auVar4._0_8_ = in_XMM0_Qa;
  dVar3 = ABS(in_XMM0_Qa);
  if ((ulonglong)dVar3 < 0x7ff0000000000000) {
    if (DAT_140807a04 != 0) {
      auVar6 = vcmpsd_avx(auVar4,ZEXT816(0x40862e42fefa39ef),2);
      auVar4 = vcmpsd_avx(auVar4,ZEXT816(0xc0874046dfefd9d0),5);
      if (NAN((double)CONCAT44(auVar4._4_4_ & auVar6._4_4_,auVar4._0_4_ & auVar6._0_4_))) {
        if ((ulonglong)ABS(in_XMM0_Qa) < 0x3e50000000000001) {
          return in_XMM0_Qa + 1.0;
        }
        auVar6._8_8_ = 0;
        auVar6._0_8_ = in_XMM0_Qa * 92.33248261689366;
        auVar4 = vroundsd_avx(auVar6,auVar6,3);
        uVar2 = (uint)(in_XMM0_Qa * 92.33248261689366);
        dVar3 = auVar4._0_8_ * -2.5728046223276688e-14 +
                auVar4._0_8_ * -0.010830424696223417 + in_XMM0_Qa;
        uVar1 = (ulonglong)(uVar2 & 0x3f);
        uVar2 = (int)uVar2 >> 6;
        dVar3 = ((dVar3 * (dVar3 * (dVar3 * (dVar3 * 0.001388888888888889 + 0.008333333333333333) +
                                   0.041666666666666664) + 0.16666666666666666) + 0.5) *
                 dVar3 * dVar3 + dVar3) * *(double *)(&DAT_1406700d0 + uVar1 * 8) +
                *(double *)(&DAT_1406704d0 + uVar1 * 8) + *(double *)(&DAT_1406702d0 + uVar1 * 8);
        if ((-0x3fe < (int)uVar2) || ((-0x3ff < (int)uVar2 && (1.0 <= dVar3)))) {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar3;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = (ulonglong)uVar2 << 0x34;
          auVar4 = vpaddq_avx(auVar5,auVar9);
          return auVar4._0_8_;
        }
        dVar3 = dVar3 * (double)(1L << ((char)uVar2 + 0x32U & 0x3f));
      }
      else if (709.782712893384 < in_XMM0_Qa) {
        dVar3 = (double)FUN_14015c500(param_1,0x7ff0000000000000,3);
      }
      else if (in_XMM0_Qa < -745.1332191019411) {
        dVar3 = (double)FUN_14015c500(param_1,0,2);
      }
      else {
        dVar3 = 4.94065645841247e-324;
      }
      return dVar3;
    }
    if (NAN((double)-(ulonglong)(in_XMM0_Qa <= 709.782712893384 && -744.0346068132731 <= in_XMM0_Qa)
           )) {
      if ((ulonglong)ABS(in_XMM0_Qa) < 0x3e50000000000001) {
        return in_XMM0_Qa + 1.0;
      }
      uVar7 = (uint)(in_XMM0_Qa * 92.33248261689366);
      uVar1 = (ulonglong)(uVar7 & 0x3f);
      uVar2 = (int)uVar7 >> 6;
      dVar8 = (double)(int)uVar7 * -2.5728046223276688e-14 +
              in_XMM0_Qa + (double)(int)uVar7 * -0.010830424696223417;
      dVar3 = dVar8 * dVar8;
      in_XMM0_Qa = ((dVar8 * 0.16666666666666666 + 0.5) * dVar3 + dVar8 +
                   ((dVar8 * 0.001388888888888889 + 0.008333333333333333) * dVar8 +
                   0.041666666666666664) * dVar3 * dVar3) * *(double *)(&DAT_1406700d0 + uVar1 * 8)
                   + *(double *)(&DAT_1406704d0 + uVar1 * 8) +
                   *(double *)(&DAT_1406702d0 + uVar1 * 8);
      if ((-0x3fe < (int)uVar2) || ((-0x3ff < (int)uVar2 && (1.0 <= in_XMM0_Qa)))) {
        return (double)((longlong)in_XMM0_Qa + ((ulonglong)uVar2 << 0x34));
      }
      in_XMM0_Qa = in_XMM0_Qa * (double)(1L << ((char)uVar2 + 0x32U & 0x3f));
    }
    else if (709.782712893384 < in_XMM0_Qa) {
      in_XMM0_Qa = (double)FUN_14015c500(param_1,dVar3,3);
    }
    else if (in_XMM0_Qa < -745.1332191019411) {
      in_XMM0_Qa = (double)FUN_14015c500(param_1,dVar3,2);
    }
    else {
      in_XMM0_Qa = 4.94065645841247e-324;
    }
  }
  else if (in_XMM0_Qa != INFINITY) {
    if (in_XMM0_Qa == -INFINITY) {
      return 0.0;
    }
    in_XMM0_Qa = (double)((ulonglong)in_XMM0_Qa | 0x8000000000000);
  }
  return in_XMM0_Qa;
}



/* 14014dfc0  FUN_14014dfc0  size=178 */

/* WARNING: Removing unreachable block (ram,0x00014014e040) */
/* WARNING: Removing unreachable block (ram,0x00014014e032) */
/* WARNING: Removing unreachable block (ram,0x00014014dfd7) */
/* [analysis] engine; 178 bytes, 50 instrs, 6 branches; callers: 0, callees: 0 */

undefined8 FUN_14014dfc0(void)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  byte in_XCR0;
  
  DAT_140807a04 = 0;
  DAT_140807a08 = 0;
  lVar1 = cpuid_Version_info(1);
  if ((*(uint *)(lVar1 + 0xc) & 0x18001000) == 0x18001000) {
    uVar3 = xinuse(0);
    if ((in_XCR0 & (byte)uVar3 & 6) == 6) {
      DAT_140807a04 = 1;
      DAT_140807a08 = 1;
    }
    else {
      DAT_140807a04 = 0;
    }
  }
  if ((DAT_140807a04 != 0) && (piVar2 = (int *)cpuid_basic_info(0), 6 < *piVar2)) {
    lVar1 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar1 + 4) & 0x20) != 0) {
      DAT_140807a08 = 3;
      DAT_140807a04 = 3;
      return 0;
    }
  }
  return 0;
}



/* 14014e080  FUN_14014e080  size=195 */

/* [analysis] engine; 195 bytes, 54 instrs, 2 branches; callers: 3, callees: 4 */

void FUN_14014e080(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_res8 [2];
  uint local_res10 [2];
  
  local_res10[0] = 0;
  FUN_14015c660(local_res10,0x1f);
  local_res8[0] = local_res10[0];
  uVar4 = param_1 | 0x20;
  if ((param_1 & 0x18) == 0) {
    uVar4 = param_1;
  }
  uVar3 = uVar4 >> 5 & 1;
  uVar1 = uVar3 | 2;
  if ((uVar4 & 0x10) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 4;
  if ((uVar4 & 8) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = uVar3 | 8;
  if ((uVar4 & 4) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 0x10;
  if ((uVar4 & 1) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = FUN_14015c070(uVar3);
  local_res8[0] = local_res8[0] | uVar1;
  FUN_14015c6b0(local_res8,0x1f);
  if ((uVar4 & 1) != 0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x21;
    return;
  }
  if ((uVar4 & 0x1c) != 0) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x22;
  }
  return;
}



/* 14014e150  FUN_14014e150  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14014e150(void)

{
  FUN_14014e180();
  return;
}



/* 14014e180  FUN_14014e180  size=778 */

/* [analysis] win32-platform; 778 bytes, 222 instrs, 33 branches; api: RaiseException
   (KERNEL32.DLL); callers: 2, callees: 2 */

void FUN_14014e180(uint *param_1,ulonglong *param_2,ulonglong param_3,int param_4,uint *param_5,
                  uint *param_6,int param_7)

{
  uint uVar1;
  ulonglong uVar2;
  DWORD dwExceptionCode;
  uint *local_res8;
  
  dwExceptionCode = 0xc000000d;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    dwExceptionCode = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    dwExceptionCode = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    dwExceptionCode = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    dwExceptionCode = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    dwExceptionCode = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 7) << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 9) << 3) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 10) << 2) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~((int)(*param_2 >> 0xb) * 2) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~((uint)*param_2 >> 0xc) ^ param_1[2]) & 1;
  local_res8 = param_1;
  uVar2 = FUN_1401544c0();
  if ((uVar2 & 1) != 0) {
    local_res8[3] = local_res8[3] | 0x10;
  }
  if ((uVar2 & 4) != 0) {
    local_res8[3] = local_res8[3] | 8;
  }
  if ((uVar2 & 8) != 0) {
    local_res8[3] = local_res8[3] | 4;
  }
  if ((uVar2 & 0x10) != 0) {
    local_res8[3] = local_res8[3] | 2;
  }
  if ((uVar2 & 0x20) != 0) {
    local_res8[3] = local_res8[3] | 1;
  }
  uVar1 = (uint)*param_2 & 0x6000;
  if (uVar1 == 0) {
    *local_res8 = *local_res8 & 0xfffffffc;
  }
  else if (uVar1 == 0x2000) {
    *local_res8 = *local_res8 & 0xfffffffd;
    *local_res8 = *local_res8 | 1;
  }
  else if (uVar1 == 0x4000) {
    *local_res8 = *local_res8 & 0xfffffffe;
    *local_res8 = *local_res8 | 2;
  }
  else if (uVar1 == 0x6000) {
    *local_res8 = *local_res8 | 3;
  }
  *local_res8 = *local_res8 ^ (param_4 << 5 ^ *local_res8) & 0x1ffe0;
  local_res8[8] = local_res8[8] | 1;
  if (param_7 == 0) {
    local_res8[8] = local_res8[8] & 0xffffffe3 | 2;
    *(undefined8 *)(local_res8 + 4) = *(undefined8 *)param_5;
    local_res8[0x18] = local_res8[0x18] | 1;
    local_res8[0x18] = local_res8[0x18] & 0xffffffe3 | 2;
    *(undefined8 *)(local_res8 + 0x14) = *(undefined8 *)param_6;
  }
  else {
    local_res8[8] = local_res8[8] & 0xffffffe1;
    local_res8[4] = *param_5;
    local_res8[0x18] = local_res8[0x18] | 1;
    local_res8[0x18] = local_res8[0x18] & 0xffffffe1;
    local_res8[0x14] = *param_6;
  }
  FUN_1401543e0();
  RaiseException(dwExceptionCode,0,1,(ULONG_PTR *)&local_res8);
  if ((local_res8[2] & 0x10) != 0) {
    *param_2 = *param_2 & 0xffffffffffffff7f;
  }
  if ((local_res8[2] & 8) != 0) {
    *param_2 = *param_2 & 0xfffffffffffffdff;
  }
  if ((local_res8[2] & 4) != 0) {
    *param_2 = *param_2 & 0xfffffffffffffbff;
  }
  if ((local_res8[2] & 2) != 0) {
    *param_2 = *param_2 & 0xfffffffffffff7ff;
  }
  if ((local_res8[2] & 1) != 0) {
    *param_2 = *param_2 & 0xffffffffffffefff;
  }
  uVar1 = *local_res8 & 3;
  if (uVar1 == 0) {
    *param_2 = *param_2 & 0xffffffffffff9fff;
  }
  else if (uVar1 == 1) {
    *param_2 = *param_2 & 0xffffffffffffbfff;
    *param_2 = *param_2 | 0x2000;
  }
  else if (uVar1 == 2) {
    *param_2 = *param_2 & 0xffffffffffffdfff;
    *param_2 = *param_2 | 0x4000;
  }
  else if (uVar1 == 3) {
    *param_2 = *param_2 | 0x6000;
  }
  if (param_7 == 0) {
    *(undefined8 *)param_6 = *(undefined8 *)(local_res8 + 0x14);
  }
  else {
    *param_6 = local_res8[0x14];
  }
  return;
}



/* 14014e490  FUN_14014e490  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14014e490(void)

{
  FUN_14014e180();
  return;
}



/* 14014e4c0  FUN_14014e4c0  size=51 */

/* [analysis] engine; 51 bytes, 15 instrs, 3 branches; callers: 4, callees: 1 */

void FUN_14014e4c0(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x21;
  }
  else if ((param_1 == 2) || (param_1 == 3)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x22;
    return;
  }
  return;
}



/* 14014e500  FUN_14014e500  size=217 */

/* [analysis] engine; 217 bytes, 51 instrs, 7 branches; callers: 2, callees: 3 */

double FUN_14014e500(double param_1)

{
  double dVar1;
  short sVar2;
  double dVar3;
  
  sVar2 = FUN_14014db00();
  if (sVar2 != 0) {
    if (sVar2 == 1) {
      if ((longlong)param_1 < 0) goto LAB_14014e53f;
    }
    else if (sVar2 != 2) {
LAB_14014e53f:
      if (param_1 < -1.0) {
        FUN_14014e080(1);
        return 0.0;
      }
      if (param_1 == -1.0) {
        FUN_14014e080(4);
        return 0.0;
      }
      dVar1 = param_1 + 1.0;
      dVar3 = (double)FUN_14014e5e0(dVar1);
      return dVar3 - ((dVar1 - 1.0) - param_1) / dVar1;
    }
  }
  return param_1;
}



/* 14014e5e0  FUN_14014e5e0  size=1242 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1242 bytes, 229 instrs, 19 branches; callers: 64, callees: 1 */

double FUN_14014e5e0(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 in_ZMM0 [64];
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  
  dVar4 = in_ZMM0._0_8_;
  auVar5 = in_ZMM0._0_16_;
  if (DAT_140807a04 == 0) {
    dVar3 = ABS(dVar4);
    if ((ulonglong)dVar3 < 0x7ff0000000000000) {
      dVar11 = (double)(int)(((ulonglong)dVar4 >> 0x34) - 0x3ff);
      dVar7 = (double)((ulonglong)dVar4 & (ulonglong)DAT_14066a1a0);
      dVar6 = dVar4;
      if (dVar11 == -1023.0) {
        dVar7 = (double)((ulonglong)dVar7 | DAT_14066a200) - 1.0;
        dVar6 = (double)((ulonglong)dVar7 & (ulonglong)DAT_14066a1a0);
        dVar11 = (double)(int)((uint)((ulonglong)dVar7 >> 0x34) - 0x7fd);
        dVar7 = dVar6;
      }
      uVar1 = ((ulonglong)dVar6 & 0xff00000000000) + ((ulonglong)dVar6 & 0x80000000000) * 2;
      if (ABS(dVar4 - 1.0) < 0.0625) {
        dVar4 = dVar4 - 1.0;
        dVar3 = dVar4 / (dVar4 + 2.0);
        dVar6 = dVar3 + dVar3;
        dVar7 = dVar6 * dVar6;
        dVar11 = dVar7 * dVar6;
        return dVar4 + (((dVar7 * 0.012500000003771751 + 0.08333333333333179) * dVar11 +
                        (dVar7 * 0.0004348877777076146 + 0.0022321399879194482) *
                        dVar11 * dVar11 * dVar6) - dVar4 * dVar3);
      }
      uVar2 = uVar1 >> 0x2c;
      if (0.0 < dVar4) {
        dVar3 = ((double)(uVar1 | (ulonglong)DAT_14066a230) -
                (double)((ulonglong)dVar7 | (ulonglong)DAT_14066a230)) *
                *(double *)(&DAT_140671700 + uVar2 * 8);
        dVar4 = dVar3 * dVar3;
        return *(double *)(&DAT_1406706e0 + uVar2 * 8) + dVar11 * 0.6931471228599548 +
               *(double *)(&DAT_140670ef0 + uVar2 * 8) +
               (dVar11 * 5.7699990475432854e-08 -
               ((dVar3 * 0.3333333333333333 + 0.5) * dVar4 + dVar3 +
               ((dVar3 * 0.16666666666666666 + 0.2) * dVar3 + 0.25) * dVar4 * dVar4));
      }
      if (dVar4 == 0.0) {
        dVar4 = (double)FUN_14015c770(dVar3,param_2,1);
        return dVar4;
      }
    }
    else {
      if (dVar4 == INFINITY) {
        return INFINITY;
      }
      if (dVar4 != -INFINITY) {
        return (double)((ulonglong)dVar4 | 0x8000000000000);
      }
    }
    dVar4 = (double)FUN_14015c770(dVar3,param_2,2);
                    /* WARNING: Read-only address (ram,0x00014066a160) is written */
                    /* WARNING: Read-only address (ram,0x00014066a1a0) is written */
                    /* WARNING: Read-only address (ram,0x00014066a1b0) is written */
                    /* WARNING: Read-only address (ram,0x00014066a1d0) is written */
                    /* WARNING: Read-only address (ram,0x00014066a1e0) is written */
                    /* WARNING: Read-only address (ram,0x00014066a200) is written */
                    /* WARNING: Read-only address (ram,0x00014066a230) is written */
                    /* WARNING: Read-only address (ram,0x00014066a2c0) is written */
                    /* WARNING: Read-only address (ram,0x00014066a2e0) is written */
    return dVar4;
  }
  auVar8 = vpsrlq_avx(auVar5,0x34);
  auVar8 = vpsubq_avx(auVar8,_DAT_14066a1b0);
  auVar8 = vcvtdq2pd_avx(auVar8);
  dVar3 = auVar8._0_8_;
  auVar8 = vpand_avx(auVar5,_DAT_14066a160);
  if (auVar8._0_8_ == INFINITY) {
    if (dVar4 != INFINITY) {
      if (dVar4 == -INFINITY) goto LAB_14014eab0;
      dVar4 = (double)FUN_14015c770(param_1,(ulonglong)dVar4 | 0x8000000000000,3);
    }
    return dVar4;
  }
  if (0.0 < dVar4) {
    auVar8 = vpand_avx(auVar5,_DAT_14066a1a0);
    if (dVar3 == -1023.0) {
      auVar5 = vpor_avx(auVar8,_DAT_14066a200);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar5._0_8_ - 1.0;
      auVar10 = vpsrlq_avx(auVar8,0x34);
      auVar5 = vpand_avx(auVar8,_DAT_14066a1a0);
      auVar8 = vpsubd_avx(auVar10,_DAT_14066a2c0);
      auVar8 = vcvtdq2pd_avx(auVar8);
      dVar3 = auVar8._0_8_;
      auVar8 = auVar5;
    }
    auVar10 = vpand_avx(auVar5,_DAT_14066a1d0);
    auVar9 = vpand_avx(auVar5,_DAT_14066a1e0);
    auVar9 = vpsllq_avx(auVar9,1);
    auVar10 = vpaddq_avx(auVar9,auVar10);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar4 - 1.0;
    auVar9 = vpand_avx(auVar9,_DAT_14066a2e0);
    if (auVar9._0_8_ < 0.0625) {
      dVar7 = auVar5._0_8_ - 1.0;
      dVar11 = dVar7 / (dVar7 + 2.0);
      dVar4 = dVar11 + dVar11;
      dVar3 = dVar4 * dVar4;
      dVar6 = dVar3 * dVar4;
      return dVar7 + (((dVar3 * 0.0004348877777076146 + 0.0022321399879194482) *
                       dVar6 * dVar6 * dVar4 +
                      (dVar3 * 0.012500000003771751 + 0.08333333333333179) * dVar6) - dVar7 * dVar11
                     );
    }
    uVar1 = auVar10._0_8_ >> 0x2c;
    auVar5 = vpor_avx(auVar8,_DAT_14066a230);
    auVar8 = vpor_avx(auVar10,_DAT_14066a230);
    dVar4 = (auVar8._0_8_ - auVar5._0_8_) * *(double *)(&DAT_140671700 + uVar1 * 8);
    dVar6 = dVar4 * dVar4;
    return dVar3 * 0.6931471228599548 + *(double *)(&DAT_1406706e0 + uVar1 * 8) +
           *(double *)(&DAT_140670ef0 + uVar1 * 8) +
           (dVar3 * 5.7699990475432854e-08 -
           ((dVar4 * (dVar4 * 0.16666666666666666 + 0.2) + 0.25) * dVar6 * dVar6 +
           (dVar4 * 0.3333333333333333 + 0.5) * dVar6 + dVar4));
  }
  if (dVar4 == 0.0) {
    dVar4 = (double)FUN_14015c770(param_1,0xfff0000000000000,1);
    return dVar4;
  }
LAB_14014eab0:
  dVar4 = (double)FUN_14015c770(param_1,0xfff8000000000000,2);
  return dVar4;
}



/* 14014eb10  FUN_14014eb10  size=184 */

/* [analysis] engine; 184 bytes, 41 instrs, 4 branches; callers: 463, callees: 2 */

double FUN_14014eb10(double param_1)

{
  double dVar1;
  
  if (((uint)((ulonglong)param_1 >> 0x20) & 0x7ff00000) == 0x7ff00000) {
    if (((ulonglong)param_1 & 0xfffffffffffff) != 0) {
      dVar1 = (double)FUN_140155f30(param_1);
      return dVar1;
    }
    if ((longlong)param_1 < 0) goto LAB_14014eb58;
  }
  if (-1 < (longlong)param_1 || ABS(param_1) == 0.0) {
    return SQRT(param_1);
  }
LAB_14014eb58:
  dVar1 = (double)FUN_140155cb0(&DAT_14066a13c,5,0xfff8000000000000,1,8,0x21,param_1,0,1);
  return dVar1;
}



/* 14014ebc8  FUN_14014ebc8  size=144 */

/* [analysis] win32-platform; 144 bytes, 51 instrs, 24 branches; api: MultiByteToWideChar
   (KERNEL32.DLL); callers: 18, callees: 0 */

void FUN_14014ebc8(UINT param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWSTR param_5,int param_6)

{
  bool bVar1;
  
  if (param_1 < 0xdead) {
    if (param_1 != 0xdeac) {
      if (param_1 < 0xc434) {
        if ((((param_1 != 0xc433) && (param_1 != 0x2a)) && (param_1 != 0xc42c)) &&
           ((param_1 != 0xc42d && (param_1 != 0xc42e)))) {
          bVar1 = param_1 == 0xc431;
LAB_14014ec15:
          if (!bVar1) goto LAB_14014ec19;
        }
      }
      else if (param_1 != 0xc435) {
        if (param_1 == 0xd698) goto LAB_14014ec53;
        if (param_1 != 0xdeaa) {
          bVar1 = param_1 == 0xdeab;
          goto LAB_14014ec15;
        }
      }
    }
  }
  else if ((((param_1 != 0xdead) && (param_1 != 0xdeae)) && (param_1 != 0xdeaf)) &&
          (((param_1 != 0xdeb0 && (param_1 != 0xdeb1)) &&
           ((param_1 != 0xdeb2 && ((param_1 != 0xdeb3 && (param_1 != 65000)))))))) {
    if (param_1 != 0xfde9) goto LAB_14014ec19;
LAB_14014ec53:
    param_2 = param_2 & 8;
    goto LAB_14014ec19;
  }
  param_2 = 0;
LAB_14014ec19:
                    /* WARNING: Could not recover jumptable at 0x00014014ec19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MultiByteToWideChar(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* 14014ec58  FUN_14014ec58  size=189 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 189 bytes, 53 instrs, 9 branches; api: GetFileAttributesExW
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL); callers: 2, callees: 5 */

undefined4 FUN_14014ec58(LPCWSTR param_1,uint param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_58 [32];
  ulonglong local_38 [4];
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  if ((param_1 == (LPCWSTR)0x0) || ((param_2 & 0xfffffff9) != 0)) {
    puVar4 = (undefined4 *)FUN_140140464();
    *puVar4 = 0;
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    uVar3 = 0x16;
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_18 = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    BVar1 = GetFileAttributesExW(param_1,GetFileExInfoStandard,local_38);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      FUN_140140418(DVar2);
    }
    else {
      if ((((local_38[0] & 0x10) != 0) || ((local_38[0] & 1) == 0)) || ((param_2 >> 1 & 1) == 0)) {
        return 0;
      }
      puVar4 = (undefined4 *)FUN_140140464();
      *puVar4 = 5;
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0xd;
    }
    puVar4 = (undefined4 *)FUN_140140488();
    uVar3 = *puVar4;
  }
  return uVar3;
}



/* 14014ed20  FUN_14014ed20  size=546 */

/* [analysis] engine; 546 bytes, 113 instrs, 10 branches; callers: 0, callees: 4 */

double FUN_14014ed20(double param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  uVar2 = (uint)((ulonglong)param_1 >> 0x34) & 0x7ff;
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
        dVar4 = (double)FUN_14014f060(0);
        return dVar4;
      }
      if (0xc090cbffffffffff < (ulonglong)param_1) {
        dVar4 = (double)FUN_14014f0b0(0);
        return dVar4;
      }
    }
    if (0x811a000000000000 < (ulonglong)((longlong)param_1 * 2)) {
      uVar2 = 0;
    }
  }
  dVar4 = param_1 + 26388279066624.0;
  param_1 = param_1 - (dVar4 - 26388279066624.0);
  dVar5 = param_1 * param_1;
  dVar3 = (double)(((longlong)dVar4 << 0x2c) +
                  *(longlong *)(&DAT_14066a418 + ((ulonglong)dVar4 & 0xff) * 0x10));
  dVar5 = dVar5 * dVar5 * (param_1 * 0.0013332074570119598 + 0.009618131975721055) +
          dVar5 * (param_1 * 0.0555041086686087 + 0.24022650695909065) +
          param_1 * 0.6931471805599453 +
          *(double *)(&DAT_14066a410 + ((ulonglong)dVar4 & 0xff) * 0x10);
  if (uVar2 != 0) {
    return dVar3 * dVar5 + dVar3;
  }
  if (((ulonglong)dVar4 & 0x80000000) == 0) {
    dVar4 = dVar5 * (double)((longlong)dVar3 + -0x10000000000000) +
            (double)((longlong)dVar3 + -0x10000000000000);
    dVar4 = (double)FUN_14014ef50(dVar4 + dVar4);
    return dVar4;
  }
  dVar3 = (double)((longlong)dVar3 + 0x3fe0000000000000);
  dVar4 = dVar3 * dVar5 + dVar3;
  if (dVar4 < 1.0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = ((dVar3 - dVar4) + dVar3 * dVar5 + (1.0 - (dVar4 + 1.0)) + dVar4 + dVar4 + 1.0) -
                   1.0;
    auVar1 = vcmpsd_avx(auVar6,ZEXT816(0),0);
    auVar1 = vblendvpd_avx(auVar6,ZEXT816(0),auVar1);
    dVar4 = auVar1._0_8_;
  }
  dVar4 = (double)FUN_14014ef90(dVar4 * 2.2250738585072014e-308);
  return dVar4;
}



/* 14014ef50  FUN_14014ef50  size=61 */

/* [analysis] engine; 61 bytes, 15 instrs, 1 branches; callers: 4, callees: 1 */

undefined4 FUN_14014ef50(double param_1)

{
  undefined4 *puVar1;
  
  if (INFINITY <= ABS(param_1)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x22;
  }
  return SUB84(param_1,0);
}



/* 14014ef90  FUN_14014ef90  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 2 branches; callers: 4, callees: 1 */

undefined4 FUN_14014ef90(double param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0.0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x22;
  }
  return SUB84(param_1,0);
}



/* 14014efc0  FUN_14014efc0  size=81 */

/* [analysis] engine; 81 bytes, 19 instrs, 2 branches; callers: 2, callees: 1 */

double FUN_14014efc0(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  
  if (param_1 == 0) {
    dVar2 = 1.0;
  }
  else {
    dVar2 = -1.0;
  }
  puVar1 = (undefined4 *)FUN_140140488();
  *puVar1 = 0x22;
  return dVar2 * INFINITY;
}



/* 14014f020  FUN_14014f020  size=55 */

/* [analysis] engine; 55 bytes, 15 instrs, 1 branches; callers: 2, callees: 1 */

double FUN_14014f020(double param_1)

{
  undefined4 *puVar1;
  
  if (!NAN(param_1) && !NAN(param_1)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x21;
  }
  return (param_1 - param_1) / (param_1 - param_1);
}



/* 14014f060  FUN_14014f060  size=74 */

/* [analysis] engine; 74 bytes, 17 instrs, 2 branches; callers: 6, callees: 1 */

double FUN_14014f060(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  
  if (param_1 == 0) {
    dVar2 = 3.105036184601418e+231;
  }
  else {
    dVar2 = -3.105036184601418e+231;
  }
  puVar1 = (undefined4 *)FUN_140140488();
  *puVar1 = 0x22;
  return dVar2 * 3.105036184601418e+231;
}



/* 14014f0b0  FUN_14014f0b0  size=17 */

/* [analysis] engine; 17 bytes, 6 instrs, 1 branches; callers: 6, callees: 0 */

undefined8 FUN_14014f0b0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return 0x8000000000000000;
}



/* 14014f1b0  FUN_14014f1b0  size=81 */

/* [analysis] engine; 81 bytes, 19 instrs, 2 branches; callers: 2, callees: 1 */

float FUN_14014f1b0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  
  if (param_1 == 0) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = -1.0;
  }
  puVar1 = (undefined4 *)FUN_140140488();
  *puVar1 = 0x22;
  return fVar2 * INFINITY;
}



/* 14014f210  FUN_14014f210  size=54 */

/* [analysis] engine; 54 bytes, 15 instrs, 1 branches; callers: 2, callees: 1 */

float FUN_14014f210(float param_1)

{
  undefined4 *puVar1;
  
  if (!NAN(param_1)) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x21;
  }
  return (param_1 - param_1) / (param_1 - param_1);
}



/* 14014f250  FUN_14014f250  size=74 */

/* [analysis] engine; 74 bytes, 17 instrs, 2 branches; callers: 2, callees: 1 */

float FUN_14014f250(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  
  if (param_1 == 0) {
    fVar2 = 1.5845633e+29;
  }
  else {
    fVar2 = -1.5845633e+29;
  }
  puVar1 = (undefined4 *)FUN_140140488();
  *puVar1 = 0x22;
  return fVar2 * 1.5845633e+29;
}



/* 14014f2a0  FUN_14014f2a0  size=17 */

/* [analysis] engine; 17 bytes, 6 instrs, 1 branches; callers: 2, callees: 0 */

undefined8 FUN_14014f2a0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return 0x80000000;
}



/* 14014f2b4  _getdrive  size=246 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 246 bytes, 66 instrs, 9 branches; api: GetCurrentDirectoryW
   (KERNEL32.DLL); callers: 2, callees: 5 */

int __cdecl _getdrive(void)

{
  WCHAR WVar1;
  DWORD DVar2;
  LPWSTR lpBuffer;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_248 [32];
  WCHAR local_228;
  short local_226;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_248;
  FUN_1405f43a0(&local_228,0,0x20a);
  DVar2 = GetCurrentDirectoryW(0x105,&local_228);
  if (0x104 < DVar2) {
    lpBuffer = (LPWSTR)_calloc_base(DVar2 + 1,2);
    iVar5 = 0;
    if ((lpBuffer == (LPWSTR)0x0) || (DVar2 = GetCurrentDirectoryW(DVar2 + 1,lpBuffer), DVar2 == 0))
    {
      puVar3 = (undefined4 *)FUN_140140488();
      *puVar3 = 0xc;
    }
    else if ((*lpBuffer != L'\0') && (lpBuffer[1] == L':')) {
      WVar1 = *lpBuffer;
      uVar4 = (ushort)WVar1 - 0x20;
      if (0x19 < (ushort)WVar1 - 0x61) {
        uVar4 = (uint)(ushort)WVar1;
      }
      iVar5 = uVar4 - 0x40;
    }
    FUN_14014aa00(lpBuffer);
    return iVar5;
  }
  if (local_228 == L'\0') {
    return 0;
  }
  if (local_226 != 0x3a) {
    return 0;
  }
  uVar4 = (ushort)local_228 - 0x20;
  if (0x19 < (ushort)local_228 - 0x61) {
    uVar4 = (uint)(ushort)local_228;
  }
  return uVar4 - 0x40;
}



/* 14014f3ac  FUN_14014f3ac  size=113 */

/* [analysis] win32-platform; 113 bytes, 35 instrs, 5 branches; api: GetFullPathNameW
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL); callers: 2, callees: 2 */

undefined4 FUN_14014f3ac(longlong param_1,undefined8 *param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  
  DVar1 = GetFullPathNameW((LPCWSTR)*param_2,*(DWORD *)(param_1 + 0x18),*(LPWSTR *)(param_1 + 0x10),
                           (LPWSTR *)0x0);
  uVar3 = (ulonglong)DVar1;
  if (uVar3 == 0) {
    DVar1 = GetLastError();
    FUN_140140418(DVar1);
    puVar4 = (undefined4 *)FUN_140140488();
    uVar2 = *puVar4;
  }
  else if (*(ulonglong *)(param_1 + 0x18) < uVar3) {
    if (*(char *)(param_1 + 0x28) != '\0') {
      *(undefined1 *)(param_1 + 0x28) = 0;
    }
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x22;
    uVar2 = 0x22;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    *(ulonglong *)(param_1 + 0x20) = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}



/* 14014f420  FUN_14014f420  size=235 */

/* [analysis] win32-platform; 235 bytes, 68 instrs, 7 branches; api: GetFullPathNameW
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL), FUN_14014aa00, _malloc_base; callers: 2, callees: 2
    */

uint FUN_14014f420(longlong param_1,undefined8 *param_2)

{
  DWORD DVar1;
  uint uVar2;
  uint *puVar3;
  LPWSTR lpBuffer;
  ulonglong uVar4;
  
  DVar1 = GetFullPathNameW((LPCWSTR)*param_2,*(DWORD *)(param_1 + 0x18),*(LPWSTR *)(param_1 + 0x10),
                           (LPWSTR *)0x0);
  uVar4 = (ulonglong)DVar1;
  if (DVar1 == 0) {
LAB_14014f45b:
    DVar1 = GetLastError();
    FUN_140140418(DVar1);
    puVar3 = (uint *)FUN_140140488();
    uVar2 = *puVar3;
  }
  else {
    if (*(ulonglong *)(param_1 + 0x18) < uVar4) {
      if (*(char *)(param_1 + 0x28) != '\0') {
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x10));
        *(undefined1 *)(param_1 + 0x28) = 0;
      }
      lpBuffer = (LPWSTR)_malloc_base(uVar4 * 2 + 2);
      *(LPWSTR *)(param_1 + 0x10) = lpBuffer;
      uVar2 = ~-(uint)(lpBuffer != (LPWSTR)0x0) & 0xc;
      if (lpBuffer != (LPWSTR)0x0) {
        uVar2 = 0;
      }
      *(bool *)(param_1 + 0x28) = lpBuffer != (LPWSTR)0x0;
      uVar4 = -(ulonglong)(lpBuffer != (LPWSTR)0x0) & uVar4 + 1;
      *(ulonglong *)(param_1 + 0x18) = uVar4;
      if (uVar2 != 0) {
        return uVar2;
      }
      DVar1 = GetFullPathNameW((LPCWSTR)*param_2,(DWORD)uVar4,lpBuffer,(LPWSTR *)0x0);
      if ((ulonglong)DVar1 == 0) goto LAB_14014f45b;
      *(ulonglong *)(param_1 + 0x20) = (ulonglong)DVar1;
    }
    else {
      *(ulonglong *)(param_1 + 0x20) = uVar4;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 14014f50c  FUN_14014f50c  size=225 */

/* [analysis] engine; 225 bytes, 64 instrs, 12 branches; api: _malloc_base; callers: 2, callees: 4
    */

longlong FUN_14014f50c(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  
  lVar4 = param_1[2];
  if ((lVar4 == 0) || (param_1[4] == 0)) {
    return 0;
  }
  if (*(char *)(param_1 + 5) != '\0') goto LAB_14014f5b7;
  lVar4 = _malloc_base(param_1[4] * 2);
  uVar1 = param_1[3];
  lVar2 = param_1[2];
  uVar3 = param_1[4];
  if (uVar1 == 0) goto LAB_14014f5b7;
  if (lVar4 == 0) {
LAB_14014f569:
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x16;
  }
  else {
    if ((lVar2 != 0) && (uVar1 <= uVar3)) {
      FUN_1405f3b80(lVar4,lVar2,uVar1);
      goto LAB_14014f5b7;
    }
    FUN_1405f43a0(lVar4,0,uVar3);
    if (lVar2 == 0) goto LAB_14014f569;
    if (uVar1 <= uVar3) goto LAB_14014f5b7;
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x22;
  }
  FUN_14012fb04();
LAB_14014f5b7:
  param_1[4] = 0;
  param_1[2] = *param_1;
  param_1[3] = param_1[1];
  return lVar4;
}



/* 14014f5f0  FUN_14014f5f0  size=177 */

/* [analysis] engine; 177 bytes, 51 instrs, 6 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

longlong FUN_14014f5f0(longlong param_1,short *param_2,ulonglong param_3)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  short *local_res8;
  longlong local_38;
  ulonglong local_30;
  longlong local_28;
  ulonglong local_20;
  undefined8 local_18;
  char local_10;
  
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    uVar3 = 0x7fffffff;
    if (param_3 < 0x7fffffff) {
      uVar3 = (int)param_3;
    }
    lVar2 = FUN_14015cae4(param_1,uVar3);
  }
  else {
    local_18 = 0;
    local_10 = '\0';
    local_res8 = param_2;
    if (param_1 == 0) {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      FUN_14014f420(&local_38,&local_res8);
      lVar2 = FUN_14014f50c(&local_38);
      if (local_10 != '\0') {
        thunk_FUN_14014aa00(local_28);
      }
    }
    else {
      local_38 = param_1;
      local_30 = param_3;
      local_28 = param_1;
      local_20 = param_3;
      iVar1 = FUN_14014f3ac();
      lVar2 = 0;
      if (iVar1 == 0) {
        lVar2 = param_1;
      }
    }
  }
  return lVar2;
}



/* 14014f6b0  FUN_14014f6b0  size=88 */

/* [analysis] engine; 88 bytes, 28 instrs, 3 branches; callers: 3, callees: 1 */

short * FUN_14014f6b0(short *param_1,undefined8 param_2)

{
  short sVar1;
  longlong lVar2;
  
  sVar1 = *param_1;
  while( true ) {
    if (sVar1 == 0) {
      return (short *)0x0;
    }
    lVar2 = FUN_14015ef0c(param_2,sVar1);
    if (lVar2 != 0) break;
    sVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* 14014f708  FUN_14014f708  size=572 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014014f8eb) */
/* WARNING: Removing unreachable block (ram,0x00014014f8f6) */
/* [analysis] engine; 572 bytes, 164 instrs, 21 branches; callers: 0, callees: 9 */

longlong FUN_14014f708(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                      int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = param_1 - 0x76c;
  lVar5 = (longlong)param_2;
  if (((((((int)uVar4 < 0x46) || (0x44d < uVar4)) || (0xb < param_2 - 1U)) || (param_3 < 1)) ||
      ((*(int *)(&DAT_14066b570 + lVar5 * 4) - *(int *)(&DAT_14066b56c + lVar5 * 4) < param_3 &&
       (((cVar1 = __crt_time_is_leap_year<>(uVar4), cVar1 == '\0' || (param_2 != 2)) ||
        (0x1d < param_3)))))) || (((0x17 < param_4 || (0x3b < param_5)) || (0x3b < param_6)))) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    lVar5 = -1;
  }
  else {
    do {
      param_3 = param_3 + *(int *)(&DAT_14066b56c + lVar5 * 4);
      cVar1 = __crt_time_is_leap_year<>(uVar4);
      if ((cVar1 != '\0') && (2 < param_2)) {
        param_3 = param_3 + 1;
      }
      __tzset();
      iVar2 = FUN_14014feec();
      if (((iVar2 != 0) || (iVar2 = FUN_14014ff1c(), iVar2 != 0)) ||
         (iVar2 = FUN_14014ff4c(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar2 = param_1 + -0x76d;
      lVar5 = ((((longlong)
                 (((int)((iVar2 >> 0x1f & 3U) + iVar2) >> 2) + -0x11 +
                 ((param_1 + -0x641) / 400 - iVar2 / 100)) + ((longlong)(int)uVar4 + -0x46) * 0x16d
                + (longlong)param_3) * 0x18 + (longlong)(int)param_4) * 0x3c +
              (longlong)(int)param_5) * 0x3c + (longlong)(int)param_6;
    } while (param_7 == 1);
  }
  return lVar5;
}



/* 14014f950  __acrt_lowio_create_handle_array  size=165 */

/* [analysis] win32-platform; 165 bytes, 46 instrs, 4 branches; api: InitializeCriticalSectionEx
   (KERNEL32.DLL); callers: 2, callees: 2 */

undefined8 * __acrt_lowio_create_handle_array(void)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  
  puVar3 = (undefined8 *)_calloc_base(0x40);
  puVar5 = (undefined8 *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    if (puVar3 != puVar3 + 0x240) {
      puVar5 = puVar3 + 6;
      do {
        InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar5 + -6),4000,0);
        puVar5[-1] = 0xffffffffffffffff;
        puVar4 = (undefined1 *)((longlong)puVar5 + 0xe);
        *(byte *)((longlong)puVar5 + 0xd) = *(byte *)((longlong)puVar5 + 0xd) & 0xf8;
        uVar2 = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0xa0a0000;
        *(undefined1 *)((longlong)puVar5 + 0xc) = 10;
        do {
          *puVar4 = 0;
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar2 < 5);
        puVar1 = puVar5 + 3;
        puVar5 = puVar5 + 9;
      } while (puVar1 != puVar3 + 0x240);
    }
    puVar5 = puVar3;
  }
  FUN_14014aa00(0);
  return puVar5;
}



/* 14014f9f8  __acrt_lowio_destroy_handle_array  size=80 */

/* [analysis] win32-platform; 80 bytes, 23 instrs, 3 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 1, callees: 1 */

void __acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    for (lpCriticalSection = param_1;
        lpCriticalSection != (LPCRITICAL_SECTION)&param_1[0x73].LockCount;
        lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].SpinCount) {
      DeleteCriticalSection(lpCriticalSection);
    }
    FUN_14014aa00(param_1);
  }
  return;
}



/* 14014fa48  __acrt_lowio_ensure_fh_exists  size=168 */

/* [analysis] engine; 168 bytes, 47 instrs, 8 branches; callers: 2, callees: 5 */

undefined4 __acrt_lowio_ensure_fh_exists(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  if (param_1 < 0x2000) {
    uVar5 = 0;
    __acrt_lock(7);
    lVar4 = 0;
    iVar1 = DAT_140807930;
    while (iVar1 <= (int)param_1) {
      if ((&DAT_140807530)[lVar4] == 0) {
        lVar3 = __acrt_lowio_create_handle_array();
        (&DAT_140807530)[lVar4] = lVar3;
        if (lVar3 == 0) {
          uVar5 = 0xc;
          break;
        }
        iVar1 = DAT_140807930 + 0x40;
        DAT_140807930 = iVar1;
      }
      lVar4 = lVar4 + 1;
    }
    __acrt_unlock(7);
  }
  else {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 9;
    FUN_14012fb04();
    uVar5 = 9;
  }
  return uVar5;
}



/* 14014faf0  __acrt_lowio_lock_fh  size=39 */

/* [analysis] win32-platform; 39 bytes, 9 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL); callers: 6, callees: 0 */

void __acrt_lowio_lock_fh(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014014fb10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_140807530)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48));
  return;
}



/* 14014fb18  FUN_14014fb18  size=191 */

/* [analysis] win32-platform; 191 bytes, 54 instrs, 10 branches; api: SetStdHandle (KERNEL32.DLL);
   callers: 1, callees: 3 */

undefined8 FUN_14014fb18(uint param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *puVar2;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_140807930)) {
    if (*(longlong *)
         ((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
         (ulonglong)(param_1 & 0x3f) * 0x48) == -1) {
      iVar1 = FUN_14014670c();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_14014fb99;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_14014fb99:
      *(HANDLE *)
       ((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
       (ulonglong)(param_1 & 0x3f) * 0x48) = param_2;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_140140464();
  *puVar2 = 0;
  return 0xffffffff;
}



/* 14014fbd8  __acrt_lowio_unlock_fh  size=39 */

/* [analysis] win32-platform; 39 bytes, 9 instrs, 1 branches; api: LeaveCriticalSection
   (KERNEL32.DLL); callers: 10, callees: 0 */

void __acrt_lowio_unlock_fh(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014014fbf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_140807530)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48));
  return;
}



/* 14014fc00  _alloc_osfhnd  size=318 */

/* [analysis] win32-platform; 318 bytes, 83 instrs, 11 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 4 */

int __cdecl _alloc_osfhnd(void)

{
  LPCRITICAL_SECTION p_Var1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  
  __acrt_lock(7);
  uVar3 = 0xffffffff;
  iVar4 = 0;
  do {
    if (0x7f < iVar4) {
LAB_14014fd17:
      __acrt_unlock(7);
      return uVar3;
    }
    p_Var1 = (LPCRITICAL_SECTION)(&DAT_140807530)[iVar4];
    if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
      lVar2 = __acrt_lowio_create_handle_array();
      (&DAT_140807530)[iVar4] = lVar2;
      if (lVar2 != 0) {
        DAT_140807930 = DAT_140807930 + 0x40;
        uVar3 = iVar4 << 6;
        __acrt_lowio_lock_fh(uVar3);
        *(undefined1 *)((&DAT_140807530)[(longlong)(int)uVar3 >> 6] + 0x38) = 1;
      }
      goto LAB_14014fd17;
    }
    for (lpCriticalSection = p_Var1;
        lpCriticalSection != (LPCRITICAL_SECTION)&p_Var1[0x73].LockCount;
        lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].SpinCount) {
      if (((ulonglong)lpCriticalSection[1].OwningThread & 1) == 0) {
        EnterCriticalSection(lpCriticalSection);
        if (((ulonglong)lpCriticalSection[1].OwningThread & 1) == 0) {
          uVar3 = (int)(((longlong)lpCriticalSection - (longlong)p_Var1) / 0x48) + iVar4 * 0x40;
          *(undefined1 *)
           ((&DAT_140807530)[(longlong)(int)uVar3 >> 6] + 0x38 + (ulonglong)(uVar3 & 0x3f) * 0x48) =
               1;
          *(undefined8 *)
           ((&DAT_140807530)[(longlong)(int)uVar3 >> 6] + 0x28 + (ulonglong)(uVar3 & 0x3f) * 0x48) =
               0xffffffffffffffff;
          goto LAB_14014fd17;
        }
        LeaveCriticalSection(lpCriticalSection);
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



/* 14014fd40  FUN_14014fd40  size=186 */

/* [analysis] win32-platform; 186 bytes, 52 instrs, 11 branches; api: SetStdHandle (KERNEL32.DLL);
   callers: 2, callees: 3 */

undefined8 FUN_14014fd40(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_140807930)) {
    uVar2 = (ulonglong)(param_1 & 0x3f);
    if (((*(byte *)((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 + uVar2 * 0x48)
         & 1) != 0) &&
       (*(longlong *)
         ((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) != -1)) {
      iVar1 = FUN_14014670c();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_14014fdc0;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_14014fdc0:
      *(undefined8 *)
       ((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) =
           0xffffffffffffffff;
      return 0;
    }
  }
  puVar3 = (undefined4 *)FUN_140140488();
  *puVar3 = 9;
  puVar3 = (undefined4 *)FUN_140140464();
  *puVar3 = 0;
  return 0xffffffff;
}



/* 14014fdfc  FUN_14014fdfc  size=117 */

/* [analysis] engine; 117 bytes, 31 instrs, 6 branches; callers: 8, callees: 3 */

undefined8 FUN_14014fdfc(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_140140464();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_140807930)) {
      if ((*(byte *)((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        return *(undefined8 *)
                ((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
                (ulonglong)(param_1 & 0x3f) * 0x48);
      }
    }
    puVar1 = (undefined4 *)FUN_140140464();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 9;
    FUN_14012fb04();
  }
  return 0xffffffffffffffff;
}



/* 14014fec4  FUN_14014fec4  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined4 * FUN_14014fec4(void)

{
  return &DAT_140807a14;
}



/* 14014fecc  FUN_14014fecc  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined4 * FUN_14014fecc(void)

{
  return &DAT_140807a18;
}



/* 14014fed4  FUN_14014fed4  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined4 * FUN_14014fed4(void)

{
  return &DAT_140807a10;
}



/* 14014fedc  FUN_14014fedc  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 FUN_14014fedc(void)

{
  return DAT_140807a20;
}



/* 14014fee4  FUN_14014fee4  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 FUN_14014fee4(void)

{
  return DAT_140807a28;
}



/* 14014feec  FUN_14014feec  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 2 branches; callers: 5, callees: 2 */

undefined8 FUN_14014feec(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_140807a14;
    uVar2 = 0;
  }
  return uVar2;
}



/* 14014ff1c  FUN_14014ff1c  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 2 branches; callers: 5, callees: 2 */

undefined8 FUN_14014ff1c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_140807a18;
    uVar2 = 0;
  }
  return uVar2;
}



/* 14014ff4c  FUN_14014ff4c  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 2 branches; callers: 5, callees: 2 */

undefined8 FUN_14014ff4c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_140807a10;
    uVar2 = 0;
  }
  return uVar2;
}



/* 14014ff7c  common_gmtime_s<__int64>  size=408 */

/* [analysis] engine; 408 bytes, 108 instrs, 8 branches; callers: 0, callees: 3 */

int __cdecl common_gmtime_s<__int64>(tm *param_1,__int64 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  bool local_res8 [8];
  longlong local_res18 [2];
  
  if (param_1 != (tm *)0x0) {
    param_1->tm_sec = -1;
    param_1->tm_min = -1;
    param_1->tm_hour = -1;
    param_1->tm_mday = -1;
    param_1->tm_mon = -1;
    param_1->tm_year = -1;
    param_1->tm_wday = -1;
    param_1->tm_yday = -1;
    param_1->tm_isdst = -1;
    if (param_2 != (__int64 *)0x0) {
      local_res18[0] = *param_2;
      if ((local_res18[0] < -0xa8c0) || (0x79358efdf < local_res18[0])) {
        puVar2 = (undefined4 *)FUN_140140488();
        *puVar2 = 0x16;
        return 0x16;
      }
      local_res8[0] = false;
      iVar1 = compute_year(local_res18,local_res8);
      piVar6 = (int *)&DAT_14066b570;
      param_1->tm_year = iVar1;
      iVar5 = 1;
      iVar1 = (int)(local_res18[0] / 0x15180);
      param_1->tm_yday = iVar1;
      local_res18[0] = local_res18[0] + (longlong)iVar1 * -0x15180;
      if (local_res8[0] != false) {
        piVar6 = &DAT_14066b5a8;
      }
      piVar3 = piVar6;
      while (piVar3 = piVar3 + 1, *piVar3 < iVar1) {
        iVar5 = iVar5 + 1;
      }
      param_1->tm_mon = iVar5 + -1;
      param_1->tm_mday = iVar1 - piVar6[(longlong)iVar5 + -1];
      lVar4 = *param_2;
      param_1->tm_isdst = 0;
      param_1->tm_wday = ((int)(lVar4 / 0x15180) + 4) % 7;
      iVar1 = (int)(local_res18[0] / 0xe10);
      param_1->tm_hour = iVar1;
      local_res18[0] = local_res18[0] + (longlong)iVar1 * -0xe10;
      lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_res18[0]),8) + local_res18[0];
      iVar1 = (int)(lVar4 >> 5) - (int)(lVar4 >> 0x3f);
      param_1->tm_min = iVar1;
      param_1->tm_sec = (int)local_res18[0] + iVar1 * -0x3c;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



