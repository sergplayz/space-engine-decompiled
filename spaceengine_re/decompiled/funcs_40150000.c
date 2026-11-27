/* SpaceEngine decompilation, addresses 0x140150000-0x14015ffff */

/* 140150114  compute_year  size=240 */

/* [analysis] engine; 240 bytes, 70 instrs, 4 branches; callers: 1, callees: 1 */

int __cdecl compute_year(__int64 *param_1,bool *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  
  lVar6 = *param_1;
  lVar2 = lVar6 + SUB168(SEXT816(-0x77ceb70a34ed8f47) * SEXT816(lVar6),8);
  iVar3 = (int)((ulonglong)lVar2 >> 0x18) - (int)(lVar2 >> 0x3f);
  iVar5 = iVar3 + 0x46;
  iVar1 = iVar3 + 0x45;
  lVar6 = lVar6 + ((longlong)
                   (((iVar3 + 0x171) / 400 - iVar1 / 100) +
                   ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + -0x11) + (longlong)iVar3 * 0x16d) *
                  -0x15180;
  *param_1 = lVar6;
  if (lVar6 < 0) {
    *param_1 = lVar6 + 0x1e13380;
    cVar4 = __crt_time_is_leap_year<>(iVar1);
    if (cVar4 == '\0') {
      return iVar1;
    }
    *param_1 = lVar6 + 0x1e28500;
    iVar5 = iVar1;
  }
  else {
    cVar4 = __crt_time_is_leap_year<>(iVar5);
    if (cVar4 == '\0') {
      return iVar5;
    }
  }
  *param_2 = true;
  return iVar5;
}



/* 14015020c  FUN_14015020c  size=764 */

/* WARNING: Removing unreachable block (ram,0x0001401502fe) */
/* WARNING: Removing unreachable block (ram,0x00014015030e) */
/* WARNING: Removing unreachable block (ram,0x00014015032a) */
/* WARNING: Removing unreachable block (ram,0x000140150351) */
/* WARNING: Removing unreachable block (ram,0x00014015035d) */
/* [analysis] engine; 764 bytes, 223 instrs, 27 branches; api: common_gmtime_s<__int64>; callers: 0,
   callees: 8 */

int FUN_14015020c(tm *param_1,__int64 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_28 [2];
  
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
      if ((*param_2 < 0) || (0x793582aff < *param_2)) {
        puVar2 = (undefined4 *)FUN_140140488();
        *puVar2 = 0x16;
        return 0x16;
      }
      __tzset();
      iVar1 = FUN_14014feec();
      if ((iVar1 != 0) ||
         ((iVar1 = FUN_14014ff1c(), iVar1 != 0 || (iVar1 = FUN_14014ff4c(), iVar1 != 0)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      local_28[0] = *param_2;
      if (local_28[0] - 0x3f481U < 0x7935041fe) {
        iVar1 = common_gmtime_s<__int64>(param_1,local_28);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        iVar1 = common_gmtime_s<__int64>(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        lVar5 = (longlong)param_1->tm_sec;
        lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar5),8) + lVar5;
        iVar1 = param_1->tm_sec + ((int)(lVar4 >> 5) - (int)(lVar4 >> 0x3f)) * -0x3c;
        param_1->tm_sec = iVar1;
        if (iVar1 < 0) {
          lVar5 = lVar5 + -0x3c;
          param_1->tm_sec = iVar1 + 0x3c;
        }
        lVar5 = lVar5 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar5),8);
        lVar5 = ((lVar5 >> 5) - (lVar5 >> 0x3f)) + (longlong)param_1->tm_min;
        lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar5),8) + lVar5;
        iVar1 = (int)lVar5 + ((int)(lVar4 >> 5) - (int)(lVar4 >> 0x3f)) * -0x3c;
        param_1->tm_min = iVar1;
        if (iVar1 < 0) {
          lVar5 = lVar5 + -0x3c;
          param_1->tm_min = iVar1 + 0x3c;
        }
        lVar5 = lVar5 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar5),8);
        lVar5 = ((lVar5 >> 5) - (lVar5 >> 0x3f)) + (longlong)param_1->tm_hour;
        iVar1 = (int)lVar5 + (int)(lVar5 / 0x18) * -0x18;
        param_1->tm_hour = iVar1;
        if (iVar1 < 0) {
          lVar5 = lVar5 + -0x18;
          param_1->tm_hour = iVar1 + 0x18;
        }
        lVar5 = lVar5 / 6 + (lVar5 >> 0x3f);
        lVar5 = (lVar5 >> 2) - (lVar5 >> 0x3f);
        iVar1 = (int)lVar5;
        if (lVar5 < 1) {
          if (lVar5 < 0) {
            iVar3 = param_1->tm_mday + iVar1;
            param_1->tm_mday = iVar3;
            param_1->tm_wday = (param_1->tm_wday + 7 + iVar1) % 7;
            iVar1 = param_1->tm_yday + iVar1;
            if (iVar3 < 1) {
              param_1->tm_year = param_1->tm_year + -1;
              param_1->tm_mday = iVar3 + 0x1f;
              param_1->tm_yday = iVar1 + 0x16d;
              param_1->tm_mon = 0xb;
            }
            else {
              param_1->tm_yday = iVar1;
            }
          }
        }
        else {
          param_1->tm_mday = param_1->tm_mday + iVar1;
          param_1->tm_yday = param_1->tm_yday + iVar1;
          param_1->tm_wday = (param_1->tm_wday + iVar1) % 7;
        }
      }
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140150514  FUN_140150514  size=761 */

/* WARNING: Removing unreachable block (ram,0x000140150556) */
/* WARNING: Removing unreachable block (ram,0x000140150565) */
/* WARNING: Removing unreachable block (ram,0x000140150571) */
/* WARNING: Removing unreachable block (ram,0x0001401506e2) */
/* WARNING: Removing unreachable block (ram,0x00014015074a) */
/* WARNING: Removing unreachable block (ram,0x00014015074e) */
/* WARNING: Removing unreachable block (ram,0x00014015057d) */
/* WARNING: Removing unreachable block (ram,0x0001401505ed) */
/* WARNING: Removing unreachable block (ram,0x00014015062f) */
/* WARNING: Removing unreachable block (ram,0x000140150626) */
/* WARNING: Removing unreachable block (ram,0x000140150636) */
/* WARNING: Removing unreachable block (ram,0x000140150586) */
/* WARNING: Removing unreachable block (ram,0x00014015066d) */
/* WARNING: Removing unreachable block (ram,0x0001401506b3) */
/* WARNING: Removing unreachable block (ram,0x00014015069d) */
/* WARNING: Removing unreachable block (ram,0x0001401506c1) */
/* WARNING: Removing unreachable block (ram,0x00014015075d) */
/* WARNING: Removing unreachable block (ram,0x000140150769) */
/* WARNING: Removing unreachable block (ram,0x0001401507b1) */
/* WARNING: Removing unreachable block (ram,0x0001401507b5) */
/* WARNING: Removing unreachable block (ram,0x0001401507ba) */
/* WARNING: Removing unreachable block (ram,0x0001401507be) */
/* WARNING: Removing unreachable block (ram,0x00014015077e) */
/* WARNING: Removing unreachable block (ram,0x000140150783) */
/* WARNING: Removing unreachable block (ram,0x000140150787) */
/* WARNING: Removing unreachable block (ram,0x00014015078c) */
/* WARNING: Removing unreachable block (ram,0x0001401507c3) */
/* WARNING: Removing unreachable block (ram,0x0001401507e9) */
/* WARNING: Removing unreachable block (ram,0x0001401507db) */
/* WARNING: Removing unreachable block (ram,0x0001401507e5) */
/* WARNING: Removing unreachable block (ram,0x000140150790) */
/* [analysis] engine; 761 bytes, 190 instrs, 25 branches; callers: 1, callees: 4 */

undefined8 FUN_140150514(void)

{
  int iVar1;
  
  iVar1 = FUN_14014feec();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 0;
}



/* 140150810  FUN_140150810  size=500 */

/* [analysis] engine; 500 bytes, 129 instrs, 16 branches; callers: 3, callees: 3 */

void FUN_140150810(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8,int param_9,int param_10,int param_11)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  lVar3 = (longlong)param_4;
  cVar1 = __crt_time_is_leap_year<>(param_3);
  if (param_2 == 1) {
    if (cVar1 == '\0') {
      iVar2 = *(int *)(&DAT_14066b56c + lVar3 * 4);
    }
    else {
      iVar2 = *(int *)(&DAT_14066b5a4 + lVar3 * 4);
    }
    iVar4 = param_3 + -1;
    iVar5 = (((int)((iVar4 >> 0x1f & 3U) + iVar4) >> 2) + iVar2 + 1 +
             ((param_3 + 299) / 400 - iVar4 / 100) + param_3 * 0x16d + -0x63db) % 7;
    iVar4 = (param_5 * 7 - iVar5) + iVar2 + 1 + param_6;
    iVar2 = iVar4 + -7;
    if (param_6 < iVar5) {
      iVar2 = iVar4;
    }
    if (cVar1 == '\0') {
      iVar4 = *(int *)(&DAT_14066b570 + lVar3 * 4);
    }
    else {
      iVar4 = (&DAT_14066b5a8)[lVar3];
    }
    if ((param_5 == 5) && (iVar4 < iVar2)) {
      iVar2 = iVar2 + -7;
    }
  }
  else {
    if (cVar1 == '\0') {
      iVar2 = *(int *)(&DAT_14066b56c + lVar3 * 4);
    }
    else {
      iVar2 = *(int *)(&DAT_14066b5a4 + lVar3 * 4);
    }
    iVar2 = iVar2 + param_7;
  }
  param_11 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
  if (param_1 == 0) {
    DAT_140759f90 = param_3;
    DAT_140759f94 = iVar2;
    DAT_140759f98 = param_11;
    return;
  }
  DAT_140759fa4 = iVar2;
  DAT_140759fa8 = param_11;
  iVar2 = FUN_14014ff1c();
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (DAT_140759fa8 < 0) {
    DAT_140759fa8 = DAT_140759fa8 + 86400000;
    DAT_140759fa4 = DAT_140759fa4 + -1;
  }
  else {
    if (DAT_140759fa8 < 86400000) {
      DAT_140759fa0 = param_3;
      return;
    }
    DAT_140759fa8 = DAT_140759fa8 + -86400000;
    DAT_140759fa4 = DAT_140759fa4 + 1;
  }
  DAT_140759fa0 = param_3;
  return;
}



/* 140150a08  FUN_140150a08  size=224 */

/* [analysis] engine; 224 bytes, 57 instrs, 8 branches; callers: 2, callees: 5 */

void FUN_140150a08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong local_28;
  longlong local_20;
  char local_10;
  
  iVar1 = FUN_140157d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,(__crt_locale_pointers *)0x0);
  uVar2 = 0xfde9;
  if (*(int *)(local_20 + 0xc) == 0xfde9) {
    if (local_10 != '\0') {
      *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_14014cbd8();
    if (iVar1 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
      }
      uVar2 = 1;
    }
    else {
      if (local_10 != '\0') {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
      }
      uVar2 = 0;
    }
  }
  FUN_1401555ec(uVar2,0,param_2,param_4,param_3,0x3f,0,0);
  return;
}



/* 140150aec  FUN_140150aec  size=637 */

/* [analysis] engine; 637 bytes, 188 instrs, 26 branches; callers: 1, callees: 13 */

void FUN_140150aec(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ushort *puVar6;
  int *piVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  int local_res10;
  undefined8 local_res20;
  
  puVar4 = (undefined8 *)FUN_14014fedc();
  puVar5 = (undefined8 *)FUN_14014fee4();
  iVar3 = FUN_14014ff4c();
  if ((iVar3 != 0) || (iVar3 = FUN_14014feec(), iVar3 != 0)) {
LAB_140150d55:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (DAT_140807a30 != 0) {
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      uVar2 = *(ushort *)((longlong)puVar6 + (DAT_140807a30 - (longlong)param_1));
      if (uVar1 != uVar2) break;
      puVar6 = puVar6 + 1;
    } while (uVar2 != 0);
    if (uVar1 == uVar2) {
      return;
    }
  }
  lVar10 = -1;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (param_1[lVar9] != 0);
  lVar9 = _malloc_base(lVar9 * 2 + 2);
  if (lVar9 != 0) {
    FUN_14014aa00(DAT_140807a30);
    do {
      lVar10 = lVar10 + 1;
    } while (param_1[lVar10] != 0);
    DAT_140807a30 = lVar9;
    iVar3 = FUN_1401359b0();
    if (iVar3 != 0) goto LAB_140150d55;
    FUN_1405f43a0(*puVar5,0,0x80);
    FUN_1405f43a0(puVar5[1],0,0x80);
    FUN_1405f43a0(*puVar4,0,0x40);
    FUN_1405f43a0(puVar4[1],0,0x40);
    FUN_140150a08(param_1,*puVar5,*puVar4,3);
    lVar9 = 3;
    do {
      lVar10 = lVar9;
      if (*param_1 != 0) {
        param_1 = param_1 + 1;
      }
      lVar9 = lVar10 + -1;
    } while (lVar9 != 0);
    uVar1 = *param_1;
    local_res20 = 0;
    puVar6 = param_1 + 1;
    if (uVar1 != 0x2d) {
      puVar6 = param_1;
    }
    local_res10 = FUN_14014a1f8(puVar6,&local_res20,(int)lVar10 + 9);
    local_res10 = local_res10 * 0xe10;
    for (; (*puVar6 == 0x2b || ((ushort)(*puVar6 - 0x30) < 10)); puVar6 = puVar6 + 1) {
    }
    if (*puVar6 == 0x3a) {
      puVar6 = puVar6 + 1;
      iVar3 = FUN_14014a1f8(puVar6,&local_res20,10);
      local_res10 = local_res10 + iVar3 * 0x3c;
      uVar2 = *puVar6;
      while ((0x2f < uVar2 && (uVar2 < 0x3a))) {
        puVar6 = puVar6 + 1;
        uVar2 = *puVar6;
      }
      if (uVar2 == 0x3a) {
        puVar6 = puVar6 + 1;
        iVar3 = FUN_14014a1f8(puVar6,&local_res20,10);
        local_res10 = local_res10 + iVar3;
        for (; (0x2f < *puVar6 && (*puVar6 < 0x3a)); puVar6 = puVar6 + 1) {
        }
      }
    }
    if (uVar1 == 0x2d) {
      local_res10 = -local_res10;
    }
    uVar1 = *puVar6;
    if (uVar1 != 0) {
      FUN_140150a08(puVar6,puVar5[1],puVar4[1],3);
    }
    piVar7 = (int *)FUN_14014fed4();
    *piVar7 = local_res10;
    puVar8 = (uint *)FUN_14014fec4();
    *puVar8 = (uint)(uVar1 != 0);
  }
  FUN_14014aa00(0);
  return;
}



/* 140150d6c  FUN_140150d6c  size=391 */

/* [analysis] win32-platform; 391 bytes, 105 instrs, 8 branches; api: GetTimeZoneInformation
   (KERNEL32.DLL); callers: 1, callees: 13 */

void FUN_140150d6c(void)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_res8;
  undefined4 local_res10;
  int local_res18;
  
  puVar4 = (undefined8 *)FUN_14014fedc();
  puVar5 = (undefined8 *)FUN_14014fee4();
  iVar8 = 0;
  local_res8 = 0;
  local_res10 = 0;
  local_res18 = 0;
  iVar1 = FUN_14014ff4c();
  if (iVar1 == 0) {
    iVar1 = FUN_14014feec();
    if (iVar1 == 0) {
      iVar1 = FUN_14014ff1c();
      if (iVar1 == 0) {
        FUN_14014aa00(DAT_140807a30);
        DAT_140807a30 = 0;
        DVar2 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_140807a50);
        if (DVar2 != 0xffffffff) {
          local_res8 = DAT_140807a50 * 0x3c;
          local_res10 = 1;
          DAT_140807a40 = 1;
          if (DAT_140807a96 != 0) {
            local_res8 = DAT_140807aa4 * 0x3c + local_res8;
          }
          if ((DAT_140807aea == 0) || (DAT_140807af8 == 0)) {
            local_res10 = 0;
          }
          else {
            iVar8 = (DAT_140807af8 - DAT_140807aa4) * 0x3c;
          }
          FUN_1405f43a0(*puVar5,0,0x80);
          FUN_1405f43a0(puVar5[1],0,0x80);
          FUN_1405f43a0(*puVar4,0,0x40);
          FUN_1405f43a0(puVar4[1],0,0x40);
          uVar3 = FUN_140143414();
          FUN_14015100c(&DAT_140807a54,*puVar5,*puVar4,uVar3);
          FUN_14015100c(&DAT_140807aa8,puVar5[1],puVar4[1],uVar3);
          local_res18 = iVar8;
        }
        piVar6 = (int *)FUN_14014fed4();
        *piVar6 = local_res8;
        puVar7 = (undefined4 *)FUN_14014fec4();
        *puVar7 = local_res10;
        piVar6 = (int *)FUN_14014fecc();
        *piVar6 = local_res18;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



/* 140150ef4  FUN_140150ef4  size=279 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 279 bytes, 68 instrs, 9 branches; api: FUN_1401450dc; callers: 1, callees: 5
    */

void FUN_140150ef4(void)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined1 auStack_248 [32];
  longlong local_228 [2];
  short local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_248;
  DAT_140759fa0 = 0xffffffff;
  DAT_140807a40 = 0;
  DAT_140759f90 = 0xffffffff;
  local_228[0] = 0;
  iVar1 = thunk_FUN_1401450dc(local_228,local_218,0x100,&DAT_14066b568);
  if (iVar1 == 0) {
    psVar2 = local_218;
    psVar3 = (short *)0x0;
LAB_140150ff5:
    if (*psVar2 != 0) {
      FUN_140150aec(psVar2);
      goto LAB_140150f6d;
    }
  }
  else {
    if (iVar1 == 0x22) {
      psVar2 = (short *)_malloc_base(local_228[0] * 2);
      if (psVar2 == (short *)0x0) {
        psVar2 = (short *)0x0;
      }
      else {
        local_228[1] = 0;
        iVar1 = thunk_FUN_1401450dc(local_228 + 1,psVar2,local_228[0],&DAT_14066b568);
        if (iVar1 == 0) {
          FUN_14014aa00(0);
          psVar3 = psVar2;
          if (psVar2 == local_218) {
            psVar3 = (short *)0x0;
          }
          goto LAB_140150ff5;
        }
      }
      FUN_14014aa00(psVar2);
    }
    psVar3 = (short *)0x0;
  }
  FUN_140150d6c();
LAB_140150f6d:
  FUN_14014aa00(psVar3);
  return;
}



/* 14015100c  FUN_14015100c  size=127 */

/* [analysis] engine; 127 bytes, 35 instrs, 1 branches; callers: 2, callees: 3 */

void FUN_14015100c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_140157d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  FUN_1401555ec(param_4,0,param_1,0xffffffff,param_3,0x40,0,0);
  return;
}



/* 14015108c  __tzset  size=66 */

/* [analysis] engine; 66 bytes, 19 instrs, 2 branches; callers: 3, callees: 3 */

void __cdecl __tzset(void)

{
  if (DAT_140807a44 != 0) {
    return;
  }
  __acrt_lock(6);
  if (DAT_140807a44 == 0) {
    FUN_140150ef4();
    LOCK();
    DAT_140807a44 = DAT_140807a44 + 1;
    UNLOCK();
  }
  __acrt_unlock(6);
  return;
}



/* 1401510d0  _isindst  size=48 */

/* [analysis] engine; 48 bytes, 15 instrs, 0 branches; callers: 3, callees: 3 */

int __cdecl _isindst(tm *_Time)

{
  int iVar1;
  
  __acrt_lock(6);
  iVar1 = FUN_140150514(_Time);
  __acrt_unlock(6);
  return iVar1;
}



/* 140151100  FUN_140151100  size=86 */

/* [analysis] engine; 86 bytes, 24 instrs, 1 branches; callers: 1, callees: 3 */

undefined8 * FUN_140151100(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 local_res8 [32];
  
  *param_1 = 0;
  __acrt_lock(8);
  puVar1 = (undefined8 *)FUN_140151174(local_res8);
  puVar1 = (undefined8 *)*puVar1;
  *param_1 = puVar1;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0xffffffff;
  }
  __acrt_unlock(8);
  return param_1;
}



/* 140151158  __acrt_stdio_free_stream  size=28 */

/* [analysis] engine; 28 bytes, 9 instrs, 0 branches; callers: 4, callees: 0 */

void __cdecl __acrt_stdio_free_stream(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  param_1[5] = 0;
  LOCK();
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  UNLOCK();
  return;
}



/* 140151174  FUN_140151174  size=233 */

/* [analysis] win32-platform; 233 bytes, 67 instrs, 9 branches; api: InitializeCriticalSectionEx
   (KERNEL32.DLL); callers: 1, callees: 4 */

longlong * FUN_140151174(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  
  plVar5 = (longlong *)(DAT_140806fc8 + 0x18);
  plVar1 = plVar5 + (longlong)DAT_140806fc0 + -3;
  do {
    if (plVar5 == plVar1) {
LAB_1401511f0:
      *param_1 = 0;
      return param_1;
    }
    lVar4 = *plVar5;
    if (lVar4 == 0) {
      lVar4 = _calloc_base(1);
      *plVar5 = lVar4;
      FUN_14014aa00(0);
      if (*plVar5 != 0) {
        *(undefined4 *)(*plVar5 + 0x18) = 0xffffffff;
        InitializeCriticalSectionEx((LPCRITICAL_SECTION)(*plVar5 + 0x30),4000,0);
        lVar4 = *plVar5;
        LOCK();
        *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) | 0x2000;
        UNLOCK();
        FUN_140142d18(lVar4);
LAB_14015120c:
        *param_1 = lVar4;
        return param_1;
      }
      goto LAB_1401511f0;
    }
    if ((*(uint *)(lVar4 + 0x14) >> 0xd & 1) == 0) {
      FUN_140142d18(lVar4);
      uVar3 = *(uint *)(lVar4 + 0x14);
      do {
        LOCK();
        uVar2 = *(uint *)(lVar4 + 0x14);
        bVar6 = uVar3 == uVar2;
        if (bVar6) {
          *(uint *)(lVar4 + 0x14) = uVar3 | 0x2000;
        }
        else {
          uVar3 = uVar2;
        }
        UNLOCK();
      } while (!bVar6);
      if ((~(byte)(uVar3 >> 0xd) & 1) != 0) goto LAB_14015120c;
      FUN_140142d24(lVar4);
    }
    plVar5 = plVar5 + 1;
  } while( true );
}



/* 140151260  __acrt_stdio_parse_mode<char>  size=705 */

/* [analysis] engine; 705 bytes, 212 instrs, 64 branches; text: "UTF-8" "UTF-16LEUNICODE"; callers:
   1, callees: 4 */

char * __cdecl __acrt_stdio_parse_mode<char>(char *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  char *in_RDX;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  *(undefined4 *)(param_1 + 4) = DAT_1408074e4;
  cVar6 = *in_RDX;
  while (cVar6 == ' ') {
    in_RDX = in_RDX + 1;
    cVar6 = *in_RDX;
  }
  if (cVar6 == 'a') {
    param_1[0] = '\t';
    param_1[1] = '\x01';
    param_1[2] = '\0';
    param_1[3] = '\0';
LAB_1401512c0:
    param_1[4] = '\x02';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  else {
    if (cVar6 != 'r') {
      if (cVar6 != 'w') goto LAB_1401514fe;
      param_1[0] = '\x01';
      param_1[1] = '\x03';
      param_1[2] = '\0';
      param_1[3] = '\0';
      goto LAB_1401512c0;
    }
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  pcVar12 = in_RDX + 1;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar5 = false;
  bVar1 = true;
LAB_1401512d4:
  if (*pcVar12 == '\0') goto LAB_140151423;
  cVar6 = *pcVar12;
  if (cVar6 < 'T') {
    if (cVar6 == 'S') {
      if (bVar2) goto LAB_140151405;
      *(uint *)param_1 = *(uint *)param_1 | 0x20;
LAB_140151386:
      bVar2 = true;
      bVar1 = true;
      goto LAB_140151411;
    }
    if (cVar6 == ' ') goto LAB_140151411;
    if (cVar6 == '+') {
      if (!bVar3) {
        bVar3 = true;
        if ((*(uint *)param_1 & 2) == 0) {
          bVar1 = true;
          *(uint *)param_1 = *(uint *)param_1 & 0xfffffffe | 2;
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffc | 4;
          goto LAB_140151411;
        }
      }
    }
    else if (cVar6 == ',') {
      bVar5 = true;
    }
    else {
      if (cVar6 != 'D') {
        if (cVar6 == 'N') {
          *(uint *)param_1 = *(uint *)param_1 | 0x80;
LAB_14015140f:
          bVar1 = true;
          goto LAB_140151411;
        }
        if (cVar6 == 'R') {
          if (!bVar2) {
            *(uint *)param_1 = *(uint *)param_1 | 0x10;
            goto LAB_140151386;
          }
          goto LAB_140151405;
        }
        goto LAB_1401514fe;
      }
      if ((*(uint *)param_1 & 0x40) == 0) {
        uVar7 = *(uint *)param_1 | 0x40;
        goto LAB_14015140d;
      }
    }
  }
  else if (cVar6 == 'T') {
    if ((*(uint *)param_1 >> 0xc & 1) == 0) {
      uVar7 = *(uint *)param_1 | 0x1000;
      goto LAB_14015140d;
    }
  }
  else if (cVar6 == 'b') {
    if ((*(uint *)param_1 & 0xc000) == 0) {
      uVar7 = *(uint *)param_1 | 0x8000;
      goto LAB_14015140d;
    }
  }
  else if (cVar6 == 'c') {
    if (!bVar4) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x800;
LAB_1401513e6:
      bVar4 = true;
      bVar1 = true;
      goto LAB_140151411;
    }
  }
  else if (cVar6 == 'n') {
    if (!bVar4) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff7ff;
      goto LAB_1401513e6;
    }
  }
  else if (cVar6 == 't') {
    if ((*(uint *)param_1 & 0xc000) == 0) {
      uVar7 = *(uint *)param_1 | 0x4000;
      goto LAB_14015140d;
    }
  }
  else {
    if (cVar6 != 'x') goto LAB_1401514fe;
    if ((*(uint *)param_1 >> 9 & 1) != 0) {
      uVar7 = *(uint *)param_1 | 0x400;
LAB_14015140d:
      *(uint *)param_1 = uVar7;
      goto LAB_14015140f;
    }
  }
LAB_140151405:
  bVar1 = false;
LAB_140151411:
  pcVar12 = pcVar12 + bVar1;
  if (!bVar1) goto LAB_140151423;
  goto LAB_1401512d4;
LAB_140151423:
  pcVar11 = pcVar12 + 1;
  if (!bVar5) {
    pcVar11 = pcVar12;
  }
  for (; *pcVar11 == ' '; pcVar11 = pcVar11 + 1) {
  }
  if (bVar5) {
    iVar8 = strncmp(pcVar11,"ccs",3);
    if (iVar8 != 0) goto LAB_1401514fe;
    for (pcVar11 = pcVar11 + 3; *pcVar11 == ' '; pcVar11 = pcVar11 + 1) {
    }
    if (*pcVar11 != '=') goto LAB_1401514fe;
    do {
      pcVar11 = pcVar11 + 1;
    } while (*pcVar11 == ' ');
    lVar10 = 5;
    iVar8 = FUN_140141e80(pcVar11,"UTF-8",5);
    if (iVar8 == 0) {
      *(uint *)param_1 = *(uint *)param_1 | 0x40000;
    }
    else {
      lVar10 = 8;
      iVar8 = FUN_140141e80(pcVar11,"UTF-16LEUNICODE",8);
      if (iVar8 == 0) {
        *(uint *)param_1 = *(uint *)param_1 | 0x20000;
      }
      else {
        lVar10 = 7;
        iVar8 = FUN_140141e80(pcVar11,"UNICODE",7);
        if (iVar8 != 0) goto LAB_1401514fe;
        *(uint *)param_1 = *(uint *)param_1 | 0x10000;
      }
    }
    for (pcVar11 = pcVar11 + lVar10; cVar6 = *pcVar11, cVar6 == ' '; pcVar11 = pcVar11 + 1) {
    }
  }
  else {
    cVar6 = *pcVar11;
  }
  if (cVar6 == '\0') {
    param_1[8] = '\x01';
    return param_1;
  }
LAB_1401514fe:
  puVar9 = (undefined4 *)FUN_140140488();
  *puVar9 = 0x16;
  FUN_14012fb04();
  return param_1;
}



/* 140151524  FUN_140151524  size=154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 154 bytes, 42 instrs, 2 branches; callers: 1, callees: 2 */

undefined8 * FUN_140151524(char *param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  errno_t eVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int local_res18 [2];
  int local_28;
  uint uStack_24;
  char local_18 [16];
  
  puVar3 = (undefined8 *)__acrt_stdio_parse_mode<char>(local_18);
  uVar1 = *puVar3;
  puVar4 = (undefined8 *)0x0;
  if (*(char *)(puVar3 + 1) != '\0') {
    local_28 = (int)uVar1;
    local_res18[0] = 0;
    eVar2 = FID_conflict__sopen_s(local_res18,param_1,local_28,param_3,0x180);
    if (eVar2 == 0) {
      _DAT_140806fd0 = _DAT_140806fd0 + 1;
      uStack_24 = (uint)((ulonglong)uVar1 >> 0x20);
      LOCK();
      *(uint *)((longlong)param_4 + 0x14) = *(uint *)((longlong)param_4 + 0x14) | uStack_24;
      UNLOCK();
      *(undefined4 *)(param_4 + 2) = 0;
      param_4[5] = 0;
      param_4[1] = 0;
      *param_4 = 0;
      *(int *)(param_4 + 3) = local_res18[0];
      puVar4 = param_4;
    }
  }
  return puVar4;
}



/* 1401515c0  FUN_1401515c0  size=119 */

/* [analysis] engine; 119 bytes, 34 instrs, 2 branches; callers: 1, callees: 3 */

undefined4
FUN_1401515c0(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  __acrt_lowio_lock_fh(*param_2);
  lVar1 = param_3[1];
  if ((*(byte *)((&DAT_140807530)[(longlong)(int)*(uint *)*param_3 >> 6] + 0x38 +
                (ulonglong)(*(uint *)*param_3 & 0x3f) * 0x48) & 1) == 0) {
    *(undefined1 *)(lVar1 + 0x30) = 1;
    *(undefined4 *)(lVar1 + 0x2c) = 9;
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_140151794();
  }
  __acrt_lowio_unlock_fh(*param_4);
  return uVar2;
}



/* 140151638  FUN_140151638  size=193 */

/* [analysis] engine; 193 bytes, 48 instrs, 6 branches; callers: 1, callees: 2 */

undefined8 FUN_140151638(uint param_1,longlong param_2)

{
  undefined8 uVar1;
  uint local_res8 [4];
  undefined1 local_res18 [8];
  uint local_res20 [2];
  uint local_28 [2];
  uint *local_20;
  longlong local_18;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_2 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 9;
  }
  else {
    local_res8[0] = param_1;
    if (((-1 < (int)param_1) && (param_1 < DAT_140807930)) &&
       ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      local_20 = local_res8;
      local_res20[0] = param_1;
      local_28[0] = param_1;
      local_18 = param_2;
      uVar1 = FUN_1401515c0(local_res18,local_28,&local_20,local_res20);
      return uVar1;
    }
    *(undefined1 *)(param_2 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 9;
    FUN_14012fa4c(0,0,0,0,0,param_2);
  }
  return 0xffffffff;
}



/* 1401516fc  FUN_1401516fc  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 1, callees: 2 */

undefined4 FUN_1401516fc(undefined4 param_1)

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
  uVar1 = FUN_140151794(param_1,local_48);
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



/* 140151794  FUN_140151794  size=205 */

/* [analysis] win32-platform; 205 bytes, 59 instrs, 10 branches; api: CloseHandle (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 2, callees: 3 */

undefined8 FUN_140151794(uint param_1,undefined8 param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE hObject;
  undefined8 uVar5;
  
  lVar3 = FUN_14014fdfc(param_1);
  if (lVar3 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_140807530 + 200) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_140807530 + 0x80) & 1) != 0)))) {
      lVar3 = FUN_14014fdfc();
      lVar4 = FUN_14014fdfc(1);
      if (lVar4 == lVar3) goto LAB_1401517b6;
    }
    hObject = (HANDLE)FUN_14014fdfc(param_1);
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      goto LAB_140151814;
    }
  }
LAB_1401517b6:
  DVar2 = 0;
LAB_140151814:
  FUN_14014fd40(param_1);
  *(undefined1 *)
   ((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) = 0;
  if (DVar2 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_140140440(DVar2,param_2);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* 140151864  __acrt_stdio_free_buffer_nolock  size=66 */

/* [analysis] engine; 66 bytes, 23 instrs, 2 branches; callers: 3, callees: 1 */

void __acrt_stdio_free_buffer_nolock(undefined8 *param_1)

{
  if (((*(uint *)((longlong)param_1 + 0x14) >> 0xd & 1) != 0) &&
     ((*(uint *)((longlong)param_1 + 0x14) >> 6 & 1) != 0)) {
    FUN_14014aa00(param_1[1]);
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffebf;
    UNLOCK();
    param_1[1] = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  return;
}



/* 1401518a8  FUN_1401518a8  size=139 */

/* [analysis] win32-platform; 139 bytes, 40 instrs, 2 branches; api: FlushFileBuffers
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL); callers: 1, callees: 5 */

undefined8
FUN_1401518a8(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE hFile;
  DWORD *pDVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  __acrt_lowio_lock_fh(*param_2);
  if ((*(byte *)((&DAT_140807530)[(longlong)(int)*(uint *)*param_3 >> 6] + 0x38 +
                (ulonglong)(*(uint *)*param_3 & 0x3f) * 0x48) & 1) != 0) {
    hFile = (HANDLE)FUN_14014fdfc();
    BVar1 = FlushFileBuffers(hFile);
    uVar5 = 0;
    if (BVar1 != 0) goto LAB_14015191f;
    DVar2 = GetLastError();
    pDVar3 = (DWORD *)FUN_140140464();
    *pDVar3 = DVar2;
  }
  puVar4 = (undefined4 *)FUN_140140488();
  *puVar4 = 9;
  uVar5 = 0xffffffff;
LAB_14015191f:
  __acrt_lowio_unlock_fh(*param_4);
  return uVar5;
}



/* 140151934  _commit  size=145 */

/* [analysis] engine; 145 bytes, 37 instrs, 6 branches; callers: 1, callees: 3 */

int __cdecl _commit(int _FileHandle)

{
  int iVar1;
  undefined4 *puVar2;
  int local_res8 [2];
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int *local_18 [3];
  
  local_res8[0] = _FileHandle;
  if (_FileHandle == -2) {
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_140807930)) &&
       ((*(byte *)((&DAT_140807530)[(longlong)_FileHandle >> 6] + 0x38 +
                  (ulonglong)(_FileHandle & 0x3f) * 0x48) & 1) != 0)) {
      local_18[0] = local_res8;
      local_res18[0] = _FileHandle;
      local_res20[0] = _FileHandle;
      iVar1 = FUN_1401518a8(local_res10,local_res20,local_18,local_res18);
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 9;
    FUN_14012fb04();
  }
  return -1;
}



/* 1401519c8  FUN_1401519c8  size=1171 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1171 bytes, 304 instrs, 37 branches; api: GetConsoleOutputCP
   (KERNEL32.DLL), WriteFile (KERNEL32.DLL), GetLastError (KERNEL32.DLL); callers: 1, callees: 6 */

DWORD * FUN_1401519c8(DWORD *param_1,uint param_2,byte *param_3,ulonglong param_4,longlong param_5)

{
  char cVar1;
  byte bVar2;
  HANDLE hFile;
  char cVar3;
  uint nNumberOfBytesToWrite;
  BOOL BVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  DWORD DVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStackY_108 [32];
  undefined2 local_c8 [2];
  undefined4 local_c4;
  DWORD local_c0 [2];
  byte *local_b8;
  longlong local_b0;
  undefined8 local_a8;
  UINT local_a0;
  int local_9c;
  byte *local_98;
  longlong local_90;
  undefined8 local_88;
  undefined1 *local_80;
  byte *local_78;
  HANDLE local_70;
  longlong local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  byte local_50;
  byte local_4f;
  undefined1 local_48 [8];
  ulonglong local_40;
  
  local_60 = 0xfffffffffffffffe;
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_108;
  local_b0 = param_5;
  lVar15 = (longlong)(int)param_2 >> 6;
  uVar5 = (ulonglong)(param_2 & 0x3f);
  local_70 = *(HANDLE *)((&DAT_140807530)[lVar15] + 0x28 + uVar5 * 0x48);
  local_b8 = param_3 + (param_4 & 0xffffffff);
  local_98 = param_3;
  local_90 = lVar15;
  local_a0 = GetConsoleOutputCP();
  iVar11 = 0;
  if (*(char *)(local_b0 + 0x28) == '\0') {
    FUN_140134e80(local_b0);
  }
  local_9c = *(int *)(*(longlong *)(local_b0 + 0x18) + 0xc);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 + (param_4 & 0xffffffff) <= local_98) {
    return param_1;
  }
  DVar8 = 0;
  local_68 = lVar15;
  do {
    local_c8[0] = CONCAT11(local_c8[0]._1_1_,*param_3);
    local_c4 = 0;
    cVar3 = '\x01';
    if (local_9c == 0xfde9) {
      iVar7 = 0;
      lVar16 = 0;
      pcVar6 = (char *)(uVar5 * 0x48 + 0x3e + (&DAT_140807530)[local_68]);
      do {
        if (*pcVar6 == '\0') break;
        iVar7 = iVar7 + 1;
        lVar16 = lVar16 + 1;
        pcVar6 = pcVar6 + 1;
      } while (lVar16 < 5);
      if (lVar16 < 1) {
        cVar1 = (&DAT_140759fb0)[*param_3];
        iVar7 = cVar1 + 1;
        lVar15 = (longlong)local_b8 - (longlong)param_3;
        if (lVar15 < iVar7) {
          if (0 < lVar15) {
            lVar16 = 0;
            do {
              *(byte *)(lVar16 + uVar5 * 0x48 + 0x3e + (&DAT_140807530)[local_90]) = param_3[lVar16]
              ;
              iVar11 = iVar11 + 1;
              lVar16 = lVar16 + 1;
            } while (iVar11 < lVar15);
          }
          param_1[1] = param_1[1] + (int)lVar15;
          return param_1;
        }
        local_a8 = 0;
        cVar3 = (iVar7 == 4) + '\x01';
        local_78 = param_3;
        lVar15 = FUN_14014c0e0(&local_c4,&local_78,cVar3,&local_a8);
        if (lVar15 == -1) {
          return param_1;
        }
        pbVar10 = param_3 + cVar1;
        lVar15 = local_90;
      }
      else {
        cVar3 = (&DAT_140759fb0)[*(byte *)((&DAT_140807530)[lVar15] + 0x3e + uVar5 * 0x48)];
        iVar7 = (cVar3 + 1) - iVar7;
        local_a8 = CONCAT44(local_a8._4_4_,iVar7);
        lVar12 = (longlong)local_b8 - (longlong)param_3;
        lVar14 = (longlong)iVar7;
        if (lVar12 < lVar14) {
          if (0 < lVar12) {
            lVar14 = lVar16;
            do {
              *(byte *)(lVar14 + uVar5 * 0x48 + 0x3e + (&DAT_140807530)[lVar15]) =
                   param_3[lVar14 - lVar16];
              iVar11 = iVar11 + 1;
              lVar14 = lVar14 + 1;
            } while (iVar11 < lVar12);
          }
          param_1[1] = param_1[1] + (int)lVar12;
          return param_1;
        }
        lVar12 = 0;
        puVar9 = (undefined1 *)(uVar5 * 0x48 + 0x3e + (&DAT_140807530)[local_68]);
        do {
          local_58[lVar12] = *puVar9;
          lVar12 = lVar12 + 1;
          puVar9 = puVar9 + 1;
        } while (lVar12 < lVar16);
        if (0 < lVar14) {
          FUN_1405f3b80(local_58 + lVar16,param_3,lVar14);
        }
        lVar12 = 0;
        do {
          *(undefined1 *)(lVar12 + uVar5 * 0x48 + 0x3e + (&DAT_140807530)[lVar15]) = 0;
          lVar12 = lVar12 + 1;
        } while (lVar12 < lVar16);
        local_88 = 0;
        local_80 = local_58;
        cVar3 = (cVar3 + 1 == 4) + '\x01';
        lVar16 = FUN_14014c0e0(&local_c4,&local_80,cVar3,&local_88);
        if (lVar16 == -1) {
          return param_1;
        }
        pbVar10 = param_3 + ((int)local_a8 + -1);
      }
    }
    else {
      lVar16 = (&DAT_140807530)[lVar15];
      bVar2 = *(byte *)(lVar16 + 0x3d + uVar5 * 0x48);
      if ((bVar2 & 4) == 0) {
        if (*(short *)(**(longlong **)(local_b0 + 0x18) + (ulonglong)*param_3 * 2) < 0) {
          pbVar10 = param_3 + 1;
          if (local_b8 <= pbVar10) {
            *(byte *)(lVar16 + 0x3e + uVar5 * 0x48) = *param_3;
            pbVar10 = (byte *)((&DAT_140807530)[lVar15] + 0x3d + uVar5 * 0x48);
            *pbVar10 = *pbVar10 | 4;
            param_1[1] = DVar8 + 1;
            return param_1;
          }
          iVar7 = FUN_14014bbe0(&local_c4,param_3,2,local_b0);
          if (iVar7 == -1) {
            return param_1;
          }
          goto LAB_140151cd0;
        }
        uVar13 = 1;
        pbVar10 = param_3;
      }
      else {
        local_50 = *(byte *)(lVar16 + 0x3e + uVar5 * 0x48);
        local_4f = *param_3;
        *(byte *)(lVar16 + 0x3d + uVar5 * 0x48) = bVar2 & 0xfb;
        uVar13 = 2;
        pbVar10 = &local_50;
      }
      iVar7 = FUN_14014bbe0(&local_c4,pbVar10,uVar13,local_b0);
      pbVar10 = param_3;
      if (iVar7 == -1) {
        return param_1;
      }
    }
LAB_140151cd0:
    param_3 = pbVar10 + 1;
    nNumberOfBytesToWrite = FUN_1401555ec(local_a0,0,&local_c4,cVar3);
    hFile = local_70;
    if (nNumberOfBytesToWrite == 0) {
      return param_1;
    }
    local_c0[0] = 0;
    BVar4 = WriteFile(local_70,local_48,nNumberOfBytesToWrite,local_c0,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
LAB_140151e29:
      DVar8 = GetLastError();
      *param_1 = DVar8;
      return param_1;
    }
    DVar8 = (param_1[2] - (int)local_98) + (int)param_3;
    param_1[1] = DVar8;
    if (local_c0[0] < nNumberOfBytesToWrite) {
      return param_1;
    }
    if ((char)local_c8[0] == '\n') {
      local_c8[0] = 0xd;
      BVar4 = WriteFile(hFile,local_c8,1,local_c0,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) goto LAB_140151e29;
      if (local_c0[0] == 0) {
        return param_1;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + 1;
      DVar8 = param_1[1];
    }
    if (local_b8 <= param_3) {
      return param_1;
    }
  } while( true );
}



/* 140151e5c  FUN_140151e5c  size=263 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 263 bytes, 75 instrs, 8 branches; api: WriteFile (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 1, callees: 2 */

DWORD * FUN_140151e5c(DWORD *param_1,uint param_2,char *param_3,ulonglong param_4)

{
  char cVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  uint nNumberOfBytesToWrite;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStackY_1468 [32];
  DWORD local_1438 [4];
  char local_1428 [5120];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x140151e74;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_1468;
  pcVar5 = param_3 + (param_4 & 0xffffffff);
  hFile = *(HANDLE *)
           ((&DAT_140807530)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    if (pcVar5 <= param_3) {
      return param_1;
    }
    pcVar4 = local_1428;
    do {
      if (pcVar5 <= param_3) break;
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      if (cVar1 == '\n') {
        param_1[2] = param_1[2] + 1;
        *pcVar4 = '\r';
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < local_1428 + 0x13ff);
    local_1438[0] = 0;
    nNumberOfBytesToWrite = (int)pcVar4 - (int)local_1428;
    BVar2 = WriteFile(hFile,local_1428,nNumberOfBytesToWrite,local_1438,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *param_1 = DVar3;
      return param_1;
    }
    param_1[1] = param_1[1] + local_1438[0];
    if (local_1438[0] < nNumberOfBytesToWrite) {
      return param_1;
    }
  } while( true );
}



/* 140151f64  FUN_140151f64  size=283 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 283 bytes, 77 instrs, 8 branches; api: WriteFile (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 1, callees: 2 */

DWORD * FUN_140151f64(DWORD *param_1,uint param_2,short *param_3,ulonglong param_4)

{
  short sVar1;
  HANDLE hFile;
  uint nNumberOfBytesToWrite;
  BOOL BVar2;
  DWORD DVar3;
  short *psVar4;
  short *psVar5;
  undefined1 auStackY_1468 [32];
  DWORD local_1438 [4];
  short local_1428 [2560];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x140151f7c;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_1468;
  psVar5 = (short *)((param_4 & 0xffffffff) + (longlong)param_3);
  hFile = *(HANDLE *)
           ((&DAT_140807530)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    if (psVar5 <= param_3) {
      return param_1;
    }
    psVar4 = local_1428;
    do {
      if (psVar5 <= param_3) break;
      sVar1 = *param_3;
      param_3 = param_3 + 1;
      if (sVar1 == 10) {
        param_1[2] = param_1[2] + 2;
        *psVar4 = 0xd;
        psVar4 = psVar4 + 1;
      }
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    } while (psVar4 < local_1428 + 0x9ff);
    local_1438[0] = 0;
    nNumberOfBytesToWrite = (int)((longlong)psVar4 - (longlong)local_1428 >> 1) * 2;
    BVar2 = WriteFile(hFile,local_1428,nNumberOfBytesToWrite,local_1438,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *param_1 = DVar3;
      return param_1;
    }
    param_1[1] = param_1[1] + local_1438[0];
    if (local_1438[0] < nNumberOfBytesToWrite) {
      return param_1;
    }
  } while( true );
}



/* 140152080  FUN_140152080  size=372 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 372 bytes, 100 instrs, 10 branches; api: WriteFile (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 1, callees: 3 */

DWORD * FUN_140152080(DWORD *param_1,uint param_2,short *param_3,uint param_4)

{
  short sVar1;
  HANDLE hFile;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  uint uVar5;
  ulonglong uVar6;
  short *psVar7;
  short *psVar8;
  undefined1 auStackY_1498 [32];
  DWORD local_1458 [4];
  short local_1448 [856];
  undefined1 local_d98 [3424];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x14015209c;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_1498;
  hFile = *(HANDLE *)
           ((&DAT_140807530)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  psVar7 = param_3;
  do {
    if ((short *)((ulonglong)param_4 + (longlong)param_3) <= psVar7) {
      return param_1;
    }
    psVar8 = local_1448;
    do {
      if ((short *)((ulonglong)param_4 + (longlong)param_3) <= psVar7) break;
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
      if (sVar1 == 10) {
        *psVar8 = 0xd;
        psVar8 = psVar8 + 1;
      }
      *psVar8 = sVar1;
      psVar8 = psVar8 + 1;
    } while (psVar8 < local_1448 + 0x354);
    uVar2 = FUN_1401555ec(0xfde9,0,local_1448,(longlong)psVar8 - (longlong)local_1448 >> 1);
    if (uVar2 == 0) {
LAB_1401521bd:
      DVar4 = GetLastError();
      *param_1 = DVar4;
      return param_1;
    }
    uVar6 = 0;
    if (uVar2 != 0) {
      do {
        local_1458[0] = 0;
        BVar3 = WriteFile(hFile,local_d98 + uVar6,uVar2 - (int)uVar6,local_1458,(LPOVERLAPPED)0x0);
        if (BVar3 == 0) goto LAB_1401521bd;
        uVar5 = (int)uVar6 + local_1458[0];
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < uVar2);
    }
    param_1[1] = (int)psVar7 - (int)param_3;
  } while( true );
}



/* 1401521f4  FUN_1401521f4  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 1, callees: 2 */

undefined4 FUN_1401521f4(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  uVar1 = FUN_14015228c(param_1,param_2,param_3,local_48);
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



/* 14015228c  FUN_14015228c  size=285 */

/* [analysis] engine; 285 bytes, 79 instrs, 10 branches; callers: 5, callees: 4 */

undefined4 FUN_14015228c(uint param_1,undefined8 param_2,undefined4 param_3,longlong param_4)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    if (((int)param_1 < 0) || (DAT_140807930 <= param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        __acrt_lowio_lock_fh(param_1);
        uVar2 = 0xffffffff;
        if ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 1) == 0) {
          *(undefined1 *)(param_4 + 0x30) = 1;
          *(undefined4 *)(param_4 + 0x2c) = 9;
          *(undefined1 *)(param_4 + 0x38) = 1;
          *(undefined4 *)(param_4 + 0x34) = 0;
        }
        else {
          uVar2 = FUN_1401523ac(param_1,param_2,param_3,param_4);
        }
        __acrt_lowio_unlock_fh(param_1);
        return uVar2;
      }
    }
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
    FUN_14012fa4c(0,0,0,0,0,param_4);
  }
  return 0xffffffff;
}



/* 1401523ac  FUN_1401523ac  size=815 */

/* [analysis] win32-platform; 815 bytes, 229 instrs, 40 branches; api: FUN_140153660, GetConsoleMode
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL), WriteFile (KERNEL32.DLL); callers: 2, callees: 9 */

int FUN_1401523ac(uint param_1,short *param_2,uint param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  short *psVar13;
  undefined8 local_70;
  int local_68;
  ulonglong local_60;
  DWORD local_50 [4];
  
  iVar10 = 0;
  uVar12 = (ulonglong)param_3;
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == (short *)0x0) {
LAB_1401523dc:
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_4);
    return -1;
  }
  uVar8 = (ulonglong)(param_1 & 0x3f);
  lVar11 = (longlong)(int)param_1 >> 6;
  cVar1 = *(char *)((&DAT_140807530)[lVar11] + 0x39 + uVar8 * 0x48);
  if (((byte)(cVar1 - 1U) < 2) && ((~param_3 & 1) == 0)) goto LAB_1401523dc;
  if ((*(byte *)((&DAT_140807530)[lVar11] + 0x38 + uVar8 * 0x48) & 0x20) != 0) {
    thunk_FUN_140153660(param_1,0,2);
  }
  local_60 = 0;
  iVar5 = FUN_14015bf18();
  if ((iVar5 == 0) || (-1 < *(char *)((&DAT_140807530)[lVar11] + 0x38 + uVar8 * 0x48))) {
LAB_140152594:
    if (-1 < *(char *)((&DAT_140807530)[lVar11] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48)) {
      local_70 = 0;
      local_68 = 0;
      BVar6 = WriteFile(*(HANDLE *)
                         ((&DAT_140807530)[lVar11] + 0x28 + (ulonglong)(param_1 & 0x3f) * 0x48),
                        param_2,param_3,(LPDWORD)((longlong)&local_70 + 4),(LPOVERLAPPED)0x0);
      iVar10 = local_68;
      uVar8 = local_70;
      if (BVar6 == 0) {
        DVar7 = GetLastError();
        local_70 = CONCAT44(local_70._4_4_,DVar7);
        iVar10 = local_68;
        uVar8 = local_70;
      }
      goto LAB_140152649;
    }
    if (cVar1 == '\0') {
      puVar9 = (ulonglong *)FUN_140151e5c(&local_70,param_1,param_2,uVar12);
    }
    else if (cVar1 == '\x01') {
      puVar9 = (ulonglong *)FUN_140152080(&local_70,param_1,param_2,uVar12);
    }
    else {
      uVar8 = local_60;
      if (cVar1 != '\x02') goto LAB_140152649;
      puVar9 = (ulonglong *)FUN_140151f64(&local_70,param_1,param_2,uVar12);
    }
  }
  else {
    if (*(char *)(param_4 + 0x28) == '\0') {
      FUN_140134e80();
    }
    if ((*(longlong *)(*(longlong *)(param_4 + 0x18) + 0x138) == 0) &&
       (*(char *)((&DAT_140807530)[lVar11] + 0x39 + uVar8 * 0x48) == '\0')) goto LAB_140152594;
    local_50[0] = 0;
    BVar6 = GetConsoleMode(*(HANDLE *)((&DAT_140807530)[lVar11] + 0x28 + uVar8 * 0x48),local_50);
    if (BVar6 == 0) goto LAB_140152594;
    if (cVar1 != '\0') {
      if ((cVar1 == '\x01') || (uVar8 = local_60, cVar1 == '\x02')) {
        local_70 = 0;
        uVar8 = local_70;
        if (param_2 < (short *)((longlong)param_2 + uVar12)) {
          local_70._4_4_ = 0;
          psVar13 = param_2;
          iVar5 = local_70._4_4_;
          do {
            sVar4 = *psVar13;
            sVar3 = FUN_14015d68c(sVar4);
            if (sVar3 != sVar4) {
LAB_14015255c:
              DVar7 = GetLastError();
              local_70 = CONCAT44(local_70._4_4_,DVar7);
              uVar8 = local_70;
              break;
            }
            local_70 = CONCAT44(iVar5 + 2,(undefined4)local_70);
            iVar2 = iVar5 + 2;
            if (sVar4 == 10) {
              sVar4 = FUN_14015d68c(0xd);
              if (sVar4 != 0xd) goto LAB_14015255c;
              local_70 = CONCAT44(iVar5 + 3,(undefined4)local_70);
              iVar10 = iVar10 + 1;
              iVar2 = iVar5 + 3;
            }
            iVar5 = iVar2;
            psVar13 = psVar13 + 1;
            uVar8 = local_70;
          } while (psVar13 < (short *)((longlong)param_2 + uVar12));
        }
      }
      goto LAB_140152649;
    }
    puVar9 = (ulonglong *)FUN_1401519c8(&local_70,param_1,param_2,uVar12,param_4);
  }
  iVar10 = (int)puVar9[1];
  uVar8 = *puVar9;
LAB_140152649:
  local_60 = uVar8;
  iVar5 = (int)(local_60 >> 0x20);
  if (iVar5 != 0) {
    return iVar5 - iVar10;
  }
  if ((int)local_60 != 0) {
    if ((int)local_60 == 5) {
      *(undefined1 *)(param_4 + 0x30) = 1;
      *(undefined4 *)(param_4 + 0x2c) = 9;
      *(undefined1 *)(param_4 + 0x38) = 1;
      *(undefined4 *)(param_4 + 0x34) = 5;
      return -1;
    }
    FUN_140140440(local_60 & 0xffffffff,param_4);
    return -1;
  }
  if (((*(byte *)((&DAT_140807530)[lVar11] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40) == 0
      ) || ((char)*param_2 != '\x1a')) {
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x1c;
    *(undefined1 *)(param_4 + 0x38) = 1;
    return -1;
  }
  return 0;
}



/* 1401526dc  FUN_1401526dc  size=507 */

/* [analysis] win32-platform; 507 bytes, 141 instrs, 24 branches; api: ReadFile (KERNEL32.DLL);
   callers: 1, callees: 1 */

int FUN_1401526dc(uint param_1,short *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  HANDLE hFile;
  short *psVar4;
  BOOL BVar5;
  ulonglong uVar6;
  short *psVar7;
  short sVar8;
  short *psVar9;
  longlong lVar10;
  longlong lVar11;
  short local_res8 [4];
  short local_res10 [4];
  DWORD local_res18 [2];
  
  lVar10 = 0;
  uVar6 = (ulonglong)(param_1 & 0x3f);
  lVar11 = (longlong)(int)param_1 >> 6;
  lVar3 = (&DAT_140807530)[lVar11];
  hFile = *(HANDLE *)(lVar3 + 0x28 + uVar6 * 0x48);
  if ((param_3 == 0) || (*param_2 != 10)) {
    pbVar1 = (byte *)(lVar3 + 0x38 + uVar6 * 0x48);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  else {
    pbVar1 = (byte *)(lVar3 + 0x38 + uVar6 * 0x48);
    *pbVar1 = *pbVar1 | 4;
  }
  psVar9 = param_2;
  psVar4 = param_2;
  do {
    if (param_2 + param_3 <= psVar4) goto LAB_1401528b6;
    sVar8 = *psVar4;
    if (sVar8 == 0x1a) {
      bVar2 = *(byte *)((&DAT_140807530)[lVar11] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48);
      if ((bVar2 & 0x40) != 0) {
        *psVar9 = 0x1a;
        goto LAB_1401528b3;
      }
      *(byte *)((&DAT_140807530)[lVar11] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) = bVar2 | 2;
      goto LAB_1401528b6;
    }
    psVar7 = psVar4 + 1;
    if (sVar8 == 0xd) {
      if (param_2 + param_3 <= psVar7) {
        local_res8[0] = 0;
        local_res18[0] = 0;
        BVar5 = ReadFile(hFile,local_res8,2,local_res18,(LPOVERLAPPED)0x0);
        if ((BVar5 == 0) || (local_res18[0] == 0)) {
LAB_14015287a:
          *psVar9 = 0xd;
          goto LAB_1401528b3;
        }
        if ((*(byte *)((&DAT_140807530)[lVar11] + 0x38 + uVar6 * 0x48) & 0x48) == 0) {
          if ((local_res8[0] != 10) || (psVar9 != param_2)) {
            FUN_1401537b4(param_1,0xfffffffffffffffe,1);
            if (local_res8[0] != 10) goto LAB_14015287a;
            goto LAB_1401528b6;
          }
        }
        else if (local_res8[0] != 10) {
          local_res10[0] = local_res8[0];
          *psVar9 = 0xd;
          do {
            *(undefined1 *)
             ((&DAT_140807530)[lVar11] + (ulonglong)(param_1 & 0x3f) * 0x48 + 0x3a + lVar10) =
                 *(undefined1 *)((longlong)local_res10 + lVar10);
            lVar10 = lVar10 + 1;
          } while (lVar10 < 2);
          *(undefined1 *)((&DAT_140807530)[lVar11] + 0x3c + (ulonglong)(param_1 & 0x3f) * 0x48) = 10
          ;
LAB_1401528b3:
          psVar9 = psVar9 + 1;
LAB_1401528b6:
          return (int)((longlong)psVar9 - (longlong)param_2 >> 1) * 2;
        }
        *psVar9 = 10;
        goto LAB_1401528b3;
      }
      if (*psVar7 == 10) {
        psVar7 = psVar4 + 2;
        sVar8 = 10;
      }
    }
    *psVar9 = sVar8;
    psVar9 = psVar9 + 1;
    psVar4 = psVar7;
  } while( true );
}



/* 1401528d8  FUN_1401528d8  size=815 */

/* [analysis] win32-platform; 815 bytes, 232 instrs, 44 branches; api: ReadFile (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 1, callees: 4 */

int FUN_1401528d8(uint param_1,byte *param_2,longlong param_3,undefined8 param_4,undefined4 param_5)

{
  byte bVar1;
  longlong lVar2;
  HANDLE hFile;
  BOOL BVar3;
  DWORD DVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  char local_res8 [8];
  DWORD local_res10 [2];
  
  lVar13 = (longlong)(int)param_1 >> 6;
  uVar12 = (ulonglong)(param_1 & 0x3f);
  lVar2 = (&DAT_140807530)[lVar13];
  hFile = *(HANDLE *)(lVar2 + 0x28 + uVar12 * 0x48);
  if ((param_3 == 0) || (*param_2 != 10)) {
    pbVar9 = (byte *)(lVar2 + 0x38 + uVar12 * 0x48);
    *pbVar9 = *pbVar9 & 0xfb;
  }
  else {
    pbVar9 = (byte *)(lVar2 + 0x38 + uVar12 * 0x48);
    *pbVar9 = *pbVar9 | 4;
  }
  pbVar9 = param_2;
  pbVar10 = param_2;
  do {
    if (param_2 + param_3 <= pbVar10) {
LAB_140152a44:
      iVar7 = (int)pbVar9 - (int)param_2;
      if (iVar7 == 0) {
        return 0;
      }
      if (*(char *)((&DAT_140807530)[lVar13] + 0x39 + uVar12 * 0x48) == '\0') {
        return iVar7;
      }
      pbVar9 = param_2 + iVar7;
      if ((char)pbVar9[-1] < '\0') {
        uVar12 = 1;
        for (pbVar9 = pbVar9 + -1;
            ((uVar11 = (uint)uVar12, (&DAT_140759fb0)[*pbVar9] == '\0' && (uVar11 < 5)) &&
            (param_2 <= pbVar9)); pbVar9 = pbVar9 + -1) {
          uVar12 = (ulonglong)(uVar11 + 1);
        }
        if ((char)(&DAT_140759fb0)[*pbVar9] == 0) {
          puVar6 = (undefined4 *)FUN_140140488();
          *puVar6 = 0x2a;
          return -1;
        }
        if ((int)(char)(&DAT_140759fb0)[*pbVar9] + 1U == uVar11) {
          pbVar9 = pbVar9 + uVar12;
        }
        else if ((*(byte *)((&DAT_140807530)[lVar13] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) &
                 0x48) == 0) {
          FUN_1401537b4(param_1,(longlong)(int)-uVar11,1);
        }
        else {
          pbVar10 = pbVar9 + 1;
          *(byte *)((&DAT_140807530)[lVar13] + 0x3a + (ulonglong)(param_1 & 0x3f) * 0x48) = *pbVar9;
          if (1 < uVar11) {
            bVar1 = *pbVar10;
            pbVar10 = pbVar9 + 2;
            *(byte *)((&DAT_140807530)[lVar13] + 0x3b + (ulonglong)(param_1 & 0x3f) * 0x48) = bVar1;
          }
          if (uVar11 == 3) {
            bVar1 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            *(byte *)((&DAT_140807530)[lVar13] + 0x3c + (ulonglong)(param_1 & 0x3f) * 0x48) = bVar1;
          }
          pbVar9 = pbVar10 + -uVar12;
        }
      }
      iVar8 = (int)pbVar9 - (int)param_2;
      iVar7 = FUN_14014ebc8(0xfde9,0,param_2,iVar8,param_4,param_5);
      if (iVar7 == 0) {
        DVar4 = GetLastError();
        FUN_140140418(DVar4);
        return -1;
      }
      *(byte *)((&DAT_140807530)[lVar13] + 0x3d + (ulonglong)(param_1 & 0x3f) * 0x48) =
           -(iVar7 != iVar8) & 2U |
           *(byte *)((&DAT_140807530)[lVar13] + 0x3d + (ulonglong)(param_1 & 0x3f) * 0x48) & 0xfd;
      return iVar7 * 2;
    }
    bVar1 = *pbVar10;
    if (bVar1 == 0x1a) {
      bVar1 = *(byte *)((&DAT_140807530)[lVar13] + 0x38 + uVar12 * 0x48);
      if ((bVar1 & 0x40) != 0) {
        *pbVar9 = 0x1a;
        goto LAB_140152a41;
      }
      *(byte *)((&DAT_140807530)[lVar13] + 0x38 + uVar12 * 0x48) = bVar1 | 2;
      goto LAB_140152a44;
    }
    pbVar5 = pbVar10 + 1;
    if (bVar1 == 0xd) {
      if (param_2 + param_3 <= pbVar5) {
        local_res8[0] = '\0';
        local_res10[0] = 0;
        BVar3 = ReadFile(hFile,local_res8,1,local_res10,(LPOVERLAPPED)0x0);
        if ((BVar3 == 0) || (local_res10[0] == 0)) {
          *pbVar9 = 0xd;
        }
        else if ((*(byte *)((&DAT_140807530)[lVar13] + 0x38 + uVar12 * 0x48) & 0x48) == 0) {
          if ((local_res8[0] == '\n') && (pbVar9 == param_2)) goto LAB_1401529d2;
          FUN_1401537b4(param_1,0xffffffffffffffff,1);
          if (local_res8[0] == '\n') goto LAB_140152a44;
          *pbVar9 = 0xd;
        }
        else if (local_res8[0] == '\n') {
LAB_1401529d2:
          *pbVar9 = 10;
        }
        else {
          *pbVar9 = 0xd;
          *(char *)((&DAT_140807530)[lVar13] + 0x3a + uVar12 * 0x48) = local_res8[0];
        }
LAB_140152a41:
        pbVar9 = pbVar9 + 1;
        goto LAB_140152a44;
      }
      if (*pbVar5 != 10) goto LAB_140152971;
      pbVar5 = pbVar10 + 2;
      *pbVar9 = 10;
    }
    else {
LAB_140152971:
      *pbVar9 = bVar1;
    }
    pbVar9 = pbVar9 + 1;
    pbVar10 = pbVar5;
  } while( true );
}



/* 140152c08  FUN_140152c08  size=286 */

/* [analysis] engine; 286 bytes, 79 instrs, 12 branches; callers: 1, callees: 6 */

undefined4 FUN_140152c08(uint param_1,undefined8 param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0xfffffffe) {
    puVar3 = (undefined4 *)FUN_140140464();
    *puVar3 = 0;
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 9;
    return 0xffffffff;
  }
  if (((int)param_1 < 0) || (DAT_140807930 <= param_1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
      if (param_3 < 0x80000000) {
        __acrt_lowio_lock_fh(param_1);
        uVar2 = 0xffffffff;
        if ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 1) == 0) {
          puVar3 = (undefined4 *)FUN_140140488();
          *puVar3 = 9;
          puVar3 = (undefined4 *)FUN_140140464();
          *puVar3 = 0;
        }
        else {
          uVar2 = FUN_140152d28(param_1,param_2,param_3);
        }
        __acrt_lowio_unlock_fh(param_1);
        return uVar2;
      }
      puVar3 = (undefined4 *)FUN_140140464();
      *puVar3 = 0;
      puVar3 = (undefined4 *)FUN_140140488();
      *puVar3 = 0x16;
      goto LAB_140152c8e;
    }
  }
  puVar3 = (undefined4 *)FUN_140140464();
  *puVar3 = 0;
  puVar3 = (undefined4 *)FUN_140140488();
  *puVar3 = 9;
LAB_140152c8e:
  FUN_14012fb04();
  return 0xffffffff;
}



/* 140152d28  FUN_140152d28  size=1119 */

/* [analysis] win32-platform; 1119 bytes, 293 instrs, 55 branches; api: GetConsoleMode
   (KERNEL32.DLL), ReadConsoleW (KERNEL32.DLL), GetLastError (KERNEL32.DLL), ReadFile
   (KERNEL32.DLL); callers: 4, callees: 10 */

int FUN_140152d28(uint param_1,short *param_2,ulonglong param_3)

{
  short *psVar1;
  byte *pbVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  short *psVar12;
  short sVar13;
  short *psVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  short *psVar18;
  DWORD local_res20 [2];
  DWORD local_68 [2];
  HANDLE local_60;
  ulonglong local_58;
  ulonglong local_50;
  short *local_48;
  
  if (param_1 == 0xfffffffe) {
    puVar9 = (undefined4 *)FUN_140140464();
    *puVar9 = 0;
    puVar9 = (undefined4 *)FUN_140140488();
    *puVar9 = 9;
    return -1;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_140807930)) {
    uVar10 = (ulonglong)(param_1 & 0x3f);
    local_50 = 1;
    local_58 = (ulonglong)(longlong)(int)param_1 >> 6;
    lVar16 = (&DAT_140807530)[local_58];
    if ((*(byte *)(lVar16 + 0x38 + uVar10 * 0x48) & 1) != 0) {
      uVar17 = (uint)param_3;
      if (uVar17 < 0x80000000) {
        if ((uVar17 == 0) || ((*(byte *)(lVar16 + 0x38 + uVar10 * 0x48) & 2) != 0)) {
          return 0;
        }
        if (param_2 != (short *)0x0) {
          local_60 = *(HANDLE *)(lVar16 + 0x28 + uVar10 * 0x48);
          psVar14 = (short *)0x0;
          cVar3 = *(char *)(lVar16 + 0x39 + uVar10 * 0x48);
          if (cVar3 == '\x01') {
            if ((~uVar17 & 1) == 0) goto LAB_140152e22;
            uVar15 = param_3 >> 1 & 0x7fffffff;
            if ((uint)uVar15 < 4) {
              uVar15 = 4;
            }
            psVar14 = (short *)_malloc_base(uVar15);
            FUN_14014aa00(0);
            FUN_14014aa00(0);
            if (psVar14 != (short *)0x0) {
              uVar11 = FUN_1401537b4(param_1,0,1);
              *(undefined8 *)((&DAT_140807530)[local_58] + 0x30 + uVar10 * 0x48) = uVar11;
              local_48 = psVar14;
              goto LAB_140152ec4;
            }
            puVar9 = (undefined4 *)FUN_140140488();
            *puVar9 = 0xc;
            puVar9 = (undefined4 *)FUN_140140464();
            *puVar9 = 8;
          }
          else if ((cVar3 == '\x02') && ((~uVar17 & 1) == 0)) {
LAB_140152e22:
            puVar9 = (undefined4 *)FUN_140140464();
            *puVar9 = 0;
            puVar9 = (undefined4 *)FUN_140140488();
            *puVar9 = 0x16;
            FUN_14012fb04();
          }
          else {
            uVar15 = param_3 & 0xffffffff;
            local_48 = param_2;
LAB_140152ec4:
            iVar8 = 0;
            psVar18 = local_48;
            if ((((*(byte *)((&DAT_140807530)[local_58] + 0x38 + uVar10 * 0x48) & 0x48) != 0) &&
                (cVar4 = *(char *)((&DAT_140807530)[local_58] + 0x3a + uVar10 * 0x48), cVar4 != '\n'
                )) && (iVar5 = (int)uVar15, iVar5 != 0)) {
              *(char *)local_48 = cVar4;
              uVar15 = (ulonglong)(iVar5 - 1U);
              psVar18 = (short *)((longlong)local_48 + 1);
              iVar8 = 1;
              *(undefined1 *)((&DAT_140807530)[local_58] + 0x3a + uVar10 * 0x48) = 10;
              if (((cVar3 != '\0') &&
                  (cVar4 = *(char *)((&DAT_140807530)[local_58] + 0x3b + uVar10 * 0x48),
                  cVar4 != '\n')) && (iVar5 - 1U != 0)) {
                *(char *)psVar18 = cVar4;
                iVar8 = 2;
                psVar18 = local_48 + 1;
                uVar15 = (ulonglong)(iVar5 - 2U);
                *(undefined1 *)((&DAT_140807530)[local_58] + 0x3b + uVar10 * 0x48) = 10;
                if (((cVar3 == '\x01') &&
                    (cVar4 = *(char *)((&DAT_140807530)[local_58] + 0x3c + uVar10 * 0x48),
                    cVar4 != '\n')) && (iVar5 - 2U != 0)) {
                  *(char *)psVar18 = cVar4;
                  iVar8 = 3;
                  psVar18 = (short *)((longlong)local_48 + 3);
                  uVar15 = (ulonglong)(iVar5 - 3);
                  *(undefined1 *)((&DAT_140807530)[local_58] + 0x3c + uVar10 * 0x48) = 10;
                }
              }
            }
            local_68[0] = 0;
            iVar5 = FUN_14015bf18(param_1);
            if (((iVar5 == 0) || (-1 < *(char *)((&DAT_140807530)[local_58] + 0x38 + uVar10 * 0x48))
                ) || (BVar6 = GetConsoleMode(local_60,local_68), BVar6 == 0)) {
              local_50 = local_50 & 0xffffffffffffff00;
LAB_140152ffa:
              local_res20[0] = 0;
              BVar6 = ReadFile(local_60,psVar18,(DWORD)uVar15,local_res20,(LPOVERLAPPED)0x0);
              if ((BVar6 != 0) && (local_res20[0] <= uVar17)) {
                uVar17 = local_res20[0];
LAB_14015303c:
                iVar8 = iVar8 + uVar17;
                if (*(char *)((&DAT_140807530)[local_58] + 0x38 + uVar10 * 0x48) < '\0') {
                  if (cVar3 == '\x02') {
                    if ((char)local_50 == '\0') {
                      iVar8 = FUN_1401526dc(param_1,local_48);
                    }
                    else {
                      psVar1 = (short *)((longlong)local_48 +
                                        ((longlong)iVar8 & 0xfffffffffffffffeU));
                      psVar18 = local_48;
                      for (psVar12 = local_48; psVar12 < psVar1;
                          psVar12 = (short *)((longlong)psVar12 + lVar16)) {
                        sVar13 = *psVar12;
                        if (sVar13 == 0x1a) {
                          pbVar2 = (byte *)((&DAT_140807530)[local_58] + 0x38 + uVar10 * 0x48);
                          *pbVar2 = *pbVar2 | 2;
                          break;
                        }
                        if (((sVar13 == 0xd) && (psVar12 + 1 < psVar1)) && (psVar12[1] == 10)) {
                          sVar13 = 10;
                          lVar16 = 4;
                        }
                        else {
                          lVar16 = 2;
                        }
                        *psVar18 = sVar13;
                        psVar18 = psVar18 + 1;
                      }
                      iVar8 = (int)((longlong)psVar18 - (longlong)local_48 >> 1) * 2;
                    }
                  }
                  else {
                    iVar8 = FUN_1401528d8(param_1,psVar18,(longlong)iVar8,param_2,
                                          (param_3 & 0xffffffff) >> 1);
                  }
                }
                goto LAB_140152fda;
              }
              DVar7 = GetLastError();
              if (DVar7 != 5) {
                if (DVar7 == 0x6d) {
                  iVar8 = 0;
                  goto LAB_140152fda;
                }
                goto LAB_140152fd0;
              }
              puVar9 = (undefined4 *)FUN_140140488();
              *puVar9 = 9;
              puVar9 = (undefined4 *)FUN_140140464();
              *puVar9 = 5;
            }
            else {
              if (cVar3 != '\x02') goto LAB_140152ffa;
              local_res20[0] = 0;
              BVar6 = ReadConsoleW(local_60,psVar18,(DWORD)(uVar15 >> 1),local_res20,
                                   (PCONSOLE_READCONSOLE_CONTROL)0x0);
              if (BVar6 != 0) {
                uVar17 = local_res20[0] * 2;
                goto LAB_14015303c;
              }
              DVar7 = GetLastError();
LAB_140152fd0:
              FUN_140140418(DVar7);
            }
          }
          iVar8 = -1;
LAB_140152fda:
          FUN_14014aa00(psVar14);
          return iVar8;
        }
      }
      puVar9 = (undefined4 *)FUN_140140464();
      *puVar9 = 0;
      puVar9 = (undefined4 *)FUN_140140488();
      *puVar9 = 0x16;
      goto LAB_140153167;
    }
  }
  puVar9 = (undefined4 *)FUN_140140464();
  *puVar9 = 0;
  puVar9 = (undefined4 *)FUN_140140488();
  *puVar9 = 9;
LAB_140153167:
  FUN_14012fb04();
  return -1;
}



/* 140153188  FUN_140153188  size=362 */

/* [analysis] engine; 362 bytes, 113 instrs, 17 branches; callers: 2, callees: 5 */

ulonglong FUN_140153188(FILE *param_1)

{
  uint *puVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  
  if (param_1 == (FILE *)0x0) {
    puVar7 = (undefined4 *)FUN_140140488();
    *puVar7 = 0x16;
    FUN_14012fb04();
  }
  else if (((*(uint *)((longlong)&param_1->_base + 4) >> 0xd & 1) != 0) &&
          ((*(uint *)((longlong)&param_1->_base + 4) >> 0xc & 1) == 0)) {
    if ((*(uint *)((longlong)&param_1->_base + 4) >> 1 & 1) == 0) {
      LOCK();
      puVar1 = (uint *)((longlong)&param_1->_base + 4);
      *puVar1 = *puVar1 | 1;
      UNLOCK();
      if (((ulonglong)param_1->_base & 0x4c000000000) == 0) {
        __acrt_stdio_allocate_buffer_nolock();
      }
      pcVar3 = *(char **)&param_1->_cnt;
      iVar5 = param_1->_charbuf;
      param_1->_ptr = pcVar3;
      iVar4 = _fileno(param_1);
      iVar5 = FUN_140152c08(iVar4,pcVar3,iVar5);
      *(int *)&param_1->_base = iVar5;
      if (1 < iVar5 + 1U) {
        if (((ulonglong)param_1->_base & 0x600000000) == 0) {
          iVar5 = _fileno(param_1);
          if ((iVar5 == -1) || (iVar5 = _fileno(param_1), iVar5 == -2)) {
            puVar8 = &DAT_140759da0;
          }
          else {
            iVar5 = _fileno(param_1);
            uVar6 = _fileno(param_1);
            puVar8 = (undefined *)
                     ((&DAT_140807530)[(longlong)iVar5 >> 6] + (ulonglong)(uVar6 & 0x3f) * 0x48);
          }
          if ((puVar8[0x38] & 0x82) == 0x82) {
            LOCK();
            puVar1 = (uint *)((longlong)&param_1->_base + 4);
            *puVar1 = *puVar1 | 0x20;
            UNLOCK();
          }
        }
        if (((param_1->_charbuf == 0x200) &&
            ((*(uint *)((longlong)&param_1->_base + 4) >> 6 & 1) != 0)) &&
           ((*(uint *)((longlong)&param_1->_base + 4) >> 8 & 1) == 0)) {
          param_1->_charbuf = 0x1000;
        }
        *(int *)&param_1->_base = *(int *)&param_1->_base + -1;
        bVar2 = *param_1->_ptr;
        param_1->_ptr = param_1->_ptr + 1;
        return (ulonglong)bVar2;
      }
      LOCK();
      puVar1 = (uint *)((longlong)&param_1->_base + 4);
      *puVar1 = *puVar1 | (-(uint)(iVar5 != 0) & 8) + 8;
      UNLOCK();
      *(undefined4 *)&param_1->_base = 0;
    }
    else {
      LOCK();
      puVar1 = (uint *)((longlong)&param_1->_base + 4);
      *puVar1 = *puVar1 | 0x10;
      UNLOCK();
    }
  }
  return 0xffffffff;
}



/* 1401532f4  FUN_1401532f4  size=247 */

/* [analysis] engine; 247 bytes, 74 instrs, 8 branches; callers: 1, callees: 3 */

bool FUN_1401532f4(undefined1 param_1,FILE *param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_res8 [8];
  
  local_res8[0] = param_1;
  uVar2 = _fileno(param_2);
  if (((ulonglong)param_2->_base & 0xc000000000) == 0) {
    iVar3 = FUN_14015228c(uVar2,local_res8,1,param_3);
    bVar7 = iVar3 == 1;
  }
  else {
    iVar3 = 0;
    iVar6 = *(int *)&param_2->_ptr - param_2->_cnt;
    param_2->_ptr = (char *)(*(longlong *)&param_2->_cnt + 1);
    *(int *)&param_2->_base = param_2->_charbuf + -1;
    if (iVar6 < 1) {
      if (uVar2 + 2 < 2) {
        puVar5 = &DAT_140759da0;
      }
      else {
        puVar5 = (undefined *)
                 ((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
      }
      if (((puVar5[0x38] & 0x20) != 0) && (lVar4 = FUN_140153710(uVar2,0,2), lVar4 == -1)) {
        LOCK();
        puVar1 = (uint *)((longlong)&param_2->_base + 4);
        *puVar1 = *puVar1 | 0x10;
        UNLOCK();
        return true;
      }
    }
    else {
      iVar3 = FUN_14015228c(uVar2,*(longlong *)&param_2->_cnt,iVar6,param_3);
    }
    bVar7 = iVar3 == iVar6;
    **(undefined1 **)&param_2->_cnt = local_res8[0];
  }
  return bVar7;
}



/* 1401533ec  FUN_1401533ec  size=136 */

/* [analysis] win32-platform; 136 bytes, 44 instrs, 8 branches; api: SetFilePointerEx
   (KERNEL32.DLL), GetFileSizeEx (KERNEL32.DLL); callers: 1, callees: 1 */

bool FUN_1401533ec(longlong *param_1)

{
  bool bVar1;
  BOOL BVar2;
  HANDLE hFile;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res10 [3];
  
  if ((*(uint *)((longlong)param_1 + 0x14) >> 3 & 1) == 0) {
    if ((((*(uint *)((longlong)param_1 + 0x14) & 0xc0) == 0) || (*param_1 != param_1[1])) &&
       (hFile = (HANDLE)FUN_14014fdfc((int)param_1[3]), hFile != (HANDLE)0xffffffffffffffff)) {
      local_res10[0].QuadPart = 0;
      BVar2 = SetFilePointerEx(hFile,(LARGE_INTEGER)0x0,local_res10,1);
      if (BVar2 != 0) {
        local_res8.QuadPart = 0;
        BVar2 = GetFileSizeEx(hFile,&local_res8);
        if (BVar2 != 0) {
          return local_res10[0].QuadPart == local_res8.QuadPart;
        }
      }
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* 140153474  FUN_140153474  size=203 */

/* [analysis] engine; 203 bytes, 62 instrs, 9 branches; callers: 2, callees: 5 */

ulonglong FUN_140153474(byte param_1,FILE *param_2,longlong param_3)

{
  uint *puVar1;
  char cVar2;
  
  _fileno(param_2);
  if (((ulonglong)param_2->_base & 0x600000000) == 0) {
    *(undefined4 *)(param_3 + 0x2c) = 9;
  }
  else {
    if ((*(uint *)((longlong)&param_2->_base + 4) >> 0xc & 1) == 0) {
      if (((ulonglong)param_2->_base & 0x100000000) != 0) {
        cVar2 = FUN_1401533ec(param_2);
        *(undefined4 *)&param_2->_base = 0;
        if (cVar2 == '\0') goto LAB_1401534a6;
        param_2->_ptr = *(char **)&param_2->_cnt;
        LOCK();
        puVar1 = (uint *)((longlong)&param_2->_base + 4);
        *puVar1 = *puVar1 & 0xfffffffe;
        UNLOCK();
      }
      LOCK();
      puVar1 = (uint *)((longlong)&param_2->_base + 4);
      *puVar1 = *puVar1 | 2;
      UNLOCK();
      LOCK();
      puVar1 = (uint *)((longlong)&param_2->_base + 4);
      *puVar1 = *puVar1 & 0xfffffff7;
      UNLOCK();
      *(undefined4 *)&param_2->_base = 0;
      if ((((ulonglong)param_2->_base & 0x4c000000000) == 0) &&
         (cVar2 = FUN_14014c2d8(param_2), cVar2 == '\0')) {
        __acrt_stdio_allocate_buffer_nolock(param_2);
      }
      cVar2 = FUN_1401532f4(param_1,param_2,param_3);
      if (cVar2 != '\0') {
        return (ulonglong)param_1;
      }
      goto LAB_1401534a6;
    }
    *(undefined4 *)(param_3 + 0x2c) = 0x22;
  }
  *(undefined1 *)(param_3 + 0x30) = 1;
LAB_1401534a6:
  LOCK();
  puVar1 = (uint *)((longlong)&param_2->_base + 4);
  *puVar1 = *puVar1 | 0x10;
  UNLOCK();
  return 0xffffffff;
}



/* 140153540  FUN_140153540  size=286 */

/* [analysis] engine; 286 bytes, 79 instrs, 10 branches; callers: 1, callees: 4 */

undefined8 FUN_140153540(uint param_1,undefined8 param_2,undefined4 param_3,longlong param_4)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    if (((int)param_1 < 0) || (DAT_140807930 <= param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        __acrt_lowio_lock_fh(param_1);
        uVar2 = 0xffffffffffffffff;
        if ((*(byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 1) == 0) {
          *(undefined1 *)(param_4 + 0x30) = 1;
          *(undefined4 *)(param_4 + 0x2c) = 9;
          *(undefined1 *)(param_4 + 0x38) = 1;
          *(undefined4 *)(param_4 + 0x34) = 0;
        }
        else {
          uVar2 = FUN_140153660(param_1,param_2,param_3,param_4);
        }
        __acrt_lowio_unlock_fh(param_1);
        return uVar2;
      }
    }
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined4 *)(param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
    FUN_14012fa4c(0,0,0,0,0,param_4);
  }
  return 0xffffffffffffffff;
}



/* 140153660  FUN_140153660  size=175 */

/* [analysis] win32-platform; 175 bytes, 47 instrs, 5 branches; api: SetFilePointerEx
   (KERNEL32.DLL), GetLastError (KERNEL32.DLL); callers: 2, callees: 2 */

longlong FUN_140153660(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4)

{
  byte *pbVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  LARGE_INTEGER local_18 [2];
  
  hFile = (HANDLE)FUN_14014fdfc(param_1);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    local_18[0].QuadPart = 0;
    BVar2 = SetFilePointerEx(hFile,param_2,local_18,param_3);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_140140440(DVar3,param_4);
    }
    else if (local_18[0].QuadPart != -1) {
      pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                       (ulonglong)(param_1 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfd;
      return local_18[0].QuadPart;
    }
  }
  return -1;
}



/* 140153710  FUN_140153710  size=154 */

/* [analysis] engine; 154 bytes, 40 instrs, 4 branches; callers: 1, callees: 2 */

undefined8 FUN_140153710(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  uVar1 = FUN_140153540(param_1,param_2,param_3,local_48);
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



/* 1401537b4  FUN_1401537b4  size=154 */

/* [analysis] engine; 154 bytes, 40 instrs, 4 branches; callers: 15, callees: 2 */

undefined8 FUN_1401537b4(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  uVar1 = FUN_140153660(param_1,param_2,param_3,local_48);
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



/* 140153858  FUN_140153858  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined ** FUN_140153858(void)

{
  return &PTR_s_No_error_14066b780;
}



/* 140153860  FUN_140153860  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 3, callees: 0 */

undefined * FUN_140153860(void)

{
  return &DAT_14066bc68;
}



/* 140153868  FUN_140153868  size=287 */

/* [analysis] engine; 287 bytes, 87 instrs, 17 branches; callers: 1, callees: 2 */

undefined4
FUN_140153868(ulonglong *param_1,undefined2 *param_2,ulonglong param_3,undefined8 param_4,
             ulonglong param_5,longlong param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  if (param_2 == (undefined2 *)0x0) {
    if (param_3 == 0) {
LAB_1401538d6:
      if (param_1 != (ulonglong *)0x0) {
        *param_1 = 0;
      }
      uVar2 = param_5;
      if (param_3 < param_5) {
        uVar2 = param_3;
      }
      if (uVar2 < 0x80000000) {
        lVar1 = FUN_140153988(param_2,param_4,uVar2,param_6);
        if (lVar1 == -1) {
          if (param_2 != (undefined2 *)0x0) {
            *param_2 = 0;
          }
          if (*(char *)(param_6 + 0x30) != '\0') {
            uVar3 = *(undefined4 *)(param_6 + 0x2c);
          }
          return uVar3;
        }
        uVar2 = lVar1 + 1;
        if (param_2 == (undefined2 *)0x0) goto LAB_140153963;
        if (param_3 < uVar2) {
          if (param_5 != 0xffffffffffffffff) {
            *param_2 = 0;
            uVar3 = 0x22;
            goto LAB_140153944;
          }
          uVar4 = 0x50;
          uVar2 = param_3;
        }
        param_2[uVar2 - 1] = 0;
LAB_140153963:
        if (param_1 != (ulonglong *)0x0) {
          *param_1 = uVar2;
        }
        return uVar4;
      }
      uVar3 = 0x16;
LAB_140153944:
      *(undefined4 *)(param_6 + 0x2c) = uVar3;
      *(undefined1 *)(param_6 + 0x30) = 1;
      goto LAB_1401538b8;
    }
  }
  else if (param_3 != 0) {
    *param_2 = 0;
    goto LAB_1401538d6;
  }
  uVar3 = 0x16;
  *(undefined1 *)(param_6 + 0x30) = 1;
  *(undefined4 *)(param_6 + 0x2c) = 0x16;
LAB_1401538b8:
  FUN_14012fa4c(0,0,0,0,0,param_6);
  return uVar3;
}



/* 140153988  FUN_140153988  size=504 */

/* [analysis] win32-platform; 504 bytes, 142 instrs, 29 branches; api: GetLastError (KERNEL32.DLL);
   callers: 1, callees: 4 */

ulonglong FUN_140153988(ushort *param_1,byte *param_2,ulonglong param_3,longlong param_4)

{
  int iVar1;
  DWORD DVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  undefined8 local_res8;
  byte *local_res10;
  undefined8 in_stack_ffffffffffffffd0;
  uint uVar8;
  undefined8 uVar9;
  
  uVar8 = (uint)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  uVar9 = 0xfffffffffffffffe;
  uVar3 = 0;
  if (param_1 != (ushort *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    *param_1 = 0;
  }
  local_res10 = param_2;
  if (param_2 == (byte *)0x0) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    FUN_14012fa4c(0,0,0,0,0,param_4);
    return 0xffffffffffffffff;
  }
  if (*(char *)(param_4 + 0x28) == '\0') {
    FUN_140134e80(param_4);
  }
  iVar1 = *(int *)(*(longlong *)(param_4 + 0x18) + 0xc);
  if (iVar1 == 0xfde9) {
    local_res8 = 0;
    uVar3 = FUN_14014c0e0(param_1,&local_res10,param_3,&local_res8,param_4);
    return uVar3;
  }
  lVar4 = *(longlong *)(*(longlong *)(param_4 + 0x18) + 0x138);
  if (param_1 == (ushort *)0x0) {
    uVar3 = 0xffffffffffffffff;
    if (lVar4 == 0) {
      do {
        uVar3 = uVar3 + 1;
      } while (local_res10[uVar3] != 0);
    }
    else {
      iVar1 = FUN_14014ebc8(iVar1,9,local_res10,0xffffffff,0,(ulonglong)uVar8 << 0x20,uVar9);
      lVar4 = (longlong)iVar1;
      if (lVar4 != 0) goto LAB_140153b6a;
      *(undefined1 *)(param_4 + 0x30) = 1;
      *(undefined4 *)(param_4 + 0x2c) = 0x2a;
    }
  }
  else if (lVar4 == 0) {
    if (param_3 != 0) {
      do {
        *param_1 = (ushort)local_res10[uVar3];
        if (local_res10[uVar3] == 0) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 1;
      } while (uVar3 < param_3);
    }
  }
  else {
    uVar5 = (uint)param_3;
    uVar3 = 0xffffffffffffffff;
    iVar1 = FUN_14014ebc8(iVar1,9,local_res10,0xffffffff,param_1,CONCAT44(uVar8,uVar5),uVar9);
    lVar4 = (longlong)iVar1;
    if (lVar4 != 0) {
LAB_140153b6a:
      return lVar4 - 1;
    }
    DVar2 = GetLastError();
    if (DVar2 == 0x7a) {
      uVar6 = param_3 & 0xffffffff;
      pbVar7 = local_res10;
      while (uVar5 != 0) {
        uVar5 = (int)uVar6 - 1;
        uVar6 = (ulonglong)uVar5;
        if (*pbVar7 == 0) break;
        if ((*(short *)(**(longlong **)(param_4 + 0x18) + (ulonglong)*pbVar7 * 2) < 0) &&
           (pbVar7 = pbVar7 + 1, *pbVar7 == 0)) goto LAB_140153aaf;
        pbVar7 = pbVar7 + 1;
      }
      iVar1 = FUN_14014ebc8(*(undefined4 *)(*(longlong *)(param_4 + 0x18) + 0xc),1,local_res10,
                            (int)pbVar7 - (int)local_res10,param_1,param_3 & 0xffffffff);
      if ((longlong)iVar1 != 0) {
        return (longlong)iVar1;
      }
    }
LAB_140153aaf:
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x2a;
    *param_1 = 0;
  }
  return uVar3;
}



/* 140153b80  FUN_140153b80  size=168 */

/* [analysis] engine; 168 bytes, 44 instrs, 4 branches; callers: 2, callees: 2 */

undefined4 FUN_140153b80(void)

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
  uVar1 = FUN_140153868();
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



/* 140153c30  FUN_140153c30  size=289 */

/* [analysis] engine; 289 bytes, 89 instrs, 17 branches; callers: 2, callees: 2 */

undefined4 FUN_140153c30(char *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  undefined4 *puVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_140153c89;
    }
  }
  else if (param_1 == (char *)0x0) goto LAB_140153c89;
  if (param_2 != 0) {
    if (param_4 == 0) {
      *param_1 = '\0';
      return 0;
    }
    if (param_3 != 0) {
      pcVar4 = param_1;
      lVar5 = param_2;
      lVar3 = param_4;
      if (param_4 == -1) {
        do {
          cVar1 = pcVar4[param_3 - (longlong)param_1];
          *pcVar4 = cVar1;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar5 = lVar5 + -1;
          pcVar4 = pcVar4 + 1;
        } while (lVar5 != 0);
        lVar5 = 0;
      }
      else {
        do {
          lVar6 = lVar3;
          cVar1 = pcVar4[param_3 - (longlong)param_1];
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar5 = lVar5 + -1;
        } while ((lVar5 != 0) && (lVar3 = lVar6 + -1, lVar6 + -1 != 0));
        lVar3 = lVar6 + -1;
        if (lVar5 == 0) {
          lVar3 = lVar6;
        }
        if (lVar3 == 0) {
          *pcVar4 = '\0';
        }
      }
      if (lVar5 != 0) {
        return 0;
      }
      if (param_4 == -1) {
        param_1[param_2 + -1] = '\0';
        return 0x50;
      }
      *param_1 = '\0';
      puVar2 = (undefined4 *)FUN_140140488();
      *puVar2 = 0x22;
      FUN_14012fb04();
      return 0x22;
    }
    *param_1 = '\0';
  }
LAB_140153c89:
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140153d5c  FUN_140153d5c  size=39 */

/* [analysis] win32-platform; 39 bytes, 12 instrs, 2 branches; api: DeleteFileW (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 2, callees: 1 */

undefined8 FUN_140153d5c(LPCWSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  BVar1 = DeleteFileW(param_1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_140140418(DVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* 140153d84  FUN_140153d84  size=45 */

/* [analysis] win32-platform; 45 bytes, 13 instrs, 2 branches; api: MoveFileExW (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 1, callees: 1 */

undefined8 FUN_140153d84(LPCWSTR param_1,LPCWSTR param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  BVar1 = MoveFileExW(param_1,param_2,2);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_140140418(DVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* 140153db4  FUN_140153db4  size=41 */

/* [analysis] win32-platform; 41 bytes, 13 instrs, 2 branches; api: CreateDirectoryW (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 2, callees: 1 */

undefined8 FUN_140153db4(LPCWSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  BVar1 = CreateDirectoryW(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_140140418(DVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* 140153de0  __acrt_stdio_allocate_buffer_nolock  size=107 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 107 bytes, 28 instrs, 2 branches; callers: 3, callees: 2 */

void __acrt_stdio_allocate_buffer_nolock(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  _DAT_140806fd0 = _DAT_140806fd0 + 1;
  uVar2 = 0x1000;
  uVar1 = _calloc_base(0x1000);
  param_1[1] = uVar1;
  FUN_14014aa00(0);
  if (param_1[1] == 0) {
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 0x400;
    UNLOCK();
    uVar2 = 2;
    param_1[1] = (longlong)param_1 + 0x1c;
  }
  else {
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 0x40;
    UNLOCK();
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = param_1[1];
  return;
}



/* 140153e4c  FUN_140153e4c  size=178 */

/* [analysis] win32-platform; 178 bytes, 46 instrs, 6 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 1, callees: 4 */

int FUN_140153e4c(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_18;
  
  local_18 = 0;
  __acrt_lock(8);
  for (iVar3 = 3; iVar3 != DAT_140806fc0; iVar3 = iVar3 + 1) {
    lVar4 = (longlong)iVar3;
    lVar1 = *(longlong *)(DAT_140806fc8 + lVar4 * 8);
    if (lVar1 != 0) {
      if (((*(uint *)(lVar1 + 0x14) >> 0xd & 1) != 0) &&
         (iVar2 = FUN_1401405fc(*(undefined8 *)(DAT_140806fc8 + lVar4 * 8)), iVar2 != -1)) {
        local_18 = local_18 + 1;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_140806fc8 + lVar4 * 8) + 0x30));
      FUN_14014aa00(*(undefined8 *)(DAT_140806fc8 + lVar4 * 8));
      *(undefined8 *)(DAT_140806fc8 + lVar4 * 8) = 0;
    }
  }
  __acrt_unlock(8);
  return local_18;
}



/* 140153f10  FUN_140153f10  size=28 */

/* [analysis] win32-platform; 28 bytes, 7 instrs, 0 branches; api: GetProcessHeap (KERNEL32.DLL);
   callers: 0, callees: 0 */

bool FUN_140153f10(void)

{
  DAT_140807b00 = GetProcessHeap();
  return DAT_140807b00 != (HANDLE)0x0;
}



/* 140153f70  FUN_140153f70  size=409 */

/* [analysis] engine; 409 bytes, 76 instrs, 7 branches; callers: 0, callees: 2 */

ulonglong FUN_140153f70(void)

{
  undefined1 auVar1 [16];
  short sVar2;
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [56];
  undefined1 auVar3 [64];
  float fVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [64];
  
  auVar8 = ZEXT1664(in_ZMM0._0_16_);
  sVar2 = FUN_14014db60();
  if (sVar2 != 0) {
    fVar4 = auVar8._0_4_;
    if (sVar2 == 1) {
      auVar1 = vpcmpeqd_avx(ZEXT416((uint)fVar4 & 0x80000000),SUB6416(ZEXT464(0),0));
      auVar1 = vblendvps_avx(SUB6416(ZEXT464(0xbf800000),0),SUB6416(ZEXT464(0x3f800000),0),auVar1);
      return auVar1._0_8_;
    }
    if (sVar2 != 2) {
      fVar6 = ABS(fVar4);
      if (fVar6 < DAT_140759b44) {
        fVar6 = fVar4 * fVar4;
        return (ulonglong)
               (uint)(((fVar6 * (fVar6 * (fVar6 * 0.0002614094 + 0.03605237) + 0.13132069) +
                       1.1283792) /
                      (fVar6 * (fVar6 * (fVar6 * 0.0063628103 + 0.081852145) + 0.44971365) + 1.0)) *
                     fVar4);
      }
      if (DAT_140759b40 <= fVar6) {
        uVar5 = SUB648(ZEXT464(0x3f800000),0);
      }
      else {
        fVar4 = fVar6 * (fVar6 * (fVar6 * -0.00019043297 + 0.003365143) + 0.3904994) + 0.8272613;
        fVar7 = fVar4 / (fVar6 * (fVar6 * 0.7372748 + 1.2764108) + 0.841951);
        auVar3._0_8_ = FUN_140154280(-fVar6 * fVar6,fVar4);
        auVar3._8_56_ = extraout_var;
        auVar1._4_12_ = auVar3._4_12_;
        auVar1._0_4_ = -(fVar7 * (float)auVar3._0_8_) + 1.0;
        uVar5 = auVar1._0_8_;
      }
      if (auVar8._0_4_ < 0.0) {
        return uVar5 ^ 0x8000000080000000;
      }
      return uVar5;
    }
  }
  return auVar8._0_8_;
}



/* 140154110  FUN_140154110  size=302 */

/* [analysis] engine; 302 bytes, 64 instrs, 7 branches; callers: 0, callees: 1 */

undefined8 FUN_140154110(undefined8 param_1)

{
  float fVar1;
  float fVar2;
  undefined8 in_XMM0_Qa;
  double dVar3;
  undefined8 uVar4;
  double in_XMM0_Qb;
  double dVar7;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar8;
  
  fVar1 = (float)in_XMM0_Qa;
  fVar2 = ABS(fVar1);
  if (0x42afffff < (uint)fVar2) {
    if (0x7f7fffff < (uint)fVar2) {
      if (fVar1 == INFINITY) {
        return in_XMM0_Qa;
      }
      if (fVar1 == -INFINITY) {
        return 0;
      }
      uVar4 = FUN_14015c5a0(param_1,(uint)fVar1 | 0x400000,1);
      return uVar4;
    }
    if (8192.0 <= fVar1 * 92.33248) {
      uVar4 = FUN_14015c5a0(fVar2,fVar2,3);
      return uVar4;
    }
    if (fVar1 * 92.33248 < -9600.0) {
      uVar4 = FUN_14015c5a0(fVar2,fVar2,2);
      return uVar4;
    }
  }
  uVar8 = (uint)(fVar1 * 92.33248);
  dVar3 = (double)fVar1 - (double)(int)uVar8 * 0.010830424696249145;
  dVar7 = in_XMM0_Qb - 0.0;
  auVar5._0_8_ = ((dVar3 * dVar3 * (dVar3 * 0.16666666666666666 + 0.5) + dVar3) *
                  *(double *)(&DAT_1406700d0 + (ulonglong)(uVar8 & 0x3f) * 8) +
                 *(double *)(&DAT_1406700d0 + (ulonglong)(uVar8 & 0x3f) * 8)) *
                 (double)((ulonglong)(uint)((int)(uVar8 - (uVar8 & 0x3f)) >> 6) + 0x3ff << 0x34);
  auVar5._8_8_ = ((dVar7 * dVar7 * (dVar7 * 0.0 + 0.0) + dVar7) * 0.0 + 0.0) * 0.0;
  auVar6._4_12_ = auVar5._4_12_;
  auVar6._0_4_ = (float)auVar5._0_8_;
  return auVar6._0_8_;
}



/* 140154280  FUN_140154280  size=298 */

/* [analysis] engine; 298 bytes, 59 instrs, 9 branches; callers: 136, callees: 2 */

undefined8 FUN_140154280(undefined8 param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar9;
  undefined1 auVar7 [64];
  undefined1 auVar8 [64];
  undefined1 in_ZMM0 [64];
  undefined1 auVar10 [16];
  
  fVar4 = in_ZMM0._0_4_;
  auVar7._16_48_ = in_ZMM0._16_48_;
  if (DAT_140807a04 == 0) {
    fVar3 = ABS(fVar4);
    if (0x42afffff < (uint)fVar3) {
      if (0x7f7fffff < (uint)fVar3) {
        if (fVar4 == INFINITY) {
          return in_ZMM0._0_8_;
        }
        if (fVar4 == -INFINITY) {
          return 0;
        }
        uVar6 = FUN_14015c5a0(param_1,(uint)fVar4 | 0x400000,1);
        return uVar6;
      }
      if (8192.0 <= fVar4 * 92.33248) {
        uVar6 = FUN_14015c5a0(param_1,fVar3,3);
        return uVar6;
      }
      if (fVar4 * 92.33248 < -9600.0) {
        uVar6 = FUN_14015c5a0(param_1,fVar3,2);
        return uVar6;
      }
    }
    uVar2 = (uint)(fVar4 * 92.33248);
    dVar5 = (double)fVar4 - (double)(int)uVar2 * 0.010830424696249145;
    dVar9 = in_ZMM0._8_8_ - 0.0;
    auVar7._0_8_ = ((dVar5 * dVar5 * (dVar5 * 0.16666666666666666 + 0.5) + dVar5) *
                    *(double *)(&DAT_1406700d0 + (ulonglong)(uVar2 & 0x3f) * 8) +
                   *(double *)(&DAT_1406700d0 + (ulonglong)(uVar2 & 0x3f) * 8)) *
                   (double)((ulonglong)(uint)((int)(uVar2 - (uVar2 & 0x3f)) >> 6) + 0x3ff << 0x34);
    auVar7._8_8_ = ((dVar9 * dVar9 * (dVar9 * 0.0 + 0.0) + dVar9) * 0.0 + 0.0) * 0.0;
    auVar8._4_60_ = auVar7._4_60_;
    auVar8._0_4_ = (float)auVar7._0_8_;
    return auVar8._0_8_;
  }
  fVar3 = ABS(fVar4);
  if ((uint)fVar3 < 0x42b00000) {
    dVar5 = (double)fVar4 * 92.33248261689366;
  }
  else {
    if (0x7f7fffff < (uint)fVar3) {
      if (fVar4 == INFINITY) {
        return in_ZMM0._0_8_;
      }
      if (fVar4 == -INFINITY) {
        return 0;
      }
      uVar6 = FUN_14015c5a0(param_1,(uint)fVar4 | 0x400000,1);
      return uVar6;
    }
    dVar5 = (double)fVar4 * 92.33248261689366;
    if (8192.0 <= dVar5) {
      uVar6 = FUN_14015c5a0(fVar3,0x7f800000,3);
      return uVar6;
    }
    if (dVar5 < -9600.0) {
      uVar6 = FUN_14015c5a0(fVar3,0,2);
      return uVar6;
    }
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar5;
  auVar1 = vcvtpd2dq_avx(auVar10);
  auVar10 = vcvtdq2pd_avx(auVar1);
  dVar5 = -(auVar10._0_8_ * 0.010830424696249145) + (double)fVar4;
  uVar2 = auVar1._0_4_ & 0x3f;
  dVar5 = (*(double *)(&DAT_1406700d0 + (ulonglong)uVar2 * 8) *
           ((dVar5 * 0.16666666666666666 + 0.5) * dVar5 * dVar5 + dVar5) +
          *(double *)(&DAT_1406700d0 + (ulonglong)uVar2 * 8)) *
          (double)((ulonglong)(uint)((int)(auVar1._0_4_ - uVar2) >> 6) + 0x3ff << 0x34);
  return CONCAT44((int)((ulonglong)dVar5 >> 0x20),(float)dVar5);
}



/* 1401543e0  FUN_1401543e0  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 2, callees: 0 */

uint FUN_1401543e0(void)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = MXCSR & 0xffffffc0;
  return uVar1 & 0x3f;
}



/* 140154400  FUN_140154400  size=90 */

/* [analysis] engine; 90 bytes, 27 instrs, 3 branches; callers: 1, callees: 0 */

uint FUN_140154400(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = (~param_2 | 0xffff807f) & MXCSR | param_1 & param_2;
  if ((DAT_14075a0b0 == '\0') || ((MXCSR & 0x40) == 0)) {
    MXCSR = MXCSR & 0xffffffbf;
    return uVar1;
  }
  return uVar1;
}



/* 140154480  FUN_140154480  size=10 */

/* [analysis] engine; 10 bytes, 3 instrs, 0 branches; callers: 2, callees: 0 */

undefined4 FUN_140154480(void)

{
  return MXCSR;
}



/* 140154490  FUN_140154490  size=10 */

/* [analysis] engine; 10 bytes, 3 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_140154490(undefined4 param_1)

{
  MXCSR = param_1;
  return;
}



/* 1401544a0  FUN_1401544a0  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 1 branches; callers: 71, callees: 0 */

void FUN_1401544a0(uint param_1)

{
  if ((param_1 & 0x3f) != 0) {
    MXCSR = MXCSR | param_1 & 0x3f;
  }
  return;
}



/* 1401544c0  FUN_1401544c0  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

uint FUN_1401544c0(void)

{
  return MXCSR & 0x3f;
}



/* 1401544d0  FUN_1401544d0  size=72 */

/* [analysis] engine; 72 bytes, 21 instrs, 0 branches; callers: 1, callees: 2 */

ulonglong FUN_1401544d0(undefined8 param_1,undefined4 *param_2,undefined8 param_3,
                       undefined4 *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(*param_2);
  bVar1 = (byte)DAT_140759980 & 0x3f;
  uVar2 = DAT_140807b18 ^ DAT_140759980;
  __acrt_unlock(*param_4);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}



/* 140154518  __acrt_get_sigabrt_handler  size=46 */

/* [analysis] engine; 46 bytes, 12 instrs, 0 branches; callers: 1, callees: 1 */

void __acrt_get_sigabrt_handler(void)

{
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = 3;
  local_res18[0] = 3;
  FUN_1401544d0(local_res8,local_res18,local_res8,local_res10);
  return;
}



/* 140154548  FUN_140154548  size=29 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 29 bytes, 5 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140154548(undefined8 param_1)

{
  _DAT_140807b08 = param_1;
  _DAT_140807b10 = param_1;
  DAT_140807b18 = param_1;
  _DAT_140807b20 = param_1;
  return;
}



/* 140154568  FUN_140154568  size=602 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 602 bytes, 173 instrs, 45 branches; api: _guard_dispatch_icall; callers: 1,
   callees: 7 */

undefined8 FUN_140154568(uint param_1)

{
  bool bVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  code *pcVar8;
  ulonglong *puVar9;
  undefined4 local_res10;
  
  plVar2 = (longlong *)0x0;
  local_res10 = 0;
  bVar1 = true;
  if (param_1 == 2) {
LAB_1401545bf:
    if (param_1 == 2) {
      puVar9 = (ulonglong *)&DAT_140807b08;
    }
    else if (param_1 == 6) {
LAB_140154661:
      puVar9 = &DAT_140807b18;
    }
    else if (param_1 == 0xf) {
      puVar9 = (ulonglong *)&DAT_140807b20;
    }
    else if (param_1 == 0x15) {
      puVar9 = (ulonglong *)&DAT_140807b10;
    }
    else {
      if (param_1 == 0x16) goto LAB_140154661;
      puVar9 = (ulonglong *)0x0;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 6) {
        if ((param_1 == 8) || (param_1 == 0xb)) goto LAB_1401545ef;
        if ((param_1 != 0xf) && ((param_1 != 0x15 && (param_1 != 0x16)))) goto LAB_140154641;
      }
      goto LAB_1401545bf;
    }
LAB_1401545ef:
    plVar2 = (longlong *)FUN_14014a8a0();
    if (plVar2 == (longlong *)0x0) {
      return 0xffffffff;
    }
    lVar6 = *plVar2;
    lVar4 = lVar6 + 0xc0;
    for (; lVar6 != lVar4; lVar6 = lVar6 + 0x10) {
      if (*(uint *)(lVar6 + 4) == param_1) goto LAB_14015463c;
    }
    lVar6 = 0;
LAB_14015463c:
    if (lVar6 == 0) {
LAB_140154641:
      puVar3 = (undefined4 *)FUN_140140488();
      *puVar3 = 0x16;
      FUN_14012fb04();
      return 0xffffffff;
    }
    puVar9 = (ulonglong *)(lVar6 + 8);
    bVar1 = false;
  }
  lVar6 = 0;
  if (bVar1) {
    __acrt_lock(3);
  }
  pcVar8 = (code *)*puVar9;
  if (bVar1) {
    bVar7 = (byte)DAT_140759980 & 0x3f;
    pcVar8 = (code *)(((ulonglong)pcVar8 ^ DAT_140759980) >> bVar7 |
                     ((ulonglong)pcVar8 ^ DAT_140759980) << 0x40 - bVar7);
  }
  if (pcVar8 == (code *)0x1) goto LAB_14015474a;
  if (pcVar8 == (code *)0x0) {
    if (bVar1) {
      __acrt_unlock(3);
    }
                    /* WARNING: Subroutine does not return */
    FUN_1401456c0(3);
  }
  if ((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) {
    lVar6 = plVar2[1];
    plVar2[1] = 0;
    if (param_1 == 8) {
      lVar4 = FUN_14014a840();
      local_res10 = *(undefined4 *)(lVar4 + 0x10);
      lVar4 = FUN_14014a840();
      *(undefined4 *)(lVar4 + 0x10) = 0x8c;
      goto LAB_140154702;
    }
  }
  else {
LAB_140154702:
    if (param_1 == 8) {
      lVar4 = *plVar2;
      for (lVar5 = lVar4 + 0x30; lVar5 != lVar4 + 0xc0; lVar5 = lVar5 + 0x10) {
        *(undefined8 *)(lVar5 + 8) = 0;
      }
      goto LAB_14015474a;
    }
  }
  *puVar9 = DAT_140759980;
LAB_14015474a:
  if (bVar1) {
    __acrt_unlock(3);
  }
  if (pcVar8 != (code *)0x1) {
    if (param_1 == 8) {
      lVar4 = FUN_14014a840();
      (*pcVar8)(8,*(undefined4 *)(lVar4 + 0x10));
    }
    else {
      (*pcVar8)(param_1);
    }
    if (((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) &&
       (plVar2[1] = lVar6, param_1 == 8)) {
      lVar6 = FUN_14014a840();
      *(undefined4 *)(lVar6 + 0x10) = local_res10;
    }
  }
  return 0;
}



/* 1401547c4  FUN_1401547c4  size=275 */

/* [analysis] engine; 275 bytes, 86 instrs, 16 branches; callers: 1, callees: 2 */

undefined4
FUN_1401547c4(ulonglong *param_1,undefined1 *param_2,ulonglong param_3,undefined8 param_4,
             ulonglong param_5,longlong param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 == 0) goto LAB_1401547f9;
  }
  else if (param_3 != 0) {
    *param_2 = 0;
LAB_1401547f9:
    if (param_1 != (ulonglong *)0x0) {
      *param_1 = 0;
    }
    uVar2 = param_5;
    if (param_3 < param_5) {
      uVar2 = param_3;
    }
    if (uVar2 < 0x80000000) {
      lVar1 = FUN_1401548d8(param_2,param_4,uVar2,param_6);
      if (lVar1 == -1) {
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 0;
        }
        if (*(char *)(param_6 + 0x30) != '\0') {
          uVar3 = *(undefined4 *)(param_6 + 0x2c);
        }
        return uVar3;
      }
      uVar2 = lVar1 + 1;
      if (param_2 == (undefined1 *)0x0) goto LAB_1401548b3;
      if (param_3 < uVar2) {
        if (param_5 != 0xffffffffffffffff) {
          *param_2 = 0;
          uVar3 = 0x22;
          goto LAB_140154898;
        }
        uVar4 = 0x50;
        uVar2 = param_3;
      }
      param_2[uVar2 - 1] = 0;
LAB_1401548b3:
      if (param_1 != (ulonglong *)0x0) {
        *param_1 = uVar2;
      }
      return uVar4;
    }
    uVar3 = 0x16;
LAB_140154898:
    *(undefined4 *)(param_6 + 0x2c) = uVar3;
    *(undefined1 *)(param_6 + 0x30) = 1;
    goto LAB_14015483d;
  }
  uVar3 = 0x16;
  *(undefined1 *)(param_6 + 0x30) = 1;
  *(undefined4 *)(param_6 + 0x2c) = 0x16;
LAB_14015483d:
  FUN_14012fa4c(0,0,0,0,0,param_6);
  return uVar3;
}



/* 1401548d8  FUN_1401548d8  size=831 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 831 bytes, 234 instrs, 47 branches; api: GetLastError (KERNEL32.DLL);
   callers: 1, callees: 5 */

ulonglong FUN_1401548d8(longlong param_1,ushort *param_2,ulonglong param_3,longlong param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  DWORD DVar4;
  ulonglong uVar5;
  ushort *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 auStack_b8 [32];
  char *local_98;
  undefined8 local_90;
  undefined8 local_88;
  int *local_80;
  int local_78 [2];
  ushort *local_70;
  undefined8 local_68;
  char local_60 [8];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_b8;
  local_78[0] = 0;
  uVar5 = 0;
  if ((param_1 != 0) && (param_3 == 0)) {
    return 0;
  }
  local_70 = param_2;
  if (param_2 == (ushort *)0x0) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    local_98 = (char *)0x0;
    local_90 = param_4;
    FUN_14012fa4c(0,0,0,0);
    return 0xffffffffffffffff;
  }
  if (*(char *)(param_4 + 0x28) == '\0') {
    FUN_140134e80(param_4);
  }
  lVar7 = *(longlong *)(param_4 + 0x18);
  iVar3 = *(int *)(lVar7 + 0xc);
  if (iVar3 == 0xfde9) {
    local_68 = 0;
    local_98 = (char *)param_4;
    uVar5 = FUN_14015d6cc(param_1,&local_70,param_3,&local_68);
    return uVar5;
  }
  if (param_1 == 0) {
    if (*(longlong *)(lVar7 + 0x138) != 0) {
      local_80 = local_78;
      local_88 = 0;
      local_90 = (ulonglong)local_90._4_4_ << 0x20;
      local_98 = (char *)0x0;
      iVar3 = FUN_1401555ec(iVar3,0,local_70,0xffffffff);
      if (((longlong)iVar3 != 0) && (local_78[0] == 0)) {
        return (longlong)iVar3 - 1;
      }
LAB_140154bec:
      *(undefined4 *)(param_4 + 0x2c) = 0x2a;
      *(undefined1 *)(param_4 + 0x30) = 1;
      return 0xffffffffffffffff;
    }
    uVar2 = *local_70;
    uVar5 = 0;
    while( true ) {
      if (uVar2 == 0) {
        return uVar5;
      }
      if (0xff < uVar2) break;
      local_70 = local_70 + 1;
      uVar5 = uVar5 + 1;
      uVar2 = *local_70;
    }
  }
  else if (*(longlong *)(lVar7 + 0x138) == 0) {
    if (param_3 == 0) {
      return 0;
    }
    while (*local_70 < 0x100) {
      *(char *)(param_1 + uVar5) = (char)*local_70;
      uVar2 = *local_70;
      local_70 = local_70 + 1;
      if (uVar2 == 0) {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      if (param_3 <= uVar5) {
        return uVar5;
      }
    }
  }
  else {
    local_98 = (char *)param_1;
    if (*(int *)(lVar7 + 8) != 1) {
      local_80 = local_78;
      local_88 = 0;
      local_90 = CONCAT44(local_90._4_4_,(int)param_3);
      iVar3 = FUN_1401555ec(iVar3,0,local_70,0xffffffff);
      if (local_78[0] == 0) {
        if (iVar3 != 0) {
          return (longlong)iVar3 - 1;
        }
        DVar4 = GetLastError();
        if (DVar4 == 0x7a) {
          uVar5 = 0;
          if (param_3 != 0) {
            do {
              local_80 = local_78;
              local_88 = 0;
              iVar3 = *(int *)(*(longlong *)(param_4 + 0x18) + 8);
              if (5 < iVar3) {
                iVar3 = 5;
              }
              local_90 = CONCAT44(local_90._4_4_,iVar3);
              local_98 = local_60;
              iVar3 = FUN_1401555ec(*(undefined4 *)(*(longlong *)(param_4 + 0x18) + 0xc),0,local_70,
                                    1);
              if ((((iVar3 == 0) || (local_78[0] != 0)) || (iVar3 < 0)) ||
                 (uVar8 = (ulonglong)iVar3, 5 < uVar8)) goto LAB_140154bec;
              if (param_3 < uVar8 + uVar5) {
                return uVar5;
              }
              lVar7 = 0;
              if (0 < (longlong)uVar8) {
                do {
                  cVar1 = local_60[lVar7];
                  *(char *)(param_1 + uVar5) = cVar1;
                  if (cVar1 == '\0') {
                    return uVar5;
                  }
                  lVar7 = lVar7 + 1;
                  uVar5 = uVar5 + 1;
                } while (lVar7 < (longlong)uVar8);
              }
              local_70 = local_70 + 1;
            } while (uVar5 < param_3);
          }
          return uVar5;
        }
      }
      goto LAB_140154bec;
    }
    if (param_3 != 0) {
      puVar6 = local_70;
      uVar5 = param_3;
      do {
        if (*puVar6 == 0) {
          param_3 = ((longlong)puVar6 - (longlong)local_70 >> 1) + 1;
          break;
        }
        puVar6 = puVar6 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    local_80 = local_78;
    local_88 = 0;
    local_90 = CONCAT44(local_90._4_4_,(int)param_3);
    iVar3 = FUN_1401555ec(iVar3,0,local_70,param_3 & 0xffffffff);
    uVar5 = (ulonglong)iVar3;
    if ((iVar3 != 0) && (local_78[0] == 0)) {
      if (*(char *)(param_1 + -1 + uVar5) == '\0') {
        return uVar5 - 1;
      }
      return uVar5;
    }
  }
  *(undefined1 *)(param_4 + 0x30) = 1;
  *(undefined4 *)(param_4 + 0x2c) = 0x2a;
  return 0xffffffffffffffff;
}



/* 140154c18  FUN_140154c18  size=182 */

/* [analysis] engine; 182 bytes, 49 instrs, 6 branches; callers: 2, callees: 2 */

undefined4 FUN_140154c18(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 *in_stack_00000030;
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
  if (in_stack_00000030 == (undefined4 *)0x0) {
    if (DAT_1408074dc != 0) goto LAB_140154c66;
    local_30 = PTR_PTR_140759d88._0_4_;
    uStack_2c = PTR_PTR_140759d88._4_4_;
    uStack_28 = PTR_DAT_140759d90._0_4_;
    uStack_24 = PTR_DAT_140759d90._4_4_;
  }
  else {
    local_30 = *in_stack_00000030;
    uStack_2c = in_stack_00000030[1];
    uStack_28 = in_stack_00000030[2];
    uStack_24 = in_stack_00000030[3];
  }
  local_20 = '\x01';
LAB_140154c66:
  uVar1 = FUN_1401547c4();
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



/* 140154cd0  FUN_140154cd0  size=379 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* [analysis] engine; 379 bytes, 108 instrs, 14 branches; callers: 3, callees: 7 */

undefined4
FUN_140154cd0(__crt_locale_pointers *param_1,undefined8 param_2,undefined4 param_3,ulonglong param_4
             ,int param_5)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_88 [64];
  undefined4 local_48 [2];
  longlong local_40;
  longlong local_38;
  char local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)local_48;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_40,param_1);
  uVar3 = *(undefined4 *)(local_38 + 0xc);
  iVar2 = FUN_14014cdb8(param_2,param_3,0,0);
  puVar9 = auStack_88;
  if (iVar2 == 0) {
    uVar3 = 0;
    puVar9 = auStack_88;
    goto LAB_140154e12;
  }
  uVar6 = (longlong)iVar2 * 2 + 0x10;
  uVar6 = -(ulonglong)((ulonglong)((longlong)iVar2 * 2) < uVar6) & uVar6;
  if (uVar6 == 0) {
    puVar7 = (undefined4 *)0x0;
LAB_140154dfa:
    uVar3 = 0;
    if (puVar7 == (undefined4 *)0x0) goto LAB_140154e12;
  }
  else {
    if (uVar6 < 0x401) {
      uVar4 = uVar6 + 0xf;
      if (uVar4 <= uVar6) {
        uVar4 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar4 & 0xfffffffffffffff0);
      puVar9 = auStack_88 + lVar1;
      puVar8 = auStack_88 + lVar1;
      puVar5 = (undefined4 *)((longlong)local_48 + lVar1);
      puVar7 = (undefined4 *)0x0;
      if (puVar5 == (undefined4 *)0x0) goto LAB_140154dfa;
      *puVar5 = 0xcccc;
LAB_140154da1:
      puVar7 = puVar5 + 4;
      puVar9 = puVar8;
    }
    else {
      puVar5 = (undefined4 *)_malloc_base(uVar6);
      puVar9 = auStack_88;
      puVar8 = auStack_88;
      puVar7 = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xdddd;
        goto LAB_140154da1;
      }
    }
    if (puVar7 == (undefined4 *)0x0) goto LAB_140154dfa;
    *(undefined8 *)(puVar9 + -8) = 0x140154dba;
    iVar2 = FUN_14014cdb8(param_2,param_3,puVar7,iVar2);
    if (iVar2 == 0) goto LAB_140154dfa;
    *(undefined8 *)(puVar9 + 0x38) = 0;
    *(undefined8 *)(puVar9 + 0x30) = 0;
    *(int *)(puVar9 + 0x28) = param_5;
    *(ulonglong *)(puVar9 + 0x20) = -(ulonglong)(param_5 != 0) & param_4;
    *(undefined8 *)(puVar9 + -8) = 0x140154df4;
    uVar3 = FUN_1401555ec(uVar3,0,puVar7,0xffffffff);
  }
  if (puVar7[-4] == 0xdddd) {
    *(undefined8 *)(puVar9 + -8) = 0x140154e12;
    FUN_14014aa00();
  }
LAB_140154e12:
  if (local_28 != '\0') {
    *(uint *)(local_40 + 0x3a8) = *(uint *)(local_40 + 0x3a8) & 0xfffffffd;
  }
  *(undefined8 *)(puVar9 + -8) = 0x140154e31;
  return uVar3;
}



/* 140154e4c  FUN_140154e4c  size=455 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 455 bytes, 136 instrs, 18 branches; api: GetLastError (KERNEL32.DLL);
   callers: 46, callees: 7 */

undefined8
FUN_140154e4c(undefined8 param_1,int param_2,undefined8 param_3,uint param_4,longlong *param_5)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStackY_108 [32];
  undefined4 local_d8 [4];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  uVar4 = 0;
  *param_5 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_140154cd0(param_1,param_3,param_4,local_c8);
    if (iVar1 != 0) {
      lVar3 = _calloc_base((longlong)iVar1,1);
      *param_5 = lVar3;
      FUN_14014aa00(0);
      if (*param_5 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_140153c30();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return 0;
    }
    DVar2 = GetLastError();
    if (DVar2 != 0x7a) {
      return 0xffffffff;
    }
    iVar1 = FUN_140154cd0(param_1,param_3,param_4,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    lVar3 = _calloc_base((longlong)iVar1,1);
    if (lVar3 != 0) {
      iVar1 = FUN_140154cd0(param_1,param_3,param_4,lVar3);
LAB_140154f4b:
      if (iVar1 != 0) {
        *param_5 = lVar3;
        lVar3 = 0;
        goto LAB_140154f5d;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0) {
        return 0xffffffff;
      }
      local_d8[0] = 0;
      iVar1 = FUN_14014cdb8(param_3,param_4 | 0x20000000,local_d8,2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      *(undefined1 *)param_5 = (undefined1)local_d8[0];
      return 0;
    }
    iVar1 = FUN_14014cdb8(param_3,param_4,0,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    lVar3 = _calloc_base((longlong)iVar1,2);
    if (lVar3 != 0) {
      iVar1 = FUN_14014cdb8(param_3,param_4,lVar3,iVar1);
      goto LAB_140154f4b;
    }
  }
  uVar4 = 0xffffffff;
LAB_140154f5d:
  FUN_14014aa00(lVar3);
  return uVar4;
}



/* 140155014  FUN_140155014  size=399 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* [analysis] win32-platform; 399 bytes, 114 instrs, 15 branches; api: GetStringTypeW
   (KERNEL32.DLL); callers: 4, callees: 7 */

BOOL FUN_140155014(__crt_locale_pointers *param_1,DWORD param_2,undefined8 param_3,
                  undefined4 param_4,LPWORD param_5,int param_6,int param_7)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  LPCWSTR lpSrcStr;
  undefined1 *puVar7;
  undefined1 *puVar8;
  BOOL BVar9;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_58 [2];
  longlong local_50;
  longlong local_48;
  char local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)local_58;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_50,param_1);
  if (param_6 == 0) {
    param_6 = *(int *)(local_48 + 0xc);
  }
  local_60 = 0;
  local_68 = 0;
  iVar3 = FUN_14014ebc8(param_6,(-(param_7 != 0) & 8U) + 1,param_3,param_4);
  puVar8 = auStack_88;
  if (iVar3 == 0) {
    BVar9 = 0;
    puVar8 = auStack_88;
    goto LAB_14015516a;
  }
  uVar1 = (longlong)iVar3 * 2;
  uVar6 = -(ulonglong)(uVar1 < uVar1 + 0x10) & uVar1 + 0x10;
  if (uVar6 == 0) {
    lpSrcStr = (LPCWSTR)0x0;
LAB_140155152:
    BVar9 = 0;
    if (lpSrcStr == (LPCWSTR)0x0) goto LAB_14015516a;
  }
  else {
    if (uVar6 < 0x401) {
      uVar4 = uVar6 + 0xf;
      if (uVar4 <= uVar6) {
        uVar4 = 0xffffffffffffff0;
      }
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      puVar8 = auStack_88 + lVar2;
      puVar7 = auStack_88 + lVar2;
      puVar5 = (undefined4 *)((longlong)local_58 + lVar2);
      lpSrcStr = (LPCWSTR)0x0;
      if (puVar5 == (undefined4 *)0x0) goto LAB_140155152;
      *puVar5 = 0xcccc;
LAB_140155100:
      lpSrcStr = (LPCWSTR)(puVar5 + 4);
      puVar8 = puVar7;
    }
    else {
      puVar5 = (undefined4 *)_malloc_base();
      puVar8 = auStack_88;
      puVar7 = auStack_88;
      lpSrcStr = (LPCWSTR)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xdddd;
        goto LAB_140155100;
      }
    }
    if (lpSrcStr == (LPCWSTR)0x0) goto LAB_140155152;
    *(undefined8 *)(puVar8 + -8) = 0x140155116;
    FUN_1405f43a0(lpSrcStr,0,uVar1);
    *(int *)(puVar8 + 0x28) = iVar3;
    *(LPCWSTR *)(puVar8 + 0x20) = lpSrcStr;
    *(undefined8 *)(puVar8 + -8) = 0x140155132;
    iVar3 = FUN_14014ebc8(param_6,1,param_3,param_4);
    if (iVar3 == 0) goto LAB_140155152;
    *(undefined8 *)(puVar8 + -8) = 0x14015514c;
    BVar9 = GetStringTypeW(param_2,lpSrcStr,iVar3,param_5);
  }
  if (*(int *)(lpSrcStr + -8) == 0xdddd) {
    *(undefined8 *)(puVar8 + -8) = 0x14015516a;
    FUN_14014aa00();
  }
LAB_14015516a:
  if (local_38 != '\0') {
    *(uint *)(local_50 + 0x3a8) = *(uint *)(local_50 + 0x3a8) & 0xfffffffd;
  }
  *(undefined8 *)(puVar8 + -8) = 0x140155189;
  return BVar9;
}



/* 1401551a4  FUN_1401551a4  size=817 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 817 bytes, 228 instrs, 37 branches; callers: 1, callees: 8 */

ulonglong FUN_1401551a4(longlong *param_1,undefined8 param_2,uint param_3,char *param_4,int param_5,
                       undefined8 param_6,int param_7,int param_8,int param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_38 [2];
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)local_38;
  iVar2 = param_5;
  if (0 < param_5) {
    sVar5 = __strncnt(param_4,(longlong)param_5);
    iVar4 = (int)sVar5;
    iVar2 = iVar4 + 1;
    if (param_5 <= iVar4) {
      iVar2 = iVar4;
    }
  }
  if (param_8 == 0) {
    param_8 = *(int *)(*param_1 + 0xc);
  }
  local_60 = 0;
  local_68 = 0;
  uVar6 = FUN_14014ebc8(param_8,(-(param_9 != 0) & 8U) + 1,param_4,iVar2);
  puVar13 = auStack_88;
  iVar4 = (int)uVar6;
  puVar14 = auStack_88;
  if (iVar4 == 0) goto LAB_1401554af;
  uVar7 = (longlong)iVar4 * 2 + 0x10;
  uVar7 = -(ulonglong)((ulonglong)((longlong)iVar4 * 2) < uVar7) & uVar7;
  if (uVar7 == 0) {
    puVar10 = (undefined4 *)0x0;
LAB_140155495:
    uVar7 = 0;
    if (puVar10 != (undefined4 *)0x0) goto LAB_14015549c;
  }
  else {
    if (uVar7 < 0x401) {
      uVar9 = uVar7 + 0xf;
      if (uVar9 <= uVar7) {
        uVar9 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar9 & 0xfffffffffffffff0);
      puVar13 = auStack_88 + lVar1;
      puVar11 = auStack_88 + lVar1;
      puVar15 = (undefined4 *)((longlong)local_38 + lVar1);
      puVar10 = (undefined4 *)0x0;
      if (puVar15 == (undefined4 *)0x0) goto LAB_140155495;
      *puVar15 = 0xcccc;
LAB_1401552b0:
      puVar10 = puVar15 + 4;
      puVar13 = puVar11;
    }
    else {
      puVar15 = (undefined4 *)_malloc_base(uVar7);
      puVar13 = auStack_88;
      puVar11 = auStack_88;
      puVar10 = (undefined4 *)0x0;
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = 0xdddd;
        goto LAB_1401552b0;
      }
    }
    if (puVar10 == (undefined4 *)0x0) goto LAB_140155495;
    *(int *)(puVar13 + 0x28) = iVar4;
    *(undefined4 **)(puVar13 + 0x20) = puVar10;
    *(undefined8 *)(puVar13 + -8) = 0x1401552da;
    iVar2 = FUN_14014ebc8(param_8,1,param_4,iVar2);
    if (iVar2 == 0) goto LAB_140155495;
    *(undefined8 *)(puVar13 + 0x40) = 0;
    *(undefined8 *)(puVar13 + 0x38) = 0;
    *(undefined8 *)(puVar13 + 0x30) = 0;
    *(undefined4 *)(puVar13 + 0x28) = 0;
    *(undefined8 *)(puVar13 + 0x20) = 0;
    *(undefined8 *)(puVar13 + -8) = 0x14015530d;
    iVar2 = FUN_14014cfb4(param_2,param_3,puVar10,uVar6 & 0xffffffff);
    uVar7 = (ulonglong)iVar2;
    if (iVar2 == 0) goto LAB_140155495;
    if ((param_3 & 0x400) == 0) {
      uVar9 = uVar7 * 2 + 0x10;
      uVar9 = -(ulonglong)(uVar7 * 2 < uVar9) & uVar9;
      if (uVar9 == 0) {
        puVar15 = (undefined4 *)0x0;
        goto LAB_140155478;
      }
      if (uVar9 < 0x401) {
        uVar7 = uVar9 + 0xf;
        if (uVar7 <= uVar9) {
          uVar7 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar13 + -8) = 0x1401553b0;
        lVar1 = -(uVar7 & 0xfffffffffffffff0);
        puVar12 = puVar13 + lVar1;
        puVar8 = (undefined4 *)(puVar13 + lVar1 + 0x50);
        puVar13 = puVar13 + lVar1;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xcccc;
          puVar13 = puVar12;
LAB_1401553de:
          puVar15 = puVar8 + 4;
          goto LAB_1401553e2;
        }
      }
      else {
        *(undefined8 *)(puVar13 + -8) = 0x1401553ce;
        puVar8 = (undefined4 *)_malloc_base();
        puVar15 = (undefined4 *)0x0;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xdddd;
          goto LAB_1401553de;
        }
LAB_1401553e2:
        if (puVar15 != (undefined4 *)0x0) {
          *(undefined8 *)(puVar13 + 0x40) = 0;
          *(undefined8 *)(puVar13 + 0x38) = 0;
          *(undefined8 *)(puVar13 + 0x30) = 0;
          *(int *)(puVar13 + 0x28) = iVar2;
          *(undefined4 **)(puVar13 + 0x20) = puVar15;
          *(undefined8 *)(puVar13 + -8) = 0x140155414;
          iVar4 = FUN_14014cfb4(param_2,param_3,puVar10,uVar6 & 0xffffffff);
          if (iVar4 != 0) {
            *(undefined8 *)(puVar13 + 0x38) = 0;
            *(undefined8 *)(puVar13 + 0x30) = 0;
            if (param_7 == 0) {
              *(undefined4 *)(puVar13 + 0x28) = 0;
              *(undefined8 *)(puVar13 + 0x20) = 0;
              *(undefined8 *)(puVar13 + -8) = 0x140155442;
              uVar3 = FUN_1401555ec(param_8,0,puVar15,iVar2);
              if (uVar3 == 0) goto LAB_140155478;
            }
            else {
              *(int *)(puVar13 + 0x28) = param_7;
              *(undefined8 *)(puVar13 + 0x20) = param_6;
              *(undefined8 *)(puVar13 + -8) = 0x14015545c;
              uVar3 = FUN_1401555ec(param_8,0,puVar15,iVar2);
              if (uVar3 == 0) goto LAB_14015547d;
            }
            uVar7 = (ulonglong)uVar3;
            if (puVar15[-4] == 0xdddd) {
              *(undefined8 *)(puVar13 + -8) = 0x140155473;
              FUN_14014aa00();
            }
            goto LAB_14015549c;
          }
LAB_140155478:
          if (puVar15 != (undefined4 *)0x0) {
LAB_14015547d:
            if (puVar15[-4] == 0xdddd) {
              *(undefined8 *)(puVar13 + -8) = 0x14015548e;
              FUN_14014aa00();
            }
          }
        }
      }
      uVar7 = 0;
    }
    else if (param_7 != 0) {
      if (iVar2 <= param_7) {
        *(undefined8 *)(puVar13 + 0x40) = 0;
        *(undefined8 *)(puVar13 + 0x38) = 0;
        *(undefined8 *)(puVar13 + 0x30) = 0;
        *(int *)(puVar13 + 0x28) = param_7;
        *(undefined8 *)(puVar13 + 0x20) = param_6;
        *(undefined8 *)(puVar13 + -8) = 0x140155365;
        uVar3 = FUN_14014cfb4(param_2,param_3,puVar10,uVar6 & 0xffffffff);
        uVar7 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_14015549c;
      }
      goto LAB_140155495;
    }
LAB_14015549c:
    if (puVar10[-4] == 0xdddd) {
      *(undefined8 *)(puVar13 + -8) = 0x1401554ad;
      FUN_14014aa00();
    }
  }
  uVar6 = uVar7 & 0xffffffff;
  puVar14 = puVar13;
LAB_1401554af:
  *(undefined8 *)(puVar14 + -8) = 0x1401554bb;
  return uVar6;
}



/* 1401554d8  __acrt_LCMapStringA  size=150 */

/* [analysis] engine; 150 bytes, 35 instrs, 1 branches; callers: 5, callees: 2 */

void __acrt_LCMapStringA(__crt_locale_pointers *param_1,undefined8 param_2,undefined4 param_3,
                        undefined8 param_4,undefined4 param_5,undefined8 param_6,undefined4 param_7,
                        undefined4 param_8,undefined4 param_9)

{
  longlong local_28;
  undefined1 local_20 [16];
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_1);
  FUN_1401551a4(local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return;
}



/* 140155570  _realloc_base  size=122 */

/* [analysis] win32-platform; 122 bytes, 38 instrs, 9 branches; api: HeapReAlloc (KERNEL32.DLL);
   callers: 2, callees: 5 */

LPVOID _realloc_base(LPVOID param_1,ulonglong param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar2 = (LPVOID)_malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FUN_14014aa00();
    }
    else {
      if (param_2 < 0xffffffffffffffe1) {
        do {
          pvVar2 = HeapReAlloc(DAT_140807b00,0,param_1,param_2);
          if (pvVar2 != (LPVOID)0x0) {
            return pvVar2;
          }
          iVar1 = FUN_1401482d0();
        } while ((iVar1 != 0) && (iVar1 = FUN_140146610(param_2), iVar1 != 0));
      }
      puVar3 = (undefined4 *)FUN_140140488();
      *puVar3 = 0xc;
    }
    pvVar2 = (LPVOID)0x0;
  }
  return pvVar2;
}



/* 1401555ec  FUN_1401555ec  size=222 */

/* [analysis] win32-platform; 222 bytes, 73 instrs, 25 branches; api: WideCharToMultiByte
   (KERNEL32.DLL); callers: 18, callees: 0 */

void FUN_1401555ec(uint param_1,uint param_2,LPCWSTR param_3,int param_4,LPSTR param_5,int param_6,
                  LPCSTR param_7,LPBOOL param_8)

{
  int iVar1;
  DWORD dwFlags;
  LPBOOL lpUsedDefaultChar;
  bool bVar2;
  
  if (param_1 < 0xdead) {
    if (param_1 != 0xdeac) {
      if (param_1 < 0xc434) {
        if ((((param_1 != 0xc433) && (param_1 != 0x2a)) && (param_1 != 0xc42c)) &&
           ((param_1 != 0xc42d && (param_1 != 0xc42e)))) {
          bVar2 = param_1 == 0xc431;
          goto LAB_140155682;
        }
      }
      else if ((param_1 != 0xc435) && (param_1 != 0xd698)) {
        iVar1 = param_1 - 0xdeaa;
        goto LAB_14015567d;
      }
    }
  }
  else if ((((param_1 != 0xdead) && (param_1 != 0xdeae)) && (param_1 != 0xdeaf)) &&
          (((param_1 != 0xdeb0 && (param_1 != 0xdeb1)) &&
           ((param_1 != 0xdeb2 && (param_1 != 0xdeb3)))))) {
    iVar1 = param_1 - 65000;
LAB_14015567d:
    if (iVar1 != 0) {
      bVar2 = iVar1 == 1;
LAB_140155682:
      if (!bVar2) {
        dwFlags = param_2 & 0xffffff7f;
        goto LAB_14015568c;
      }
    }
  }
  dwFlags = 0;
LAB_14015568c:
  lpUsedDefaultChar = param_8;
  if (param_1 - 65000 < 2) {
    lpUsedDefaultChar = (LPBOOL)0x0;
    param_7 = (LPCSTR)0x0;
    if (param_8 != (LPBOOL)0x0) {
      *param_8 = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001401556c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WideCharToMultiByte(param_1,dwFlags,param_3,param_4,param_5,param_6,param_7,lpUsedDefaultChar);
  return;
}



/* 1401556cc  FUN_1401556cc  size=250 */

/* [analysis] engine; 250 bytes, 64 instrs, 13 branches; callers: 4, callees: 2 */

ushort FUN_1401556cc(ushort param_1,__crt_locale_pointers *param_2)

{
  int iVar1;
  byte bVar2;
  ushort local_res8 [4];
  ushort local_res18 [8];
  longlong local_28;
  longlong local_20;
  char local_10;
  
  if (param_1 == 0xffff) {
    return 0xffff;
  }
  local_res8[0] = param_1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_2);
  bVar2 = (byte)local_res8[0];
  if (*(int *)(local_20 + 0xc) == 0xfde9) {
    if (0x7f < local_res8[0]) {
LAB_14015576e:
      local_res18[0] = 0;
      iVar1 = __acrt_LCMapStringW(*(undefined8 *)(local_20 + 0x138),0x100,local_res8,1,local_res18,1
                                 );
      if (iVar1 != 0) {
        local_res8[0] = local_res18[0];
      }
      goto LAB_1401557a8;
    }
    if (((&DAT_140668ac2)[(ulonglong)bVar2 * 2] & 1) == 0) {
      local_res8[0] = local_res8[0] & 0xff;
      goto LAB_1401557a8;
    }
  }
  else {
    if (0xff < local_res8[0]) {
      if (*(longlong *)(local_20 + 0x138) == 0) goto LAB_1401557a8;
      goto LAB_14015576e;
    }
    if (((&DAT_140668ac2)[(ulonglong)bVar2 * 2] & 1) == 0) {
      local_res8[0] = local_res8[0] & 0xff;
      goto LAB_1401557a8;
    }
  }
  local_res8[0] = (ushort)*(byte *)(*(longlong *)(local_20 + 0x110) + (ulonglong)bVar2);
LAB_1401557a8:
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return local_res8[0];
}



/* 1401557c8  __acrt_LCMapStringW  size=135 */

/* [analysis] engine; 135 bytes, 36 instrs, 2 branches; callers: 3, callees: 2 */

void __acrt_LCMapStringW(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
                        undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4;
  if (0 < param_4) {
    iVar1 = FUN_1401441d0(param_3,(longlong)param_4);
    iVar2 = iVar1 + 1;
    if (param_4 <= iVar1) {
      iVar2 = iVar1;
    }
  }
  FUN_14014cfb4(param_1,param_2,param_3,iVar2,param_5,param_6,0,0,0);
  return;
}



/* 140155850  FUN_140155850  size=410 */

/* [analysis] engine; 410 bytes, 101 instrs, 20 branches; callers: 2, callees: 7 */

ulonglong FUN_140155850(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_20;
  undefined8 local_18;
  char local_10;
  
  if (DAT_1408074dc == 0) {
    if ((param_1 == 0) || (param_2 == 0)) {
      puVar3 = (undefined4 *)FUN_140140488();
      *puVar3 = 0x16;
      FUN_14012fb04();
      return 0x7fffffff;
    }
    if (param_3 < 0x80000000) {
      uVar4 = FUN_140144720();
      return uVar4;
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    if ((param_1 == 0) || (param_2 == 0)) {
      puVar3 = (undefined4 *)FUN_140140488();
      *puVar3 = 0x16;
      FUN_14012fb04();
      return 0x7fffffff;
    }
    uVar4 = 0x7fffffff;
    if (param_3 < 0x80000000) {
      local_10 = '\0';
      lVar5 = FUN_14014a840();
      local_20 = *(longlong *)(lVar5 + 0x90);
      local_18 = *(undefined8 *)(lVar5 + 0x88);
      __acrt_update_locale_info(lVar5,&local_20);
      FUN_14014ab2c(lVar5,&local_18);
      if ((*(uint *)(lVar5 + 0x3a8) & 2) == 0) {
        *(uint *)(lVar5 + 0x3a8) = *(uint *)(lVar5 + 0x3a8) | 2;
        local_10 = '\x01';
      }
      if (*(longlong *)(local_20 + 0x130) == 0) {
        uVar1 = FUN_140144720(param_1,param_2,param_3);
        if (local_10 != '\0') {
          *(uint *)(lVar5 + 0x3a8) = *(uint *)(lVar5 + 0x3a8) & 0xfffffffd;
        }
        return (ulonglong)uVar1;
      }
      iVar2 = __acrt_CompareStringW
                        (*(longlong *)(local_20 + 0x130),0x1001,param_1,param_3 & 0xffffffff,param_2
                         ,(int)param_3);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_140140488();
        *puVar3 = 0x16;
      }
      else {
        uVar4 = (ulonglong)(iVar2 - 2);
      }
      if (local_10 == '\0') {
        return uVar4;
      }
      *(uint *)(lVar5 + 0x3a8) = *(uint *)(lVar5 + 0x3a8) & 0xfffffffd;
      return uVar4;
    }
  }
  puVar3 = (undefined4 *)FUN_140140488();
  *puVar3 = 0x16;
  FUN_14012fb04();
  return 0x7fffffff;
}



/* 1401559f0  FUN_1401559f0  size=418 */

/* [analysis] engine; 418 bytes, 108 instrs, 19 branches; callers: 2, callees: 8 */

ulonglong FUN_1401559f0(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong local_20;
  undefined8 local_18;
  char local_10;
  
  if (DAT_1408074dc == 0) {
    uVar3 = FUN_140141e80();
    return uVar3;
  }
  local_10 = '\0';
  lVar4 = FUN_14014a840();
  local_20 = *(longlong *)(lVar4 + 0x90);
  local_18 = *(undefined8 *)(lVar4 + 0x88);
  __acrt_update_locale_info(lVar4,&local_20);
  FUN_14014ab2c(lVar4,&local_18);
  if ((*(uint *)(lVar4 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) | 2;
    local_10 = '\x01';
  }
  if (param_3 == 0) {
    if (local_10 != '\0') {
      *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
    }
    uVar3 = 0;
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x16;
    FUN_14012fb04();
    if (local_10 != '\0') {
      *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
    }
    uVar3 = 0x7fffffff;
  }
  else {
    uVar3 = 0x7fffffff;
    if (param_3 < 0x80000000) {
      if (*(longlong *)(local_20 + 0x130) == 0) {
        uVar1 = FUN_140141f10(param_1,param_2,param_3,&local_20);
        if (local_10 != '\0') {
          *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
        }
        return (ulonglong)uVar1;
      }
      iVar2 = __acrt_CompareStringA
                        (&local_20,*(longlong *)(local_20 + 0x130),0x1001,param_1,(int)param_3,
                         param_2,(int)param_3,*(undefined4 *)(local_20 + 0x14));
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)FUN_140140488();
        *puVar5 = 0x16;
      }
      else {
        uVar3 = (ulonglong)(iVar2 - 2);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_140140488();
      *puVar5 = 0x16;
      FUN_14012fb04();
    }
    if (local_10 != '\0') {
      *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
    }
  }
  return uVar3;
}



/* 140155ba0  FUN_140155ba0  size=257 */

/* [analysis] engine; 257 bytes, 79 instrs, 20 branches; callers: 2, callees: 4 */

uint FUN_140155ba0(uint param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  uVar2 = param_1 & 0x1f;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_140154480();
    *param_2 = uVar1;
    if (((param_1 & 8) == 0) || (-1 < (char)uVar1)) {
      if (((param_1 & 4) == 0) || ((uVar1 >> 9 & 1) == 0)) {
        if (((param_1 & 1) == 0) || ((uVar1 >> 10 & 1) == 0)) {
          if (((param_1 & 2) != 0) && ((uVar1 >> 0xb & 1) != 0)) {
            uVar2 = param_1 & 0x1d;
            uVar3 = (ulonglong)(param_1 & 0x10);
          }
        }
        else {
          uVar3 = 8;
          uVar2 = param_1 & 0x1e;
        }
      }
      else {
        uVar3 = 4;
        uVar2 = param_1 & 0x1b;
      }
    }
    else {
      uVar3 = 1;
      uVar2 = param_1 & 0x17;
    }
    if (((param_1 & 0x10) != 0) && ((uVar1 >> 0xc & 1) != 0)) {
      uVar3 = uVar3 | 0x20;
      uVar2 = uVar2 & 0xffffffef;
    }
    if (uVar2 != 0) {
      FUN_140154400(0x1f80,0xffc0);
    }
    if ((uVar3 != 0) && ((uVar3 & ~uVar1) != 0)) {
      if (uVar2 == 0) {
        FUN_140154490(uVar1 | uVar3);
      }
      else {
        FUN_1401544a0(uVar3);
      }
    }
  }
  return uVar2;
}



/* 140155cb0  FUN_140155cb0  size=307 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 307 bytes, 77 instrs, 6 branches; callers: 17, callees: 6 */

undefined8
FUN_140155cb0(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
             undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9
             )

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_128 [32];
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  int local_e8 [2];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_128;
  local_f0 = 0;
  local_f8 = param_3;
  iVar3 = FUN_140155ba0(param_5,&local_f0);
  uVar1 = param_8;
  if (iVar3 != 0) {
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    if (param_9 == 2) {
      local_88 = param_8;
      local_78 = 3;
    }
    local_100 = &local_f8;
    local_108 = &param_7;
    FUN_14014e150(&local_b8,&local_f0,param_5,param_2);
  }
  cVar2 = FUN_140146720();
  if ((cVar2 == '\0') || (param_4 == 0)) {
    FUN_14014e4c0(param_4);
    uVar4 = (undefined4)local_f8;
    uVar5 = (undefined4)((ulonglong)local_f8 >> 0x20);
  }
  else {
    local_d8 = param_7;
    local_c8 = local_f8;
    local_e8[1] = 0;
    local_d0 = uVar1;
    local_e8[0] = param_4;
    local_e0 = param_1;
    iVar3 = FUN_140146750(local_e8);
    if (iVar3 == 0) {
      FUN_14014e4c0(param_4);
    }
    uVar4 = (undefined4)local_c8;
    uVar5 = (undefined4)((ulonglong)local_c8 >> 0x20);
  }
  return CONCAT44(uVar5,uVar4);
}



/* 140155df0  FUN_140155df0  size=320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 320 bytes, 81 instrs, 6 branches; callers: 17, callees: 6 */

float FUN_140155df0(undefined8 param_1,undefined4 param_2,float param_3,int param_4,
                   undefined4 param_5,undefined8 param_6,float param_7,float param_8,int param_9)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined1 auStack_128 [32];
  undefined4 *local_108;
  float *local_100;
  float local_f8 [2];
  undefined8 local_f0;
  int local_e8 [2];
  undefined8 local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_128;
  local_f0 = 0;
  local_f8[0] = param_3;
  iVar3 = FUN_140155ba0(param_5,&local_f0);
  fVar1 = param_8;
  if (iVar3 != 0) {
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    if (param_9 == 2) {
      local_88 = (ulonglong)(uint)param_8;
    }
    local_78 = (ulonglong)(param_9 == 2);
    local_100 = local_f8;
    local_108 = &param_7;
    FUN_14014e490(&local_b8,&local_f0,param_5,param_2);
  }
  cVar2 = FUN_140146720();
  if ((cVar2 == '\0') || (param_4 == 0)) {
    FUN_14014e4c0(param_4);
  }
  else {
    local_d8 = (double)param_7;
    local_e8[1] = 0;
    local_d0 = (double)fVar1;
    local_c8 = (double)local_f8[0];
    local_e8[0] = param_4;
    local_e0 = param_1;
    iVar3 = FUN_140146750(local_e8);
    if (iVar3 == 0) {
      FUN_14014e4c0(param_4);
    }
    local_f8[0] = (float)local_c8;
  }
  return local_f8[0];
}



/* 140155f30  FUN_140155f30  size=19 */

/* [analysis] engine; 19 bytes, 4 instrs, 0 branches; callers: 12, callees: 0 */

ulonglong FUN_140155f30(ulonglong param_1)

{
  return param_1 | 0x8000000000000;
}



/* 140155f50  FUN_140155f50  size=9 */

/* [analysis] engine; 9 bytes, 3 instrs, 0 branches; callers: 10, callees: 0 */

uint FUN_140155f50(uint param_1)

{
  return param_1 | 0x400000;
}



/* 140155f98  FUN_140155f98  size=25 */

/* [analysis] engine; 25 bytes, 6 instrs, 0 branches; callers: 1, callees: 0 */

ulonglong FUN_140155f98(void)

{
  return (ulonglong)(uint3)((uint)*(undefined4 *)((longlong)ProcessEnvironmentBlock + 0xbc) >> 8) &
         0xffffffffffffff01;
}



/* 140155fb4  FUN_140155fb4  size=24 */

/* [analysis] engine; 24 bytes, 6 instrs, 0 branches; callers: 2, callees: 0 */

uint FUN_140155fb4(void)

{
  return *(uint *)(*(longlong *)((longlong)ProcessEnvironmentBlock + 0x20) + 8) >> 0x1f;
}



/* 140155fe0  FUN_140155fe0  size=1020 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001401562da) */
/* WARNING: Removing unreachable block (ram,0x000140156292) */
/* WARNING: Removing unreachable block (ram,0x000140156299) */
/* WARNING: Removing unreachable block (ram,0x0001401562a3) */
/* WARNING: Removing unreachable block (ram,0x000140156265) */
/* WARNING: Removing unreachable block (ram,0x000140156278) */
/* WARNING: Removing unreachable block (ram,0x000140156231) */
/* WARNING: Removing unreachable block (ram,0x000140156244) */
/* WARNING: Removing unreachable block (ram,0x000140156385) */
/* WARNING: Removing unreachable block (ram,0x0001401561f4) */
/* WARNING: Removing unreachable block (ram,0x000140156311) */
/* WARNING: Removing unreachable block (ram,0x00014015631b) */
/* WARNING: Removing unreachable block (ram,0x000140156324) */
/* WARNING: Removing unreachable block (ram,0x00014015632e) */
/* WARNING: Removing unreachable block (ram,0x0001401563ca) */
/* WARNING: Removing unreachable block (ram,0x000140156351) */
/* [analysis] win32-platform; 1020 bytes, 282 instrs, 44 branches; api: FindFirstFileExW
   (KERNEL32.DLL), FindNextFileW (KERNEL32.DLL), FindClose (KERNEL32.DLL); callers: 0, callees: 11
    */

int FUN_140155fe0(longlong *param_1,longlong *param_2)

{
  LPCWSTR lpFileName;
  byte bVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  LPCWSTR pWVar5;
  HANDLE hFindFile;
  longlong lVar6;
  ushort uVar7;
  undefined1 auStackY_2f8 [32];
  _WIN32_FIND_DATAW local_298;
  undefined6 local_48;
  undefined2 uStack_42;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_2f8;
  if (param_2 == (longlong *)0x0) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14012fb04();
    iVar2 = 0x16;
  }
  else {
    *param_2 = 0;
    lVar6 = *param_1;
    while (lVar6 != 0) {
      _local_48 = CONCAT26(uStack_42,0x3f002a);
      pWVar5 = (LPCWSTR)FUN_14014f6b0(lVar6,&local_48);
      lpFileName = (LPCWSTR)*param_1;
      if (pWVar5 == (LPCWSTR)0x0) {
        iVar2 = FUN_1401563e0(lpFileName,0,0);
        if (iVar2 != 0) goto LAB_1401562ee;
      }
      else {
        while ((pWVar5 != lpFileName &&
               ((0x2d < (ushort)(*pWVar5 + L'￑') ||
                ((0x200000000801U >> ((ulonglong)(ushort)(*pWVar5 + L'￑') & 0x3f) & 1) == 0))))) {
          pWVar5 = pWVar5 + -1;
        }
        if ((*pWVar5 != L':') || (pWVar5 == lpFileName + 1)) {
          uVar7 = *pWVar5 + L'￑';
          if ((0x2d < uVar7) || (bVar1 = 1, (0x200000000801U >> ((ulonglong)uVar7 & 0x3f) & 1) == 0)
             ) {
            bVar1 = 0;
          }
          FUN_1405f43a0(&local_298,0,0x250);
          hFindFile = FindFirstFileExW(lpFileName,FindExInfoStandard,&local_298,
                                       FindExSearchNameMatch,(LPVOID)0x0,0);
          if (hFindFile != (HANDLE)0xffffffffffffffff) {
            do {
              if (((local_298.cFileName[0] != L'.') ||
                  ((local_298.cFileName[1] != L'\0' &&
                   ((local_298.cFileName[1] != L'.' || (local_298.cFileName[2] != L'\0')))))) &&
                 (iVar2 = FUN_1401563e0(local_298.cFileName,lpFileName,
                                        -(ulonglong)bVar1 &
                                        ((longlong)pWVar5 - (longlong)lpFileName >> 1) + 1U),
                 iVar2 != 0)) {
                FindClose(hFindFile);
                goto LAB_1401562ee;
              }
              BVar3 = FindNextFileW(hFindFile,&local_298);
            } while (BVar3 != 0);
            FindClose(hFindFile);
            goto LAB_140156217;
          }
        }
        iVar2 = FUN_1401563e0(lpFileName,0,0);
        if (iVar2 != 0) goto LAB_1401562ee;
      }
LAB_140156217:
      param_1 = param_1 + 1;
      lVar6 = *param_1;
    }
    lVar6 = __acrt_allocate_buffer_for_argv(1,0,2);
    if (lVar6 == 0) {
      FUN_14014aa00(0);
      iVar2 = -1;
LAB_1401562ee:
      FUN_14014aa00(0);
    }
    else {
      *param_2 = lVar6;
      FUN_14014aa00(0);
      FUN_14014aa00(0);
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* 1401563e0  FUN_1401563e0  size=389 */

/* [analysis] engine; 389 bytes, 114 instrs, 13 branches; callers: 3, callees: 5 */

undefined8 FUN_1401563e0(longlong param_1,undefined8 param_2,ulonglong param_3,longlong *param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar4;
  longlong lVar3;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0;
  lVar3 = -1;
  do {
    lVar4 = lVar3;
    lVar3 = lVar4 + 1;
  } while (*(short *)(param_1 + lVar3 * 2) != 0);
  uVar5 = lVar4 + 2;
  if (~param_3 < uVar5) {
    return 0xc;
  }
  uVar2 = _calloc_base(param_3 + 1 + uVar5,2);
  if (((param_3 != 0) && (iVar1 = FUN_140157d40(), iVar1 != 0)) ||
     (iVar1 = FUN_140157d40(), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (param_4[1] == param_4[2]) {
    if (*param_4 == 0) {
      lVar3 = _calloc_base(4,8);
      *param_4 = lVar3;
      FUN_14014aa00(0);
      lVar3 = *param_4;
      if (lVar3 != 0) {
        param_4[1] = lVar3;
        param_4[2] = lVar3 + 0x20;
        goto LAB_140156538;
      }
    }
    else {
      uVar5 = param_4[2] - *param_4 >> 3;
      if (uVar5 < 0x8000000000000000) {
        lVar3 = _recalloc_base(*param_4,uVar5 * 2,8);
        if (lVar3 != 0) {
          *param_4 = lVar3;
          param_4[1] = lVar3 + uVar5 * 8;
          param_4[2] = lVar3 + uVar5 * 0x10;
          FUN_14014aa00(0);
          goto LAB_140156538;
        }
        FUN_14014aa00(0);
      }
    }
    uVar6 = 0xc;
    FUN_14014aa00(uVar2);
  }
  else {
LAB_140156538:
    *(undefined8 *)param_4[1] = uVar2;
    param_4[1] = param_4[1] + 8;
  }
  FUN_14014aa00(0);
  return uVar6;
}



/* 140156570  FUN_140156570  size=462 */

/* [analysis] engine; 462 bytes, 122 instrs, 10 branches; callers: 1, callees: 6 */

void FUN_140156570(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  
  __acrt_lock(*param_2);
  puVar7 = (undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x88) + 0x18);
  if (DAT_140807b28 == (undefined8 *)0x0) {
LAB_140156623:
    puVar8 = (undefined4 *)FUN_140140488();
    *puVar8 = 0x16;
    FUN_14012fb04();
  }
  else {
    if (puVar7 == (undefined8 *)0x0) {
      FUN_1405f43a0(DAT_140807b28,0,0x101);
      goto LAB_140156623;
    }
    lVar11 = 2;
    puVar10 = DAT_140807b28;
    do {
      uVar6 = puVar7[1];
      *puVar10 = *puVar7;
      puVar10[1] = uVar6;
      uVar6 = puVar7[3];
      puVar10[2] = puVar7[2];
      puVar10[3] = uVar6;
      uVar6 = puVar7[5];
      puVar10[4] = puVar7[4];
      puVar10[5] = uVar6;
      uVar6 = puVar7[7];
      puVar10[6] = puVar7[6];
      puVar10[7] = uVar6;
      uVar6 = puVar7[9];
      puVar10[8] = puVar7[8];
      puVar10[9] = uVar6;
      uVar6 = puVar7[0xb];
      puVar10[10] = puVar7[10];
      puVar10[0xb] = uVar6;
      uVar3 = *(undefined4 *)((longlong)puVar7 + 100);
      uVar4 = *(undefined4 *)(puVar7 + 0xd);
      uVar5 = *(undefined4 *)((longlong)puVar7 + 0x6c);
      *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
      *(undefined4 *)((longlong)puVar10 + 100) = uVar3;
      *(undefined4 *)(puVar10 + 0xd) = uVar4;
      *(undefined4 *)((longlong)puVar10 + 0x6c) = uVar5;
      puVar9 = puVar10 + 0x10;
      uVar6 = puVar7[0xf];
      puVar10[0xe] = puVar7[0xe];
      puVar10[0xf] = uVar6;
      puVar7 = puVar7 + 0x10;
      lVar11 = lVar11 + -1;
      puVar10 = puVar9;
    } while (lVar11 != 0);
    *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
  }
  lVar11 = 2;
  puVar7 = (undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x88) + 0x119);
  if (DAT_140807b30 != (undefined8 *)0x0) {
    puVar10 = DAT_140807b30;
    if (puVar7 != (undefined8 *)0x0) {
      do {
        uVar6 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = uVar6;
        uVar6 = puVar7[3];
        puVar10[2] = puVar7[2];
        puVar10[3] = uVar6;
        uVar6 = puVar7[5];
        puVar10[4] = puVar7[4];
        puVar10[5] = uVar6;
        uVar6 = puVar7[7];
        puVar10[6] = puVar7[6];
        puVar10[7] = uVar6;
        uVar6 = puVar7[9];
        puVar10[8] = puVar7[8];
        puVar10[9] = uVar6;
        uVar6 = puVar7[0xb];
        puVar10[10] = puVar7[10];
        puVar10[0xb] = uVar6;
        uVar3 = *(undefined4 *)((longlong)puVar7 + 100);
        uVar4 = *(undefined4 *)(puVar7 + 0xd);
        uVar5 = *(undefined4 *)((longlong)puVar7 + 0x6c);
        *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
        *(undefined4 *)((longlong)puVar10 + 100) = uVar3;
        *(undefined4 *)(puVar10 + 0xd) = uVar4;
        *(undefined4 *)((longlong)puVar10 + 0x6c) = uVar5;
        uVar6 = puVar7[0xf];
        puVar10[0xe] = puVar7[0xe];
        puVar10[0xf] = uVar6;
        puVar7 = puVar7 + 0x10;
        lVar11 = lVar11 + -1;
        puVar10 = puVar10 + 0x10;
      } while (lVar11 != 0);
      goto LAB_1401566d4;
    }
    FUN_1405f43a0(DAT_140807b30,0,0x100);
  }
  puVar8 = (undefined4 *)FUN_140140488();
  *puVar8 = 0x16;
  FUN_14012fb04();
LAB_1401566d4:
  piVar2 = (int *)**(undefined8 **)param_3[1];
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if ((iVar1 == 1) && ((undefined *)**(undefined8 **)param_3[1] != &DAT_14075a0c0)) {
    FUN_14014aa00(**(undefined8 **)param_3[1]);
  }
  **(undefined8 **)param_3[1] = *(undefined8 *)(*(longlong *)*param_3 + 0x88);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  __acrt_unlock(*param_4);
  return;
}



/* 140156740  getSystemCP  size=125 */

/* [analysis] win32-platform; 125 bytes, 31 instrs, 6 branches; api: GetOEMCP (KERNEL32.DLL), GetACP
   (KERNEL32.DLL); callers: 2, callees: 1 */

int __cdecl getSystemCP(int param_1)

{
  longlong local_28;
  longlong local_20;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,(__crt_locale_pointers *)0x0);
  DAT_140807b40 = 0;
  if (param_1 == -2) {
    DAT_140807b40 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_140807b40 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == -4) {
    DAT_140807b40 = 1;
    param_1 = *(UINT *)(local_20 + 0xc);
  }
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return param_1;
}



/* 1401567c0  FUN_1401567c0  size=152 */

/* [analysis] engine; 152 bytes, 38 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_1401567c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  FUN_1405f43a0(param_1 + 0x18,0,0x101);
  lVar2 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  puVar3 = (undefined2 *)(param_1 + 0xc);
  for (lVar1 = 6; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  lVar1 = 0;
  do {
    lVar4 = lVar1 + 1;
    *(undefined1 *)(param_1 + lVar1 + 0x18) = (&DAT_14075a0d8)[lVar1];
    lVar1 = lVar4;
  } while (lVar4 < 0x101);
  do {
    lVar1 = lVar2 + 1;
    *(undefined1 *)(param_1 + lVar2 + 0x119) = (&DAT_14075a1d9)[lVar2];
    lVar2 = lVar1;
  } while (lVar1 < 0x100);
  return;
}



/* 140156858  FUN_140156858  size=501 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 501 bytes, 132 instrs, 19 branches; api: GetCPInfo (KERNEL32.DLL);
   callers: 1, callees: 3 */

void FUN_140156858(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  BOOL BVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined1 auStack_788 [32];
  byte *local_768;
  undefined1 *local_760;
  undefined4 local_758;
  undefined4 local_750;
  undefined4 local_748;
  _cpinfo local_738;
  undefined1 local_718 [231];
  byte abStack_631 [25];
  undefined1 local_618 [231];
  byte abStack_531 [25];
  undefined1 local_518 [256];
  byte local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_788;
  local_738.LeadByte[10] = '\0';
  local_738.LeadByte[0xb] = '\0';
  local_738._18_2_ = 0;
  local_738.MaxCharSize = 0;
  local_738.DefaultChar[0] = '\0';
  local_738.DefaultChar[1] = '\0';
  local_738.LeadByte[0] = '\0';
  local_738.LeadByte[1] = '\0';
  local_738.LeadByte[2] = '\0';
  local_738.LeadByte[3] = '\0';
  local_738.LeadByte[4] = '\0';
  local_738.LeadByte[5] = '\0';
  local_738.LeadByte[6] = '\0';
  local_738.LeadByte[7] = '\0';
  local_738.LeadByte[8] = '\0';
  local_738.LeadByte[9] = '\0';
  if ((*(UINT *)(param_1 + 4) == 0xfde9) ||
     (BVar3 = GetCPInfo(*(UINT *)(param_1 + 4),&local_738), BVar3 == 0)) {
    uVar4 = 0;
    pbVar5 = (byte *)(param_1 + 0x19);
    do {
      if (uVar4 - 0x41 < 0x1a) {
        *pbVar5 = *pbVar5 | 0x10;
        bVar2 = (char)uVar4 + 0x20;
      }
      else if (uVar4 - 0x61 < 0x1a) {
        *pbVar5 = *pbVar5 | 0x20;
        bVar2 = (char)uVar4 - 0x20;
      }
      else {
        bVar2 = 0;
      }
      pbVar5[0x100] = bVar2;
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    puVar6 = local_718;
    lVar10 = 0x100;
    do {
      *puVar6 = (char)uVar4;
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar4 < 0x100);
    pBVar8 = local_738.LeadByte;
    local_718[0] = 0x20;
    bVar2 = local_738.LeadByte[0];
    while (bVar2 != 0) {
      bVar1 = pBVar8[1];
      uVar7 = (ulonglong)bVar2;
      while ((uVar4 = (uint)uVar7, uVar4 <= bVar1 && (uVar4 < 0x100))) {
        local_718[uVar7] = 0x20;
        uVar7 = (ulonglong)(uVar4 + 1);
      }
      pBVar8 = pBVar8 + 2;
      bVar2 = *pBVar8;
    }
    local_758 = 0;
    local_760 = (undefined1 *)CONCAT44(local_760._4_4_,*(undefined4 *)(param_1 + 4));
    local_768 = local_418;
    FUN_140155014(0,1,local_718,0x100);
    local_748 = 0;
    local_750 = *(undefined4 *)(param_1 + 4);
    local_760 = local_618;
    local_758 = 0x100;
    local_768._0_4_ = 0x100;
    __acrt_LCMapStringA(0,*(undefined8 *)(param_1 + 0x220),0x100,local_718);
    local_748 = 0;
    local_750 = *(undefined4 *)(param_1 + 4);
    local_760 = local_518;
    local_758 = 0x100;
    local_768 = (byte *)CONCAT44(local_768._4_4_,0x100);
    __acrt_LCMapStringA(0,*(undefined8 *)(param_1 + 0x220),0x200,local_718);
    pbVar9 = local_418;
    pbVar5 = (byte *)(param_1 + 0x19);
    do {
      if ((*pbVar9 & 1) == 0) {
        if ((*pbVar9 & 2) == 0) {
          bVar2 = 0;
        }
        else {
          *pbVar5 = *pbVar5 | 0x20;
          bVar2 = pbVar5[(longlong)(abStack_531 + -param_1)];
        }
      }
      else {
        *pbVar5 = *pbVar5 | 0x10;
        bVar2 = pbVar5[(longlong)(abStack_631 + -param_1)];
      }
      pbVar5[0x100] = bVar2;
      pbVar9 = pbVar9 + 2;
      pbVar5 = pbVar5 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}



/* 140156a50  FUN_140156a50  size=623 */

/* [analysis] engine; 623 bytes, 157 instrs, 13 branches; callers: 1, callees: 8 */

int FUN_140156a50(int param_1,char param_2,__acrt_ptd *param_3,__crt_multibyte_data **param_4)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  longlong lVar22;
  __acrt_ptd *local_res18;
  __crt_multibyte_data **local_res20;
  undefined1 local_268 [4];
  undefined4 local_264;
  undefined4 local_260 [2];
  __acrt_ptd **local_258;
  __crt_multibyte_data ***local_250;
  undefined8 local_248 [70];
  
  local_res18 = param_3;
  local_res20 = param_4;
  update_thread_multibyte_data_internal(param_3,param_4);
  iVar16 = getSystemCP(param_1);
  if (iVar16 == *(int *)(*(longlong *)(local_res18 + 0x88) + 4)) {
    iVar16 = 0;
  }
  else {
    puVar17 = (undefined8 *)_malloc_base(0x228);
    if (puVar17 == (undefined8 *)0x0) {
      FUN_14014aa00(0);
      iVar16 = -1;
    }
    else {
      lVar21 = 4;
      lVar22 = 4;
      puVar14 = *(undefined8 **)(local_res18 + 0x88);
      puVar15 = local_248;
      do {
        puVar20 = puVar15;
        puVar18 = puVar14;
        uVar2 = puVar18[1];
        uVar11 = puVar18[2];
        uVar12 = puVar18[3];
        *puVar20 = *puVar18;
        puVar20[1] = uVar2;
        uVar2 = puVar18[4];
        uVar13 = puVar18[5];
        puVar20[2] = uVar11;
        puVar20[3] = uVar12;
        uVar11 = puVar18[6];
        uVar12 = puVar18[7];
        puVar20[4] = uVar2;
        puVar20[5] = uVar13;
        uVar2 = puVar18[8];
        uVar13 = puVar18[9];
        puVar20[6] = uVar11;
        puVar20[7] = uVar12;
        uVar11 = puVar18[10];
        uVar12 = puVar18[0xb];
        puVar20[8] = uVar2;
        puVar20[9] = uVar13;
        uVar2 = puVar18[0xc];
        uVar13 = puVar18[0xd];
        puVar20[10] = uVar11;
        puVar20[0xb] = uVar12;
        uVar11 = puVar18[0xe];
        uVar12 = puVar18[0xf];
        puVar20[0xc] = uVar2;
        puVar20[0xd] = uVar13;
        puVar20[0xe] = uVar11;
        puVar20[0xf] = uVar12;
        lVar22 = lVar22 + -1;
        puVar14 = puVar18 + 0x10;
        puVar15 = puVar20 + 0x10;
      } while (lVar22 != 0);
      uVar11 = puVar18[0x11];
      uVar12 = puVar18[0x12];
      uVar13 = puVar18[0x13];
      uVar2 = puVar18[0x14];
      puVar20[0x10] = puVar18[0x10];
      puVar20[0x11] = uVar11;
      puVar20[0x12] = uVar12;
      puVar20[0x13] = uVar13;
      puVar20[0x14] = uVar2;
      puVar14 = local_248;
      puVar15 = puVar17;
      do {
        puVar20 = puVar15;
        puVar18 = puVar14;
        uVar2 = puVar18[1];
        uVar11 = puVar18[2];
        uVar12 = puVar18[3];
        *puVar20 = *puVar18;
        puVar20[1] = uVar2;
        uVar2 = puVar18[4];
        uVar13 = puVar18[5];
        puVar20[2] = uVar11;
        puVar20[3] = uVar12;
        uVar11 = puVar18[6];
        uVar12 = puVar18[7];
        puVar20[4] = uVar2;
        puVar20[5] = uVar13;
        uVar2 = puVar18[8];
        uVar13 = puVar18[9];
        puVar20[6] = uVar11;
        puVar20[7] = uVar12;
        uVar11 = puVar18[10];
        uVar12 = puVar18[0xb];
        puVar20[8] = uVar2;
        puVar20[9] = uVar13;
        uVar2 = puVar18[0xc];
        uVar13 = puVar18[0xd];
        puVar20[10] = uVar11;
        puVar20[0xb] = uVar12;
        uVar11 = puVar18[0xe];
        uVar12 = puVar18[0xf];
        puVar20[0xc] = uVar2;
        puVar20[0xd] = uVar13;
        puVar20[0xe] = uVar11;
        puVar20[0xf] = uVar12;
        lVar21 = lVar21 + -1;
        puVar14 = puVar18 + 0x10;
        puVar15 = puVar20 + 0x10;
      } while (lVar21 != 0);
      uVar4 = *(undefined4 *)((longlong)puVar18 + 0x84);
      uVar5 = *(undefined4 *)(puVar18 + 0x11);
      uVar6 = *(undefined4 *)((longlong)puVar18 + 0x8c);
      uVar7 = *(undefined4 *)(puVar18 + 0x12);
      uVar8 = *(undefined4 *)((longlong)puVar18 + 0x94);
      uVar9 = *(undefined4 *)(puVar18 + 0x13);
      uVar10 = *(undefined4 *)((longlong)puVar18 + 0x9c);
      uVar2 = puVar18[0x14];
      *(undefined4 *)(puVar20 + 0x10) = *(undefined4 *)(puVar18 + 0x10);
      *(undefined4 *)((longlong)puVar20 + 0x84) = uVar4;
      *(undefined4 *)(puVar20 + 0x11) = uVar5;
      *(undefined4 *)((longlong)puVar20 + 0x8c) = uVar6;
      *(undefined4 *)(puVar20 + 0x12) = uVar7;
      *(undefined4 *)((longlong)puVar20 + 0x94) = uVar8;
      *(undefined4 *)(puVar20 + 0x13) = uVar9;
      *(undefined4 *)((longlong)puVar20 + 0x9c) = uVar10;
      puVar20[0x14] = uVar2;
      *(undefined4 *)puVar17 = 0;
      iVar16 = FUN_140156df4(iVar16,puVar17);
      if (iVar16 == -1) {
        puVar19 = (undefined4 *)FUN_140140488();
        *puVar19 = 0x16;
        FUN_14014aa00(puVar17);
        iVar16 = -1;
      }
      else {
        if (param_2 == '\0') {
          FUN_140146d24();
        }
        piVar3 = *(int **)(local_res18 + 0x88);
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (*(undefined **)(local_res18 + 0x88) != &DAT_14075a0c0)) {
          FUN_14014aa00();
        }
        *(undefined4 *)puVar17 = 1;
        *(undefined8 **)(local_res18 + 0x88) = puVar17;
        if ((DAT_14075a0b4 & *(uint *)(local_res18 + 0x3a8)) == 0) {
          local_258 = &local_res18;
          local_250 = &local_res20;
          local_264 = 5;
          local_260[0] = 5;
          FUN_140156570(local_268,local_260,&local_258,&local_264);
          if (param_2 != '\0') {
            PTR_DAT_140759d90 = *local_res20;
          }
        }
        FUN_14014aa00(0);
      }
    }
  }
  return iVar16;
}



/* 140156cc0  update_thread_multibyte_data_internal  size=183 */

/* [analysis] engine; 183 bytes, 47 instrs, 8 branches; callers: 2, callees: 4 */

__crt_multibyte_data * __cdecl
update_thread_multibyte_data_internal(__acrt_ptd *param_1,__crt_multibyte_data **param_2)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  
  if (((*(uint *)(param_1 + 0x3a8) & DAT_14075a0b4) == 0) || (*(longlong *)(param_1 + 0x90) == 0)) {
    __acrt_lock(5);
    p_Var2 = *(__crt_multibyte_data **)(param_1 + 0x88);
    if (p_Var2 != *param_2) {
      if (p_Var2 != (__crt_multibyte_data *)0x0) {
        LOCK();
        iVar1 = *(int *)p_Var2;
        *(int *)p_Var2 = *(int *)p_Var2 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (p_Var2 != (__crt_multibyte_data *)&DAT_14075a0c0)) {
          FUN_14014aa00();
        }
      }
      p_Var2 = *param_2;
      *(__crt_multibyte_data **)(param_1 + 0x88) = p_Var2;
      LOCK();
      *(int *)p_Var2 = *(int *)p_Var2 + 1;
      UNLOCK();
    }
    __acrt_unlock(5);
  }
  else {
    p_Var2 = *(__crt_multibyte_data **)(param_1 + 0x88);
  }
  if (p_Var2 == (__crt_multibyte_data *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  return p_Var2;
}



/* 140156d78  __acrt_initialize_multibyte  size=96 */

/* [analysis] engine; 96 bytes, 19 instrs, 1 branches; callers: 2, callees: 2 */

undefined8 __acrt_initialize_multibyte(void)

{
  undefined8 uVar1;
  
  if (DAT_140807b44 == '\0') {
    DAT_140807b30 = &DAT_14075a400;
    DAT_140807b38 = &DAT_14075a0c0;
    DAT_140807b28 = &DAT_14075a2f0;
    uVar1 = FUN_14014a85c();
    FUN_140156a50(0xfffffffd,1,uVar1,&DAT_140807b38);
    DAT_140807b44 = '\x01';
  }
  return 1;
}



/* 140156dd8  FUN_140156dd8  size=28 */

/* [analysis] engine; 28 bytes, 6 instrs, 0 branches; callers: 2, callees: 2 */

void FUN_140156dd8(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = (__acrt_ptd *)FUN_14014a840();
  update_thread_multibyte_data_internal(p_Var1,(__crt_multibyte_data **)&DAT_140807b38);
  return;
}



/* 140156df4  FUN_140156df4  size=712 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 712 bytes, 197 instrs, 43 branches; api: IsValidCodePage
   (KERNEL32.DLL), GetCPInfo (KERNEL32.DLL); text: "zh-TW" "ko-KR" "zh-CN" "ja-JP"; callers: 1,
   callees: 5 */

undefined8 FUN_140156df4(int param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  uint *puVar6;
  byte *pbVar7;
  wchar_t *pwVar8;
  longlong lVar9;
  BYTE *pBVar10;
  ulonglong uVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  undefined1 auStack_68 [32];
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_68;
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
  uVar4 = getSystemCP(param_1);
  pwVar8 = (wchar_t *)0x0;
  if (uVar4 == 0) {
LAB_14015708c:
    FUN_1401567c0(param_2);
    return 0;
  }
  uVar17 = 0;
  puVar6 = &DAT_14075a510;
  uVar14 = 1;
  do {
    if (*puVar6 == uVar4) {
      FUN_1405f43a0(param_2 + 0x18,0,0x101);
      pbVar18 = &DAT_14075a500;
      lVar9 = 4;
      pbVar7 = &DAT_14075a520 + (ulonglong)uVar17 * 0x30;
      do {
        bVar2 = *pbVar7;
        pbVar12 = pbVar7;
        while ((bVar2 != 0 && (pbVar12[1] != 0))) {
          bVar2 = *pbVar12;
          uVar15 = (uint)bVar2;
          if (bVar2 <= pbVar12[1]) {
            uVar16 = (uint)bVar2;
            do {
              uVar16 = uVar16 + 1;
              if (0x100 < uVar16) break;
              uVar15 = uVar15 + 1;
              pbVar1 = (byte *)((ulonglong)uVar16 + 0x18 + param_2);
              *pbVar1 = *pbVar1 | *pbVar18;
            } while (uVar15 <= pbVar12[1]);
          }
          pbVar12 = pbVar12 + 2;
          bVar2 = *pbVar12;
        }
        pbVar7 = pbVar7 + 8;
        pbVar18 = pbVar18 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      *(uint *)(param_2 + 4) = uVar4;
      *(undefined4 *)(param_2 + 8) = 1;
      if (uVar4 == 0x3a4) {
        pwVar8 = L"ja-JP";
      }
      else if (uVar4 == 0x3a8) {
        pwVar8 = L"zh-CN";
      }
      else if (uVar4 == 0x3b5) {
        pwVar8 = L"ko-KR";
      }
      else if (uVar4 == 0x3b6) {
        pwVar8 = L"zh-TW";
      }
      *(wchar_t **)(param_2 + 0x220) = pwVar8;
      puVar13 = (undefined2 *)(param_2 + 0xc);
      lVar9 = 6;
      do {
        *puVar13 = *(undefined2 *)
                    (((ulonglong)uVar17 * 0x30 - param_2) + 0x14075a508 + (longlong)puVar13);
        puVar13 = puVar13 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      goto LAB_140157082;
    }
    uVar17 = uVar17 + 1;
    puVar6 = puVar6 + 0xc;
  } while (uVar17 < 5);
  if ((uVar4 == 65000) || (BVar5 = IsValidCodePage(uVar4 & 0xffff), BVar5 == 0)) {
    return 0xffffffff;
  }
  if (uVar4 == 0xfde9) {
    *(undefined8 *)(param_2 + 4) = 0xfde9;
    *(undefined8 *)(param_2 + 0x220) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
  }
  else {
    BVar5 = GetCPInfo(uVar4,&local_48);
    if (BVar5 == 0) {
      if (DAT_140807b40 == 0) {
        return 0xffffffff;
      }
      goto LAB_14015708c;
    }
    FUN_1405f43a0(param_2 + 0x18,0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined8 *)(param_2 + 0x220) = 0;
    if (local_48.MaxCharSize == 2) {
      pBVar10 = local_48.LeadByte;
      bVar2 = local_48.LeadByte[0];
      while ((bVar2 != 0 && (pBVar10[1] != 0))) {
        bVar2 = *pBVar10;
        if ((uint)bVar2 <= (uint)pBVar10[1]) {
          uVar4 = (uint)bVar2;
          uVar11 = (ulonglong)(((uint)pBVar10[1] - (uint)bVar2) + 1);
          do {
            uVar4 = uVar4 + 1;
            pbVar7 = (byte *)((ulonglong)uVar4 + 0x18 + param_2);
            *pbVar7 = *pbVar7 | 4;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pBVar10 = pBVar10 + 2;
        bVar2 = *pBVar10;
      }
      pbVar7 = (byte *)(param_2 + 0x1a);
      lVar9 = 0xfe;
      do {
        *pbVar7 = *pbVar7 | 8;
        pbVar7 = pbVar7 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 == 0x3a4) {
        pwVar8 = L"ja-JP";
      }
      else if (iVar3 == 0x3a8) {
        pwVar8 = L"zh-CN";
      }
      else if (iVar3 == 0x3b5) {
        pwVar8 = L"ko-KR";
      }
      else if (iVar3 == 0x3b6) {
        pwVar8 = L"zh-TW";
      }
      else {
        pwVar8 = (wchar_t *)0x0;
      }
      *(wchar_t **)(param_2 + 0x220) = pwVar8;
    }
    else {
      uVar14 = 0;
    }
    *(undefined4 *)(param_2 + 8) = uVar14;
  }
  puVar13 = (undefined2 *)(param_2 + 0xc);
  for (lVar9 = 6; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
LAB_140157082:
  FUN_140156858(param_2);
  return 0;
}



/* 1401570bc  FUN_1401570bc  size=37 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 37 bytes, 8 instrs, 0 branches; api: GetCommandLineA (KERNEL32.DLL),
   GetCommandLineW (KERNEL32.DLL); callers: 0, callees: 0 */

undefined1 FUN_1401570bc(void)

{
  _DAT_140807b68 = GetCommandLineA();
  DAT_140807b70 = GetCommandLineW();
  return 1;
}



/* 1401570e4  FUN_1401570e4  size=270 */

/* [analysis] win32-platform; 270 bytes, 78 instrs, 11 branches; api: GetEnvironmentStringsW
   (KERNEL32.DLL), FreeEnvironmentStringsW (KERNEL32.DLL); callers: 1, callees: 3 */

longlong FUN_1401570e4(void)

{
  WCHAR WVar1;
  int iVar2;
  LPWCH pWVar3;
  longlong lVar5;
  longlong lVar4;
  WCHAR *pWVar6;
  ulonglong uVar7;
  
  pWVar3 = GetEnvironmentStringsW();
  if (pWVar3 != (LPWCH)0x0) {
    WVar1 = *pWVar3;
    pWVar6 = pWVar3;
    while (WVar1 != L'\0') {
      lVar4 = -1;
      do {
        lVar5 = lVar4;
        lVar4 = lVar5 + 1;
      } while (pWVar6[lVar4] != L'\0');
      pWVar6 = pWVar6 + lVar5 + 2;
      WVar1 = *pWVar6;
    }
    uVar7 = (longlong)pWVar6 + (2 - (longlong)pWVar3) >> 1;
    iVar2 = FUN_1401555ec(0,0,pWVar3,uVar7 & 0xffffffff,0,0,0,0);
    if (iVar2 != 0) {
      lVar4 = _malloc_base((longlong)iVar2);
      if (lVar4 != 0) {
        iVar2 = FUN_1401555ec(0,0,pWVar3,uVar7 & 0xffffffff,lVar4,iVar2,0,0);
        if (iVar2 == 0) {
          FUN_14014aa00(lVar4);
          lVar4 = 0;
        }
        else {
          FUN_14014aa00(0);
        }
        FreeEnvironmentStringsW(pWVar3);
        return lVar4;
      }
      FUN_14014aa00(0);
    }
    FreeEnvironmentStringsW(pWVar3);
  }
  return 0;
}



/* 1401571f4  FUN_1401571f4  size=156 */

/* [analysis] win32-platform; 156 bytes, 46 instrs, 5 branches; api: GetEnvironmentStringsW
   (KERNEL32.DLL), FreeEnvironmentStringsW (KERNEL32.DLL); callers: 1, callees: 3 */

longlong FUN_1401571f4(void)

{
  WCHAR WVar1;
  LPWCH pWVar2;
  longlong lVar4;
  longlong lVar3;
  longlong lVar5;
  WCHAR *pWVar6;
  
  pWVar2 = GetEnvironmentStringsW();
  lVar3 = 0;
  if (pWVar2 != (LPWCH)0x0) {
    WVar1 = *pWVar2;
    pWVar6 = pWVar2;
    while (WVar1 != L'\0') {
      lVar3 = -1;
      do {
        lVar4 = lVar3;
        lVar3 = lVar4 + 1;
      } while (pWVar6[lVar3] != L'\0');
      pWVar6 = pWVar6 + lVar4 + 2;
      WVar1 = *pWVar6;
    }
    lVar4 = ((longlong)pWVar6 + (2 - (longlong)pWVar2) >> 1) * 2;
    lVar5 = _malloc_base(lVar4);
    lVar3 = 0;
    if (lVar5 != 0) {
      FUN_1405f3b80(lVar5,pWVar2,lVar4);
      lVar3 = lVar5;
    }
    FUN_14014aa00(0);
    FreeEnvironmentStringsW(pWVar2);
  }
  return lVar3;
}



/* 140157290  FUN_140157290  size=855 */

/* [analysis] engine; 855 bytes, 229 instrs, 43 branches; callers: 0, callees: 11 */

ulonglong FUN_140157290(longlong param_1,int param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  
  uVar9 = 0;
  if (param_1 == 0) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    return 0xffffffffffffffff;
  }
  lVar5 = FUN_14012b690(param_1,0x3d);
  if ((lVar5 == 0) || (lVar5 == param_1)) {
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x16;
    FUN_14014aa00(param_1);
    return 0xffffffffffffffff;
  }
  cVar2 = *(char *)(lVar5 + 1);
  if (DAT_140807470 == DAT_140807488) {
    DAT_140807470 = (longlong *)FUN_14015794c(DAT_140807470);
  }
  if (DAT_140807470 == (longlong *)0x0) {
    if ((param_2 == 0) || (DAT_140807478 == 0)) {
      if (cVar2 == '\0') goto LAB_14015749a;
      DAT_140807470 = (longlong *)_calloc_base(1,8);
      FUN_14014aa00(0);
      if (DAT_140807470 != (longlong *)0x0) {
        if (DAT_140807478 == 0) {
          DAT_140807478 = _calloc_base(1,8);
          FUN_14014aa00(0);
          if (DAT_140807478 == 0) goto LAB_140157342;
        }
LAB_1401573e1:
        if (DAT_140807470 != (longlong *)0x0) goto LAB_1401573ea;
      }
    }
    else {
      lVar6 = FUN_140145fc4();
      if (lVar6 != 0) {
        if (DAT_140807470 == DAT_140807488) {
          DAT_140807470 = (longlong *)FUN_14015794c(DAT_140807470);
        }
        goto LAB_1401573e1;
      }
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
    }
  }
  else {
LAB_1401573ea:
    plVar7 = DAT_140807470;
    lVar10 = lVar5 - param_1;
    lVar6 = *DAT_140807470;
    plVar8 = DAT_140807470;
    while (lVar6 != 0) {
      iVar3 = FUN_1401559f0(param_1,lVar6,lVar10);
      if ((iVar3 == 0) &&
         ((*(char *)(lVar10 + *plVar8) == '=' || (*(char *)(lVar10 + *plVar8) == '\0')))) {
        lVar6 = (longlong)plVar8 - (longlong)plVar7 >> 3;
        goto LAB_140157430;
      }
      plVar8 = plVar8 + 1;
      lVar6 = *plVar8;
    }
    lVar6 = -((longlong)plVar8 - (longlong)plVar7 >> 3);
LAB_140157430:
    if ((-1 < lVar6) && (*plVar7 != 0)) {
      FUN_14014aa00(plVar7[lVar6]);
      if (cVar2 == '\0') {
        for (; plVar7[lVar6] != 0; lVar6 = lVar6 + 1) {
          plVar7[lVar6] = plVar7[lVar6 + 1];
        }
        plVar7 = (longlong *)_recalloc_base(plVar7,lVar6,8);
        FUN_14014aa00(0);
        lVar6 = param_1;
        if (plVar7 != (longlong *)0x0) {
          DAT_140807470 = plVar7;
        }
      }
      else {
        plVar7[lVar6] = param_1;
LAB_1401574f5:
        lVar6 = 0;
      }
      if (param_2 == 0) {
LAB_140157598:
        FUN_14014aa00(lVar6);
        return 0;
      }
      lVar10 = -1;
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (*(char *)(param_1 + lVar10) != '\0');
      lVar10 = _calloc_base(lVar11 + 3,1);
      if (lVar10 == 0) {
        FUN_14014aa00(0);
      }
      else {
        iVar3 = FUN_140135a40();
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *(undefined1 *)((lVar10 - param_1) + lVar5) = 0;
        iVar3 = FUN_14015a76c(lVar10,-(ulonglong)(cVar2 != '\0') & lVar5 + 1 + (lVar10 - param_1));
        if (iVar3 != 0) {
          FUN_14014aa00(lVar10);
          goto LAB_140157598;
        }
        puVar4 = (undefined4 *)FUN_140140488();
        *puVar4 = 0x2a;
        FUN_14014aa00(lVar10);
        uVar9 = 0xffffffff;
      }
      FUN_14014aa00(lVar6);
      return uVar9;
    }
    if (cVar2 == '\0') {
LAB_14015749a:
      uVar9 = 0;
      goto LAB_140157346;
    }
    uVar1 = -lVar6 + 2;
    if (((ulonglong)-lVar6 <= uVar1) && (uVar1 < 0x1fffffffffffffff)) {
      plVar7 = (longlong *)_recalloc_base(plVar7,uVar1,8);
      FUN_14014aa00(0);
      if (plVar7 != (longlong *)0x0) {
        plVar7[-lVar6] = param_1;
        plVar7[1 - lVar6] = 0;
        DAT_140807470 = plVar7;
        goto LAB_1401574f5;
      }
    }
  }
LAB_140157342:
  uVar9 = 0xffffffffffffffff;
LAB_140157346:
  FUN_14014aa00(param_1);
  return uVar9 & 0xffffffff;
}



/* 1401575e8  FUN_1401575e8  size=867 */

/* [analysis] win32-platform; 867 bytes, 230 instrs, 44 branches; api: SetEnvironmentVariableW
   (KERNEL32.DLL); callers: 0, callees: 10 */

ulonglong FUN_1401575e8(longlong param_1,int param_2)

{
  ulonglong uVar1;
  short sVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  LPCWSTR lpName;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar12;
  longlong lVar11;
  
  uVar10 = 0;
  if (param_1 == 0) {
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x16;
    return 0xffffffffffffffff;
  }
  lVar6 = FUN_14015ef0c(param_1,0x3d);
  if ((lVar6 == 0) || (lVar6 == param_1)) {
    puVar5 = (undefined4 *)FUN_140140488();
    *puVar5 = 0x16;
    FUN_14014aa00(param_1);
    return 0xffffffffffffffff;
  }
  sVar2 = *(short *)(lVar6 + 2);
  if (DAT_140807478 == DAT_140807480) {
    DAT_140807478 = (longlong *)FUN_140157a34(DAT_140807478);
  }
  if (DAT_140807478 == (longlong *)0x0) {
    if ((param_2 == 0) || (DAT_140807470 == 0)) {
      if (sVar2 == 0) goto LAB_1401577fc;
      if (DAT_140807470 == 0) {
        DAT_140807470 = _calloc_base(1,8);
        FUN_14014aa00(0);
        if (DAT_140807470 == 0) goto LAB_14015769c;
        if (DAT_140807478 != (longlong *)0x0) goto LAB_140157744;
      }
      DAT_140807478 = (longlong *)_calloc_base(1,8);
      FUN_14014aa00(0);
      if (DAT_140807478 != (longlong *)0x0) goto LAB_14015773b;
    }
    else {
      lVar7 = FUN_140146000();
      if (lVar7 == 0) {
        puVar5 = (undefined4 *)FUN_140140488();
        *puVar5 = 0x16;
      }
      else {
        if (DAT_140807478 == DAT_140807480) {
          DAT_140807478 = (longlong *)FUN_140157a34(DAT_140807478);
        }
LAB_14015773b:
        if (DAT_140807478 != (longlong *)0x0) goto LAB_140157744;
      }
    }
  }
  else {
LAB_140157744:
    plVar8 = DAT_140807478;
    lVar7 = lVar6 - param_1 >> 1;
    lVar6 = *DAT_140807478;
    plVar9 = DAT_140807478;
    while (lVar6 != 0) {
      iVar3 = FUN_140155850(param_1,lVar6,lVar7);
      if ((iVar3 == 0) &&
         ((*(short *)(*plVar9 + lVar7 * 2) == 0x3d || (*(short *)(*plVar9 + lVar7 * 2) == 0)))) {
        lVar6 = (longlong)plVar9 - (longlong)plVar8 >> 3;
        goto LAB_140157790;
      }
      plVar9 = plVar9 + 1;
      lVar6 = *plVar9;
    }
    lVar6 = -((longlong)plVar9 - (longlong)plVar8 >> 3);
LAB_140157790:
    if ((-1 < lVar6) && (*plVar8 != 0)) {
      FUN_14014aa00(plVar8[lVar6]);
      if (sVar2 == 0) {
        for (; plVar8[lVar6] != 0; lVar6 = lVar6 + 1) {
          plVar8[lVar6] = plVar8[lVar6 + 1];
        }
        plVar8 = (longlong *)_recalloc_base(plVar8,lVar6,8);
        FUN_14014aa00(0);
        lVar6 = param_1;
        if (plVar8 != (longlong *)0x0) {
          DAT_140807478 = plVar8;
        }
      }
      else {
        plVar8[lVar6] = param_1;
LAB_140157857:
        lVar6 = 0;
      }
      if (param_2 == 0) {
LAB_1401578f7:
        FUN_14014aa00(lVar6);
        return 0;
      }
      lVar11 = -1;
      do {
        lVar12 = lVar11;
        lVar11 = lVar12 + 1;
      } while (*(short *)(param_1 + lVar11 * 2) != 0);
      lpName = (LPCWSTR)_calloc_base(lVar12 + 3);
      if (lpName == (LPCWSTR)0x0) {
        FUN_14014aa00(0);
      }
      else {
        iVar3 = FUN_1401359b0();
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        lpName[lVar7] = L'\0';
        BVar4 = SetEnvironmentVariableW
                          (lpName,(LPCWSTR)(-(ulonglong)(sVar2 != 0) &
                                           (ulonglong)(lpName + lVar7 + 1)));
        if (BVar4 != 0) {
          FUN_14014aa00(lpName);
          goto LAB_1401578f7;
        }
        puVar5 = (undefined4 *)FUN_140140488();
        *puVar5 = 0x2a;
        FUN_14014aa00(lpName);
        uVar10 = 0xffffffff;
      }
      FUN_14014aa00(lVar6);
      return uVar10;
    }
    if (sVar2 == 0) {
LAB_1401577fc:
      uVar10 = 0;
      goto LAB_1401576a0;
    }
    uVar1 = -lVar6 + 2;
    if (((ulonglong)-lVar6 <= uVar1) && (uVar1 < 0x1fffffffffffffff)) {
      plVar8 = (longlong *)_recalloc_base(plVar8,uVar1,8);
      FUN_14014aa00(0);
      if (plVar8 != (longlong *)0x0) {
        plVar8[-lVar6] = param_1;
        plVar8[1 - lVar6] = 0;
        DAT_140807478 = plVar8;
        goto LAB_140157857;
      }
    }
  }
LAB_14015769c:
  uVar10 = 0xffffffffffffffff;
LAB_1401576a0:
  FUN_14014aa00(param_1);
  return uVar10 & 0xffffffff;
}



/* 14015794c  FUN_14015794c  size=227 */

/* [analysis] engine; 227 bytes, 67 instrs, 10 branches; callers: 2, callees: 5 */

longlong FUN_14015794c(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar7;
  longlong lVar6;
  longlong lVar8;
  
  if (param_1 == (longlong *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar5 = 0;
    lVar3 = *param_1;
    plVar1 = param_1;
    while (lVar3 != 0) {
      lVar5 = lVar5 + 1;
      plVar1 = plVar1 + 1;
      lVar3 = *plVar1;
    }
    lVar3 = _calloc_base(lVar5 + 1,8);
    if (lVar3 == 0) {
LAB_140157a2b:
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    lVar5 = *param_1;
    if (lVar5 != 0) {
      lVar8 = lVar3 - (longlong)param_1;
      do {
        lVar6 = -1;
        do {
          lVar7 = lVar6;
          lVar6 = lVar7 + 1;
        } while (*(char *)(lVar5 + lVar6) != '\0');
        uVar4 = _calloc_base(lVar7 + 2,1);
        *(undefined8 *)(lVar8 + (longlong)param_1) = uVar4;
        FUN_14014aa00(0);
        if (*(longlong *)(lVar8 + (longlong)param_1) == 0) goto LAB_140157a2b;
        iVar2 = FUN_140135a40();
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        param_1 = param_1 + 1;
        lVar5 = *param_1;
      } while (lVar5 != 0);
    }
    FUN_14014aa00(0);
  }
  return lVar3;
}



/* 140157a34  FUN_140157a34  size=237 */

/* [analysis] engine; 237 bytes, 71 instrs, 10 branches; callers: 2, callees: 5 */

longlong FUN_140157a34(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar7;
  longlong lVar6;
  longlong lVar8;
  
  if (param_1 == (longlong *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar5 = 0;
    lVar3 = *param_1;
    plVar1 = param_1;
    while (lVar3 != 0) {
      lVar5 = lVar5 + 1;
      plVar1 = plVar1 + 1;
      lVar3 = *plVar1;
    }
    lVar3 = _calloc_base(lVar5 + 1,8);
    if (lVar3 == 0) {
LAB_140157b1d:
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
    lVar5 = *param_1;
    if (lVar5 != 0) {
      lVar8 = lVar3 - (longlong)param_1;
      do {
        lVar6 = -1;
        do {
          lVar7 = lVar6;
          lVar6 = lVar7 + 1;
        } while (*(short *)(lVar5 + lVar6 * 2) != 0);
        uVar4 = _calloc_base(lVar7 + 2,2);
        *(undefined8 *)(lVar8 + (longlong)param_1) = uVar4;
        FUN_14014aa00(0);
        if (*(longlong *)(lVar8 + (longlong)param_1) == 0) goto LAB_140157b1d;
        iVar2 = FUN_1401359b0();
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        param_1 = param_1 + 1;
        lVar5 = *param_1;
      } while (lVar5 != 0);
    }
    FUN_14014aa00(0);
  }
  return lVar3;
}



/* 140157b40  _recalloc_base  size=149 */

/* [analysis] engine; 149 bytes, 46 instrs, 7 branches; callers: 7, callees: 4 */

longlong _recalloc_base(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if ((param_2 == 0) ||
     (uVar3 = 0xffffffffffffffe0 % param_2, param_3 <= 0xffffffffffffffe0 / param_2)) {
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = _msize_base(param_1,uVar3);
    }
    param_2 = param_2 * param_3;
    lVar2 = _realloc_base(param_1,param_2);
    if ((lVar2 != 0) && (uVar3 < param_2)) {
      FUN_1405f43a0(lVar2 + uVar3,0,param_2 - uVar3);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0xc;
    lVar2 = 0;
  }
  return lVar2;
}



/* 140157be8  FUN_140157be8  size=126 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 126 bytes, 42 instrs, 10 branches; api: _guard_dispatch_icall; callers: 1,
   callees: 0 */

undefined8 FUN_140157be8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = param_1;
    do {
      if (((code *)*puVar3 != (code *)0x0) && (cVar2 = (*(code *)*puVar3)(), cVar2 == '\0')) break;
      puVar3 = puVar3 + 2;
    } while (puVar3 != param_2);
    if (puVar3 != param_2) {
      if (puVar3 != param_1) {
        puVar3 = puVar3 + -1;
        do {
          if ((puVar3[-1] != 0) && ((code *)*puVar3 != (code *)0x0)) {
            (*(code *)*puVar3)(0);
          }
          puVar1 = puVar3 + -1;
          puVar3 = puVar3 + -2;
        } while (puVar1 != param_1);
      }
      return 0;
    }
  }
  return 1;
}



/* 140157c68  FUN_140157c68  size=59 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 59 bytes, 20 instrs, 3 branches; api: _guard_dispatch_icall; callers: 1,
   callees: 0 */

undefined8 FUN_140157c68(longlong param_1,longlong param_2)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    if (*(code **)(param_2 + -8) != (code *)0x0) {
      (**(code **)(param_2 + -8))(0);
    }
  }
  return 1;
}



/* 140157cb0  FUN_140157cb0  size=142 */

/* [analysis] engine; 142 bytes, 43 instrs, 8 branches; callers: 2, callees: 2 */

undefined8 FUN_140157cb0(short *param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  
  if ((param_1 != (short *)0x0) && (param_2 != 0)) {
    psVar3 = param_1;
    if (param_3 == 0) {
      *param_1 = 0;
    }
    else {
      do {
        if (*psVar3 == 0) {
          param_3 = param_3 - (longlong)psVar3;
          do {
            sVar1 = *(short *)(param_3 + (longlong)psVar3);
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
        psVar3 = psVar3 + 1;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = 0;
    }
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140157d40  FUN_140157d40  size=322 */

/* [analysis] engine; 322 bytes, 98 instrs, 17 branches; callers: 28, callees: 2 */

undefined4 FUN_140157d40(short *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  short sVar1;
  undefined4 *puVar2;
  longlong lVar3;
  short *psVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_4 == 0) {
    if (param_1 == (short *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_140157da3;
    }
  }
  else if (param_1 == (short *)0x0) goto LAB_140157da3;
  if (param_2 != 0) {
    if (param_4 == 0) {
      *param_1 = 0;
      return 0;
    }
    if (param_3 != 0) {
      psVar4 = param_1;
      lVar5 = param_2;
      lVar3 = param_4;
      if (param_4 == -1) {
        do {
          sVar1 = *(short *)((param_3 - (longlong)param_1) + (longlong)psVar4);
          *psVar4 = sVar1;
          psVar4 = psVar4 + 1;
          if (sVar1 == 0) {
            return 0;
          }
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
        lVar5 = 0;
      }
      else {
        do {
          lVar6 = lVar3;
          sVar1 = *(short *)((param_3 - (longlong)param_1) + (longlong)psVar4);
          *psVar4 = sVar1;
          psVar4 = psVar4 + 1;
          if (sVar1 == 0) {
            return 0;
          }
          lVar5 = lVar5 + -1;
        } while ((lVar5 != 0) && (lVar3 = lVar6 + -1, lVar6 + -1 != 0));
        lVar3 = lVar6 + -1;
        if (lVar5 == 0) {
          lVar3 = lVar6;
        }
        if (lVar3 == 0) {
          *psVar4 = 0;
        }
      }
      if (lVar5 != 0) {
        return 0;
      }
      if (param_4 == -1) {
        param_1[param_2 + -1] = 0;
        return 0x50;
      }
      *param_1 = 0;
      puVar2 = (undefined4 *)FUN_140140488();
      *puVar2 = 0x22;
      FUN_14012fb04();
      return 0x22;
    }
    *param_1 = 0;
  }
LAB_140157da3:
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
}



/* 140157e9c  __acrt_locale_free_monetary  size=266 */

/* [analysis] engine; 266 bytes, 60 instrs, 14 branches; callers: 2, callees: 1 */

void __acrt_locale_free_monetary(longlong param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_140759b78) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_140759b80) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x28) != PTR_DAT_140759b88) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x30) != PTR_DAT_140759b90) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_140759b98) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_140759ba0) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_140759ba8) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x68) != PTR_DAT_140759bc8) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x70) != PTR_DAT_140759bd0) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x78) != PTR_DAT_140759bd8) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x80) != PTR_DAT_140759be0) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x88) != PTR_DAT_140759be8) {
      FUN_14014aa00();
    }
    if (*(undefined **)(param_1 + 0x90) != PTR_DAT_140759bf0) {
      FUN_14014aa00();
    }
  }
  return;
}



/* 140157fa8  FUN_140157fa8  size=1307 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1307 bytes, 337 instrs, 24 branches; callers: 0, callees: 4 */

undefined8 FUN_140157fa8(longlong param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  byte bVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  undefined **ppuVar31;
  undefined4 *puVar32;
  byte *pbVar33;
  undefined **ppuVar34;
  byte *pbVar35;
  longlong local_38 [2];
  
  puVar32 = (undefined4 *)0x0;
  local_38[1] = 0;
  local_38[0] = param_1;
  if ((*(longlong *)(param_1 + 0x140) == 0) && (*(longlong *)(param_1 + 0x148) == 0)) {
    ppuVar31 = (undefined **)0x0;
    ppuVar34 = &PTR_DAT_140759b60;
LAB_140158457:
    piVar4 = *(int **)(param_1 + 0xf0);
    if (piVar4 != (int *)0x0) {
      LOCK();
      *piVar4 = *piVar4 + -1;
      UNLOCK();
    }
    piVar4 = *(int **)(param_1 + 0xe0);
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar9 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar9 == 1) {
        FUN_14014aa00(*(undefined8 *)(param_1 + 0xf8));
        FUN_14014aa00(*(undefined8 *)(param_1 + 0xe0));
      }
    }
    *(undefined4 **)(param_1 + 0xf0) = puVar32;
    uVar30 = 0;
    *(undefined ***)(param_1 + 0xe0) = ppuVar31;
    *(undefined8 *)(param_1 + 0xf8) = ppuVar34;
  }
  else {
    ppuVar34 = (undefined **)_calloc_base(1,0x98);
    FUN_14014aa00(0);
    if (ppuVar34 != (undefined **)0x0) {
      ppuVar31 = (undefined **)_calloc_base(1,4);
      FUN_14014aa00(0);
      puVar5 = PTR_DAT_140759b68;
      if (ppuVar31 != (undefined **)0x0) {
        if (*(longlong *)(param_1 + 0x140) == 0) {
          *ppuVar34 = PTR_DAT_140759b60;
          ppuVar34[1] = puVar5;
          puVar5 = PTR_DAT_140759b78;
          ppuVar34[2] = PTR_DAT_140759b70;
          ppuVar34[3] = puVar5;
          puVar5 = PTR_DAT_140759b88;
          ppuVar34[4] = PTR_DAT_140759b80;
          ppuVar34[5] = puVar5;
          puVar5 = PTR_DAT_140759b98;
          ppuVar34[6] = PTR_DAT_140759b90;
          ppuVar34[7] = puVar5;
          puVar5 = PTR_DAT_140759ba8;
          ppuVar34[8] = PTR_DAT_140759ba0;
          ppuVar34[9] = puVar5;
          puVar5 = PTR_DAT_140759bb8;
          ppuVar34[10] = _DAT_140759bb0;
          ppuVar34[0xb] = puVar5;
          puVar5 = PTR_DAT_140759bc8;
          ppuVar34[0xc] = PTR_DAT_140759bc0;
          ppuVar34[0xd] = puVar5;
          uVar8 = PTR_DAT_140759bd8._4_4_;
          uVar7 = PTR_DAT_140759bd8._0_4_;
          uVar6 = PTR_DAT_140759bd0._4_4_;
          *(undefined4 *)(ppuVar34 + 0xe) = PTR_DAT_140759bd0._0_4_;
          *(undefined4 *)((longlong)ppuVar34 + 0x74) = uVar6;
          *(undefined4 *)(ppuVar34 + 0xf) = uVar7;
          *(undefined4 *)((longlong)ppuVar34 + 0x7c) = uVar8;
          puVar5 = PTR_DAT_140759be8;
          ppuVar34[0x10] = PTR_DAT_140759be0;
          ppuVar34[0x11] = puVar5;
          ppuVar34[0x12] = PTR_DAT_140759bf0;
        }
        else {
          puVar32 = (undefined4 *)_calloc_base(1,4);
          FUN_14014aa00(0);
          if (puVar32 == (undefined4 *)0x0) {
            FUN_14014aa00(ppuVar34);
            goto LAB_140158048;
          }
          uVar30 = *(undefined8 *)(param_1 + 0x140);
          iVar9 = FUN_140154e4c(local_38,1,uVar30,0x15,ppuVar34 + 3);
          iVar10 = FUN_140154e4c(local_38,1,uVar30,0x14,ppuVar34 + 4);
          iVar11 = FUN_140154e4c(local_38,1,uVar30,0x16,ppuVar34 + 5);
          iVar12 = FUN_140154e4c(local_38,1,uVar30,0x17,ppuVar34 + 6);
          iVar13 = FUN_140154e4c(local_38,1,uVar30,0x18,ppuVar34 + 7);
          iVar14 = FUN_140154e4c(local_38,1,uVar30,0x50,ppuVar34 + 8);
          iVar15 = FUN_140154e4c(local_38,1,uVar30,0x51,ppuVar34 + 9);
          iVar16 = FUN_140154e4c(local_38,0,uVar30,0x1a,ppuVar34 + 10);
          iVar17 = FUN_140154e4c(local_38,0,uVar30,0x19,(longlong)ppuVar34 + 0x51);
          iVar18 = FUN_140154e4c(local_38,0,uVar30,0x54,(longlong)ppuVar34 + 0x52);
          iVar19 = FUN_140154e4c(local_38,0,uVar30,0x55,(longlong)ppuVar34 + 0x53);
          iVar20 = FUN_140154e4c(local_38,0,uVar30,0x56,(undefined4 *)((longlong)ppuVar34 + 0x54));
          iVar21 = FUN_140154e4c(local_38,0,uVar30,0x57,(longlong)ppuVar34 + 0x55);
          iVar22 = FUN_140154e4c(local_38,0,uVar30,0x52,(longlong)ppuVar34 + 0x56);
          iVar23 = FUN_140154e4c(local_38,0,uVar30,0x53,(longlong)ppuVar34 + 0x57);
          iVar24 = FUN_140154e4c(local_38,2,uVar30,0x15,ppuVar34 + 0xd);
          iVar25 = FUN_140154e4c(local_38,2,uVar30,0x14,ppuVar34 + 0xe);
          iVar26 = FUN_140154e4c(local_38,2,uVar30,0x16,ppuVar34 + 0xf);
          iVar27 = FUN_140154e4c(local_38,2,uVar30,0x17,ppuVar34 + 0x10);
          iVar28 = FUN_140154e4c(local_38,2,uVar30,0x50,ppuVar34 + 0x11);
          iVar29 = FUN_140154e4c(local_38,2,uVar30,0x51,ppuVar34 + 0x12);
          if (iVar29 != 0 ||
              (((((((((((((((((((iVar9 != 0 || iVar10 != 0) || iVar11 != 0) || iVar12 != 0) ||
                             iVar13 != 0) || iVar14 != 0) || iVar15 != 0) || iVar16 != 0) ||
                         iVar17 != 0) || iVar18 != 0) || iVar19 != 0) || iVar20 != 0) || iVar21 != 0
                     ) || iVar22 != 0) || iVar23 != 0) || iVar24 != 0) || iVar25 != 0) ||
                iVar26 != 0) || iVar27 != 0) || iVar28 != 0)) {
            __acrt_locale_free_monetary(ppuVar34);
            FUN_14014aa00(ppuVar34);
            FUN_14014aa00(ppuVar31);
            FUN_14014aa00(puVar32);
            return 1;
          }
          pbVar33 = ppuVar34[7];
          bVar3 = *pbVar33;
          while (bVar3 != 0) {
            if ((byte)(bVar3 - 0x30) < 10) {
              *pbVar33 = bVar3 - 0x30;
LAB_140158378:
              pbVar33 = pbVar33 + 1;
            }
            else {
              if (bVar3 != 0x3b) goto LAB_140158378;
              pbVar35 = pbVar33;
              do {
                pbVar1 = pbVar35 + 1;
                *pbVar35 = *pbVar1;
                pbVar35 = pbVar35 + 1;
              } while (*pbVar1 != 0);
            }
            bVar3 = *pbVar33;
          }
        }
        plVar2 = (longlong *)(param_1 + 0xf8);
        *ppuVar34 = *(undefined **)*plVar2;
        ppuVar34[1] = *(undefined **)(*plVar2 + 8);
        ppuVar34[2] = *(undefined **)(*plVar2 + 0x10);
        ppuVar34[0xb] = *(undefined **)(*plVar2 + 0x58);
        ppuVar34[0xc] = *(undefined **)(*plVar2 + 0x60);
        *(undefined4 *)ppuVar31 = 1;
        if (puVar32 != (undefined4 *)0x0) {
          *puVar32 = 1;
        }
        goto LAB_140158457;
      }
      ppuVar31 = ppuVar34;
LAB_140158048:
      FUN_14014aa00(ppuVar31);
    }
    uVar30 = 1;
  }
  return uVar30;
}



/* 1401584c4  __acrt_locale_free_numeric  size=108 */

/* [analysis] engine; 108 bytes, 28 instrs, 6 branches; callers: 2, callees: 1 */

void __acrt_locale_free_numeric(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_140759b60) {
      FUN_14014aa00();
    }
    if ((undefined *)param_1[1] != PTR_DAT_140759b68) {
      FUN_14014aa00();
    }
    if ((undefined *)param_1[2] != PTR_DAT_140759b70) {
      FUN_14014aa00();
    }
    if ((undefined *)param_1[0xb] != PTR_DAT_140759bb8) {
      FUN_14014aa00();
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_140759bc0) {
      FUN_14014aa00();
    }
  }
  return;
}



/* 140158530  FUN_140158530  size=743 */

/* [analysis] engine; 743 bytes, 193 instrs, 22 branches; callers: 0, callees: 5 */

undefined8 FUN_140158530(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined **ppuVar14;
  byte *pbVar15;
  undefined **ppuVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  longlong local_38 [2];
  
  local_38[1] = 0;
  local_38[0] = param_1;
  if ((*(longlong *)(param_1 + 0x148) != 0) || (*(longlong *)(param_1 + 0x140) != 0)) {
    uVar19 = 1;
    ppuVar16 = (undefined **)_calloc_base(1,0x98);
    if (ppuVar16 == (undefined **)0x0) goto LAB_1401587f9;
    puVar3 = *(undefined8 **)(param_1 + 0xf8);
    puVar8 = (undefined *)puVar3[1];
    *ppuVar16 = (undefined *)*puVar3;
    ppuVar16[1] = puVar8;
    puVar8 = (undefined *)puVar3[3];
    ppuVar16[2] = (undefined *)puVar3[2];
    ppuVar16[3] = puVar8;
    puVar8 = (undefined *)puVar3[5];
    ppuVar16[4] = (undefined *)puVar3[4];
    ppuVar16[5] = puVar8;
    puVar8 = (undefined *)puVar3[7];
    ppuVar16[6] = (undefined *)puVar3[6];
    ppuVar16[7] = puVar8;
    puVar8 = (undefined *)puVar3[9];
    ppuVar16[8] = (undefined *)puVar3[8];
    ppuVar16[9] = puVar8;
    puVar8 = (undefined *)puVar3[0xb];
    ppuVar16[10] = (undefined *)puVar3[10];
    ppuVar16[0xb] = puVar8;
    puVar8 = (undefined *)puVar3[0xd];
    ppuVar16[0xc] = (undefined *)puVar3[0xc];
    ppuVar16[0xd] = puVar8;
    uVar5 = *(undefined4 *)((longlong)puVar3 + 0x74);
    uVar6 = *(undefined4 *)(puVar3 + 0xf);
    uVar7 = *(undefined4 *)((longlong)puVar3 + 0x7c);
    *(undefined4 *)(ppuVar16 + 0xe) = *(undefined4 *)(puVar3 + 0xe);
    *(undefined4 *)((longlong)ppuVar16 + 0x74) = uVar5;
    *(undefined4 *)(ppuVar16 + 0xf) = uVar6;
    *(undefined4 *)((longlong)ppuVar16 + 0x7c) = uVar7;
    uVar5 = *(undefined4 *)((longlong)puVar3 + 0x84);
    uVar6 = *(undefined4 *)(puVar3 + 0x11);
    uVar7 = *(undefined4 *)((longlong)puVar3 + 0x8c);
    *(undefined4 *)(ppuVar16 + 0x10) = *(undefined4 *)(puVar3 + 0x10);
    *(undefined4 *)((longlong)ppuVar16 + 0x84) = uVar5;
    *(undefined4 *)(ppuVar16 + 0x11) = uVar6;
    *(undefined4 *)((longlong)ppuVar16 + 0x8c) = uVar7;
    ppuVar16[0x12] = (undefined *)puVar3[0x12];
    ppuVar14 = (undefined **)_malloc_base(4);
    FUN_14014aa00(0);
    if (ppuVar14 == (undefined **)0x0) {
      ppuVar14 = ppuVar16;
    }
    else {
      *(undefined4 *)ppuVar14 = 0;
      if (*(longlong *)(param_1 + 0x148) == 0) {
        *ppuVar16 = PTR_DAT_140759b60;
        ppuVar16[1] = PTR_DAT_140759b68;
        ppuVar16[2] = PTR_DAT_140759b70;
        ppuVar16[0xb] = PTR_DAT_140759bb8;
        ppuVar16[0xc] = PTR_DAT_140759bc0;
        *(undefined4 *)ppuVar14 = 1;
        goto LAB_1401587a6;
      }
      puVar18 = (undefined4 *)_malloc_base(4);
      FUN_14014aa00(0);
      if (puVar18 == (undefined4 *)0x0) {
        FUN_14014aa00(ppuVar16);
      }
      else {
        *puVar18 = 0;
        uVar19 = *(undefined8 *)(param_1 + 0x148);
        iVar9 = FUN_140154e4c(local_38,1,uVar19,0xe,ppuVar16);
        iVar10 = FUN_140154e4c(local_38,1,uVar19,0xf,ppuVar16 + 1);
        iVar11 = FUN_140154e4c(local_38,1,uVar19,0x10,ppuVar16 + 2);
        iVar12 = FUN_140154e4c(local_38,2,uVar19,0xe,ppuVar16 + 0xb);
        iVar13 = FUN_140154e4c(local_38,2,uVar19,0xf,ppuVar16 + 0xc);
        if (iVar13 == 0 && (((iVar9 == 0 && iVar10 == 0) && iVar11 == 0) && iVar12 == 0)) {
          pbVar15 = ppuVar16[2];
LAB_140158746:
          do {
            bVar2 = *pbVar15;
            if (bVar2 == 0) goto code_r0x00014015874c;
            if ((byte)(bVar2 - 0x30) < 10) {
              *pbVar15 = bVar2 - 0x30;
            }
            else if (bVar2 == 0x3b) {
              pbVar17 = pbVar15;
              do {
                pbVar1 = pbVar17 + 1;
                *pbVar17 = *pbVar1;
                pbVar17 = pbVar17 + 1;
              } while (*pbVar1 != 0);
              goto LAB_140158746;
            }
            pbVar15 = pbVar15 + 1;
          } while( true );
        }
        __acrt_locale_free_numeric(ppuVar16);
        FUN_14014aa00(ppuVar16);
        FUN_14014aa00(puVar18);
        uVar19 = 0xffffffff;
      }
    }
    FUN_14014aa00(ppuVar14);
    goto LAB_1401587f9;
  }
  ppuVar14 = (undefined **)0x0;
  ppuVar16 = &PTR_DAT_140759b60;
LAB_1401587a6:
  puVar18 = (undefined4 *)0x0;
LAB_1401587a9:
  piVar4 = *(int **)(param_1 + 0xe8);
  if (piVar4 != (int *)0x0) {
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
  }
  piVar4 = *(int **)(param_1 + 0xe0);
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar9 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      FUN_14014aa00(*(undefined8 *)(param_1 + 0xe0));
      FUN_14014aa00(*(undefined8 *)(param_1 + 0xf8));
    }
  }
  *(undefined4 **)(param_1 + 0xe8) = puVar18;
  uVar19 = 0;
  *(undefined ***)(param_1 + 0xe0) = ppuVar14;
  *(undefined8 *)(param_1 + 0xf8) = ppuVar16;
LAB_1401587f9:
  return uVar19;
code_r0x00014015874c:
  *(undefined4 *)ppuVar14 = 1;
  *puVar18 = 1;
  goto LAB_1401587a9;
}



/* 140158818  FUN_140158818  size=50 */

/* [analysis] engine; 50 bytes, 16 instrs, 2 branches; callers: 10, callees: 1 */

void FUN_140158818(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    FUN_14014aa00(*param_1);
  }
  return;
}



/* 14015884c  initialize_lc_time  size=830 */

/* [analysis] engine; 830 bytes, 212 instrs, 2 branches; callers: 1, callees: 2 */

bool __cdecl initialize_lc_time(__crt_lc_time_data *param_1,__crt_locale_data *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  uint uVar16;
  __crt_lc_time_data *p_Var17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  __crt_locale_data *local_38;
  undefined8 local_30;
  
  uVar1 = *(undefined8 *)(param_2 + 0x150);
  uVar16 = 0;
  local_30 = 0;
  local_38 = param_2;
  uVar15 = FUN_140146ca0(uVar1);
  *(undefined8 *)(param_1 + 0x2b8) = uVar15;
  iVar21 = 0x31;
  lVar19 = 7;
  do {
    lVar18 = lVar19;
    p_Var17 = param_1 + (ulonglong)((iVar21 - 0x30U) % 7) * 8;
    uVar2 = FUN_140154e4c(&local_38,1,uVar1,iVar21,p_Var17);
    uVar3 = FUN_140154e4c(&local_38,1,uVar1,iVar21 + -7,p_Var17 + 0x38);
    uVar4 = FUN_140154e4c(&local_38,2,uVar1,iVar21,p_Var17 + 0x160);
    uVar5 = FUN_140154e4c(&local_38,2,uVar1,iVar21 + -7,p_Var17 + 0x198);
    uVar16 = uVar16 | uVar2 | uVar3 | uVar4 | uVar5;
    iVar21 = iVar21 + 1;
    lVar19 = lVar18 + -1;
  } while (lVar19 != 0);
  iVar21 = (int)lVar18;
  iVar22 = iVar21 + 0x37;
  uVar20 = (ulonglong)(iVar21 + 0xb);
  p_Var17 = param_1 + 0xd0;
  do {
    uVar2 = FUN_140154e4c(&local_38,1,uVar1,iVar22 + 0xc,p_Var17 + -0x60);
    uVar3 = FUN_140154e4c(&local_38,1,uVar1,iVar22,p_Var17);
    uVar4 = FUN_140154e4c(&local_38,2,uVar1,iVar22 + 0xc,p_Var17 + 0x100);
    uVar5 = FUN_140154e4c(&local_38,2,uVar1,iVar22,p_Var17 + 0x160);
    uVar16 = uVar16 | uVar2 | uVar3 | uVar4 | uVar5;
    p_Var17 = p_Var17 + 8;
    iVar22 = iVar22 + 1;
    uVar20 = uVar20 - 1;
  } while (uVar20 != 0);
  iVar21 = FUN_140154e4c(&local_38,1,uVar1,0x28,param_1 + 0x130);
  iVar22 = FUN_140154e4c(&local_38,1,uVar1,0x29,param_1 + 0x138);
  iVar6 = FUN_140154e4c(&local_38,2,uVar1,0x28,param_1 + 0x290);
  iVar7 = FUN_140154e4c(&local_38,2,uVar1,0x29,param_1 + 0x298);
  iVar8 = FUN_140154e4c(&local_38,1,uVar1,0x1f,param_1 + 0x140);
  iVar9 = FUN_140154e4c(&local_38,1,uVar1,0x20,param_1 + 0x148);
  iVar10 = FUN_140154e4c(&local_38,1,uVar1,0x1003,param_1 + 0x150);
  iVar11 = FUN_140154e4c(&local_38,0,uVar1,0x1009,param_1 + 0x158);
  iVar12 = FUN_140154e4c(&local_38,2,uVar1,0x1f,param_1 + 0x2a0);
  iVar13 = FUN_140154e4c(&local_38,2,uVar1,0x20,param_1 + 0x2a8);
  iVar14 = FUN_140154e4c(&local_38,2,uVar1,0x1003,param_1 + 0x2b0);
  return iVar14 == 0 &&
         ((((((((((uVar16 == 0 && iVar21 == 0) && iVar22 == 0) && iVar6 == 0) && iVar7 == 0) &&
              iVar8 == 0) && iVar9 == 0) && iVar10 == 0) && iVar11 == 0) && iVar12 == 0) &&
         iVar13 == 0);
}



/* 140158b8c  __acrt_locale_free_time  size=264 */

/* [analysis] engine; 264 bytes, 57 instrs, 1 branches; callers: 2, callees: 2 */

void __acrt_locale_free_time(longlong param_1)

{
  if (param_1 != 0) {
    FUN_140158818(param_1,7);
    FUN_140158818(param_1 + 0x38,7);
    FUN_140158818(param_1 + 0x70,0xc);
    FUN_140158818(param_1 + 0xd0,0xc);
    FUN_140158818(param_1 + 0x130,2);
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x140));
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x148));
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x150));
    FUN_140158818(param_1 + 0x160,7);
    FUN_140158818(param_1 + 0x198,7);
    FUN_140158818(param_1 + 0x1d0,0xc);
    FUN_140158818(param_1 + 0x230,0xc);
    FUN_140158818(param_1 + 0x290,2);
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x2a0));
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x2a8));
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x2b0));
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x2b8));
  }
  return;
}



/* 140158c94  __acrt_locale_initialize_time  size=156 */

/* [analysis] engine; 156 bytes, 40 instrs, 5 branches; callers: 0, callees: 5 */

undefined8 __acrt_locale_initialize_time(__crt_locale_data *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  __crt_lc_time_data *p_Var4;
  
  if (*(longlong *)(param_1 + 0x150) == 0) {
    ppuVar3 = &PTR_DAT_140669120;
LAB_140158d0b:
    __acrt_locale_release_lc_time_reference(*(undefined8 *)(param_1 + 0x120));
    uVar2 = 0;
    *(undefined ***)(param_1 + 0x120) = ppuVar3;
  }
  else {
    ppuVar3 = (undefined **)_calloc_base(1,0x2c0);
    p_Var4 = (__crt_lc_time_data *)0x0;
    if ((__crt_lc_time_data *)ppuVar3 != (__crt_lc_time_data *)0x0) {
      bVar1 = initialize_lc_time((__crt_lc_time_data *)ppuVar3,param_1);
      if (bVar1) {
        *(undefined4 *)((longlong)ppuVar3 + 0x15c) = 1;
        FUN_14014aa00(0);
        goto LAB_140158d0b;
      }
      __acrt_locale_free_time(ppuVar3);
      p_Var4 = (__crt_lc_time_data *)ppuVar3;
    }
    FUN_14014aa00(p_Var4);
    uVar2 = 1;
  }
  return uVar2;
}



/* 140158d30  FUN_140158d30  size=308 */

/* [analysis] engine; 308 bytes, 93 instrs, 21 branches; callers: 4, callees: 2 */

undefined8 FUN_140158d30(short *param_1,longlong param_2,short *param_3,longlong param_4)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_4 == 0) {
    if (param_1 == (short *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_140158d7b;
    }
  }
  else if (param_1 == (short *)0x0) goto LAB_140158d7b;
  if (param_2 != 0) {
    psVar3 = param_1;
    lVar4 = param_2;
    if ((param_4 == 0) || (param_3 != (short *)0x0)) {
      do {
        if (*psVar3 == 0) {
          lVar5 = param_4;
          if (param_4 != -1) goto joined_r0x000140158dec;
          lVar5 = (longlong)param_3 - (longlong)psVar3;
          goto LAB_140158dd0;
        }
        lVar4 = lVar4 + -1;
        psVar3 = psVar3 + 1;
      } while (lVar4 != 0);
      *param_1 = 0;
    }
    else {
      *param_1 = 0;
    }
  }
LAB_140158d7b:
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
  FUN_14012fb04();
  return 0x16;
joined_r0x000140158dec:
  if (lVar5 == 0) goto LAB_140158e14;
  sVar1 = *param_3;
  param_3 = param_3 + 1;
  *psVar3 = sVar1;
  psVar3 = psVar3 + 1;
  if (sVar1 == 0) {
    return 0;
  }
  lVar4 = lVar4 + -1;
  if (lVar4 == 0) goto LAB_140158e14;
  lVar5 = lVar5 + -1;
  goto joined_r0x000140158dec;
LAB_140158e14:
  if (lVar5 == 0) {
    *psVar3 = 0;
  }
  goto LAB_140158e1d;
  while (lVar4 = lVar4 + -1, lVar4 != 0) {
LAB_140158dd0:
    sVar1 = *(short *)(lVar5 + (longlong)psVar3);
    *psVar3 = sVar1;
    psVar3 = psVar3 + 1;
    if (sVar1 == 0) break;
  }
LAB_140158e1d:
  if (lVar4 != 0) {
    return 0;
  }
  if (param_4 == -1) {
    param_1[param_2 + -1] = 0;
    return 0x50;
  }
  *param_1 = 0;
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x22;
  FUN_14012fb04();
  return 0x22;
}



/* 140158e70  FUN_140158e70  size=86 */

/* [analysis] engine; 86 bytes, 27 instrs, 3 branches; callers: 3, callees: 1 */

longlong FUN_140158e70(short *param_1,undefined8 param_2)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while ((sVar1 != 0 && (lVar2 = FUN_14015ef0c(param_2,sVar1), lVar2 == 0))) {
    sVar1 = psVar3[1];
    psVar3 = psVar3 + 1;
  }
  return (longlong)psVar3 - (longlong)param_1 >> 1;
}



/* 140158ec8  __acrt_add_locale_ref  size=139 */

/* [analysis] engine; 139 bytes, 37 instrs, 9 branches; callers: 3, callees: 1 */

void __acrt_add_locale_ref(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  LOCK();
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  UNLOCK();
  piVar1 = *(int **)(param_1 + 0xe0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0xf0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0xe8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  puVar2 = (undefined8 *)(param_1 + 0x38);
  lVar3 = 6;
  do {
    if (((undefined *)puVar2[-2] != &DAT_140759d98) &&
       (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    puVar2 = puVar2 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  __acrt_locale_add_lc_time_reference(*(undefined8 *)(param_1 + 0x120));
  return;
}



/* 140158f54  __acrt_free_locale  size=374 */

/* [analysis] engine; 374 bytes, 89 instrs, 17 branches; callers: 3, callees: 4 */

void __acrt_free_locale(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((((*(undefined ***)(param_1 + 0xf8) != (undefined **)0x0) &&
       (*(undefined ***)(param_1 + 0xf8) != &PTR_DAT_140759b60)) &&
      (*(int **)(param_1 + 0xe0) != (int *)0x0)) && (**(int **)(param_1 + 0xe0) == 0)) {
    if ((*(int **)(param_1 + 0xf0) != (int *)0x0) && (**(int **)(param_1 + 0xf0) == 0)) {
      FUN_14014aa00();
      __acrt_locale_free_monetary(*(undefined8 *)(param_1 + 0xf8));
    }
    if ((*(int **)(param_1 + 0xe8) != (int *)0x0) && (**(int **)(param_1 + 0xe8) == 0)) {
      FUN_14014aa00();
      __acrt_locale_free_numeric(*(undefined8 *)(param_1 + 0xf8));
    }
    FUN_14014aa00(*(undefined8 *)(param_1 + 0xe0));
    FUN_14014aa00(*(undefined8 *)(param_1 + 0xf8));
  }
  if ((*(int **)(param_1 + 0x100) != (int *)0x0) && (**(int **)(param_1 + 0x100) == 0)) {
    FUN_14014aa00(*(longlong *)(param_1 + 0x108) + -0xfe);
    FUN_14014aa00(*(longlong *)(param_1 + 0x110) + -0x80);
    FUN_14014aa00(*(longlong *)(param_1 + 0x118) + -0x80);
    FUN_14014aa00(*(undefined8 *)(param_1 + 0x100));
  }
  __acrt_locale_free_lc_time_if_unreferenced(*(undefined8 *)(param_1 + 0x120));
  puVar2 = (undefined8 *)(param_1 + 0x128);
  lVar1 = 6;
  puVar3 = (undefined8 *)(param_1 + 0x38);
  do {
    if ((((undefined *)puVar3[-2] != &DAT_140759d98) && ((int *)*puVar3 != (int *)0x0)) &&
       (*(int *)*puVar3 == 0)) {
      FUN_14014aa00();
      FUN_14014aa00(*puVar2);
    }
    if (((puVar3[-3] != 0) && ((int *)puVar3[-1] != (int *)0x0)) && (*(int *)puVar3[-1] == 0)) {
      FUN_14014aa00();
    }
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 4;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  FUN_14014aa00(param_1);
  return;
}



/* 1401590cc  __acrt_locale_add_lc_time_reference  size=39 */

/* [analysis] engine; 39 bytes, 11 instrs, 2 branches; callers: 1, callees: 0 */

int __acrt_locale_add_lc_time_reference(undefined **param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_140669120)) {
    return 0x7fffffff;
  }
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x15c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}



/* 1401590f4  __acrt_locale_free_lc_time_if_unreferenced  size=55 */

/* [analysis] engine; 55 bytes, 18 instrs, 3 branches; callers: 1, callees: 2 */

void __acrt_locale_free_lc_time_if_unreferenced(undefined **param_1)

{
  if (((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_140669120)) &&
     (*(int *)((longlong)param_1 + 0x15c) == 0)) {
    __acrt_locale_free_time();
    FUN_14014aa00(param_1);
  }
  return;
}



/* 14015912c  __acrt_locale_release_lc_time_reference  size=37 */

/* [analysis] engine; 37 bytes, 11 instrs, 2 branches; callers: 2, callees: 0 */

int __acrt_locale_release_lc_time_reference(undefined **param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_140669120)) {
    return 0x7fffffff;
  }
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x15c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return iVar2 + -1;
}



/* 140159154  __acrt_release_locale_ref  size=168 */

/* [analysis] engine; 168 bytes, 43 instrs, 10 branches; callers: 4, callees: 1 */

void __acrt_release_locale_ref(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    UNLOCK();
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0xf0);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x100);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    puVar2 = (undefined8 *)(param_1 + 0x38);
    lVar3 = 6;
    do {
      if (((undefined *)puVar2[-2] != &DAT_140759d98) &&
         (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      puVar2 = puVar2 + 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    __acrt_locale_release_lc_time_reference(*(undefined8 *)(param_1 + 0x120));
  }
  return;
}



/* 1401591fc  __acrt_update_thread_locale_data  size=109 */

/* [analysis] engine; 109 bytes, 29 instrs, 3 branches; callers: 3, callees: 5 */

longlong __acrt_update_thread_locale_data(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_14014a840();
  if (((DAT_14075a0b4 & *(uint *)(lVar1 + 0x3a8)) == 0) ||
     (lVar2 = *(longlong *)(lVar1 + 0x90), lVar2 == 0)) {
    __acrt_lock(4);
    lVar2 = _updatetlocinfoEx_nolock((longlong *)(lVar1 + 0x90),DAT_1408074f0);
    __acrt_unlock(4);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140143080();
    }
  }
  return lVar2;
}



/* 14015926c  _updatetlocinfoEx_nolock  size=101 */

/* [analysis] engine; 101 bytes, 33 instrs, 8 branches; callers: 4, callees: 3 */

undefined ** _updatetlocinfoEx_nolock(longlong *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (longlong *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = (longlong)param_2;
      __acrt_add_locale_ref(param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (__acrt_release_locale_ref(ppuVar1), *(int *)(ppuVar1 + 2) == 0)) &&
         (ppuVar1 != &PTR_DAT_140759c30)) {
        __acrt_free_locale(ppuVar1);
      }
    }
  }
  return param_2;
}



/* 1401592d4  FUN_1401592d4  size=164 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 164 bytes, 39 instrs, 3 branches; callers: 1, callees: 4 */

void FUN_1401592d4(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStackY_f8 [32];
  short local_c8 [88];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x104;
  iVar1 = FUN_14014ce4c(local_c8,0x55);
  if (1 < iVar1) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (local_c8[lVar2] != 0);
    iVar1 = FUN_140157d40();
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return;
}



/* 14015937c  GetLocaleNameFromLangCountry  size=207 */

/* [analysis] engine; 207 bytes, 65 instrs, 10 branches; callers: 2, callees: 1 */

void GetLocaleNameFromLangCountry(undefined8 *param_1)

{
  short sVar1;
  uint uVar2;
  longlong lVar3;
  short *psVar4;
  longlong lVar5;
  int iVar6;
  
  psVar4 = (short *)*param_1;
  lVar5 = -1;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (psVar4[lVar3] != 0);
  *(uint *)(param_1 + 3) = (uint)(lVar3 == 3);
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(param_1[1] + lVar5 * 2) != 0);
  *(uint *)((longlong)param_1 + 0x1c) = (uint)(lVar5 == 3);
  if (lVar3 == 3) {
    iVar6 = 2;
  }
  else {
    iVar6 = 0;
    if (psVar4 == (short *)0x0) {
      iVar6 = 0;
    }
    else {
      while( true ) {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
        if ((0x19 < (ushort)(sVar1 - 0x41U)) && (0x19 < (ushort)(sVar1 - 0x61U))) break;
        iVar6 = iVar6 + 1;
      }
    }
  }
  *(int *)((longlong)param_1 + 0x14) = iVar6;
  FUN_14014cce8(FUN_1401594e4,3,0);
  uVar2 = *(uint *)(param_1 + 2);
  if ((uVar2 >> 8 & 1) == 0 || ((uVar2 & 7) == 0 || (uVar2 >> 9 & 1) == 0)) {
    *(undefined4 *)(param_1 + 2) = 0;
  }
  return;
}



/* 14015944c  GetLocaleNameFromLanguage  size=152 */

/* [analysis] engine; 152 bytes, 47 instrs, 9 branches; callers: 2, callees: 1 */

void GetLocaleNameFromLanguage(undefined8 *param_1)

{
  short sVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  
  psVar2 = (short *)*param_1;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (psVar2[lVar3] != 0);
  *(uint *)(param_1 + 3) = (uint)(lVar3 == 3);
  if (lVar3 == 3) {
    iVar4 = 2;
  }
  else {
    iVar4 = 0;
    if (psVar2 == (short *)0x0) {
      iVar4 = 0;
    }
    else {
      while( true ) {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
        if ((0x19 < (ushort)(sVar1 - 0x41U)) && (0x19 < (ushort)(sVar1 - 0x61U))) break;
        iVar4 = iVar4 + 1;
      }
    }
  }
  *(int *)((longlong)param_1 + 0x14) = iVar4;
  FUN_14014cce8(FUN_1401597d8,3,0);
  if ((*(byte *)(param_1 + 2) & 4) == 0) {
    *(undefined4 *)(param_1 + 2) = 0;
  }
  return;
}



/* 1401594e4  FUN_1401594e4  size=753 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 753 bytes, 201 instrs, 39 branches; callers: 0, callees: 8 */

uint FUN_1401594e4(longlong param_1)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  short *psVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStackY_c8 [32];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  lVar5 = FUN_14014a840();
  plVar1 = (longlong *)(lVar5 + 0x98);
  iVar3 = FUN_14014cdb8(param_1,(-(uint)(*(int *)(lVar5 + 0xb4) != 0) & 0xfffff005) + 0x1002,
                        local_98,0x40);
  if (iVar3 == 0) {
LAB_14015954a:
    *(undefined4 *)(lVar5 + 0xa8) = 0;
    uVar4 = 1;
  }
  else {
    iVar3 = FUN_140144a00(*(undefined8 *)(lVar5 + 0xa0),local_98);
    lVar7 = -1;
    if (iVar3 != 0) goto LAB_14015963e;
    iVar3 = FUN_14014cdb8(param_1,(-(uint)(*(int *)(lVar5 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                          local_98,0x40);
    if (iVar3 == 0) goto LAB_14015954a;
    iVar3 = FUN_140144a00(*plVar1,local_98);
    if (iVar3 == 0) {
      lVar8 = -1;
      *(uint *)(lVar5 + 0xa8) = *(uint *)(lVar5 + 0xa8) | 0x304;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(param_1 + lVar8 * 2) != 0);
LAB_14015961f:
      iVar3 = FUN_140157d40();
      if (iVar3 != 0) goto LAB_1401597c1;
    }
    else if ((*(uint *)(lVar5 + 0xa8) & 2) == 0) {
      if ((*(int *)(lVar5 + 0xac) == 0) ||
         (iVar3 = FUN_140144790(*plVar1,local_98,(longlong)*(int *)(lVar5 + 0xac)), iVar3 != 0)) {
        if (((*(byte *)(lVar5 + 0xa8) & 1) != 0) || (iVar3 = FUN_140159984(param_1), iVar3 == 0))
        goto LAB_14015963e;
        *(uint *)(lVar5 + 0xa8) = *(uint *)(lVar5 + 0xa8) | 1;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(short *)(param_1 + lVar8 * 2) != 0);
      }
      else {
        *(uint *)(lVar5 + 0xa8) = *(uint *)(lVar5 + 0xa8) | 2;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(short *)(param_1 + lVar8 * 2) != 0);
      }
      goto LAB_14015961f;
    }
LAB_14015963e:
    if ((*(uint *)(lVar5 + 0xa8) & 0x300) != 0x300) {
      iVar3 = FUN_14014cdb8(param_1,(-(uint)(*(int *)(lVar5 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                            local_98,0x40);
      if (iVar3 == 0) goto LAB_14015954a;
      iVar3 = FUN_140144a00(*plVar1,local_98);
      if (iVar3 == 0) {
        uVar4 = *(uint *)(lVar5 + 0xa8);
        *(uint *)(lVar5 + 0xa8) = uVar4 | 0x200;
        if (*(int *)(lVar5 + 0xb0) == 0) {
          if (*(int *)(lVar5 + 0xac) != 0) {
            lVar8 = -1;
            do {
              lVar8 = lVar8 + 1;
            } while (*(short *)(*plVar1 + lVar8 * 2) != 0);
            if ((int)lVar8 == *(int *)(lVar5 + 0xac)) {
              iVar3 = FUN_140159984(param_1);
              if (iVar3 == 0) {
                psVar6 = (short *)*plVar1;
                iVar3 = 0;
                if (psVar6 != (short *)0x0) {
                  while( true ) {
                    sVar2 = *psVar6;
                    psVar6 = psVar6 + 1;
                    if ((0x19 < (ushort)(sVar2 - 0x41U)) && (0x19 < (ushort)(sVar2 - 0x61U))) break;
                    iVar3 = iVar3 + 1;
                  }
                }
                lVar8 = -1;
                do {
                  lVar8 = lVar8 + 1;
                } while (*(short *)(*plVar1 + lVar8 * 2) != 0);
                if (iVar3 == (int)lVar8) goto LAB_14015976b;
              }
              *(uint *)(lVar5 + 0xa8) = *(uint *)(lVar5 + 0xa8) | 0x100;
              if (*(short *)(lVar5 + 0x2f0) == 0) {
                do {
                  lVar7 = lVar7 + 1;
                } while (*(short *)(param_1 + lVar7 * 2) != 0);
                goto LAB_140159756;
              }
              goto LAB_14015976b;
            }
          }
          *(uint *)(lVar5 + 0xa8) = uVar4 | 0x300;
          if (*(short *)(lVar5 + 0x2f0) == 0) {
            do {
              lVar7 = lVar7 + 1;
            } while (*(short *)(param_1 + lVar7 * 2) != 0);
            goto LAB_140159756;
          }
        }
        else {
          *(uint *)(lVar5 + 0xa8) = uVar4 | 0x300;
          if (*(short *)(lVar5 + 0x2f0) == 0) {
            do {
              lVar7 = lVar7 + 1;
            } while (*(short *)(param_1 + lVar7 * 2) != 0);
LAB_140159756:
            iVar3 = FUN_140157d40();
            if (iVar3 != 0) {
LAB_1401597c1:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
        }
      }
    }
LAB_14015976b:
    uVar4 = ~(*(uint *)(lVar5 + 0xa8) >> 2) & 1;
  }
  return uVar4;
}



/* 1401597d8  FUN_1401597d8  size=233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 233 bytes, 61 instrs, 5 branches; callers: 0, callees: 6 */

uint FUN_1401597d8(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_138 [32];
  undefined1 local_108 [240];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_138;
  lVar3 = FUN_14014a840();
  iVar1 = FUN_14014cdb8(param_1,(-(uint)(*(int *)(lVar3 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                        local_108);
  if (iVar1 == 0) {
    *(undefined4 *)(lVar3 + 0xa8) = 0;
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_140144a00(*(undefined8 *)(lVar3 + 0x98),local_108);
    if (iVar1 == 0) {
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(param_1 + lVar4 * 2) != 0);
      iVar1 = FUN_140157d40();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(uint *)(lVar3 + 0xa8) = *(uint *)(lVar3 + 0xa8) | 4;
    }
    uVar2 = ~(*(uint *)(lVar3 + 0xa8) >> 2) & 1;
  }
  return uVar2;
}



/* 1401598c4  FUN_1401598c4  size=191 */

/* [analysis] engine; 191 bytes, 53 instrs, 11 branches; text: "utf8" "utf-8"; callers: 1, callees:
   4 */

ulonglong FUN_1401598c4(short *param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint local_res8 [2];
  
  local_res8[0] = 0;
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) ||
     (iVar1 = FUN_14015dec0(param_1,&DAT_14066cd88), iVar1 == 0)) {
    uVar3 = 0x20001004;
  }
  else {
    iVar1 = FUN_140144a00(param_1,L"utf8");
    if (iVar1 == 0) {
      return 0xfde9;
    }
    iVar1 = FUN_140144a00(param_1,L"utf-8");
    if (iVar1 == 0) {
      return 0xfde9;
    }
    iVar1 = FUN_14015dec0(param_1,&DAT_14066cda0);
    if (iVar1 != 0) {
      uVar2 = FUN_14014a360(param_1);
      return uVar2;
    }
    uVar3 = 0x2000000b;
  }
  uVar2 = FUN_14014cdb8(param_2 + 600,uVar3,local_res8,2);
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if ((int)local_res8[0] < 3) {
    return 0xfde9;
  }
  return (ulonglong)local_res8[0];
}



/* 140159984  FUN_140159984  size=106 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 106 bytes, 30 instrs, 2 branches; callers: 2, callees: 3 */

bool FUN_140159984(wchar_t *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_48 [32];
  wchar_t local_28 [12];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_48;
  iVar1 = FUN_14014cdb8(param_1,0x59,local_28);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = wcsncmp(local_28,param_1,9);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}



/* 1401599f0  TranslateName  size=153 */

/* [analysis] engine; 153 bytes, 53 instrs, 7 branches; callers: 2, callees: 1 */

bool TranslateName(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  iVar3 = 0;
  iVar1 = 1;
  if (-1 < param_2) {
    do {
      if (iVar1 == 0) {
        return true;
      }
      iVar1 = (iVar3 + param_2) / 2;
      iVar2 = FUN_140144a00(*param_3,*(undefined8 *)((longlong)iVar1 * 0x10 + param_1));
      if (iVar2 == 0) {
        *param_3 = param_1 + 8 + (longlong)iVar1 * 0x10;
      }
      else if (iVar2 < 0) {
        param_2 = iVar1 + -1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
      iVar1 = iVar2;
    } while (iVar3 <= param_2);
  }
  return iVar2 == 0;
}



/* 140159a8c  FUN_140159a8c  size=632 */

/* [analysis] win32-platform; 632 bytes, 167 instrs, 30 branches; api: GetACP (KERNEL32.DLL),
   IsValidCodePage (KERNEL32.DLL); text: "utf8"; callers: 1, callees: 11 */

undefined8 FUN_140159a8c(short *param_1,uint *param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined2 *puVar3;
  int iVar4;
  uint _Val;
  BOOL BVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = FUN_14014a840();
  puVar1 = (undefined8 *)(lVar6 + 0x98);
  *(undefined4 *)(lVar6 + 0xa8) = 0;
  *puVar1 = param_1;
  plVar2 = (longlong *)(lVar6 + 0xa0);
  *(undefined2 *)(lVar6 + 0x2f0) = 0;
  *plVar2 = (longlong)(param_1 + 0x40);
  if (param_1[0x40] != 0) {
    TranslateName(&PTR_u_america_14066c1f0,0x16,plVar2);
  }
  if (*(short *)*puVar1 == 0) {
    FUN_1401592d4(puVar1);
LAB_140159b64:
    if (*(int *)(lVar6 + 0xa8) == 0) {
      return 0;
    }
  }
  else {
    if (*(short *)*plVar2 == 0) {
      GetLocaleNameFromLanguage();
    }
    else {
      GetLocaleNameFromLangCountry();
    }
    if (*(int *)(lVar6 + 0xa8) == 0) {
      iVar4 = TranslateName(&PTR_u_american_14066bdd0,0x40,puVar1);
      if (iVar4 != 0) {
        if (*(short *)*plVar2 == 0) {
          GetLocaleNameFromLanguage(puVar1);
        }
        else {
          GetLocaleNameFromLangCountry();
        }
      }
      goto LAB_140159b64;
    }
  }
  if (((param_1 == (short *)0x0) || (*param_1 != 0)) || (param_1[0x80] != 0)) {
    _Val = FUN_1401598c4(-(ulonglong)(param_1 != (short *)0x0) & (ulonglong)(param_1 + 0x80),puVar1)
    ;
  }
  else {
    _Val = GetACP();
  }
  if (((_Val != 0) && (_Val != 65000)) && (BVar5 = IsValidCodePage(_Val & 0xffff), BVar5 != 0)) {
    if (param_2 != (uint *)0x0) {
      *param_2 = _Val;
    }
    if (param_3 == 0) {
      return 1;
    }
    puVar3 = (undefined2 *)(param_3 + 0x120);
    lVar7 = -1;
    *puVar3 = 0;
    do {
      lVar7 = lVar7 + 1;
    } while (((undefined2 *)(lVar6 + 0x2f0))[lVar7] != 0);
    iVar4 = FUN_140157d40();
    if (iVar4 != 0) {
LAB_140159cf0:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar4 = FUN_14014cdb8(puVar3,0x1001,param_3,0x40);
    if (iVar4 != 0) {
      lVar6 = param_3 + 0x80;
      iVar4 = FUN_14014cdb8(puVar3,0x1002,lVar6,0x40);
      if ((iVar4 != 0) &&
         (((lVar7 = FUN_14015ef0c(lVar6,0x5f), lVar7 == 0 &&
           (lVar7 = FUN_14015ef0c(lVar6,0x2e), lVar7 == 0)) ||
          (iVar4 = FUN_14014cdb8(puVar3,7,lVar6,0x40), iVar4 != 0)))) {
        if (_Val != 0xfde9) {
          FID_conflict__ltow_s(_Val,(wchar_t *)(param_3 + 0x100),0x10,10);
          return 1;
        }
        iVar4 = FUN_140157d40();
        if (iVar4 == 0) {
          return 1;
        }
        goto LAB_140159cf0;
      }
    }
  }
  return 0;
}



/* 140159d08  FUN_140159d08  size=232 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 232 bytes, 60 instrs, 5 branches; api: GetLocaleInfoW (KERNEL32.DLL);
   callers: 0, callees: 4 */

uint FUN_140159d08(undefined8 param_1)

{
  uint *puVar1;
  LCID Locale;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  short *psVar5;
  uint uVar6;
  undefined1 auStack_128 [32];
  WCHAR local_108 [120];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_128;
  lVar3 = FUN_14014a840();
  lVar4 = FUN_14014a840();
  puVar1 = *(uint **)(lVar4 + 0x3a0);
  Locale = FUN_14015a2a4(param_1);
  iVar2 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar3 + 0xb4) != 0) & 0xfffff005) + 0x1002,
                         local_108,0x78);
  uVar6 = 0;
  if (iVar2 == 0) {
    *puVar1 = 0;
    uVar6 = 1;
  }
  else {
    iVar2 = FUN_140144a00(*(undefined8 *)(lVar3 + 0xa0),local_108);
    if (iVar2 == 0) {
      psVar5 = &DAT_14066cda8;
      do {
        if ((short)Locale == *psVar5) goto LAB_140159dbd;
        uVar6 = uVar6 + 1;
        psVar5 = psVar5 + 1;
      } while (uVar6 < 10);
      *puVar1 = *puVar1 | 4;
      puVar1[2] = Locale;
      puVar1[1] = Locale;
    }
LAB_140159dbd:
    uVar6 = ~(*puVar1 >> 2) & 1;
  }
  return uVar6;
}



/* 140159df0  GetLcidFromLangCountry  size=205 */

/* [analysis] win32-platform; 205 bytes, 61 instrs, 7 branches; api: EnumSystemLocalesW
   (KERNEL32.DLL); callers: 2, callees: 1 */

void GetLcidFromLangCountry(uint *param_1)

{
  short sVar1;
  uint uVar2;
  longlong lVar3;
  short *psVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  lVar3 = FUN_14014a840();
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)(lVar3 + 0x98) + lVar6 * 2) != 0);
  *(uint *)(lVar3 + 0xb0) = (uint)(lVar6 == 3);
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(*(longlong *)(lVar3 + 0xa0) + lVar5 * 2) != 0);
  iVar7 = 2;
  *(uint *)(lVar3 + 0xb4) = (uint)(lVar5 == 3);
  param_1[1] = 0;
  if (*(int *)(lVar3 + 0xb0) == 0) {
    psVar4 = *(short **)(lVar3 + 0x98);
    iVar7 = 0;
    while( true ) {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
      if ((0x19 < (ushort)(sVar1 - 0x41U)) && (0x19 < (ushort)(sVar1 - 0x61U))) break;
      iVar7 = iVar7 + 1;
    }
  }
  *(int *)(lVar3 + 0xac) = iVar7;
  EnumSystemLocalesW(FUN_140159f58,1);
  uVar2 = *param_1;
  if ((uVar2 >> 8 & 1) == 0 || ((uVar2 & 7) == 0 || (uVar2 >> 9 & 1) == 0)) {
    *param_1 = 0;
  }
  return;
}



/* 140159ec0  GetLcidFromLanguage  size=150 */

/* [analysis] win32-platform; 150 bytes, 41 instrs, 6 branches; api: EnumSystemLocalesW
   (KERNEL32.DLL); callers: 2, callees: 1 */

void GetLcidFromLanguage(byte *param_1)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  longlong lVar4;
  int iVar5;
  
  lVar2 = FUN_14014a840();
  lVar4 = -1;
  psVar3 = *(short **)(lVar2 + 0x98);
  do {
    lVar4 = lVar4 + 1;
  } while (psVar3[lVar4] != 0);
  iVar5 = 2;
  *(uint *)(lVar2 + 0xb0) = (uint)(lVar4 == 3);
  if (lVar4 != 3) {
    iVar5 = 0;
    while( true ) {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
      if ((0x19 < (ushort)(sVar1 - 0x41U)) && (0x19 < (ushort)(sVar1 - 0x61U))) break;
      iVar5 = iVar5 + 1;
    }
  }
  *(int *)(lVar2 + 0xac) = iVar5;
  EnumSystemLocalesW(FUN_14015a19c,1);
  if ((*param_1 & 4) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



/* 140159f58  FUN_140159f58  size=579 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 579 bytes, 165 instrs, 29 branches; api: GetLocaleInfoW
   (KERNEL32.DLL); callers: 0, callees: 6 */

uint FUN_140159f58(undefined8 param_1)

{
  longlong *plVar1;
  uint *puVar2;
  LCID Locale;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  short *psVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_138 [32];
  WCHAR local_118 [120];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_138;
  lVar4 = FUN_14014a840();
  plVar1 = (longlong *)(lVar4 + 0x98);
  lVar5 = FUN_14014a840();
  puVar2 = *(uint **)(lVar5 + 0x3a0);
  Locale = FUN_14015a2a4(param_1);
  iVar3 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar4 + 0xb4) != 0) & 0xfffff005) + 0x1002,
                         local_118,0x78);
  if (iVar3 == 0) goto LAB_14015a16b;
  iVar3 = FUN_140144a00(*(undefined8 *)(lVar4 + 0xa0),local_118);
  lVar5 = -1;
  if (iVar3 == 0) {
    iVar3 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar4 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                           local_118,0x78);
    if (iVar3 == 0) goto LAB_14015a16b;
    iVar3 = FUN_140144a00(*plVar1,local_118);
    if (iVar3 == 0) {
      puVar2[1] = Locale;
      *puVar2 = *puVar2 | 0x304;
LAB_14015a09d:
      puVar2[2] = Locale;
    }
    else if ((*puVar2 & 2) == 0) {
      if ((*(int *)(lVar4 + 0xac) == 0) ||
         (iVar3 = FUN_140144790(*plVar1,local_118,(longlong)*(int *)(lVar4 + 0xac)), iVar3 != 0)) {
        if ((*puVar2 & 1) == 0) {
          uVar8 = 0;
          psVar7 = &DAT_14066cda8;
          do {
            if ((short)Locale == *psVar7) goto LAB_14015a0a0;
            uVar8 = uVar8 + 1;
            psVar7 = psVar7 + 1;
          } while (uVar8 < 10);
          *puVar2 = *puVar2 | 1;
          goto LAB_14015a09d;
        }
      }
      else {
        *puVar2 = *puVar2 | 2;
        lVar6 = -1;
        puVar2[2] = Locale;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(*plVar1 + lVar6 * 2) != 0);
        if ((int)lVar6 == *(int *)(lVar4 + 0xac)) {
          puVar2[1] = Locale;
        }
      }
    }
  }
LAB_14015a0a0:
  if ((*puVar2 & 0x300) == 0x300) goto LAB_14015a15f;
  iVar3 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar4 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                         local_118,0x78);
  if (iVar3 == 0) {
LAB_14015a16b:
    *puVar2 = 0;
    return 1;
  }
  iVar3 = FUN_140144a00(*plVar1,local_118);
  if (iVar3 == 0) {
    uVar8 = *puVar2;
    *puVar2 = uVar8 | 0x200;
    if ((*(int *)(lVar4 + 0xb0) == 0) && (*(int *)(lVar4 + 0xac) != 0)) {
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*plVar1 + lVar5 * 2) != 0);
      if ((int)lVar5 == *(int *)(lVar4 + 0xac)) {
        uVar9 = 1;
        goto LAB_14015a144;
      }
    }
    *puVar2 = uVar8 | 0x300;
  }
  else {
    if (((*(int *)(lVar4 + 0xb0) != 0) || (*(int *)(lVar4 + 0xac) == 0)) ||
       (iVar3 = FUN_140144a00(*plVar1,local_118), iVar3 != 0)) goto LAB_14015a15f;
    uVar9 = 0;
LAB_14015a144:
    iVar3 = FUN_14015a3a8(Locale,uVar9,puVar2);
    if (iVar3 == 0) goto LAB_14015a15f;
    *puVar2 = *puVar2 | 0x100;
  }
  if (puVar2[1] == 0) {
    puVar2[1] = Locale;
  }
LAB_14015a15f:
  return ~(*puVar2 >> 2) & 1;
}



/* 14015a19c  FUN_14015a19c  size=264 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 264 bytes, 70 instrs, 9 branches; api: GetLocaleInfoW (KERNEL32.DLL);
   callers: 0, callees: 5 */

uint FUN_14015a19c(undefined8 param_1)

{
  uint *puVar1;
  LCID Locale;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined1 auStack_128 [32];
  WCHAR local_108 [120];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_128;
  lVar3 = FUN_14014a840();
  lVar4 = FUN_14014a840();
  puVar1 = *(uint **)(lVar4 + 0x3a0);
  Locale = FUN_14015a2a4(param_1);
  iVar2 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(lVar3 + 0xb0) != 0) & 0xfffff002) + 0x1001,
                         local_108,0x78);
  if (iVar2 == 0) {
    *puVar1 = 0;
    return 1;
  }
  iVar2 = FUN_140144a00(*(undefined8 *)(lVar3 + 0x98),local_108);
  if (iVar2 == 0) {
    if (*(int *)(lVar3 + 0xb0) == 0) {
      uVar5 = 1;
      goto LAB_14015a25e;
    }
  }
  else {
    if (((*(int *)(lVar3 + 0xb0) != 0) || (*(int *)(lVar3 + 0xac) == 0)) ||
       (iVar2 = FUN_140144a00(*(undefined8 *)(lVar3 + 0x98),local_108), iVar2 != 0))
    goto LAB_14015a275;
    uVar5 = 0;
LAB_14015a25e:
    iVar2 = FUN_14015a3a8(Locale,uVar5,puVar1);
    if (iVar2 == 0) goto LAB_14015a275;
  }
  *puVar1 = *puVar1 | 4;
  puVar1[1] = Locale;
  puVar1[2] = Locale;
LAB_14015a275:
  return ~(*puVar1 >> 2) & 1;
}



/* 14015a2a4  FUN_14015a2a4  size=79 */

/* [analysis] engine; 79 bytes, 25 instrs, 5 branches; callers: 3, callees: 0 */

int FUN_14015a2a4(ushort *param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = *param_1;
  iVar4 = 0;
  do {
    param_1 = param_1 + 1;
    if (uVar3 == 0) {
      return iVar4;
    }
    if ((ushort)(uVar3 - 0x61) < 6) {
      sVar1 = -0x27;
LAB_14015a2d1:
      uVar2 = uVar3 + sVar1;
    }
    else {
      uVar2 = uVar3;
      if ((ushort)(uVar3 - 0x41) < 6) {
        sVar1 = -7;
        goto LAB_14015a2d1;
      }
    }
    uVar3 = *param_1;
    iVar4 = iVar4 * 0x10 + -0x30 + (uint)uVar2;
  } while( true );
}



/* 14015a2f4  FUN_14015a2f4  size=178 */

/* [analysis] win32-platform; 178 bytes, 51 instrs, 10 branches; api: GetLocaleInfoW (KERNEL32.DLL),
   GetACP (KERNEL32.DLL); callers: 1, callees: 2 */

UINT FUN_14015a2f4(short *param_1,longlong param_2)

{
  int iVar1;
  UINT UVar2;
  UINT local_res8 [2];
  
  local_res8[0] = 0;
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) ||
     (iVar1 = FUN_14015dec0(param_1,&DAT_14066cd88), iVar1 == 0)) {
    iVar1 = GetLocaleInfoW(*(LCID *)(param_2 + 8),0x20001004,(LPWSTR)local_res8,2);
    if (iVar1 != 0) {
      if (local_res8[0] == 0) {
        UVar2 = GetACP();
        return UVar2;
      }
      return local_res8[0];
    }
  }
  else {
    iVar1 = FUN_14015dec0(param_1,&DAT_14066cda0);
    if (iVar1 != 0) {
      UVar2 = FUN_14014a360(param_1);
      return UVar2;
    }
    iVar1 = GetLocaleInfoW(*(LCID *)(param_2 + 8),0x2000000b,(LPWSTR)local_res8,2);
    if (iVar1 != 0) {
      return local_res8[0];
    }
  }
  return 0;
}



/* 14015a3a8  FUN_14015a3a8  size=186 */

/* [analysis] win32-platform; 186 bytes, 56 instrs, 9 branches; api: GetLocaleInfoW (KERNEL32.DLL);
   callers: 2, callees: 1 */

bool FUN_14015a3a8(uint param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  longlong lVar4;
  short *psVar5;
  bool bVar6;
  uint local_res8 [2];
  
  local_res8[0] = 0;
  lVar4 = FUN_14014a840();
  iVar3 = GetLocaleInfoW(param_1 & 0x3ff | 0x400,0x20000001,(LPWSTR)local_res8,2);
  if (iVar3 == 0) {
    bVar6 = false;
  }
  else if ((param_1 == local_res8[0]) || (param_2 == 0)) {
    bVar6 = true;
  }
  else {
    psVar2 = *(short **)(lVar4 + 0x98);
    iVar3 = 0;
    sVar1 = *psVar2;
    psVar5 = psVar2;
    while ((psVar5 = psVar5 + 1, (ushort)(sVar1 - 0x41U) < 0x1a || ((ushort)(sVar1 - 0x61U) < 0x1a))
          ) {
      iVar3 = iVar3 + 1;
      sVar1 = *psVar5;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (psVar2[lVar4] != 0);
    bVar6 = iVar3 != (int)lVar4;
  }
  return bVar6;
}



/* 14015a464  FUN_14015a464  size=133 */

/* [analysis] engine; 133 bytes, 46 instrs, 4 branches; callers: 2, callees: 1 */

ulonglong FUN_14015a464(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong in_RAX;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if (-1 < param_2) {
    do {
      iVar2 = (iVar4 + param_2) / 2;
      in_RAX = FUN_140144a00(*param_3,*(undefined8 *)((longlong)iVar2 * 0x10 + param_1));
      if ((int)in_RAX == 0) {
        lVar3 = param_1 + 8 + (longlong)iVar2 * 0x10;
        *param_3 = lVar3;
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
      iVar1 = iVar2 + -1;
      if (-1 < (int)in_RAX) {
        iVar4 = iVar2 + 1;
        iVar1 = param_2;
      }
      param_2 = iVar1;
    } while (iVar4 <= param_2);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 14015a4ec  FUN_14015a4ec  size=640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 640 bytes, 171 instrs, 27 branches; api: EnumSystemLocalesW
   (KERNEL32.DLL), GetUserDefaultLCID (KERNEL32.DLL), IsValidCodePage (KERNEL32.DLL), IsValidLocale
   (KERNEL32.DLL), GetLocaleInfoW (KERNEL32.DLL); callers: 1, callees: 8 */

undefined8 FUN_14015a4ec(longlong param_1,uint *param_2,LPWSTR param_3)

{
  longlong *plVar1;
  short *psVar2;
  ulonglong uVar3;
  char cVar4;
  uint _Val;
  BOOL BVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  LCID local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_78;
  lVar7 = FUN_14014a840();
  local_58 = 0;
  local_50 = 0;
  lVar8 = FUN_14014a840();
  plVar1 = (longlong *)(lVar7 + 0xa0);
  *(undefined8 **)(lVar8 + 0x3a0) = &local_58;
  psVar2 = (short *)(param_1 + 0x80);
  *(longlong *)(lVar7 + 0x98) = param_1;
  *plVar1 = (longlong)psVar2;
  if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
    FUN_14015a464(&PTR_u_america_14066c1f0,0x16,plVar1);
  }
  uVar3 = local_58 >> 0x20;
  local_58 = local_58 & 0xffffffff00000000;
  if ((*(short **)(lVar7 + 0x98) == (short *)0x0) || (**(short **)(lVar7 + 0x98) == 0)) {
    if (((short *)*plVar1 == (short *)0x0) || (*(short *)*plVar1 == 0)) {
      local_58 = CONCAT44((int)uVar3,0x104);
      local_50 = GetUserDefaultLCID();
      local_58 = CONCAT44(local_50,(int)local_58);
    }
    else {
      lVar8 = FUN_14014a840();
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (*(short *)(*(longlong *)(lVar8 + 0xa0) + lVar9 * 2) != 0);
      *(uint *)(lVar8 + 0xb4) = (uint)(lVar9 == 3);
      EnumSystemLocalesW(FUN_140159d08,1);
      if ((local_58 & 4) == 0) {
        local_58 = local_58 & 0xffffffff00000000;
      }
    }
  }
  else {
    if (((short *)*plVar1 == (short *)0x0) || (*(short *)*plVar1 == 0)) {
      GetLcidFromLanguage(&local_58);
    }
    else {
      GetLcidFromLangCountry(&local_58);
    }
    if ((int)local_58 != 0) goto LAB_14015a674;
    cVar4 = FUN_14015a464(&PTR_u_american_14066bdd0,0x40,lVar7 + 0x98);
    if (cVar4 != '\0') {
      if (((short *)*plVar1 == (short *)0x0) || (*(short *)*plVar1 == 0)) {
        GetLcidFromLanguage(&local_58);
      }
      else {
        GetLcidFromLangCountry(&local_58);
      }
    }
  }
  if ((int)local_58 == 0) {
    return 0;
  }
LAB_14015a674:
  _Val = FUN_14015a2f4(-(ulonglong)(param_1 != 0) & param_1 + 0x100U,&local_58);
  if ((_Val != 0) && (BVar5 = IsValidCodePage(_Val & 0xffff), BVar5 != 0)) {
    BVar5 = IsValidLocale(local_58._4_4_,1);
    if (BVar5 != 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = _Val;
      }
      FUN_14014cf2c(local_58._4_4_,lVar7 + 0x2f0,0x55);
      if (param_3 != (LPWSTR)0x0) {
        FUN_14014cf2c(local_58._4_4_,param_3 + 0x90,0x55,0);
        iVar6 = GetLocaleInfoW(local_58._4_4_,0x1001,param_3,0x40);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = GetLocaleInfoW(local_50,0x1002,param_3 + 0x40,0x40);
        if (iVar6 == 0) {
          return 0;
        }
        FID_conflict__ltow_s(_Val,param_3 + 0x80,0x10,10);
      }
      return 1;
    }
  }
  return 0;
}



/* 14015a76c  FUN_14015a76c  size=415 */

/* [analysis] win32-platform; 415 bytes, 115 instrs, 19 branches; api: SetEnvironmentVariableW
   (KERNEL32.DLL); callers: 2, callees: 4 */

BOOL FUN_14015a76c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  LPCWSTR pWVar4;
  undefined8 uVar5;
  undefined1 local_res18 [8];
  longlong local_98;
  longlong local_90;
  char local_80;
  undefined8 local_78;
  undefined8 local_70;
  LPCWSTR local_68;
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  undefined8 local_48;
  undefined8 local_40;
  LPCWSTR local_38;
  undefined8 local_30;
  undefined8 local_28;
  char local_20;
  
  local_48 = 0;
  local_40 = 0;
  local_38 = (LPCWSTR)0x0;
  local_30 = 0;
  local_28 = 0;
  local_20 = '\0';
  local_78 = 0;
  local_70 = 0;
  local_68 = (LPCWSTR)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = '\0';
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_98,(__crt_locale_pointers *)0x0);
  uVar3 = 0xfde9;
  if (*(int *)(local_90 + 0xc) == 0xfde9) {
    if (local_80 != '\0') {
      *(uint *)(local_98 + 0x3a8) = *(uint *)(local_98 + 0x3a8) & 0xfffffffd;
    }
    uVar5 = 0xfde9;
  }
  else {
    iVar1 = FUN_14014cbd8();
    if (iVar1 == 0) {
      if (local_80 != '\0') {
        *(uint *)(local_98 + 0x3a8) = *(uint *)(local_98 + 0x3a8) & 0xfffffffd;
      }
      uVar5 = 1;
    }
    else {
      if (local_80 != '\0') {
        *(uint *)(local_98 + 0x3a8) = *(uint *)(local_98 + 0x3a8) & 0xfffffffd;
      }
      uVar5 = 0;
    }
  }
  iVar1 = FUN_14013f064(param_1,&local_48,local_res18,uVar5);
  pWVar4 = (LPCWSTR)0x0;
  if (iVar1 == 0) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_98,(__crt_locale_pointers *)0x0);
    if (*(int *)(local_90 + 0xc) == 0xfde9) {
      if (local_80 != '\0') {
        *(uint *)(local_98 + 0x3a8) = *(uint *)(local_98 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      iVar1 = FUN_14014cbd8();
      if (iVar1 == 0) {
        if (local_80 != '\0') {
          *(uint *)(local_98 + 0x3a8) = *(uint *)(local_98 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else {
        if (local_80 != '\0') {
          *(uint *)(local_98 + 0x3a8) = *(uint *)(local_98 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 0;
      }
    }
    iVar1 = FUN_14013f064(param_2,&local_78,local_res18,uVar3);
    pWVar4 = local_68;
    if (iVar1 == 0) {
      BVar2 = SetEnvironmentVariableW(local_38,local_68);
      goto LAB_14015a8cf;
    }
  }
  BVar2 = 0;
LAB_14015a8cf:
  if (local_50 != '\0') {
    FUN_14014aa00(pWVar4);
  }
  if (local_20 != '\0') {
    FUN_14014aa00(local_38);
  }
  return BVar2;
}



/* 14015a90c  FUN_14015a90c  size=211 */

/* [analysis] win32-platform; 211 bytes, 57 instrs, 10 branches; api: SetCurrentDirectoryW
   (KERNEL32.DLL); callers: 1, callees: 4 */

BOOL FUN_14015a90c(undefined8 param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined8 uVar3;
  undefined1 local_res10 [24];
  longlong local_58;
  longlong local_50;
  char local_40;
  undefined8 local_38;
  undefined8 local_30;
  LPCWSTR local_28;
  undefined8 local_20;
  undefined8 local_18;
  char local_10;
  
  local_38 = 0;
  local_30 = 0;
  local_28 = (LPCWSTR)0x0;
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
    iVar1 = FUN_14014cbd8();
    if (iVar1 == 0) {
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
  iVar1 = FUN_14013f064(param_1,&local_38,local_res10,uVar3);
  if (iVar1 == 0) {
    BVar2 = SetCurrentDirectoryW(local_28);
  }
  else {
    BVar2 = 0;
  }
  if (local_10 != '\0') {
    FUN_14014aa00(local_28);
  }
  return BVar2;
}



/* 14015a9e0  FUN_14015a9e0  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14015a9e0(void)

{
  _guard_check_icall();
  return;
}



/* 14015a9f8  FUN_14015a9f8  size=208 */

/* [analysis] engine; 208 bytes, 75 instrs, 25 branches; callers: 1, callees: 1 */

bool FUN_14015a9f8(char *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  
  if (param_5 == 0) {
    return '4' < *param_2;
  }
  iVar1 = fegetround();
  if (iVar1 != 0) {
    if (iVar1 == 0x200) {
      if (param_4 != 0) {
        for (; *param_2 == '0'; param_2 = param_2 + 1) {
        }
        if (*param_2 == '\0') {
          return false;
        }
      }
      if (param_3 != 0x2d) {
        return true;
      }
    }
    else {
      if (iVar1 != 0x100) {
        return false;
      }
      if (param_4 != 0) {
        for (; *param_2 == '0'; param_2 = param_2 + 1) {
        }
        if (*param_2 == '\0') {
          return false;
        }
      }
      if (param_3 == 0x2d) {
        return true;
      }
    }
    return false;
  }
  if ('5' < *param_2) {
    return true;
  }
  if (*param_2 < '5') {
    return false;
  }
  pcVar2 = param_2;
  if (param_4 == 0) {
    return true;
  }
  do {
    pcVar2 = pcVar2 + 1;
  } while (*pcVar2 == '0');
  if (*pcVar2 != '\0') {
    return true;
  }
  if (param_2 == param_1) {
    return false;
  }
  return (bool)(param_2[-1] & 1);
}



/* 14015aac8  FUN_14015aac8  size=272 */

/* [analysis] engine; 272 bytes, 88 instrs, 17 branches; callers: 3, callees: 3 */

undefined4
FUN_14015aac8(char *param_1,ulonglong param_2,int param_3,longlong param_4,undefined8 param_5,
             undefined8 param_6,longlong param_7)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    *param_1 = '\0';
    iVar3 = 0;
    if (0 < param_3) {
      iVar3 = param_3;
    }
    if (param_2 <= (ulonglong)(longlong)(iVar3 + 1)) {
      uVar5 = 0x22;
      goto LAB_14015aaec;
    }
    if (param_4 != 0) {
      pcVar4 = *(char **)(param_4 + 8);
      *param_1 = '0';
      pcVar6 = param_1;
      while( true ) {
        pcVar6 = pcVar6 + 1;
        if (param_3 < 1) break;
        cVar2 = *pcVar4;
        if (cVar2 == '\0') {
          cVar2 = '0';
        }
        else {
          pcVar4 = pcVar4 + 1;
        }
        *pcVar6 = cVar2;
        param_3 = param_3 + -1;
      }
      *pcVar6 = '\0';
      if ((-1 < param_3) && (cVar2 = FUN_14015a9f8(), cVar2 != '\0')) {
        while( true ) {
          pcVar6 = pcVar6 + -1;
          if (*pcVar6 != '9') break;
          *pcVar6 = '0';
        }
        *pcVar6 = *pcVar6 + '\x01';
      }
      if (*param_1 == '1') {
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
      }
      else {
        lVar1 = -1;
        do {
          lVar7 = lVar1;
          lVar1 = lVar7 + 1;
        } while (param_1[lVar7 + 2] != '\0');
        FUN_1405f3b80(param_1,param_1 + 1,lVar7 + 2);
      }
      return 0;
    }
  }
  uVar5 = 0x16;
LAB_14015aaec:
  *(undefined4 *)(param_7 + 0x2c) = uVar5;
  *(undefined1 *)(param_7 + 0x30) = 1;
  FUN_14012fa4c(0,0,0,0,0,param_7);
  return uVar5;
}



/* 14015abd8  FUN_14015abd8  size=4734 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4734 bytes, 1221 instrs, 212 branches; text: "1#IND" "1#SNAN" "1#QNAN"
   "1#INF"; callers: 3, callees: 15 */

undefined8
FUN_14015abd8(ulonglong param_1,int param_2,int param_3,undefined4 *param_4,char *param_5,
             longlong param_6)

{
  uint *puVar1;
  sbyte sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  uint uVar21;
  rsize_t _MaxCount;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  bool bVar25;
  double dVar26;
  undefined1 auStackY_828 [32];
  uint local_7f8;
  uint local_7f0;
  uint local_7ec;
  undefined8 local_7e8;
  uint local_7e0;
  int local_7dc;
  uint local_7d8 [2];
  undefined4 local_7d0;
  undefined4 local_7cc;
  uint *local_7c8;
  byte local_7c0 [8];
  char local_7b8;
  uint *local_7b0;
  char *local_7a8;
  undefined4 *local_7a0;
  uint local_798;
  undefined8 local_794;
  uint local_5c8;
  uint local_5c4 [115];
  uint local_3f8;
  uint local_3f4 [115];
  uint local_228;
  uint local_224 [115];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_828;
  local_7a8 = param_5;
  local_7dc = param_3;
  local_7a0 = param_4;
  FUN_14015df70(local_7c0);
  uVar24 = 1;
  local_7b8 = (local_7c0[0] & 0x1f) != 0x1f;
  if ((bool)local_7b8) {
    FUN_14015e000(local_7c0);
  }
  *(char **)(param_4 + 2) = param_5;
  uVar3 = 0x20;
  if ((longlong)param_1 < 0) {
    uVar3 = 0x2d;
  }
  local_7d8[0] = 0;
  *param_4 = uVar3;
  FUN_14015df00(local_7d8,0,0);
  uVar6 = param_1 >> 0x34 & 0x7ff;
  if (uVar6 == 0) {
    if (((param_1 & 0xfffffffffffff) == 0) || ((local_7d8[0] & 0x1000000) != 0)) {
      param_4[1] = 0;
LAB_14015ad26:
      iVar4 = FUN_140135a40();
      if (iVar4 != 0) {
LAB_14015be41:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_14015be04;
    }
  }
  else if (uVar6 == 0x7ff) {
    if ((param_1 & 0xfffffffffffff) == 0) {
      uVar21 = 1;
    }
    else if (((longlong)param_1 < 0) && ((param_1 & 0xfffffffffffff) == 0x8000000000000)) {
      uVar21 = 4;
    }
    else {
      uVar21 = ~(uint)(param_1 >> 0x33) & 1 | 2;
    }
    param_4[1] = 1;
    if (uVar21 == 1) {
      iVar4 = FUN_140135a40();
      if (iVar4 != 0) goto LAB_14015be41;
      uVar24 = 0;
      goto LAB_14015be04;
    }
    if (((uVar21 == 2) || (uVar21 == 3)) || (uVar21 == 4)) goto LAB_14015ad26;
  }
  local_7ec = 0;
  local_7cc = 0x8001f;
  FUN_14015df00(&local_7d0,0,0);
  FUN_14015df00(&local_7ec,0x8001f,local_7cc);
  local_7ec = param_2 + 1;
  uVar20 = (param_1 & 0x7fffffffffffffff) >> 0x34;
  uVar6 = (-(ulonglong)(uVar20 != 0) & 0x10000000000000) + (param_1 & 0xfffffffffffff);
  uVar23 = (2 - (uint)(uVar20 != 0)) + (uint)((param_1 & 0x7fffffffffffffff) >> 0x34);
  FUN_14015e060(-uVar20);
  dVar26 = (double)FUN_1401451f0();
  uVar5 = -(uint)(((int)dVar26 + 0x80000001U & 0xfffffffe) != 0) & (int)dVar26;
  uVar17 = (uint)(uVar6 >> 0x20);
  local_794 = uVar6;
  uVar21 = (uint)(uVar17 != 0);
  uVar14 = uVar21 + 1;
  if (uVar23 < 0x434) {
    if (uVar23 == 0x36) {
LAB_14015b210:
      local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
      puVar1 = (uint *)((longlong)&local_794 + (ulonglong)(-(uint)(uVar17 != 0) & 4));
      iVar4 = 0x1f;
      bVar25 = *puVar1 == 0;
      if (!bVar25) {
        for (; *puVar1 >> iVar4 == 0; iVar4 = iVar4 + -1) {
        }
      }
      if (bVar25) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      uVar21 = (iVar4 == 0x20) + uVar14;
      if (uVar21 < 0x74) {
        uVar17 = uVar21 - 1;
        if (uVar21 - 1 != 0xffffffff) {
          while( true ) {
            uVar22 = uVar17 - 1;
            if (uVar17 < uVar14) {
              iVar4 = *(int *)((longlong)&local_794 + (ulonglong)uVar17 * 4);
            }
            else {
              iVar4 = 0;
            }
            if (uVar22 < uVar14) {
              uVar11 = *(uint *)((longlong)&local_794 + (ulonglong)uVar22 * 4);
            }
            else {
              uVar11 = 0;
            }
            *(uint *)((longlong)&local_794 + (ulonglong)uVar17 * 4) = uVar11 >> 0x1f | iVar4 * 2;
            if (uVar22 == 0xffffffff) break;
            uVar17 = uVar22;
          }
        }
      }
      else {
        uVar21 = 0;
      }
      uVar14 = 0x435 - uVar23 >> 5;
      local_798 = uVar21;
      FUN_1405f43a0(local_3f4,0,(ulonglong)uVar14 * 4);
      local_3f4[uVar14] = 1 << ((byte)(0x435 - uVar23) & 0x1f);
    }
    else {
      local_3f4[1] = 0x100000;
      local_3f4[0] = 0;
      local_3f8 = 2;
      if (uVar17 == 0) goto LAB_14015b210;
      uVar6 = 0;
      do {
        if (local_3f4[uVar6] != *(uint *)((longlong)&local_794 + uVar6 * 4)) goto LAB_14015b210;
        uVar21 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar21;
      } while (uVar21 != 2);
      local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
      iVar4 = 0x1f;
      if (uVar17 != 0) {
        for (; uVar17 >> iVar4 == 0; iVar4 = iVar4 + -1) {
        }
      }
      if (uVar17 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      local_798 = (0x20U - iVar4 < 2) + uVar14;
      if (local_798 < 0x74) {
        uVar21 = local_798 - 1;
        if (local_798 - 1 != 0xffffffff) {
          while( true ) {
            uVar17 = uVar21 - 1;
            if (uVar21 < uVar14) {
              iVar4 = *(int *)((longlong)&local_794 + (ulonglong)uVar21 * 4);
            }
            else {
              iVar4 = 0;
            }
            if (uVar17 < uVar14) {
              uVar22 = *(uint *)((longlong)&local_794 + (ulonglong)uVar17 * 4);
            }
            else {
              uVar22 = 0;
            }
            *(uint *)((longlong)&local_794 + (ulonglong)uVar21 * 4) = uVar22 >> 0x1e | iVar4 * 4;
            if (uVar17 == 0xffffffff) break;
            uVar21 = uVar17;
          }
        }
      }
      else {
        local_3f8 = 0;
        local_798 = 0;
        memcpy_s(&local_794,0x1cc,local_3f4,0);
      }
      uVar21 = local_798;
      uVar14 = 0x436 - uVar23 >> 5;
      FUN_1405f43a0(local_3f4,0,(ulonglong)uVar14 * 4);
      local_3f4[uVar14] = 1 << ((byte)(0x436 - uVar23) & 0x1f);
    }
    local_3f8 = uVar14 + 1;
    _MaxCount = (ulonglong)local_3f8 << 2;
  }
  else {
    local_3f4[1] = 0x100000;
    local_3f4[0] = 0;
    local_3f8 = 2;
    if (uVar17 == 0) {
LAB_14015afd1:
      local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
      uVar22 = uVar23 - 0x433 & 0x1f;
      uVar23 = uVar23 - 0x433 >> 5;
      sVar2 = (sbyte)uVar22;
      bVar9 = 0x20 - sVar2;
      uVar17 = (int)(1L << (bVar9 & 0x3f)) - 1;
      puVar1 = (uint *)((longlong)&local_794 + (ulonglong)uVar21 * 4);
      iVar4 = 0x1f;
      bVar25 = *puVar1 == 0;
      if (!bVar25) {
        for (; *puVar1 >> iVar4 == 0; iVar4 = iVar4 + -1) {
        }
      }
      if (bVar25) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      if ((uVar14 + uVar23 < 0x74) &&
         (local_798 = (0x20U - iVar4 < uVar22) + uVar14 + uVar23, local_798 < 0x74)) {
        uVar21 = local_798;
        while (uVar21 = uVar21 - 1, uVar21 != uVar23 - 1) {
          uVar22 = uVar21 - uVar23;
          if (uVar22 < uVar14) {
            uVar11 = *(uint *)((longlong)&local_794 + (ulonglong)uVar22 * 4);
          }
          else {
            uVar11 = 0;
          }
          if (uVar22 - 1 < uVar14) {
            uVar22 = *(uint *)((longlong)&local_794 + (ulonglong)(uVar22 - 1) * 4);
          }
          else {
            uVar22 = 0;
          }
          *(uint *)((longlong)&local_794 + (ulonglong)uVar21 * 4) =
               (uVar22 & ~uVar17) >> (bVar9 & 0x1f) | (uVar11 & uVar17) << sVar2;
        }
        uVar6 = 0;
        if (uVar23 != 0) {
          do {
            *(undefined4 *)((longlong)&local_794 + uVar6 * 4) = 0;
            uVar21 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar21;
          } while (uVar21 != uVar23);
        }
      }
      else {
        local_3f8 = 0;
        local_798 = 0;
        memcpy_s(&local_794,0x1cc,local_3f4,0);
      }
      local_3f4[0] = 2;
    }
    else {
      uVar6 = 0;
      do {
        if (local_3f4[uVar6] != *(uint *)((longlong)&local_794 + uVar6 * 4)) goto LAB_14015afd1;
        uVar17 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar17;
      } while (uVar17 != 2);
      local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
      uVar22 = uVar23 - 0x432 & 0x1f;
      uVar23 = uVar23 - 0x432 >> 5;
      sVar2 = (sbyte)uVar22;
      bVar9 = 0x20 - sVar2;
      uVar17 = (int)(1L << (bVar9 & 0x3f)) - 1;
      puVar1 = (uint *)((longlong)&local_794 + (ulonglong)uVar21 * 4);
      iVar4 = 0x1f;
      bVar25 = *puVar1 == 0;
      if (!bVar25) {
        for (; *puVar1 >> iVar4 == 0; iVar4 = iVar4 + -1) {
        }
      }
      if (bVar25) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      if ((uVar14 + uVar23 < 0x74) &&
         (local_798 = (0x20U - iVar4 < uVar22) + uVar14 + uVar23, local_798 < 0x74)) {
        uVar21 = local_798;
        while (uVar21 = uVar21 - 1, uVar21 != uVar23 - 1) {
          uVar22 = uVar21 - uVar23;
          if (uVar22 < uVar14) {
            uVar11 = *(uint *)((longlong)&local_794 + (ulonglong)uVar22 * 4);
          }
          else {
            uVar11 = 0;
          }
          if (uVar22 - 1 < uVar14) {
            uVar22 = *(uint *)((longlong)&local_794 + (ulonglong)(uVar22 - 1) * 4);
          }
          else {
            uVar22 = 0;
          }
          *(uint *)((longlong)&local_794 + (ulonglong)uVar21 * 4) =
               (uVar22 & ~uVar17) >> (bVar9 & 0x1f) | (uVar11 & uVar17) << sVar2;
        }
        uVar6 = 0;
        if (uVar23 != 0) {
          do {
            *(undefined4 *)((longlong)&local_794 + uVar6 * 4) = 0;
            uVar21 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar21;
          } while (uVar21 != uVar23);
        }
      }
      else {
        local_3f8 = 0;
        local_798 = 0;
        memcpy_s(&local_794,0x1cc,local_3f4,0);
      }
      local_3f4[0] = 4;
    }
    local_3f4[1] = 0;
    _MaxCount = 4;
    local_3f8 = 1;
    uVar21 = local_798;
  }
  uVar24 = 1;
  local_5c8 = local_3f8;
  memcpy_s(local_5c4,0x1cc,local_3f4,_MaxCount);
  if ((int)uVar5 < 0) {
    uVar14 = -uVar5;
    local_7e8 = (uint *)CONCAT44(local_7e8._4_4_,uVar14);
    local_7f0 = uVar14 / 10;
    if (local_7f0 != 0) {
      do {
        local_7e0 = local_7f0;
        if (0x26 < local_7f0) {
          local_7e0 = 0x26;
        }
        uVar14 = local_7e0 - 1;
        bVar9 = (&DAT_140667e12)[(ulonglong)uVar14 * 4];
        local_3f8 = (uint)(byte)(&DAT_140667e13)[(ulonglong)uVar14 * 4] + (uint)bVar9;
        FUN_1405f43a0(local_3f4,0,(ulonglong)bVar9 * 4);
        FUN_1405f3b80(local_3f4 + bVar9,
                      &DAT_140667500 +
                      (ulonglong)*(ushort *)(&DAT_140667e10 + (ulonglong)uVar14 * 4) * 4);
        if (local_3f8 < 2) {
          uVar6 = (ulonglong)local_3f4[0];
          if (local_3f4[0] == 0) {
LAB_14015b85d:
            local_798 = 0;
LAB_14015b860:
            uVar21 = local_798;
            goto LAB_14015bb23;
          }
          if ((local_3f4[0] == 1) || (uVar21 == 0)) goto LAB_14015bb23;
          uVar20 = 0;
          uVar13 = 0;
          do {
            uVar12 = *(uint *)((longlong)&local_794 + uVar13 * 4) * uVar6 + uVar20;
            *(int *)((longlong)&local_794 + uVar13 * 4) = (int)uVar12;
            uVar20 = uVar12 >> 0x20;
            iVar4 = (int)(uVar12 >> 0x20);
            uVar14 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar14;
          } while (uVar14 != uVar21);
LAB_14015b8a7:
          if (iVar4 == 0) goto LAB_14015bb1f;
          if (local_798 < 0x73) {
            *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar4;
            local_798 = local_798 + 1;
            goto LAB_14015b860;
          }
          uVar21 = 0;
          local_798 = 0;
          bVar25 = false;
        }
        else {
          if (uVar21 < 2) {
            uVar14 = (uint)local_794;
            uVar6 = local_794 & 0xffffffff;
            local_798 = local_3f8;
            if ((ulonglong)local_3f8 != 0) {
              if ((ulonglong)local_3f8 * 4 < 0x1cd) {
                FUN_1405f3b80(&local_794,local_3f4);
              }
              else {
                FUN_1405f43a0(&local_794,0);
                puVar7 = (undefined4 *)FUN_140140488();
                *puVar7 = 0x22;
                FUN_14012fb04();
              }
            }
            if (uVar14 == 0) goto LAB_14015b85d;
            uVar21 = local_798;
            if ((uVar14 != 1) && (local_798 != 0)) {
              uVar20 = 0;
              uVar13 = 0;
              do {
                uVar12 = *(uint *)((longlong)&local_794 + uVar13 * 4) * uVar6 + uVar20;
                *(int *)((longlong)&local_794 + uVar13 * 4) = (int)uVar12;
                uVar20 = uVar12 >> 0x20;
                iVar4 = (int)(uVar12 >> 0x20);
                uVar21 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar21;
              } while (uVar21 != local_798);
              goto LAB_14015b8a7;
            }
          }
          else {
            local_7b0 = local_3f4;
            local_7c8 = (uint *)&local_794;
            if (local_3f8 < uVar21) {
              uVar14 = uVar21;
              uVar21 = local_3f8;
            }
            else {
              uVar14 = local_3f8;
              local_7c8 = local_3f4;
              local_7b0 = (uint *)&local_794;
            }
            uVar20 = 0;
            uVar6 = 0;
            local_228 = 0;
            if (uVar21 != 0) {
              do {
                uVar17 = local_7b0[uVar6];
                iVar4 = (int)uVar6;
                if (uVar17 == 0) {
                  if (iVar4 == (int)uVar20) {
                    local_224[uVar6] = 0;
                    uVar20 = (ulonglong)(iVar4 + 1U);
                    local_228 = iVar4 + 1U;
                  }
                }
                else {
                  uVar13 = 0;
                  if (uVar14 != 0) {
                    do {
                      iVar19 = (int)uVar6;
                      uVar12 = uVar6;
                      if (iVar19 == 0x73) break;
                      if (iVar19 == (int)uVar20) {
                        local_224[uVar6] = 0;
                        local_228 = iVar19 + 1;
                      }
                      uVar12 = (ulonglong)(iVar19 + 1U);
                      uVar13 = (ulonglong)local_7c8[(uint)(iVar19 + -iVar4)] * (ulonglong)uVar17 +
                               uVar13 + (ulonglong)local_224[uVar6];
                      local_224[uVar6] = (uint)uVar13;
                      uVar20 = (ulonglong)local_228;
                      uVar13 = uVar13 >> 0x20;
                      uVar6 = uVar12;
                    } while (iVar19 + 1U + -iVar4 != uVar14);
                    uVar17 = (uint)uVar13;
                    uVar6 = uVar12;
                    while (uVar17 != 0) {
                      iVar19 = (int)uVar6;
                      if (iVar19 == 0x73) goto LAB_14015bbca;
                      if (iVar19 == (int)uVar20) {
                        local_224[uVar6] = 0;
                        local_228 = iVar19 + 1;
                      }
                      uVar17 = local_224[uVar6];
                      local_224[uVar6] = (uint)(uVar17 + uVar13);
                      uVar20 = (ulonglong)local_228;
                      uVar17 = (uint)(uVar17 + uVar13 >> 0x20);
                      uVar13 = (ulonglong)uVar17;
                      uVar6 = (ulonglong)(iVar19 + 1);
                    }
                  }
                  if ((int)uVar6 == 0x73) goto LAB_14015bbca;
                }
                uVar6 = (ulonglong)(iVar4 + 1U);
              } while (iVar4 + 1U != uVar21);
            }
            local_798 = (uint)uVar20;
            uVar21 = 0;
            if (uVar20 != 0) {
              if (uVar20 * 4 < 0x1cd) {
                FUN_1405f3b80(&local_794,local_224);
              }
              else {
                FUN_1405f43a0(&local_794,0);
                puVar7 = (undefined4 *)FUN_140140488();
                *puVar7 = 0x22;
                FUN_14012fb04();
              }
LAB_14015bb1f:
              uVar21 = local_798;
            }
          }
LAB_14015bb23:
          bVar25 = true;
        }
        if (!bVar25) goto LAB_14015bbca;
        local_7f0 = local_7f0 - local_7e0;
      } while (local_7f0 != 0);
      uVar14 = (uint)local_7e8;
    }
    if (uVar14 % 10 != 0) {
      uVar14 = *(uint *)(&DAT_140667ea8 + (ulonglong)(uVar14 % 10 - 1) * 4);
      if (uVar14 == 0) {
LAB_14015bbca:
        local_798 = 0;
LAB_14015bbcd:
        uVar21 = local_798;
      }
      else if ((uVar14 != 1) && (uVar21 != 0)) {
        uVar6 = 0;
        uVar20 = 0;
        do {
          uVar13 = (ulonglong)*(uint *)((longlong)&local_794 + uVar20 * 4) * (ulonglong)uVar14 +
                   uVar6;
          *(int *)((longlong)&local_794 + uVar20 * 4) = (int)uVar13;
          uVar6 = uVar13 >> 0x20;
          uVar17 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar17;
        } while (uVar17 != uVar21);
        iVar4 = (int)(uVar13 >> 0x20);
        if (iVar4 != 0) {
          if (0x72 < local_798) goto LAB_14015bbca;
          *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar4;
          local_798 = local_798 + 1;
          goto LAB_14015bbcd;
        }
        uVar21 = local_798;
      }
    }
LAB_14015bbd1:
    uVar14 = local_5c8;
  }
  else {
    local_7f8 = uVar5 / 10;
    uVar14 = local_5c8;
    uVar17 = local_5c8;
    if (local_7f8 != 0) {
      do {
        local_7e0 = local_7f8;
        if (0x26 < local_7f8) {
          local_7e0 = 0x26;
        }
        uVar14 = local_7e0 - 1;
        bVar9 = (&DAT_140667e12)[(ulonglong)uVar14 * 4];
        local_3f8 = (uint)(byte)(&DAT_140667e13)[(ulonglong)uVar14 * 4] + (uint)bVar9;
        FUN_1405f43a0(local_3f4,0,(ulonglong)bVar9 * 4);
        FUN_1405f3b80(local_3f4 + bVar9,
                      &DAT_140667500 +
                      (ulonglong)*(ushort *)(&DAT_140667e10 + (ulonglong)uVar14 * 4) * 4);
        uVar23 = local_5c4[0];
        if (local_3f8 < 2) {
          uVar6 = (ulonglong)local_3f4[0];
          if (local_3f4[0] == 0) {
LAB_14015b37d:
            local_5c8 = 0;
LAB_14015b380:
            uVar14 = local_5c8;
            goto LAB_14015b6d8;
          }
          uVar14 = uVar17;
          if ((local_3f4[0] == 1) || (uVar17 == 0)) goto LAB_14015b6d8;
          uVar20 = 0;
          uVar13 = 0;
          do {
            uVar12 = local_5c4[uVar13] * uVar6 + uVar20;
            local_5c4[uVar13] = (uint)uVar12;
            uVar20 = uVar12 >> 0x20;
            uVar14 = (uint)(uVar12 >> 0x20);
            uVar23 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar23;
          } while (uVar23 != uVar17);
LAB_14015b41f:
          if (uVar14 == 0) goto LAB_14015b6d1;
          if (local_5c8 < 0x73) {
            local_5c4[local_5c8] = uVar14;
            local_5c8 = local_5c8 + 1;
            goto LAB_14015b380;
          }
          uVar14 = 0;
          local_5c8 = 0;
          bVar25 = false;
        }
        else {
          if (uVar17 < 2) {
            uVar6 = (ulonglong)local_5c4[0];
            local_5c8 = local_3f8;
            if ((ulonglong)local_3f8 != 0) {
              if ((ulonglong)local_3f8 * 4 < 0x1cd) {
                FUN_1405f3b80(local_5c4,local_3f4);
              }
              else {
                FUN_1405f43a0(local_5c4,0);
                puVar7 = (undefined4 *)FUN_140140488();
                *puVar7 = 0x22;
                FUN_14012fb04();
              }
            }
            if (uVar23 == 0) goto LAB_14015b37d;
            uVar14 = local_5c8;
            if ((uVar23 != 1) && (local_5c8 != 0)) {
              uVar20 = 0;
              uVar13 = 0;
              do {
                uVar12 = local_5c4[uVar13] * uVar6 + uVar20;
                local_5c4[uVar13] = (uint)uVar12;
                uVar20 = uVar12 >> 0x20;
                uVar14 = (uint)(uVar12 >> 0x20);
                uVar17 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar17;
              } while (uVar17 != local_5c8);
              goto LAB_14015b41f;
            }
          }
          else {
            local_7c8 = local_5c4;
            local_7e8 = local_3f4;
            uVar23 = local_3f8;
            if (local_3f8 < uVar17) {
              uVar23 = uVar17;
              local_7e8 = local_5c4;
              uVar17 = local_3f8;
              local_7c8 = local_3f4;
            }
            uVar14 = 0;
            uVar6 = 0;
            local_228 = 0;
            if (uVar17 != 0) {
              do {
                uVar22 = local_7c8[uVar6];
                uVar11 = (uint)uVar6;
                if (uVar22 == 0) {
                  if (uVar11 == uVar14) {
                    local_224[uVar6] = 0;
                    uVar14 = uVar11 + 1;
                    local_228 = uVar14;
                  }
                }
                else {
                  uVar20 = 0;
                  if (uVar23 != 0) {
                    do {
                      uVar18 = (uint)uVar6;
                      uVar13 = uVar6;
                      if (uVar18 == 0x73) break;
                      if (uVar18 == uVar14) {
                        local_224[uVar6] = 0;
                        local_228 = uVar18 + 1;
                      }
                      uVar13 = (ulonglong)(uVar18 + 1);
                      uVar20 = (ulonglong)local_7e8[uVar18 + -uVar11] * (ulonglong)uVar22 +
                               (ulonglong)local_224[uVar6] + uVar20;
                      local_224[uVar6] = (uint)uVar20;
                      uVar20 = uVar20 >> 0x20;
                      uVar6 = uVar13;
                      uVar14 = local_228;
                    } while (uVar18 + 1 + -uVar11 != uVar23);
                    uVar22 = (uint)uVar20;
                    uVar6 = uVar13;
                    while (uVar22 != 0) {
                      uVar18 = (uint)uVar6;
                      if (uVar18 == 0x73) goto LAB_14015b7a2;
                      if (uVar18 == uVar14) {
                        local_224[uVar6] = 0;
                        local_228 = uVar18 + 1;
                      }
                      uVar14 = local_224[uVar6];
                      local_224[uVar6] = (uint)(uVar14 + uVar20);
                      uVar22 = (uint)(uVar14 + uVar20 >> 0x20);
                      uVar20 = (ulonglong)uVar22;
                      uVar6 = (ulonglong)(uVar18 + 1);
                      uVar14 = local_228;
                    }
                  }
                  if ((int)uVar6 == 0x73) goto LAB_14015b7a2;
                }
                uVar6 = (ulonglong)(uVar11 + 1);
              } while (uVar11 + 1 != uVar17);
            }
            local_5c8 = uVar14;
            if ((ulonglong)uVar14 != 0) {
              if ((ulonglong)uVar14 * 4 < 0x1cd) {
                FUN_1405f3b80(local_5c4,local_224);
              }
              else {
                FUN_1405f43a0(local_5c4,0);
                puVar7 = (undefined4 *)FUN_140140488();
                *puVar7 = 0x22;
                FUN_14012fb04();
              }
LAB_14015b6d1:
              uVar14 = local_5c8;
            }
          }
LAB_14015b6d8:
          bVar25 = true;
        }
        if (!bVar25) goto LAB_14015b7a2;
        local_7f8 = local_7f8 - local_7e0;
        uVar17 = uVar14;
      } while (local_7f8 != 0);
    }
    if (uVar5 % 10 != 0) {
      uVar17 = *(uint *)(&DAT_140667ea8 + (ulonglong)(uVar5 % 10 - 1) * 4);
      if (uVar17 == 0) {
LAB_14015b7a2:
        local_5c8 = 0;
      }
      else {
        if ((uVar17 == 1) || (uVar14 == 0)) goto LAB_14015bbd8;
        uVar6 = 0;
        uVar20 = 0;
        do {
          uVar13 = (ulonglong)local_5c4[uVar20] * (ulonglong)uVar17 + uVar6;
          local_5c4[uVar20] = (uint)uVar13;
          uVar6 = uVar13 >> 0x20;
          uVar23 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar23;
        } while (uVar23 != uVar14);
        uVar14 = (uint)(uVar13 >> 0x20);
        if (uVar14 == 0) goto LAB_14015bbd1;
        if (0x72 < local_5c8) goto LAB_14015b7a2;
        local_5c4[local_5c8] = uVar14;
        local_5c8 = local_5c8 + 1;
      }
      uVar14 = local_5c8;
    }
  }
LAB_14015bbd8:
  pcVar16 = local_7a8;
  if (uVar21 != 0) {
    uVar6 = 0;
    uVar20 = 0;
    do {
      uVar13 = uVar6 + (ulonglong)*(uint *)((longlong)&local_794 + uVar20 * 4) * 10;
      *(int *)((longlong)&local_794 + uVar20 * 4) = (int)uVar13;
      uVar17 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar17;
      uVar6 = uVar13 >> 0x20;
    } while (uVar17 != uVar21);
    iVar4 = (int)(uVar13 >> 0x20);
    if (iVar4 != 0) {
      if (local_798 < 0x73) {
        *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar4;
        local_798 = local_798 + 1;
      }
      else {
        local_798 = 0;
      }
    }
  }
  iVar4 = FUN_14013c5b0(&local_798,&local_5c8);
  if (iVar4 == 10) {
    uVar5 = uVar5 + 1;
    *pcVar16 = '1';
    pcVar15 = pcVar16 + 1;
    if (uVar14 != 0) {
      uVar6 = 0;
      uVar20 = 0;
      do {
        uVar13 = uVar6 + (ulonglong)local_5c4[uVar20] * 10;
        local_5c4[uVar20] = (uint)uVar13;
        uVar21 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar21;
        uVar6 = uVar13 >> 0x20;
      } while (uVar21 != uVar14);
      uVar21 = (uint)(uVar13 >> 0x20);
      if (uVar21 != 0) {
        if (local_5c8 < 0x73) {
          local_5c4[local_5c8] = uVar21;
          local_5c8 = local_5c8 + 1;
        }
        else {
          local_5c8 = 0;
        }
      }
    }
  }
  else if (iVar4 == 0) {
    uVar5 = uVar5 - 1;
    pcVar15 = pcVar16;
  }
  else {
    pcVar15 = pcVar16 + 1;
    *pcVar16 = (char)iVar4 + '0';
  }
  local_7a0[1] = uVar5;
  uVar21 = local_7ec;
  if (((-1 < (int)uVar5) && (local_7ec < 0x80000000)) && (local_7dc == 0)) {
    uVar21 = local_7ec + uVar5;
  }
  uVar6 = (ulonglong)uVar21;
  if (param_6 - 1U < (ulonglong)uVar21) {
    uVar6 = param_6 - 1U;
  }
  pcVar16 = pcVar16 + uVar6;
  bVar25 = false;
  while ((pcVar15 != pcVar16 && (local_798 != 0))) {
    uVar6 = 0;
    uVar20 = 0;
    do {
      uVar13 = (ulonglong)*(uint *)((longlong)&local_794 + uVar20 * 4) * 1000000000 + uVar6;
      *(int *)((longlong)&local_794 + uVar20 * 4) = (int)uVar13;
      uVar6 = uVar13 >> 0x20;
      uVar21 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar21;
    } while (uVar21 != local_798);
    iVar4 = (int)(uVar13 >> 0x20);
    if (iVar4 != 0) {
      if (local_798 < 0x73) {
        *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar4;
        local_798 = local_798 + 1;
      }
      else {
        local_798 = 0;
      }
    }
    uVar6 = FUN_14013c5b0(&local_798,&local_5c8);
    uVar21 = 8;
    do {
      uVar20 = (uVar6 & 0xffffffff) / 10;
      cVar10 = (char)uVar6 + (char)uVar20 * -10 + '0';
      if (uVar21 < (uint)((int)pcVar16 - (int)pcVar15)) {
        pcVar15[uVar21] = cVar10;
      }
      else if (cVar10 != '0') {
        bVar25 = true;
      }
      uVar21 = uVar21 - 1;
      uVar6 = uVar20;
    } while (uVar21 != 0xffffffff);
    lVar8 = (longlong)pcVar16 - (longlong)pcVar15;
    if (9 < lVar8) {
      lVar8 = 9;
    }
    pcVar15 = pcVar15 + lVar8;
  }
  *pcVar15 = '\0';
  if ((local_798 != 0) || (bVar25)) {
    uVar24 = 0;
  }
  local_7dc = 0;
  FUN_14015df00(&local_7dc,local_7d0,local_7cc);
LAB_14015be04:
  if (local_7b8 != '\0') {
    FUN_14015df90(local_7c0);
  }
  return uVar24;
}



/* 14015be58  FUN_14015be58  size=162 */

/* [analysis] engine; 162 bytes, 50 instrs, 13 branches; callers: 3, callees: 2 */

undefined8 FUN_14015be58(byte *param_1,uint param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 != (byte *)0x0) {
    if (param_2 != 0) {
      if ((param_2 & 0xffffff80) == 0) {
        *param_1 = (byte)param_2;
        return 1;
      }
      if ((param_2 & 0xfffff800) == 0) {
        lVar4 = 1;
        bVar2 = 0xc0;
      }
      else if ((param_2 & 0xffff0000) == 0) {
        if (param_2 - 0xd800 < 0x800) {
LAB_14015beef:
          uVar1 = FUN_14015bf04(param_3,param_4);
          return uVar1;
        }
        lVar4 = 2;
        bVar2 = 0xe0;
      }
      else {
        if (((param_2 & 0xffe00000) != 0) || (0x10ffff < param_2)) goto LAB_14015beef;
        lVar4 = 3;
        bVar2 = 0xf0;
      }
      lVar5 = lVar4;
      do {
        bVar3 = (byte)param_2;
        param_2 = param_2 >> 6;
        param_1[lVar5] = bVar3 & 0x3f | 0x80;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      *param_1 = bVar2 | (byte)param_2;
      uVar1 = FUN_14015befc(lVar4 + 1,param_3);
      return uVar1;
    }
    *param_1 = 0;
  }
  *param_3 = 0;
  return 1;
}



/* 14015befc  FUN_14015befc  size=8 */

/* [analysis] engine; 8 bytes, 3 instrs, 0 branches; callers: 3, callees: 0 */

undefined8 FUN_14015befc(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  return param_1;
}



/* 14015bf04  FUN_14015bf04  size=20 */

/* [analysis] engine; 20 bytes, 5 instrs, 0 branches; callers: 3, callees: 0 */

undefined8 FUN_14015bf04(undefined8 *param_1,longlong param_2)

{
  *param_1 = 0;
  *(undefined1 *)(param_2 + 0x30) = 1;
  *(undefined4 *)(param_2 + 0x2c) = 0x2a;
  return 0xffffffffffffffff;
}



/* 14015bf18  FUN_14015bf18  size=95 */

/* [analysis] engine; 95 bytes, 26 instrs, 5 branches; callers: 3, callees: 2 */

byte FUN_14015bf18(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_140807930)) {
      return *(byte *)((&DAT_140807530)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40;
    }
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 9;
    FUN_14012fb04();
  }
  return 0;
}



/* 14015bf80  FUN_14015bf80  size=9 */

/* [analysis] engine; 9 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

uint FUN_14015bf80(uint param_1)

{
  return param_1 & 0x300;
}



/* 14015bf90  FUN_14015bf90  size=216 */

/* [analysis] engine; 216 bytes, 62 instrs, 10 branches; callers: 2, callees: 0 */

uint FUN_14015bf90(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (ushort)MXCSR & 0x8040;
  if (uVar1 == 0x8000) {
    uVar4 = 0xc00;
  }
  else if (uVar1 == 0x40) {
    uVar4 = 0x800;
  }
  else {
    uVar4 = 0;
    if (uVar1 == 0x8040) {
      uVar4 = 0x400;
    }
  }
  uVar2 = MXCSR & 0x6000;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else if (uVar2 == 0x2000) {
    uVar3 = 0x100;
  }
  else if (uVar2 == 0x4000) {
    uVar3 = 0x200;
  }
  else {
    uVar3 = 0x300;
    if (uVar2 != 0x6000) {
      uVar3 = 0;
    }
  }
  uVar4 = ((((MXCSR >> 2 & 0x400 | MXCSR & 0x800) >> 2 | MXCSR & 0x400) >> 2 | MXCSR & 0x200) >> 3 |
          MXCSR & 0x180) >> 3 | uVar4 | uVar3;
  return (uVar3 | uVar4 * 4) << 0x16 | uVar4;
}



/* 14015c070  FUN_14015c070  size=11 */

/* [analysis] engine; 11 bytes, 5 instrs, 0 branches; callers: 4, callees: 0 */

uint FUN_14015c070(uint param_1)

{
  return (param_1 & 0x3f) << 0x18 | param_1;
}



/* 14015c080  FUN_14015c080  size=85 */

/* [analysis] engine; 85 bytes, 29 instrs, 0 branches; callers: 3, callees: 0 */

uint FUN_14015c080(void)

{
  uint uVar1;
  
  uVar1 = (((MXCSR & 0x3f) >> 2 & 8 | MXCSR & 0x10) >> 2 | MXCSR & 8) >> 1 |
          ((MXCSR & 2) << 3 | MXCSR & 4) * 2 | (MXCSR & 1) << 4;
  return uVar1 << 0x18 | uVar1;
}



/* 14015c0e0  FUN_14015c0e0  size=304 */

/* [analysis] engine; 304 bytes, 87 instrs, 21 branches; callers: 1, callees: 0 */

void FUN_14015c0e0(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  
  uVar4 = param_1 >> 0x18;
  uVar2 = param_1 >> 0x16 & 0x300;
  param_1 = param_1 & 0xc00;
  uVar6 = 0x400;
  uVar10 = 0x800;
  if (param_1 == 0x400) {
    uVar8 = 0x8040;
  }
  else if (param_1 == 0x800) {
    uVar8 = 0x40;
  }
  else if (param_1 == 0xc00) {
    uVar8 = 0x8000;
  }
  else {
    uVar8 = 0;
  }
  uVar5 = 0x100;
  uVar9 = 0x200;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar7 = 0x2000;
      goto LAB_14015c17f;
    }
    if (uVar2 == 0x200) {
      uVar7 = 0x4000;
      goto LAB_14015c17f;
    }
    if (uVar2 == 0x300) {
      uVar7 = 0x6000;
      goto LAB_14015c17f;
    }
  }
  uVar7 = 0;
LAB_14015c17f:
  if ((uVar4 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1000;
  }
  if ((uVar4 & 2) == 0) {
    uVar10 = 0;
  }
  if ((uVar4 & 4) == 0) {
    uVar6 = 0;
  }
  if ((uVar4 & 8) == 0) {
    uVar9 = 0;
  }
  if ((uVar4 & 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80;
  }
  if ((uVar4 & 0x20) == 0) {
    uVar5 = 0;
  }
  MXCSR = MXCSR & 0xffff003f |
          (uint)(ushort)(uVar7 | uVar3 | uVar10 | uVar6 | uVar9 | uVar1 | uVar5 | uVar8);
  return;
}



/* 14015c210  FUN_14015c210  size=115 */

/* [analysis] engine; 115 bytes, 43 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_14015c210(uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  param_1 = param_1 >> 0x18;
  bVar2 = ((param_1 & 0x3f) >> 4 & 1) != 0;
  uVar1 = (uint)bVar2;
  MXCSR = MXCSR & 0xffffffc0 |
          -(uint)((param_1 & 1) != 0) & 0x20 | -(uint)((param_1 & 2) != 0) & 0x10 |
          -(uint)((param_1 & 4) != 0) & 8 | -(uint)((param_1 & 8) != 0) & 4 | uVar1 |
          (uVar1 - bVar2) - (uint)((param_1 & 0x20) != 0) & 2;
  return;
}



/* 14015c284  FUN_14015c284  size=228 */

/* [analysis] engine; 228 bytes, 73 instrs, 12 branches; callers: 1, callees: 3 */

int FUN_14015c284(uint param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((((param_1 & 0xfffff3ff) != 0) || (param_1 == 0xc00)) && ((param_2 != 0 || (param_3 < 1))))
     && (-1 < param_3)) {
    iVar4 = 0;
    iVar3 = 0xe3;
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      if (param_1 == *(uint *)(&DAT_14066cde0 + (longlong)iVar2 * 0x10)) {
        if (iVar2 < 0) {
          return 0;
        }
        iVar3 = FUN_1401441d0((&PTR_DAT_14066cde8)[(longlong)iVar2 * 2],0x55);
        if (0 < param_3) {
          if (param_3 <= iVar3) {
            return 0;
          }
          iVar4 = FUN_1401359b0();
          if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        return iVar3 + 1;
      }
      iVar1 = iVar2 + -1;
      if (-1 < (int)(param_1 - *(uint *)(&DAT_14066cde0 + (longlong)iVar2 * 0x10))) {
        iVar1 = iVar3;
        iVar4 = iVar2 + 1;
      }
      iVar3 = iVar1;
    } while (iVar4 <= iVar3);
  }
  return 0;
}



/* 14015c36c  FUN_14015c36c  size=167 */

/* [analysis] engine; 167 bytes, 50 instrs, 6 branches; callers: 1, callees: 1 */

undefined4 FUN_14015c36c(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar4 = 0;
    iVar5 = 0xe3;
    do {
      iVar2 = (iVar5 + iVar4) / 2;
      iVar3 = FUN_140144720(param_1,(&PTR_DAT_14066e830)[(longlong)iVar2 * 2],0x55);
      if (iVar3 == 0) {
        iVar5 = *(int *)(&DAT_14066e838 + (longlong)iVar2 * 0x10);
        if (iVar5 < 0) {
          return 0;
        }
        if ((ulonglong)(longlong)iVar5 < 0xe4) {
          return *(undefined4 *)(&DAT_14066cde0 + (longlong)iVar5 * 0x10);
        }
        return 0;
      }
      iVar1 = iVar2 + -1;
      if (-1 < iVar3) {
        iVar4 = iVar2 + 1;
        iVar1 = iVar5;
      }
      iVar5 = iVar1;
    } while (iVar4 <= iVar5);
  }
  return 0;
}



/* 14015c420  FUN_14015c420  size=114 */

/* [analysis] engine; 114 bytes, 30 instrs, 2 branches; callers: 2, callees: 0 */

short FUN_14015c420(ulonglong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  short sVar5;
  
  uVar4 = *param_1 & 0x8000000000000000;
  sVar5 = 1;
  uVar2 = *param_1 & 0xfffffffffffff;
  uVar3 = 0;
  if (uVar2 != 0) {
    lVar1 = 0x3f;
    if (uVar2 != 0) {
      for (; uVar2 >> lVar1 == 0; lVar1 = lVar1 + -1) {
      }
    }
    if (uVar2 == 0) {
      *param_1 = uVar4;
      return -0x33;
    }
    sVar5 = (short)lVar1 + -0x33;
    uVar3 = uVar2 << (0x34U - (char)lVar1 & 0x3f) & 0xfffffffffffff;
  }
  *param_1 = uVar4 | uVar3;
  return sVar5;
}



/* 14015c4a0  FUN_14015c4a0  size=92 */

/* [analysis] engine; 92 bytes, 26 instrs, 2 branches; callers: 2, callees: 0 */

int FUN_14015c4a0(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = 1;
  uVar5 = *param_1 & 0x80000000;
  uVar3 = *param_1 & 0x7fffff;
  uVar4 = 0;
  if (uVar3 != 0) {
    iVar1 = 0x1f;
    if (uVar3 != 0) {
      for (; uVar3 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    if (uVar3 == 0) {
      *param_1 = uVar5;
      return -0x16;
    }
    iVar2 = iVar1 + -0x16;
    uVar4 = uVar3 << (0x17U - (char)iVar1 & 0x1f) & 0x7fffff;
  }
  *param_1 = uVar5 | uVar4;
  return iVar2;
}



/* 14015c500  FUN_14015c500  size=155 */

/* [analysis] engine; 155 bytes, 32 instrs, 3 branches; callers: 4, callees: 1 */

undefined4 FUN_14015c500(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 2) {
    uVar1 = 4;
    uVar2 = 0x12;
  }
  else {
    if (param_3 != 3) {
      return (int)param_2;
    }
    uVar2 = 0x11;
    uVar1 = 3;
  }
  FUN_140155cb0(&DAT_1406cb0b4,0x14,param_2,uVar1,uVar2,0x22,param_1,0,1);
  return (int)param_2;
}



/* 14015c5a0  FUN_14015c5a0  size=177 */

/* [analysis] engine; 177 bytes, 33 instrs, 3 branches; callers: 6, callees: 1 */

undefined4 FUN_14015c5a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 2) {
    uVar1 = 4;
    uVar2 = 0x12;
  }
  else {
    if (param_3 != 3) {
      return param_2;
    }
    uVar2 = 0x11;
    uVar1 = 3;
  }
  FUN_140155df0(&DAT_1406706d0,0x14,param_2,uVar1,uVar2,0x22,param_1,0,1);
  return param_2;
}



/* 14015c660  FUN_14015c660  size=76 */

/* [analysis] engine; 76 bytes, 26 instrs, 1 branches; callers: 2, callees: 2 */

undefined8 FUN_14015c660(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 & 0x1f) == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = FUN_14015c080();
  uVar2 = FUN_14015c070(param_2 & 0x1f);
  *param_1 = uVar2 & uVar1;
  return 0;
}



/* 14015c6b0  FUN_14015c6b0  size=126 */

/* [analysis] engine; 126 bytes, 42 instrs, 1 branches; callers: 1, callees: 4 */

bool FUN_14015c6b0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 0x1f) == 0) {
    return false;
  }
  uVar1 = FUN_14015c070(param_2 & 0x1f);
  uVar2 = FUN_14015c070(0x3f);
  uVar4 = *param_1;
  uVar3 = FUN_14015c080();
  uVar1 = uVar3 & ~uVar1 | uVar2 & uVar4 & uVar1;
  FUN_14015c210(uVar1);
  uVar1 = uVar1 & 0x1f;
  uVar4 = FUN_14015e610(uVar1);
  return uVar4 != uVar1;
}



/* 14015c730  FUN_14015c730  size=32 */

/* [analysis] engine; 32 bytes, 7 instrs, 0 branches; text: "log10"; callers: 5, callees: 1 */

void FUN_14015c730(void)

{
  FUN_14015c790();
  return;
}



/* 14015c750  FUN_14015c750  size=32 */

/* [analysis] engine; 32 bytes, 7 instrs, 0 branches; text: "log10f"; callers: 4, callees: 1 */

void FUN_14015c750(void)

{
  FUN_14015c850();
  return;
}



/* 14015c770  FUN_14015c770  size=32 */

/* [analysis] engine; 32 bytes, 7 instrs, 0 branches; callers: 5, callees: 1 */

void FUN_14015c770(void)

{
  FUN_14015c790();
  return;
}



/* 14015c790  FUN_14015c790  size=153 */

/* [analysis] engine; 153 bytes, 32 instrs, 3 branches; callers: 2, callees: 1 */

undefined4
FUN_14015c790(undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4,
             undefined8 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 1) {
    uVar1 = 2;
    uVar3 = 0x22;
    uVar2 = 4;
  }
  else {
    if (param_3 != 2) {
      return (int)param_2;
    }
    uVar1 = 1;
    uVar3 = 0x21;
    uVar2 = 8;
  }
  FUN_140155cb0(param_5,param_4,param_2,uVar1,uVar2,uVar3,param_1,0,1);
  return (int)param_2;
}



/* 14015c830  FUN_14015c830  size=32 */

/* [analysis] engine; 32 bytes, 7 instrs, 0 branches; callers: 5, callees: 1 */

void FUN_14015c830(void)

{
  FUN_14015c850();
  return;
}



/* 14015c850  FUN_14015c850  size=162 */

/* [analysis] engine; 162 bytes, 33 instrs, 3 branches; callers: 2, callees: 1 */

undefined4
FUN_14015c850(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
             undefined8 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 1) {
    uVar1 = 2;
    uVar3 = 0x22;
    uVar2 = 4;
  }
  else {
    if (param_3 != 2) {
      return param_2;
    }
    uVar1 = 1;
    uVar3 = 0x21;
    uVar2 = 8;
  }
  FUN_140155df0(param_5,param_4,param_2,uVar1,uVar2,uVar3,param_1,0,1);
  return param_2;
}



/* 14015c8f4  FUN_14015c8f4  size=364 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 364 bytes, 105 instrs, 16 branches; api: _malloc_base, FUN_14014aa00; callers:
   1, callees: 9 */

undefined2 * FUN_14015c8f4(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  longlong lVar4;
  short sVar5;
  undefined1 auStack_98 [32];
  short *local_78;
  undefined2 *local_70;
  longlong local_68;
  undefined2 *local_60;
  longlong local_58;
  undefined8 local_50;
  char local_48;
  short local_40 [4];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_98;
  lVar4 = (longlong)param_3;
  sVar5 = (short)param_1;
  if (-1 < param_3) {
    if (param_1 == 0) {
      iVar1 = _getdrive();
      sVar5 = (short)iVar1;
      if (iVar1 != 0) goto LAB_14015c966;
      local_40[0] = 0x2e;
      local_40[1] = 0;
    }
    else {
      iVar1 = FUN_14015ca60();
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_140140464();
        *puVar2 = 0xf;
        puVar2 = (undefined4 *)FUN_140140488();
        *puVar2 = 0xd;
        goto LAB_14015c92a;
      }
LAB_14015c966:
      local_40[0] = sVar5 + 0x40;
      local_40[1] = 0x3a;
      local_40[2] = 0x2e;
      local_40[3] = 0;
    }
    local_58 = lVar4;
    if (param_2 == (undefined2 *)0x0) {
      local_70 = (undefined2 *)0x0;
      local_68 = 0;
      local_50 = 0;
      local_60 = (undefined2 *)_malloc_base(lVar4 * 2);
      local_48 = local_60 != (undefined2 *)0x0;
      if (!(bool)local_48) {
        local_58 = 0;
      }
      local_78 = local_40;
      iVar1 = FUN_14014f420(&local_70,&local_78);
      if (iVar1 != 0) {
        if (local_48 == '\0') {
          return (undefined2 *)0x0;
        }
        thunk_FUN_14014aa00(local_60);
        return (undefined2 *)0x0;
      }
      puVar3 = (undefined2 *)FUN_14014f50c(&local_70);
      if (local_48 != '\0') {
        thunk_FUN_14014aa00(local_60);
      }
      return puVar3;
    }
    if (0 < param_3) {
      *param_2 = 0;
      local_78 = local_40;
      local_50 = 0;
      local_48 = 0;
      local_70 = param_2;
      local_68 = lVar4;
      local_60 = param_2;
      iVar1 = FUN_14014f3ac(&local_70,&local_78);
      puVar3 = (undefined2 *)0x0;
      if (iVar1 == 0) {
        puVar3 = param_2;
      }
      return puVar3;
    }
  }
  puVar2 = (undefined4 *)FUN_140140488();
  *puVar2 = 0x16;
LAB_14015c92a:
  FUN_14012fb04();
  return (undefined2 *)0x0;
}



/* 14015ca60  FUN_14015ca60  size=132 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 132 bytes, 36 instrs, 5 branches; api: GetDriveTypeW (KERNEL32.DLL);
   callers: 1, callees: 4 */

bool FUN_14015ca60(uint param_1)

{
  UINT UVar1;
  undefined4 *puVar2;
  undefined1 auStack_38 [32];
  WCHAR local_18 [4];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_38;
  if (param_1 < 0x1b) {
    if (param_1 == 0) {
      return true;
    }
    local_18[0] = (short)param_1 + L'@';
    local_18[1] = L':';
    local_18[2] = L'\\';
    local_18[3] = 0;
    UVar1 = GetDriveTypeW(local_18);
    if (UVar1 != 0) {
      return UVar1 != 1;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_140140464();
    *puVar2 = 0xf;
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0xd;
    FUN_14012fb04();
  }
  return false;
}



/* 14015cae4  FUN_14015cae4  size=39 */

/* [analysis] engine; 39 bytes, 10 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14015cae4(undefined8 param_1,undefined4 param_2)

{
  FUN_14015c8f4(0,param_1,param_2,1,0,0);
  return;
}



/* 14015cb0c  common_sopen_dispatch<>  size=195 */

/* [analysis] engine; 195 bytes, 54 instrs, 8 branches; callers: 1, callees: 4 */

int common_sopen_dispatch<>
              (longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint *param_5,
              int param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_18;
  int local_14;
  
  if (((param_5 == (uint *)0x0) || (*param_5 = 0xffffffff, param_1 == 0)) ||
     ((param_6 != 0 && ((param_4 & 0xfffffe7f) != 0)))) {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    return 0x16;
  }
  local_18 = 0;
  local_14 = 0;
  iVar2 = FUN_14015d128(&local_18,param_5,param_1,param_2,param_3,param_4,param_6);
  if (local_18 != 0) {
    if (iVar2 != 0) {
      pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)*param_5 >> 6] + 0x38 +
                       (ulonglong)(*param_5 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    local_14 = iVar2;
    __acrt_lowio_unlock_fh(*param_5);
  }
  if (iVar2 != 0) {
    *param_5 = 0xffffffff;
  }
  return iVar2;
}



/* 14015cbd0  FUN_14015cbd0  size=639 */

/* [analysis] engine; 639 bytes, 182 instrs, 43 branches; callers: 1, callees: 6 */

undefined4 FUN_14015cbd0(uint param_1,byte *param_2,uint param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint local_res8 [2];
  
  iVar6 = 0;
  *param_4 = '\0';
  if (-1 < *(char *)((&DAT_140807530)[(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48)) {
    return 0;
  }
  if ((param_3 & 0x74000) == 0) {
    local_res8[0] = 0;
    iVar1 = FUN_14014686c();
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    if ((local_res8[0] & 0x74000) == 0) {
      param_3 = param_3 | 0x4000;
    }
    else {
      param_3 = param_3 | local_res8[0] & 0x74000;
    }
  }
  uVar5 = param_3 & 0x74000;
  iVar1 = 2;
  if (uVar5 == 0x4000) {
    *param_4 = '\0';
  }
  else if ((uVar5 - 0x10000 & 0xffffbfff) == 0) {
    if ((param_3 & 0x301) == 0x301) goto LAB_14015cc97;
  }
  else if ((uVar5 - 0x20000 & 0xffffbfff) == 0) {
LAB_14015cc97:
    *param_4 = '\x02';
  }
  else if ((uVar5 - 0x40000 & 0xffffbfff) == 0) {
    *param_4 = '\x01';
  }
  if ((param_3 & 0x70000) == 0) {
    return 0;
  }
  if ((*param_2 & 0x40) != 0) {
    return 0;
  }
  uVar5 = *(uint *)(param_2 + 4) & 0xc0000000;
  if (uVar5 == 0x40000000) {
LAB_14015ccdb:
    iVar2 = *(int *)(param_2 + 8);
    if ((iVar2 != 1) && (iVar2 != 2)) {
      if ((iVar2 == 3) || (iVar2 == 4)) {
        lVar3 = FUN_1401537b4(param_1,0,2);
        if (lVar3 != 0) {
          lVar3 = FUN_1401537b4(param_1,0,0);
          if (lVar3 == -1) goto LAB_14015cd44;
          if ((*(uint *)(param_2 + 4) & 0x80000000) == 0) {
            return 0;
          }
          goto LAB_14015cd59;
        }
      }
      else if (iVar2 != 5) {
        return 0;
      }
    }
    if (*param_4 == '\x01') {
      iVar1 = 3;
      local_res8[0] = 0xbfbbef;
    }
    else {
      if (*param_4 != '\x02') {
        return 0;
      }
      local_res8[0] = 0xfeff;
    }
    while (iVar2 = FUN_1401521f4(param_1,(longlong)local_res8 + (longlong)iVar6,iVar1 - iVar6),
          iVar2 != -1) {
      iVar6 = iVar6 + iVar2;
      if (iVar1 <= iVar6) {
        return 0;
      }
    }
    goto LAB_14015cd44;
  }
  if (uVar5 != 0x80000000) {
    if (uVar5 != 0xc0000000) {
      return 0;
    }
    goto LAB_14015ccdb;
  }
LAB_14015cd59:
  local_res8[0] = 0;
  iVar6 = FUN_140152d28(param_1,local_res8,3);
  if (iVar6 == -1) goto LAB_14015cd44;
  if (iVar6 == 2) {
LAB_14015cd92:
    if ((local_res8[0] & 0xffff) == 0xfffe) {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      goto LAB_14015cd44;
    }
    if ((local_res8[0] & 0xffff) == 0xfeff) {
      lVar3 = FUN_1401537b4(param_1,2,0);
      if (lVar3 != -1) {
        *param_4 = '\x02';
        return 0;
      }
      goto LAB_14015cd44;
    }
  }
  else if (iVar6 == 3) {
    if (local_res8[0] == 0xbfbbef) {
      *param_4 = '\x01';
      return 0;
    }
    goto LAB_14015cd92;
  }
  lVar3 = FUN_1401537b4(param_1,0,0);
  if (lVar3 != -1) {
    return 0;
  }
LAB_14015cd44:
  puVar4 = (undefined4 *)FUN_140140488();
  return *puVar4;
}



/* 14015ce50  FUN_14015ce50  size=530 */

/* [analysis] engine; 530 bytes, 160 instrs, 42 branches; callers: 1, callees: 4 */

byte * FUN_14015ce50(byte *param_1,uint param_2,int param_3,byte param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar5 = 0xffffffff;
  uVar4 = param_2 & 3;
  if (uVar4 == 0) {
    iVar2 = -0x80000000;
  }
  else if (uVar4 == 1) {
    iVar2 = (-(uint)((param_2 & 0x70000) != 0 && (param_2 & 8) != 0) & 0x80000000) + 0x40000000;
  }
  else if (uVar4 == 2) {
    iVar2 = -0x40000000;
  }
  else {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
    iVar2 = -1;
  }
  *(int *)(param_1 + 4) = iVar2;
  uVar4 = param_2 & 0x700;
  if (uVar4 != 0) {
    if (uVar4 == 0x100) {
      uVar1 = 4;
      goto LAB_14015cf41;
    }
    if (uVar4 == 0x200) {
LAB_14015cf2e:
      uVar1 = 5;
      goto LAB_14015cf41;
    }
    if (uVar4 == 0x300) {
      uVar1 = 2;
      goto LAB_14015cf41;
    }
    if (uVar4 != 0x400) {
      if (uVar4 != 0x500) {
        if (uVar4 == 0x600) goto LAB_14015cf2e;
        if (uVar4 != 0x700) {
          puVar3 = (undefined4 *)FUN_140140488();
          *puVar3 = 0x16;
          FUN_14012fb04();
          uVar1 = 0xffffffff;
          goto LAB_14015cf41;
        }
      }
      uVar1 = 1;
      goto LAB_14015cf41;
    }
  }
  uVar1 = 3;
LAB_14015cf41:
  *(undefined4 *)(param_1 + 8) = uVar1;
  if (param_3 == 0x10) {
    uVar5 = 0;
  }
  else if (param_3 == 0x20) {
    uVar5 = 1;
  }
  else if (param_3 == 0x30) {
    uVar5 = 2;
  }
  else if (param_3 == 0x40) {
    uVar5 = 3;
  }
  else if (param_3 == 0x80) {
    uVar5 = (uint)(*(int *)(param_1 + 4) == -0x80000000);
  }
  else {
    puVar3 = (undefined4 *)FUN_140140488();
    *puVar3 = 0x16;
    FUN_14012fb04();
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(uint *)(param_1 + 0xc) = uVar5;
  param_1[0x10] = 0x80;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if ((char)param_2 < '\0') {
    *param_1 = *param_1 | 0x10;
  }
  if ((param_2 & 0x8000) == 0) {
    if (((param_2 & 0x74000) == 0) && (iVar2 = FUN_14014686c(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    *param_1 = *param_1 | 0x80;
  }
  if (((param_2 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_140807b7c & param_4))) {
    param_1[0x10] = 1;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
  }
  if ((param_2 & 0x40) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x4000000;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x10000;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
  }
  if ((param_2 >> 0xc & 1) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x100;
  }
  if ((param_2 >> 0xd & 1) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x2000000;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x10000000;
    }
  }
  else {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
  }
  return param_1;
}



/* 14015d064  truncate_ctrl_z_if_present  size=193 */

/* [analysis] engine; 193 bytes, 57 instrs, 9 branches; callers: 1, callees: 5 */

int __cdecl truncate_ctrl_z_if_present(int param_1)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  short local_res8 [4];
  
  bVar1 = *(byte *)((&DAT_140807530)[(longlong)param_1 >> 6] + 0x38 +
                   (ulonglong)(param_1 & 0x3f) * 0x48);
  if (((bVar1 & 0x48) == 0) && ((char)bVar1 < '\0')) {
    lVar3 = FUN_1401537b4(param_1,0xffffffffffffffff,2);
    if (lVar3 == -1) {
      piVar4 = (int *)FUN_140140464();
      if (*piVar4 == 0x83) goto LAB_14015d113;
    }
    else {
      local_res8[0] = 0;
      iVar2 = FUN_140152d28(param_1,local_res8,1);
      if ((iVar2 == 0) && (local_res8[0] == 0x1a)) {
        iVar2 = FUN_14015e634(param_1,lVar3);
        if (iVar2 == -1) goto LAB_14015d0c6;
      }
      lVar3 = FUN_1401537b4(param_1,0,0);
      if (lVar3 != -1) goto LAB_14015d113;
    }
LAB_14015d0c6:
    piVar4 = (int *)FUN_140140488();
    iVar2 = *piVar4;
  }
  else {
LAB_14015d113:
    iVar2 = 0;
  }
  return iVar2;
}



/* 14015d128  FUN_14015d128  size=283 */

/* [analysis] engine; 283 bytes, 77 instrs, 10 branches; callers: 1, callees: 5 */

undefined4
FUN_14015d128(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 local_68 [8];
  longlong local_60;
  longlong local_58;
  char local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18;
  
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = '\0';
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_60,(__crt_locale_pointers *)0x0);
  uVar3 = 0xfde9;
  if (*(int *)(local_58 + 0xc) == 0xfde9) {
    if (local_48 != '\0') {
      *(uint *)(local_60 + 0x3a8) = *(uint *)(local_60 + 0x3a8) & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_14014cbd8();
    if (iVar1 == 0) {
      if (local_48 != '\0') {
        *(uint *)(local_60 + 0x3a8) = *(uint *)(local_60 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 1;
    }
    else {
      if (local_48 != '\0') {
        *(uint *)(local_60 + 0x3a8) = *(uint *)(local_60 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 0;
    }
  }
  iVar1 = FUN_14013f064(param_3,&local_40,local_68,uVar3);
  if (iVar1 == 0) {
    uVar2 = FUN_14015d278(param_1,param_2,local_30,param_4,param_5,param_6,param_7);
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (local_18 != '\0') {
    FUN_14014aa00(local_30);
  }
  return uVar2;
}



/* 14015d244  FID_conflict:_sopen_s  size=50 */

/* [analysis] engine; 50 bytes, 13 instrs, 0 branches; callers: 1, callees: 1 */

errno_t __cdecl
FID_conflict__sopen_s
          (int *_FileHandle,char *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionMode)

{
  errno_t eVar1;
  
  eVar1 = common_sopen_dispatch<>(_Filename,_OpenFlag,_ShareFlag,_PermissionMode,_FileHandle,1);
  return eVar1;
}



/* 14015d278  FUN_14015d278  size=1043 */

/* [analysis] win32-platform; 1043 bytes, 282 instrs, 26 branches; api: CreateFileW (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL), GetFileType (KERNEL32.DLL), CloseHandle (KERNEL32.DLL); callers: 1,
   callees: 10 */

int FUN_14015d278(undefined4 *param_1,uint *param_2,LPCWSTR param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  DWORD DVar4;
  int iVar5;
  ulonglong *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  HANDLE pvVar9;
  ulonglong uVar10;
  byte bVar11;
  undefined1 local_c8 [4];
  DWORD local_c4;
  undefined8 local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  byte local_a8;
  _SECURITY_ATTRIBUTES local_a0;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  undefined1 local_48 [32];
  
  puVar6 = (ulonglong *)FUN_14015ce50(local_48,param_4,param_5,param_6);
  local_c0 = *puVar6;
  uStack_b8 = puVar6[1];
  local_b0 = puVar6[2];
  local_78 = puVar6[1] >> 0x20;
  DVar4 = (DWORD)(puVar6[1] >> 0x20);
  local_88 = local_b0;
  local_68 = local_c0;
  uStack_60 = uStack_b8;
  if (DVar4 == 0xffffffff) {
    puVar7 = (undefined4 *)FUN_140140464();
    *puVar7 = 0;
    *param_2 = 0xffffffff;
    goto LAB_14015d2f7;
  }
  uVar3 = _alloc_osfhnd();
  *param_2 = uVar3;
  if (uVar3 == 0xffffffff) {
    puVar7 = (undefined4 *)FUN_140140464();
    *puVar7 = 0;
    *param_2 = 0xffffffff;
    puVar7 = (undefined4 *)FUN_140140488();
    *puVar7 = 0x18;
    goto LAB_14015d2f7;
  }
  local_c4 = (DWORD)uStack_60;
  *param_1 = 1;
  uVar3 = (uint)(local_b0 >> 0x20) | (uint)local_b0;
  local_80 = (ulonglong)uVar3;
  local_a0.bInheritHandle = ~(param_4 >> 7) & 1;
  local_a0.nLength = 0x18;
  local_a0._4_4_ = 0;
  local_a0._20_4_ = 0;
  local_a0.lpSecurityDescriptor = (LPVOID)0x0;
  pvVar9 = CreateFileW(param_3,(DWORD)(local_68 >> 0x20),DVar4,&local_a0,local_c4,uVar3,(HANDLE)0x0)
  ;
  if (pvVar9 == (HANDLE)0xffffffffffffffff) {
    uVar2 = (uint)(local_68 >> 0x20);
    if (((uVar2 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
      local_c0 = CONCAT44(uVar2,(undefined4)local_c0) & 0x7fffffffffffffff;
      pvVar9 = CreateFileW(param_3,(DWORD)(local_c0 >> 0x20),DVar4,&local_a0,local_c4,uVar3,
                           (HANDLE)0x0);
      uVar3 = uVar2 & 0x7fffffff;
      if (pvVar9 != (HANDLE)0xffffffffffffffff) goto LAB_14015d431;
    }
    pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x38 +
                     (ulonglong)(*param_2 & 0x3f) * 0x48);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar4 = GetLastError();
    FUN_140140418(DVar4);
  }
  else {
    uVar3 = local_c0._4_4_;
LAB_14015d431:
    DVar4 = GetFileType(pvVar9);
    if (DVar4 != 0) {
      if (DVar4 == 2) {
        bVar11 = (byte)local_c0 | 0x40;
      }
      else {
        bVar11 = (byte)local_c0;
        if (DVar4 == 3) {
          bVar11 = (byte)local_c0 | 8;
        }
      }
      FUN_14014fb18(*param_2,pvVar9);
      local_a8 = bVar11 | 1;
      local_c0 = CONCAT71(local_c0._1_7_,bVar11) | 1;
      *(byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x38 +
               (ulonglong)(*param_2 & 0x3f) * 0x48) = local_a8;
      *(undefined1 *)
       ((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x39 + (ulonglong)(*param_2 & 0x3f) * 0x48)
           = 0;
      if (((param_4 & 2) == 0) || (iVar5 = truncate_ctrl_z_if_present(*param_2), iVar5 == 0)) {
        local_68 = local_c0;
        uStack_60 = uStack_b8;
        local_c8[0] = 0;
        local_58 = local_88;
        iVar5 = FUN_14015cbd0(*param_2,&local_68,param_4,local_c8);
        uVar2 = *param_2;
        if (iVar5 == 0) {
          *(undefined1 *)
           ((&DAT_140807530)[(longlong)(int)uVar2 >> 6] + 0x39 + (ulonglong)(uVar2 & 0x3f) * 0x48) =
               local_c8[0];
          uVar10 = (ulonglong)(*param_2 & 0x3f);
          pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x3d + uVar10 * 0x48);
          *pbVar1 = *pbVar1 ^ ((byte)(param_4 >> 0x10) ^
                              *(byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x3d +
                                       uVar10 * 0x48)) & 1;
          if (((local_a8 & 0x48) == 0) && ((param_4 & 8) != 0)) {
            pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x38 +
                             (ulonglong)(*param_2 & 0x3f) * 0x48);
            *pbVar1 = *pbVar1 | 0x20;
          }
          if (((uVar3 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
            CloseHandle(pvVar9);
            local_c0 = CONCAT44(uVar3,(undefined4)local_c0) & 0x7fffffffffffffff;
            pvVar9 = CreateFileW(param_3,(DWORD)(local_c0 >> 0x20),(DWORD)local_78,&local_a0,
                                 local_c4,(DWORD)local_80,(HANDLE)0x0);
            if (pvVar9 == (HANDLE)0xffffffffffffffff) {
              DVar4 = GetLastError();
              FUN_140140418(DVar4);
              pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x38 +
                               (ulonglong)(*param_2 & 0x3f) * 0x48);
              *pbVar1 = *pbVar1 & 0xfe;
              FUN_14014fd40(*param_2);
              goto LAB_14015d2f7;
            }
            *(HANDLE *)
             ((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x28 +
             (ulonglong)(*param_2 & 0x3f) * 0x48) = pvVar9;
          }
          return 0;
        }
      }
      else {
        uVar2 = *param_2;
      }
      FUN_1401516fc(uVar2);
      return iVar5;
    }
    DVar4 = GetLastError();
    FUN_140140418(DVar4);
    pbVar1 = (byte *)((&DAT_140807530)[(longlong)(int)*param_2 >> 6] + 0x38 +
                     (ulonglong)(*param_2 & 0x3f) * 0x48);
    *pbVar1 = *pbVar1 & 0xfe;
    CloseHandle(pvVar9);
    if (DVar4 == 0) {
      puVar7 = (undefined4 *)FUN_140140488();
      *puVar7 = 0xd;
    }
  }
LAB_14015d2f7:
  piVar8 = (int *)FUN_140140488();
  return *piVar8;
}



/* 14015d68c  FUN_14015d68c  size=64 */

/* [analysis] engine; 64 bytes, 17 instrs, 3 branches; callers: 2, callees: 2 */

undefined2 FUN_14015d68c(undefined2 param_1)

{
  int iVar1;
  undefined2 local_res8 [4];
  undefined4 local_res10 [6];
  
  local_res8[0] = param_1;
  iVar1 = __dcrt_lowio_ensure_console_output_initialized();
  if (iVar1 != 0) {
    local_res10[0] = 0;
    iVar1 = __dcrt_write_console(local_res8,1,local_res10);
    if (iVar1 != 0) {
      return local_res8[0];
    }
  }
  return 0xffff;
}



/* 14015d6cc  FUN_14015d6cc  size=339 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 339 bytes, 104 instrs, 15 branches; callers: 1, callees: 3 */

longlong FUN_14015d6cc(undefined1 *param_1,undefined8 *param_2,ulonglong param_3,undefined8 param_4,
                      undefined8 param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_78;
  puVar6 = (undefined2 *)*param_2;
  local_58 = param_5;
  local_50 = param_4;
  if (param_1 == (undefined1 *)0x0) {
    lVar5 = 0;
    lVar3 = FUN_14014bff4(local_48,*puVar6,param_4,param_5);
    uVar1 = local_58;
    if (lVar3 != -1) {
      do {
        if ((lVar3 != 0) && (local_48[lVar3 + -1] == '\0')) {
          return lVar3 + -1 + lVar5;
        }
        puVar6 = puVar6 + 1;
        lVar5 = lVar5 + lVar3;
        lVar3 = FUN_14014bff4(local_48,*puVar6,param_4,uVar1);
      } while (lVar3 != -1);
      lVar3 = -1;
    }
    return lVar3;
  }
  puVar4 = param_1;
  puVar7 = puVar6;
  do {
    puVar8 = local_48;
    if (3 < param_3) {
      puVar8 = puVar4;
    }
    uVar2 = FUN_14014bff4(puVar8,*puVar7,local_50,local_58);
    if (uVar2 == 0xffffffffffffffff) {
      *param_2 = puVar6;
      return -1;
    }
    if (puVar8 != puVar4) {
      if (param_3 < uVar2) goto LAB_14015d792;
      FUN_1405f3b80(puVar4,puVar8,uVar2);
    }
    if (uVar2 != 0) {
      if (puVar4[uVar2 - 1] == '\0') {
        puVar6 = (undefined2 *)0x0;
        puVar4 = puVar4 + (uVar2 - 1);
LAB_14015d792:
        *param_2 = puVar6;
        return (longlong)puVar4 - (longlong)param_1;
      }
      puVar6 = puVar7 + 1;
    }
    puVar7 = puVar7 + 1;
    param_3 = param_3 - uVar2;
    puVar4 = puVar4 + uVar2;
  } while( true );
}



/* 14015d820  __acrt_CompareStringW  size=189 */

/* [analysis] engine; 189 bytes, 54 instrs, 5 branches; callers: 1, callees: 2 */

ulonglong __acrt_CompareStringW
                    (undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
                    undefined8 param_5,int param_6)

{
  ulonglong uVar1;
  
  if (0 < param_4) {
    param_4 = FUN_1401441d0(param_3,(longlong)param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_1401441d0(param_5,(longlong)param_6);
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    uVar1 = (ulonglong)((param_4 - param_6 >> 0x1f & 0xfffffffeU) + 3);
    if (param_4 - param_6 == 0) {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = FUN_14014cc24(param_1,param_2,param_3,param_4,param_5,param_6,0,0,0);
  }
  return uVar1;
}



/* 14015d8e0  FUN_14015d8e0  size=911 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* [analysis] win32-platform; 911 bytes, 252 instrs, 54 branches; api: GetCPInfo (KERNEL32.DLL);
   callers: 1, callees: 7 */

undefined4
FUN_14015d8e0(longlong *param_1,undefined8 param_2,undefined4 param_3,byte *param_4,int param_5,
             byte *param_6,int param_7,UINT param_8)

{
  int *piVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  size_t sVar10;
  BYTE *pBVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_88 [2];
  byte *local_80;
  undefined8 local_78;
  _cpinfo local_70;
  ulonglong local_58;
  
  puVar18 = auStack_d8;
  local_58 = DAT_140759980 ^ (ulonglong)local_88;
  local_80 = param_6;
  local_88[0] = param_3;
  local_78 = param_2;
  if (param_5 < 1) {
    if (-2 < param_5) goto LAB_14015d947;
    goto LAB_14015dc49;
  }
  sVar10 = __strncnt((char *)param_4,(longlong)param_5);
  param_5 = (int)sVar10;
LAB_14015d947:
  puVar18 = auStack_d8;
  if (param_7 < 1) {
    if (param_7 < -1) goto LAB_14015dc49;
  }
  else {
    sVar10 = __strncnt((char *)param_6,(longlong)param_7);
    param_7 = (int)sVar10;
  }
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 0xc);
  }
  if ((param_5 == 0) || (param_7 == 0)) {
    local_70.LeadByte[10] = '\0';
    local_70.LeadByte[0xb] = '\0';
    local_70._18_2_ = 0;
    local_70.MaxCharSize = 0;
    local_70.DefaultChar[0] = '\0';
    local_70.DefaultChar[1] = '\0';
    local_70.LeadByte[0] = '\0';
    local_70.LeadByte[1] = '\0';
    local_70.LeadByte[2] = '\0';
    local_70.LeadByte[3] = '\0';
    local_70.LeadByte[4] = '\0';
    local_70.LeadByte[5] = '\0';
    local_70.LeadByte[6] = '\0';
    local_70.LeadByte[7] = '\0';
    local_70.LeadByte[8] = '\0';
    local_70.LeadByte[9] = '\0';
    if (param_5 == param_7) {
LAB_14015dc68:
      puVar18 = auStack_d8;
      uVar9 = 2;
      goto LAB_14015dc4b;
    }
    if (param_7 < 2) {
      if (param_5 < 2) {
        BVar5 = GetCPInfo(param_8,&local_70);
        puVar18 = auStack_d8;
        if (BVar5 == 0) goto LAB_14015dc49;
        if (param_5 < 1) {
          if (param_7 < 1) goto LAB_14015da3c;
          if (1 < local_70.MaxCharSize) {
            pBVar11 = local_70.LeadByte;
            while ((local_70.LeadByte[0] != 0 && (pBVar11[1] != 0))) {
              if ((*pBVar11 <= *param_6) && (*param_6 <= pBVar11[1])) goto LAB_14015dc68;
              pBVar11 = pBVar11 + 2;
              local_70.LeadByte[0] = *pBVar11;
            }
          }
          goto LAB_14015da32;
        }
        if (1 < local_70.MaxCharSize) {
          pBVar11 = local_70.LeadByte;
          while ((local_70.LeadByte[0] != 0 && (pBVar11[1] != 0))) {
            if ((*pBVar11 <= *param_4) && (*param_4 <= pBVar11[1])) goto LAB_14015dc68;
            pBVar11 = pBVar11 + 2;
            local_70.LeadByte[0] = *pBVar11;
          }
        }
      }
      puVar18 = auStack_d8;
      uVar9 = 3;
    }
    else {
LAB_14015da32:
      puVar18 = auStack_d8;
      uVar9 = 1;
    }
    goto LAB_14015dc4b;
  }
LAB_14015da3c:
  local_b0 = 0;
  local_b8 = 0;
  iVar6 = FUN_14014ebc8(param_8,9,param_4,param_5);
  puVar18 = auStack_d8;
  if ((iVar6 != 0) &&
     (uVar14 = (longlong)iVar6 * 2 + 0x10,
     uVar14 = -(ulonglong)((ulonglong)((longlong)iVar6 * 2) < uVar14) & uVar14, puVar18 = auStack_d8
     , uVar14 != 0)) {
    if (uVar14 < 0x401) {
      uVar12 = uVar14 + 0xf;
      if (uVar12 <= uVar14) {
        uVar12 = 0xffffffffffffff0;
      }
      lVar2 = -(uVar12 & 0xfffffffffffffff0);
      puVar16 = auStack_d8 + lVar2;
      puVar13 = (undefined4 *)((longlong)local_88 + lVar2);
      puVar18 = auStack_d8 + lVar2;
      if (puVar13 == (undefined4 *)0x0) goto LAB_14015dc49;
      *puVar13 = 0xcccc;
LAB_14015dad4:
      puVar15 = puVar13 + 4;
      puVar17 = puVar16;
    }
    else {
      puVar13 = (undefined4 *)_malloc_base(uVar14);
      puVar17 = auStack_d8;
      puVar16 = auStack_d8;
      puVar15 = (undefined4 *)0x0;
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = 0xdddd;
        goto LAB_14015dad4;
      }
    }
    puVar18 = puVar17;
    if (puVar15 != (undefined4 *)0x0) {
      *(int *)(puVar17 + 0x28) = iVar6;
      *(undefined4 **)(puVar17 + 0x20) = puVar15;
      *(undefined8 *)(puVar17 + -8) = 0x14015dafe;
      iVar7 = FUN_14014ebc8(param_8,1,param_4,param_5);
      if (iVar7 == 0) {
LAB_14015dc38:
        iVar6 = puVar15[-4];
      }
      else {
        *(undefined4 *)(puVar17 + 0x28) = 0;
        *(undefined8 *)(puVar17 + 0x20) = 0;
        *(undefined8 *)(puVar17 + -8) = 0x14015db24;
        iVar7 = FUN_14014ebc8(param_8,9,param_6,param_7);
        if ((iVar7 == 0) ||
           (uVar14 = (longlong)iVar7 * 2 + 0x10,
           uVar14 = -(ulonglong)((ulonglong)((longlong)iVar7 * 2) < uVar14) & uVar14, uVar14 == 0))
        goto LAB_14015dc38;
        if (uVar14 < 0x401) {
          uVar12 = uVar14 + 0xf;
          if (uVar12 <= uVar14) {
            uVar12 = 0xffffffffffffff0;
          }
          *(undefined8 *)(puVar17 + -8) = 0x14015db6d;
          lVar2 = -(uVar12 & 0xfffffffffffffff0);
          puVar18 = puVar17 + lVar2;
          puVar13 = (undefined4 *)(puVar17 + lVar2 + 0x50);
          if (puVar13 == (undefined4 *)0x0) goto LAB_14015dc38;
          *puVar13 = 0xcccc;
          puVar17 = puVar17 + lVar2;
LAB_14015db99:
          puVar19 = puVar13 + 4;
          puVar18 = puVar17;
        }
        else {
          *(undefined8 *)(puVar17 + -8) = 0x14015db8b;
          puVar13 = (undefined4 *)_malloc_base();
          puVar19 = (undefined4 *)0x0;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 0xdddd;
            goto LAB_14015db99;
          }
        }
        pbVar3 = local_80;
        if (puVar19 == (undefined4 *)0x0) goto LAB_14015dc38;
        piVar1 = puVar19 + -4;
        *(int *)(puVar18 + 0x28) = iVar7;
        *(undefined4 **)(puVar18 + 0x20) = puVar19;
        *(undefined8 *)(puVar18 + -8) = 0x14015dbc8;
        iVar8 = FUN_14014ebc8(param_8,1,pbVar3,param_7);
        uVar9 = local_88[0];
        if (iVar8 != 0) {
          *(undefined8 *)(puVar18 + 0x40) = 0;
          *(undefined8 *)(puVar18 + 0x38) = 0;
          *(undefined8 *)(puVar18 + 0x30) = 0;
          uVar4 = local_78;
          *(int *)(puVar18 + 0x28) = iVar7;
          *(undefined4 **)(puVar18 + 0x20) = puVar19;
          *(undefined8 *)(puVar18 + -8) = 0x14015dc13;
          uVar9 = FUN_14014cc24(uVar4,uVar9,puVar15,iVar6);
          if (*piVar1 == 0xdddd) {
            *(undefined8 *)(puVar18 + -8) = 0x14015dc27;
            FUN_14014aa00(piVar1);
          }
          if (puVar15[-4] == 0xdddd) {
            *(undefined8 *)(puVar18 + -8) = 0x14015dc34;
            FUN_14014aa00();
          }
          goto LAB_14015dc4b;
        }
        if (*piVar1 == 0xdddd) {
          *(undefined8 *)(puVar18 + -8) = 0x14015dbe0;
          FUN_14014aa00(piVar1);
        }
        iVar6 = puVar15[-4];
      }
      if (iVar6 == 0xdddd) {
        *(undefined8 *)(puVar18 + -8) = 0x14015dc49;
        FUN_14014aa00();
      }
    }
  }
LAB_14015dc49:
  uVar9 = 0;
LAB_14015dc4b:
  *(undefined8 *)(puVar18 + -8) = 0x14015dc57;
  return uVar9;
}



/* 14015dc70  __acrt_CompareStringA  size=137 */

/* [analysis] engine; 137 bytes, 32 instrs, 1 branches; callers: 1, callees: 2 */

void __acrt_CompareStringA
               (__crt_locale_pointers *param_1,undefined8 param_2,undefined4 param_3,
               undefined8 param_4,undefined4 param_5,undefined8 param_6,undefined4 param_7,
               undefined4 param_8)

{
  longlong local_28;
  undefined1 local_20 [16];
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_1);
  FUN_14015d8e0(local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return;
}



/* 14015dcfc  FUN_14015dcfc  size=20 */

/* [analysis] engine; 20 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

byte FUN_14015dcfc(void)

{
  byte bVar1;
  
  bVar1 = __acrt_initialize_multibyte();
  return bVar1 ^ 1;
}



/* 14015dd10  _msize_base  size=57 */

/* [analysis] win32-platform; 57 bytes, 14 instrs, 2 branches; api: HeapSize (KERNEL32.DLL);
   callers: 1, callees: 2 */

undefined8 _msize_base(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_140140488();
    *puVar1 = 0x16;
    FUN_14012fb04();
    return 0xffffffffffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014015dd42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = HeapSize(DAT_140807b00,0,param_1);
  return uVar2;
}



/* 14015dd58  FUN_14015dd58  size=211 */

/* [analysis] engine; 211 bytes, 65 instrs, 6 branches; callers: 1, callees: 2 */

undefined8
FUN_14015dd58(ulonglong param_1,short *param_2,ulonglong param_3,uint param_4,char param_5)

{
  short *psVar1;
  short sVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  short *psVar7;
  short *psVar8;
  
  psVar7 = param_2;
  if (param_5 != '\0') {
    *param_2 = 0x2d;
    psVar7 = param_2 + 1;
    param_1 = (ulonglong)(uint)-(int)param_1;
  }
  uVar6 = (ulonglong)(param_5 != '\0');
  psVar1 = psVar7;
  do {
    psVar8 = psVar1;
    uVar3 = param_1 & 0xffffffff;
    param_1 = uVar3 / param_4;
    uVar3 = uVar3 % (ulonglong)param_4;
    sVar2 = 0x57;
    if ((uint)uVar3 < 10) {
      sVar2 = 0x30;
    }
    uVar6 = uVar6 + 1;
    *psVar8 = sVar2 + (short)uVar3;
  } while (((int)param_1 != 0) && (psVar1 = psVar8 + 1, uVar6 < param_3));
  if (uVar6 < param_3) {
    psVar8[1] = 0;
    do {
      sVar2 = *psVar8;
      *psVar8 = *psVar7;
      psVar8 = psVar8 + -1;
      *psVar7 = sVar2;
      psVar7 = psVar7 + 1;
    } while (psVar7 < psVar8);
    uVar5 = 0;
  }
  else {
    *param_2 = 0;
    puVar4 = (undefined4 *)FUN_140140488();
    *puVar4 = 0x22;
    FUN_14012fb04();
    uVar5 = 0x22;
  }
  return uVar5;
}



/* 14015de2c  common_xtox_s<unsigned_long,wchar_t>  size=105 */

/* [analysis] engine; 105 bytes, 33 instrs, 5 branches; callers: 1, callees: 3 */

int __cdecl
common_xtox_s<unsigned_long,wchar_t>
          (ulong param_1,wchar_t *param_2,__uint64 param_3,uint param_4,bool param_5)

{
  int iVar1;
  int *piVar2;
  
  if ((param_2 != (wchar_t *)0x0) && (param_3 != 0)) {
    *param_2 = L'\0';
    if (param_3 <= (ulonglong)param_5 + 1) {
      piVar2 = (int *)FUN_140140488();
      iVar1 = 0x22;
      goto LAB_14015de46;
    }
    if (param_4 - 2 < 0x23) {
      iVar1 = FUN_14015dd58(param_1);
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_140140488();
  iVar1 = 0x16;
LAB_14015de46:
  *piVar2 = iVar1;
  FUN_14012fb04();
  return iVar1;
}



/* 14015de98  FID_conflict:_ltow_s  size=32 */

/* [analysis] engine; 32 bytes, 11 instrs, 2 branches; callers: 2, callees: 1 */

errno_t __cdecl FID_conflict__ltow_s(long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((_Radix == 10) && (_Val < 0)) {
    bVar1 = true;
  }
  iVar2 = common_xtox_s<unsigned_long,wchar_t>(_Val,_DstBuf,_SizeInWords,_Radix,bVar1);
  return iVar2;
}



/* 14015dec0  FUN_14015dec0  size=54 */

/* [analysis] engine; 54 bytes, 20 instrs, 3 branches; callers: 4, callees: 0 */

int FUN_14015dec0(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  
  uVar1 = *param_2;
  iVar2 = (uint)*param_1 - (uint)uVar1;
  if (iVar2 == 0) {
    lVar3 = (longlong)param_1 - (longlong)param_2;
    do {
      if (uVar1 == 0) break;
      uVar1 = param_2[1];
      param_2 = param_2 + 1;
      iVar2 = (uint)*(ushort *)(lVar3 + (longlong)param_2) - (uint)uVar1;
    } while (iVar2 == 0);
  }
  return (iVar2 >> 0x1f) - (-iVar2 >> 0x1f);
}



/* 14015df00  FUN_14015df00  size=111 */

/* [analysis] engine; 111 bytes, 37 instrs, 3 branches; api: FUN_14015ea10; callers: 4, callees: 2
    */

undefined8 FUN_14015df00(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  param_3 = param_3 & 0xfff7ffff;
  if ((param_2 & param_3 & 0xfcf0fce0) != 0) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = thunk_FUN_14015ea10(0,0);
      *param_1 = uVar1;
    }
    puVar2 = (undefined4 *)FUN_140140488();
    *puVar2 = 0x16;
    FUN_14012fb04();
    return 0x16;
  }
  if (param_1 == (undefined4 *)0x0) {
    thunk_FUN_14015ea10(param_2,param_3);
    return 0;
  }
  uVar1 = thunk_FUN_14015ea10(param_2,param_3);
  *param_1 = uVar1;
  return 0;
}



/* 14015df70  FUN_14015df70  size=32 */

/* [analysis] engine; 32 bytes, 11 instrs, 0 branches; callers: 3, callees: 2 */

undefined8 FUN_14015df70(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_14015bf90();
  *param_1 = uVar1;
  uVar1 = FUN_14015c080();
  param_1[1] = uVar1;
  return 0;
}



/* 14015df90  FUN_14015df90  size=97 */

/* [analysis] engine; 97 bytes, 30 instrs, 2 branches; callers: 2, callees: 3 */

bool FUN_14015df90(int *param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  FUN_14015c0e0(*param_1);
  FUN_14015c210(param_1[1]);
  local_res8 = 0;
  iVar1 = FUN_14015df70(&local_res8);
  if ((iVar1 == 0) && (*param_1 == (int)local_res8)) {
    return param_1[1] != local_res8._4_4_;
  }
  return true;
}



/* 14015e000  FUN_14015e000  size=81 */

/* [analysis] engine; 81 bytes, 25 instrs, 2 branches; callers: 1, callees: 3 */

undefined8 FUN_14015e000(ulonglong *param_1)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong local_res10 [3];
  
  local_res10[0] = 0;
  iVar2 = FUN_14015df70(local_res10);
  uVar1 = local_res10[0];
  if (iVar2 == 0) {
    local_res10[0] = local_res10[0] | 0x1f;
    *param_1 = uVar1;
    iVar2 = FUN_14015df90(local_res10);
    if (iVar2 == 0) {
      FUN_14015e990();
      return 0;
    }
  }
  return 1;
}



/* 14015e060  FUN_14015e060  size=1386 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1386 bytes, 255 instrs, 20 branches; callers: 41, callees: 1 */

double FUN_14015e060(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 in_ZMM0 [64];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  
  dVar3 = in_ZMM0._0_8_;
  auVar4 = in_ZMM0._0_16_;
  if (DAT_140807a04 == 0) {
    if ((double)((ulonglong)dVar3 & 0x7ff0000000000000) == INFINITY) {
      if (dVar3 == INFINITY) {
        return INFINITY;
      }
      if (dVar3 != -INFINITY) {
        return (double)((ulonglong)dVar3 | 0x8000000000000);
      }
    }
    else {
      dVar12 = (double)(int)(((ulonglong)dVar3 >> 0x34) - 0x3ff);
      if (0.0 < dVar3) {
        dVar6 = (double)((ulonglong)dVar3 & (ulonglong)DAT_140671f80);
        dVar5 = dVar3;
        if (dVar12 == -1023.0) {
          dVar12 = (double)((ulonglong)dVar6 | DAT_140672010) - 1.0;
          dVar5 = (double)((ulonglong)dVar12 & (ulonglong)DAT_140671f80);
          dVar12 = (double)(int)((uint)((ulonglong)dVar12 >> 0x34) - 0x7fd);
          dVar6 = dVar5;
        }
        uVar1 = ((ulonglong)dVar5 & 0xff00000000000) + ((ulonglong)dVar5 & 0x80000000000) * 2;
        if (ABS(dVar3 - 1.0) < 0.0625) {
          dVar3 = dVar3 - 1.0;
          dVar12 = dVar3 / (dVar3 + 2.0);
          dVar5 = dVar12 + dVar12;
          dVar6 = dVar5 * dVar5;
          dVar7 = dVar6 * dVar5;
          dVar8 = (double)((ulonglong)dVar3 & (ulonglong)DAT_140672150);
          dVar3 = (((dVar6 * 0.012500000003771751 + 0.08333333333333179) * dVar7 +
                   (dVar6 * 0.0004348877777076146 + 0.0022321399879194482) * dVar7 * dVar7 * dVar5)
                  - dVar3 * dVar12) + (dVar3 - dVar8);
          return dVar8 * 7.349550096401511e-07 + dVar3 * 7.349550096401511e-07 +
                 dVar3 * 0.4342937469482422 + dVar8 * 0.4342937469482422;
        }
        uVar2 = uVar1 >> 0x2c;
        dVar5 = ((double)(uVar1 | DAT_140672020) - (double)((ulonglong)dVar6 | DAT_140672020)) *
                *(double *)(&DAT_140671700 + uVar2 * 8);
        dVar3 = dVar5 * dVar5;
        return *(double *)(&DAT_140672180 + uVar2 * 8) + dVar12 * 0.3010299950838089 +
               *(double *)(&DAT_140672990 + uVar2 * 8) +
               (dVar12 * 5.801722962879576e-10 -
               ((dVar5 * 0.3333333333333333 + 0.5) * dVar3 + dVar5 +
               ((dVar5 * 0.16666666666666666 + 0.2) * dVar5 + 0.25) * dVar3 * dVar3) *
               0.4342944819032518);
      }
      if (dVar3 == 0.0) {
        dVar3 = (double)FUN_14015c730();
        return dVar3;
      }
    }
    dVar3 = (double)FUN_14015c730();
                    /* WARNING: Read-only address (ram,0x000140671f30) is written */
                    /* WARNING: Read-only address (ram,0x000140671f60) is written */
                    /* WARNING: Read-only address (ram,0x000140671f80) is written */
                    /* WARNING: Read-only address (ram,0x000140671f90) is written */
                    /* WARNING: Read-only address (ram,0x000140671fa0) is written */
                    /* WARNING: Read-only address (ram,0x000140672010) is written */
                    /* WARNING: Read-only address (ram,0x000140672020) is written */
                    /* WARNING: Read-only address (ram,0x0001406720b0) is written */
                    /* WARNING: Read-only address (ram,0x000140672100) is written */
                    /* WARNING: Read-only address (ram,0x000140672150) is written */
    return dVar3;
  }
  auVar9 = vpsrlq_avx(auVar4,0x34);
  auVar9 = vpsubq_avx(auVar9,_DAT_140671f60);
  auVar9 = vcvtdq2pd_avx(auVar9);
  dVar12 = auVar9._0_8_;
  auVar9 = vpand_avx(auVar4,_DAT_140671f30);
  if (auVar9._0_8_ == INFINITY) {
    if (dVar3 != INFINITY) {
      if (dVar3 == -INFINITY) goto LAB_14015e5b0;
      dVar3 = (double)FUN_14015c730();
    }
    return dVar3;
  }
  if (0.0 < dVar3) {
    auVar9 = vpand_avx(auVar4,_DAT_140671f80);
    if (dVar12 == -1023.0) {
      auVar4 = vpor_avx(auVar9,_DAT_140672010);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = auVar4._0_8_ - 1.0;
      auVar11 = vpsrlq_avx(auVar9,0x34);
      auVar4 = vpand_avx(auVar9,_DAT_140671f80);
      auVar9 = vpsubd_avx(auVar11,_DAT_1406720b0);
      auVar9 = vcvtdq2pd_avx(auVar9);
      dVar12 = auVar9._0_8_;
      auVar9 = auVar4;
    }
    auVar11 = vpand_avx(auVar4,_DAT_140671f90);
    auVar10 = vpand_avx(auVar4,_DAT_140671fa0);
    auVar10 = vpsllq_avx(auVar10,1);
    auVar11 = vpaddq_avx(auVar10,auVar11);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar3 - 1.0;
    auVar10 = vpand_avx(auVar10,_DAT_140672100);
    if (auVar10._0_8_ < 0.0625) {
      dVar6 = auVar4._0_8_ - 1.0;
      dVar7 = dVar6 / (dVar6 + 2.0);
      dVar3 = dVar7 + dVar7;
      dVar12 = dVar3 * dVar3;
      dVar5 = dVar12 * dVar3;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar6;
      auVar4 = vpand_avx(auVar4,_DAT_140672150);
      dVar8 = auVar4._0_8_;
      dVar3 = (((dVar12 * 0.012500000003771751 + 0.08333333333333179) * dVar5 +
               (dVar12 * 0.0004348877777076146 + 0.0022321399879194482) * dVar5 * dVar5 * dVar3) -
              dVar6 * dVar7) + (dVar6 - dVar8);
      return dVar8 * 7.349550096401511e-07 + dVar3 * 7.349550096401511e-07 +
             dVar3 * 0.4342937469482422 + dVar8 * 0.4342937469482422;
    }
    uVar1 = auVar11._0_8_ >> 0x2c;
    auVar4 = vpor_avx(auVar9,_DAT_140672020);
    auVar9 = vpor_avx(auVar11,_DAT_140672020);
    dVar3 = (auVar9._0_8_ - auVar4._0_8_) * *(double *)(&DAT_140671700 + uVar1 * 8);
    dVar5 = dVar3 * dVar3;
    return dVar12 * 0.3010299950838089 + *(double *)(&DAT_140672180 + uVar1 * 8) +
           *(double *)(&DAT_140672990 + uVar1 * 8) +
           (dVar12 * 5.801722962879576e-10 -
           ((dVar3 * (dVar3 * 0.16666666666666666 + 0.2) + 0.25) * dVar5 * dVar5 +
           (dVar3 * 0.3333333333333333 + 0.5) * dVar5 + dVar3) * 0.4342944819032518);
  }
  if (dVar3 == 0.0) {
    dVar3 = (double)FUN_14015c730();
    return dVar3;
  }
LAB_14015e5b0:
  dVar3 = (double)FUN_14015c730();
  return dVar3;
}



/* 14015e610  FUN_14015e610  size=36 */

/* [analysis] engine; 36 bytes, 9 instrs, 0 branches; callers: 1, callees: 1 */

uint FUN_14015e610(undefined4 param_1)

{
  uint local_res10 [6];
  
  local_res10[0] = 0;
  FUN_14015c660(local_res10,param_1);
  return local_res10[0] & 0x1f;
}



/* 14015e634  FUN_14015e634  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 4 branches; callers: 1, callees: 2 */

undefined4 FUN_14015e634(undefined4 param_1,undefined8 param_2)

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
  uVar1 = FUN_14015e6cc(param_1,param_2,local_48);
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



/* 14015e6cc  FUN_14015e6cc  size=398 */

/* [analysis] win32-platform; 398 bytes, 116 instrs, 20 branches; api: SetEndOfFile (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL); callers: 1, callees: 6 */

undefined4 FUN_14015e6cc(ulonglong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  longlong lVar5;
  longlong lVar6;
  HANDLE hFile;
  ulonglong uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar10 = param_1 & 0xffffffff;
  lVar5 = FUN_1401537b4(param_1,0,1);
  lVar6 = FUN_1401537b4(uVar10,0,2);
  uVar7 = param_2 - lVar6;
  if ((lVar5 == -1) || (lVar6 == -1)) {
    if (*(char *)(param_3 + 0x30) == '\0') {
      uVar8 = 0x16;
      goto LAB_14015e82b;
    }
  }
  else {
    uVar8 = 0;
    if (0 < (longlong)uVar7) {
      lVar6 = _calloc_base(0x1000,1);
      if (lVar6 == 0) {
        uVar8 = 0xc;
        *(undefined1 *)(param_3 + 0x30) = 1;
        *(undefined4 *)(param_3 + 0x2c) = 0xc;
      }
      else {
        uVar1 = FUN_1401468dc(param_1 & 0xffffffff,0x8000);
        do {
          uVar9 = uVar7 & 0xffffffff;
          if (0xfff < (longlong)uVar7) {
            uVar9 = 0x1000;
          }
          iVar2 = FUN_1401523ac(uVar10,lVar6,uVar9,param_3);
          if (iVar2 == -1) {
            if ((*(char *)(param_3 + 0x38) != '\0') && (*(int *)(param_3 + 0x34) == 5)) {
              *(undefined1 *)(param_3 + 0x30) = 1;
              *(undefined4 *)(param_3 + 0x2c) = 0xd;
            }
            if (*(char *)(param_3 + 0x30) != '\0') {
              uVar8 = *(undefined4 *)(param_3 + 0x2c);
            }
            goto LAB_14015e7bd;
          }
          uVar7 = uVar7 - (longlong)iVar2;
        } while (0 < (longlong)uVar7);
        FUN_1401468dc(uVar10,uVar1);
      }
LAB_14015e7bd:
      FUN_14014aa00(lVar6);
      goto LAB_14015e82b;
    }
    if (-1 < (longlong)uVar7) goto LAB_14015e82b;
    lVar6 = FUN_1401537b4(param_1 & 0xffffffff,param_2,0);
    if (lVar6 != -1) {
      hFile = (HANDLE)FUN_14014fdfc(param_1 & 0xffffffff);
      BVar3 = SetEndOfFile(hFile);
      if (BVar3 == 0) {
        DVar4 = GetLastError();
        *(undefined1 *)(param_3 + 0x38) = 1;
        uVar8 = 0xd;
        *(DWORD *)(param_3 + 0x34) = DVar4;
        *(undefined1 *)(param_3 + 0x30) = 1;
        *(undefined4 *)(param_3 + 0x2c) = 0xd;
      }
      goto LAB_14015e82b;
    }
    if (*(char *)(param_3 + 0x30) == '\0') goto LAB_14015e82b;
  }
  uVar8 = *(undefined4 *)(param_3 + 0x2c);
LAB_14015e82b:
  FUN_1401537b4(uVar10,lVar5,0);
  return uVar8;
}



/* 14015e85c  __dcrt_lowio_ensure_console_output_initialized  size=82 */

/* [analysis] win32-platform; 82 bytes, 21 instrs, 1 branches; api: CreateFileW (KERNEL32.DLL);
   text: "CONOUT$"; callers: 1, callees: 0 */

bool __dcrt_lowio_ensure_console_output_initialized(void)

{
  if (DAT_14075a600 == (HANDLE)0xfffffffffffffffe) {
    DAT_14075a600 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  }
  return DAT_14075a600 != (HANDLE)0xffffffffffffffff;
}



/* 14015e8b0  FUN_14015e8b0  size=28 */

/* [analysis] win32-platform; 28 bytes, 7 instrs, 1 branches; api: CloseHandle (KERNEL32.DLL);
   callers: 0, callees: 0 */

void FUN_14015e8b0(void)

{
  if (DAT_14075a600 < (HANDLE)0xfffffffffffffffe) {
    CloseHandle(DAT_14075a600);
  }
  return;
}



/* 14015e8cc  __dcrt_write_console  size=190 */

/* [analysis] win32-platform; 190 bytes, 48 instrs, 3 branches; api: WriteConsoleW (KERNEL32.DLL),
   GetLastError (KERNEL32.DLL), CloseHandle (KERNEL32.DLL), CreateFileW (KERNEL32.DLL); text:
   "CONOUT$"; callers: 1, callees: 0 */

BOOL __dcrt_write_console(void *param_1,DWORD param_2,LPDWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = WriteConsoleW(DAT_14075a600,param_1,param_2,param_3,(LPVOID)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 6) {
      if (DAT_14075a600 < (HANDLE)0xfffffffffffffffe) {
        CloseHandle(DAT_14075a600);
      }
      DAT_14075a600 =
           CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
      BVar1 = WriteConsoleW(DAT_14075a600,param_1,param_2,param_3,(LPVOID)0x0);
    }
  }
  return BVar1;
}



/* 14015e990  FUN_14015e990  size=100 */

/* [analysis] engine; 100 bytes, 32 instrs, 2 branches; callers: 1, callees: 1 */

uint FUN_14015e990(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_1401543e0();
  if ((uVar1 & 0x3f) == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = (uVar1 & 1) << 4;
    uVar4 = uVar2 | 8;
    if ((uVar1 & 4) == 0) {
      uVar4 = uVar2;
    }
    uVar2 = uVar4 | 4;
    if ((uVar1 & 8) == 0) {
      uVar2 = uVar4;
    }
    uVar3 = uVar2 | 2;
    if ((uVar1 & 0x10) == 0) {
      uVar3 = uVar2;
    }
    uVar4 = uVar3 | 1;
    if ((uVar1 & 0x20) == 0) {
      uVar4 = uVar3;
    }
    if ((uVar1 & 2) != 0) {
      return uVar4 | 0x80000;
    }
  }
  return uVar4;
}



/* 14015ea10  FUN_14015ea10  size=634 */

/* [analysis] engine; 634 bytes, 187 instrs, 35 branches; callers: 0, callees: 2 */

uint FUN_14015ea10(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_140154480();
  uVar4 = uVar1 >> 3 & 0x10;
  uVar2 = uVar4 | 8;
  if ((uVar1 >> 9 & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 4;
  if ((uVar1 >> 10 & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 2;
  if ((uVar1 >> 0xb & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 1;
  if ((uVar1 >> 0xc & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 0x80000;
  if ((uVar1 >> 8 & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar1 & 0x6000;
  if (uVar4 != 0) {
    if (uVar4 == 0x2000) {
      uVar2 = uVar2 | 0x100;
    }
    else if (uVar4 == 0x4000) {
      uVar2 = uVar2 | 0x200;
    }
    else if (uVar4 == 0x6000) {
      uVar2 = uVar2 | 0x300;
    }
  }
  uVar1 = uVar1 & 0x8040;
  if (uVar1 == 0x40) {
    uVar2 = uVar2 | 0x2000000;
  }
  else if (uVar1 == 0x8000) {
    uVar2 = uVar2 | 0x3000000;
  }
  else if (uVar1 == 0x8040) {
    uVar2 = uVar2 | 0x1000000;
  }
  uVar1 = ~(param_2 & 0x308031f) & uVar2 | param_1 & param_2 & 0x308031f;
  if (uVar1 != uVar2) {
    uVar4 = (uVar1 & 0x10) << 3;
    uVar2 = uVar4 | 0x200;
    if ((uVar1 & 8) == 0) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 | 0x400;
    if ((uVar1 & 4) == 0) {
      uVar4 = uVar2;
    }
    uVar2 = uVar4 | 0x800;
    if ((uVar1 & 2) == 0) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 | 0x1000;
    if ((uVar1 & 1) == 0) {
      uVar4 = uVar2;
    }
    uVar3 = uVar4 | 0x100;
    if ((uVar1 >> 0x13 & 1) == 0) {
      uVar3 = uVar4;
    }
    uVar2 = uVar1 & 0x300;
    if (uVar2 != 0) {
      if (uVar2 == 0x100) {
        uVar3 = uVar3 | 0x2000;
      }
      else if (uVar2 == 0x200) {
        uVar3 = uVar3 | 0x4000;
      }
      else if (uVar2 == 0x300) {
        uVar3 = uVar3 | 0x6000;
      }
    }
    uVar1 = uVar1 & 0x3000000;
    if (uVar1 == 0x1000000) {
      uVar3 = uVar3 | 0x8040;
    }
    else if (uVar1 == 0x2000000) {
      uVar3 = uVar3 | 0x40;
    }
    else if (uVar1 == 0x3000000) {
      uVar3 = uVar3 | 0x8000;
    }
    if ((DAT_14075a608 == '\0') || ((uVar3 & 0x40) == 0)) {
      uVar3 = uVar3 & 0xffffffbf;
      FUN_140154490(uVar3);
    }
    else {
      FUN_140154490(uVar3);
    }
    uVar1 = uVar3 >> 3 & 0x10;
    uVar2 = uVar1 | 8;
    if ((uVar3 >> 9 & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 4;
    if ((uVar3 >> 10 & 1) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 2;
    if ((uVar3 >> 0xb & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 1;
    if ((uVar3 >> 0xc & 1) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 0x80000;
    if ((uVar3 >> 8 & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar3 & 0x6000;
    if (uVar1 != 0) {
      if (uVar1 == 0x2000) {
        uVar2 = uVar2 | 0x100;
      }
      else if (uVar1 == 0x4000) {
        uVar2 = uVar2 | 0x200;
      }
      else if (uVar1 == 0x6000) {
        uVar2 = uVar2 | 0x300;
      }
    }
    uVar3 = uVar3 & 0x8040;
    if (uVar3 == 0x40) {
      uVar2 = uVar2 | 0x2000000;
    }
    else {
      if (uVar3 == 0x8000) {
        return uVar2 | 0x3000000;
      }
      if (uVar3 == 0x8040) {
        return uVar2 | 0x1000000;
      }
    }
  }
  return uVar2;
}



/* 14015ecc0  _FindPESection  size=68 */

/* [analysis] engine; 68 bytes, 23 instrs, 4 branches; callers: 1, callees: 0 */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



/* 14015ed10  FUN_14015ed10  size=72 */

/* [analysis] engine; 72 bytes, 23 instrs, 3 branches; callers: 1, callees: 2 */

ulonglong FUN_14015ed10(longlong param_1)

{
  ulonglong uVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  
  uVar1 = FUN_14015ed60(&IMAGE_DOS_HEADER_140000000);
  if ((int)uVar1 != 0) {
    p_Var2 = _FindPESection((PBYTE)&IMAGE_DOS_HEADER_140000000,param_1 - 0x140000000);
    uVar1 = 0;
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar1 = (ulonglong)(~p_Var2->Characteristics >> 0x1f);
    }
  }
  return uVar1;
}



/* 14015ed60  FUN_14015ed60  size=43 */

/* [analysis] engine; 43 bytes, 14 instrs, 2 branches; callers: 1, callees: 0 */

bool FUN_14015ed60(short *param_1)

{
  if ((*param_1 == 0x5a4d) &&
     (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) {
    return (short)((int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1))[6] == 0x20b;
  }
  return false;
}



/* 14015ed8c  __GSHandlerCheck_SEH  size=133 */

/* [analysis] engine; 133 bytes, 40 instrs, 1 branches; callers: 0, callees: 2 */

void __GSHandlerCheck_SEH(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  FUN_1400caec4(param_2,param_4,puVar2 + (ulonglong)uVar1 * 4 + 1);
  if ((puVar2[(ulonglong)uVar1 * 4 + 1] & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    FUN_14012ba38(param_1,param_2,param_3,param_4);
  }
  return;
}



/* 14015ee14  FUN_14015ee14  size=127 */

/* [analysis] engine; 127 bytes, 37 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_14015ee14(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  FUN_1400caec4(param_2,param_4,lVar1 + 4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    __CxxFrameHandler3(param_1,param_2,param_3,param_4);
  }
  return;
}



/* 14015ee94  FUN_14015ee94  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_14015ee94(int *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_14012ba38();
  if ((((*(byte *)(param_1 + 1) & 0x66) == 0) && (*param_1 == -0x1f928c9d)) && (iVar2 == 1)) {
    lVar1 = FUN_14012bea4();
    *(int **)(lVar1 + 0x20) = param_1;
    lVar1 = FUN_14012bea4();
    *(undefined8 *)(lVar1 + 0x28) = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  return;
}



/* 14015eee0  FUN_14015eee0  size=42 */

/* [analysis] win32-platform; 42 bytes, 11 instrs, 0 branches; api: RtlUnwind (KERNEL32.DLL);
   callers: 2, callees: 0 */

void FUN_14015eee0(PVOID param_1,PVOID param_2)

{
  RtlUnwind(param_1,param_2,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* 14015ef0c  FUN_14015ef0c  size=124 */

/* [analysis] engine; 124 bytes, 38 instrs, 6 branches; callers: 5, callees: 0 */

ushort * FUN_14015ef0c(ushort *param_1,ushort param_2)

{
  uint uVar1;
  longlong lVar2;
  ushort *puVar3;
  undefined1 auVar4 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ushort uVar7;
  ushort uVar8;
  
  auVar5 = pshuflw(in_XMM1,ZEXT416((uint)param_2),0);
  do {
    if (((uint)param_1 & 0xfff) < 0xff1) {
      auVar6._0_2_ = -(ushort)(*param_1 == 0);
      auVar6._2_2_ = -(ushort)(param_1[1] == 0);
      auVar6._4_2_ = -(ushort)(param_1[2] == 0);
      auVar6._6_2_ = -(ushort)(param_1[3] == 0);
      auVar6._8_2_ = -(ushort)(param_1[4] == 0);
      auVar6._10_2_ = -(ushort)(param_1[5] == 0);
      auVar6._12_2_ = -(ushort)(param_1[6] == 0);
      auVar6._14_2_ = -(ushort)(param_1[7] == 0);
      uVar7 = auVar5._0_2_;
      auVar4._0_2_ = -(ushort)(*param_1 == uVar7);
      uVar8 = auVar5._2_2_;
      auVar4._2_2_ = -(ushort)(param_1[1] == uVar8);
      auVar4._4_2_ = -(ushort)(param_1[2] == uVar7);
      auVar4._6_2_ = -(ushort)(param_1[3] == uVar8);
      auVar4._8_2_ = -(ushort)(param_1[4] == uVar7);
      auVar4._10_2_ = -(ushort)(param_1[5] == uVar8);
      auVar4._12_2_ = -(ushort)(param_1[6] == uVar7);
      auVar4._14_2_ = -(ushort)(param_1[7] == uVar8);
      auVar6 = auVar6 | auVar4;
      uVar7 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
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
              (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
      if (uVar7 != 0) {
        uVar1 = 0;
        if (uVar7 != 0) {
          for (; (uVar7 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
          }
        }
        puVar3 = (ushort *)0x0;
        if ((uint)*(ushort *)((ulonglong)uVar1 + (longlong)param_1) == (uint)param_2) {
          puVar3 = (ushort *)((ulonglong)uVar1 + (longlong)param_1);
        }
        return puVar3;
      }
      lVar2 = 0x10;
    }
    else {
      if (*param_1 == param_2) {
        return param_1;
      }
      if (*param_1 == 0) {
        return (ushort *)0x0;
      }
      lVar2 = 2;
    }
    param_1 = (ushort *)((longlong)param_1 + lVar2);
  } while( true );
}



/* 14015f0f0  FUN_14015f0f0  size=146 */

/* [analysis] engine; 146 bytes, 46 instrs, 8 branches; callers: 0, callees: 1 */

int FUN_14015f0f0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  int iVar3;
  int iVar4;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar5;
  int iVar6;
  
  iVar3 = DAT_140829510;
  iVar6 = 0;
  if (0 < DAT_140829510) {
    uVar1 = param_2[3];
    puVar5 = &DAT_14080d510;
    sVar2 = param_2[2];
    do {
      _Buf2 = param_2;
      if (0xf < uVar1) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = puVar5[2];
      _Buf1 = puVar5;
      if (0xf < (ulonglong)puVar5[3]) {
        _Buf1 = (undefined8 *)*puVar5;
      }
      if ((_Size == sVar2) && ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0)))) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0xe;
    } while (iVar6 < iVar3);
  }
  return -1;
}



/* 14015f190  FUN_14015f190  size=76 */

/* [analysis] engine; 76 bytes, 24 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_14015f190(longlong param_1,undefined8 *param_2,uint param_3)

{
  if (param_3 < *(uint *)(param_1 + 0x1c000)) {
    FUN_14001a730(param_2,(ulonglong)param_3 * 0x70 + param_1);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return param_2;
}



/* 14015f1f0  FUN_14015f1f0  size=185 */

/* [analysis] engine; 185 bytes, 51 instrs, 6 branches; callers: 0, callees: 4 */

int FUN_14015f1f0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar3 = (longlong)DAT_140829510;
  if (DAT_140829510 == 0x400) {
    return -1;
  }
  puVar4 = &DAT_14080d510 + lVar3 * 0xe;
  if ((param_4 < 0) || (DAT_140829510 <= param_4)) {
    DAT_140829510 = DAT_140829510 + 1;
    FUN_1401608d0(puVar4);
  }
  else {
    DAT_140829510 = DAT_140829510 + 1;
    FUN_140018b90(puVar4,&DAT_14080d510 + (longlong)param_4 * 0xe);
  }
  if (puVar4 != param_3) {
    puVar1 = param_3 + 2;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140019160(puVar4,param_3,*puVar1);
  }
  uVar2 = FUN_140298cd0(&DAT_140829518,param_2);
  (&DAT_14080d530)[lVar3 * 0x1c] = uVar2;
  return DAT_140829510 + -1;
}



/* 14015f2b0  FUN_14015f2b0  size=169 */

/* [analysis] engine; 169 bytes, 48 instrs, 6 branches; callers: 0, callees: 3 */

int FUN_14015f2b0(undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = (longlong)DAT_140829510;
  if (DAT_140829510 == 0x400) {
    return -1;
  }
  puVar3 = &DAT_14080d510 + lVar2 * 0xe;
  if ((param_4 < 0) || (DAT_140829510 <= param_4)) {
    DAT_140829510 = DAT_140829510 + 1;
    FUN_1401608d0(puVar3);
  }
  else {
    DAT_140829510 = DAT_140829510 + 1;
    FUN_140018b90(puVar3,&DAT_14080d510 + (longlong)param_4 * 0xe);
  }
  if (puVar3 != param_3) {
    puVar1 = param_3 + 2;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140019160(puVar3,param_3,*puVar1);
  }
  (&DAT_14080d530)[lVar2 * 0x1c] = param_2;
  return DAT_140829510 + -1;
}



/* 14015f360  FUN_14015f360  size=39 */

/* [analysis] engine; 39 bytes, 13 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14015f360(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_140829518) {
    do {
      FUN_14015f390(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_140829518);
  }
  return;
}



/* 14015f390  FUN_14015f390  size=1327 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1327 bytes, 309 instrs, 24 branches; api: FUN_14014aa00; text: "Detail"
   "Modul" " Layer "%s" {% 4i %g "%s" } " "seSoilPresetStorage::SaveSoilConfig"; callers: 2,
   callees: 8 */

undefined1 FUN_14015f390(undefined8 param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  undefined1 auStackY_1a8 [32];
  undefined8 ****local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  longlong local_f0 [4];
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  
  local_b0 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  local_f0[1] = 0;
  local_f0[2] = 0;
  local_f0[3] = 0xf;
  local_f0[0] = 0;
  iVar8 = 0;
  if (0 < DAT_140829510) {
    puVar5 = &DAT_14080d578;
    iVar3 = DAT_140829510;
    do {
      if (puVar5[-0x12] == param_2) {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                      "Soil\t\"%s\"\n{\n\tColor (%5.3f %5.3f %5.3f %5.3f)\n\tSlope %5.3f\n\tModColor\t%5.3f\n\tModRough\t%5.3f\n\tModNorm \t%5.3f\n\tModHeight\t%5.3f\n\tBiasRough\t%5.3f\n\tScaleRough\t%5.3f\n\tBiasHeight\t%5.3f\n\tScaleHeight\t%5.3f\n"
                     );
        local_110 = (undefined8 ****)0x0;
        uStack_108 = 0;
        local_100 = 0;
        uStack_f8 = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) != '\0');
        FUN_14001ae90(&local_110);
        ppppuVar4 = &local_110;
        if (0xf < uStack_f8) {
          ppppuVar4 = local_110;
        }
        FUN_14001a5f0(local_f0,ppppuVar4);
        if (0xf < uStack_f8) {
          if ((0xfff < uStack_f8 + 1) &&
             (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
          goto LAB_14015f890;
          thunk_FUN_14014aa00();
        }
        lVar6 = 0;
        do {
          bVar1 = *(byte *)((longlong)puVar5 + lVar6 + -0x30);
          if ((int)(uint)bVar1 < DAT_14082acd0) {
            FUN_14001a730(&local_110,(ulonglong)bVar1 * 0x78 + DAT_14082acd8);
          }
          else {
            uStack_108 = 0;
            local_100 = 0;
            uStack_f8 = 0xf;
            local_110 = (undefined8 ****)0x0;
          }
          FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800);
          if (0xf < uStack_f8) {
            if ((0xfff < uStack_f8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_110 = (undefined8 ****)0x0;
          uStack_108 = 0;
          local_100 = 0;
          uStack_f8 = 0;
          lVar7 = -1;
          do {
            lVar7 = lVar7 + 1;
          } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
          FUN_14001ae90(&local_110);
          ppppuVar4 = &local_110;
          if (0xf < uStack_f8) {
            ppppuVar4 = local_110;
          }
          FUN_14001a5f0(local_f0,ppppuVar4);
          if (0xf < uStack_f8) {
            if ((0xfff < uStack_f8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
            goto LAB_14015f890;
            thunk_FUN_14014aa00();
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < 2);
        FUN_14001a5f0(local_f0,&DAT_140673588,3);
        iVar3 = DAT_140829510;
      }
      iVar8 = iVar8 + 1;
      puVar5 = puVar5 + 0x1c;
    } while (iVar8 < iVar3);
  }
  FUN_140298630((longlong)param_2 * 0x78,&local_d0,DAT_140829520 + 0x40 + (longlong)param_2 * 0x78);
  uVar2 = FUN_140298870(&local_d0,local_f0);
  if (0xf < uStack_b8) {
    lVar7 = CONCAT71(uStack_cf,local_d0);
    lVar6 = lVar7;
    if ((0xfff < uStack_b8 + 1) && (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U))
    {
LAB_14015f890:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  local_c0 = 0;
  uStack_b8 = 0xf;
  local_d0 = 0;
  if (0xf < (ulonglong)local_f0[3]) {
    if ((0xfff < local_f0[3] + 1U) && (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar2;
}



/* 14015f8d0  FUN_14015f8d0  size=3742 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3742 bytes, 847 instrs, 137 branches; api: FUN_14014aa00; text: "Color"
   "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section)
   " "Slope" "ModColor" "ModRough"; callers: 2, callees: 19 */

undefined8 FUN_14015f8d0(undefined8 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 ****ppppuVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStackY_528 [32];
  undefined4 local_4f8;
  undefined4 local_4f4;
  longlong local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  ulonglong uStack_4d8;
  undefined8 ****local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  ulonglong uStack_4b8;
  longlong local_4a8;
  longlong lStack_4a0;
  longlong local_498;
  int local_490;
  undefined8 local_460;
  int local_454 [63];
  int aiStack_358 [65];
  int local_254;
  char local_154 [68];
  undefined4 local_110;
  longlong local_108;
  byte local_100;
  byte local_ff;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  ulonglong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_528;
  local_4a8 = 0;
  lStack_4a0 = 0;
  local_498 = 0;
  local_108 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (undefined8 ****)0x0;
  local_60 = 0;
  cVar4 = FUN_1402c7c70(&local_4a8,DAT_140829520 + 0x40 + (longlong)param_2 * 0x78,0);
  if (cVar4 == '\0') {
    uVar11 = 0;
  }
  else {
    uStack_4c8 = 0;
    local_4c0 = 0;
    uStack_4b8 = 0xf;
    local_4d0 = (undefined8 ****)0x0;
    if ((DAT_14075a68c == '\0') || (DAT_140e62018 != '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    local_460 = 0;
    local_454[0] = -1;
    aiStack_358[1] = 0;
    local_254 = local_490;
    local_154[0] = '\x01';
    cVar4 = FUN_1402c82d0(&local_4a8,&DAT_140673954,0);
    while (cVar4 != '\0') {
      lVar9 = (longlong)DAT_140829510;
      if (DAT_140829510 == 0x400) {
        FUN_14029dca0("seSoilPresetStorage::LoadSoilConfig(): Maximum number of planet material presets (%i) exceeded\n"
                      ,0x400);
        uVar11 = 0;
        goto LAB_140160550;
      }
      puVar12 = &DAT_14080d510 + lVar9 * 0xe;
      DAT_140829510 = DAT_140829510 + 1;
      FUN_1401608d0(puVar12);
      (&DAT_14080d530)[lVar9 * 0x1c] = param_2;
      FUN_1402c86e0(&local_4a8,puVar12,0);
      cVar4 = FUN_1402c53c0(&local_4a8,"Color");
      if (cVar4 == '\0') {
        if ((local_ff & 1) != 0) {
          if (local_154[(int)local_460._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Color");
          }
          else {
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0xf;
            local_4f0 = 0;
            if ((-1 < local_454[(int)local_460._4_4_]) &&
               (local_454[(int)local_460._4_4_] < local_490)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Color");
            }
          }
        }
      }
      else {
        FUN_1402c6f00(&local_4a8,&DAT_14080d534 + lVar9 * 0x1c);
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"Slope");
      if (cVar4 == '\0') {
        if ((local_ff & 1) != 0) {
          if (local_154[(int)local_460._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Slope");
          }
          else {
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0xf;
            local_4f0 = 0;
            if ((-1 < local_454[(int)local_460._4_4_]) &&
               (local_454[(int)local_460._4_4_] < local_490)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Slope");
            }
          }
        }
      }
      else {
        FUN_1402c89e0(&local_4a8,&DAT_14080d544 + lVar9 * 0x1c);
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"ModColor");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(&local_4a8,"ModColor");
      }
      else {
        FUN_1402c89e0(&local_4a8,&DAT_14080d55c + lVar9 * 0x1c);
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"ModRough");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(&local_4a8,"ModRough");
      }
      else {
        FUN_1402c89e0(&local_4a8,&DAT_14080d560 + lVar9 * 0x1c);
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"ModNorm");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(&local_4a8,"ModNorm");
      }
      else {
        FUN_1402c89e0(&local_4a8,&DAT_14080d564 + lVar9 * 0x1c);
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"ModHeight");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(&local_4a8,"ModHeight");
      }
      else {
        FUN_1402c89e0(&local_4a8,&DAT_14080d568 + lVar9 * 0x1c);
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"BiasRough");
      if (cVar4 == '\0') {
        if ((local_ff & 1) != 0) {
          if (local_154[(int)local_460._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","BiasRough");
          }
          else {
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0xf;
            local_4f0 = 0;
            if ((-1 < local_454[(int)local_460._4_4_]) &&
               (local_454[(int)local_460._4_4_] < local_490)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","BiasRough");
            }
          }
        }
      }
      else {
        lVar13 = (longlong)(int)local_460;
        if ((int)local_460 < local_490) {
          local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
          if (*(int *)(local_4a8 + lVar13 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28),&DAT_14069165c);
          }
          else if ((local_100 & 2) == 0) {
            ppppuVar8 = &local_80;
            if (0xf < local_68) {
              ppppuVar8 = local_80;
            }
            FUN_14029ddb0(ppppuVar8,*(undefined4 *)(local_4a8 + 0x1c + lVar13 * 0x28));
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28));
          }
        }
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"BiasHeight");
      if (cVar4 == '\0') {
        if ((local_ff & 1) != 0) {
          if (local_154[(int)local_460._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","BiasHeight");
          }
          else {
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0xf;
            local_4f0 = 0;
            if ((-1 < local_454[(int)local_460._4_4_]) &&
               (local_454[(int)local_460._4_4_] < local_490)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","BiasHeight");
            }
          }
        }
      }
      else {
        lVar13 = (longlong)(int)local_460;
        if ((int)local_460 < local_490) {
          local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
          if (*(int *)(local_4a8 + lVar13 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28),&DAT_14069165c);
          }
          else if ((local_100 & 2) == 0) {
            ppppuVar8 = &local_80;
            if (0xf < local_68) {
              ppppuVar8 = local_80;
            }
            FUN_14029ddb0(ppppuVar8,*(undefined4 *)(local_4a8 + 0x1c + lVar13 * 0x28));
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28));
          }
        }
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"ScaleRough");
      if (cVar4 == '\0') {
        if ((local_ff & 1) != 0) {
          if (local_154[(int)local_460._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","ScaleRough");
          }
          else {
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0xf;
            local_4f0 = 0;
            if ((-1 < local_454[(int)local_460._4_4_]) &&
               (local_454[(int)local_460._4_4_] < local_490)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","ScaleRough");
            }
          }
        }
      }
      else {
        lVar13 = (longlong)(int)local_460;
        if ((int)local_460 < local_490) {
          local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
          if (*(int *)(local_4a8 + lVar13 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28),&DAT_14069165c);
          }
          else if ((local_100 & 2) == 0) {
            ppppuVar8 = &local_80;
            if (0xf < local_68) {
              ppppuVar8 = local_80;
            }
            FUN_14029ddb0(ppppuVar8,*(undefined4 *)(local_4a8 + 0x1c + lVar13 * 0x28));
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28));
          }
        }
      }
      cVar4 = FUN_1402c53c0(&local_4a8,"ScaleHeight");
      if (cVar4 == '\0') {
        if ((local_ff & 1) != 0) {
          if (local_154[(int)local_460._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","ScaleHeight");
          }
          else {
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0xf;
            local_4f0 = 0;
            if ((-1 < local_454[(int)local_460._4_4_]) &&
               (local_454[(int)local_460._4_4_] < local_490)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","ScaleHeight");
            }
          }
        }
      }
      else {
        lVar13 = (longlong)(int)local_460;
        if ((int)local_460 < local_490) {
          local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
          if (*(int *)(local_4a8 + lVar13 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28),&DAT_14069165c);
          }
          else if ((local_100 & 2) == 0) {
            ppppuVar8 = &local_80;
            if (0xf < local_68) {
              ppppuVar8 = local_80;
            }
            FUN_14029ddb0(ppppuVar8,*(undefined4 *)(local_4a8 + 0x1c + lVar13 * 0x28));
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_4a8 + 8 + lVar13 * 0x28));
          }
        }
      }
      local_460._0_4_ = aiStack_358[(longlong)(int)local_460._4_4_ + 1];
      local_460._4_4_ = local_460._4_4_ + 1;
      cVar4 = FUN_1402c82d0(&local_4a8,"Layer");
      if (cVar4 != '\0') {
LAB_1401601a0:
        if (local_154[(int)local_460._4_4_] != '\0') {
          iVar5 = local_454[(int)local_460._4_4_];
          if ((-1 < iVar5) && (iVar5 < local_490)) {
            piVar6 = (int *)(local_4a8 + (longlong)iVar5 * 0x28);
            if (*piVar6 == 9) {
              local_4f0 = 0;
              uStack_4e8 = 0;
              local_4e0 = 0;
              uStack_4d8 = 0;
              lVar13 = -1;
              do {
                lVar13 = lVar13 + 1;
              } while (*(char *)(*(longlong *)(piVar6 + 2) + lVar13) != '\0');
              FUN_14001ae90(&local_4f0);
              FUN_14001b050(&local_4d0,&local_4f0);
              if (0xf < uStack_4d8) {
                if ((0xfff < uStack_4d8 + 1) &&
                   (0x1f < (local_4f0 - *(longlong *)(local_4f0 + -8)) - 8U)) {
LAB_14016075a:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else {
              if (1 < iVar5) {
                piVar6 = (int *)(local_4a8 + (longlong)(iVar5 + -1) * 0x28);
              }
              if ((local_100 & 2) == 0) {
                ppppuVar8 = &local_80;
                if (0xf < local_68) {
                  ppppuVar8 = local_80;
                }
                FUN_14029ddb0(ppppuVar8,piVar6[7],"Tag name expected after \'%s\'\n");
              }
              else {
                FUN_14029dca0("Tag name expected after \'%s\'\n",*(undefined8 *)(piVar6 + 2));
              }
            }
          }
        }
        ppppuVar8 = &local_4d0;
        if (0xf < uStack_4b8) {
          ppppuVar8 = local_4d0;
        }
        lVar13 = 0;
LAB_1401602d0:
        pcVar7 = (&PTR_s_Detail_140673c70)[lVar13];
        lVar14 = (longlong)ppppuVar8 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar1 = pcVar7[lVar14];
          if (cVar4 != cVar1) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        if (cVar4 != cVar1) goto code_r0x0001401602f7;
        lVar14 = (longlong)(int)local_460;
        if ((int)local_460 < local_490) {
          local_460._0_4_ = (int)local_460 + 1;
          if ((*(int *)(local_4a8 + lVar14 * 0x28) == 7) &&
             (iVar5 = FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar14 * 0x28),&DAT_140691644),
             iVar5 == 1)) {
            (&DAT_14080d54c)[lVar9 * 0x1c + lVar13] = local_4f8;
          }
          if ((int)local_460 < local_490) {
            lVar14 = (longlong)(int)local_460;
            local_460._0_4_ = (int)local_460 + 1;
            if ((*(int *)(local_4a8 + lVar14 * 0x28) == 7) &&
               (iVar5 = FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar14 * 0x28),&DAT_14069165c)
               , iVar5 == 1)) {
              (&DAT_14080d554)[lVar9 * 0x1c + lVar13] = local_4f4;
            }
          }
        }
        if ((bVar3) && ((int)local_460 < local_490)) {
          lVar14 = (longlong)(int)local_460;
          local_460._0_4_ = (int)local_460 + 1;
          if (*(int *)(local_4a8 + lVar14 * 0x28) == 9) {
            local_4f0 = 0;
            uStack_4e8 = 0;
            local_4e0 = 0;
            uStack_4d8 = 0;
            lVar15 = -1;
            do {
              lVar15 = lVar15 + 1;
            } while (*(char *)(*(longlong *)(local_4a8 + 8 + lVar14 * 0x28) + lVar15) != '\0');
            FUN_14001ae90(&local_4f0);
            FUN_14001b050(&local_4d0,&local_4f0);
            if (0xf < uStack_4d8) {
              if ((0xfff < uStack_4d8 + 1) &&
                 (0x1f < (local_4f0 - *(longlong *)(local_4f0 + -8)) - 8U)) goto LAB_14016075a;
              thunk_FUN_14014aa00();
            }
            iVar5 = FUN_140298520(&DAT_14082acd0,&local_4d0);
            if (iVar5 == -1) {
              iVar2 = local_454[(int)local_460._4_4_];
              if ((iVar2 < 0) || (local_490 <= iVar2)) {
                uVar10 = 0;
              }
              else {
                uVar10 = *(undefined4 *)(local_4a8 + 0x1c + (longlong)iVar2 * 0x28);
              }
              ppppuVar8 = &local_80;
              if (0xf < local_68) {
                ppppuVar8 = local_80;
              }
              FUN_14029ddb0(ppppuVar8,uVar10);
            }
            *(char *)(lVar13 + 0x38 + (longlong)puVar12) = (char)iVar5;
          }
        }
        goto LAB_140160504;
      }
LAB_14016051f:
      lVar9 = (longlong)(int)local_460._4_4_;
      iVar5 = local_460._4_4_ + -1;
      local_460 = CONCAT44(iVar5,(int)local_460);
      local_460 = CONCAT44(iVar5,aiStack_358[lVar9]);
      cVar4 = FUN_1402c82d0(&local_4a8,&DAT_140673954);
    }
    uVar11 = 1;
LAB_140160550:
    if (0xf < uStack_4b8) {
      FUN_14001b750(&local_4d0,local_4d0);
    }
    local_4c0 = 0;
    uStack_4b8 = 0xf;
    local_4d0 = (undefined8 ****)((ulonglong)local_4d0 & 0xffffffffffffff00);
  }
  local_70 = 0;
  ppppuVar8 = &local_80;
  if (0xf < local_68) {
    ppppuVar8 = local_80;
  }
  *(undefined1 *)ppppuVar8 = 0;
  local_60 = 0;
  local_460 = (ulonglong)local_460._4_4_ << 0x20;
  local_454[0] = -1;
  aiStack_358[1] = 0;
  local_254 = 0;
  local_154[0] = '\0';
  if (local_4a8 != lStack_4a0) {
    lStack_4a0 = local_4a8;
  }
  local_110 = 0;
  if (local_108 != 0) {
    thunk_FUN_14014aa00();
  }
  local_108 = 0;
  local_f0 = 0;
  local_100 = local_100 & 7;
  local_ff = local_ff & 0xe4 | 4;
  local_fc = 0;
  local_f8 = 0xffffffff;
  if (0xf < local_68) {
    FUN_14001b750(&local_80,local_80);
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (0xf < local_88) {
    FUN_14001b750(&local_a0,local_a0);
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (0xf < local_b8) {
    FUN_14001b750(&local_d0,local_d0);
  }
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = local_d0 & 0xffffffffffffff00;
  if (local_4a8 != 0) {
    FUN_14001b130(local_498 - local_4a8,local_4a8,(local_498 - local_4a8) / 0x28);
  }
  return uVar11;
code_r0x0001401602f7:
  lVar13 = lVar13 + 1;
  if (1 < lVar13) goto code_r0x00014016030d;
  goto LAB_1401602d0;
code_r0x00014016030d:
  iVar5 = local_454[(int)local_460._4_4_];
  if ((iVar5 < 0) || (local_490 <= iVar5)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(local_4a8 + 0x1c + (longlong)iVar5 * 0x28);
  }
  ppppuVar8 = &local_80;
  if (0xf < local_68) {
    ppppuVar8 = local_80;
  }
  FUN_14029ddb0(ppppuVar8,uVar10);
LAB_140160504:
  cVar4 = FUN_1402c82d0(&local_4a8,"Layer");
  if (cVar4 == '\0') goto LAB_14016051f;
  goto LAB_1401601a0;
}



