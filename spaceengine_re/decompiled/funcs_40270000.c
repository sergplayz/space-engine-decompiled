/* SpaceEngine decompilation, addresses 0x140270000-0x14027ffff */

/* 140270050  FUN_140270050  size=35 */

/* [analysis] win32-platform; 35 bytes, 9 instrs, 1 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140270050(longlong param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
                    /* WARNING: Could not recover jumptable at 0x00014027006c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return;
}



/* 140270080  FUN_140270080  size=141 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 141 bytes, 22 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined4 * FUN_140270080(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dd00);
  DAT_140d8dcd0 = 1;
  _DAT_140d8dc90 = 0;
  DAT_140d8dca0 = 0;
  DAT_140d8dd60 = 0;
  DAT_140d8dd40 = 0;
  DAT_140d8dd58 = 0;
  DAT_140d8dd38 = 0;
  _DAT_140d8dc98 = 0;
  DAT_140d8dca8 = 0x10;
  DAT_140d8dcb0 = 0;
  DAT_140d8dcb8 = 0;
  DAT_140d8dcc8 = 0x8000000;
  DAT_140d8dcc0 = 0x1000000;
  return &DAT_140d8dc90;
}



/* 140270120  FUN_140270120  size=2006 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2006 bytes, 457 instrs, 62 branches; api: FUN_14014aa00; text: "Can't find
   nebula "%s" for the nebula model "%s" in the catalog " "Non-existing object" "Trying to assign
   the nebula model "%s" to the %s "%s" " "Duplicate model for the nebula "%s": line %i "; callers:
   1, callees: 14 */

void FUN_140270120(void)

{
  ulonglong uVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auStackY_138 [32];
  longlong local_100 [3];
  ulonglong local_e8;
  longlong local_e0;
  longlong lStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  longlong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  
  local_a0 = DAT_140759980 ^ (ulonglong)auStackY_138;
  iVar17 = 0;
  uVar16 = 0;
  if (DAT_140d8dc90 != 0) {
    do {
      lVar13 = (longlong)(int)uVar16 * 0x7e78 + DAT_140d8dca0;
      if (*(longlong *)(lVar13 + 0x30) != 0) {
        local_e0 = 0;
        lStack_d8 = 0;
        local_d0 = 0;
        uStack_c8 = 0;
        uVar1 = *(ulonglong *)(lVar13 + 0x30);
        plVar12 = (longlong *)(lVar13 + 0x20);
        if (7 < *(ulonglong *)(lVar13 + 0x38)) {
          plVar12 = (longlong *)*plVar12;
        }
        if (0x7ffffffffffffffe < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (uVar1 < 8) {
          uStack_c8 = 7;
          local_e0 = *plVar12;
          lStack_d8 = plVar12[1];
          local_d0 = uVar1;
        }
        else {
          uVar15 = uVar1 | 7;
          if (uVar15 < 0x7fffffffffffffff) {
            if (uVar15 < 10) {
              uVar15 = 10;
            }
            uVar11 = uVar15 + 1;
            if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar15 = 0x7ffffffffffffffe;
            uVar11 = 0x7fffffffffffffff;
          }
          local_e0 = FUN_14001ae20(uVar11 * 2);
          local_d0 = uVar1;
          uStack_c8 = uVar15;
          FUN_1405f3b80(local_e0,plVar12);
        }
        uStack_b8 = 0;
        local_b0 = 0;
        uStack_a8 = 7;
        local_c0 = 0;
        cVar7 = FUN_1404350c0(&local_e0,&local_c0);
        while (cVar7 != '\0') {
          iVar9 = FUN_1401b49e0(&DAT_140798e20,&local_c0);
          lVar6 = DAT_140762920;
          if (iVar9 == -1) {
            FUN_1402542a0(local_100,&local_c0);
            plVar12 = (longlong *)(lVar13 + 0x7e48);
            if (0xf < *(ulonglong *)(lVar13 + 0x7e60)) {
              plVar12 = (longlong *)*plVar12;
            }
            FUN_14029d9b0(plVar12,*(undefined4 *)(lVar13 + 0x7e70));
            if (0xf < local_e8) {
              if ((0xfff < local_e8 + 1) &&
                 (0x1f < (local_100[0] - *(longlong *)(local_100[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            lVar14 = (longlong)iVar9 * 0x4c;
            if (*(int *)(lVar14 + 0x40 + DAT_140798e24) == 3) {
              lVar14 = (longlong)*(int *)(lVar14 + 0x44 + DAT_140798e24) * 0xa0;
              sVar8 = *(short *)(lVar14 + 0x40 + DAT_140762920);
              if (sVar8 != -1) {
                lVar2 = *(longlong *)((longlong)sVar8 * 0x7e78 + 0x7e68 + DAT_140d8dca0);
                if (*(longlong *)(lVar13 + 0x7e68) == lVar2) {
                  FUN_1402542a0(local_100,&local_c0);
                  plVar12 = (longlong *)(lVar13 + 0x7e48);
                  if (0xf < *(ulonglong *)(lVar13 + 0x7e60)) {
                    plVar12 = (longlong *)*plVar12;
                  }
                  FUN_14029d9b0(plVar12,*(undefined4 *)(lVar13 + 0x7e70));
                  if (0xf < local_e8) {
                    if ((0xfff < local_e8 + 1) &&
                       (0x1f < (local_100[0] - *(longlong *)(local_100[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                }
                else if (*(longlong *)(lVar13 + 0x7e68) < lVar2) goto LAB_140270575;
              }
              *(short *)(lVar14 + 0x40 + lVar6) = (short)uVar16;
              if (*(int *)(lVar13 + 0x48) == 0) {
                *(int *)(lVar13 + 0x48) = (*(int *)(lVar14 + 0x44 + lVar6) << 4) >> 0x1c;
              }
            }
            else {
              FUN_1402542a0(local_100,&local_c0);
              if ((-1 < iVar9) && (iVar9 < DAT_140798e20)) {
                iVar9 = *(int *)(lVar14 + 0x40 + DAT_140798e24);
                if (iVar9 == 6) {
                  FUN_1401c22d0(6,*(undefined4 *)
                                   ((longlong)*(int *)(lVar14 + 0x44 + DAT_140798e24) * 0x3810 +
                                    0x20 + DAT_1407fa4a8));
                }
                else {
                  FUN_1401c22d0(iVar9,0xe);
                }
              }
              plVar12 = (longlong *)(lVar13 + 0x7e48);
              if (0xf < *(ulonglong *)(lVar13 + 0x7e60)) {
                plVar12 = (longlong *)*plVar12;
              }
              FUN_14029ddb0(plVar12,*(undefined4 *)(lVar13 + 0x7e70));
              if (0xf < local_e8) {
                if ((0xfff < local_e8 + 1) &&
                   (0x1f < (local_100[0] - *(longlong *)(local_100[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
LAB_140270575:
          cVar7 = FUN_1404350c0(&local_e0,&local_c0);
        }
        if (7 < uStack_a8) {
          if ((0xfff < uStack_a8 * 2 + 2) && (0x1f < (local_c0 - *(longlong *)(local_c0 + -8)) - 8U)
             ) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_c8) {
          if ((0xfff < uStack_c8 * 2 + 2) && (0x1f < (local_e0 - *(longlong *)(local_e0 + -8)) - 8U)
             ) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < DAT_140d8dc90);
  }
  iVar9 = 0;
  if (0 < DAT_140762918) {
    lVar13 = 0;
    iVar10 = DAT_140762918;
    do {
      lVar6 = DAT_140762920;
      if (*(short *)(lVar13 + 0x40 + DAT_140762920) == -1) {
        dVar5 = (double)*(float *)(lVar13 + 8 + DAT_140762920);
        dVar4 = (double)*(float *)(lVar13 + 0xc + DAT_140762920);
        dVar3 = (double)*(float *)(lVar13 + 0x10 + DAT_140762920);
        dVar19 = (double)FUN_1405eb1f0(SUB84((dVar5 / 2147483647.0) * 0.5 + 0.5,0));
        dVar21 = (double)FUN_1405eb1f0(SUB84((dVar3 / 2147483647.0) * 0.5 + 0.5,0));
        dVar20 = (double)FUN_1405eb1f0(SUB84((dVar4 / 2147483647.0) * 0.5 + 0.5,0));
        uVar16 = (int)(dVar4 - (dVar20 + dVar20) * 2147483647.0) * 0x1cb7 +
                 (int)(dVar3 - (dVar21 + dVar21) * 2147483647.0) * -0x4d0f +
                 (int)(dVar5 - (dVar19 + dVar19) * 2147483647.0) * 0xcd2;
        iVar10 = (*(int *)(lVar13 + 0x44 + lVar6) << 4) >> 0x1c;
        if (iVar10 < 0) {
          sVar8 = -1;
        }
        else if (DAT_140d8dcd0 == '\0') {
          if ((int)(&DAT_140d8dd28)[iVar10] < 1) {
            sVar8 = -1;
          }
          else {
            sVar8 = (short)*(undefined4 *)
                            (DAT_140d8dd40 +
                            (ulonglong)
                            (uVar16 % (uint)(&DAT_140d8dd28)[iVar10] + iVar10 * DAT_140d8dd38) * 4);
          }
        }
        else if ((int)(&DAT_140d8dd48)[iVar10] < 1) {
          sVar8 = -1;
        }
        else {
          sVar8 = (short)*(undefined4 *)
                          (DAT_140d8dd60 +
                          (ulonglong)
                          (uVar16 % (uint)(&DAT_140d8dd48)[iVar10] + iVar10 * DAT_140d8dd58) * 4) +
                  0x4000;
        }
        *(short *)(lVar13 + 0x40 + lVar6) = sVar8;
        iVar10 = DAT_140762918;
      }
      iVar9 = iVar9 + 1;
      lVar13 = lVar13 + 0xa0;
    } while (iVar9 < iVar10);
    if (0 < iVar10) {
      lVar13 = 0;
      do {
        lVar6 = DAT_140762920;
        if (*(float *)(lVar13 + 0x30 + DAT_140762920) <= 0.0) {
          fVar18 = *(float *)(lVar13 + 0x34 + DAT_140762920);
          if (fVar18 < 0.0) {
            fVar18 = (float)FUN_1405eeca0(fVar18);
          }
          else {
            fVar18 = SQRT(fVar18);
          }
          *(float *)(lVar13 + 0x30 + lVar6) = fVar18;
          iVar10 = DAT_140762918;
        }
        iVar17 = iVar17 + 1;
        lVar13 = lVar13 + 0xa0;
      } while (iVar17 < iVar10);
    }
  }
  return;
}



/* 140270900  FUN_140270900  size=15823 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 15823 bytes, 2998 instrs, 282 branches; api: glDisable
   (OPENGL32.DLL), glCullFace (OPENGL32.DLL), glEnable (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL),
   glPolygonMode (OPENGL32.DLL), glLineWidth (OPENGL32.DLL); text: "seShader::Unbind"
   "seBillboardEffect::DrawBlackHole"; callers: 4, callees: 69 */

void FUN_140270900(double param_1,undefined *param_2,undefined8 param_3,char param_4)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 *puVar13;
  char cVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  undefined8 uVar19;
  double *pdVar20;
  int *piVar21;
  int *piVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  char *pcVar25;
  float *pfVar26;
  int iVar27;
  double dVar28;
  undefined8 *puVar29;
  undefined1 *puVar30;
  int *piVar31;
  longlong lVar32;
  int iVar33;
  undefined *puVar34;
  undefined1 uVar35;
  longlong lVar36;
  uint uVar37;
  longlong lVar38;
  undefined4 *puVar39;
  longlong lVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  bool bVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  undefined1 auVar50 [12];
  undefined1 auVar51 [12];
  undefined1 auVar52 [12];
  undefined1 auVar53 [12];
  undefined1 auVar54 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined *puVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined4 uVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auStack_a28 [32];
  undefined *local_a08;
  double local_a00;
  double local_9f8;
  char local_9e8;
  byte local_9e7;
  char local_9e6;
  char local_9e5;
  char local_9e4;
  char local_9e3;
  byte local_9e2;
  float local_9e0;
  int local_9dc;
  float local_9d8;
  undefined4 *local_9d0;
  float local_9c8;
  float local_9c4;
  float local_9c0;
  double local_9b8;
  double local_9b0;
  int *local_9a8;
  double local_9a0;
  double local_998;
  undefined8 local_990;
  ulonglong local_988;
  float local_980;
  float local_97c;
  double local_978;
  double local_970;
  double local_968;
  double local_960;
  float local_958;
  float local_954;
  float local_950;
  float local_94c;
  undefined4 local_948;
  float local_944;
  float local_940;
  undefined8 local_938;
  longlong lStack_930;
  double local_928;
  double local_920;
  double local_918;
  double local_910;
  double local_908;
  int *local_900;
  int *local_8f8;
  undefined4 *local_8f0;
  longlong local_8e8;
  undefined *local_8e0;
  longlong local_8d8;
  ulonglong uStack_8d0;
  longlong local_8c8;
  ulonglong uStack_8c0;
  longlong local_8b8;
  ulonglong uStack_8b0;
  undefined1 local_8a8 [16];
  undefined1 local_898 [16];
  undefined1 local_888 [16];
  undefined1 local_878 [16];
  float local_868;
  float fStack_864;
  float fStack_860;
  float fStack_85c;
  float local_858;
  float fStack_854;
  float fStack_850;
  float fStack_84c;
  float local_848;
  float fStack_844;
  float fStack_840;
  float fStack_83c;
  undefined1 local_838 [16];
  double local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  double dStack_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  double local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  double local_768;
  double dStack_760;
  double local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined4 local_738;
  undefined4 local_734;
  undefined4 local_730;
  undefined4 local_72c;
  undefined4 local_728;
  float local_724;
  undefined4 local_720;
  undefined4 local_71c;
  float local_718;
  float local_714;
  undefined4 local_710;
  undefined4 local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  undefined8 local_6f0;
  float local_6e8;
  undefined4 local_6e4;
  float local_6e0;
  float local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  undefined4 local_6c0;
  undefined4 local_6bc;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined4 local_6a8;
  undefined4 local_6a4;
  undefined4 local_6a0;
  float local_69c;
  float local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  float local_688;
  float local_684;
  float local_680;
  undefined4 local_67c;
  float local_678;
  float local_674;
  undefined4 local_670;
  undefined4 local_66c;
  float local_668;
  undefined4 local_664;
  float local_660;
  float local_65c;
  float local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 local_64c;
  float local_648;
  float local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_634;
  float local_630;
  undefined4 local_62c;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  undefined8 local_618;
  undefined8 uStack_610;
  float local_608;
  float local_604;
  float local_600;
  float local_5fc;
  double local_5f8;
  double dStack_5f0;
  double local_5e8;
  double dStack_5e0;
  double local_5d8;
  double dStack_5d0;
  double local_5c8;
  double dStack_5c0;
  double local_5b8;
  double dStack_5b0;
  double local_5a8;
  double dStack_5a0;
  undefined1 local_598 [8];
  undefined8 uStack_590;
  undefined1 local_588 [8];
  undefined8 uStack_580;
  undefined1 local_578 [8];
  undefined8 uStack_570;
  undefined1 local_568 [16];
  double local_558;
  double local_550;
  double local_548;
  double local_540;
  double local_538;
  double dStack_530;
  double local_528;
  double dStack_520;
  double local_518;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined8 local_4f8;
  double dStack_4f0;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined8 local_4d8;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined8 uStack_4c8;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  double local_498;
  double dStack_490;
  double local_488;
  double dStack_480;
  double local_478;
  double dStack_470;
  double local_468;
  double dStack_460;
  double local_458;
  double dStack_450;
  double local_448;
  double dStack_440;
  double local_438;
  double dStack_430;
  double local_428;
  double dStack_420;
  double local_418;
  double dStack_410;
  double local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  double local_3e8;
  double dStack_3e0;
  double dStack_3d8;
  undefined8 uStack_3d0;
  double dStack_3c8;
  double local_3c0;
  double local_3b8;
  undefined8 uStack_3b0;
  double local_3a8;
  double dStack_3a0;
  double local_398;
  undefined8 uStack_390;
  double dStack_388;
  double dStack_380;
  double dStack_378;
  undefined8 local_370;
  undefined1 local_368 [16];
  double local_358;
  double dStack_350;
  double local_348;
  double dStack_340;
  double local_338;
  double dStack_330;
  double local_328;
  double dStack_320;
  double local_318;
  double dStack_310;
  double local_308;
  double dStack_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double dStack_2e0;
  double dStack_2d8;
  double dStack_2d0;
  double dStack_2c8;
  double local_2c0;
  double local_2b8;
  double dStack_2b0;
  double local_2a8;
  double dStack_2a0;
  double local_298;
  double dStack_290;
  double dStack_288;
  double dStack_280;
  double dStack_278;
  double local_270;
  undefined1 local_268 [128];
  undefined1 local_1e8 [128];
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_a28;
  local_9dc = *(int *)(param_2 + 0x38);
  local_9e6 = param_4;
  local_9a0 = param_1;
  local_8e0 = param_2;
  if (local_9dc == 0) {
    if (param_4 == '\0') {
      pcVar25 = &DAT_141a00298;
      if (DAT_141a00290 != (char *)0x0) {
        pcVar25 = DAT_141a00290;
      }
      if (*pcVar25 == '\0') {
        piVar18 = *(int **)((longlong)param_1 + 0x150);
        if (piVar18 == (int *)0x0) {
          piVar18 = (int *)((longlong)param_1 + 0x158);
        }
        local_9e0 = (float)*piVar18;
      }
      else {
        local_9e0 = *(float *)((longlong)param_1 + 0x13c);
      }
    }
    else {
      local_9e0 = 1.4013e-45;
    }
    dVar46 = *(double *)(param_2 + 0x40);
    iVar33 = 0;
    local_9a8 = *(int **)(param_2 + 0x48);
    lVar36 = 0;
    if (((*(uint *)((longlong)dVar46 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)((longlong)dVar46 + 0x1620) & 0x780) == 0x680)) {
      cVar14 = '\x01';
LAB_140270af3:
      local_9e7 = 0;
      local_9e4 = cVar14;
      if (((*(uint *)((longlong)dVar46 + 0x1620) & 0x7800) != 0x5800) ||
         (local_9e3 = '\x01', 0x5ff < (*(uint *)((longlong)dVar46 + 0x1620) & 0x780)))
      goto LAB_140270b2d;
    }
    else {
      cVar14 = '\0';
      local_9e4 = '\0';
      if (((*(uint *)((longlong)dVar46 + 0x1620) & 0x7800) != 0x5800) ||
         ((*(uint *)((longlong)dVar46 + 0x1620) & 0x780) != 0x700)) goto LAB_140270af3;
      local_9e7 = 1;
LAB_140270b2d:
      local_9e3 = '\0';
    }
    fVar72 = 0.0;
    if ((local_9e0 == 0.0) ||
       ((DAT_1419df47f != '\0' && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))))) {
      local_518 = *(double *)(param_2 + 0x1d0);
      uStack_510 = 0;
      uStack_50c = 0;
      local_4f8 = 0;
      local_4d8 = 0;
      uStack_4d0 = 0;
      uStack_4cc = 0;
      local_4a8 = 0;
      uStack_4a4 = 0;
      uStack_4a0 = 0;
      uStack_49c = 0x3ff00000;
      uStack_4c8._0_4_ = SUB84(local_518,0);
      uStack_4c8._4_4_ = (undefined4)((ulonglong)local_518 >> 0x20);
      uStack_4c0 = 0;
      uStack_4bc = 0;
      uStack_508 = 0;
      uStack_504 = 0;
      uStack_500 = 0;
      uStack_4fc = 0;
      local_4e8 = 0;
      uStack_4e4 = 0;
      uStack_4e0 = 0;
      uStack_4dc = 0;
      local_4b8 = 0;
      uStack_4b0 = 0;
      dStack_4f0 = local_518;
      uVar19 = FUN_140023920(local_268,&local_518,param_2 + 0xb0);
      FUN_140023920(&local_498,uVar19,&DAT_1419d4810);
      if (DAT_14080817c == 0) {
        puVar23 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_268);
        puVar30 = local_168;
      }
      else {
        puVar23 = &DAT_1419d5080;
        puVar30 = local_268;
      }
      pdVar20 = (double *)FUN_140023920(puVar30,&local_498,puVar23);
      local_498 = *pdVar20;
      dStack_490 = pdVar20[1];
      local_488 = pdVar20[2];
      dStack_480 = pdVar20[3];
      local_478 = pdVar20[4];
      dStack_470 = pdVar20[5];
      local_468 = pdVar20[6];
      dStack_460 = pdVar20[7];
      local_458 = pdVar20[8];
      dStack_450 = pdVar20[9];
      local_448 = pdVar20[10];
      dStack_440 = pdVar20[0xb];
      local_438 = pdVar20[0xc];
      dStack_430 = pdVar20[0xd];
      local_428 = pdVar20[0xe];
      dStack_420 = pdVar20[0xf];
      if (local_9e4 == '\0') {
        local_9c8 = *(float *)((longlong)dVar46 + 0x11e8) * 2.0;
        local_9c4 = *(float *)((longlong)dVar46 + 0x11e4) * 2.0;
        local_9d8 = *(float *)((longlong)dVar46 + 0x11e0) * 2.0;
      }
      else {
        local_9d8 = 0.05;
        local_9c8 = 0.05;
        local_9c4 = 0.05;
      }
      fVar72 = (float)FUN_1405ebd60(*(float *)(param_2 + 0x214) * 0.5);
      iVar27 = (int)fVar72 + 1;
      if ((-1 < iVar27) && (iVar33 = iVar27, DAT_14075f700 + -1 < iVar27)) {
        iVar33 = DAT_14075f700 + -1;
      }
      glDisable(0xbe2);
      pcVar25 = &DAT_1419f9918;
      if (DAT_1419f9910 != (char *)0x0) {
        pcVar25 = DAT_1419f9910;
      }
      if (*pcVar25 != '\0') {
        glPolygonMode(0x408,0x1b01);
        glLineWidth();
      }
      fVar73 = (float)local_498;
      uStack_4cc = 0x3f800000;
      fVar71 = (float)local_478;
      fVar70 = (float)local_458;
      fVar69 = (float)local_438;
      fVar72 = (float)dStack_490;
      fVar62 = (float)dStack_470;
      fVar59 = (float)dStack_450;
      fVar63 = (float)dStack_430;
      fVar45 = (float)local_488;
      fVar67 = (float)local_468;
      fVar60 = (float)local_448;
      fVar65 = (float)local_428;
      fVar44 = (float)dStack_480;
      fVar66 = (float)dStack_460;
      fVar61 = (float)dStack_440;
      fVar68 = (float)dStack_420;
      pfVar26 = (float *)FUN_140195db0();
      lVar36 = DAT_14080b510;
      auVar4._4_8_ = extraout_XMM0_Qb;
      auVar4._0_4_ = local_4d8._4_4_;
      auVar54._0_8_ = auVar4._0_8_ << 0x20;
      auVar54._8_4_ = uStack_4d0;
      auVar54._12_4_ = uStack_4cc;
      auVar5._4_8_ = auVar54._8_8_;
      auVar5._0_4_ = local_9d8;
      auVar55._0_8_ = auVar5._0_8_ << 0x20;
      auVar55._8_4_ = uStack_4d0;
      auVar55._12_4_ = uStack_4cc;
      *pfVar26 = fVar73;
      pfVar26[1] = fVar72;
      pfVar26[2] = fVar45;
      pfVar26[3] = fVar44;
      pfVar26[4] = fVar71;
      pfVar26[5] = fVar62;
      pfVar26[6] = fVar67;
      pfVar26[7] = fVar66;
      auVar6._4_8_ = auVar55._8_8_;
      auVar6._0_4_ = local_9d8;
      auVar53._0_8_ = auVar6._0_8_ << 0x20;
      auVar53._8_4_ = local_9c4;
      pfVar26[8] = fVar70;
      pfVar26[9] = fVar59;
      pfVar26[10] = fVar60;
      pfVar26[0xb] = fVar61;
      auVar56._0_8_ = auVar53._4_8_;
      auVar56._8_4_ = local_9c8;
      auVar56._12_4_ = uStack_4cc;
      pfVar26[0xc] = fVar69;
      pfVar26[0xd] = fVar63;
      pfVar26[0xe] = fVar65;
      pfVar26[0xf] = fVar68;
      *(undefined1 (*) [16])(pfVar26 + 0x10) = auVar56;
      FUN_14032b890(lVar36,0);
      (*DAT_1408026a0)(DAT_1407ee680);
      FUN_14032e910((longlong)iVar33 * 0x34 + DAT_14080b548);
      FUN_1402d3300(&DAT_1407ee680);
      FUN_14032b8f0(DAT_14080b510);
      pcVar25 = &DAT_1419f9918;
      if (DAT_1419f9910 != (char *)0x0) {
        pcVar25 = DAT_1419f9910;
      }
      if (*pcVar25 != '\0') {
        glPolygonMode(0x408,0x1b02);
      }
      glEnable(0xbe2);
      return;
    }
  }
  else {
    pcVar25 = &DAT_141a00298;
    if (DAT_141a00290 != (char *)0x0) {
      pcVar25 = DAT_141a00290;
    }
    if (*pcVar25 == '\0') {
      piVar18 = *(int **)((longlong)param_1 + 0x280);
      if (piVar18 == (int *)0x0) {
        piVar18 = (int *)((longlong)param_1 + 0x288);
      }
    }
    else {
      piVar18 = (int *)((longlong)param_1 + 0x26c);
    }
    local_9e0 = (float)*piVar18;
    if (local_9e0 == 0.0) {
      return;
    }
    lVar36 = *(longlong *)(param_2 + 0x40);
    local_9e4 = '\0';
    local_9e7 = 0;
    local_9e3 = '\0';
    dVar46 = (double)FUN_140530720(lVar36);
    fVar72 = (float)(dVar46 * (double)*(float *)(lVar36 + 0xdf4));
    if (fVar72 == 0.0) {
      return;
    }
    pfVar26 = *(float **)((longlong)param_1 + 0x610);
    if (pfVar26 == (float *)0x0) {
      pfVar26 = (float *)((longlong)param_1 + 0x618);
    }
    if (*pfVar26 == 0.0) {
      return;
    }
    if (DAT_1419df47f != '\0') {
      if (DAT_1419dd9e8 == 2) {
        return;
      }
      if (DAT_1419dd9e8 == -1) {
        return;
      }
    }
    local_9a8 = (int *)0x0;
    dVar46 = 0.0;
  }
  piVar18 = local_9a8;
  if (*(char *)((longlong)param_1 + 0xa60) == '\0') {
    return;
  }
  cVar14 = FUN_1405d2f90(&DAT_1407efaa0);
  if (cVar14 == '\0') {
    return;
  }
  cVar14 = FUN_1405d2f90(&DAT_1407efbb0);
  if (cVar14 == '\0') {
    return;
  }
  dVar28 = 0.0;
  local_9b0 = 0.0;
  if (local_9dc == 0) {
    dVar47 = (double)*(float *)((longlong)dVar46 + 0x1d48);
    local_998 = dVar47;
    FUN_140440660(&local_8f0,*(double *)(param_2 + 0x68) * 3.240779289444365e-14);
    FUN_140440660(&local_990);
    FUN_140440660(&local_938);
    fVar45 = local_9e0;
    uVar41 = *(ulonglong *)((longlong)piVar18 + 0x80);
    lVar40 = (longlong)local_990 + *(longlong *)((longlong)local_9a8 + 0x68);
    uStack_8b0 = lStack_930 + uVar41;
    lVar32 = *(longlong *)((longlong)local_9a8 + 0x58) + (longlong)local_8f0;
    lVar38 = *(longlong *)((longlong)piVar18 + 0x78) + local_938;
    uStack_8c0 = local_988 + *(ulonglong *)((longlong)local_9a8 + 0x70);
    uStack_8d0 = local_8e8 + *(ulonglong *)((longlong)local_9a8 + 0x60);
    local_8d8 = lVar32 + 1;
    if (*(ulonglong *)((longlong)local_9a8 + 0x60) <= uStack_8d0) {
      local_8d8 = lVar32;
    }
    local_8c8 = lVar40 + 1;
    if (*(ulonglong *)((longlong)local_9a8 + 0x70) <= uStack_8c0) {
      local_8c8 = lVar40;
    }
    local_8b8 = lVar38 + 1;
    if (uVar41 <= uStack_8b0) {
      local_8b8 = lVar38;
    }
    if ((local_9e3 != '\0') || (*(float *)(param_2 + 0x214) < 10.0)) {
      uVar35 = 0;
    }
    else {
      uVar35 = 1;
    }
    if (local_9e6 == '\0') {
      local_a00 = (double)CONCAT44(local_a00._4_4_,local_9e0);
      local_a08 = (undefined *)CONCAT44(local_a08._4_4_,*(undefined4 *)(param_2 + 0x214));
      local_9f8 = dVar46;
      uVar16 = FUN_14018bde0(&DAT_14082bd30,param_2 + 8,0,local_9e7 + 1);
      uVar41 = (ulonglong)uVar16;
      if (uVar16 == 0xffffffff) {
        local_9d0 = (undefined4 *)0x0;
      }
      else {
        local_9d0 = (undefined4 *)
                    ((uVar41 & 0xffff) * 0x1e40 + (&DAT_14082c1b8)[(longlong)(int)uVar16 >> 0x10]);
      }
    }
    else {
      uVar41 = 0xffffffff;
      local_9d0 = (undefined4 *)0x0;
    }
    puVar39 = local_9d0;
    local_a08 = PTR_DAT_14075eba8 + 0x1750;
    local_a00 = (double)CONCAT71(local_a00._1_7_,uVar35);
    FUN_14018a6f0(&DAT_14082bd30,uVar41,param_2 + 8,&local_8d8);
    if (local_9e7 == 0) {
LAB_140270faa:
      dVar28 = 0.0;
    }
    else {
      local_9b8 = 0.0;
      local_990 = 0.0;
      cVar14 = FUN_140515bf0(local_9a8,dVar46,&local_9b8,&local_990);
      if (cVar14 == '\0') goto LAB_140270faa;
      uVar19 = FUN_1404df620(local_9b8,&local_418);
      uVar19 = FUN_140031fd0(local_598,uVar19);
      FUN_14043fdb0(local_368,(longlong)dVar46 + 0x1dc4,uVar19);
      local_9d8 = (float)(DAT_14082bd34 + -1);
      fVar44 = (float)1;
      if (1 < (int)fVar45) {
        fVar44 = fVar45;
      }
      fVar44 = (float)FUN_1405ebd60((float)DAT_14082bd48 /
                                    ((float)(int)fVar44 * 0.5 * 15.0 *
                                    *(float *)(param_2 + 0x214) * 1.5));
      fVar44 = (float)(int)fVar44;
      if ((int)fVar44 < 0) {
        fVar44 = (float)0;
      }
      else if ((int)local_9d8 < (int)fVar44) {
        fVar44 = local_9d8;
      }
      local_9f8 = local_9b8;
      local_a08 = (undefined *)CONCAT44(local_a08._4_4_,fVar44);
      uVar16 = FUN_14018b8f0(&DAT_14082bd30,(longlong)dVar46 + 0x1d94,0,2);
      if (uVar16 == 0xffffffff) {
LAB_140270f49:
        uVar41 = (ulonglong)uVar16;
        if (uVar16 != 0xffffffff) goto LAB_140270f57;
        local_9b0 = 0.0;
      }
      else {
        lVar32 = (ulonglong)(uVar16 & 0xffff) * 0x1e40;
        if (((*(byte *)((&DAT_14082c1b8)[(longlong)(int)uVar16 >> 0x10] + 0x1e39 + lVar32) & 1) != 0
            ) || (uVar17 = *(uint *)((&DAT_14082c1b8)[(longlong)(int)uVar16 >> 0x10] + 0x1cf8 +
                                    lVar32), uVar41 = (ulonglong)uVar17, uVar17 == 0xffffffff))
        goto LAB_140270f49;
LAB_140270f57:
        local_9b0 = (double)((uVar41 & 0xffff) * 0x1e40 +
                            (&DAT_14082c1b8)[(longlong)(int)uVar41 >> 0x10]);
      }
      local_a08 = PTR_DAT_14075eba8 + 0x1750;
      local_a00 = (double)CONCAT71(local_a00._1_7_,uVar35);
      FUN_14018a6f0(&DAT_14082bd30,uVar41,(longlong)dVar46 + 0x1d94,local_368);
      dVar28 = local_9b0;
    }
    param_1 = local_9a0;
  }
  else {
    pfVar26 = *(float **)((longlong)param_1 + 0x610);
    if (pfVar26 == (float *)0x0) {
      pfVar26 = (float *)((longlong)param_1 + 0x618);
    }
    puVar39 = *(undefined4 **)(lVar36 + 0xf68);
    local_8c8 = *(longlong *)(lVar36 + 0x95c);
    uStack_8c0 = *(ulonglong *)(lVar36 + 0x964);
    dVar47 = (double)(*(float *)(lVar36 + 200) * *pfVar26);
    local_8d8 = *(longlong *)(lVar36 + 0x94c);
    uStack_8d0 = *(ulonglong *)(lVar36 + 0x954);
    local_8b8 = *(longlong *)(lVar36 + 0x96c);
    uStack_8b0 = *(ulonglong *)(lVar36 + 0x974);
    fVar45 = local_9e0;
    local_9d0 = puVar39;
    local_998 = dVar47;
  }
  if (puVar39 != (undefined4 *)0x0) {
    *(undefined8 *)(puVar39 + 0x738) = DAT_1408550d8;
    puVar39[0x73c] = DAT_140855110;
  }
  if (dVar28 != 0.0) {
    *(undefined8 *)((longlong)dVar28 + 0x1ce0) = DAT_1408550d8;
    *(uint *)((longlong)dVar28 + 0x1cf0) = DAT_140855110;
  }
  if (((local_9dc != 0) || (*(int *)((longlong)dVar46 + 0x18a4) != 2)) ||
     (((((DAT_1419fb908 & 1) == 0 && ((DAT_1419fb908 & 2) == 0)) ||
       (*(float *)((longlong)dVar46 + 0x1af4) < *(float *)((longlong)dVar46 + 0x1af0) ||
        *(float *)((longlong)dVar46 + 0x1af4) == *(float *)((longlong)dVar46 + 0x1af0))) &&
      ((((DAT_1419fb9a8 & 1) == 0 && ((DAT_1419fb9a8 & 2) == 0)) ||
       (*(float *)((longlong)dVar46 + 0x1b54) <= 0.0)))))) {
    local_9e8 = '\0';
    if (local_9dc == 0) goto LAB_140271051;
LAB_140271069:
    local_9e5 = '\0';
  }
  else {
    local_9e8 = '\x01';
LAB_140271051:
    if ((((DAT_1419fc368 & 1) == 0) && ((DAT_1419fc368 & 2) == 0)) ||
       (local_9e5 = '\x01', fVar45 == 0.0)) goto LAB_140271069;
  }
  DAT_14082c21f = 1;
  piVar18 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar18 == (int *)0x0) {
    piVar18 = (int *)(DAT_14080b510 + 0x158);
  }
  if (*piVar18 == 0) {
    lVar32 = *(longlong *)(DAT_14080b510 + 0x7b40);
    local_900 = (int *)(lVar32 + 0x54);
    local_8f0 = (undefined4 *)(lVar32 + 0x3c);
    local_8f8 = (int *)(lVar32 + 0x58);
    piVar18 = (int *)(lVar32 + 0x48);
  }
  else {
    lVar32 = *(longlong *)(DAT_14080b510 + 0x7b48);
    local_8f0 = (undefined4 *)(lVar32 + 0x1bc4);
    local_900 = (int *)(lVar32 + 0x1bdc);
    local_8f8 = (int *)(lVar32 + 0x1be0);
    piVar18 = (int *)(lVar32 + 0x1bd0);
  }
  if ((local_9dc == 0) || (local_9e2 = 1, *piVar18 == 0)) {
    local_9e2 = 0;
  }
  FUN_1401e3df0(&PTR_s_RenderWarpTime_140799d80);
  glDisable(0xbe2);
  piVar18 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar18 == (int *)0x0) {
    piVar18 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar33 = *piVar18;
  if (iVar33 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) == 0) goto LAB_140271166;
    local_9a8 = (int *)(*(longlong *)(DAT_14080b510 + 0x7b40) + 0xa0);
  }
  else if (((((iVar33 != 1) && (iVar33 != 2)) && (iVar33 != 3)) ||
           ((*(longlong *)(DAT_14080b510 + 0x7b40) == 0 ||
            (*(longlong *)(DAT_14080b510 + 0x7b48) == 0)))) ||
          (local_9a8 = (int *)(*(longlong *)(DAT_14080b510 + 0x7b48) + 0x1c28), *local_9a8 == 0)) {
LAB_140271166:
    local_9a8 = (int *)0x0;
  }
  piVar18 = local_9a8;
  if (local_9e6 == '\0') {
    if (local_9a8 != (int *)0x0) {
      piVar22 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar33 = *piVar22;
      if (iVar33 == 0) {
        lVar32 = *(longlong *)(DAT_14080b510 + 0x7b40);
        if (lVar32 != 0) {
          lVar38 = lVar32 + 0x38;
          if ((*(uint *)(lVar32 + 0x60) & 0x200) == 0) goto LAB_14027121d;
          FUN_14031dee0(DAT_14080b510,lVar38,local_9a8);
        }
      }
      else if ((((iVar33 == 1) || (iVar33 == 2)) || (iVar33 == 3)) &&
              ((*(longlong *)(DAT_14080b510 + 0x7b40) != 0 &&
               (lVar32 = *(longlong *)(DAT_14080b510 + 0x7b48), lVar32 != 0)))) {
        lVar38 = lVar32 + 0x1bc0;
        if ((*(uint *)(lVar32 + 0x1be8) & 0x200) == 0) {
LAB_14027121d:
          FUN_14031dd50(DAT_14080b510,lVar38,local_9a8);
        }
        else {
          FUN_14031dee0();
        }
      }
      pcVar25 = *(char **)(DAT_14080b510 + 0x2518);
      if (pcVar25 == (char *)0x0) {
        pcVar25 = (char *)(DAT_14080b510 + 0x2520);
      }
      if (*pcVar25 != '\0') {
        FUN_1402ffaa0(piVar18,0xffffffff);
      }
      FUN_1402ffed0(piVar18,0x812d,0x812d);
    }
    if (local_9d0 != (undefined4 *)0x0) {
      pcVar25 = &DAT_14082bfe0;
      if (DAT_14082bfd8 != (char *)0x0) {
        pcVar25 = DAT_14082bfd8;
      }
      if (*pcVar25 == '\0') {
        FUN_140300260(local_9d0);
      }
      else {
        FUN_1402fff50();
      }
    }
    if (local_9b0 != 0.0) {
      pcVar25 = &DAT_14082bfe0;
      if (DAT_14082bfd8 != (char *)0x0) {
        pcVar25 = DAT_14082bfd8;
      }
      if (*pcVar25 == '\0') {
        FUN_140300260();
      }
      else {
        FUN_1402fff50();
      }
    }
  }
  cVar14 = local_9e6;
  if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c470) &&
     (FUN_1400ca814(&DAT_141a0c470), DAT_141a0c470 == -1)) {
    _DAT_141a0c490 = 0xbff0000000000000;
    uRam0000000141a0c498 = 0;
    _DAT_141a0c480 = 0;
    uRam0000000141a0c488 = 0;
    _DAT_141a0c4a0 = 0;
    uRam0000000141a0c4a8 = 0xbff0000000000000;
    _DAT_141a0c4b0 = 0;
    uRam0000000141a0c4b8 = 0;
    _DAT_141a0c4c8 = 0;
    uRam0000000141a0c4d0 = 0;
    _DAT_141a0c4d8 = 0;
    uRam0000000141a0c4e0 = 0;
    _DAT_141a0c4e8 = 0;
    uRam0000000141a0c4f0 = 0;
    _DAT_141a0c4c0 = 0xbff0000000000000;
    _DAT_141a0c4f8 = 0x3ff0000000000000;
    _Init_thread_footer(&DAT_141a0c470);
  }
  if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c500) &&
     (FUN_1400ca814(&DAT_141a0c500), DAT_141a0c500 == -1)) {
    _DAT_141a0c520 = 0xbff0000000000000;
    uRam0000000141a0c528 = 0;
    _DAT_141a0c510 = 0;
    uRam0000000141a0c518 = 0;
    _DAT_141a0c530 = 0xbff0000000000000;
    uRam0000000141a0c538 = 0;
    _DAT_141a0c540 = 0xbff0000000000000;
    uRam0000000141a0c548 = 0;
    _DAT_141a0c550 = 0;
    _Init_thread_footer(&DAT_141a0c500);
  }
  dStack_380 = 0.0;
  dStack_378 = 0.0;
  uStack_390 = 0;
  dStack_388 = 0.0;
  local_3a8 = 0.0;
  dStack_3a0 = 0.0;
  local_3b8 = 0.0;
  uStack_3b0 = 0;
  uStack_3d0 = 0;
  dStack_3c8 = 0.0;
  dStack_3e0 = 0.0;
  dStack_3d8 = 0.0;
  local_370 = 0x3ff0000000000000;
  local_398 = 1.0;
  local_3c0 = 1.0;
  local_3e8 = 1.0;
  if (local_9dc == 0) {
    local_498 = *(double *)(param_2 + 0xb0);
    dStack_490 = *(double *)(param_2 + 0xb8);
    dStack_480 = *(double *)(param_2 + 0xd0);
    local_478 = *(double *)(param_2 + 0xd8);
    local_488 = *(double *)(param_2 + 0xc0);
    local_468 = *(double *)(param_2 + 0xf0);
    dStack_460 = *(double *)(param_2 + 0xf8);
    dStack_470 = *(double *)(param_2 + 0xe0);
    local_458 = *(double *)(param_2 + 0x100);
    dStack_3d8 = *(double *)(param_2 + 0xc0);
    uStack_3d0 = *(undefined8 *)(param_2 + 200);
    local_3e8 = *(double *)(param_2 + 0xb0);
    dStack_3e0 = *(double *)(param_2 + 0xb8);
    local_3b8 = *(double *)(param_2 + 0xe0);
    uStack_3b0 = *(undefined8 *)(param_2 + 0xe8);
    dStack_3c8 = *(double *)(param_2 + 0xd0);
    local_3c0 = *(double *)(param_2 + 0xd8);
    local_398 = *(double *)(param_2 + 0x100);
    uStack_390 = *(undefined8 *)(param_2 + 0x108);
    local_3a8 = *(double *)(param_2 + 0xf0);
    dStack_3a0 = *(double *)(param_2 + 0xf8);
    dStack_378 = *(double *)(param_2 + 0x120);
    local_370 = *(undefined8 *)(param_2 + 0x128);
    dStack_388 = *(double *)(param_2 + 0x110);
    dStack_380 = *(double *)(param_2 + 0x118);
  }
  else {
    FUN_14003bdc0(&local_418,lVar36 + 0xd94);
    dVar11 = local_408;
    dVar49 = dStack_410;
    dVar28 = local_418;
    local_368._0_8_ =
         *(double *)(lVar36 + 0xa24) * local_408 - *(double *)(lVar36 + 0xa3c) * dStack_410;
    local_368._8_8_ =
         *(double *)(lVar36 + 0xa3c) * local_418 - *(double *)(lVar36 + 0xa0c) * local_408;
    local_358 = *(double *)(lVar36 + 0xa0c) * dStack_410 - *(double *)(lVar36 + 0xa24) * local_418;
    FUN_14003bdc0(&local_418,local_368);
    dVar12 = local_408;
    dVar10 = dStack_410;
    dVar48 = local_418;
    local_368._8_8_ = local_418 * dVar11 - local_408 * dVar28;
    local_368._0_8_ = local_408 * dVar49 - dStack_410 * dVar11;
    local_358 = dStack_410 * dVar28 - local_418 * dVar49;
    FUN_14003bdc0(&local_418,local_368);
    local_3e8 = dVar48;
    dStack_3e0 = dVar10;
    dStack_3d8 = dVar12;
    uStack_3d0 = 0;
    dStack_3c8 = local_418;
    local_3c0 = dStack_410;
    local_3b8 = local_408;
    uStack_3b0 = 0;
    local_3a8 = dVar28;
    dStack_3a0 = dVar49;
    local_498 = dVar48;
    dStack_490 = dVar10;
    local_488 = dVar12;
    dStack_480 = local_418;
    local_478 = dStack_410;
    dStack_470 = local_408;
    local_468 = dVar28;
    dStack_460 = dVar49;
    local_458 = dVar11;
    local_408 = *(double *)(param_2 + 0x60);
    local_398 = dVar11;
    uStack_390 = 0;
    dStack_388 = *(double *)(param_2 + 0x50) + 0.0;
    dStack_380 = *(double *)(param_2 + 0x58) + 0.0;
    local_370 = 0x3ff0000000000000;
    dStack_378 = local_408 + 0.0;
  }
  uStack_508 = 0;
  uStack_504 = 0;
  uStack_500 = 0;
  uStack_4fc = 0;
  local_4e8 = 0;
  uStack_4e4 = 0;
  uStack_4e0 = 0;
  uStack_4dc = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  uStack_4cc = 0;
  local_4b8 = 0;
  uStack_4b0 = 0;
  uStack_510 = 0;
  uStack_50c = 0;
  local_4f8 = 0;
  uStack_4c0 = 0;
  uStack_4bc = 0;
  local_4a8 = 0;
  uStack_4a4 = 0;
  uStack_4a0 = 0;
  uStack_49c = 0x3ff00000;
  local_518 = dVar47;
  dStack_4f0 = dVar47;
  uStack_4c8 = dVar47;
  uVar19 = FUN_140023920(local_598,&DAT_141a0c480,&local_518);
  uVar19 = FUN_140023920(local_368,uVar19,&local_3e8);
  FUN_140023920(local_1e8,uVar19,&DAT_1419d4810);
  local_270 = 1.0;
  local_298 = 1.0;
  local_2c0 = 1.0;
  local_2e8 = 1.0;
  dStack_280 = 0.0;
  dStack_278 = 0.0;
  dStack_290 = 0.0;
  dStack_288 = 0.0;
  local_2a8 = 0.0;
  dStack_2a0 = 0.0;
  local_2b8 = 0.0;
  dStack_2b0 = 0.0;
  dStack_2d0 = 0.0;
  dStack_2c8 = 0.0;
  dStack_2e0 = 0.0;
  dStack_2d8 = 0.0;
  if (DAT_14080817c == 0) {
    puVar58 = (undefined *)(dVar47 * 1.1 + *(double *)(param_2 + 0x220));
    puVar34 = (undefined *)0x409f400000000000;
    if (2000.0 <= (double)puVar58) {
      puVar34 = puVar58;
    }
    uVar19 = FUN_140574720(&DAT_1419d46d0,&local_518);
    pdVar20 = (double *)FUN_140023920(local_598,local_1e8,uVar19);
    local_5e8 = *pdVar20;
    dStack_5e0 = pdVar20[1];
    local_5b8 = pdVar20[2];
    dStack_5b0 = pdVar20[3];
    local_5f8 = pdVar20[4];
    dStack_5f0 = pdVar20[5];
    local_5a8 = pdVar20[6];
    dStack_5a0 = pdVar20[7];
    local_5d8 = pdVar20[8];
    dStack_5d0 = pdVar20[9];
    local_5c8 = pdVar20[10];
    dStack_5c0 = pdVar20[0xb];
    local_368 = *(undefined1 (*) [16])(pdVar20 + 0xc);
    local_418 = pdVar20[0xe];
    dStack_410 = pdVar20[0xf];
    if (cVar14 == '\0') {
      pdVar20 = (double *)FUN_140574720(&DAT_1419d46d0,&local_518);
    }
    else if (DAT_14080817c == 1) {
      FUN_140067fb0(&local_518,DAT_1419d5a20,DAT_1419d5aa0);
      pdVar20 = &local_518;
    }
    else {
      local_a08 = puVar34;
      FUN_140068150(&local_518);
      pdVar20 = &local_518;
    }
    local_2e8 = *pdVar20;
    dStack_2e0 = pdVar20[1];
    dStack_2d8 = pdVar20[2];
    dStack_2d0 = pdVar20[3];
    dStack_2c8 = pdVar20[4];
    local_2c0 = pdVar20[5];
    local_2b8 = pdVar20[6];
    dStack_2b0 = pdVar20[7];
    local_2a8 = pdVar20[8];
    dStack_2a0 = pdVar20[9];
    local_298 = pdVar20[10];
    dStack_290 = pdVar20[0xb];
    dStack_288 = pdVar20[0xc];
    dStack_280 = pdVar20[0xd];
    dStack_278 = pdVar20[0xe];
    local_270 = pdVar20[0xf];
  }
  else {
    uVar19 = FUN_140574720(&DAT_1419d46d0,&local_518,DAT_1407611c8,0x4202a05f20000000);
    pdVar20 = (double *)FUN_140023920(local_598,local_1e8,uVar19);
    local_5e8 = *pdVar20;
    dStack_5e0 = pdVar20[1];
    local_5b8 = pdVar20[2];
    dStack_5b0 = pdVar20[3];
    local_5f8 = pdVar20[4];
    dStack_5f0 = pdVar20[5];
    local_5a8 = pdVar20[6];
    dStack_5a0 = pdVar20[7];
    local_5d8 = pdVar20[8];
    dStack_5d0 = pdVar20[9];
    local_5c8 = pdVar20[10];
    dStack_5c0 = pdVar20[0xb];
    local_368 = *(undefined1 (*) [16])(pdVar20 + 0xc);
    local_418 = pdVar20[0xe];
    dStack_410 = pdVar20[0xf];
    local_2e8 = DAT_1419d5080;
    dStack_2e0 = DAT_1419d5088;
    dStack_2d8 = DAT_1419d5090;
    dStack_2d0 = DAT_1419d5098;
    dStack_2c8 = DAT_1419d50a0;
    local_2c0 = DAT_1419d50a8;
    local_2b8 = DAT_1419d50b0;
    dStack_2b0 = DAT_1419d50b8;
    local_2a8 = DAT_1419d50c0;
    dStack_2a0 = DAT_1419d50c8;
    local_298 = DAT_1419d50d0;
    dStack_290 = DAT_1419d50d8;
    dStack_288 = DAT_1419d50e0;
    dStack_280 = DAT_1419d50e8;
    dStack_278 = DAT_1419d50f0;
    local_270 = DAT_1419d50f8;
  }
  pdVar20 = (double *)FUN_140022320(local_598,&DAT_141a0c510,&local_498);
  dVar28 = (dStack_380 * pdVar20[1] + dStack_388 * *pdVar20 + dStack_378 * pdVar20[2]) / -dVar47;
  dVar49 = (dStack_388 * pdVar20[3] + dStack_380 * pdVar20[4] + dStack_378 * pdVar20[5]) / -dVar47;
  dVar48 = (dStack_388 * pdVar20[6] + dStack_380 * pdVar20[7] + dStack_378 * pdVar20[8]) / -dVar47;
  dVar28 = dVar49 * dVar49 + dVar28 * dVar28 + dVar48 * dVar48;
  if (dVar28 < 0.0) {
    dVar28 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar28;
    auVar54 = sqrtpd(ZEXT816(0),auVar2);
    dVar28 = auVar54._0_8_;
  }
  lVar32 = DAT_14080b510;
  uVar64 = 0x3f800000;
  pcVar25 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar25 = DAT_141a00290;
  }
  local_9d8 = 1.0;
  local_9e0 = *(float *)(DAT_14080b510 + 0x3624);
  local_9b8 = (double)CONCAT44(local_9b8._4_4_,(float)dVar28);
  if (*pcVar25 == '\0') {
    pfVar26 = *(float **)((longlong)param_1 + 0x20);
    if (pfVar26 == (float *)0x0) {
      pfVar26 = (float *)((longlong)param_1 + 0x28);
    }
  }
  else {
    pfVar26 = (float *)((longlong)param_1 + 0xc);
  }
  auVar3._4_8_ = SUB128(ZEXT812(0x3f800000),4);
  auVar3._0_4_ = SUB124(ZEXT812(0x3f800000),0) - *pfVar26;
  fVar45 = (float)FUN_1405eca10(pcVar25,auVar3._0_8_);
  local_990 = 0.0;
  local_9a0 = (double)CONCAT44(local_9a0._4_4_,fVar45 * 0.2);
  if (local_9dc == 0) {
    fVar72 = (float)FUN_1404dcd30(dVar46);
    cVar14 = local_9e3;
    if (local_9e3 == '\0') {
      local_9c8 = 1.0;
    }
    else {
      local_9c8 = fVar72 / *(float *)((longlong)dVar46 + 0x1110);
    }
    fVar72 = fVar72 / local_9c8;
    local_97c = 1.0 / fVar72;
    fVar45 = (float)(dVar47 / (double)fVar72);
    if (local_9e7 == 0) {
      fVar44 = 1.0;
      local_97c = local_97c + local_97c;
    }
    else {
      fVar44 = 5.0;
    }
    local_980 = fVar45;
    local_9d8 = (float)FUN_140029820(fVar45 * (float)dVar28 * fVar44);
    local_950 = *(float *)((longlong)dVar46 + 0x1110);
    fVar45 = 1.0 / fVar45;
    local_978 = (double)CONCAT44(local_978._4_4_,(float)((double)local_950 / dVar47));
    if (*(float *)((longlong)dVar46 + 0x1af0) <= 0.0) {
      local_928 = (double)(fVar45 * 3.0);
    }
    else {
      local_928 = (double)*(float *)((longlong)dVar46 + 0x1af0) / dVar47;
    }
    if (*(float *)((longlong)dVar46 + 0x1af4) <= 0.0) {
      local_920 = (double)(fVar45 * 30.0);
    }
    else {
      local_920 = (double)*(float *)((longlong)dVar46 + 0x1af4) / dVar47;
    }
    if (*(float *)((longlong)dVar46 + 0x1b54) <= 0.0) {
      local_908 = (double)(fVar45 * 30.0);
    }
    else {
      local_908 = (double)*(float *)((longlong)dVar46 + 0x1b54) / dVar47;
    }
    if (*(float *)((longlong)dVar46 + 7000) <= 0.0) {
      local_918 = (double)fVar45;
    }
    else {
      local_918 = (double)*(float *)((longlong)dVar46 + 7000) / dVar47;
    }
    if (*(float *)((longlong)dVar46 + 0x1b5c) <= 0.0) {
      local_910 = (double)(fVar45 * 3.0);
    }
    else {
      local_910 = (double)*(float *)((longlong)dVar46 + 0x1b5c) / dVar47;
    }
    local_968 = (double)CONCAT44(local_968._4_4_,
                                 (float)(((double)local_950 * 6.283185307179586) /
                                        (*(double *)((longlong)dVar46 + 0x164c) * 6378.14013671875 *
                                        86400.0)) / 2.9979245e+08);
    local_9c4 = *(float *)((longlong)dVar46 + 0x1248);
    if (60000.0 <= local_9c4) {
      local_9c4 = 60000.0;
    }
    fVar44 = *(float *)((longlong)dVar46 + 0x1b48);
    if (*(float *)((longlong)dVar46 + 0x1b48) <= 0.0) {
      fVar44 = local_9c4;
    }
    if (80000.0 <= fVar44) {
      fVar44 = 80000.0;
    }
    local_94c = *(float *)((longlong)dVar46 + 0x1b60);
    if (*(float *)((longlong)dVar46 + 0x1b60) <= 0.0) {
      local_94c = local_9c4;
    }
    auVar50._4_8_ = 0;
    auVar50._0_4_ = *(float *)((longlong)dVar46 + 0x1b64);
    if (80000.0 <= local_94c) {
      local_94c = 80000.0;
    }
    if (*(float *)((longlong)dVar46 + 0x1b64) <= 0.0) {
      auVar50 = ZEXT812(0x43fa0000);
    }
    fVar62 = *(float *)((longlong)dVar46 + 0x1af8);
    if (80000.0 <= auVar50._0_4_) {
      auVar50._4_8_ = auVar50._4_8_;
      auVar50._0_4_ = 0x479c4000;
    }
    fVar67 = *(float *)((longlong)dVar46 + 0x1b70);
    fVar66 = *(float *)((longlong)dVar46 + 0x1b00);
    local_a08 = (undefined *)((ulonglong)local_a08 & 0xffffffffffffff00);
    local_954 = (fVar45 * *(float *)((longlong)dVar46 + 0x1b0c)) / local_950;
    local_948 = auVar50._0_4_;
    local_940 = (*(float *)(lVar32 + 0x3628) * *(float *)((longlong)dVar46 + 0x1b74)) /
                *(float *)(lVar32 + 0x3624);
    local_950 = (fVar45 * *(float *)((longlong)dVar46 + 0x1b10)) / local_950;
    FUN_1401a51b0(&DAT_140764770,&local_990,fVar44 * 0.8);
    piVar21 = *(int **)(lVar32 + 0x20);
    piVar22 = piVar21;
    if (piVar21 == (int *)0x0) {
      piVar22 = (int *)(lVar32 + 0x28);
    }
    piVar31 = (int *)(lVar32 + 0x28);
    if (*piVar22 == 0) {
      piVar21 = (int *)FUN_140444220(&local_990);
    }
    fVar66 = fVar66 * *(float *)((longlong)dVar46 + 0x1b78) * 0.01;
    local_9c0 = fVar67 * fVar72 * 6.4e+07;
    fVar62 = fVar62 * fVar72 * 6.4e+07;
    local_944 = fVar66 * (float)local_990;
    fVar72 = 1.0;
    fVar67 = fVar66 * (float)local_988;
    local_970 = (double)CONCAT44(local_970._4_4_,fVar66 * local_990._4_4_);
    local_960 = (double)CONCAT44(local_960._4_4_,local_980 / 1000.0);
    if (local_9e8 != '\0') {
      if (piVar21 != (int *)0x0) {
        piVar31 = piVar21;
      }
      if (*piVar31 == 0) {
        dVar28 = (double)FUN_1405ea080(0x3fe921fb54442d18);
        fVar72 = fVar62 * 1e-06;
        if (0.0 <= fVar72) {
          fVar66 = 1.0;
          if (fVar72 <= 1.0) {
            fVar66 = fVar72;
          }
        }
        else {
          fVar66 = 0.0;
        }
        dVar28 = (double)FUN_1405ec200(1.0 - (double)fVar66,(double)(float)(1.0 / dVar28));
        fVar72 = 1.0 / (float)(1.0 - dVar28);
      }
    }
    piVar22 = *(int **)(lVar32 + 0x20);
    local_958 = fVar62 * DAT_1419fb884 * DAT_1419fb884;
    local_9c0 = local_9c0 * DAT_1419fb924 * DAT_1419fb924;
    if (piVar22 == (int *)0x0) {
      piVar22 = (int *)(lVar32 + 0x28);
    }
    if (*piVar22 == 0) {
      FUN_1405ec030();
      fVar62 = (float)FUN_1405eca10();
      fVar72 = local_9e0 * fVar62 * fVar72;
      local_9e0 = fVar72;
      if (local_9e8 != '\0') {
        local_9e0 = (float)FUN_1405eca10();
        local_9e0 = fVar72 * local_9e0;
      }
    }
    if ((cVar14 == '\0') || (local_9e8 == '\0')) {
      fVar72 = (float)FUN_1404e5340((longlong)dVar46 + 0x18a4);
      dVar28 = (double)fVar72;
    }
    else {
      dVar28 = ((double)*(float *)((longlong)dVar46 + 0x1af0) * 3.240779289444365e-14) /
               4.84813681109536e-06;
      auVar57._0_8_ = dVar28 * dVar28 * dVar28;
      auVar57._8_8_ = 0;
      if (auVar57._0_8_ < 0.0) {
        dVar28 = (double)FUN_14014eb10();
        dVar28 = dVar28 * 31556925.20304;
      }
      else {
        auVar54 = sqrtpd(ZEXT816(0x3ff0000000000000),auVar57);
        dVar28 = auVar54._0_8_ * 31556925.20304;
      }
    }
    local_988 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
    local_990 = (double)(*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480);
    if (*(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) < local_988) {
      local_990 = (double)((longlong)local_990 + -1);
    }
    dVar47 = (double)FUN_140440790(&local_990);
    dVar48 = (double)FUN_1405eb1f0();
    if (*(float *)((longlong)dVar46 + 0x1110) < 0.0) {
      fVar72 = (float)FUN_1405eeca0();
    }
    else {
      fVar72 = SQRT(*(float *)((longlong)dVar46 + 0x1110));
    }
    dVar49 = (double)FUN_1405eb1f0();
    local_990 = (dVar28 * 0.0001) / 86400.0;
    fVar66 = (*(float *)(param_2 + 0x214) - 10.0) / 10.0;
    local_938 = _DAT_140d8d000;
    lStack_930 = lRam0000000140d8d008;
    fVar62 = 0.0;
    if ((0.0 <= fVar66) && (fVar62 = 1.0, fVar66 <= 1.0)) {
      fVar62 = fVar66;
    }
    fVar66 = (3.0 - (fVar62 + fVar62)) * fVar62 * fVar62;
    fVar62 = (float)FUN_1404c5620();
    puVar39 = &DAT_1419b55b8;
    if (DAT_1419b55b0 != (undefined4 *)0x0) {
      puVar39 = DAT_1419b55b0;
    }
    local_714 = (float)((ulonglong)DAT_140855110 % (ulonglong)DAT_140e62244) / (float)DAT_140e62244;
    local_63c = (fVar62 * (fVar66 + fVar66) * DAT_1419fc2e4 * DAT_1419fc2e4) / local_9e0;
    local_704 = (float)local_920;
    local_708 = (float)local_928;
    local_6fc = local_980;
    local_6e4 = *(undefined4 *)((longlong)dVar46 + 0x1b20);
    local_6dc = (float)(((dVar47 * 86400.0) / (dVar28 * 135.0) - dVar48) * 256.0);
    local_6d8 = *puVar39;
    local_6e0 = (float)(((dVar47 * 86400.0) / ((double)fVar72 * 1000.0) - dVar49) * 256.0);
    local_6cc = (float)*(double *)((longlong)dVar46 + 0x1660);
    local_6d4 = *(undefined4 *)((longlong)dVar46 + 0x1b00);
    local_6c4 = local_950;
    local_6c0 = *(undefined4 *)((longlong)dVar46 + 0x1b18);
    local_6d0 = local_958;
    local_6b8 = *(undefined8 *)((longlong)dVar46 + 0x1b24);
    uStack_6b0 = *(undefined8 *)((longlong)dVar46 + 0x1b2c);
    local_6c8 = local_954;
    local_6bc = *(undefined4 *)((longlong)dVar46 + 0x1b1c);
    local_6a4 = *(undefined4 *)((longlong)dVar46 + 0x1b3c);
    local_6a8 = *(undefined4 *)((longlong)dVar46 + 0x1b34);
    local_6a0 = *(undefined4 *)((longlong)dVar46 + 0x1b38);
    local_69c = local_9c8;
    local_698 = local_94c;
    local_648 = (float)local_938 * local_63c;
    local_644 = local_938._4_4_ * local_63c;
    local_640 = (float)lStack_930 * local_63c;
    local_68c = *(undefined4 *)((longlong)dVar46 + 0x1b80);
    local_694 = local_948;
    local_690 = *(undefined4 *)((longlong)dVar46 + 0x1b7c);
    local_688 = (float)local_918;
    local_64c = 0x3f800000;
    local_680 = (float)local_908;
    local_684 = (float)local_910;
    local_678 = local_940;
    local_674 = local_9c0;
    local_670 = *(undefined4 *)((longlong)dVar46 + 0x1b6c);
    local_67c = *(undefined4 *)((longlong)dVar46 + 0x1b50);
    local_668 = local_944;
    local_66c = *(undefined4 *)((longlong)dVar46 + 0x1b68);
    local_65c = (float)(DAT_1419d5a48 * 0.019999999552965164);
    local_664 = local_970._0_4_;
    local_654 = local_978._0_4_;
    local_658 = local_9c4;
    local_650 = local_968._0_4_;
    local_718 = 1.0 / (float)DAT_140e6223c;
    local_710 = *(undefined4 *)((longlong)dVar46 + 0x1b14);
    local_70c = local_960._0_4_;
    local_700 = fVar45;
    local_6e8 = fVar44;
    local_660 = fVar67;
    if (local_9e7 == 0) {
      local_6f8 = *(float *)((longlong)dVar46 + 0x122c);
      local_6f4 = *(float *)((longlong)dVar46 + 0x1230);
      local_6f0 = CONCAT44(local_6f4 * local_6f4,local_6f8 * local_6f8);
    }
    else {
      local_6f8 = 1.0;
      local_6f0 = (ulonglong)(uint)(*(float *)((longlong)dVar46 + 0x1234) / 1.42953);
      local_6f4 = *(float *)((longlong)dVar46 + 0x1238) * 0.5;
    }
  }
  else {
    pfVar26 = *(float **)((longlong)param_1 + 0x610);
    if (pfVar26 == (float *)0x0) {
      local_708 = *(float *)((longlong)param_1 + 0x618);
      pfVar26 = (float *)((longlong)param_1 + 0x618);
    }
    else {
      local_708 = *pfVar26;
    }
    local_708 = 1.0 / local_708;
    local_6fc = *pfVar26;
    local_704 = 1.0;
    dVar46 = 9.999999717180685e-10;
    if (9.999999717180685e-10 <= (double)fVar72) {
      dVar46 = (double)fVar72;
    }
    local_700 = local_708;
    dVar46 = (double)FUN_1405efae0(dVar46 * 0.30000001192092896);
    local_6f8 = (float)dVar46;
    local_6f0 = 0;
    local_97c = 0.6 / *(float *)(lVar36 + 200);
    local_6f4 = fVar72;
  }
  local_9c8 = (float)*local_900;
  piVar22 = *(int **)(lVar32 + 0x280);
  local_9c0 = (float)*local_8f8;
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)(lVar32 + 0x288);
  }
  if (*piVar22 == 1) {
    pfVar26 = (float *)&DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      pfVar26 = DAT_141a0a578;
    }
    local_9c8 = local_9c8 * *pfVar26;
    local_9c0 = local_9c0 * *pfVar26;
  }
  pcVar25 = &DAT_14082c0d8;
  if (DAT_14082c0d0 != (char *)0x0) {
    pcVar25 = DAT_14082c0d0;
  }
  if (*pcVar25 == '\0') {
    piVar22 = *(int **)(lVar32 + 0x20);
    if (piVar22 == (int *)0x0) {
      piVar22 = (int *)(lVar32 + 0x28);
    }
    if (*piVar22 != 0) {
      uVar64 = *(undefined4 *)(lVar32 + 0x35d4);
    }
  }
  local_868 = (float)local_5e8;
  fStack_864 = (float)dStack_5e0;
  fStack_860 = (float)local_5b8;
  fStack_85c = (float)dStack_5b0;
  local_858 = (float)local_5f8;
  fStack_854 = (float)dStack_5f0;
  fStack_850 = (float)local_5a8;
  fStack_84c = (float)dStack_5a0;
  local_848 = (float)local_5d8;
  fStack_844 = (float)dStack_5d0;
  fStack_840 = (float)local_5c8;
  fStack_83c = (float)dStack_5c0;
  fVar72 = (float)(double)local_368._0_8_;
  fVar45 = (float)(double)local_368._8_8_;
  local_8a8._4_4_ = fStack_864;
  local_8a8._0_4_ = local_868;
  local_8a8._8_4_ = fStack_860;
  local_8a8._12_4_ = fStack_85c;
  local_898._4_4_ = fStack_854;
  local_898._0_4_ = local_858;
  local_898._8_4_ = fStack_850;
  local_898._12_4_ = fStack_84c;
  local_888._4_4_ = fStack_844;
  local_888._0_4_ = local_848;
  local_888._8_4_ = fStack_840;
  local_888._12_4_ = fStack_83c;
  auVar51._0_8_ = CONCAT44(fVar45,fVar72) << 0x20;
  auVar51._8_4_ = fVar45;
  local_878._0_8_ = auVar51._4_8_;
  local_878._8_4_ = (float)local_418;
  local_878._12_4_ = (float)dStack_410;
  auVar52._0_8_ = CONCAT44(fVar45,fVar72) << 0x20;
  auVar52._8_4_ = fVar45;
  local_838._0_8_ = auVar52._4_8_;
  local_838._8_4_ = (float)local_418;
  local_838._12_4_ = (float)dStack_410;
  local_598._4_4_ = fStack_864;
  local_598._0_4_ = local_868;
  uStack_590._0_4_ = fStack_860;
  uStack_590._4_4_ = fStack_85c;
  local_588._4_4_ = fStack_854;
  local_588._0_4_ = local_858;
  uStack_580._0_4_ = fStack_850;
  uStack_580._4_4_ = fStack_84c;
  local_578._4_4_ = fStack_844;
  local_578._0_4_ = local_848;
  uStack_570._0_4_ = fStack_840;
  uStack_570._4_4_ = fStack_83c;
  local_9c4 = (float)uVar64;
  local_568 = local_838;
  local_368 = ZEXT416((uint)fVar72);
  uVar19 = FUN_140022320(local_368,&DAT_141a0c510,&local_498);
  uVar19 = FUN_140022320(&local_518,uVar19,&DAT_141a0c510);
  FUN_14002ae40(&local_418,uVar19);
  puVar39 = local_9d0;
  local_748 = local_3f8;
  uStack_740 = uStack_3f0;
  local_768 = local_418;
  dStack_760 = dStack_410;
  local_758 = local_408;
  uStack_750 = uStack_400;
  if (local_9d0 == (undefined4 *)0x0) {
    local_738 = 0.0;
  }
  else {
    local_738 = local_9c4;
  }
  local_72c = local_9d8;
  local_734 = local_9a0._0_4_;
  local_724 = local_97c;
  local_71c = local_9b8._0_4_;
  local_730 = 0;
  local_728 = 0x3f800000;
  local_720 = 0;
  if (DAT_14082d008 == (undefined4 *)0x0) {
    local_62c = DAT_14082d010;
  }
  else {
    local_62c = *DAT_14082d008;
  }
  local_638 = local_9c8;
  local_630 = local_9e0;
  local_634 = local_9c0;
  local_600 = DAT_1419d5a7c + DAT_1419d5a78;
  puVar23 = (undefined8 *)((longlong)*(int *)(lVar32 + 0x1d44) * 0x54 + 0x9830 + lVar32);
  local_618 = *puVar23;
  uStack_610 = puVar23[1];
  local_608 = -DAT_1419d5a78;
  local_604 = -DAT_1419d5a70;
  local_5fc = DAT_1419d5a74 + DAT_1419d5a70;
  if (DAT_14080817c == 0) {
    uVar19 = FUN_14003ea10(&local_498,&local_2e8);
    FUN_14002af10(local_598,uVar19);
    local_7a8 = local_598;
    uStack_7a0 = uStack_590;
    local_798 = local_588;
    uStack_790 = uStack_580;
  }
  else {
    uStack_590 = (double)uRam00000001419d52c8;
    local_598 = (undefined1  [8])_DAT_1419d52c0;
    uStack_580 = (double)uRam00000001419d52d8;
    local_588 = (undefined1  [8])_DAT_1419d52d0;
    uStack_570 = (double)uRam00000001419d52e8;
    local_578 = (undefined1  [8])_DAT_1419d52e0;
    local_568._8_8_ = uRam00000001419d52f8;
    local_568._0_8_ = _DAT_1419d52f0;
    local_7a8 = _DAT_1419d52c0;
    uStack_7a0 = uRam00000001419d52c8;
    local_798 = _DAT_1419d52d0;
    uStack_790 = uRam00000001419d52d8;
  }
  cVar14 = local_9e6;
  local_778 = local_568._0_8_;
  uStack_770 = local_568._8_8_;
  local_788 = local_578;
  uStack_780 = uStack_570;
  if ((local_9e6 == '\0') && (piVar18 != (int *)0x0)) {
    iVar33 = piVar18[5];
    iVar27 = piVar18[0x14];
  }
  else {
    iVar33 = 0xde1;
    iVar27 = DAT_140e62864;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,iVar33,iVar27);
  if (puVar39 == (undefined4 *)0x0) {
    uVar64 = 0;
  }
  else {
    uVar64 = puVar39[0x59c];
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0x8513,uVar64);
  if (local_9b0 == 0.0) {
    uVar64 = 0;
  }
  else {
    uVar64 = *(undefined4 *)((longlong)local_9b0 + 0x1670);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0x8513,uVar64);
  if (DAT_141a01fe0 == (char *)0x0) {
    cVar15 = DAT_141a01fe8;
  }
  else {
    cVar15 = *DAT_141a01fe0;
  }
  uVar64 = DAT_140e622e4;
  if (cVar15 != '\0') {
    uVar64 = DAT_140e62394;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,uVar64);
  (*(code *)PTR_FUN_14075f6a8)(0x84c4,0x806f,DAT_140e62234);
  (*(code *)PTR_FUN_14075f6a8)(0x84c5,0xde0,DAT_140764c2c);
  iVar33 = local_9dc;
  if (local_9dc != 0) {
    uVar19 = 0xde1;
    if (local_9e2 != 0) {
      uVar19 = 0x9100;
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c8,uVar19,*local_8f0);
  }
  if ((DAT_140807ed4 != '\0') && (DAT_1419f8a80 == *(longlong *)(param_2 + 0x40))) {
    _DAT_1419f8be0 = (undefined4 *)0x0;
    _DAT_1419f8be8 = (undefined4 *)0x0;
  }
  glCullFace(0x405);
  if (cVar14 == '\0') {
    glDisable(0xbe2);
  }
  else {
    glEnable();
    glBlendFunc(1);
  }
  piVar18 = &DAT_14082cdb0;
  if (DAT_14082cda8 != (int *)0x0) {
    piVar18 = DAT_14082cda8;
  }
  if (*piVar18 != *(int *)((longlong)param_1 + 0xa64)) {
    iVar33 = 0;
    puVar39 = &DAT_140e5a538;
    do {
      if (((byte)iVar33 & 0xc) == 8) {
        FUN_1402cc690(puVar39);
      }
      iVar33 = iVar33 + 1;
      puVar39 = puVar39 + 0x44;
    } while (iVar33 < 0x40);
    piVar18 = &DAT_14082cdb0;
    if (DAT_14082cda8 != (int *)0x0) {
      piVar18 = DAT_14082cda8;
    }
    *(int *)((longlong)param_1 + 0xa64) = *piVar18;
    iVar33 = local_9dc;
  }
  if ((cVar14 == '\0') && (DAT_14082c210 != '\0')) {
    pcVar25 = &DAT_141a00298;
    if (DAT_141a00290 != (char *)0x0) {
      pcVar25 = DAT_141a00290;
    }
    if (*pcVar25 != '\0') goto LAB_140272f78;
    local_a08 = param_2 + 8;
    local_a00 = local_990;
    local_9b8 = (double)CONCAT44(local_9b8._4_4_,2);
    FUN_14018f9f0(&DAT_14082c210,&local_8d8,local_998,&local_9b8);
    cVar15 = DAT_1419fb929;
    cVar14 = DAT_1419fb889;
    lVar36 = DAT_1408300e8;
    if (DAT_14082c224 == 3) {
      if (iVar33 == 0) {
        if (DAT_1419fb888 == '\0') {
          DAT_1419fb889 = '\0';
        }
        if (cVar14 == '\0') {
          if (DAT_1419fb928 == '\0') {
            DAT_1419fb929 = '\0';
          }
          if (cVar15 == '\0') goto LAB_140272f8b;
        }
      }
      *(undefined1 *)(DAT_1408300e8 + 0x17f0) = 1;
      *(uint *)(lVar36 + 0x17ec) = DAT_140855110;
    }
  }
  else {
LAB_140272f78:
    DAT_14082c228 = 1;
    DAT_14082c224 = 0;
  }
LAB_140272f8b:
  bVar43 = DAT_14082c224 == 0;
  uVar16 = 0;
  if (DAT_14082c224 != 0) {
    uVar16 = 4;
  }
  uVar17 = uVar16 | 0x10;
  if (local_9e2 == 0) {
    uVar17 = uVar16;
  }
  uVar16 = uVar17;
  if ((bVar43) && (local_9e5 != '\0')) {
    uVar16 = uVar17 | 0x10;
  }
  uVar37 = uVar16 | 0x20;
  if (local_9e8 == '\0') {
    uVar37 = uVar16;
  }
  if (iVar33 == 0) {
    uVar16 = uVar37;
    if (local_9e4 == '\0') {
      uVar16 = uVar37 | 1;
      if (local_9e7 != 0) {
        uVar16 = uVar37 | 2;
      }
    }
  }
  else {
    uVar16 = uVar37 | 3;
  }
  local_9d0 = (undefined4 *)0x0;
  uVar19 = FUN_1402d2ed0(uVar17,&local_9d0,uVar16,8);
  if (local_9d0 == (undefined4 *)0x0) {
    FUN_1402d2ed0(uVar19,&local_9d0,uVar16 & 0xffffffcf,8);
  }
  puVar39 = local_9d0;
  cVar14 = local_9e8;
  if ((DAT_140807ed4 != '\0') && (DAT_1419f8a80 == *(longlong *)(param_2 + 0x40))) {
    _DAT_1419f8be0 = local_9d0;
  }
  if ((local_9d0 != (undefined4 *)0x0) && (iVar33 = 0, 0 < DAT_14082c228)) {
    lVar36 = 0;
    do {
      cVar15 = FUN_14018f450(&DAT_14082c210,iVar33);
      if (cVar15 != '\0') {
        FUN_14018f300(&DAT_14082c210,iVar33);
        local_558 = dStack_3d8;
        local_598 = (undefined1  [8])local_3e8;
        uStack_590 = dStack_3c8;
        local_548 = local_398;
        local_578 = (undefined1  [8])dStack_3e0;
        uStack_570 = local_3c0;
        local_358 = 0.0;
        dStack_350 = 0.0;
        local_338 = 0.0;
        dStack_330 = 0.0;
        local_550 = local_3b8;
        uStack_580 = 0.0;
        local_588 = (undefined1  [8])local_3a8;
        local_568._8_8_ = 0;
        local_568._0_8_ = dStack_3a0;
        local_540 = 0.0;
        local_538 = 0.0;
        dStack_530 = 0.0;
        local_368 = ZEXT816(0x3ff0000000000000);
        local_318 = 1.0;
        dStack_310 = 0.0;
        local_528 = 0.0;
        dStack_520 = 1.0;
        local_308 = -dStack_388;
        dStack_300 = -dStack_380;
        local_2f8 = -dStack_378;
        local_348 = 0.0;
        dStack_340 = 1.0;
        local_2f0 = 1.0;
        local_328 = 0.0;
        dStack_320 = 0.0;
        uVar19 = FUN_140023920(local_168,&DAT_1419d4920,local_368);
        uVar19 = FUN_140023920(local_268,uVar19,local_598);
        FUN_140023920(&local_498,uVar19,&DAT_141a0c480);
        lVar38 = DAT_1408300f0;
        lVar32 = DAT_1408300e8;
        if (DAT_14082c224 == 3) {
          *(double *)(DAT_1408300e8 + 0x1818) = local_498;
          *(double *)(lVar32 + 0x1820) = dStack_490;
          *(double *)(lVar32 + 0x1828) = local_488;
          *(double *)(lVar32 + 0x1830) = dStack_480;
          *(double *)(lVar32 + 0x1838) = local_478;
          *(double *)(lVar32 + 0x1840) = dStack_470;
          *(double *)(lVar32 + 0x1848) = local_468;
          *(double *)(lVar32 + 0x1850) = dStack_460;
          *(double *)(lVar32 + 0x1858) = local_458;
          *(double *)(lVar32 + 0x1860) = dStack_450;
          *(double *)(lVar32 + 0x1868) = local_448;
          *(double *)(lVar32 + 0x1870) = dStack_440;
          *(double *)(lVar32 + 0x1878) = local_438;
          *(double *)(lVar32 + 0x1880) = dStack_430;
          *(double *)(lVar32 + 0x1888) = local_428;
          *(double *)(lVar32 + 0x1890) = dStack_420;
        }
        else if (DAT_14082c224 == 4) {
          *(double *)(DAT_1408300f0 + 0x1d10) = local_498;
          *(double *)(lVar38 + 0x1d18) = dStack_490;
          *(double *)(lVar38 + 0x1d20) = local_488;
          *(double *)(lVar38 + 0x1d28) = dStack_480;
          *(double *)(lVar38 + 0x1d30) = local_478;
          *(double *)(lVar38 + 0x1d38) = dStack_470;
          *(double *)(lVar38 + 0x1d40) = local_468;
          *(double *)(lVar38 + 0x1d48) = dStack_460;
          *(double *)(lVar38 + 0x1d50) = local_458;
          *(double *)(lVar38 + 0x1d58) = dStack_450;
          *(double *)(lVar38 + 0x1d60) = local_448;
          *(double *)(lVar38 + 0x1d68) = dStack_440;
          *(double *)(lVar38 + 0x1d70) = local_438;
          *(double *)(lVar38 + 0x1d78) = dStack_430;
          *(double *)(lVar38 + 0x1d80) = local_428;
          *(double *)(lVar38 + 0x1d88) = dStack_420;
        }
        uStack_4dc = 0x3f800000;
        dStack_4f0 = 5.26354424712089e-315;
        uStack_504 = 0x3f800000;
        uStack_500 = 0;
        local_518 = 5.26354424712089e-315;
        uStack_4e4 = 0;
        uStack_4e0 = 0;
        local_4e8 = 0;
        local_4f8 = 0;
        uStack_4fc = 0;
        uStack_50c = 0;
        uStack_508 = 0;
        uStack_510 = 0;
        uStack_49c = 0x3f800000;
        uStack_4b0 = 0x3f800000;
        uStack_4c8._4_4_ = 0x3f800000;
        uStack_4c0 = 0;
        local_4d8 = 0x3f800000;
        uStack_4a4 = 0;
        uStack_4a0 = 0;
        local_4a8 = 0;
        local_4b8 = 0;
        uStack_4bc = 0;
        uStack_4cc = 0;
        uStack_4c8._0_4_ = 0;
        uStack_4d0 = 0;
        local_9d0 = (undefined4 *)(local_498 * 536870913.0 - (local_498 * 536870913.0 - local_498));
        local_9b8 = dStack_490 * 536870913.0 - (dStack_490 * 536870913.0 - dStack_490);
        local_9a0 = local_488 * 536870913.0 - (local_488 * 536870913.0 - local_488);
        local_960 = dStack_480 * 536870913.0 - (dStack_480 * 536870913.0 - dStack_480);
        local_968 = local_478 * 536870913.0 - (local_478 * 536870913.0 - local_478);
        local_978 = dStack_470 * 536870913.0 - (dStack_470 * 536870913.0 - dStack_470);
        local_970 = local_468 * 536870913.0 - (local_468 * 536870913.0 - local_468);
        local_9b0 = dStack_460 * 536870913.0 - (dStack_460 * 536870913.0 - dStack_460);
        local_558 = local_458 * 536870913.0 - (local_458 * 536870913.0 - local_458);
        local_550 = dStack_450 * 536870913.0 - (dStack_450 * 536870913.0 - dStack_450);
        local_548 = local_448 * 536870913.0 - (local_448 * 536870913.0 - local_448);
        local_540 = dStack_440 * 536870913.0 - (dStack_440 * 536870913.0 - dStack_440);
        local_538 = local_438 * 536870913.0 - (local_438 * 536870913.0 - local_438);
        dStack_530 = dStack_430 * 536870913.0 - (dStack_430 * 536870913.0 - dStack_430);
        local_528 = local_428 * 536870913.0 - (local_428 * 536870913.0 - local_428);
        dStack_520 = dStack_420 * 536870913.0 - (dStack_420 * 536870913.0 - dStack_420);
        local_368._8_8_ = dStack_490 - local_9b8;
        local_368._0_8_ = local_498 - (double)local_9d0;
        local_358 = local_488 - local_9a0;
        dStack_350 = dStack_480 - local_960;
        local_348 = local_478 - local_968;
        local_2f0 = dStack_420 - dStack_520;
        dStack_320 = dStack_450 - local_550;
        dStack_340 = dStack_470 - local_978;
        local_318 = local_448 - local_548;
        dStack_310 = dStack_440 - local_540;
        local_308 = local_438 - local_538;
        dStack_300 = dStack_430 - dStack_530;
        local_2f8 = local_428 - local_528;
        local_338 = local_468 - local_970;
        dStack_330 = dStack_460 - local_9b0;
        local_328 = local_458 - local_558;
        iVar27 = DAT_14082c224;
        local_588 = (undefined1  [8])local_9a0;
        uStack_580 = local_960;
        local_578 = (undefined1  [8])local_968;
        uStack_570 = local_978;
        local_568._0_8_ = local_970;
        local_568._8_8_ = local_9b0;
        local_598 = (undefined1  [8])local_9d0;
        uStack_590 = local_9b8;
        FUN_140443c30(local_598,&local_518);
        FUN_140443c30(local_368,&local_4d8);
        uStack_820 = CONCAT44(uStack_50c,uStack_510);
        local_818 = CONCAT44(uStack_504,uStack_508);
        uStack_810 = CONCAT44(uStack_4fc,uStack_500);
        local_7f8 = CONCAT44(uStack_4e4,local_4e8);
        uStack_7f0 = CONCAT44(uStack_4dc,uStack_4e0);
        local_808 = local_4f8;
        dStack_800 = dStack_4f0;
        uStack_7e0 = CONCAT44(uStack_4cc,uStack_4d0);
        local_7d8 = (double)CONCAT44(uStack_4c8._4_4_,(undefined4)uStack_4c8);
        uStack_7d0 = CONCAT44(uStack_4bc,uStack_4c0);
        local_7b8 = CONCAT44(uStack_4a4,local_4a8);
        uStack_7b0 = CONCAT44(uStack_49c,uStack_4a0);
        local_7e8 = local_4d8;
        local_7c8 = local_4b8;
        uStack_7c0 = uStack_4b0;
        uStack_590 = (double)uRam00000001407ec838;
        local_598 = (undefined1  [8])_DAT_1407ec830;
        uStack_580 = (double)uRam00000001407ec848;
        local_588 = (undefined1  [8])_DAT_1407ec840;
        uStack_570 = (double)uRam00000001407ec858;
        local_578 = (undefined1  [8])_DAT_1407ec850;
        local_568._8_8_ = uRam00000001407ec868;
        local_568._0_8_ = _DAT_1407ec860;
        local_8a8._8_8_ = uRam00000001407ec838;
        local_8a8._0_8_ = _DAT_1407ec830;
        local_898._8_8_ = uRam00000001407ec848;
        local_898._0_8_ = _DAT_1407ec840;
        local_888._8_8_ = uRam00000001407ec858;
        local_888._0_8_ = _DAT_1407ec850;
        local_828 = local_518;
        local_878._8_8_ = uRam00000001407ec868;
        local_878._0_8_ = _DAT_1407ec860;
        if (iVar27 == 3) {
          local_608 = *(float *)(DAT_1408300e8 + 0x1808);
          local_604 = *(float *)(DAT_1408300e8 + 0x180c);
          local_600 = *(float *)(DAT_1408300e8 + 0x1810);
          local_5fc = *(float *)(DAT_1408300e8 + 0x1814);
        }
        else if (iVar27 == 4) {
          local_608 = *(float *)(DAT_1408300f0 + 0x1720);
          local_604 = *(float *)(DAT_1408300f0 + 0x1724);
          local_600 = *(float *)(DAT_1408300f0 + 0x1728);
          local_5fc = *(float *)(DAT_1408300f0 + 0x172c);
        }
        else {
          local_604 = -DAT_1419d5a70;
          local_600 = DAT_1419d5a7c + DAT_1419d5a78;
          local_5fc = DAT_1419d5a74 + DAT_1419d5a70;
          local_608 = -DAT_1419d5a78;
        }
        puVar23 = (undefined8 *)FUN_140195db0();
        lVar32 = 5;
        puVar13 = (undefined8 *)local_8a8;
        do {
          puVar29 = puVar13;
          puVar24 = puVar23;
          uVar19 = puVar29[1];
          uVar7 = puVar29[2];
          uVar8 = puVar29[3];
          *puVar24 = *puVar29;
          puVar24[1] = uVar19;
          uVar19 = puVar29[4];
          uVar9 = puVar29[5];
          puVar24[2] = uVar7;
          puVar24[3] = uVar8;
          uVar7 = puVar29[6];
          uVar8 = puVar29[7];
          puVar24[4] = uVar19;
          puVar24[5] = uVar9;
          uVar19 = puVar29[8];
          uVar9 = puVar29[9];
          puVar24[6] = uVar7;
          puVar24[7] = uVar8;
          uVar7 = puVar29[10];
          uVar8 = puVar29[0xb];
          puVar24[8] = uVar19;
          puVar24[9] = uVar9;
          uVar19 = puVar29[0xc];
          uVar9 = puVar29[0xd];
          puVar24[10] = uVar7;
          puVar24[0xb] = uVar8;
          uVar7 = puVar29[0xe];
          uVar8 = puVar29[0xf];
          puVar24[0xc] = uVar19;
          puVar24[0xd] = uVar9;
          puVar24[0xe] = uVar7;
          puVar24[0xf] = uVar8;
          lVar32 = lVar32 + -1;
          puVar23 = puVar24 + 0x10;
          puVar13 = puVar29 + 0x10;
        } while (lVar32 != 0);
        uVar8 = puVar29[0x11];
        uVar19 = puVar29[0x12];
        uVar7 = puVar29[0x13];
        puVar24[0x10] = puVar29[0x10];
        puVar24[0x11] = uVar8;
        uVar8 = puVar29[0x14];
        uVar9 = puVar29[0x15];
        puVar24[0x12] = uVar19;
        puVar24[0x13] = uVar7;
        puVar24[0x14] = uVar8;
        puVar24[0x15] = uVar9;
        (*DAT_1408026a0)(*puVar39);
        FUN_140331400(&DAT_140e6349c);
        if ((puVar39[4] & 4) != 0) {
          puVar39[4] = puVar39[4] & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((*(byte *)(puVar39 + 4) & 0x10) != 0) {
          lVar32 = FUN_1402d2860(puVar39);
          if (lVar32 != *(longlong *)(puVar39 + 0xe)) {
            *(longlong *)(puVar39 + 0xe) = lVar32;
            FUN_1402cc690(puVar39);
            puVar39[0x12] = puVar39[0x12] & 0xf8000008;
            puVar39[0x12] = puVar39[0x12] | 8;
            FUN_1402cd450(puVar39);
          }
          puVar39[4] = puVar39[4] & 0xffffffef;
        }
        if (DAT_14082c224 == 3) {
          *(undefined1 *)(DAT_1408300e8 + 0x17f0) = 0;
        }
        else if (DAT_14082c224 == 4) {
          pbVar1 = (byte *)(lVar36 + 0x1758 + DAT_1408300f0);
          *pbVar1 = *pbVar1 & 0xfd;
        }
        FUN_14018ef10(&DAT_14082c210,iVar33);
        uStack_4c8 = (double)CONCAT44(uStack_4c8._4_4_,(undefined4)uStack_4c8);
        if (cVar14 != '\0') {
          pcVar25 = &DAT_14082c988;
          if (DAT_14082c980 != (char *)0x0) {
            pcVar25 = DAT_14082c980;
          }
          uStack_4c8 = (double)CONCAT44(uStack_4c8._4_4_,(undefined4)uStack_4c8);
          if (*pcVar25 != '\0') {
            FUN_14018e6b0(&DAT_14082c210,iVar33,0x80);
          }
        }
      }
      iVar33 = iVar33 + 1;
      lVar36 = lVar36 + 0xe0;
    } while (iVar33 < DAT_14082c228);
    param_2 = local_8e0;
  }
  if (bVar43) {
    piVar18 = local_9a8;
    goto LAB_140274163;
  }
  glEnable(0xbe2);
  glBlendFunc(0x302,0x303);
  piVar18 = local_9a8;
  if (DAT_14082c224 == 0) {
    puVar34 = &DAT_14082ff14;
    uVar42 = (ulonglong)*(float *)(DAT_14080b510 + 0x3588);
    uVar41 = (ulonglong)*(float *)(DAT_14080b510 + 0x358c);
  }
  else if (DAT_14082c224 == 1) {
    uVar42 = (ulonglong)DAT_14082ff88;
    puVar34 = &DAT_140830068;
    uVar41 = (ulonglong)DAT_14082ff8c;
  }
  else if (DAT_14082c224 == 2) {
    uVar42 = (ulonglong)DAT_14082ff3c;
    puVar34 = &DAT_14082ff70;
    uVar41 = (ulonglong)DAT_14082ff40;
  }
  else if (DAT_14082c224 == 3) {
    uVar42 = (ulonglong)*(uint *)(DAT_1408300e8 + 0x1764);
    puVar34 = (undefined *)(DAT_1408300e8 + 0x1798);
    uVar41 = (ulonglong)*(uint *)(DAT_1408300e8 + 0x1768);
  }
  else if (DAT_14082c224 == 4) {
    uVar42 = (ulonglong)*(uint *)(DAT_1408300f0 + 0x16d4);
    uVar41 = (ulonglong)*(uint *)(DAT_1408300f0 + 0x16d8);
    puVar34 = (undefined *)(DAT_1408300f0 + 0x1708);
  }
  else {
    uVar41 = (ulonglong)local_9b8 & 0xffffffff;
    uVar42 = (ulonglong)local_9b8 & 0xffffffff;
    puVar34 = local_8e0;
  }
  if ((local_9e6 == '\0') && (local_9a8 != (int *)0x0)) {
    iVar33 = local_9a8[5];
  }
  else {
    iVar33 = 0xde1;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,iVar33);
  pcVar25 = &DAT_14082c988;
  if (DAT_14082c980 != (char *)0x0) {
    pcVar25 = DAT_14082c980;
  }
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c6,0xde1,*(undefined4 *)(puVar34 + (-(uint)(*pcVar25 != '\0') & 8)));
  (*(code *)PTR_FUN_14075f6a8)(0x84c7,0xde1,*(undefined4 *)(puVar34 + 4));
  uVar17 = (uint)local_9e2 * 0x10 + 8;
  uVar16 = uVar17 | 0x10;
  if (local_9e5 == '\0') {
    uVar16 = uVar17;
  }
  uVar17 = uVar16 | 0x20;
  if (local_9e8 == '\0') {
    uVar17 = uVar16;
  }
  if (local_9dc == 0) {
    uVar37 = uVar17;
    if (local_9e4 == '\0') {
      uVar37 = uVar17 | 1;
      if (local_9e7 != 0) {
        uVar37 = uVar17 | 2;
      }
    }
  }
  else {
    uVar37 = uVar17 | 3;
  }
  local_9d0 = (undefined4 *)0x0;
  uVar19 = FUN_1402d2ed0(uVar16,&local_9d0,uVar37,8);
  if (local_9d0 == (undefined4 *)0x0) {
    FUN_1402d2ed0(uVar19,&local_9d0,uVar37 & 0xffffffcf,8);
  }
  puVar39 = local_9d0;
  if ((DAT_140807ed4 != '\0') && (DAT_1419f8a80 == *(longlong *)(param_2 + 0x40))) {
    _DAT_1419f8be8 = local_9d0;
  }
  if (local_9d0 == (undefined4 *)0x0) goto LAB_140274163;
  if (DAT_14082c224 == 3) {
    local_498 = *(double *)(DAT_1408300e8 + 0x1818);
    dStack_490 = *(double *)(DAT_1408300e8 + 0x1820);
    local_488 = *(double *)(DAT_1408300e8 + 0x1828);
    dStack_480 = *(double *)(DAT_1408300e8 + 0x1830);
    local_478 = *(double *)(DAT_1408300e8 + 0x1838);
    dStack_470 = *(double *)(DAT_1408300e8 + 0x1840);
    local_468 = *(double *)(DAT_1408300e8 + 0x1848);
    dStack_460 = *(double *)(DAT_1408300e8 + 0x1850);
    local_458 = *(double *)(DAT_1408300e8 + 0x1858);
    dStack_450 = *(double *)(DAT_1408300e8 + 0x1860);
    local_448 = *(double *)(DAT_1408300e8 + 0x1868);
    dStack_440 = *(double *)(DAT_1408300e8 + 0x1870);
    local_438 = *(double *)(DAT_1408300e8 + 0x1878);
    dStack_430 = *(double *)(DAT_1408300e8 + 0x1880);
    local_428 = *(double *)(DAT_1408300e8 + 0x1888);
    dStack_420 = *(double *)(DAT_1408300e8 + 0x1890);
    FUN_14003f100(&local_518,&local_498);
    uStack_820 = CONCAT44(uStack_50c,uStack_510);
    local_818 = CONCAT44(uStack_504,uStack_508);
    uStack_810 = CONCAT44(uStack_4fc,uStack_500);
    local_7f8 = CONCAT44(uStack_4e4,local_4e8);
    uStack_7f0 = CONCAT44(uStack_4dc,uStack_4e0);
    local_808 = local_4f8;
    dStack_800 = dStack_4f0;
    uStack_7e0 = CONCAT44(uStack_4cc,uStack_4d0);
    uStack_590 = (double)uStack_7e0;
    local_598 = (undefined1  [8])local_4d8;
    local_7d8 = uStack_4c8;
    uStack_7d0 = CONCAT44(uStack_4bc,uStack_4c0);
    uStack_580 = (double)uStack_7d0;
    local_588 = (undefined1  [8])uStack_4c8;
    uStack_570 = (double)uStack_4b0;
    local_578 = (undefined1  [8])local_4b8;
    local_7b8 = CONCAT44(uStack_4a4,local_4a8);
    uStack_7b0 = CONCAT44(uStack_49c,uStack_4a0);
    local_568._8_8_ = uStack_7b0;
    local_568._0_8_ = local_7b8;
    local_7e8 = local_4d8;
    local_7c8 = local_4b8;
    uStack_7c0 = uStack_4b0;
    local_828 = local_518;
  }
  if (DAT_14082c224 == 3) {
    pdVar20 = (double *)FUN_140302840(DAT_1408300e8,local_268);
LAB_140273fba:
    FUN_140023920(&local_518,pdVar20,&local_2e8);
  }
  else {
    if (DAT_14082c224 == 4) {
      FUN_140023920(&local_498,&DAT_1407f4760,&DAT_1419d4810);
      pdVar20 = &local_498;
      goto LAB_140273fba;
    }
    local_518 = 1.0;
    uStack_510 = 0;
    uStack_50c = 0;
    uStack_508 = 0;
    uStack_504 = 0;
    uStack_500 = 0;
    uStack_4fc = 0;
    local_4f8 = 0;
    dStack_4f0 = 1.0;
    local_4e8 = 0;
    uStack_4e4 = 0;
    uStack_4e0 = 0;
    uStack_4dc = 0;
    local_4d8 = 0;
    uStack_4d0 = 0;
    uStack_4cc = 0;
    uStack_4c8 = 1.0;
    uStack_4c0 = 0;
    uStack_4bc = 0;
    local_4b8 = 0;
    uStack_4b0 = 0;
    local_4a8 = 0;
    uStack_4a4 = 0;
    uStack_4a0 = 0;
    uStack_49c = 0x3ff00000;
  }
  FUN_14002af10(local_598,&local_518);
  local_888 = _local_578;
  local_878 = local_568;
  local_8a8 = _local_598;
  local_898 = _local_588;
  if (DAT_14082c224 == 3) {
    local_730 = 0x3f800000;
  }
  local_628 = (float)(uVar42 & 0xffffffff);
  local_624 = (float)(uVar41 & 0xffffffff);
  local_620 = 1.0 / local_628;
  local_61c = 1.0 / local_624;
  iVar33 = DAT_14082c224 + -3;
  if (iVar33 == 0) {
    local_608 = *(float *)(DAT_1408300e8 + 0x1808);
    local_604 = *(float *)(DAT_1408300e8 + 0x180c);
    local_600 = *(float *)(DAT_1408300e8 + 0x1810);
    local_5fc = *(float *)(DAT_1408300e8 + 0x1814);
  }
  else if (iVar33 == 1) {
    local_608 = *(float *)(DAT_1408300f0 + 0x1720);
    local_604 = *(float *)(DAT_1408300f0 + 0x1724);
    local_600 = *(float *)(DAT_1408300f0 + 0x1728);
    local_5fc = *(float *)(DAT_1408300f0 + 0x172c);
  }
  else {
    local_604 = -DAT_1419d5a70;
    local_600 = DAT_1419d5a7c + DAT_1419d5a78;
    local_5fc = DAT_1419d5a74 + DAT_1419d5a70;
    local_608 = -DAT_1419d5a78;
  }
  FUN_14003f050(iVar33,local_8a8);
  FUN_14032b890(DAT_14080b510,0);
  (*DAT_1408026a0)(*puVar39);
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(puVar39);
  FUN_14032b8f0(DAT_14080b510);
LAB_140274163:
  glCullFace(0x405);
  glEnable(0xbe2);
  if (local_9e6 == '\0') {
    if (piVar18 != (int *)0x0) {
      FUN_140300420(piVar18);
      pcVar25 = *(char **)(DAT_14080b510 + 0x2518);
      if (pcVar25 == (char *)0x0) {
        pcVar25 = (char *)(DAT_14080b510 + 0x2520);
      }
      if (*pcVar25 != '\0') {
        FUN_140300490(piVar18);
      }
    }
  }
  else {
    glBlendFunc(1);
  }
  FUN_14030fb00(L"seBillboardEffect::DrawBlackHole");
  FUN_1401e3e70(&PTR_s_RenderWarpTime_140799d80);
  return;
}



/* 140274730  FUN_140274730  size=296 */

/* [analysis] engine; 296 bytes, 52 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140274730(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x850),0x108,2,FUN_1402d3150);
  FUN_14001b890(param_1 + 0x820);
  FUN_14001b7b0(param_1 + 0x800);
  FUN_14001b7b0(param_1 + 0x7e0);
  FUN_14001b890(param_1 + 0x6f0);
  FUN_14001b7b0(param_1 + 0x6d0);
  FUN_14001b7b0(param_1 + 0x6b0);
  FUN_14001b890(param_1 + 0x5c0);
  FUN_14001b7b0(param_1 + 0x5a0);
  FUN_14001b7b0(param_1 + 0x580);
  FUN_14001b890(param_1 + 0x490);
  FUN_14001b7b0(param_1 + 0x470);
  FUN_14001b7b0(param_1 + 0x450);
  FUN_14001b890(param_1 + 0x360);
  FUN_14001b7b0(param_1 + 0x340);
  FUN_14001b7b0(param_1 + 800);
  FUN_14001b890(param_1 + 0x230);
  FUN_14001b7b0(param_1 + 0x210);
  FUN_14001b7b0(param_1 + 0x1f0);
  FUN_14001b890(param_1 + 0x100);
  FUN_14001b7b0(param_1 + 0xe0);
  FUN_14001b7b0(param_1 + 0xc0);
  return;
}



/* 140274860  FUN_140274860  size=550 */

/* [analysis] engine; 550 bytes, 107 instrs, 0 branches; text: "WarpPrecision" "BlackHoleQuality"
   "ShipWarpQuality" "BlackHoleWarpRadius" "WormholeWarpRadius" "ShipWarpRadius"; callers: 0,
   callees: 3 */

undefined * FUN_140274860(void)

{
  FUN_1405a4a00(&DAT_140d8dd70,"WarpPrecision",0x3f000000,0,0x3f800000,0x3d4ccccd,0,0,0);
  FUN_1405a53b0(&DAT_140d8dea0,"BlackHoleQuality",2,0,4,1,0,0,0);
  FUN_1405a53b0(&DAT_140d8dfd0,"ShipWarpQuality",2,0,4,1,0,0,0);
  FUN_1405a4a00(&DAT_140d8e100,"BlackHoleWarpRadius",0x42c80000,0,0x447a0000,0x3d4ccccd,0,0,0);
  FUN_1405a4a00(&DAT_140d8e230,"WormholeWarpRadius",0x42480000,0,0x447a0000,0x3d4ccccd,0,0,0);
  FUN_1405a4a00(&DAT_140d8e360,"ShipWarpRadius",0x41200000,0,0x447a0000,0x3d4ccccd,0,0,0);
  FUN_1405a4a00(&DAT_140d8e490,"WormholePassOffset",0x3c23d70a,0,0x3f800000,0x3c23d70a,0,0,0);
  _eh_vector_constructor_iterator_(&DAT_140d8e5c0,0x108,2,FUN_1402d31c0,FUN_1402d3150);
  DAT_140d8e7d0 = 0;
  return &DAT_140d8dd70;
}



/* 140274a90  FUN_140274a90  size=3486 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3486 bytes, 745 instrs, 162 branches; callers: 1, callees: 12 */

void FUN_140274a90(double param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  longlong *plVar7;
  char cVar8;
  byte bVar9;
  longlong lVar10;
  byte bVar11;
  longlong lVar12;
  undefined *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  
  if (DAT_140d93920 != DAT_140d93928) {
    if ((DAT_140d94338 == '\0') || (DAT_140d94348 <= DAT_1408550c0 - _DAT_140d94340)) {
      _DAT_140d94340 = DAT_1408550c0;
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    lVar12 = DAT_140d93920;
    puVar13 = PTR_DAT_14075eba8;
    dVar20 = param_1;
    do {
      plVar7 = DAT_1407fb678;
      iVar16 = *(int *)(lVar12 + 0x20);
      if (iVar16 == 0x28) {
        iVar16 = *(int *)(lVar12 + 0xe0);
        bVar11 = *(byte *)(lVar12 + 0x130) & 0xfd;
        *(byte *)(lVar12 + 0x130) = bVar11;
        if (iVar16 == 0) {
          uVar14 = *(ulonglong *)(puVar13 + 0x1750);
          uVar2 = *(ulonglong *)(lVar12 + 0xf4);
          bVar18 = 0x7fffffffffffffff < uVar2;
          if ((bVar18 == 0x7fffffffffffffff < uVar14) && (bVar18 = uVar2 < uVar14, uVar2 == uVar14))
          {
            bVar18 = *(ulonglong *)(lVar12 + 0xfc) <= *(ulonglong *)(puVar13 + 0x1758);
          }
          if (bVar18) {
            uVar2 = *(ulonglong *)(lVar12 + 0xe4);
            bVar18 = 0x7fffffffffffffff < uVar2;
            if ((bVar18 == 0x7fffffffffffffff < uVar14) &&
               (bVar18 = uVar2 < uVar14, uVar2 == uVar14)) {
              bVar18 = *(ulonglong *)(lVar12 + 0xec) < *(ulonglong *)(puVar13 + 0x1758);
            }
            if (bVar18) goto LAB_140275827;
          }
          uVar2 = *(ulonglong *)(lVar12 + 0xe4);
          bVar18 = 0x7fffffffffffffff < uVar2;
          if ((bVar18 == 0x7fffffffffffffff < uVar14) && (bVar18 = uVar2 < uVar14, uVar2 == uVar14))
          {
            bVar18 = *(ulonglong *)(lVar12 + 0xec) <= *(ulonglong *)(puVar13 + 0x1758);
          }
          if (bVar18) {
            uVar2 = *(ulonglong *)(lVar12 + 0xf4);
            if (0x7fffffffffffffff < uVar2 == 0x7fffffffffffffff < uVar14) {
              bVar18 = uVar2 < uVar14;
              if (uVar2 == uVar14) {
                bVar18 = *(ulonglong *)(lVar12 + 0xfc) < *(ulonglong *)(puVar13 + 0x1758);
              }
            }
            else {
              bVar18 = 0x7fffffffffffffff < uVar2;
            }
            if (bVar18) goto LAB_140275827;
          }
          goto LAB_140275565;
        }
        if (iVar16 == 1) {
          uVar14 = *(ulonglong *)(puVar13 + 0x1750);
          uVar2 = *(ulonglong *)(lVar12 + 0xf4);
          bVar18 = 0x7fffffffffffffff < uVar14;
          if ((bVar18 == 0x7fffffffffffffff < uVar2) && (bVar18 = uVar14 < uVar2, uVar14 == uVar2))
          {
            *(byte *)(lVar12 + 0x130) =
                 (*(ulonglong *)(puVar13 + 0x1758) <= *(ulonglong *)(lVar12 + 0xfc)) * '\x02' |
                 bVar11;
          }
          else {
LAB_14027572e:
            *(byte *)(lVar12 + 0x130) = bVar18 * '\x02' | bVar11;
          }
        }
        else if (iVar16 == 2) {
          uVar14 = *(ulonglong *)(lVar12 + 0xf4);
          uVar2 = *(ulonglong *)(puVar13 + 0x1750);
          bVar18 = 0x7fffffffffffffff < uVar14;
          if ((bVar18 != 0x7fffffffffffffff < uVar2) || (bVar18 = uVar14 < uVar2, uVar14 != uVar2))
          goto LAB_14027572e;
          *(byte *)(lVar12 + 0x130) =
               (*(ulonglong *)(lVar12 + 0xfc) <= *(ulonglong *)(puVar13 + 0x1758)) * '\x02' | bVar11
          ;
        }
        else {
          if (iVar16 == 3) {
            uVar14 = *(ulonglong *)(puVar13 + 0x1750);
            uVar2 = *(ulonglong *)(lVar12 + 0xf4);
            bVar17 = 0x7fffffffffffffff < uVar14;
            bVar18 = 0x7fffffffffffffff < uVar2;
            if ((bVar18 == bVar17) && (bVar18 = uVar2 < uVar14, uVar2 == uVar14)) {
              bVar18 = *(ulonglong *)(lVar12 + 0xfc) <= *(ulonglong *)(puVar13 + 0x1758);
            }
            if (bVar18) {
              uVar2 = *(ulonglong *)(lVar12 + 0x104);
              if ((bVar17 == 0x7fffffffffffffff < uVar2) &&
                 (bVar17 = uVar14 < uVar2, uVar14 == uVar2)) {
                bVar17 = *(ulonglong *)(puVar13 + 0x1758) <= *(ulonglong *)(lVar12 + 0x10c);
              }
              if (bVar17) {
                bVar9 = 2;
                goto LAB_140275567;
              }
            }
LAB_140275565:
            bVar9 = 0;
          }
          else {
            if (iVar16 != 4) goto LAB_14027556f;
            uVar14 = *(ulonglong *)(puVar13 + 0x1750);
            uVar2 = *(ulonglong *)(lVar12 + 0xf4);
            bVar18 = 0x7fffffffffffffff < uVar14;
            bVar17 = bVar18;
            if ((bVar18 == 0x7fffffffffffffff < uVar2) && (bVar17 = uVar14 < uVar2, uVar14 == uVar2)
               ) {
              bVar17 = *(ulonglong *)(puVar13 + 0x1758) < *(ulonglong *)(lVar12 + 0xfc);
            }
            if (!bVar17) {
              uVar2 = *(ulonglong *)(lVar12 + 0x104);
              bVar17 = 0x7fffffffffffffff < uVar2;
              if ((bVar17 == bVar18) && (bVar17 = uVar2 < uVar14, uVar2 == uVar14)) {
                bVar17 = *(ulonglong *)(lVar12 + 0x10c) < *(ulonglong *)(puVar13 + 0x1758);
              }
              if (!bVar17) goto LAB_140275565;
            }
LAB_140275827:
            bVar9 = 2;
          }
LAB_140275567:
          *(byte *)(lVar12 + 0x130) = bVar11 | bVar9;
        }
LAB_14027556f:
        uVar3 = *(undefined4 *)(puVar13 + 0x1754);
        uVar4 = *(undefined4 *)(puVar13 + 0x1758);
        uVar5 = *(undefined4 *)(puVar13 + 0x175c);
        *(undefined4 *)(lVar12 + 0xe4) = *(undefined4 *)(puVar13 + 0x1750);
        *(undefined4 *)(lVar12 + 0xe8) = uVar3;
        *(undefined4 *)(lVar12 + 0xec) = uVar4;
        *(undefined4 *)(lVar12 + 0xf0) = uVar5;
      }
      else if (iVar16 == 0x29) {
        cVar8 = FUN_140278d00(lVar12);
        *(byte *)(lVar12 + 0x130) = *(byte *)(lVar12 + 0x130) & 0xfd;
        *(byte *)(lVar12 + 0x130) = *(byte *)(lVar12 + 0x130) | cVar8 * '\x02';
        puVar13 = PTR_DAT_14075eba8;
      }
      else if (iVar16 == 0x2a) {
        *(byte *)(lVar12 + 0x130) = *(byte *)(lVar12 + 0x130) & 0xfd;
        (*(code *)*DAT_140d93938)(&DAT_140d93938,1);
        dVar25 = (double)FUN_140440790(&DAT_140d93aa0);
        dVar25 = dVar25 / 3.240779289444365e-14;
        dVar19 = (double)FUN_140440790(&DAT_140d93ab0);
        dVar19 = dVar19 / 3.240779289444365e-14;
        dVar24 = (double)FUN_140440790(&DAT_140d93ac0);
        lVar10 = DAT_140d939c8;
        dVar24 = dVar24 / 3.240779289444365e-14;
        dVar26 = dVar19 * _DAT_1419d51a0 + dVar25 * _DAT_1419d5180 + dVar24 * _DAT_1419d51c0 +
                 _DAT_1419d51e0;
        dVar23 = dVar19 * _DAT_1419d51b8 + dVar25 * _DAT_1419d5198 + dVar24 * _DAT_1419d51d8 +
                 _DAT_1419d51f8;
        dVar19 = dVar19 * _DAT_1419d51a8 + dVar25 * _DAT_1419d5188 + dVar24 * _DAT_1419d51c8 +
                 _DAT_1419d51e8;
        if (dVar23 <= 0.0) goto LAB_140275259;
        if (((*(double *)(lVar12 + 0x118) <= 0.0) || (DAT_140d93940 != 8)) || (DAT_140d9397c != 2))
        {
          lVar10 = 0;
        }
        else {
          *(undefined4 *)(DAT_140d939c8 + 0x194) = *(undefined4 *)(lVar12 + 0x114);
          *(undefined4 *)(lVar10 + 0x18c) = 0;
        }
        puVar13 = PTR_DAT_14075eba8;
        fVar21 = (float)((dVar19 / dVar23) * 0.5 + 0.5);
        fVar22 = (float)((dVar26 / dVar23) * 0.5 + 0.5);
        if (((fVar22 < *(float *)(lVar12 + 0x88)) || (*(float *)(lVar12 + 0x8c) <= fVar22)) ||
           ((fVar21 < *(float *)(lVar12 + 0x90) || (*(float *)(lVar12 + 0x94) <= fVar21)))) {
          *(double *)(lVar12 + 0x120) = DAT_1408550c0;
        }
        else if (0.0 < *(double *)(lVar12 + 0x118)) {
          dVar19 = (DAT_1408550c0 - *(double *)(lVar12 + 0x120)) /
                   (*(double *)(lVar12 + 0x118) * 1000.0);
          if (lVar10 != 0) {
            if (0.0 <= dVar19) {
              dVar23 = 1.0;
              if (dVar19 <= 1.0) {
                dVar23 = dVar19;
              }
            }
            else {
              dVar23 = 0.0;
            }
            *(float *)(lVar10 + 0x18c) = (float)dVar23;
          }
          if (dVar19 < 1.0) goto LAB_140275259;
          *(byte *)(lVar12 + 0x130) = *(byte *)(lVar12 + 0x130) | 2;
          puVar13 = PTR_DAT_14075eba8;
        }
        else {
          *(byte *)(lVar12 + 0x130) = *(byte *)(lVar12 + 0x130) | 2;
          puVar13 = PTR_DAT_14075eba8;
        }
      }
      else if (iVar16 == 0x2b) {
        if (*(longlong *)(lVar12 + 0x38) == 0) {
          if (bVar6) {
            if (*(int *)(lVar12 + 0xc4) != 8) {
              DAT_140d94398 = 1;
              _DAT_140d9439c = *(undefined4 *)(lVar12 + 0xcc);
              uRam0000000140d943a0 = *(undefined4 *)(lVar12 + 0xd0);
              uRam0000000140d943a4 = *(undefined4 *)(lVar12 + 0xd4);
              uRam0000000140d943a8 = *(undefined4 *)(lVar12 + 0xd8);
              _DAT_140d943ac = *(undefined4 *)(lVar12 + 0xdc);
              FUN_140586b50(&DAT_140d94078,&DAT_1419d46d0);
              if (DAT_140d941c0 == '\0') {
                iVar16 = *(int *)(lVar12 + 0xc4);
                if (iVar16 == 0) {
                  if (DAT_140d942e0 != 0) {
                    if (*(uint *)(lVar12 + 200) != 0) {
                      bVar18 = *(uint *)(lVar12 + 200) ==
                               (uint)(byte)*(undefined2 *)(DAT_140d942e0 + 8);
LAB_140274e4d:
                      if (!bVar18) goto LAB_140275259;
                    }
LAB_140274e53:
                    FUN_14059cf10(&DAT_140d93cd8);
                    DAT_140d94008 = 0;
                    if (DAT_140d941c0 == '\0') {
                      if (iVar16 == -1) {
                        if (DAT_140d94300 == 0) {
                          if (DAT_140d942f8 == 0) {
                            if (DAT_140d942e0 == 0) goto LAB_140275259;
                            _DAT_140d93ce0 = 0;
                            _DAT_140d93ce8 = _DAT_140d941c8;
                            uRam0000000140d93cf0 = uRam0000000140d941d0;
                            _DAT_140d93d08 = _DAT_140d941e8;
                            uRam0000000140d93d0c = uRam0000000140d941ec;
                            uRam0000000140d93d10 = uRam0000000140d941f0;
                            uRam0000000140d93d14 = uRam0000000140d941f4;
                            _DAT_140d93cf8 = _DAT_140d941d8;
                            uRam0000000140d93cfc = uRam0000000140d941dc;
                            uRam0000000140d93d00 = uRam0000000140d941e0;
                            uRam0000000140d93d04 = uRam0000000140d941e4;
                          }
                          else {
                            _DAT_140d93ce0 = 4;
                            _DAT_140d93ce8 = _DAT_140d94258;
                            uRam0000000140d93cf0 = uRam0000000140d94260;
                            _DAT_140d93d08 = _DAT_140d94278;
                            uRam0000000140d93d0c = uRam0000000140d9427c;
                            uRam0000000140d93d10 = uRam0000000140d94280;
                            uRam0000000140d93d14 = uRam0000000140d94284;
                            _DAT_140d93cf8 = _DAT_140d94268;
                            uRam0000000140d93cfc = uRam0000000140d9426c;
                            uRam0000000140d93d00 = uRam0000000140d94270;
                            uRam0000000140d93d04 = uRam0000000140d94274;
                          }
                        }
                        else {
                          _DAT_140d93ce0 = 6;
                          _DAT_140d93ce8 = _DAT_140d94288;
                          uRam0000000140d93cf0 = uRam0000000140d94290;
                          _DAT_140d93d08 = _DAT_140d942a8;
                          uRam0000000140d93d0c = uRam0000000140d942ac;
                          uRam0000000140d93d10 = uRam0000000140d942b0;
                          uRam0000000140d93d14 = uRam0000000140d942b4;
                          _DAT_140d93cf8 = _DAT_140d94298;
                          uRam0000000140d93cfc = uRam0000000140d9429c;
                          uRam0000000140d93d00 = uRam0000000140d942a0;
                          uRam0000000140d93d04 = uRam0000000140d942a4;
                        }
                      }
                      else {
                        if (iVar16 == 0) {
                          _DAT_140d93ce8 = _DAT_140d941c8;
                          uRam0000000140d93cf0 = uRam0000000140d941d0;
                          _DAT_140d93d08 = _DAT_140d941e8;
                          uRam0000000140d93d0c = uRam0000000140d941ec;
                          uRam0000000140d93d10 = uRam0000000140d941f0;
                          uRam0000000140d93d14 = uRam0000000140d941f4;
                          _DAT_140d93cf8 = _DAT_140d941d8;
                          uRam0000000140d93cfc = uRam0000000140d941dc;
                          uRam0000000140d93d00 = uRam0000000140d941e0;
                          uRam0000000140d93d04 = uRam0000000140d941e4;
                        }
                        else if (iVar16 == 2) {
                          _DAT_140d93ce8 = _DAT_140d941f8;
                          uRam0000000140d93cf0 = uRam0000000140d94200;
                          _DAT_140d93d08 = _DAT_140d94218;
                          uRam0000000140d93d0c = uRam0000000140d9421c;
                          uRam0000000140d93d10 = uRam0000000140d94220;
                          uRam0000000140d93d14 = uRam0000000140d94224;
                          _DAT_140d93cf8 = _DAT_140d94208;
                          uRam0000000140d93cfc = uRam0000000140d9420c;
                          uRam0000000140d93d00 = uRam0000000140d94210;
                          uRam0000000140d93d04 = uRam0000000140d94214;
                        }
                        else if (iVar16 == 3) {
                          _DAT_140d93ce8 = _DAT_140d94228;
                          uRam0000000140d93cf0 = uRam0000000140d94230;
                          _DAT_140d93d08 = _DAT_140d94248;
                          uRam0000000140d93d0c = uRam0000000140d9424c;
                          uRam0000000140d93d10 = uRam0000000140d94250;
                          uRam0000000140d93d14 = uRam0000000140d94254;
                          _DAT_140d93cf8 = _DAT_140d94238;
                          uRam0000000140d93cfc = uRam0000000140d9423c;
                          uRam0000000140d93d00 = uRam0000000140d94240;
                          uRam0000000140d93d04 = uRam0000000140d94244;
                        }
                        else if (iVar16 == 4) {
                          _DAT_140d93ce8 = _DAT_140d94258;
                          uRam0000000140d93cf0 = uRam0000000140d94260;
                          _DAT_140d93d08 = _DAT_140d94278;
                          uRam0000000140d93d0c = uRam0000000140d9427c;
                          uRam0000000140d93d10 = uRam0000000140d94280;
                          uRam0000000140d93d14 = uRam0000000140d94284;
                          _DAT_140d93cf8 = _DAT_140d94268;
                          uRam0000000140d93cfc = uRam0000000140d9426c;
                          uRam0000000140d93d00 = uRam0000000140d94270;
                          uRam0000000140d93d04 = uRam0000000140d94274;
                        }
                        else {
                          if (iVar16 != 6) goto LAB_140275259;
                          _DAT_140d93ce8 = _DAT_140d94288;
                          uRam0000000140d93cf0 = uRam0000000140d94290;
                          _DAT_140d93d08 = _DAT_140d942a8;
                          uRam0000000140d93d0c = uRam0000000140d942ac;
                          uRam0000000140d93d10 = uRam0000000140d942b0;
                          uRam0000000140d93d14 = uRam0000000140d942b4;
                          _DAT_140d93cf8 = _DAT_140d94298;
                          uRam0000000140d93cfc = uRam0000000140d9429c;
                          uRam0000000140d93d00 = uRam0000000140d942a0;
                          uRam0000000140d93d04 = uRam0000000140d942a4;
                        }
                        _DAT_140d93ce0 = iVar16;
                      }
                      (*(code *)*DAT_140d93cd8)(&DAT_140d93cd8,1);
                      if (DAT_140d93ec0 == '\0') {
                        puVar15 = &DAT_140d93cd8;
                        goto LAB_14027500d;
                      }
                    }
                  }
                }
                else if (iVar16 == 2) {
                  if (DAT_140d942e8 != 0) {
                    if (*(int *)(lVar12 + 200) != 0) {
                      bVar18 = *(int *)(lVar12 + 200) ==
                               (*(int *)(DAT_140d942e8 + 0x4c) << 4) >> 0x1c;
                      goto LAB_140274e4d;
                    }
                    goto LAB_140274e53;
                  }
                }
                else if (iVar16 == 3) {
                  if (DAT_140d942f0 != 0) {
                    if (*(int *)(lVar12 + 200) != 0) {
                      bVar18 = *(int *)(lVar12 + 200) ==
                               (*(int *)(DAT_140d942f0 + 0x44) << 4) >> 0x1c;
                      goto LAB_140274e4d;
                    }
                    goto LAB_140274e53;
                  }
                }
                else if (iVar16 == 4) {
                  if (DAT_140d942f8 != 0) {
                    if (*(int *)(lVar12 + 200) != 0) {
                      bVar18 = *(int *)(lVar12 + 200) == *(int *)(DAT_140d942f8 + 0x24);
                      goto LAB_140274e4d;
                    }
                    goto LAB_140274e53;
                  }
                }
                else if (((iVar16 == 6) && (DAT_140d94300 != 0)) &&
                        (cVar8 = FUN_1404dcc30(DAT_140d94300,lVar12 + 0xcc), cVar8 != '\0'))
                goto LAB_140274e53;
              }
              goto LAB_140275259;
            }
            dVar19 = 1.7976931348623157e+308;
            puVar15 = (undefined8 *)0x0;
            for (uVar14 = DAT_1407fb690; uVar14 != DAT_1407fb690 + DAT_1407fb698;
                uVar14 = uVar14 + 1) {
              if (plVar7 == (longlong *)0x0) {
                lVar10 = 0;
              }
              else {
                lVar10 = *plVar7;
              }
              if ((*(byte *)(*(longlong *)
                              (*(longlong *)(lVar10 + 8) +
                              (*(longlong *)(lVar10 + 0x10) - 1U & uVar14) * 8) + 0x1d0) & 0x40) !=
                  0) {
                if (plVar7 == (longlong *)0x0) {
                  lVar10 = 0;
                }
                else {
                  lVar10 = *plVar7;
                }
                dVar23 = (double)FUN_140440020(*(longlong *)
                                                (*(longlong *)(lVar10 + 8) +
                                                (*(longlong *)(lVar10 + 0x10) - 1U & uVar14) * 8) +
                                               0x78,&DAT_1419d46d0);
                if (dVar23 < dVar19) {
                  if (plVar7 == (longlong *)0x0) {
                    lVar10 = 0;
                  }
                  else {
                    lVar10 = *plVar7;
                  }
                  puVar15 = *(undefined8 **)
                             (*(longlong *)(lVar10 + 8) +
                             (*(longlong *)(lVar10 + 0x10) - 1U & uVar14) * 8);
                  dVar19 = dVar23;
                }
              }
            }
            if (puVar15 == (undefined8 *)0x0) {
              cVar8 = '\0';
            }
            else {
              _DAT_140d93ce0 = 8;
              _DAT_140d93d1c = 2;
              if (puVar15 != (undefined8 *)&DAT_140d93d20) {
                puVar1 = puVar15 + 2;
                if (7 < (ulonglong)puVar15[3]) {
                  puVar15 = (undefined8 *)*puVar15;
                }
                FUN_140018ff0(&DAT_140d93d20,puVar15,*puVar1);
              }
              cVar8 = (*(code *)*DAT_140d93cd8)(&DAT_140d93cd8,1);
              puVar13 = PTR_DAT_14075eba8;
            }
            puVar15 = &DAT_140d93cd8;
            if (cVar8 == '\0') {
              puVar15 = (undefined8 *)0x0;
            }
            if (puVar15 != (undefined8 *)0x0) goto LAB_140275014;
          }
        }
        else {
          puVar15 = &DAT_140d93938;
          (*(code *)*DAT_140d93938)(&DAT_140d93938,1);
LAB_14027500d:
          puVar13 = PTR_DAT_14075eba8;
LAB_140275014:
          bVar11 = *(byte *)(lVar12 + 0x130);
          *(byte *)(lVar12 + 0x130) = bVar11 | 2;
          fVar21 = *(float *)(lVar12 + 0x98);
          if ((fVar21 != 0.0) || (*(float *)(lVar12 + 0x9c) != 0.0)) {
            dVar23 = (double)FUN_140440790(puVar15 + 0x2d);
            dVar24 = (double)FUN_140440790(puVar15 + 0x2f);
            dVar19 = (double)FUN_140440790(puVar15 + 0x31);
            dVar19 = dVar24 * dVar24 + dVar23 * dVar23 + dVar19 * dVar19;
            if (dVar19 < 0.0) {
              dVar19 = (double)FUN_14014eb10(SUB84(dVar19,0));
            }
            else {
              dVar19 = SQRT(dVar19);
            }
            if ((bVar11 & 0x10) != 0) {
              dVar19 = dVar19 / (double)*(float *)(puVar15 + 0x33);
            }
            if (((float)dVar19 < fVar21) || (*(float *)(lVar12 + 0x9c) <= (float)dVar19)) {
              *(byte *)(lVar12 + 0x130) = bVar11 & 0xfd;
            }
          }
          fVar21 = *(float *)(lVar12 + 0x78);
          if (((((fVar21 != 0.0) || (*(float *)(lVar12 + 0x7c) != 0.0)) ||
               (*(float *)(lVar12 + 0x80) != 0.0)) || (*(float *)(lVar12 + 0x84) != 0.0)) &&
             (*(int *)(puVar15 + 1) == 6)) {
            dVar24 = (double)puVar15[0x2a];
            dVar25 = (double)puVar15[0x2b];
            dVar19 = (double)puVar15[0x2c];
            dVar23 = dVar24 * dVar24 + dVar25 * dVar25 + dVar19 * dVar19;
            if (dVar23 < 0.0) {
              dVar23 = (double)FUN_14014eb10(SUB84(dVar23,0));
            }
            else {
              dVar23 = SQRT(dVar23);
            }
            if (dVar23 != 0.0) {
              dVar20 = (double)FUN_1405e8c40(SUB84(dVar25 / dVar23,0));
              param_1 = (double)FUN_1405e9340(SUB84(dVar24,0),SUB84(dVar19,0));
              if (6.283185307179586 <= param_1) {
                param_1 = param_1 + -6.283185307179586;
              }
              if (param_1 < 0.0) {
                param_1 = param_1 + 6.283185307179586;
              }
            }
            param_1 = param_1 * 57.29577951308232;
            if (180.0 < param_1) {
              param_1 = param_1 + -360.0;
            }
            dVar20 = dVar20 * -57.29577951308232;
            if ((((float)param_1 < fVar21) || (*(float *)(lVar12 + 0x7c) <= (float)param_1)) ||
               (((float)dVar20 < *(float *)(lVar12 + 0x80) ||
                (*(float *)(lVar12 + 0x84) <= (float)dVar20)))) {
              *(byte *)(lVar12 + 0x130) = *(byte *)(lVar12 + 0x130) & 0xfd;
            }
          }
          if (((*(byte *)(lVar12 + 0x130) & 2) != 0) && (*(longlong *)(lVar12 + 0x38) == 0)) {
            FUN_14002a210(&DAT_1419f89f0,puVar15);
LAB_140275259:
            puVar13 = PTR_DAT_14075eba8;
          }
        }
      }
      lVar12 = lVar12 + 0x140;
    } while (lVar12 != DAT_140d93928);
    FUN_1402761d0();
  }
  return;
}



/* 140275840  FUN_140275840  size=89 */

/* [analysis] engine; 89 bytes, 22 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140275840(undefined8 param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  double extraout_XMM0_Qa;
  double dVar2;
  
  lVar1 = FUN_140276020(param_1,0x3f);
  if ((lVar1 != 0) &&
     ((dVar2 = extraout_XMM0_Qa, param_3 != '\0' ||
      ((0.0 < *(double *)(lVar1 + 0x70) &&
       (dVar2 = DAT_1408550c0 - *(double *)(lVar1 + 0x128),
       *(double *)(lVar1 + 0x70) * 1000.0 < dVar2)))))) {
    FUN_140276120(dVar2,lVar1);
    return;
  }
  return;
}



/* 1402758a0  FUN_1402758a0  size=1051 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1051 bytes, 258 instrs, 32 branches; api: FUN_14014aa00; callers: 6, callees:
   12 */

void FUN_1402758a0(undefined8 param_1,int param_2,short param_3,char param_4)

{
  undefined8 ***pppuVar1;
  undefined8 ***pppuVar2;
  undefined8 ***pppuVar3;
  int iVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  ulonglong *puVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auStackY_e8 [32];
  undefined8 ****local_b0;
  undefined8 ***pppuStack_a8;
  undefined8 ***local_a0;
  undefined8 ***pppuStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  longlong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  lVar5 = FUN_140276020();
  pppuStack_a8 = (undefined8 ***)0x0;
  local_a0 = (undefined8 ***)0x0;
  pppuStack_98 = (undefined8 ***)0x7;
  local_b0 = (undefined8 ****)0x0;
  if (lVar5 == 0) goto LAB_140275bf1;
  if (param_2 == 0x25) {
    lVar7 = FUN_1405c6710();
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(lVar7 + lVar11 * 2) != 0);
    uVar10 = FUN_140018ff0(&local_b0,lVar7);
    if (param_4 != '\0') {
      uVar10 = FUN_1405c9ab0(uVar10,local_70,param_4);
      puVar8 = (ulonglong *)FUN_1400225a0(uVar10,&DAT_14068d804,1);
      local_90 = *puVar8;
      uStack_88 = puVar8[1];
      local_80 = puVar8[2];
      uStack_78 = puVar8[3];
      puVar8[2] = 0;
      puVar8[3] = 7;
      *(undefined2 *)puVar8 = 0;
      ppppuVar6 = &local_b0;
      if ((undefined8 ***)0x7 < pppuStack_98) {
        ppppuVar6 = local_b0;
      }
      plVar9 = (longlong *)FUN_1400225a0(&local_90,ppppuVar6);
      ppppuVar6 = (undefined8 ****)*plVar9;
      pppuVar1 = (undefined8 ***)plVar9[1];
      pppuVar2 = (undefined8 ***)plVar9[2];
      pppuVar3 = (undefined8 ***)plVar9[3];
      plVar9[2] = 0;
      plVar9[3] = 7;
      *(undefined2 *)plVar9 = 0;
      if ((undefined8 ***)0x7 < pppuStack_98) {
        if ((0xfff < (longlong)pppuStack_98 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b0 = ppppuVar6;
      pppuStack_a8 = pppuVar1;
      local_a0 = pppuVar2;
      pppuStack_98 = pppuVar3;
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      uStack_78 = 7;
      local_90 = local_90 & 0xffffffffffff0000;
      if (7 < local_58) {
        if ((0xfff < local_58 * 2 + 2) &&
           (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_140275b8a;
      }
    }
LAB_140275b8f:
    if (DAT_140807ed6 != '\0') {
      uVar10 = FUN_14001a040(local_70,&local_b0);
      FUN_1404351e0(&DAT_1407f4010,uVar10);
    }
    ppppuVar6 = &local_b0;
    if ((undefined8 ***)0x7 < pppuStack_98) {
      ppppuVar6 = local_b0;
    }
    plVar9 = (longlong *)(lVar5 + 0x28);
    if (7 < *(ulonglong *)(lVar5 + 0x40)) {
      plVar9 = (longlong *)*plVar9;
    }
    if (*(undefined8 ****)(lVar5 + 0x38) != local_a0) goto LAB_140275bf1;
    if (*(undefined8 ****)(lVar5 + 0x38) != (undefined8 ***)0x0) {
      iVar4 = FUN_14001eda0(plVar9,ppppuVar6);
      bVar12 = iVar4 == 0;
      goto LAB_140275be6;
    }
  }
  else {
    if (param_2 == 0x26) {
      ppppuVar6 = (undefined8 ****)FUN_1405c8b00(&DAT_141a031f0,&local_90);
      if (&local_b0 != (undefined8 *****)ppppuVar6) {
        if ((undefined8 ***)0x7 < pppuStack_98) {
          if ((0xfff < (longlong)pppuStack_98 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1]))))
          goto LAB_140275c6c;
          thunk_FUN_14014aa00();
        }
        local_b0 = (undefined8 ****)*ppppuVar6;
        pppuStack_a8 = ppppuVar6[1];
        local_a0 = ppppuVar6[2];
        pppuStack_98 = ppppuVar6[3];
        ppppuVar6[2] = (undefined8 ***)0x0;
        ppppuVar6[3] = (undefined8 ***)0x7;
        *(undefined2 *)ppppuVar6 = 0;
      }
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8)) {
LAB_140275c6c:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
LAB_140275b8a:
        thunk_FUN_14014aa00();
      }
      goto LAB_140275b8f;
    }
    if (param_2 != 0x27) goto LAB_140275bf1;
    bVar12 = (short)(int)*(double *)(lVar5 + 0x68) == param_3;
LAB_140275be6:
    if (!bVar12) goto LAB_140275bf1;
  }
  FUN_140276120();
LAB_140275bf1:
  if ((undefined8 ***)0x7 < pppuStack_98) {
    if ((0xfff < (longlong)pppuStack_98 * 2 + 2U) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140275cd0  FUN_140275cd0  size=92 */

/* [analysis] engine; 92 bytes, 27 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140275cd0(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_140276020();
  if (lVar2 == 0) {
    return;
  }
  switch(param_2) {
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1c:
  case 0x1d:
    cVar1 = FUN_140278d00(lVar2);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_140276120();
  return;
}



/* 140275d60  FUN_140275d60  size=95 */

/* [analysis] engine; 95 bytes, 27 instrs, 6 branches; callers: 7, callees: 2 */

void FUN_140275d60(undefined8 param_1,undefined8 param_2,double *param_3)

{
  longlong lVar1;
  byte bVar2;
  
  lVar1 = FUN_140276020();
  if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0x130) & 1) != 0)) {
    if (((float)*param_3 < *(float *)(lVar1 + 0x98)) ||
       (*(float *)(lVar1 + 0x9c) <= (float)*param_3)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    if (bVar2 != (*(byte *)(lVar1 + 0x130) >> 2 & 1)) {
      FUN_140276120();
      return;
    }
  }
  return;
}



/* 140275dd0  FUN_140275dd0  size=517 */

/* [analysis] engine; 517 bytes, 117 instrs, 20 branches; callers: 1, callees: 4 */

void FUN_140275dd0(undefined8 param_1,undefined8 param_2,double *param_3)

{
  float fVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  float fVar6;
  double local_58;
  double local_50;
  double local_48;
  
  lVar3 = FUN_140276020(param_1,2);
  if ((lVar3 != 0) && ((*(byte *)(lVar3 + 0x130) & 1) != 0)) {
    bVar2 = true;
    fVar6 = (float)((double)*(float *)(lVar3 + 0x134) + *param_3);
    *(float *)(lVar3 + 0x134) = fVar6;
    *(float *)(lVar3 + 0x138) = (float)((double)*(float *)(lVar3 + 0x138) + param_3[1]);
    *(float *)(lVar3 + 0x13c) = (float)((double)*(float *)(lVar3 + 0x13c) + param_3[2]);
    fVar1 = *(float *)(lVar3 + 0xb8);
    if (((fVar1 != 0.0) || ((*(float *)(lVar3 + 0xbc) != 0.0 || (*(float *)(lVar3 + 0xc0) != 0.0))))
       && ((FUN_14003bdc0(&local_58,param_3), dVar5 = (double)fVar1,
           ABS(dVar5 + local_58) * 0.01 < ABS(dVar5 - local_58) ||
           ((ABS((double)*(float *)(lVar3 + 0xbc) + local_50) * 0.01 <
             ABS((double)*(float *)(lVar3 + 0xbc) - local_50) ||
            (ABS((double)*(float *)(lVar3 + 0xc0) + local_48) * 0.01 <
             ABS((double)*(float *)(lVar3 + 0xc0) - local_48))))))) {
      bVar2 = false;
    }
    fVar1 = *(float *)(lVar3 + 0x98);
    if ((fVar1 != 0.0) ||
       (uVar4 = (ulonglong)(uint)*(float *)(lVar3 + 0x9c), *(float *)(lVar3 + 0x9c) != 0.0)) {
      fVar6 = fVar6 * fVar6 + *(float *)(lVar3 + 0x138) * *(float *)(lVar3 + 0x138) +
              *(float *)(lVar3 + 0x13c) * *(float *)(lVar3 + 0x13c);
      if (fVar6 < 0.0) {
        uVar4 = FUN_1405eeca0(fVar6);
      }
      else {
        uVar4 = (ulonglong)(uint)SQRT(fVar6);
      }
      if ((float)uVar4 < fVar1) {
        return;
      }
      if (*(float *)(lVar3 + 0x9c) <= (float)uVar4) {
        return;
      }
    }
    if (bVar2) {
      FUN_140276120(uVar4,lVar3);
    }
  }
  return;
}



/* 140275fe0  FUN_140275fe0  size=56 */

/* [analysis] engine; 56 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140275fe0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_140276020();
  if (lVar2 != 0) {
    cVar1 = FUN_140278940(lVar2,param_3);
    if (cVar1 != '\0') {
      FUN_140276120();
      return;
    }
  }
  return;
}



/* 140276020  FUN_140276020  size=96 */

/* [analysis] engine; 96 bytes, 27 instrs, 3 branches; callers: 11, callees: 0 */

longlong FUN_140276020(undefined8 param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = 0;
  lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
  if (lVar3 != lVar1) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == param_2) {
        return (longlong)iVar2 * 0x140 + DAT_140d93920;
      }
      iVar2 = iVar2 + 1;
      lVar4 = lVar4 + 0x140;
    } while ((ulonglong)(longlong)iVar2 < (ulonglong)(lVar3 - lVar1));
  }
  return 0;
}



/* 140276090  FUN_140276090  size=123 */

/* [analysis] engine; 123 bytes, 26 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140276090(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = DAT_140d93920;
  if (DAT_140d93920 != DAT_140d93928) {
    while (lVar1 != param_2) {
      lVar1 = lVar1 + 0x140;
      if (lVar1 == DAT_140d93928) {
        return;
      }
    }
    FUN_14003f8a0(lVar1,DAT_140d93928 + -0x140);
    lVar1 = DAT_140d93928;
    FUN_14001b890(DAT_140d93928 + -0xf8);
    FUN_14001b890(lVar1 + -0x118);
    DAT_140d93928 = DAT_140d93928 + -0x140;
  }
  return;
}



/* 140276120  FUN_140276120  size=169 */

/* [analysis] engine; 169 bytes, 35 instrs, 4 branches; callers: 83, callees: 4 */

void FUN_140276120(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 2;
  if (DAT_140d943b0 != '\0') {
    FUN_1402761d0();
    return;
  }
  lVar1 = DAT_140d93920;
  if (DAT_140d93920 != DAT_140d93928) {
    while (lVar1 != param_2) {
      lVar1 = lVar1 + 0x140;
      if (lVar1 == DAT_140d93928) {
        FUN_1405665b0(lVar1,*(undefined4 *)(param_2 + 0x24));
        return;
      }
    }
    FUN_14003f8a0(lVar1,DAT_140d93928 + -0x140);
    lVar1 = DAT_140d93928;
    FUN_14001b890(DAT_140d93928 + -0xf8);
    FUN_14001b890(lVar1 + -0x118);
    DAT_140d93928 = DAT_140d93928 + -0x140;
  }
  FUN_1405665b0();
  return;
}



/* 1402761d0  FUN_1402761d0  size=540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 540 bytes, 117 instrs, 18 branches; callers: 2, callees: 4 */

void FUN_1402761d0(void)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  byte bVar7;
  undefined1 auStack_178 [32];
  undefined1 local_158 [40];
  undefined1 local_130 [32];
  undefined1 local_110 [248];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_178;
  if (DAT_140d93920 != DAT_140d93928) {
    bVar7 = *(byte *)(DAT_140d93920 + 0x130) >> 1 & 1;
    iVar1 = *(int *)(DAT_140d93920 + 0x24);
    uVar2 = (DAT_140d93928 - DAT_140d93920) / 0x140;
    iVar4 = 1;
    if (DAT_140d943b1 == '\0') {
      if (1 < uVar2) {
        pbVar5 = (byte *)(DAT_140d93920 + 0x270);
        do {
          if ((bVar7 != 0) || ((*pbVar5 & 2) != 0)) {
            bVar7 = 1;
          }
          iVar4 = iVar4 + 1;
          pbVar5 = pbVar5 + 0x140;
        } while ((ulonglong)(longlong)iVar4 < uVar2);
      }
    }
    else if (1 < uVar2) {
      pbVar5 = (byte *)(DAT_140d93920 + 0x270);
      do {
        if ((bVar7 == 0) || ((*pbVar5 & 2) == 0)) {
          bVar7 = 0;
        }
        else {
          bVar7 = 1;
        }
        iVar4 = iVar4 + 1;
        pbVar5 = pbVar5 + 0x140;
      } while ((ulonglong)(longlong)iVar4 < uVar2);
    }
    if (bVar7 != 0) {
      if (DAT_140d93920 != DAT_140d93928) {
        lVar6 = DAT_140d93920;
        lVar3 = DAT_140d93928;
        do {
          if (*(int *)(lVar6 + 0x24) == iVar1) {
            FUN_14003f390(local_158,lVar6);
            FUN_14003f590(lVar6,lVar3 + -0x140);
            FUN_14003f590(lVar3 + -0x140,local_158);
            FUN_14001b890(local_110);
            FUN_14001b890(local_130);
            lVar3 = DAT_140d93928;
            lVar6 = lVar6 + -0x140;
            FUN_14001b890(DAT_140d93928 + -0xf8);
            FUN_14001b890(lVar3 + -0x118);
            lVar3 = DAT_140d93928 + -0x140;
            DAT_140d93928 = lVar3;
          }
          lVar6 = lVar6 + 0x140;
        } while (lVar6 != lVar3);
      }
      if ((iVar1 <= DAT_1419c1210) &&
         ((&DAT_1419c15c0)[(longlong)iVar1 * 0x450] =
               (&DAT_1419c15c0)[(longlong)iVar1 * 0x450] & 0xdf, _DAT_140eaf100 <= 0.0)) {
        DAT_140eaf138 = 0xffffffff;
        DAT_140eaf1c0 = 0;
        _DAT_140eaf128 = _DAT_140eaf118;
        _DAT_140eaf130 = _DAT_140eaf120;
        _DAT_140eaf100 = DAT_140eaf0f8;
        _DAT_140eaf110 = DAT_140eaf108;
      }
    }
  }
  return;
}



/* 140276400  FUN_140276400  size=244 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 244 bytes, 50 instrs, 1 branches; callers: 2, callees: 6 */

char FUN_140276400(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  seSelection::seSelection(&local_3b8);
  cVar1 = FUN_14059cfa0(&local_3b8,param_2,1);
  if (cVar1 != '\0') {
    FUN_14002a210(&DAT_140d93938,&local_3b8);
    (*(code *)*DAT_140d93938)(&DAT_140d93938,1);
  }
                    /* inlined constructor: seSelection::seSelection */
  local_3b8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
  return cVar1;
}



/* 140276530  FUN_140276530  size=881 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 881 bytes, 234 instrs, 34 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

undefined8 FUN_140276530(undefined8 param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte ***pppbVar3;
  ulonglong uVar4;
  char cVar5;
  uint uVar6;
  byte ****ppppbVar7;
  byte ****ppppbVar8;
  byte ****ppppbVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  bool bVar15;
  undefined1 auStackY_b8 [32];
  byte ****local_70;
  byte ***pppbStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  byte ****local_50;
  byte ***pppbStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  DAT_140d943b2 = 0;
  DAT_140d943b0 = 0;
  pppbStack_48 = (byte ***)0x0;
  local_40 = 0;
  uVar10 = 0xf;
  uStack_38 = 0xf;
  local_50 = (byte ****)0x0;
  cVar5 = FUN_1402c8860(param_2,&local_50);
  uVar4 = uStack_38;
  uVar12 = local_40;
  ppppbVar9 = local_50;
  if (cVar5 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    uVar11 = 0;
    ppppbVar8 = local_50;
    uVar12 = uStack_38;
    goto LAB_140276810;
  }
  local_70 = (byte ****)0x0;
  pppbStack_68 = (byte ***)0x0;
  ppppbVar8 = (byte ****)&local_50;
  if (0xf < uStack_38) {
    ppppbVar8 = local_50;
  }
  if (0x7fffffffffffffff < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_40 < 0x10) {
    local_60 = local_40;
    uStack_58 = 0xf;
    ppppbVar7 = (byte ****)*ppppbVar8;
    local_70 = ppppbVar7;
    pppbStack_68 = ppppbVar8[1];
  }
  else {
    uVar10 = local_40 | 0xf;
    if (uVar10 < 0x8000000000000000) {
      if (uVar10 < 0x16) {
        uVar10 = 0x16;
      }
    }
    else {
      uVar10 = 0x7fffffffffffffff;
    }
    ppppbVar7 = (byte ****)FUN_14001ae20(uVar10 + 1);
    local_60 = uVar12;
    local_70 = ppppbVar7;
    uStack_58 = uVar10;
    FUN_1405f3b80(ppppbVar7,ppppbVar8);
  }
  iVar14 = 0;
  if (uVar12 != 0) {
    lVar13 = 0;
    while( true ) {
      ppppbVar8 = (byte ****)&local_70;
      if (0xf < uVar10) {
        ppppbVar8 = ppppbVar7;
      }
      bVar1 = *(byte *)((longlong)ppppbVar8 + lVar13);
      bVar2 = bVar1 - 0x20;
      if (0x19 < (byte)(bVar1 + 0x9f)) {
        bVar2 = bVar1;
      }
      ppppbVar8 = (byte ****)&local_70;
      if (0xf < uVar10) {
        ppppbVar8 = ppppbVar7;
      }
      *(byte *)((longlong)ppppbVar8 + lVar13) = bVar2;
      iVar14 = iVar14 + 1;
      lVar13 = lVar13 + 1;
      if (local_60 <= (ulonglong)(longlong)iVar14) break;
      uVar10 = uStack_58;
      ppppbVar7 = local_70;
    }
  }
  pppbVar3 = pppbStack_68;
  ppppbVar8 = local_70;
  if (0xf < uVar4) {
    ppppbVar7 = ppppbVar9;
    if ((0xfff < uVar4 + 1) &&
       (ppppbVar7 = (byte ****)ppppbVar9[-1],
       (byte *)0x1f < (byte *)((longlong)ppppbVar9 + (-8 - (longlong)ppppbVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppbVar7);
  }
  uVar12 = uStack_58;
  local_50 = ppppbVar8;
  pppbStack_48 = pppbVar3;
  local_40 = local_60;
  uStack_38 = uStack_58;
  ppppbVar9 = (byte ****)&local_50;
  if (0xf < uStack_58) {
    ppppbVar9 = ppppbVar8;
  }
  if (local_60 == 2) {
    bVar15 = *(byte *)ppppbVar9 < 0x4f;
    if ((*(byte *)ppppbVar9 == 0x4f) &&
       (bVar15 = *(byte *)((longlong)ppppbVar9 + 1) < 0x52,
       *(byte *)((longlong)ppppbVar9 + 1) == 0x52)) {
      uVar6 = 0;
    }
    else {
      uVar6 = -(uint)bVar15 | 1;
    }
    if (uVar6 != 0) goto LAB_14027676b;
    DAT_140d943b1 = 0;
  }
  else {
LAB_14027676b:
    ppppbVar9 = (byte ****)&local_50;
    if (0xf < uStack_58) {
      ppppbVar9 = ppppbVar8;
    }
    if (local_60 == 3) {
      bVar15 = *(byte *)ppppbVar9 < 0x41;
      if (((*(byte *)ppppbVar9 == 0x41) &&
          (bVar15 = *(byte *)((longlong)ppppbVar9 + 1) < 0x4e,
          *(byte *)((longlong)ppppbVar9 + 1) == 0x4e)) &&
         (bVar15 = *(byte *)((longlong)ppppbVar9 + 2) < 0x44,
         *(byte *)((longlong)ppppbVar9 + 2) == 0x44)) {
        uVar6 = 0;
      }
      else {
        uVar6 = -(uint)bVar15 | 1;
      }
      if (uVar6 == 0) {
        DAT_140d943b1 = 1;
        goto LAB_1402767d0;
      }
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
LAB_1402767d0:
  FUN_14003fff0(&DAT_140d93920);
  DAT_140d943b2 = 1;
  iVar14 = (int)param_2[9] + -1;
  if ((iVar14 < 0) || ((int)param_2[3] <= iVar14)) {
    DAT_140d943b4 = 0;
  }
  else {
    DAT_140d943b4 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
  }
  uVar11 = 1;
LAB_140276810:
  if (0xf < uVar12) {
    ppppbVar9 = ppppbVar8;
    if ((0xfff < uVar12 + 1) &&
       (ppppbVar9 = (byte ****)ppppbVar8[-1],
       (byte *)0x1f < (byte *)((longlong)ppppbVar8 + (-8 - (longlong)ppppbVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppbVar9);
  }
  return uVar11;
}



/* 1402768b0  FUN_1402768b0  size=474 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 474 bytes, 112 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

undefined8 FUN_1402768b0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStackY_188 [32];
  undefined1 local_158 [32];
  undefined8 local_138;
  longlong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  byte local_28;
  undefined8 local_24;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_188;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 7;
  local_130 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 7;
  local_110 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_24 = 0;
  local_1c = 0;
  local_138 = 0x41;
  local_28 = local_28 & 0xf8;
  iVar1 = FUN_140276aa0(0,local_158);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_138 = CONCAT44(param_3,(undefined4)local_138);
    if (DAT_140d93928 == DAT_140d93930) {
      FUN_14003faa0(&DAT_140d93920,DAT_140d93928);
    }
    else {
      FUN_14003f390(DAT_140d93928,local_158);
      DAT_140d93928 = DAT_140d93928 + 0x140;
    }
    if ((DAT_140d943b2 == '\0') && (DAT_1419d2638 != 0)) {
      *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) | 0x20;
    }
    uVar2 = 1;
  }
  if (7 < local_f8) {
    if (0xfff < local_f8 * 2 + 2) {
      if (0x1f < (local_110 - *(longlong *)(local_110 - 8)) - 8) goto LAB_140276a76;
    }
    thunk_FUN_14014aa00();
  }
  local_100 = 0;
  local_f8 = 7;
  local_110 = local_110 & 0xffffffffffff0000;
  if (7 < local_118) {
    if (0xfff < local_118 * 2 + 2) {
      if (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U) {
LAB_140276a76:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar2;
}



/* 140276aa0  FUN_140276aa0  size=494 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 494 bytes, 124 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

undefined4 FUN_140276aa0(undefined8 param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 auStackY_78 [32];
  undefined8 ****local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_78;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = (undefined8 ****)0x0;
  uVar11 = 0;
  cVar3 = FUN_1402c72f0(param_3);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c8860(param_3,&local_48);
    uVar7 = uStack_30;
    ppppuVar5 = local_48;
    if (cVar3 != '\0') {
      uVar9 = 0;
      do {
        ppppuVar6 = &local_48;
        if (0xf < uStack_30) {
          ppppuVar6 = local_48;
        }
        pcVar10 = &DAT_140d8e7e0 + uVar9 * 0x140;
        pcVar4 = pcVar10;
        do {
          cVar3 = *pcVar4;
          cVar1 = pcVar4[(longlong)ppppuVar6 - (longlong)pcVar10];
          if (cVar3 != cVar1) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        if (cVar3 == cVar1) {
          FUN_14003f590(param_2,pcVar10);
          FUN_140279b40();
          *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 1;
          if ((int)uVar9 == 0x29) {
            _DAT_140d943b8 = _DAT_1419f8a00;
            DAT_140d943c0 = DAT_1419f8a08;
            _DAT_140d943c8 = _DAT_1419f8a10;
            _DAT_140d943d0 = _DAT_1419f8a18;
            DAT_140d943d8._0_4_ = (undefined4)DAT_1419f8a20;
            DAT_140d943d8._4_4_ = DAT_1419f8a20._4_4_;
            DAT_140d943e0 = DAT_1419f8a28;
            DAT_140d943e4 = DAT_1419f8a2c;
          }
          uVar11 = 1;
          goto LAB_140276b37;
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while ((int)uVar8 < 0x41);
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      uVar11 = 0;
      goto LAB_140276b37;
    }
  }
  else {
    uVar11 = FUN_1402c86e0();
    uVar11 = FUN_140276ca0(uVar11,param_2);
    iVar2 = *(int *)(param_3 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + param_3) != '\0')) {
      *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_3 + 0x254 + (longlong)iVar2 * 4);
    }
  }
  ppppuVar5 = local_48;
  uVar7 = uStack_30;
LAB_140276b37:
  if (0xf < uVar7) {
    ppppuVar6 = ppppuVar5;
    if ((0xfff < uVar7 + 1) &&
       (ppppuVar6 = (undefined8 ****)ppppuVar5[-1],
       0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar6);
  }
  return uVar11;
}



/* 140276ca0  FUN_140276ca0  size=3110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3110 bytes, 741 instrs, 119 branches; api: FUN_14014aa00; text: "Object"
   "Button" "Dialog" "CROSSED" "EARLIER" "LATER"; callers: 1, callees: 27 */

char FUN_140276ca0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 ******ppppppuVar13;
  longlong *plVar14;
  int iVar15;
  ulonglong uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 *puVar18;
  ulonglong uVar19;
  bool bVar20;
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
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStackY_128 [32];
  ulonglong local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined1 local_c0 [16];
  ulonglong local_b0;
  ulonglong uStack_a8;
  undefined8 ******local_98 [3];
  ulonglong local_80;
  undefined8 ******local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_128;
  iVar5 = FUN_140277ae0(param_1,param_3);
  if (iVar5 == 0x41) {
    puVar12 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar12 = (undefined8 *)*puVar12;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar12);
    return '\0';
  }
  FUN_14003f590(param_2,&DAT_140d8e7e0 + (longlong)iVar5 * 0x140);
  FUN_140279b40(param_2);
  cVar3 = FUN_1402c53c0(param_4,"Object");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"Object");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa,param_2 + 0x28);
  }
  cVar3 = FUN_1402c53c0(param_4,"Button");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"Button");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa_00,param_2 + 0x28);
  }
  cVar3 = FUN_1402c53c0(param_4,"Dialog");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"Dialog");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa_01,param_2 + 0x48);
  }
  uStack_d8 = 0;
  local_d0 = 0;
  uVar11 = 0xf;
  local_f0[0] = 0xf;
  uStack_c8 = 0xf;
  local_e0 = (undefined1 (*) [16])0x0;
  cVar3 = FUN_1402c53c0(param_4,&DAT_14068f534);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_14068f534);
    uVar16 = 0;
    uVar19 = 0xf;
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_02,&local_e0);
    local_f0[0] = uStack_c8;
    uVar16 = local_d0;
    uVar19 = uStack_c8;
  }
  pauVar17 = local_e0;
  if (cVar3 == '\0') {
  }
  else {
    local_c0 = ZEXT816(0);
    pauVar8 = (undefined1 (*) [16])&local_e0;
    if (0xf < uVar19) {
      pauVar8 = local_e0;
    }
    if (0x7fffffffffffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar16 < 0x10) {
      local_b0 = uVar16;
      uStack_a8 = 0xf;
      local_c0 = *pauVar8;
      puVar18 = local_c0._0_8_;
      uVar21 = local_c0._0_4_;
      uVar22 = local_c0._4_4_;
      uVar23 = local_c0._8_4_;
      uVar24 = local_c0._12_4_;
    }
    else {
      uVar11 = uVar16 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      puVar18 = (undefined1 *)FUN_14001ae20(uVar11 + 1);
      local_c0._0_8_ = puVar18;
      local_b0 = uVar16;
      uStack_a8 = uVar11;
      FUN_1405f3b80(puVar18,pauVar8);
      uVar21 = local_c0._0_4_;
      uVar22 = local_c0._4_4_;
      uVar23 = local_c0._8_4_;
      uVar24 = local_c0._12_4_;
    }
    iVar15 = 0;
    if (uVar16 != 0) {
      lVar9 = 0;
      while( true ) {
        puVar7 = local_c0;
        if (0xf < uVar11) {
          puVar7 = puVar18;
        }
        cVar3 = puVar7[lVar9];
        cVar4 = cVar3 + -0x20;
        if (0x19 < (byte)(cVar3 + 0x9fU)) {
          cVar4 = cVar3;
        }
        puVar7 = local_c0;
        if (0xf < uVar11) {
          puVar7 = puVar18;
        }
        puVar7[lVar9] = cVar4;
        iVar15 = iVar15 + 1;
        lVar9 = lVar9 + 1;
        if (local_b0 <= (ulonglong)(longlong)iVar15) break;
        uVar11 = uStack_a8;
        puVar18 = (undefined1 *)local_c0._0_8_;
      }
      uVar21 = local_c0._0_4_;
      uVar22 = local_c0._4_4_;
      uVar23 = local_c0._8_4_;
      uVar24 = local_c0._12_4_;
    }
    if (0xf < local_f0[0]) {
      pauVar8 = pauVar17;
      if ((0xfff < local_f0[0] + 1) &&
         (pauVar8 = *(undefined1 (**) [16])(pauVar17[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar17 + (-8 - (longlong)pauVar8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar8);
    }
    uVar19 = uStack_a8;
    uVar11 = local_b0;
    local_e0 = (undefined1 (*) [16])CONCAT44(uVar22,uVar21);
    uStack_d8._4_4_ = uVar24;
    uStack_d8._0_4_ = uVar23;
    local_d0 = local_b0;
    uStack_c8 = uStack_a8;
    pauVar17 = (undefined1 (*) [16])CONCAT44(uVar22,uVar21);
    pauVar8 = (undefined1 (*) [16])&local_e0;
    if (0xf < uStack_a8) {
      pauVar8 = pauVar17;
    }
    if (local_b0 == 2) {
      bVar20 = (byte)(*pauVar8)[0] < 0x4f;
      if (((*pauVar8)[0] == 0x4f) && (bVar20 = (byte)(*pauVar8)[1] < 0x52, (*pauVar8)[1] == 0x52)) {
        uVar6 = 0;
      }
      else {
        uVar6 = -(uint)bVar20 | 1;
      }
      if (uVar6 == 0) {
        *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) & 0xf7;
        goto LAB_14027719b;
      }
    }
    pauVar8 = (undefined1 (*) [16])&local_e0;
    if (0xf < uStack_a8) {
      pauVar8 = pauVar17;
    }
    if (local_b0 == 3) {
      bVar20 = (byte)(*pauVar8)[0] < 0x41;
      if ((((*pauVar8)[0] == 0x41) && (bVar20 = (byte)(*pauVar8)[1] < 0x4e, (*pauVar8)[1] == 0x4e))
         && (bVar20 = (byte)(*pauVar8)[2] < 0x44, (*pauVar8)[2] == 0x44)) {
        uVar6 = 0;
      }
      else {
        uVar6 = -(uint)bVar20 | 1;
      }
      if (uVar6 == 0) {
        *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 8;
        goto LAB_14027719b;
      }
    }
    pauVar8 = (undefined1 (*) [16])&local_e0;
    if (0xf < uStack_a8) {
      pauVar8 = pauVar17;
    }
    if ((local_b0 == 7) && (iVar15 = memcmp(pauVar8,"CROSSED",7), iVar15 == 0)) {
      *(undefined4 *)(param_2 + 0xe0) = 0;
    }
    else {
      pauVar8 = (undefined1 (*) [16])&local_e0;
      if (0xf < uVar19) {
        pauVar8 = pauVar17;
      }
      if ((uVar11 == 7) && (iVar15 = memcmp(pauVar8,"EARLIER",7), iVar15 == 0)) {
        *(undefined4 *)(param_2 + 0xe0) = 1;
      }
      else {
        pauVar8 = (undefined1 (*) [16])&local_e0;
        if (0xf < uVar19) {
          pauVar8 = pauVar17;
        }
        if (uVar11 == 5) {
          lVar9 = 0;
          do {
            lVar10 = lVar9 + 1;
            if ((*pauVar8)[lVar9] != "LATER"[lVar9]) {
              uVar6 = -(uint)((byte)(*pauVar8)[lVar9] < (byte)"LATER"[lVar9]) | 1;
              goto LAB_1402770ce;
            }
            lVar9 = lVar10;
          } while (lVar10 != 5);
          uVar6 = 0;
LAB_1402770ce:
          if (uVar6 == 0) {
            *(undefined4 *)(param_2 + 0xe0) = 2;
            goto LAB_14027719b;
          }
        }
        pauVar8 = (undefined1 (*) [16])&local_e0;
        if (0xf < uVar19) {
          pauVar8 = pauVar17;
        }
        if ((uVar11 == 7) && (iVar15 = memcmp(pauVar8,"INRANGE",7), iVar15 == 0)) {
          *(undefined4 *)(param_2 + 0xe0) = 3;
        }
        else {
          pauVar8 = (undefined1 (*) [16])&local_e0;
          if (0xf < uVar19) {
            pauVar8 = pauVar17;
          }
          if ((uVar11 == 8) && (iVar15 = memcmp(pauVar8,"OUTRANGE",8), iVar15 == 0)) {
            *(undefined4 *)(param_2 + 0xe0) = 4;
          }
          else {
            puVar12 = (undefined8 *)(DAT_1419d2638 + 0x408);
            if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
              puVar12 = (undefined8 *)*puVar12;
            }
            FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar12);
          }
        }
      }
    }
  }
LAB_14027719b:
  local_f0[0] = 0xc0101000007d0;
  local_f0[1] = 0;
  _eh_vector_constructor_iterator_(local_98,0x20,2,FUN_14001b4b0,thunk_FUN_14001b7b0);
  cVar3 = FUN_1402c53c0(param_4,&DAT_1406864d4);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_03,&DAT_1406864d4);
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_03,local_98,1);
  }
  if (cVar3 != '\0') {
    cVar3 = FUN_1401e34f0(local_f0,local_98,1);
    if (cVar3 == '\0') {
      ppppppuVar13 = local_98;
      if (0xf < local_80) {
        ppppppuVar13 = local_98[0];
      }
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26e4,ppppppuVar13);
    }
    puVar12 = (undefined8 *)FUN_1401e3be0(local_f0,local_c0);
    uVar2 = puVar12[1];
    *(undefined8 *)(param_2 + 0xf4) = *puVar12;
    *(undefined8 *)(param_2 + 0xfc) = uVar2;
  }
  cVar3 = FUN_1402c53c0(param_4,"TimeRange");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_04,"TimeRange");
  }
  else {
    cVar3 = FUN_1402c4290(extraout_XMM0_Qa_04,local_98);
  }
  if (cVar3 != '\0') {
    cVar3 = FUN_1401e34f0(local_f0,local_98,1);
    if (cVar3 == '\0') {
      ppppppuVar13 = local_98;
      if (0xf < local_80) {
        ppppppuVar13 = local_98[0];
      }
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26e4,ppppppuVar13);
    }
    puVar12 = (undefined8 *)FUN_1401e3be0(local_f0,local_c0);
    uVar2 = puVar12[1];
    *(undefined8 *)(param_2 + 0xf4) = *puVar12;
    *(undefined8 *)(param_2 + 0xfc) = uVar2;
    cVar3 = FUN_1401e34f0(local_f0,local_78,1);
    if (cVar3 == '\0') {
      ppppppuVar13 = local_78;
      if (0xf < local_60) {
        ppppppuVar13 = local_78[0];
      }
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26e4,ppppppuVar13);
    }
    puVar12 = (undefined8 *)FUN_1401e3be0(local_f0,local_c0);
    uVar2 = puVar12[1];
    *(undefined8 *)(param_2 + 0x104) = *puVar12;
    *(undefined8 *)(param_2 + 0x10c) = uVar2;
  }
  cVar3 = FUN_1402c53c0(param_4,&DAT_14067e0d4);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_05,&DAT_14067e0d4);
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_05,&local_e0,1);
    pauVar17 = local_e0;
    uVar19 = uStack_c8;
  }
  if (cVar3 != '\0') {
    FUN_140279220(param_2,&local_e0);
    pauVar17 = local_e0;
    uVar19 = uStack_c8;
  }
  if (*(int *)(param_2 + 0x20) == 0x3f) {
    _DAT_140e6dc0c = 0;
    _DAT_140e6de70 = DAT_140855110 + 100;
    _DAT_140e6de78 = DAT_1408550c0 + 2000.0;
  }
  cVar3 = FUN_1402c53c0(param_4,"MaxWaitTime");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"MaxWaitTime");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_06,param_2 + 0x70,1);
  }
  cVar3 = FUN_1402c53c0(param_4,"ActivationDelay");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"ActivationDelay");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_07,param_2 + 0x118,1);
  }
  cVar3 = FUN_1402c53c0(param_4,"AnimateObject");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_08,"AnimateObject");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_08,&local_e0,1);
    pauVar17 = local_e0;
    uVar19 = uStack_c8;
  }
  if (cVar3 != '\0') {
    FUN_140279020(param_2,&local_e0);
    pauVar17 = local_e0;
    uVar19 = uStack_c8;
  }
  cVar3 = FUN_1402c53c0(param_4,"Value");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,"Value");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_09,param_2 + 0x68,1);
  }
  cVar3 = FUN_1402c53c0(param_4,&DAT_14068f5b8);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,&DAT_14068f5b8);
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_10,param_2 + 0x88,4);
  }
  cVar3 = FUN_1402c53c0(param_4,&DAT_14068f5c0);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_11,&DAT_14068f5c0);
  }
  else {
    cVar3 = FUN_1402c6f00(extraout_XMM0_Qa_11,param_2 + 0xb8,3);
  }
  if (cVar3 != '\0') {
    puVar12 = (undefined8 *)FUN_14003f7e0(local_f0,param_2 + 0xb8);
    *(undefined8 *)(param_2 + 0xb8) = *puVar12;
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(puVar12 + 1);
  }
  cVar3 = FUN_1402c53c0(param_4,"Direction");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_12,"Direction");
  }
  else {
    cVar3 = FUN_1402c6f00(extraout_XMM0_Qa_12,param_2 + 0xb8,3);
  }
  if (cVar3 != '\0') {
    puVar12 = (undefined8 *)FUN_14003f7e0(local_f0,param_2 + 0xb8);
    *(undefined8 *)(param_2 + 0xb8) = *puVar12;
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(puVar12 + 1);
  }
  cVar3 = FUN_1402c53c0(param_4,"PitchRange");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"PitchRange");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_13,param_2 + 0xa0,2);
  }
  cVar3 = FUN_1402c53c0(param_4,"YawRange");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,"YawRange");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_14,param_2 + 0xa8,2);
  }
  cVar3 = FUN_1402c53c0(param_4,"RollRange");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,"RollRange");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_15,param_2 + 0xb0,2);
  }
  cVar3 = FUN_1402c53c0(param_4,"LonLatRange");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_16,"LonLatRange");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_16,param_2 + 0x78,4);
  }
  pfVar1 = (float *)(param_2 + 0x98);
  cVar3 = FUN_1402c53c0(param_4,"Range");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_17,"Range");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_17,pfVar1,2);
  }
  cVar3 = FUN_1402c53c0(param_4,"RangeKm");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_18,"RangeKm");
  }
  else {
    cVar3 = FUN_1402c6f00(extraout_XMM0_Qa_18,pfVar1,2);
  }
  if (cVar3 != '\0') {
    *pfVar1 = *pfVar1 * 3.2407792e-14;
    *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * 3.2407792e-14;
  }
  cVar3 = FUN_1402c53c0(param_4,"RangeRad");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0();
  }
  else {
    cVar3 = FUN_1402c6f00(extraout_XMM0_Qa_19,pfVar1,2);
  }
  if (cVar3 != '\0') {
    *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 0x10;
  }
  cVar3 = '\x01';
  bVar20 = false;
  if (0x38 < iVar5 - 6U) goto switchD_140277734_caseD_9;
  switch(iVar5) {
  case 6:
  case 7:
  case 8:
  case 0x2a:
    if (*(longlong *)(param_2 + 0x38) == 0) {
      FUN_14002a210(&DAT_140d93938,&DAT_1419f89f0);
    }
    else {
LAB_1402777b1:
      cVar3 = FUN_140276400(IMAGE_DOS_HEADER_140000000.e_magic +
                            (&switchD_140277734::switchdataD_1402778cc)
                            [(&switchD_140277734::switchdataD_1402778ec)[(int)(iVar5 - 6U)]],
                            param_2 + 0x28);
    }
    goto LAB_1402777bc;
  case 0x28:
    uVar2 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1758);
    *(undefined8 *)(param_2 + 0xe4) = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750);
    *(undefined8 *)(param_2 + 0xec) = uVar2;
    break;
  case 0x29:
    _DAT_140d943b8 = _DAT_1419f8a00;
    DAT_140d943c0 = DAT_1419f8a08;
    DAT_140d943c8 = DAT_1419f8a10;
    DAT_140d943cc = DAT_1419f8a14;
    DAT_140d943d0 = DAT_1419f8a18;
    DAT_140d943d4 = DAT_1419f8a1c;
    DAT_140d943d8 = DAT_1419f8a20;
    _DAT_140d943e0 = _DAT_1419f8a28;
    if ((*(longlong *)(param_2 + 0x38) != 0) &&
       (cVar4 = FUN_140276400(IMAGE_DOS_HEADER_140000000.e_magic +
                              (&switchD_140277734::switchdataD_1402778cc)
                              [(&switchD_140277734::switchdataD_1402778ec)[(int)(iVar5 - 6U)]],
                              param_2 + 0x28), cVar4 == '\0')) {
      cVar3 = '\0';
    }
    goto LAB_1402777bc;
  case 0x2b:
    if (*(longlong *)(param_2 + 0x38) != 0) goto LAB_1402777b1;
LAB_1402777bc:
    bVar20 = false;
    if (cVar3 == '\0') {
      plVar14 = (longlong *)(param_2 + 0x28);
      if (7 < *(ulonglong *)(param_2 + 0x40)) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44,plVar14);
      cVar3 = '\0';
      goto LAB_140277815;
    }
    break;
  case 0x3c:
    bVar20 = *(int *)PTR_DAT_14075eba8 == 1;
    break;
  case 0x3d:
    bVar20 = *(int *)PTR_DAT_14075eba8 == 2;
    break;
  case 0x3e:
    bVar20 = *(int *)PTR_DAT_14075eba8 == 0;
  }
switchD_140277734_caseD_9:
  *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 1;
  cVar3 = bVar20 + '\x01';
LAB_140277815:
  _eh_vector_destructor_iterator_(local_98,0x20,2,thunk_FUN_14001b7b0);
  if (0xf < uVar19) {
    pauVar8 = pauVar17;
    if ((0xfff < uVar19 + 1) &&
       (pauVar8 = *(undefined1 (**) [16])(pauVar17[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar17 + (-8 - (longlong)pauVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar8);
  }
  return cVar3;
}



/* 140277930  FUN_140277930  size=189 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 189 bytes, 44 instrs, 3 branches; callers: 0, callees: 4 */

undefined8 FUN_140277930(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = FUN_140277ae0(param_1,param_3);
  if (iVar1 == 0x41) {
    puVar2 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar2);
    return 0;
  }
  FUN_14003f590(param_2,&DAT_140d8e7e0 + (longlong)iVar1 * 0x140);
  FUN_140279b40(param_2);
  *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 1;
  if (iVar1 == 0x29) {
    _DAT_140d943b8 = _DAT_1419f8a00;
    DAT_140d943c0 = DAT_1419f8a08;
    DAT_140d943d8 = DAT_1419f8a20;
    _DAT_140d943e0 = _DAT_1419f8a28;
    _DAT_140d943c8 = _DAT_1419f8a10;
    _DAT_140d943d0 = _DAT_1419f8a18;
  }
  return 1;
}



/* 140277a00  FUN_140277a00  size=213 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 213 bytes, 46 instrs, 4 branches; callers: 4, callees: 5 */

undefined8 FUN_140277a00(undefined8 param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_178 [32];
  undefined1 local_158 [36];
  undefined4 local_134;
  undefined1 local_130 [32];
  undefined1 local_110 [248];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_178;
  FUN_14003f390(local_158,&DAT_140d8e7e0 + (longlong)param_2 * 0x140);
  FUN_140279b40(local_158);
  local_134 = param_3;
  if (DAT_140d93928 == DAT_140d93930) {
    FUN_14003faa0(&DAT_140d93920,DAT_140d93928,local_158);
  }
  else {
    FUN_14003f390(DAT_140d93928,local_158);
    DAT_140d93928 = DAT_140d93928 + 0x140;
  }
  if ((DAT_140d943b2 == '\0') && (DAT_1419d2638 != 0)) {
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) | 0x20;
  }
  FUN_14001b890(local_110);
  FUN_14001b890(local_130);
  return 1;
}



/* 140277ae0  FUN_140277ae0  size=100 */

/* [analysis] engine; 100 bytes, 31 instrs, 5 branches; callers: 2, callees: 0 */

ulonglong FUN_140277ae0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  do {
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    pcVar3 = &DAT_140d8e7e0 + uVar7 * 0x140;
    lVar5 = (longlong)puVar4 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar5];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return uVar7;
    }
    uVar6 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar6;
    if (0x40 < (int)uVar6) {
      return 0x41;
    }
  } while( true );
}



/* 140277b50  FUN_140277b50  size=146 */

/* [analysis] engine; 146 bytes, 34 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_140277b50(void *param_1)

{
  if (*(longlong *)((longlong)param_1 + 0x5bb0) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)((longlong)param_1 + 0x5b98) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)((longlong)param_1 + 0x5b88) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)((longlong)param_1 + 0x5b78) != 0) {
    thunk_FUN_14014aa00();
  }
  seSelectionBasic::seSelectionBasic((seSelectionBasic *)((longlong)param_1 + 0x54f8));
  seSelectionBasic::seSelectionBasic((seSelectionBasic *)((longlong)param_1 + 0x5158));
  FUN_14003f930((longlong)param_1 + 0x5140);
  _eh_vector_destructor_iterator_(param_1,0x140,0x41,FUN_140279c30);
  return;
}



/* 140277bf0  FUN_140277bf0  size=2825 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2825 bytes, 455 instrs, 4 branches; text: "Control|Rotate" "Control|Orbit"
   "Control|Move" "Control|StopRotate" "Control|StopOrbit" "Control|StopMove"; callers: 1, callees:
   9 */

undefined1 * FUN_140277bf0(void)

{
  longlong lVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  _eh_vector_constructor_iterator_
            (&DAT_140d8e7e0,0x140,0x41,(_func_void_void_ptr *)&LAB_140279c60,FUN_140279c30);
  DAT_140d93920 = 0;
  DAT_140d93928 = 0;
  DAT_140d93930 = 0;
  seSelection::seSelection((seSelection *)&DAT_140d93938);
  seSelection::seSelection((seSelection *)&DAT_140d93cd8);
  FUN_140587280(&DAT_140d94078);
  _DAT_140d943b8 = 0xffffffffffffffff;
  DAT_140d943c0 = 0xffffffffffffffff;
  _DAT_140d943c8 = 0xffffffffffffffff;
  _DAT_140d943d0 = 0xffffffffffffffff;
  DAT_140d943d8 = 0xffffffffffffffff;
  _DAT_140d943e0 = 0xffffffffffffffff;
  _DAT_140d8e800 = 0;
  _DAT_140d8e940 = 1;
  _DAT_140d8ea80 = 2;
  _DAT_140d8ebc0 = 3;
  _DAT_140d8ed00 = 4;
  _DAT_140d8ee40 = 5;
  _DAT_140d8ef80 = 6;
  _DAT_140d8f0c0 = 7;
  _DAT_140d8f200 = 8;
  _DAT_140d8f340 = 9;
  _DAT_140d8f480 = 10;
  _DAT_140d8f5c0 = 0xb;
  _DAT_140d8f700 = 0xc;
  _DAT_140d8f840 = 0xd;
  _DAT_140d8f980 = 0xe;
  _DAT_140d8fac0 = 0xf;
  _DAT_140d8fc00 = 0x10;
  _DAT_140d8fd40 = 0x11;
  _DAT_140d8fe80 = 0x12;
  _DAT_140d8ffc0 = 0x13;
  _DAT_140d90100 = 0x14;
  _DAT_140d90240 = 0x15;
  _DAT_140d90380 = 0x16;
  _DAT_140d904c0 = 0x17;
  _DAT_140d90600 = 0x18;
  _DAT_140d90740 = 0x19;
  _DAT_140d90880 = 0x1a;
  _DAT_140d909c0 = 0x1b;
  _DAT_140d90b00 = 0x1c;
  _DAT_140d90c40 = 0x1d;
  _DAT_140d90d80 = 0x1e;
  _DAT_140d90ec0 = 0x1f;
  _DAT_140d91000 = 0x20;
  _DAT_140d91140 = 0x21;
  _DAT_140d91280 = 0x22;
  _DAT_140d913c0 = 0x23;
  _DAT_140d91500 = 0x24;
  _DAT_140d91640 = 0x25;
  _DAT_140d91780 = 0x26;
  _DAT_140d918c0 = 0x27;
  _DAT_140d91a00 = 0x28;
  _DAT_140d91b40 = 0x29;
  _DAT_140d91c80 = 0x2a;
  _DAT_140d91dc0 = 0x2b;
  _DAT_140d91f00 = 0x2c;
  _DAT_140d92040 = 0x2d;
  _DAT_140d92180 = 0x2e;
  _DAT_140d922c0 = 0x2f;
  _DAT_140d92400 = 0x30;
  _DAT_140d92540 = 0x31;
  _DAT_140d92680 = 0x32;
  _DAT_140d927c0 = 0x33;
  _DAT_140d92900 = 0x34;
  _DAT_140d92a40 = 0x35;
  _DAT_140d92b80 = 0x36;
  _DAT_140d92cc0 = 0x37;
  _DAT_140d92e00 = 0x38;
  _DAT_140d92f40 = 0x39;
  _DAT_140d93080 = 0x3a;
  _DAT_140d931c0 = 0x3b;
  _DAT_140d93300 = 0x3c;
  _DAT_140d93440 = 0x3d;
  _DAT_140d93580 = 0x3e;
  _DAT_140d936c0 = 0x3f;
  _DAT_140d93800 = 0x40;
  FUN_140135a40(&DAT_140d8e7e0,0x20,"Control|Rotate");
  DAT_140d8e910 = DAT_140d8e910 | 4;
  FUN_140135a40(&DAT_140d8e920,0x20,"Control|Orbit");
  DAT_140d8ea50 = DAT_140d8ea50 | 4;
  FUN_140135a40(&DAT_140d8ea60,0x20,"Control|Move");
  FUN_140135a40(&DAT_140d8eba0,0x20,"Control|StopRotate");
  FUN_140135a40(&DAT_140d8ece0,0x20,"Control|StopOrbit");
  FUN_140135a40(&DAT_140d8ee20,0x20,"Control|StopMove");
  FUN_140135a40(&DAT_140d8ef60,0x20,"Control|Goto");
  FUN_140135a40(&DAT_140d8f0a0,0x20,"Control|GotoCenter");
  FUN_140135a40(&DAT_140d8f1e0,0x20,"Control|Land");
  FUN_140135a40(&DAT_140d8f320,0x20,"Control|Center");
  FUN_140135a40(&DAT_140d8f460,0x20,"Control|Horizon");
  FUN_140135a40(&DAT_140d8f5a0,0x20,"Control|Follow");
  FUN_140135a40(&DAT_140d8f6e0,0x20,"Control|SyncRot");
  FUN_140135a40(&DAT_140d8f820,0x20,"Control|Free");
  FUN_140135a40(&DAT_140d8f960,0x20,"Control|Track");
  FUN_140135a40(&DAT_140d8faa0,0x20,"Control|Untrack");
  FUN_140135a40(&DAT_140d8fbe0,0x20,"Control|ChangeFOV");
  FUN_140135a40(&DAT_140d8fd20,0x20,"Control|ResetFOV");
  FUN_140135a40(&DAT_140d8fe60,0x20,"Control|MapZoom");
  FUN_140135a40(&DAT_140d8ffa0,0x20,"Control|MapCenter");
  FUN_140135a40(&DAT_140d900e0,0x20,"Control|MapFocus");
  FUN_140135a40(&DAT_140d90220,0x20,"Control|MapGoto");
  FUN_140135a40(&DAT_140d90360,0x20,"Control|MapHorizon");
  FUN_140135a40(&DAT_140d904a0,0x20,"Control|ChartMoveX");
  FUN_140135a40(&DAT_140d905e0,0x20,"Control|ChartMoveY");
  FUN_140135a40(&DAT_140d90720,0x20,"Control|ChartMoveZ");
  FUN_140135a40(&DAT_140d90860,0x20,"Control|ChartZoom");
  FUN_140135a40(&DAT_140d909a0,0x20,"Control|ChartRotate");
  FUN_140135a40(&DAT_140d90ae0,0x20,"Control|ChartCenter");
  FUN_140135a40(&DAT_140d90c20,0x20,"Control|ChartFocus");
  FUN_140135a40(&DAT_140d90d60,0x20,"Control|ChangeSpeed");
  DAT_140d90e90 = DAT_140d90e90 & 0xfb;
  FUN_140135a40(&DAT_140d90ea0,0x20,"Control|SetTime");
  FUN_140135a40(&DAT_140d90fe0,0x20,"Control|SetCurrentTime");
  FUN_140135a40(&DAT_140d91120,0x20,"Control|SetTimeRate");
  DAT_140d91250 = DAT_140d91250 & 0xfb;
  FUN_140135a40(&DAT_140d91260,0x20,"Control|PauseTime");
  FUN_140135a40(&DAT_140d913a0,0x20,"Control|ResumeTime");
  FUN_140135a40(&DAT_140d914e0,0x20,"Control|ReverseTime");
  FUN_140135a40(&DAT_140d91620,0x20,"Input|Button");
  FUN_140135a40(&DAT_140d91760,0x20,"Input|JoyButton");
  FUN_140135a40(&DAT_140d918a0,0x20,"Input|Custom");
  FUN_140135a40(&DAT_140d919e0,0x20,&DAT_1406864d4);
  FUN_140135a40(&DAT_140d91b20,0x20,"Object|Select");
  FUN_140135a40(&DAT_140d91c60,0x20,"Object|See");
  DAT_140d91d90 = DAT_140d91d90 & 0xfb;
  FUN_140135a40(&DAT_140d91da0,0x20,"Object|Approach");
  DAT_140d91ed0 = DAT_140d91ed0 & 0xfb;
  FUN_140135a40(&DAT_140d91ee0,0x20,"GUI|Open");
  FUN_140135a40(&DAT_140d92020,0x20,"GUI|Close");
  FUN_140135a40(&DAT_140d92160,0x20,"GUI|LockPanel");
  FUN_140135a40(&DAT_140d922a0,0x20,"GUI|HalfLockPanel");
  FUN_140135a40(&DAT_140d923e0,0x20,"GUI|UnlockPanel");
  FUN_140135a40(&DAT_140d92520,0x20,"GUI|LeftClick");
  FUN_140135a40(&DAT_140d92660,0x20,"GUI|RightClick");
  FUN_140135a40(&DAT_140d927a0,0x20,"GUI|SelectElement");
  FUN_140135a40(&DAT_140d928e0,0x20,"GUI|SelectObject");
  FUN_140135a40(&DAT_140d92a20,0x20,"GUI|ChangeValue");
  FUN_140135a40(&DAT_140d92b60,0x20,"GUI|ActionEnter");
  FUN_140135a40(&DAT_140d92ca0,0x20,"GUI|ActionBack");
  FUN_140135a40(&DAT_140d92de0,0x20,"GUI|ActionStart");
  FUN_140135a40(&DAT_140d92f20,0x20,"GUI|ActionStop");
  FUN_140135a40(&DAT_140d93060,0x20,"GUI|ActionNext");
  FUN_140135a40(&DAT_140d931a0,0x20,"GUI|ActionPrev");
  FUN_140135a40(&DAT_140d932e0,0x20,"EnterPlanetarium");
  FUN_140135a40(&DAT_140d93420,0x20,"EnterSinglePlayer");
  FUN_140135a40(&DAT_140d93560,0x20,"EnterMenu");
  FUN_140135a40(&DAT_140d936a0,0x20,"LoadingComplete");
  FUN_140135a40(&DAT_140d937e0,0x20,"ScreenshotComplete");
  if ((ulonglong)((DAT_140d93930 - DAT_140d93920) / 0x140) < 0x10) {
    lVar3 = DAT_140d93928 - DAT_140d93920;
    pvVar2 = operator_new(0x1427);
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar5 = (longlong)pvVar2 + 0x27U & 0xffffffffffffffe0;
    *(void **)(uVar5 - 8) = pvVar2;
    lVar1 = DAT_140d93928;
    uVar6 = uVar5;
    for (lVar4 = DAT_140d93920; lVar4 != lVar1; lVar4 = lVar4 + 0x140) {
      FUN_14003f390(uVar6,lVar4);
      uVar6 = uVar6 + 0x140;
    }
    FUN_14003fca0(&DAT_140d93920,uVar5,lVar3 / 0x140,0x10);
  }
  DAT_140d943b2 = 0;
  DAT_140d943b0 = 0;
  DAT_140d943b4 = 0;
  FUN_140587500(&DAT_140d94078);
  DAT_140d94338 = 1;
  DAT_140d94348 = 0x408f400000000000;
  return &DAT_140d8e7e0;
}



/* 140278750  FUN_140278750  size=487 */

/* [analysis] engine; 487 bytes, 113 instrs, 18 branches; callers: 0, callees: 2 */

ulonglong FUN_140278750(longlong param_1,double *param_2)

{
  float fVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  double dVar3;
  float fVar4;
  double local_58;
  double local_50;
  double local_48;
  
  if ((*(byte *)(param_1 + 0x130) & 1) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar2 = 1;
  fVar4 = (float)((double)*(float *)(param_1 + 0x134) + *param_2);
  *(float *)(param_1 + 0x134) = fVar4;
  *(float *)(param_1 + 0x138) = (float)((double)*(float *)(param_1 + 0x138) + param_2[1]);
  *(float *)(param_1 + 0x13c) = (float)((double)*(float *)(param_1 + 0x13c) + param_2[2]);
  fVar1 = *(float *)(param_1 + 0xb8);
  if ((((fVar1 != 0.0) || (*(float *)(param_1 + 0xbc) != 0.0)) ||
      (*(float *)(param_1 + 0xc0) != 0.0)) &&
     (((FUN_14003bdc0(&local_58), dVar3 = (double)fVar1,
       ABS(dVar3 + local_58) * 0.01 < ABS(dVar3 - local_58) ||
       (ABS((double)*(float *)(param_1 + 0xbc) + local_50) * 0.01 <
        ABS((double)*(float *)(param_1 + 0xbc) - local_50))) ||
      (ABS((double)*(float *)(param_1 + 0xc0) + local_48) * 0.01 <
       ABS((double)*(float *)(param_1 + 0xc0) - local_48))))) {
    uVar2 = 0;
  }
  fVar1 = *(float *)(param_1 + 0x98);
  if ((fVar1 != 0.0) || (*(float *)(param_1 + 0x9c) != 0.0)) {
    fVar4 = fVar4 * fVar4 + *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x138) +
            *(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x13c);
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1405eeca0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    if ((fVar4 < fVar1) || (*(float *)(param_1 + 0x9c) <= fVar4)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 140278940  FUN_140278940  size=642 */

/* [analysis] engine; 642 bytes, 174 instrs, 43 branches; callers: 2, callees: 0 */

ulonglong FUN_140278940(longlong param_1,double *param_2)

{
  float fVar1;
  byte bVar2;
  ulonglong in_RAX;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  bVar2 = *(byte *)(param_1 + 0x130);
  if ((bVar2 & 1) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  fVar6 = (float)(*param_2 * 57.29577951308232 + (double)*(float *)(param_1 + 0x134));
  *(float *)(param_1 + 0x134) = fVar6;
  fVar7 = (float)(param_2[1] * 57.29577951308232 + (double)*(float *)(param_1 + 0x138));
  *(float *)(param_1 + 0x138) = fVar7;
  fVar8 = (float)(param_2[2] * 57.29577951308232 + (double)*(float *)(param_1 + 0x13c));
  *(float *)(param_1 + 0x13c) = fVar8;
  fVar1 = *(float *)(param_1 + 0xa0);
  if ((bVar2 & 8) == 0) {
    bVar4 = 0;
    bVar3 = 0;
    if ((fVar1 != 0.0) || (*(float *)(param_1 + 0xa4) != 0.0)) {
      if ((fVar6 < fVar1) || (*(float *)(param_1 + 0xa4) <= fVar6)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 1;
      }
      bVar4 = 0;
      bVar3 = 0;
      if (bVar5 != (bVar2 >> 2 & 1)) {
        bVar4 = 1;
        bVar3 = 1;
      }
    }
    if ((*(float *)(param_1 + 0xa8) != 0.0) || (*(float *)(param_1 + 0xac) != 0.0)) {
      if ((fVar7 < *(float *)(param_1 + 0xa8)) || (*(float *)(param_1 + 0xac) <= fVar7)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 1;
      }
      bVar4 = bVar3;
      if (bVar5 != (bVar2 >> 2 & 1)) {
        bVar4 = 1;
        bVar3 = 1;
      }
    }
    if ((*(float *)(param_1 + 0xb0) != 0.0) || (*(float *)(param_1 + 0xb4) != 0.0)) {
      if ((*(float *)(param_1 + 0xb0) <= fVar8) && (fVar8 < *(float *)(param_1 + 0xb4))) {
        if ((bVar2 >> 2 & 1) != 1) {
          bVar4 = 1;
        }
        return (ulonglong)bVar4;
      }
      bVar3 = bVar4;
      if ((bVar2 >> 2 & 1) != 0) {
        bVar3 = 1;
      }
    }
  }
  else {
    if ((fVar1 != 0.0) || (bVar3 = 1, *(float *)(param_1 + 0xa4) != 0.0)) {
      if ((fVar6 < fVar1) || (*(float *)(param_1 + 0xa4) <= fVar6)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 1;
      }
      bVar3 = 1;
      if (bVar4 == (bVar2 >> 2 & 1)) {
        bVar3 = 0;
      }
    }
    if ((*(float *)(param_1 + 0xa8) != 0.0) || (*(float *)(param_1 + 0xac) != 0.0)) {
      if ((fVar7 < *(float *)(param_1 + 0xa8)) || (*(float *)(param_1 + 0xac) <= fVar7)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 1;
      }
      if (bVar4 == (bVar2 >> 2 & 1)) {
        bVar3 = 0;
      }
    }
    if ((*(float *)(param_1 + 0xb0) != 0.0) || (*(float *)(param_1 + 0xb4) != 0.0)) {
      if ((fVar8 < *(float *)(param_1 + 0xb0)) || (*(float *)(param_1 + 0xb4) <= fVar8)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 1;
      }
      if (bVar4 == (bVar2 >> 2 & 1)) {
        bVar3 = 0;
      }
      return (ulonglong)bVar3;
    }
  }
  return (ulonglong)bVar3;
}



/* 140278d00  FUN_140278d00  size=793 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 793 bytes, 166 instrs, 33 branches; callers: 15, callees: 8 */

bool FUN_140278d00(longlong param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  bool bVar5;
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  if (DAT_1419f8bd8 != '\0') {
    return false;
  }
  plVar4 = (longlong *)(param_1 + 0x28);
  if (*(longlong *)(param_1 + 0x38) == 0) {
    if (((((DAT_140d943b8 == DAT_1419f8a00) && (DAT_140d943bc == DAT_1419f8a04)) &&
         (DAT_140d943c0 == DAT_1419f8a08)) &&
        ((((DAT_140d943c8 == DAT_1419f8a10 && (DAT_140d943cc == DAT_1419f8a14)) &&
          ((DAT_140d943d0 == DAT_1419f8a18 &&
           ((DAT_140d943d4 == DAT_1419f8a1c && (DAT_140d943d8 == DAT_1419f8a20)))))) &&
         (DAT_140d943e0 == DAT_1419f8a28)))) && (DAT_140d943e4 == DAT_1419f8a2c)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  else {
    seSelection::seSelection(&local_3b8);
    cVar2 = FUN_14059cfa0(&local_3b8,plVar4,1);
    if (cVar2 == '\0') {
      if (7 < *(ulonglong *)(param_1 + 0x40)) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44,plVar4);
      local_3b8.vftablePtr = &seSelection::vftable;
      FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
      FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
      FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
      FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
      FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
      local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
      FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
      FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
      return false;
    }
    cVar2 = FUN_1401c4100(&local_3b8.seSelectionBasic_data.offset_0x8,&DAT_1419f8a00);
                    /* inlined constructor: seSelection::seSelection */
    local_3b8.vftablePtr = &seSelection::vftable;
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
    FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
    local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
    FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
    FUN_14001b890();
  }
  if (cVar2 == '\0') {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 == 0) goto LAB_140278f2d;
  iVar3 = 0;
  if (DAT_1419f89f8 != 1) {
    iVar3 = DAT_1419f89f8;
  }
  if (iVar3 == 5) {
    iVar3 = 4;
  }
  bVar5 = iVar3 == iVar1;
  if (!bVar5) {
    return false;
  }
  iVar3 = *(int *)(param_1 + 200);
  if (iVar1 == 6) {
    if (iVar3 != 0xe) goto LAB_140278ee5;
  }
  else {
    if (iVar3 == 0) goto LAB_140278f2d;
LAB_140278ee5:
    bVar5 = DAT_1419f8a34 == iVar3;
  }
  if (!bVar5) {
    return false;
  }
  if (iVar1 == 6) {
    if ((((*(int *)(param_1 + 0xcc) == 0xe) && (*(int *)(param_1 + 0xd0) == 7)) &&
        (*(int *)(param_1 + 0xd4) == 9)) &&
       ((*(int *)(param_1 + 0xd8) == 6 && (*(int *)(param_1 + 0xdc) == 10)))) {
LAB_140278f2d:
      cVar2 = FUN_1401c4100(&DAT_1419f8a00,&DAT_140d943b8);
      return cVar2 == '\0';
    }
    cVar2 = FUN_1404dcc30(DAT_1419f8a80);
    if (cVar2 == '\0') {
      return false;
    }
  }
  return true;
}



/* 140279020  FUN_140279020  size=492 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 492 bytes, 121 instrs, 21 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

void FUN_140279020(longlong param_1)

{
  char cVar1;
  int ****ppppiVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  undefined1 auStackY_68 [32];
  int ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730();
  iVar3 = 0;
  if (local_20 != 0) {
    lVar5 = 0;
    do {
      ppppiVar2 = (int ****)local_30;
      if (0xf < local_18) {
        ppppiVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar5 + (longlong)ppppiVar2);
      cVar4 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar4 = cVar1;
      }
      ppppiVar2 = (int ****)local_30;
      if (0xf < local_18) {
        ppppiVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar5 + (longlong)ppppiVar2) = cVar4;
      lVar5 = lVar5 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  ppppiVar2 = (int ****)local_30;
  if (0xf < local_18) {
    ppppiVar2 = local_30[0];
  }
  if ((local_20 == 4) && (*(int *)ppppiVar2 == 0x4c4c4946)) {
    *(undefined4 *)(param_1 + 0x114) = 1;
  }
  else {
    ppppiVar2 = (int ****)local_30;
    if (0xf < local_18) {
      ppppiVar2 = local_30[0];
    }
    if (local_20 == 6) {
      iVar3 = *(int *)ppppiVar2 + -0x45444146;
      if (iVar3 == 0) {
        iVar3 = *(ushort *)((longlong)ppppiVar2 + 4) - 0x4e49;
      }
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x114) = 2;
        goto LAB_1402791a6;
      }
    }
    ppppiVar2 = (int ****)local_30;
    if (0xf < local_18) {
      ppppiVar2 = local_30[0];
    }
    if (local_20 == 7) {
      iVar3 = *(int *)ppppiVar2 + -0x45444146;
      if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)ppppiVar2 + 4) - 0x554f, iVar3 == 0)) {
        iVar3 = *(byte *)((longlong)ppppiVar2 + 6) - 0x54;
      }
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x114) = 3;
        goto LAB_1402791a6;
      }
    }
    ppppiVar2 = (int ****)local_30;
    if (0xf < local_18) {
      ppppiVar2 = local_30[0];
    }
    if (local_20 == 6) {
      iVar3 = *(int *)ppppiVar2 + -0x41544f52;
      if (iVar3 == 0) {
        iVar3 = *(ushort *)((longlong)ppppiVar2 + 4) - 0x4554;
      }
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x114) = 4;
        goto LAB_1402791a6;
      }
    }
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
LAB_1402791a6:
  if (0xf < local_18) {
    ppppiVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      ppppiVar2 = (int ****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)ppppiVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppiVar2);
  }
  return;
}



/* 140279220  FUN_140279220  size=2281 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2281 bytes, 554 instrs, 79 branches; api: FUN_1400a3850, FUN_14014aa00;
   callers: 1, callees: 17 */

void FUN_140279220(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  ushort ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  char cVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  bool bVar17;
  undefined1 auStackY_108 [32];
  ushort ****local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  ulonglong local_a0;
  ulonglong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  int local_6c;
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  *(undefined4 *)(param_1 + 0xcc) = 0xe;
  *(undefined4 *)(param_1 + 0xd0) = 7;
  *(undefined4 *)(param_1 + 0xd4) = 9;
  *(undefined4 *)(param_1 + 0xd8) = 6;
  *(undefined4 *)(param_1 + 0xdc) = 10;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = (ushort ****)0x0;
  FUN_14001a730(&local_b0);
  iVar11 = 0;
  if (local_a0 != 0) {
    lVar14 = 0;
    do {
      puVar3 = &local_b0;
      if (0xf < local_98) {
        puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
      }
      cVar2 = puVar3[lVar14];
      cVar13 = cVar2 + -0x20;
      if (0x19 < (byte)(cVar2 + 0x9fU)) {
        cVar13 = cVar2;
      }
      puVar3 = &local_b0;
      if (0xf < local_98) {
        puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
      }
      puVar3[lVar14] = cVar13;
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 1;
    } while ((ulonglong)(longlong)iVar11 < local_a0);
  }
  puVar3 = &local_b0;
  if (0xf < local_98) {
    puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
  }
  FUN_140019160(&local_d0,puVar3);
  if (local_a0 != 0) {
    puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
    puVar5 = &local_b0;
    if (0xf < local_98) {
      puVar5 = puVar3;
    }
    if (local_a0 == 0) {
      iVar11 = -1;
    }
    else {
      puVar3 = puVar5 + local_a0;
      puVar4 = (undefined1 *)thunk_FUN_1400a3850(puVar5,puVar3,0x7c);
      iVar11 = -1;
      if (puVar4 != puVar3) {
        iVar11 = (int)puVar4 - (int)puVar5;
      }
      puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
    }
    if (iVar11 == -1) {
      local_a0 = 0;
      puVar5 = &local_b0;
      if (0xf < local_98) {
        puVar5 = puVar3;
      }
      *puVar5 = 0;
    }
    else {
      uVar10 = (ulonglong)iVar11;
      if (local_c0 < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar16 = local_c0 - 1;
      if (local_c0 - uVar10 < local_c0 - 1) {
        uVar16 = local_c0 - uVar10;
      }
      ppppuVar7 = (ushort ****)&local_d0;
      if (0xf < local_b8) {
        ppppuVar7 = local_d0;
      }
      uVar12 = local_c0 - uVar16;
      FUN_1405f3b80((char *)((longlong)ppppuVar7 + uVar10),
                    (char *)((longlong)ppppuVar7 + uVar10) + uVar16,(uVar12 - uVar10) + 1);
      uVar10 = (longlong)(iVar11 + 1);
      if (local_a0 < (ulonglong)(longlong)(iVar11 + 1)) {
        uVar10 = local_a0;
      }
      puVar3 = &local_b0;
      if (0xf < local_98) {
        puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
      }
      local_c0 = uVar12;
      FUN_1405f3b80(puVar3,puVar3 + uVar10,(local_a0 - uVar10) + 1);
      local_a0 = local_a0 - uVar10;
    }
  }
  uVar10 = local_c0;
  ppppuVar7 = (ushort ****)&local_d0;
  if (0xf < local_b8) {
    ppppuVar7 = local_d0;
  }
  if (local_c0 == 9) {
    lVar14 = (longlong)*ppppuVar7 + -0x4f495443454c4553;
    if (lVar14 == 0) {
      lVar14 = (ulonglong)*(byte *)(ppppuVar7 + 1) - 0x4e;
    }
    if (lVar14 == 0) {
      if (DAT_1419f8bd8 == '\0') {
        uVar6 = FUN_1401972b0(local_d0,&local_90);
        FUN_14001cba0(param_1 + 0x28,uVar6);
        if (7 < CONCAT44(uStack_74,uStack_78)) {
          if ((0xfff < CONCAT44(uStack_74,uStack_78) * 2 + 2) &&
             (0x1f < (CONCAT44(uStack_8c,local_90) -
                     *(longlong *)(CONCAT44(uStack_8c,local_90) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      goto LAB_1402799f1;
    }
  }
  ppppuVar7 = (ushort ****)&local_d0;
  if (0xf < local_b8) {
    ppppuVar7 = local_d0;
  }
  if ((local_c0 == 8) && (*ppppuVar7 == (ushort ***)0x544e494f50594157)) {
    *(undefined4 *)(param_1 + 0xc4) = 8;
    goto LAB_1402799f1;
  }
  ppppuVar7 = (ushort ****)&local_d0;
  if (0xf < local_b8) {
    ppppuVar7 = local_d0;
  }
  if (local_c0 == 6) {
    iVar11 = *(int *)ppppuVar7 + -0x414c4147;
    if (iVar11 == 0) {
      iVar11 = *(ushort *)((longlong)ppppuVar7 + 4) - 0x5958;
    }
    if (iVar11 != 0) goto LAB_1402796d0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    cVar2 = FUN_140435580(&local_b0,&local_d0);
    if (cVar2 == '\0') goto LAB_1402799f1;
    iVar11 = 0;
    if (local_c0 < 2) {
      *(undefined4 *)(param_1 + 200) = 0;
    }
    else {
      ppppuVar7 = (ushort ****)&local_d0;
      if (0xf < local_b8) {
        ppppuVar7 = local_d0;
      }
      cVar2 = *(char *)ppppuVar7;
      if (cVar2 == 'E') {
        ppppuVar7 = (ushort ****)&local_d0;
        if (0xf < local_b8) {
          ppppuVar7 = local_d0;
        }
        if ('/' < *(char *)((longlong)ppppuVar7 + 1)) {
          ppppuVar7 = (ushort ****)&local_d0;
          if (0xf < local_b8) {
            ppppuVar7 = local_d0;
          }
          if (*(char *)((longlong)ppppuVar7 + 1) < '8') {
            ppppuVar7 = (ushort ****)&local_d0;
            if (0xf < local_b8) {
              ppppuVar7 = local_d0;
            }
            iVar11 = *(char *)((longlong)ppppuVar7 + 1) + -0x2f;
          }
        }
      }
      else if (cVar2 == 'I') {
        ppppuVar7 = (ushort ****)&local_d0;
        if (0xf < local_b8) {
          ppppuVar7 = local_d0;
        }
        if (local_c0 == 3) {
          iVar15 = *(ushort *)ppppuVar7 - 0x7249;
          if (iVar15 == 0) {
            iVar15 = *(byte *)((longlong)ppppuVar7 + 2) - 0x72;
          }
          if (iVar15 == 0) {
            iVar11 = 0x10;
          }
        }
      }
      else if (cVar2 == 'S') {
        ppppuVar7 = (ushort ****)&local_d0;
        if (0xf < local_b8) {
          ppppuVar7 = local_d0;
        }
        if (*(char *)((longlong)ppppuVar7 + 1) == '0') {
          iVar11 = 9;
        }
        else if (*(char *)((longlong)ppppuVar7 + 1) == 'B') {
          if (2 < local_c0) {
            ppppuVar7 = (ushort ****)&local_d0;
            if (0xf < local_b8) {
              ppppuVar7 = local_d0;
            }
            if ('`' < *(char *)((longlong)ppppuVar7 + 2)) {
              ppppuVar7 = (ushort ****)&local_d0;
              if (0xf < local_b8) {
                ppppuVar7 = local_d0;
              }
              if (*(char *)((longlong)ppppuVar7 + 2) < 'e') {
                ppppuVar7 = (ushort ****)&local_d0;
                if (0xf < local_b8) {
                  ppppuVar7 = local_d0;
                }
                iVar11 = *(char *)((longlong)ppppuVar7 + 2) + -0x54;
              }
            }
          }
        }
        else {
          ppppuVar7 = (ushort ****)&local_d0;
          if (0xf < local_b8) {
            ppppuVar7 = local_d0;
          }
          if ('`' < *(char *)((longlong)ppppuVar7 + 1)) {
            ppppuVar7 = (ushort ****)&local_d0;
            if (0xf < local_b8) {
              ppppuVar7 = local_d0;
            }
            if (*(char *)((longlong)ppppuVar7 + 1) < 'e') {
              ppppuVar7 = (ushort ****)&local_d0;
              if (0xf < local_b8) {
                ppppuVar7 = local_d0;
              }
              iVar11 = *(char *)((longlong)ppppuVar7 + 1) + -0x57;
            }
          }
        }
      }
      *(int *)(param_1 + 200) = iVar11;
      if (iVar11 != 0) goto LAB_1402799f1;
    }
  }
  else {
LAB_1402796d0:
    ppppuVar7 = (ushort ****)&local_d0;
    if (0xf < local_b8) {
      ppppuVar7 = local_d0;
    }
    if (local_c0 == 7) {
      iVar11 = *(int *)ppppuVar7 + -0x53554c43;
      if ((iVar11 == 0) && (iVar11 = *(ushort *)((longlong)ppppuVar7 + 4) - 0x4554, iVar11 == 0)) {
        iVar11 = *(byte *)((longlong)ppppuVar7 + 6) - 0x52;
      }
      if (iVar11 != 0) goto LAB_140279743;
      *(undefined4 *)(param_1 + 0xc4) = 2;
      cVar2 = FUN_140435580(&local_b0,&local_d0);
      if (cVar2 == '\0') goto LAB_1402799f1;
      iVar11 = FUN_140483080(&local_d0);
      *(int *)(param_1 + 200) = iVar11;
      bVar17 = iVar11 == 0;
    }
    else {
LAB_140279743:
      ppppuVar7 = (ushort ****)&local_d0;
      if (0xf < local_b8) {
        ppppuVar7 = local_d0;
      }
      if (local_c0 == 6) {
        iVar11 = *(int *)ppppuVar7 + -0x5542454e;
        if (iVar11 == 0) {
          iVar11 = *(ushort *)((longlong)ppppuVar7 + 4) - 0x414c;
        }
        if (iVar11 == 0) {
          *(undefined4 *)(param_1 + 0xc4) = 3;
          cVar2 = FUN_140435580(&local_b0,&local_d0);
          if (cVar2 == '\0') goto LAB_1402799f1;
          iVar11 = FUN_1401709a0(&local_d0);
          *(int *)(param_1 + 200) = iVar11;
          bVar17 = iVar11 == 0;
          goto LAB_1402799bc;
        }
      }
      ppppuVar7 = (ushort ****)&local_d0;
      if (0xf < local_b8) {
        ppppuVar7 = local_d0;
      }
      if ((local_c0 == 4) && (*(int *)ppppuVar7 == 0x52415453)) {
        *(undefined4 *)(param_1 + 0xc4) = 4;
        cVar2 = FUN_140435580(&local_b0,&local_d0);
        if (cVar2 == '\0') goto LAB_1402799f1;
        local_80 = 0xfe967699;
        uStack_84 = 0xfe967699;
        uStack_88 = 0xfe967699;
        uStack_8c = 0xfe967699;
        local_90 = 0xfe967699;
        local_70 = 0xfe967699;
        uStack_74 = 0xfe967699;
        uStack_78 = 0xfe967699;
        uStack_7c = 0xfe967699;
        local_6c = 0x7fff;
        FUN_1401da560(&local_90,&local_d0);
        *(int *)(param_1 + 200) = local_6c;
        bVar17 = local_6c == 0x7fff;
      }
      else {
        *(undefined4 *)(param_1 + 0xc4) = 6;
        *(undefined4 *)(param_1 + 200) = 0xe;
        if (local_c0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        ppppuVar7 = (ushort ****)&local_d0;
        if (0xf < local_b8) {
          ppppuVar7 = local_d0;
        }
        local_68 = (undefined8 ****)0x0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        uVar16 = local_c0 + 1;
        uVar12 = 0xf;
        ppppuVar8 = &local_68;
        if (0xf < uVar16) {
          uVar12 = uVar16 | 0xf;
          if (uVar12 < 0x8000000000000000) {
            if (uVar12 < 0x16) {
              uVar12 = 0x16;
            }
          }
          else {
            uVar12 = 0x7fffffffffffffff;
          }
          ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar12 + 1);
          local_68 = ppppuVar8;
        }
        local_58 = uVar16;
        uStack_50 = uVar12;
        FUN_1405f3b80(ppppuVar8,ppppuVar7,uVar10);
        *(undefined1 *)((longlong)ppppuVar8 + uVar10) = 0x7c;
        *(undefined1 *)((longlong)ppppuVar8 + uVar16) = 0;
        puVar3 = &local_b0;
        if (0xf < local_98) {
          puVar3 = (undefined1 *)CONCAT71(uStack_af,local_b0);
        }
        puVar9 = (undefined4 *)FUN_14001a5f0(&local_68,puVar3);
        local_90 = *puVar9;
        uStack_8c = puVar9[1];
        uStack_88 = puVar9[2];
        uStack_84 = puVar9[3];
        local_80 = puVar9[4];
        uStack_7c = puVar9[5];
        uStack_78 = puVar9[6];
        uStack_74 = puVar9[7];
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0xf;
        *(undefined1 *)puVar9 = 0;
        cVar2 = FUN_1401c1150((undefined4 *)(param_1 + 0xcc),&local_90);
        if (0xf < CONCAT44(uStack_74,uStack_78)) {
          lVar1 = CONCAT44(uStack_8c,local_90);
          lVar14 = lVar1;
          if ((0xfff < CONCAT44(uStack_74,uStack_78) + 1) &&
             (lVar14 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar14) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(lVar14);
        }
        if (0xf < uStack_50) {
          if ((0xfff < uStack_50 + 1) &&
             (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        bVar17 = cVar2 == '\0';
      }
    }
LAB_1402799bc:
    if (!bVar17) goto LAB_1402799f1;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
LAB_1402799f1:
  if (0xf < local_98) {
    if ((0xfff < local_98 + 1) &&
       (0x1f < (CONCAT71(uStack_af,local_b0) - *(longlong *)(CONCAT71(uStack_af,local_b0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  if (0xf < local_b8) {
    if ((0xfff < local_b8 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140279b40  FUN_140279b40  size=219 */

/* [analysis] engine; 219 bytes, 39 instrs, 2 branches; callers: 4, callees: 0 */

void FUN_140279b40(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x60)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x40)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  *(undefined8 *)(param_1 + 0x68) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x94) = 0x3f800000;
  *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xe4;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = DAT_1408550c0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* 140279c30  FUN_140279c30  size=32 */

/* [analysis] engine; 32 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140279c30(longlong param_1)

{
  FUN_14001b890(param_1 + 0x48);
  FUN_14001b890(param_1 + 0x28);
  return;
}



/* 140279da0  FUN_140279da0  size=261 */

/* [analysis] engine; 261 bytes, 79 instrs, 24 branches; callers: 0, callees: 5 */

void FUN_140279da0(undefined8 param_1,int param_2,undefined8 *param_3,double param_4,
                  longlong param_5)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  double dVar7;
  double extraout_XMM0_Qa_01;
  double extraout_XMM0_Qa_02;
  
  lVar4 = FUN_140276020();
  if (lVar4 == 0) {
    return;
  }
  plVar5 = (longlong *)(lVar4 + 0x48);
  plVar1 = param_3 + 2;
  if (7 < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  if (7 < *(ulonglong *)(lVar4 + 0x60)) {
    plVar5 = (longlong *)*plVar5;
  }
  dVar7 = extraout_XMM0_Qa;
  if (*(longlong *)(lVar4 + 0x58) == *plVar1) {
    if (*(longlong *)(lVar4 + 0x58) == 0) {
      bVar6 = false;
    }
    else {
      iVar3 = FUN_14001eda0(plVar5,param_3);
      bVar6 = iVar3 != 0;
      dVar7 = extraout_XMM0_Qa_00;
    }
  }
  else {
    bVar6 = true;
  }
  if (bVar6) {
    return;
  }
  if (param_2 == 0x33) {
    if (param_5 == 0) {
      return;
    }
    cVar2 = FUN_14001ef50(lVar4 + 0x28);
    dVar7 = extraout_XMM0_Qa_02;
  }
  else {
    if (param_2 != 0x34) {
      if (param_2 == 0x35) {
        if ((*(float *)(lVar4 + 0x98) == 0.0) && (*(float *)(lVar4 + 0x9c) == 0.0)) {
          dVar7 = *(double *)(lVar4 + 0x68);
          if (dVar7 != param_4) {
            return;
          }
        }
        else {
          if ((float)param_4 < *(float *)(lVar4 + 0x98)) {
            return;
          }
          dVar7 = (double)(ulonglong)(uint)*(float *)(lVar4 + 0x9c);
          if (*(float *)(lVar4 + 0x9c) <= (float)param_4) {
            return;
          }
        }
      }
      goto LAB_140279e8d;
    }
    cVar2 = FUN_140278d00(lVar4);
    dVar7 = extraout_XMM0_Qa_01;
  }
  if (cVar2 == '\0') {
    return;
  }
LAB_140279e8d:
  FUN_140276120(dVar7,lVar4);
  return;
}



/* 140279eb0  FUN_140279eb0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140279eb0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_140276020();
  if (lVar1 == 0) {
    return;
  }
  FUN_140276120(param_1,lVar1);
  return;
}



/* 140279f00  FUN_140279f00  size=152 */

/* [analysis] win32-platform; 152 bytes, 28 instrs, 1 branches; api: CopyFileA (KERNEL32.DLL); text:
   "Creating user config file "%s" "; callers: 4, callees: 3 */

void FUN_140279f00(undefined4 param_1)

{
  int iVar1;
  LPCSTR pCVar2;
  LPCSTR lpExistingFileName;
  
  pCVar2 = (LPCSTR)&DAT_140d94f18;
  if (0xf < DAT_140d94f30) {
    pCVar2 = DAT_140d94f18;
  }
  iVar1 = FUN_14013f204(pCVar2,0);
  if (iVar1 == -1) {
    pCVar2 = (LPCSTR)&DAT_140d94f18;
    if (0xf < DAT_140d94f30) {
      pCVar2 = DAT_140d94f18;
    }
    FUN_14029dec0("Creating user config file \"%s\"\n",pCVar2);
    pCVar2 = (LPCSTR)&DAT_140d94f18;
    if (0xf < DAT_140d94f30) {
      pCVar2 = DAT_140d94f18;
    }
    lpExistingFileName = (LPCSTR)&DAT_140d94ef8;
    if (0xf < DAT_140d94f10) {
      lpExistingFileName = DAT_140d94ef8;
    }
    CopyFileA(lpExistingFileName,pCVar2,0);
  }
  FUN_140279fa0(&DAT_140d94f18,param_1);
  return;
}



/* 140279fa0  FUN_140279fa0  size=774 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 774 bytes, 165 instrs, 24 branches; api: FUN_14014aa00; text: "LastMode"
   "UserName" "Player" "Planetarium"; callers: 1, callees: 9 */

void FUN_140279fa0(undefined8 param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_d78 [32];
  int local_d58 [4];
  int local_d48 [257];
  int local_944 [256];
  undefined4 local_544;
  char local_144 [256];
  int local_44;
  undefined8 local_3c;
  longlong local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_d78;
  local_d48[0] = 0;
  local_d48[1] = 0xffffffff;
  local_944[0] = 0;
  local_544 = 0;
  local_144[0] = '\0';
  local_3c = 0;
  local_30 = 0;
  local_28 = 0;
  cVar2 = FUN_1402c0830(local_d48,param_1,0);
  if (cVar2 == '\0') goto LAB_14027a1fb;
  if ((param_2 & 1) != 0) {
    local_d58[0] = 0;
    if (local_144[local_44] != '\0') {
      local_d48[0] = local_944[local_44];
      cVar2 = FUN_1402bf6b0(local_d48,"LastMode");
      if (cVar2 != '\0') {
        pbVar5 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
        *pbVar5 = 0;
        iVar4 = 0;
        for (; local_d48[0] < local_3c._4_4_; local_d48[0] = local_d48[0] + 1) {
          bVar1 = *(byte *)(local_d48[0] + local_30);
          if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
            pbVar3 = pbVar5;
            goto LAB_14027a240;
          }
        }
      }
    }
    goto LAB_14027a0c8;
  }
  goto LAB_14027a148;
LAB_14027a240:
  if ((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0))
  goto LAB_14027a273;
  *pbVar3 = bVar1;
  iVar4 = iVar4 + 1;
  pbVar3 = pbVar3 + 1;
  local_d48[0] = local_d48[0] + 1;
  if ((local_d48[0] == local_3c._4_4_) ||
     (bVar1 = *(byte *)(local_d48[0] + local_30), bVar1 == 0x20)) goto LAB_14027a273;
  goto LAB_14027a240;
LAB_14027a273:
  if (0x27ff < (ulonglong)(longlong)iVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  pbVar5[iVar4] = 0;
  FUN_14002aa90(pbVar5,&DAT_140691644,local_d58);
LAB_14027a0c8:
  DAT_14075ebb0 = local_d58[0];
  if (1 < local_d58[0] - 1U) {
    DAT_14075ebb0 = 1;
  }
  if (local_144[local_44] != '\0') {
    local_d48[0] = local_944[local_44];
    cVar2 = FUN_1402bf6b0(local_d48,"UserName");
    if (cVar2 != '\0') {
      FUN_1402be3b0(local_d48,&DAT_1410ae8c0);
    }
  }
  if (DAT_1410ae8d0 == 0) {
    FUN_140018ff0(&DAT_1410ae8c0,L"Player",6);
  }
LAB_14027a148:
  if ((param_2 & 2) != 0) {
    local_44 = 0;
    local_d48[0] = 0;
    local_d48[1] = 0xffffffff;
    local_944[0] = 0;
    local_544 = local_3c._4_4_;
    local_144[0] = '\x01';
    cVar2 = FUN_1402c14c0(local_d48,"Planetarium",0);
    if (cVar2 != '\0') {
      FUN_1401bf1e0(&DAT_140850630,local_d48);
    }
  }
  if ((param_2 & 4) != 0) {
    local_44 = 0;
    local_d48[0] = 0;
    local_d48[1] = 0xffffffff;
    local_944[0] = 0;
    local_544 = local_3c._4_4_;
    local_144[0] = '\x01';
    cVar2 = FUN_1402c14c0(local_d48,&DAT_1406915a4,0);
    if (cVar2 != '\0') {
      FUN_1401bf1e0(&DAT_140851e40,local_d48);
    }
  }
LAB_14027a1fb:
  if (local_30 != 0) {
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14027a2b0  FUN_14027a2b0  size=280 */

/* [analysis] win32-platform; 280 bytes, 59 instrs, 2 branches; api: CopyFileA (KERNEL32.DLL); text:
   "Creating user config file "%s" " "First post-update launch detected " "Performing full update of
   the config file "%s" "; callers: 0, callees: 4 */

void FUN_14027a2b0(void)

{
  int iVar1;
  LPCSTR pCVar2;
  LPCSTR lpExistingFileName;
  
  pCVar2 = (LPCSTR)&DAT_140d94eb8;
  if (0xf < DAT_140d94ed0) {
    pCVar2 = DAT_140d94eb8;
  }
  iVar1 = FUN_14013f204(pCVar2,0);
  if (iVar1 != -1) {
    if (DAT_140807ed8 == '\0') {
      FUN_140280ec0(&DAT_140d94eb8,0);
      return;
    }
    FUN_14029dec0("First post-update launch detected\n");
    pCVar2 = (LPCSTR)&DAT_140d94eb8;
    if (0xf < DAT_140d94ed0) {
      pCVar2 = DAT_140d94eb8;
    }
    FUN_14029dec0("Performing full update of the config file \"%s\"\n",pCVar2);
    FUN_140280ec0(&DAT_140d94e98,0);
    FUN_140280ec0(&DAT_140d94eb8,0);
    FUN_140280ec0(&DAT_140d94ed8,0);
    FUN_14027a6a0(1);
    return;
  }
  pCVar2 = (LPCSTR)&DAT_140d94eb8;
  if (0xf < DAT_140d94ed0) {
    pCVar2 = DAT_140d94eb8;
  }
  FUN_14029dec0("Creating user config file \"%s\"\n",pCVar2);
  pCVar2 = (LPCSTR)&DAT_140d94eb8;
  if (0xf < DAT_140d94ed0) {
    pCVar2 = DAT_140d94eb8;
  }
  lpExistingFileName = (LPCSTR)&DAT_140d94e98;
  if (0xf < DAT_140d94eb0) {
    lpExistingFileName = DAT_140d94e98;
  }
  CopyFileA(lpExistingFileName,pCVar2,0);
  FUN_140280ec0(&DAT_140d94eb8,0);
  DAT_140807ed7 = 1;
  DAT_140807ed9 = 1;
  DAT_140807ed8 = 1;
  return;
}



/* 14027a3d0  FUN_14027a3d0  size=240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 240 bytes, 53 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_14027a3d0(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  uVar2 = DAT_1407ec888;
  if (4 < DAT_1407ec888) {
    _DAT_1407ec880 = 5;
    puVar4 = &DAT_1407ec870;
    if (0xf < DAT_1407ec888) {
      puVar4 = DAT_1407ec870;
    }
    FUN_1405f3b80(puVar4,&DAT_1406775fc,5);
    *(undefined1 *)((longlong)puVar4 + 5) = 0;
    return;
  }
  uVar5 = 0x7fffffffffffffff;
  if (DAT_1407ec888 <= 0x7fffffffffffffff - (DAT_1407ec888 >> 1)) {
    uVar1 = (DAT_1407ec888 >> 1) + DAT_1407ec888;
    uVar5 = 0xf;
    if (0xf < uVar1) {
      uVar5 = uVar1;
    }
  }
  puVar3 = (undefined4 *)FUN_14001ae20(uVar5 + 1);
  _DAT_1407ec880 = 5;
  DAT_1407ec888 = uVar5;
  *puVar3 = 0x366e6957;
  *(undefined1 *)(puVar3 + 1) = 0x34;
  *(undefined1 *)((longlong)puVar3 + 5) = 0;
  if (0xf < uVar2) {
    FUN_14001b750(&DAT_1407ec870,DAT_1407ec870,uVar2);
  }
  DAT_1407ec870 = (undefined8 *)puVar3;
  return;
}



/* 14027a4d0  FUN_14027a4d0  size=442 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 442 bytes, 96 instrs, 12 branches; api: FUN_14014aa00; text:
   "DetectVersionChange" "SpaceEngine version %i.%i.%i.%i"; callers: 0, callees: 5 */

void FUN_14027a4d0(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  undefined1 auStackY_78 [32];
  undefined8 ****local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  puVar2 = &DAT_140d95038;
  if (0xf < DAT_140d95050) {
    puVar2 = DAT_140d95038;
  }
  iVar1 = FUN_14013f204(puVar2,0);
  if (iVar1 == -1) {
    DAT_140807ed9 = 1;
    DAT_140807ed8 = 1;
    return;
  }
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0xf;
  local_38 = (undefined8 ****)0x0;
  FUN_1402956a0(&DAT_140d95038,&local_38,"DetectVersionChange",0x40);
  ppppuVar3 = &local_38;
  if (0xf < uStack_20) {
    ppppuVar3 = local_38;
  }
  iVar1 = FUN_140022220((longlong)ppppuVar3 + 3,"SpaceEngine version %i.%i.%i.%i");
  if (iVar1 == 4) {
    if ((DAT_140d944b0 == -1) && (DAT_140d944b4 == -1)) {
      DAT_140807ed9 = 0;
    }
    else {
      DAT_140807ed9 = 1;
    }
    if (((DAT_140d944b0 == -1) && (DAT_140d944b4 == -1)) && (DAT_140d944b8 == -1)) {
      DAT_140807ed8 = 0;
      goto LAB_14027a5cc;
    }
  }
  else {
    DAT_140807ed9 = 1;
  }
  DAT_140807ed8 = 1;
LAB_14027a5cc:
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14027a6a0  FUN_14027a6a0  size=26641 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 26641 bytes, 4735 instrs, 248 branches; api: FUN_14014aa00; resolves:
   glVendor, glRenderer, glVersion, glslVersion, GlowBrightMin; text: "Memory" "VideoMemoryStrategy"
   "VideoMemorySize" "VideoMemoryReserved" "RAMSizeMax" "RAMSizeMaxPercentage"; callers: 5, callees:
   21 */

void FUN_14027a6a0(char param_1)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  double *pdVar4;
  undefined8 *puVar5;
  char *_Str1;
  ulonglong uVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auStack_d98 [32];
  double local_d78;
  double local_d70;
  float local_d68;
  undefined1 local_d64 [12];
  undefined4 local_d58;
  undefined4 local_d54;
  undefined4 local_954 [256];
  int local_554 [256];
  char local_154 [256];
  int local_54;
  undefined8 local_4c;
  longlong local_40;
  undefined8 local_38;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_d98;
  if ((DAT_1407611d0 & 0x1a000) == 0x1a000) {
    return;
  }
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = 0;
  local_154[0] = '\0';
  local_4c = 0;
  local_40 = 0;
  local_38 = 0;
  cVar1 = FUN_1402c0830(&local_d58,&DAT_140d94eb8,1);
  if (cVar1 == '\0') goto LAB_140280e6f;
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Memory");
  if (cVar1 != '\0') {
    if (param_1 != '\0') {
      FUN_1402c24f0(&local_d58,"VideoMemoryStrategy",&DAT_140e62f90);
      FUN_1402c24f0(&local_d58,"VideoMemorySize",&DAT_140e62f94);
      FUN_1402c24f0(&local_d58,"VideoMemoryReserved",&DAT_140e62f98);
      FUN_1402c24f0(&local_d58,"RAMSizeMax",&DAT_140e62f9c);
      FUN_1402c24f0(&local_d58,"RAMSizeMaxPercentage",&DAT_140e62fa0);
      FUN_1402c0f50(&local_d58,"CacheSizeSolarSystems",&DAT_1419c0220);
    }
    FUN_1402c24f0(&local_d58,"CacheSizeLandTextures",&DAT_140830108);
    bVar3 = DAT_141a00af8 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a00a90;
      if (DAT_141a00a88 != (undefined *)0x0) {
        puVar8 = DAT_141a00a88;
      }
      puVar5 = &DAT_141a00b20;
      if (0xf < DAT_141a00b38) {
        puVar5 = DAT_141a00b20;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_141a00a68;
      if (DAT_141a00a60 != (undefined4 *)0x0) {
        puVar7 = DAT_141a00a60;
      }
      puVar5 = &DAT_141a00b20;
      if (0xf < DAT_141a00b38) {
        puVar5 = DAT_141a00b20;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_141a00a68;
      if (DAT_141a00a60 != (undefined4 *)0x0) {
        puVar7 = DAT_141a00a60;
      }
      puVar5 = &DAT_141a00b20;
      if (0xf < DAT_141a00b38) {
        puVar5 = DAT_141a00b20;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a00a18;
      if (DAT_141a00a10 != (double *)0x0) {
        pdVar4 = DAT_141a00a10;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a00b20;
      if (0xf < DAT_141a00b38) {
        puVar5 = DAT_141a00b20;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a00c28 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a00bc0;
      if (DAT_141a00bb8 != (undefined *)0x0) {
        puVar8 = DAT_141a00bb8;
      }
      puVar5 = &DAT_141a00c50;
      if (0xf < DAT_141a00c68) {
        puVar5 = DAT_141a00c50;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a00b98;
      if (DAT_141a00b90 != (undefined *)0x0) {
        puVar8 = DAT_141a00b90;
      }
      puVar5 = &DAT_141a00c50;
      if (0xf < DAT_141a00c68) {
        puVar5 = DAT_141a00c50;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a00b98;
      if (DAT_141a00b90 != (undefined *)0x0) {
        puVar8 = DAT_141a00b90;
      }
      puVar5 = &DAT_141a00c50;
      if (0xf < DAT_141a00c68) {
        puVar5 = DAT_141a00c50;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a00b48;
      if (DAT_141a00b40 != (double *)0x0) {
        pdVar4 = DAT_141a00b40;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a00c50;
      if (0xf < DAT_141a00c68) {
        puVar5 = DAT_141a00c50;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a00d58 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a00cf0;
      if (DAT_141a00ce8 != (undefined *)0x0) {
        puVar8 = DAT_141a00ce8;
      }
      puVar5 = &DAT_141a00d80;
      if (0xf < DAT_141a00d98) {
        puVar5 = DAT_141a00d80;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a00cc8;
      if (DAT_141a00cc0 != (undefined *)0x0) {
        puVar8 = DAT_141a00cc0;
      }
      puVar5 = &DAT_141a00d80;
      if (0xf < DAT_141a00d98) {
        puVar5 = DAT_141a00d80;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a00cc8;
      if (DAT_141a00cc0 != (undefined *)0x0) {
        puVar8 = DAT_141a00cc0;
      }
      puVar5 = &DAT_141a00d80;
      if (0xf < DAT_141a00d98) {
        puVar5 = DAT_141a00d80;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a00c78;
      if (DAT_141a00c70 != (double *)0x0) {
        pdVar4 = DAT_141a00c70;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a00d80;
      if (0xf < DAT_141a00d98) {
        puVar5 = DAT_141a00d80;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a00e88 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a00e20;
      if (DAT_141a00e18 != (undefined *)0x0) {
        puVar8 = DAT_141a00e18;
      }
      puVar5 = &DAT_141a00eb0;
      if (0xf < DAT_141a00ec8) {
        puVar5 = DAT_141a00eb0;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a00df8;
      if (DAT_141a00df0 != (undefined *)0x0) {
        puVar8 = DAT_141a00df0;
      }
      puVar5 = &DAT_141a00eb0;
      if (0xf < DAT_141a00ec8) {
        puVar5 = DAT_141a00eb0;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a00df8;
      if (DAT_141a00df0 != (undefined *)0x0) {
        puVar8 = DAT_141a00df0;
      }
      puVar5 = &DAT_141a00eb0;
      if (0xf < DAT_141a00ec8) {
        puVar5 = DAT_141a00eb0;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a00da8;
      if (DAT_141a00da0 != (double *)0x0) {
        pdVar4 = DAT_141a00da0;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a00eb0;
      if (0xf < DAT_141a00ec8) {
        puVar5 = DAT_141a00eb0;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a00fb8 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a00f50;
      if (DAT_141a00f48 != (undefined *)0x0) {
        puVar8 = DAT_141a00f48;
      }
      puVar5 = &DAT_141a00fe0;
      if (0xf < DAT_141a00ff8) {
        puVar5 = DAT_141a00fe0;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a00f28;
      if (DAT_141a00f20 != (undefined *)0x0) {
        puVar8 = DAT_141a00f20;
      }
      puVar5 = &DAT_141a00fe0;
      if (0xf < DAT_141a00ff8) {
        puVar5 = DAT_141a00fe0;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a00f28;
      if (DAT_141a00f20 != (undefined *)0x0) {
        puVar8 = DAT_141a00f20;
      }
      puVar5 = &DAT_141a00fe0;
      if (0xf < DAT_141a00ff8) {
        puVar5 = DAT_141a00fe0;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a00ed8;
      if (DAT_141a00ed0 != (double *)0x0) {
        pdVar4 = DAT_141a00ed0;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a00fe0;
      if (0xf < DAT_141a00ff8) {
        puVar5 = DAT_141a00fe0;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a010e8 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a01080;
      if (DAT_141a01078 != (undefined *)0x0) {
        puVar8 = DAT_141a01078;
      }
      puVar5 = &DAT_141a01110;
      if (0xf < DAT_141a01128) {
        puVar5 = DAT_141a01110;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a01058;
      if (DAT_141a01050 != (undefined *)0x0) {
        puVar8 = DAT_141a01050;
      }
      puVar5 = &DAT_141a01110;
      if (0xf < DAT_141a01128) {
        puVar5 = DAT_141a01110;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a01058;
      if (DAT_141a01050 != (undefined *)0x0) {
        puVar8 = DAT_141a01050;
      }
      puVar5 = &DAT_141a01110;
      if (0xf < DAT_141a01128) {
        puVar5 = DAT_141a01110;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a01008;
      if (DAT_141a01000 != (double *)0x0) {
        pdVar4 = DAT_141a01000;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a01110;
      if (0xf < DAT_141a01128) {
        puVar5 = DAT_141a01110;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    local_d68 = DAT_140d8cd20;
    FUN_1402c0f50(&local_d58,"CacheSizeGalModelsVRAM",&local_d68);
    local_d68 = DAT_140d8dca8;
    FUN_1402c0f50(&local_d58,"CacheSizeNebModelsVRAM",&local_d68);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Vendor");
  if (cVar1 != '\0') {
    FUN_1402c3890(&local_d58,"glVendor",&DAT_1407ecd10);
    FUN_1402c3890(&local_d58,"glRenderer",&DAT_1407ecd30);
    FUN_1402c3890(&local_d58,"glVersion",&DAT_1407ecd50);
    FUN_1402c3890(&local_d58,"glslVersion",&DAT_1407ecd70);
    FUN_1402c3890(&local_d58,"Platform",&DAT_1407ec870);
    FUN_1402c12a0(&local_d58,"CoreContext",&DAT_140807c22);
    FUN_1402c3890(&local_d58,"CoreContextVersion",&DAT_1407ecd90);
    FUN_1402c3890(&local_d58,"ShaderVersion",&DAT_1407ecdb0);
    FUN_1402c12a0(&local_d58,"IgnoreShaderBinary",&DAT_140807bae);
    FUN_1402c12a0(&local_d58,"IgnoreSyncObjects",&DAT_140807bad);
    bVar3 = DAT_141a07788 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_141a07720;
      if (DAT_141a07718 != (undefined1 *)0x0) {
        puVar9 = DAT_141a07718;
      }
      puVar5 = &DAT_141a077b0;
      if (0xf < DAT_141a077c8) {
        puVar5 = DAT_141a077b0;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_141a076f8;
      if (DAT_141a076f0 != (undefined4 *)0x0) {
        puVar7 = DAT_141a076f0;
      }
      puVar5 = &DAT_141a077b0;
      if (0xf < DAT_141a077c8) {
        puVar5 = DAT_141a077b0;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_141a076f8;
      if (DAT_141a076f0 != (undefined4 *)0x0) {
        puVar7 = DAT_141a076f0;
      }
      puVar5 = &DAT_141a077b0;
      if (0xf < DAT_141a077c8) {
        puVar5 = DAT_141a077b0;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a076a8;
      if (DAT_141a076a0 != (double *)0x0) {
        pdVar4 = DAT_141a076a0;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a077b0;
      if (0xf < DAT_141a077c8) {
        puVar5 = DAT_141a077b0;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a07880 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_141a07818;
      if (DAT_141a07810 != (undefined1 *)0x0) {
        puVar9 = DAT_141a07810;
      }
      puVar5 = &DAT_141a078a8;
      if (0xf < DAT_141a078c0) {
        puVar5 = DAT_141a078a8;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a077f0;
      if (DAT_141a077e8 != (undefined *)0x0) {
        puVar8 = DAT_141a077e8;
      }
      puVar5 = &DAT_141a078a8;
      if (0xf < DAT_141a078c0) {
        puVar5 = DAT_141a078a8;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a077f0;
      if (DAT_141a077e8 != (undefined *)0x0) {
        puVar8 = DAT_141a077e8;
      }
      puVar5 = &DAT_141a078a8;
      if (0xf < DAT_141a078c0) {
        puVar5 = DAT_141a078a8;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a077a0;
      if (DAT_141a07798 != (double *)0x0) {
        pdVar4 = DAT_141a07798;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a078a8;
      if (0xf < DAT_141a078c0) {
        puVar5 = DAT_141a078a8;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_141a07978 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_141a07910;
      if (DAT_141a07908 != (undefined *)0x0) {
        puVar8 = DAT_141a07908;
      }
      puVar5 = &DAT_141a079a0;
      if (0xf < DAT_141a079b8) {
        puVar5 = DAT_141a079a0;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_141a078e8;
      if (DAT_141a078e0 != (undefined *)0x0) {
        puVar8 = DAT_141a078e0;
      }
      puVar5 = &DAT_141a079a0;
      if (0xf < DAT_141a079b8) {
        puVar5 = DAT_141a079a0;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_141a078e8;
      if (DAT_141a078e0 != (undefined *)0x0) {
        puVar8 = DAT_141a078e0;
      }
      puVar5 = &DAT_141a079a0;
      if (0xf < DAT_141a079b8) {
        puVar5 = DAT_141a079a0;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_141a07898;
      if (DAT_141a07890 != (double *)0x0) {
        pdVar4 = DAT_141a07890;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_141a079a0;
      if (0xf < DAT_141a079b8) {
        puVar5 = DAT_141a079a0;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_1419b4408 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_1419b43a0;
      if (DAT_1419b4398 != (undefined *)0x0) {
        puVar8 = DAT_1419b4398;
      }
      puVar5 = &DAT_1419b4430;
      if (0xf < DAT_1419b4448) {
        puVar5 = DAT_1419b4430;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_1419b4378;
      if (DAT_1419b4370 != (undefined *)0x0) {
        puVar8 = DAT_1419b4370;
      }
      puVar5 = &DAT_1419b4430;
      if (0xf < DAT_1419b4448) {
        puVar5 = DAT_1419b4430;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_1419b4378;
      if (DAT_1419b4370 != (undefined *)0x0) {
        puVar8 = DAT_1419b4370;
      }
      puVar5 = &DAT_1419b4430;
      if (0xf < DAT_1419b4448) {
        puVar5 = DAT_1419b4430;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_1419b4328;
      if (DAT_1419b4320 != (double *)0x0) {
        pdVar4 = DAT_1419b4320;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_1419b4430;
      if (0xf < DAT_1419b4448) {
        puVar5 = DAT_1419b4430;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_1419b3c18 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_1419b3bb0;
      if (DAT_1419b3ba8 != (undefined *)0x0) {
        puVar8 = DAT_1419b3ba8;
      }
      puVar5 = &DAT_1419b3c40;
      if (0xf < DAT_1419b3c58) {
        puVar5 = DAT_1419b3c40;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_1419b3b88;
      if (DAT_1419b3b80 != (undefined4 *)0x0) {
        puVar7 = DAT_1419b3b80;
      }
      puVar5 = &DAT_1419b3c40;
      if (0xf < DAT_1419b3c58) {
        puVar5 = DAT_1419b3c40;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_1419b3b88;
      if (DAT_1419b3b80 != (undefined4 *)0x0) {
        puVar7 = DAT_1419b3b80;
      }
      puVar5 = &DAT_1419b3c40;
      if (0xf < DAT_1419b3c58) {
        puVar5 = DAT_1419b3c40;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_1419b3b38;
      if (DAT_1419b3b30 != (double *)0x0) {
        pdVar4 = DAT_1419b3b30;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_1419b3c40;
      if (0xf < DAT_1419b3c58) {
        puVar5 = DAT_1419b3c40;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Display");
  if (cVar1 != '\0') {
    FUN_1402c24f0(&local_d58,"WindowSizeX",&DAT_1407fba68);
    FUN_1402c24f0(&local_d58,"WindowSizeY",&DAT_1407fba6c);
    FUN_1402c24f0(&local_d58,"WindowPosX",&DAT_1407fba60);
    FUN_1402c24f0(&local_d58,"WindowPosY",&DAT_1407fba64);
    FUN_1402c12a0(&local_d58,"Maximized",&DAT_1407fba41);
    local_d68 = DAT_1407fb9f4;
    FUN_1402c24f0(&local_d58,"FullScreen",&local_d68);
    FUN_1402c3250(&local_d58,"AspectRatio",&DAT_1407fba44);
    FUN_1402c24f0(&local_d58,"ScreenResX",&DAT_1407fba50);
    FUN_1402c24f0(&local_d58,"ScreenResY",&DAT_1407fba54);
    FUN_1402c24f0(&local_d58,"RefreshRate",&DAT_1407fba4c);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"RenderingQuality");
  if (cVar1 != '\0') {
    bVar3 = DAT_140ca9db8 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_140ca9d50;
      if (DAT_140ca9d48 != (undefined *)0x0) {
        puVar8 = DAT_140ca9d48;
      }
      puVar5 = &DAT_140ca9de0;
      if (0xf < DAT_140ca9df8) {
        puVar5 = DAT_140ca9de0;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140ca9d28;
      if (DAT_140ca9d20 != (undefined4 *)0x0) {
        puVar7 = DAT_140ca9d20;
      }
      puVar5 = &DAT_140ca9de0;
      if (0xf < DAT_140ca9df8) {
        puVar5 = DAT_140ca9de0;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140ca9d28;
      if (DAT_140ca9d20 != (undefined4 *)0x0) {
        puVar7 = DAT_140ca9d20;
      }
      puVar5 = &DAT_140ca9de0;
      if (0xf < DAT_140ca9df8) {
        puVar5 = DAT_140ca9de0;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140ca9cd8;
      if (DAT_140ca9cd0 != (double *)0x0) {
        pdVar4 = DAT_140ca9cd0;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140ca9de0;
      if (0xf < DAT_140ca9df8) {
        puVar5 = DAT_140ca9de0;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e64568 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_140e64500;
      if (DAT_140e644f8 != (undefined *)0x0) {
        puVar8 = DAT_140e644f8;
      }
      puVar5 = &DAT_140e64590;
      if (0xf < DAT_140e645a8) {
        puVar5 = DAT_140e64590;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140e644d8;
      if (DAT_140e644d0 != (undefined4 *)0x0) {
        puVar7 = DAT_140e644d0;
      }
      puVar5 = &DAT_140e64590;
      if (0xf < DAT_140e645a8) {
        puVar5 = DAT_140e64590;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140e644d8;
      if (DAT_140e644d0 != (undefined4 *)0x0) {
        puVar7 = DAT_140e644d0;
      }
      puVar5 = &DAT_140e64590;
      if (0xf < DAT_140e645a8) {
        puVar5 = DAT_140e64590;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e64488;
      if (DAT_140e64480 != (double *)0x0) {
        pdVar4 = DAT_140e64480;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e64590;
      if (0xf < DAT_140e645a8) {
        puVar5 = DAT_140e64590;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e65a30 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_140e659c8;
      if (DAT_140e659c0 != (undefined1 *)0x0) {
        puVar9 = DAT_140e659c0;
      }
      puVar5 = &DAT_140e65a58;
      if (0xf < DAT_140e65a70) {
        puVar5 = DAT_140e65a58;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140e659a0;
      if (DAT_140e65998 != (undefined4 *)0x0) {
        puVar7 = DAT_140e65998;
      }
      puVar5 = &DAT_140e65a58;
      if (0xf < DAT_140e65a70) {
        puVar5 = DAT_140e65a58;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140e659a0;
      if (DAT_140e65998 != (undefined4 *)0x0) {
        puVar7 = DAT_140e65998;
      }
      puVar5 = &DAT_140e65a58;
      if (0xf < DAT_140e65a70) {
        puVar5 = DAT_140e65a58;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e65950;
      if (DAT_140e65948 != (double *)0x0) {
        pdVar4 = DAT_140e65948;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e65a58;
      if (0xf < DAT_140e65a70) {
        puVar5 = DAT_140e65a58;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e66540 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_140e664d8;
      if (DAT_140e664d0 != (undefined *)0x0) {
        puVar8 = DAT_140e664d0;
      }
      puVar5 = &DAT_140e66568;
      if (0xf < DAT_140e66580) {
        puVar5 = DAT_140e66568;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140e664b0;
      if (DAT_140e664a8 != (undefined4 *)0x0) {
        puVar7 = DAT_140e664a8;
      }
      puVar5 = &DAT_140e66568;
      if (0xf < DAT_140e66580) {
        puVar5 = DAT_140e66568;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140e664b0;
      if (DAT_140e664a8 != (undefined4 *)0x0) {
        puVar7 = DAT_140e664a8;
      }
      puVar5 = &DAT_140e66568;
      if (0xf < DAT_140e66580) {
        puVar5 = DAT_140e66568;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e66460;
      if (DAT_140e66458 != (double *)0x0) {
        pdVar4 = DAT_140e66458;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e66568;
      if (0xf < DAT_140e66580) {
        puVar5 = DAT_140e66568;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e66670 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_140e66608;
      if (DAT_140e66600 != (undefined *)0x0) {
        puVar8 = DAT_140e66600;
      }
      puVar5 = &DAT_140e66698;
      if (0xf < DAT_140e666b0) {
        puVar5 = DAT_140e66698;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140e665e0;
      if (DAT_140e665d8 != (undefined4 *)0x0) {
        puVar7 = DAT_140e665d8;
      }
      puVar5 = &DAT_140e66698;
      if (0xf < DAT_140e666b0) {
        puVar5 = DAT_140e66698;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140e665e0;
      if (DAT_140e665d8 != (undefined4 *)0x0) {
        puVar7 = DAT_140e665d8;
      }
      puVar5 = &DAT_140e66698;
      if (0xf < DAT_140e666b0) {
        puVar5 = DAT_140e66698;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e66590;
      if (DAT_140e66588 != (double *)0x0) {
        pdVar4 = DAT_140e66588;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e66698;
      if (0xf < DAT_140e666b0) {
        puVar5 = DAT_140e66698;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    FUN_1402c10f0(&local_d58,&DAT_140e66760);
    FUN_1402c10f0(&local_d58,&DAT_140e66858);
    FUN_1402c10f0(&local_d58,&DAT_1419fa5c8);
    FUN_1402c10f0(&local_d58,&DAT_140e658f8);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"DepthBuffer");
  if (cVar1 != '\0') {
    FUN_1402c24f0(&local_d58,"DepthBufferMode",&DAT_14080817c);
    local_d68 = (float)DAT_1407611c8;
    FUN_1402c3250(&local_d58,"ClipZNear",&local_d68);
    FUN_1402c10f0(&local_d58,&DAT_1419ffd70);
    FUN_1402c10f0(&local_d58,&DAT_1419c0b20);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"PlanetRendering");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_1419b3780);
    FUN_1402c10f0(&local_d58,&DAT_1419b38b0);
    FUN_1402c10f0(&local_d58,&DAT_1419b39e0);
    FUN_1402c10f0(&local_d58,&DAT_1419b4138);
    FUN_1402c10f0(&local_d58,&DAT_1419b3d08);
    FUN_1402c24f0(&local_d58,"PlanetTextureRes",&DAT_140e61fe8);
    FUN_1402c24f0(&local_d58,"PlanetTextureBorder",&DAT_140e61ff0);
    FUN_1402c24f0(&local_d58,"PlanetSphereMeshLOD",&DAT_14075f700);
    FUN_1402c24f0(&local_d58,"PlanetCubeMeshLOD",&DAT_14075f7d0);
    FUN_1402c3250(&local_d58,"PlanetAtlasSampleScale",&DAT_14075f7cc);
    FUN_1402c10f0(&local_d58,&DAT_1419fa6c8);
    FUN_1402c10f0(&local_d58,&DAT_1419fa7c8);
    FUN_1402c10f0(&local_d58,&DAT_1419b4890);
    FUN_1402c10f0(&local_d58,&DAT_1419fa8c8);
    FUN_1402c10f0(&local_d58,&DAT_140e62f08);
    if (DAT_1419fbb80 == '\x01') {
      local_d64[0] = (DAT_1419fbb88 & 3) != 0;
      puVar5 = &DAT_1419fbb18;
      if (0xf < DAT_1419fbb30) {
        puVar5 = DAT_1419fbb18;
      }
      FUN_1402c12a0(&local_d58,puVar5,local_d64);
    }
    else if (DAT_1419fbb80 == '\x02') {
      local_d68 = DAT_1419fbb8c;
      puVar5 = &DAT_1419fbb18;
      if (0xf < DAT_1419fbb30) {
        puVar5 = DAT_1419fbb18;
      }
      FUN_1402c24f0(&local_d58,puVar5,&local_d68);
    }
    if (DAT_1419fbc20 == '\x01') {
      local_d64[0] = (DAT_1419fbc28 & 3) != 0;
      puVar5 = &DAT_1419fbbb8;
      if (0xf < DAT_1419fbbd0) {
        puVar5 = DAT_1419fbbb8;
      }
      FUN_1402c12a0(&local_d58,puVar5,local_d64);
    }
    else if (DAT_1419fbc20 == '\x02') {
      local_d68 = DAT_1419fbc2c;
      puVar5 = &DAT_1419fbbb8;
      if (0xf < DAT_1419fbbd0) {
        puVar5 = DAT_1419fbbb8;
      }
      FUN_1402c24f0(&local_d58,puVar5,&local_d68);
    }
    if (DAT_1419fbae0 == '\x01') {
      local_d64[0] = (DAT_1419fbae8 & 3) != 0;
      puVar5 = &DAT_1419fba78;
      if (0xf < DAT_1419fba90) {
        puVar5 = DAT_1419fba78;
      }
      FUN_1402c12a0(&local_d58,puVar5,local_d64);
    }
    else if (DAT_1419fbae0 == '\x02') {
      local_d68 = DAT_1419fbaec;
      puVar5 = &DAT_1419fba78;
      if (0xf < DAT_1419fba90) {
        puVar5 = DAT_1419fba78;
      }
      FUN_1402c24f0(&local_d58,puVar5,&local_d68);
    }
    FUN_1402c10f0(&local_d58,&DAT_1419f9e10);
    FUN_1402c10f0(&local_d58,&DAT_1419b53e0);
    FUN_1402c10f0(&local_d58,&DAT_140d8ade0);
    FUN_1402c10f0(&local_d58,&DAT_140d8af10);
    FUN_1402c10f0(&local_d58,&DAT_1419b27c0);
    FUN_1402c10f0(&local_d58,&DAT_1419b32a0);
    FUN_1402c10f0(&local_d58,&DAT_1419b5510);
    FUN_1402c10f0(&local_d58,&DAT_1419b5640);
    FUN_1402c10f0(&local_d58,&DAT_1419ff6b0);
    FUN_1402c10f0(&local_d58,&DAT_1419ff7e0);
    FUN_1402c10f0(&local_d58,&DAT_140764aa0);
    FUN_1402c10f0(&local_d58,&DAT_140764b98);
    FUN_1402c24f0(&local_d58,"StarCoronaTextures",&DAT_14075f718);
    FUN_1402c24f0(&local_d58,"PlanckColorSystem",&DAT_140764770);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"AtmosphereRendering");
  if (cVar1 != '\0') {
    if (param_1 != '\0') {
      FUN_1402c12a0(&local_d58,"AtmoHalfPrecision",&DAT_1419b18d5);
    }
    FUN_1402c12a0(&local_d58,"AtmoExtinction",&DAT_14075c95b);
    FUN_1402c12a0(&local_d58,"AtmoAtSeaLevel",&DAT_14075c95a);
    FUN_1402c12a0(&local_d58,"AtmoAnalyticTransm",&DAT_14075c959);
    FUN_1402c12a0(&local_d58,"AtmoFixHorizon",&DAT_14075c958);
    if (DAT_1419fba40 == '\x01') {
      local_d64[0] = (DAT_1419fba48 & 3) != 0;
      puVar5 = &DAT_1419fb9d8;
      if (0xf < DAT_1419fb9f0) {
        puVar5 = DAT_1419fb9d8;
      }
      FUN_1402c12a0(&local_d58,puVar5,local_d64);
    }
    else if (DAT_1419fba40 == '\x02') {
      local_d68 = DAT_1419fba4c;
      puVar5 = &DAT_1419fb9d8;
      if (0xf < DAT_1419fb9f0) {
        puVar5 = DAT_1419fb9d8;
      }
      FUN_1402c24f0(&local_d58,puVar5,&local_d68);
    }
    FUN_1402c10f0(&local_d58,&DAT_1419b22f8);
    FUN_1402c10f0(&local_d58,&DAT_1419b2430);
    FUN_1402c10f0(&local_d58,&DAT_1419b2560);
    FUN_1402c10f0(&local_d58,&DAT_1419b2690);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c14c0(&local_d58,"RingsRendering",0);
  if (cVar1 != '\0') {
    FUN_1402c24f0(&local_d58,"RingsSubdivisions",&DAT_14075f818);
    FUN_1402c10f0(&local_d58,&DAT_1419bedb0);
    FUN_1402c10f0(&local_d58,&DAT_1419beee0);
    FUN_1402c10f0(&local_d58,&DAT_1419bf010);
    FUN_1402c10f0(&local_d58,&DAT_1419bf140);
    FUN_1402c10f0(&local_d58,&DAT_1419bf270);
    FUN_1402c10f0(&local_d58,&DAT_1419bf3a0);
    FUN_1402c10f0(&local_d58,&DAT_1419bf600);
    if (param_1 != '\0') {
      FUN_1402c3890(&local_d58,"DefaultRingsRockTexture",&DAT_1407fb388);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"PointRendering");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_1419f9f40);
    FUN_1402c10f0(&local_d58,&DAT_1419fa038);
    FUN_1402c10f0(&local_d58,&DAT_1419fa170);
    FUN_1402c10f0(&local_d58,&DAT_1419fa2a0);
    FUN_1402c10f0(&local_d58,&DAT_1419f9bb0);
    FUN_1402c10f0(&local_d58,&DAT_1419f9ce0);
    FUN_1402c10f0(&local_d58,&DAT_1419bc520);
    FUN_1402c10f0(&local_d58,&DAT_1419bc780);
    FUN_1402c10f0(&local_d58,&DAT_1419bc8b0);
    FUN_1402c10f0(&local_d58,&DAT_1419bc9e0);
    FUN_1402c10f0(&local_d58,&DAT_1419fa398);
    FUN_1402c10f0(&local_d58,&DAT_1419fa4d0);
    if (param_1 != '\0') {
      FUN_1402c10f0(&local_d58,&DAT_1419bcb10);
      FUN_1402c10f0(&local_d58,&DAT_1419bcc40);
      FUN_1402c10f0(&local_d58,&DAT_1419bcd70);
      FUN_1402c10f0(&local_d58,&DAT_1419bcea0);
      FUN_1402c10f0(&local_d58,&DAT_1419bcfd0);
      FUN_1402c10f0(&local_d58,&DAT_1419bd100);
      FUN_1402c3250(&local_d58,"PlanetBrightMin",&DAT_14075f80c);
      FUN_1402c3250(&local_d58,"StarBrightMin",&DAT_14075f808);
      FUN_1402c3250(&local_d58,"ClusterBrightMin",&DAT_14075f804);
      FUN_1402c3250(&local_d58,"NebulaBrightMin",&DAT_14075f800);
      FUN_1402c3250(&local_d58,"GalaxyBrightMin",&DAT_14075f7f4);
      FUN_1402c3250(&local_d58,"GlowBrightMin",&DAT_14075f7fc);
      FUN_1402c10f0(&local_d58,&DAT_1419b3140);
      FUN_1402c10f0(&local_d58,&DAT_140764840);
      FUN_1402c10f0(&local_d58,&DAT_140764970);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"WarpRendering");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_140d8de20);
    FUN_1402c10f0(&local_d58,&DAT_140d8df50);
    FUN_1402c10f0(&local_d58,&DAT_140d8e080);
    FUN_1402c10f0(&local_d58,&DAT_140d8e1b0);
    FUN_1402c10f0(&local_d58,&DAT_140d8e2e0);
    FUN_1402c10f0(&local_d58,&DAT_140d8e410);
    FUN_1402c10f0(&local_d58,&DAT_140d8e540);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"PostEffects");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_140e63e40);
    FUN_1402c10f0(&local_d58,&DAT_140e65280);
    FUN_1402c10f0(&local_d58,&DAT_140e64dc0);
    FUN_1402c10f0(&local_d58,&DAT_140e64ef0);
    FUN_1402c10f0(&local_d58,&DAT_140e65020);
    FUN_1402c10f0(&local_d58,&DAT_140e65150);
    FUN_1402c10f0(&local_d58,&DAT_1419b8040);
    FUN_1402c10f0(&local_d58,&DAT_140e647d0);
    FUN_1402c10f0(&local_d58,&DAT_140e64900);
    FUN_1402c10f0(&local_d58,&DAT_140e64a30);
    FUN_1402c10f0(&local_d58,&DAT_140e64b60);
    FUN_1402c1440(&local_d58,&DAT_1419fbc30);
    FUN_1402c1440(&local_d58,&DAT_1419fbcd0);
    FUN_1402c1440(&local_d58,&DAT_1419fbd70);
    FUN_1402c1440(&local_d58,&DAT_1419fbe10);
    FUN_1402c10f0(&local_d58,&DAT_140d8d8d0);
    FUN_1402c10f0(&local_d58,&DAT_140d8da00);
    FUN_1402c10f0(&local_d58,&DAT_140d8db30);
    FUN_1402c10f0(&local_d58,&DAT_140e653b0);
    FUN_1402c10f0(&local_d58,&DAT_140e654e0);
    FUN_1402c3890(&local_d58,"LensFlarePreset",&DAT_140d8d760);
    FUN_1402c3890(&local_d58,"LensGhostPreset",&DAT_140d8d7a0);
    FUN_1402c3890(&local_d58,"PseudoFlarePreset",&DAT_140d8d7e0);
    FUN_1402c3890(&local_d58,"ToneMappingShader",&DAT_140e65ab0);
    FUN_1402c10f0(&local_d58,&DAT_1419b82a0);
    FUN_1402c10f0(&local_d58,&DAT_1419b83d0);
    FUN_1402c10f0(&local_d58,&DAT_1419b8500);
    FUN_1402c10f0(&local_d58,&DAT_1419b8630);
    FUN_1402c10f0(&local_d58,&DAT_1419b8760);
    FUN_1402c10f0(&local_d58,&DAT_1419b8890);
    FUN_1402c10f0(&local_d58,&DAT_1419b89c0);
    FUN_1402c10f0(&local_d58,&DAT_1419b8af0);
    FUN_1402c10f0(&local_d58,&DAT_1419b8c20);
    FUN_1402c10f0(&local_d58,&DAT_1419b8d50);
    FUN_1402c10f0(&local_d58,&DAT_1419b8e80);
    FUN_1402c10f0(&local_d58,&DAT_1419b8fb0);
    FUN_1402c10f0(&local_d58,&DAT_1419b90e0);
    FUN_1402c10f0(&local_d58,&DAT_1419b9210);
    FUN_1402c10f0(&local_d58,&DAT_1419b9340);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Lighting");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_1419b4f20);
    FUN_1402c10f0(&local_d58,&DAT_1419b5050);
    FUN_1402c10f0(&local_d58,&DAT_1419b5180);
    FUN_1402c10f0(&local_d58,&DAT_1419b52b0);
    FUN_1402c10f0(&local_d58,&DAT_140d8d0c0);
    FUN_1402c10f0(&local_d58,&DAT_140d8d1f0);
    FUN_1402c10f0(&local_d58,&DAT_140d8d320);
    FUN_1402c10f0(&local_d58,&DAT_140d8d450);
    FUN_1402c10f0(&local_d58,&DAT_1419b9470);
    FUN_1402c10f0(&local_d58,&DAT_1419b95a0);
    FUN_1402c10f0(&local_d58,&DAT_1419b96d0);
    FUN_1402c10f0(&local_d58,&DAT_1419b9800);
    FUN_1402c10f0(&local_d58,&DAT_1419b9930);
    FUN_1402c10f0(&local_d58,&DAT_1419b9a60);
    FUN_1402c10f0(&local_d58,&DAT_1419b9b90);
    FUN_1402c10f0(&local_d58,&DAT_1419b9cc0);
    FUN_1402c10f0(&local_d58,&DAT_1419b9df0);
    FUN_1402c10f0(&local_d58,&DAT_1419b9f20);
    FUN_1402c10f0(&local_d58,&DAT_1419ba050);
    FUN_1402c10f0(&local_d58,&DAT_1419ba180);
    FUN_1402c10f0(&local_d58,&DAT_1419ba2b0);
    FUN_1402c10f0(&local_d58,&DAT_1419ba3e0);
    FUN_1402c10f0(&local_d58,&DAT_1419ba510);
    FUN_1402c10f0(&local_d58,&DAT_1419ba640);
    FUN_1402c10f0(&local_d58,&DAT_1419ba770);
    FUN_1402c10f0(&local_d58,&DAT_1419ba8a0);
    FUN_1402c10f0(&local_d58,&DAT_1419ba9d0);
    FUN_1402c10f0(&local_d58,&DAT_1419bab00);
    FUN_1402c10f0(&local_d58,&DAT_1419bac30);
    FUN_1402c10f0(&local_d58,&DAT_1419bad60);
    FUN_1402c10f0(&local_d58,&DAT_1419bae90);
    FUN_1402c10f0(&local_d58,&DAT_1419bafc0);
    FUN_1402c10f0(&local_d58,&DAT_1419bb0f0);
    FUN_1402c10f0(&local_d58,&DAT_1419bb220);
    FUN_1402c10f0(&local_d58,&DAT_1419bb350);
    FUN_1402c10f0(&local_d58,&DAT_1419bb480);
    FUN_1402c10f0(&local_d58,&DAT_1419bb5b0);
    FUN_1402c10f0(&local_d58,&DAT_1419bb6e0);
    FUN_1402c10f0(&local_d58,&DAT_1419bb810);
    FUN_1402c10f0(&local_d58,&DAT_1419bb940);
    FUN_1402c10f0(&local_d58,&DAT_1419bba70);
    FUN_1402c10f0(&local_d58,&DAT_1419bbba0);
    FUN_1402c10f0(&local_d58,&DAT_1419bbcd0);
    FUN_1402c10f0(&local_d58,&DAT_1419bbe00);
    FUN_1402c10f0(&local_d58,&DAT_1419bbf30);
    FUN_1402c10f0(&local_d58,&DAT_1419bc060);
    FUN_1402c10f0(&local_d58,&DAT_1419bc190);
    FUN_1402c10f0(&local_d58,&DAT_1419bc2c0);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"TextureRendering");
  if (cVar1 != '\0') {
    FUN_1402c12a0(&local_d58,"EnableGalaxyFBO",&DAT_14082c211);
    FUN_1402c12a0(&local_d58,"EnableGalaxySkybox",&DAT_14082c212);
    FUN_1402c12a0(&local_d58,"EnableGalaxyImpostors",&DAT_14082c213);
    FUN_1402c12a0(&local_d58,"EnableNebulaFBO",&DAT_14082c214);
    FUN_1402c12a0(&local_d58,"EnableNebulaSkybox",&DAT_14082c215);
    FUN_1402c12a0(&local_d58,"EnableNebulaImpostors",&DAT_14082c216);
    FUN_1402c12a0(&local_d58,"EnableWarpImpostors",&DAT_14082c218);
    FUN_1402c12a0(&local_d58,"EnableWarpFBO",&DAT_14082c217);
    FUN_1402c12a0(&local_d58,"EnableCometFBO",&DAT_14082c219);
    FUN_1402c12a0(&local_d58,"EnableCometImpostors",&DAT_14082c21a);
    FUN_1402c12a0(&local_d58,"EnableAuroraFBO",&DAT_14082c21b);
    FUN_1402c12a0(&local_d58,"EnableRingsFBO",&DAT_14082c21c);
    FUN_1402c12a0(&local_d58,"ColorAbsorption",&DAT_14082c21e);
    FUN_1402c24f0(&local_d58,"MaxPlanPickers",0x140d8af94);
    FUN_1402c24f0(&local_d58,"MaxImpostors",&DAT_14082c234);
    FUN_1402c24f0(&local_d58,"MaxSkyboxes",&DAT_14082c244);
    FUN_1402c24f0(&local_d58,"MaxEnvmaps",&DAT_14082bd3c);
    FUN_1402c24f0(&local_d58,"SkyboxMaxDimensions",&DAT_14082dc84);
    FUN_1402c24f0(&local_d58,"EnvmapDimensions",&DAT_14082bd48);
    FUN_1402c24f0(&local_d58,"IrrmapDimensions",&DAT_14082bd4c);
    FUN_1402c10f0(&local_d58,&DAT_14082dab8);
    FUN_1402c10f0(&local_d58,&DAT_14082c138);
    FUN_1402c10f0(&local_d58,&DAT_140e66408);
    FUN_1402c10f0(&local_d58,&DAT_14082d418);
    FUN_1402c10f0(&local_d58,&DAT_14082d5a8);
    FUN_1402c10f0(&local_d58,&DAT_14082d8c8);
    FUN_1402c10f0(&local_d58,&DAT_14082d738);
    FUN_1402c10f0(&local_d58,&DAT_14082c7c0);
    FUN_1402c10f0(&local_d58,&DAT_14082c8f0);
    FUN_1402c10f0(&local_d58,&DAT_14082c300);
    FUN_1402c10f0(&local_d58,&DAT_14082c430);
    FUN_1402c10f0(&local_d58,&DAT_14082c560);
    FUN_1402c10f0(&local_d58,&DAT_14082c690);
    FUN_1402c10f0(&local_d58,&DAT_140e66218);
    FUN_1402c10f0(&local_d58,&DAT_140e66310);
    FUN_1402c10f0(&local_d58,&DAT_14082c040);
    FUN_1402c10f0(&local_d58,&DAT_14082be18);
    FUN_1402c10f0(&local_d58,&DAT_14082bf48);
    FUN_1402c10f0(&local_d58,&DAT_14082dbe8);
    FUN_1402c10f0(&local_d58,&DAT_14082d9c0);
    FUN_1402c10f0(&local_d58,&DAT_14082cd08);
    FUN_1402c10f0(&local_d58,&DAT_14082ce38);
    FUN_1402c10f0(&local_d58,&DAT_14082cf68);
    FUN_1402c10f0(&local_d58,&DAT_14082d098);
    FUN_1402c10f0(&local_d58,&DAT_14082d190);
    FUN_1402c10f0(&local_d58,&DAT_14082d288);
    FUN_1402c10f0(&local_d58,&DAT_14082cbd8);
    FUN_1402c10f0(&local_d58,&DAT_14082cae0);
    FUN_1402c10f0(&local_d58,&DAT_14082c9e8);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Projection");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_140e63f70);
    FUN_1402c10f0(&local_d58,&DAT_140e640a0);
    FUN_1402c10f0(&local_d58,&DAT_140e641d0);
    FUN_1402c12a0(&local_d58,"InitInShutterMode",&DAT_140807bab);
    FUN_1402c10f0(&local_d58,&DAT_140e65c70);
    FUN_1402c10f0(&local_d58,&DAT_140e65d68);
    FUN_1402c10f0(&local_d58,&DAT_140e65e98);
    FUN_1402c10f0(&local_d58,&DAT_140e65fc8);
    FUN_1402c24f0(&local_d58,"GUIResolution",&DAT_140e672f0);
    FUN_1402c24f0(&local_d58,"CubeFaceResolution",&DAT_140e672d0);
    FUN_1402c24f0(&local_d58,"LensFlareResolution",&DAT_140e672d8);
    FUN_1402c3250(&local_d58,"AnaglyphLeftHue",&DAT_140e66178);
    FUN_1402c3250(&local_d58,"AnaglyphRightHue",&DAT_140e6617c);
    FUN_1402c10f0(&local_d58,&DAT_140e66c38);
    FUN_1402c10f0(&local_d58,&DAT_140e66d30);
    FUN_1402c10f0(&local_d58,&DAT_140e66b40);
    FUN_1402c10f0(&local_d58,&DAT_140e66e60);
    FUN_1402c10f0(&local_d58,&DAT_140e671f0);
    FUN_1402c10f0(&local_d58,&DAT_140e66f90);
    FUN_1402c10f0(&local_d58,&DAT_140e670c0);
    if (local_154[local_54] != '\0') {
      local_d58 = local_954[local_54];
      cVar1 = FUN_1402bf410(&local_d58,*(longlong *)ThreadLocalStoragePointer + 0x200);
      if (cVar1 != '\0') {
LAB_14027d3e0:
        _Str1 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
        if ((*_Str1 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
        {
          local_d70 = (double)DAT_140e67274;
          local_d78 = (double)DAT_140e67270;
          FUN_14001afa0(_Str1,0x2800,"\t%s\t(%1.9g, %1.9g)\n","FisheyeOffset");
          uVar6 = 0xffffffffffffffff;
          do {
            uVar6 = uVar6 + 1;
          } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar6) != '\0');
          iVar2 = (int)uVar6;
          FUN_1402c0600(&local_d58,local_554[local_54],uVar6 & 0xffffffff);
          iVar11 = 0;
          if (0 < iVar2) {
            lVar10 = 0;
            do {
              *(undefined1 *)(((local_554[local_54] - iVar2) + iVar11) + local_40) =
                   *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + lVar10 + 0x200);
              iVar11 = iVar11 + 1;
              lVar10 = lVar10 + 1;
            } while (lVar10 < iVar2);
          }
        }
        else {
          iVar2 = strcmp(_Str1,"FisheyeOffset");
          if (iVar2 != 0) goto code_r0x00014027d416;
          FUN_1402bc820(&local_d58,&DAT_140e67270,2);
        }
      }
    }
LAB_14027d504:
    FUN_1402c1880(&local_d58,"FisheyeWarp",&DAT_140e67278);
    FUN_1402c10f0(&local_d58,&DAT_140e655d8);
    FUN_1402c10f0(&local_d58,&DAT_140e656d0);
    FUN_1402c10f0(&local_d58,&DAT_140e657c8);
    FUN_1402c10f0(&local_d58,&DAT_140e64430);
    FUN_1402c10f0(&local_d58,&DAT_140e639a8);
    FUN_1402c10f0(&local_d58,&DAT_140e63aa8);
    FUN_1402c10f0(&local_d58,&DAT_140e63be0);
    FUN_1402c10f0(&local_d58,&DAT_140e63d10);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,&DAT_14068fd9c);
  if (cVar1 != '\0') {
    FUN_1402c12a0(&local_d58,"VRGUIHighQuality",&DAT_141a0b8d7);
    FUN_1402c3250(&local_d58,"VRGUIDepth",&DAT_141a0b8d8);
    FUN_1402c3250(&local_d58,"VRGUISize",&DAT_141a0b8dc);
    FUN_1402c10f0(&local_d58,&DAT_141a0a3a8);
    FUN_1402c10f0(&local_d58,&DAT_141a0a608);
    FUN_1402c10f0(&local_d58,&DAT_141a0a738);
    FUN_1402c10f0(&local_d58,&DAT_141a0a868);
    FUN_1402c10f0(&local_d58,&DAT_141a0a998);
    FUN_1402c10f0(&local_d58,&DAT_141a0aac8);
    FUN_1402c10f0(&local_d58,&DAT_141a0a4d8);
    FUN_1402c10f0(&local_d58,&DAT_141a09a80);
    FUN_1402c10f0(&local_d58,&DAT_141a09950);
    FUN_1402c10f0(&local_d58,&DAT_141a09bb0);
    FUN_1402c10f0(&local_d58,&DAT_141a0b460);
    FUN_1402c10f0(&local_d58,&DAT_141a0b590);
    FUN_1402c10f0(&local_d58,&DAT_141a09dd8);
    FUN_1402c10f0(&local_d58,&DAT_141a09ed0);
    FUN_1402c10f0(&local_d58,&DAT_141a09fc8);
    FUN_1402c10f0(&local_d58,&DAT_141a0a0c0);
    FUN_1402c10f0(&local_d58,&DAT_141a0a1b8);
    FUN_1402c10f0(&local_d58,&DAT_141a0a2b0);
    FUN_1402c10f0(&local_d58,&DAT_141a09ce0);
    FUN_1402c10f0(&local_d58,&DAT_141a0b200);
    FUN_1402c10f0(&local_d58,&DAT_141a0b330);
    local_d68 = (float)DAT_141a0b900;
    FUN_1402c3250(&local_d58,"VRSoftProxTimeout",&local_d68);
    local_d68 = (float)DAT_141a0b908;
    FUN_1402c3250(&local_d58,"VRSoftProxTolerance",&local_d68);
    FUN_1402c1a40(&local_d58,"Controller1ModelColor",&DAT_141a0af30);
    FUN_1402c1a40(&local_d58,"Controller2ModelColor",&DAT_141a0b100);
    FUN_1402c1a40(&local_d58,"Controller1RayColor",&DAT_141a0af50);
    FUN_1402c1a40(&local_d58,"Controller2RayColor",&DAT_141a0b120);
    FUN_1402c3890(&local_d58,"OculusAudioDevices",&DAT_1407fb9b0);
    if (param_1 != '\0') {
      FUN_1402c10f0(&local_d58,&DAT_141a095c0);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Sound");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_140eb7ec0);
    FUN_1402c10f0(&local_d58,&DAT_1419d3800);
    FUN_1402c10f0(&local_d58,&DAT_140eb7ff0);
    FUN_1402c10f0(&local_d58,&DAT_140eb8120);
    if (param_1 != '\0') {
      FUN_1402c10f0(&local_d58,&DAT_140eb8808);
      FUN_1402c10f0(&local_d58,&DAT_140eb8250);
      FUN_1402c10f0(&local_d58,&DAT_140eb8380);
      FUN_1402c10f0(&local_d58,&DAT_140eb84b0);
      FUN_1402c10f0(&local_d58,&DAT_140eb85e0);
      FUN_1402c10f0(&local_d58,&DAT_140eb8710);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Physics");
  if ((cVar1 != '\0') && (param_1 != '\0')) {
    local_d68 = (float)DAT_140855128;
    FUN_1402c3250(&local_d58,"PhysicsTick",&local_d68);
    FUN_1402c10f0(&local_d58,&DAT_1419c02e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c06e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c07e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c08e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c05e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c04e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c03e8);
    FUN_1402c10f0(&local_d58,&DAT_1419c09e8);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Export");
  if (cVar1 != '\0') {
    FUN_1402c2690(&local_d58,"ScreenshotFormat",&DAT_140da24d0);
    FUN_1402c2690(&local_d58,"VideoFrameFormat",&DAT_140da24f0);
    FUN_1402c2690(&local_d58,"SkyboxFormat",&DAT_140da2510);
    FUN_1402c12a0(&local_d58,"VideoCaptureInAVI",&DAT_140da2574);
    FUN_1402c12a0(&local_d58,"VideoCaptureGUI",&DAT_140da2575);
    FUN_1402c2690(&local_d58,"VideoCaptureSubDir",&DAT_140da2550);
    local_d68 = (float)DAT_140da2680;
    FUN_1402c3250(&local_d58,"VideoFrameRate",&local_d68);
    FUN_1402c0f50(&local_d58,"VideoBitrate",&DAT_140da2688);
    local_d68 = DAT_140da26b0;
    FUN_1402c24f0(&local_d58,"VideoFormat",&local_d68);
    FUN_1402c3890(&local_d58,"VideoEncoder",&DAT_140da2690);
    local_d68 = DAT_140da26b4;
    FUN_1402c24f0(&local_d58,"VideoQuality",&local_d68);
    local_d68 = DAT_140da26b8;
    FUN_1402c24f0(&local_d58,"VideoBitratePreset",&local_d68);
    local_d68 = DAT_140da2480;
    FUN_1402c24f0(&local_d58,"VideoFpsCapMethod",&local_d68);
    FUN_1402c10f0(&local_d58,&DAT_140da25f8);
    FUN_1402c10f0(&local_d58,&DAT_14082bcb0);
    if (param_1 != '\0') {
      FUN_1402c10f0(&local_d58,&DAT_140855228);
      FUN_1402c10f0(&local_d58,&DAT_1408553c0);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Loader");
  if (cVar1 != '\0') {
    FUN_1402c24f0(&local_d58,"LoaderMode",&DAT_141a0872c);
    FUN_1402c10f0(&local_d58,&DAT_141a07c90);
    FUN_1402c10f0(&local_d58,&DAT_141a07dc0);
    FUN_1402c10f0(&local_d58,&DAT_141a07ef0);
    FUN_1402c10f0(&local_d58,&DAT_141a08020);
    FUN_1402c10f0(&local_d58,&DAT_141a08150);
    FUN_1402c10f0(&local_d58,&DAT_140e63130);
    FUN_1402c10f0(&local_d58,&DAT_140e63260);
    if (param_1 != '\0') {
      FUN_1402c24f0(&local_d58,"MaxThreads",&DAT_141a081d0);
      FUN_1402c12a0(&local_d58,"MultithreadedStartup",&DAT_141a08225);
      FUN_1402c12a0(&local_d58,"PreloadShipTextures",&DAT_14075c95f);
      FUN_1402c24f0(&local_d58,"PreloadShaders",&DAT_1407611d8);
      puVar9 = &DAT_141a07b00;
      if (DAT_141a07af8 != (undefined1 *)0x0) {
        puVar9 = DAT_141a07af8;
      }
      FUN_1402c12a0(&local_d58,"LoaderBenchmark",puVar9);
      FUN_1402c24f0(&local_d58,"LoaderQueueSizeGPU",&DAT_141a076fc);
      FUN_1402c24f0(&local_d58,"LoaderQueueSizeCPU",&DAT_141a076f8);
      FUN_1402c12a0(&local_d58,"ReplaceDuplicateMat",&DAT_14075a68f);
      FUN_1402c12a0(&local_d58,"SplashPrintInfo",&DAT_141a088b9);
    }
    if (DAT_141a088c4 != 0) {
      FUN_1402c24f0(&local_d58,"PrevEngineLoadItems",&DAT_141a088c4);
    }
    if (DAT_141a088d0 != 0.0) {
      local_d68 = (float)DAT_141a088d0;
      FUN_1402c3250(&local_d58,"PrevEngineLoadTime",&local_d68);
    }
    if (DAT_141a081ec != 0) {
      FUN_1402c24f0(&local_d58,"PrevPlanLoadItems",&DAT_141a081ec);
    }
    if (DAT_141a081f8 != 0.0) {
      local_d68 = (float)DAT_141a081f8;
      FUN_1402c3250(&local_d58,"PrevPlanLoadTime",&local_d68);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,&DAT_1406900d4);
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_141a01628);
    FUN_1402c10f0(&local_d58,&DAT_141a01728);
    if (param_1 != '\0') {
      FUN_1402c24f0(&local_d58,"CatalogLogLevel",&DAT_140807ba0);
      FUN_1402c24f0(&local_d58,"CsvLogLevel",&DAT_14075eb88);
      FUN_1402c12a0(&local_d58,"CsvPatchWarning",&DAT_14075a68d);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Interface");
  if (cVar1 != '\0') {
    FUN_1402c3890(&local_d58,"Language",&DAT_1407efeb4);
    FUN_1402c3890(&local_d58,&DAT_140690124,&DAT_140eb00c0);
    FUN_1402c10f0(&local_d58,&DAT_140eaffa0);
    FUN_1402c10f0(&local_d58,&DAT_140eafd78);
    FUN_1402c10f0(&local_d58,&DAT_140eafea8);
    FUN_1402c10f0(&local_d58,&DAT_1419f8968);
    FUN_1402c10f0(&local_d58,&DAT_1407effb4);
    FUN_1402c10f0(&local_d58,&DAT_1407f00ac);
    FUN_1402c10f0(&local_d58,&DAT_1407f01dc);
    FUN_1402c10f0(&local_d58,&DAT_1407f030c);
    FUN_1402c10f0(&local_d58,&DAT_1419f9778);
    FUN_1402c10f0(&local_d58,&DAT_140eb2fa8);
    FUN_1402c10f0(&local_d58,&DAT_140d8bf58);
    FUN_1402c10f0(&local_d58,&DAT_140d8bf58);
    FUN_1402c10f0(&local_d58,&DAT_140d8c058);
    FUN_1402c10f0(&local_d58,&DAT_140d8c190);
    FUN_1402c10f0(&local_d58,&DAT_140d8c2c0);
    FUN_1402c10f0(&local_d58,&DAT_140d8c3f0);
    FUN_1402c10f0(&local_d58,&DAT_140d8c520);
    FUN_1402c10f0(&local_d58,&DAT_140d8c650);
    FUN_1402c10f0(&local_d58,&DAT_140ec0908);
    FUN_1402c10f0(&local_d58,&DAT_1419f9678);
    FUN_1402c10f0(&local_d58,&DAT_1419d2918);
    FUN_1402c10f0(&local_d58,&DAT_140eb31e0);
    FUN_1402c10f0(&local_d58,&DAT_140eb30a8);
    FUN_1402c10f0(&local_d58,&DAT_141a01d20);
    FUN_1402c10f0(&local_d58,&DAT_141a01e50);
    if (param_1 != '\0') {
      FUN_1402c3890(&local_d58,"PrimaryFont",&DAT_14087a0c8);
      FUN_1402c3890(&local_d58,"PrimaryFontBold",&DAT_14087a0e8);
      FUN_1402c3890(&local_d58,"SecondaryFont",&DAT_14087a108);
      FUN_1402c3890(&local_d58,"SecondaryFontBold",&DAT_14087a128);
      FUN_1402c3890(&local_d58,"TertiaryFont",&DAT_14087a148);
      FUN_1402c3890(&local_d58,"TertiaryFontBold",&DAT_14087a168);
      FUN_1402c24f0(&local_d58,"JournalSize",&DAT_140eb3924);
      FUN_1402c24f0(&local_d58,"SubDwarfClassStyle",&DAT_140808178);
      FUN_1402c10f0(&local_d58,&DAT_1419f9580);
      FUN_1402c10f0(&local_d58,&DAT_141a00888);
      FUN_1402c10f0(&local_d58,&DAT_141a009c0);
      FUN_1402c10f0(&local_d58,&DAT_141a0abf8);
      FUN_1402c10f0(&local_d58,&DAT_140eaf658);
      FUN_1402c10f0(&local_d58,&DAT_140eaf788);
      FUN_1402c10f0(&local_d58,&DAT_140eaf8b8);
      FUN_1402c10f0(&local_d58,&DAT_140eaf9e8);
      FUN_1402c10f0(&local_d58,&DAT_140eafb18);
      FUN_1402c10f0(&local_d58,&DAT_140eafc48);
      FUN_1402c10f0(&local_d58,&DAT_141a01860);
      FUN_1402c10f0(&local_d58,&DAT_141a01990);
      FUN_1402c10f0(&local_d58,&DAT_141a01ac0);
      FUN_1402c10f0(&local_d58,&DAT_141a01bf0);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Units");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_140ebfb00);
    FUN_1402c10f0(&local_d58,&DAT_140ebfc30);
    FUN_1402c10f0(&local_d58,&DAT_140ebfd60);
    FUN_1402c10f0(&local_d58,&DAT_140ec05b0);
    FUN_1402c10f0(&local_d58,&DAT_140ec06e0);
    FUN_1402c10f0(&local_d58,&DAT_140ec0810);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Toolbars");
  if (cVar1 != '\0') {
    FUN_1402c24f0(&local_d58,"LockShipPanel",&DAT_141062e80);
    FUN_1402c24f0(&local_d58,"LockMainPanel",&DAT_140d6dc00);
    FUN_1402c24f0(&local_d58,"LockViewPanel",&DAT_140d70d70);
    FUN_1402c24f0(&local_d58,"LockNaviPanel",&DAT_140d74a80);
    FUN_1402c24f0(&local_d58,"LockMagnPanel",&DAT_140d79620);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"SolarSystemBrowser");
  if (cVar1 != '\0') {
    FUN_1402c12a0(&local_d58,"ShowDwarfPlanets",&DAT_14106d68d);
    FUN_1402c12a0(&local_d58,"ShowDwarfMoons",&DAT_14106d68e);
    FUN_1402c12a0(&local_d58,"RealSize",&DAT_14106d68c);
    FUN_1402c3250(&local_d58,"LogScaleBase",&DAT_14106d688);
    FUN_1402c24f0(&local_d58,"ViewAngle",&DAT_14106d680);
    if (param_1 != '\0') {
      FUN_1402c24f0(&local_d58,"ThumbnailSize",&DAT_14106d684);
    }
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c14c0(&local_d58,"SolarSystemChart",0);
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_1419d6db8);
    FUN_1402c10f0(&local_d58,&DAT_1419d6398);
    FUN_1402c10f0(&local_d58,&DAT_1419d6490);
    FUN_1402c10f0(&local_d58,&DAT_1419d6588);
    FUN_1402c10f0(&local_d58,&DAT_1419d6680);
    FUN_1402c10f0(&local_d58,&DAT_1419d6778);
    FUN_1402c10f0(&local_d58,&DAT_1419d6870);
    FUN_1402c10f0(&local_d58,&DAT_1419d6968);
    FUN_1402c10f0(&local_d58,&DAT_1419d6a60);
    FUN_1402c10f0(&local_d58,&DAT_1419d6c88);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"UniverseMap");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_1419efd18);
    FUN_1402c10f0(&local_d58,&DAT_1419efe10);
    FUN_1402c1440(&local_d58,&DAT_1419f0220);
    FUN_1402c1440(&local_d58,&DAT_1419f02c0);
    FUN_1402c10f0(&local_d58,&DAT_1419eff40);
    FUN_1402c10f0(&local_d58,&DAT_1419f0070);
    FUN_1402c10f0(&local_d58,&DAT_1419f01a0);
    FUN_1402c10f0(&local_d58,&DAT_1419bc650);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"ObjectFilters");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_1419fa9c8);
    FUN_1402c10f0(&local_d58,&DAT_1419faac8);
    FUN_1402c10f0(&local_d58,&DAT_1419fabc8);
    FUN_1402c10f0(&local_d58,&DAT_1419fadc8);
    FUN_1402c10f0(&local_d58,&DAT_1419facc8);
    FUN_1402c10f0(&local_d58,&DAT_1419faec8);
    FUN_1402c10f0(&local_d58,&DAT_1419fafc8);
    FUN_1402c10f0(&local_d58,&DAT_1419fb0c8);
    FUN_1402c10f0(&local_d58,&DAT_1419fb1c8);
    FUN_1402c10f0(&local_d58,&DAT_1419fb2c8);
    FUN_1402c10f0(&local_d58,&DAT_1419fb3c8);
    FUN_1402c10f0(&local_d58,&DAT_1419fb4c8);
    FUN_1402c1440(&local_d58,&DAT_1419fb690);
    FUN_1402c1440(&local_d58,&DAT_1419fb5f0);
    FUN_1402c1440(&local_d58,&DAT_1419fb550);
    FUN_1402c1440(&local_d58,&DAT_1419fb730);
    FUN_1402c1440(&local_d58,&DAT_1419fb7d0);
    FUN_1402c1440(&local_d58,&DAT_1419fb870);
    FUN_1402c1440(&local_d58,&DAT_1419fb910);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"OverlayFilters");
  if (cVar1 != '\0') {
    FUN_1402c1440(&local_d58,&DAT_1419fc050);
    FUN_1402c1440(&local_d58,&DAT_1419fc0f0);
    FUN_1402c1440(&local_d58,&DAT_1419fc190);
    FUN_1402c1440(&local_d58,&DAT_1419fc230);
    FUN_1402c1440(&local_d58,&DAT_1419fc690);
    FUN_1402c1440(&local_d58,&DAT_1419fc730);
    FUN_1402c1440(&local_d58,&DAT_1419fc2d0);
    FUN_1402c1440(&local_d58,&DAT_1419fc370);
    FUN_1402c1440(&local_d58,&DAT_1419fc410);
    FUN_1402c1440(&local_d58,&DAT_1419fc4b0);
    FUN_1402c1440(&local_d58,&DAT_1419fc550);
    FUN_1402c1440(&local_d58,&DAT_1419fc5f0);
    FUN_1402c1440(&local_d58,&DAT_1419fc7d0);
    FUN_1402c1440(&local_d58,&DAT_1419fcda0);
    FUN_1402c10f0(&local_d58,&DAT_1419fcf20);
    FUN_1402c10f0(&local_d58,&DAT_1419fd050);
    FUN_1402c10f0(&local_d58,&DAT_1419fd180);
    FUN_1402c1440(&local_d58,&DAT_1419fc870);
    FUN_1402c1440(&local_d58,&DAT_1419fc9b0);
    FUN_1402c1440(&local_d58,&DAT_1419fca50);
    FUN_1402c1440(&local_d58,&DAT_1419fcaf0);
    FUN_1402c1440(&local_d58,&DAT_1419fcb90);
    FUN_1402c1440(&local_d58,&DAT_1419fcc30);
    FUN_1402c10f0(&local_d58,&DAT_1419fd278);
    FUN_1402c10f0(&local_d58,&DAT_1419fd378);
    FUN_1402c10f0(&local_d58,&DAT_1419fd478);
    FUN_1402c10f0(&local_d58,&DAT_1419fd578);
    FUN_1402c10f0(&local_d58,&DAT_1419fd678);
    FUN_1402c10f0(&local_d58,&DAT_1419fd778);
    FUN_1402c10f0(&local_d58,&DAT_1419fd878);
    FUN_1402c10f0(&local_d58,&DAT_1419fd978);
    FUN_1402c10f0(&local_d58,&DAT_1419fda78);
    FUN_1402c1440(&local_d58,&DAT_1419fccd0);
    FUN_1402c10f0(&local_d58,&DAT_1419fdb78);
    FUN_1402c10f0(&local_d58,&DAT_1419fe878);
    FUN_1402c10f0(&local_d58,&DAT_1419fdc78);
    FUN_1402c10f0(&local_d58,&DAT_1419fdd78);
    FUN_1402c10f0(&local_d58,&DAT_1419fde78);
    FUN_1402c10f0(&local_d58,&DAT_1419fdf78);
    FUN_1402c10f0(&local_d58,&DAT_1419fe078);
    FUN_1402c10f0(&local_d58,&DAT_1419fe178);
    FUN_1402c10f0(&local_d58,&DAT_1419fe278);
    FUN_1402c10f0(&local_d58,&DAT_1419fe378);
    FUN_1402c10f0(&local_d58,&DAT_1419fe478);
    FUN_1402c10f0(&local_d58,&DAT_1419fe578);
    FUN_1402c10f0(&local_d58,&DAT_1419fe678);
    FUN_1402c10f0(&local_d58,&DAT_1419fe778);
    FUN_1402c1440(&local_d58,&DAT_1419fc910);
    FUN_1402c10f0(&local_d58,&DAT_1419fe978);
    FUN_1402c10f0(&local_d58,&DAT_1419fea78);
    FUN_1402c10f0(&local_d58,&DAT_1419feb78);
    FUN_1402c10f0(&local_d58,&DAT_1419fec78);
    FUN_1402c10f0(&local_d58,&DAT_1419fed78);
    FUN_1402c10f0(&local_d58,&DAT_1419fee78);
    FUN_1402c10f0(&local_d58,&DAT_1419fef78);
    FUN_1402c10f0(&local_d58,&DAT_1419ff078);
    FUN_1402c10f0(&local_d58,&DAT_1419ff178);
    FUN_1402c10f0(&local_d58,&DAT_1419ff278);
    FUN_1402c10f0(&local_d58,&DAT_1419ff378);
    FUN_1402c10f0(&local_d58,&DAT_1419ff478);
    FUN_1402c10f0(&local_d58,&DAT_1419ff578);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"DebugOverlay");
  if (cVar1 != '\0') {
    FUN_1402c10f0(&local_d58,&DAT_140e7ec38);
    FUN_1402c10f0(&local_d58,&DAT_140e81f98);
    FUN_1402c10f0(&local_d58,&DAT_140e82090);
    FUN_1402c10f0(&local_d58,&DAT_140e7f110);
    FUN_1402c10f0(&local_d58,&DAT_140e7f208);
    FUN_1402c10f0(&local_d58,&DAT_140e7f3f8);
    FUN_1402c10f0(&local_d58,&DAT_140e7f4f0);
    FUN_1402c10f0(&local_d58,&DAT_140e7f810);
    FUN_1402c10f0(&local_d58,&DAT_140e7f908);
    FUN_1402c10f0(&local_d58,&DAT_140e7fa00);
    FUN_1402c10f0(&local_d58,&DAT_140e7faf8);
    FUN_1402c10f0(&local_d58,&DAT_140e7fd20);
    FUN_1402c10f0(&local_d58,&DAT_140e7fe18);
    FUN_1402c10f0(&local_d58,&DAT_140e7ff10);
    FUN_1402c10f0(&local_d58,&DAT_140e80008);
    FUN_1402c10f0(&local_d58,&DAT_140e80138);
    FUN_1402c10f0(&local_d58,&DAT_140e80268);
    FUN_1402c10f0(&local_d58,&DAT_140e80398);
    FUN_1402c10f0(&local_d58,&DAT_140e804c8);
    FUN_1402c10f0(&local_d58,&DAT_140e805f8);
    FUN_1402c10f0(&local_d58,&DAT_140e806f0);
    FUN_1402c10f0(&local_d58,&DAT_140e807e8);
    bVar3 = DAT_140e808e8 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_140e80880;
      if (DAT_140e80878 != (undefined1 *)0x0) {
        puVar9 = DAT_140e80878;
      }
      puVar5 = &DAT_140e80910;
      if (0xf < DAT_140e80928) {
        puVar5 = DAT_140e80910;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_140e80858;
      if (DAT_140e80850 != (undefined *)0x0) {
        puVar8 = DAT_140e80850;
      }
      puVar5 = &DAT_140e80910;
      if (0xf < DAT_140e80928) {
        puVar5 = DAT_140e80910;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_140e80858;
      if (DAT_140e80850 != (undefined *)0x0) {
        puVar8 = DAT_140e80850;
      }
      puVar5 = &DAT_140e80910;
      if (0xf < DAT_140e80928) {
        puVar5 = DAT_140e80910;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80808;
      if (DAT_140e80800 != (double *)0x0) {
        pdVar4 = DAT_140e80800;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80910;
      if (0xf < DAT_140e80928) {
        puVar5 = DAT_140e80910;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e80a18 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_140e809b0;
      if (DAT_140e809a8 != (undefined *)0x0) {
        puVar8 = DAT_140e809a8;
      }
      puVar5 = &DAT_140e80a40;
      if (0xf < DAT_140e80a58) {
        puVar5 = DAT_140e80a40;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140e80988;
      if (DAT_140e80980 != (undefined4 *)0x0) {
        puVar7 = DAT_140e80980;
      }
      puVar5 = &DAT_140e80a40;
      if (0xf < DAT_140e80a58) {
        puVar5 = DAT_140e80a40;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140e80988;
      if (DAT_140e80980 != (undefined4 *)0x0) {
        puVar7 = DAT_140e80980;
      }
      puVar5 = &DAT_140e80a40;
      if (0xf < DAT_140e80a58) {
        puVar5 = DAT_140e80a40;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80938;
      if (DAT_140e80930 != (double *)0x0) {
        pdVar4 = DAT_140e80930;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80a40;
      if (0xf < DAT_140e80a58) {
        puVar5 = DAT_140e80a40;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e80b48 & 0xf;
    if (bVar3 == 1) {
      puVar8 = &DAT_140e80ae0;
      if (DAT_140e80ad8 != (undefined *)0x0) {
        puVar8 = DAT_140e80ad8;
      }
      puVar5 = &DAT_140e80b70;
      if (0xf < DAT_140e80b88) {
        puVar5 = DAT_140e80b70;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 2) {
      puVar7 = &DAT_140e80ab8;
      if (DAT_140e80ab0 != (undefined4 *)0x0) {
        puVar7 = DAT_140e80ab0;
      }
      puVar5 = &DAT_140e80b70;
      if (0xf < DAT_140e80b88) {
        puVar5 = DAT_140e80b70;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 3) {
      puVar7 = &DAT_140e80ab8;
      if (DAT_140e80ab0 != (undefined4 *)0x0) {
        puVar7 = DAT_140e80ab0;
      }
      puVar5 = &DAT_140e80b70;
      if (0xf < DAT_140e80b88) {
        puVar5 = DAT_140e80b70;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar7);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80a68;
      if (DAT_140e80a60 != (double *)0x0) {
        pdVar4 = DAT_140e80a60;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80b70;
      if (0xf < DAT_140e80b88) {
        puVar5 = DAT_140e80b70;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e80c40 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_140e80bd8;
      if (DAT_140e80bd0 != (undefined1 *)0x0) {
        puVar9 = DAT_140e80bd0;
      }
      puVar5 = &DAT_140e80c68;
      if (0xf < DAT_140e80c80) {
        puVar5 = DAT_140e80c68;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_140e80bb0;
      if (DAT_140e80ba8 != (undefined *)0x0) {
        puVar8 = DAT_140e80ba8;
      }
      puVar5 = &DAT_140e80c68;
      if (0xf < DAT_140e80c80) {
        puVar5 = DAT_140e80c68;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_140e80bb0;
      if (DAT_140e80ba8 != (undefined *)0x0) {
        puVar8 = DAT_140e80ba8;
      }
      puVar5 = &DAT_140e80c68;
      if (0xf < DAT_140e80c80) {
        puVar5 = DAT_140e80c68;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80b60;
      if (DAT_140e80b58 != (double *)0x0) {
        pdVar4 = DAT_140e80b58;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80c68;
      if (0xf < DAT_140e80c80) {
        puVar5 = DAT_140e80c68;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e80d38 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_140e80cd0;
      if (DAT_140e80cc8 != (undefined1 *)0x0) {
        puVar9 = DAT_140e80cc8;
      }
      puVar5 = &DAT_140e80d60;
      if (0xf < DAT_140e80d78) {
        puVar5 = DAT_140e80d60;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_140e80ca8;
      if (DAT_140e80ca0 != (undefined *)0x0) {
        puVar8 = DAT_140e80ca0;
      }
      puVar5 = &DAT_140e80d60;
      if (0xf < DAT_140e80d78) {
        puVar5 = DAT_140e80d60;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_140e80ca8;
      if (DAT_140e80ca0 != (undefined *)0x0) {
        puVar8 = DAT_140e80ca0;
      }
      puVar5 = &DAT_140e80d60;
      if (0xf < DAT_140e80d78) {
        puVar5 = DAT_140e80d60;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80c58;
      if (DAT_140e80c50 != (double *)0x0) {
        pdVar4 = DAT_140e80c50;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80d60;
      if (0xf < DAT_140e80d78) {
        puVar5 = DAT_140e80d60;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e80e30 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_140e80dc8;
      if (DAT_140e80dc0 != (undefined1 *)0x0) {
        puVar9 = DAT_140e80dc0;
      }
      puVar5 = &DAT_140e80e58;
      if (0xf < DAT_140e80e70) {
        puVar5 = DAT_140e80e58;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_140e80da0;
      if (DAT_140e80d98 != (undefined *)0x0) {
        puVar8 = DAT_140e80d98;
      }
      puVar5 = &DAT_140e80e58;
      if (0xf < DAT_140e80e70) {
        puVar5 = DAT_140e80e58;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_140e80da0;
      if (DAT_140e80d98 != (undefined *)0x0) {
        puVar8 = DAT_140e80d98;
      }
      puVar5 = &DAT_140e80e58;
      if (0xf < DAT_140e80e70) {
        puVar5 = DAT_140e80e58;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80d50;
      if (DAT_140e80d48 != (double *)0x0) {
        pdVar4 = DAT_140e80d48;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80e58;
      if (0xf < DAT_140e80e70) {
        puVar5 = DAT_140e80e58;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    bVar3 = DAT_140e80f28 & 0xf;
    if (bVar3 == 1) {
      puVar9 = &DAT_140e80ec0;
      if (DAT_140e80eb8 != (undefined1 *)0x0) {
        puVar9 = DAT_140e80eb8;
      }
      puVar5 = &DAT_140e80f50;
      if (0xf < DAT_140e80f68) {
        puVar5 = DAT_140e80f50;
      }
      FUN_1402c12a0(&local_d58,puVar5,puVar9);
    }
    else if (bVar3 == 2) {
      puVar8 = &DAT_140e80e98;
      if (DAT_140e80e90 != (undefined *)0x0) {
        puVar8 = DAT_140e80e90;
      }
      puVar5 = &DAT_140e80f50;
      if (0xf < DAT_140e80f68) {
        puVar5 = DAT_140e80f50;
      }
      FUN_1402c24f0(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 3) {
      puVar8 = &DAT_140e80e98;
      if (DAT_140e80e90 != (undefined *)0x0) {
        puVar8 = DAT_140e80e90;
      }
      puVar5 = &DAT_140e80f50;
      if (0xf < DAT_140e80f68) {
        puVar5 = DAT_140e80f50;
      }
      FUN_1402c3250(&local_d58,puVar5,puVar8);
    }
    else if (bVar3 == 4) {
      pdVar4 = (double *)&DAT_140e80e48;
      if (DAT_140e80e40 != (double *)0x0) {
        pdVar4 = DAT_140e80e40;
      }
      local_d68 = (float)*pdVar4;
      puVar5 = &DAT_140e80f50;
      if (0xf < DAT_140e80f68) {
        puVar5 = DAT_140e80f50;
      }
      FUN_1402c3250(&local_d58,puVar5,&local_d68);
    }
    FUN_1402c10f0(&local_d58,&DAT_140e81018);
    FUN_1402c10f0(&local_d58,&DAT_140e81110);
    FUN_1402c10f0(&local_d58,&DAT_140e81208);
    FUN_1402c10f0(&local_d58,&DAT_140e81300);
    FUN_1402c10f0(&local_d58,&DAT_140e813f8);
  }
  local_54 = 0;
  local_d58 = 0;
  local_d54 = 0xffffffff;
  local_954[0] = 0;
  local_554[0] = local_4c._4_4_;
  local_154[0] = '\x01';
  cVar1 = FUN_1402c0ba0(&local_d58,"Controls");
  if (cVar1 == '\0') {
    if (param_1 != '\0') goto LAB_14027f9ee;
  }
  else {
    FUN_1402c10f0(&local_d58,&DAT_1419ffff8);
    FUN_1402c10f0(&local_d58,&DAT_1419d3f40);
    FUN_1402c10f0(&local_d58,&DAT_1419d4070);
    FUN_1402c10f0(&local_d58,&DAT_1419d41a0);
    FUN_1402c10f0(&local_d58,&DAT_1419d4330);
    FUN_1402c10f0(&local_d58,&DAT_1419d44c0);
    FUN_1402c10f0(&local_d58,&DAT_1419d4650);
    if (param_1 != '\0') {
      local_d68 = (float)DAT_1419d5a10;
      FUN_1402c3250(&local_d58,&DAT_140690314,&local_d68);
      local_d68 = (float)DAT_1419d5a28;
      FUN_1402c3250(&local_d58,"ZoomFOV",&local_d68);
      local_d68 = (float)DAT_1419d5a30;
      FUN_1402c3250(&local_d58,"DefaultFOV",&local_d68);
      local_d68 = (float)DAT_1419d5a38;
      FUN_1402c3250(&local_d58,"MinFOV",&local_d68);
      local_d68 = (float)DAT_1419d5a40;
      FUN_1402c3250(&local_d58,"MaxFOV",&local_d68);
      local_d68 = (float)DAT_141a06d10;
      FUN_1402c3250(&local_d58,"ZoomAccel",&local_d68);
      local_d68 = (float)DAT_141a06fa8;
      FUN_1402c3250(&local_d58,"MoveKeyAccel",&local_d68);
      local_d68 = (float)DAT_141a06fb0;
      FUN_1402c3250(&local_d58,"MoveKeyDecel",&local_d68);
      local_d68 = (float)DAT_141a06fb8;
      FUN_1402c3250(&local_d58,"TurnKeyAccel",&local_d68);
      local_d68 = (float)DAT_141a06fc0;
      FUN_1402c3250(&local_d58,"TurnKeyDecel",&local_d68);
      local_d68 = (float)DAT_141a06d08;
      FUN_1402c3250(&local_d58,"ZoomTime",&local_d68);
      FUN_1402c2690(&local_d58,"HomeGalaxy",&DAT_140850588);
      FUN_1402c2690(&local_d58,"HomeCluster",&DAT_1408505a8);
      FUN_1402c2690(&local_d58,"HomeSystem",&DAT_1408505c8);
      FUN_1402c2690(&local_d58,"HomeStar",&DAT_1408505e8);
      FUN_1402c2690(&local_d58,"HomeWorld",&DAT_140850608);
LAB_14027f9ee:
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"VelocityPresets");
      if (cVar1 != '\0') {
        FUN_1402c30b0(&local_d58,"Velocity00",&DAT_140761200);
        FUN_1402c30b0(&local_d58,"Velocity01",&DAT_140761208);
        FUN_1402c30b0(&local_d58,"Velocity02",&DAT_140761210);
        FUN_1402c30b0(&local_d58,"Velocity03",&DAT_140761218);
        FUN_1402c30b0(&local_d58,"Velocity04",&DAT_140761220);
        FUN_1402c30b0(&local_d58,"Velocity05",&DAT_140761228);
        FUN_1402c30b0(&local_d58,"Velocity06",&DAT_140761230);
        FUN_1402c30b0(&local_d58,"Velocity07",&DAT_140761238);
        FUN_1402c30b0(&local_d58,"Velocity08",&DAT_140761240);
        FUN_1402c30b0(&local_d58,"Velocity09",&DAT_140761248);
        FUN_1402c30b0(&local_d58,"Velocity10",&DAT_140761250);
        FUN_1402c30b0(&local_d58,"Velocity11",&DAT_140761258);
        FUN_1402c30b0(&local_d58,"Velocity12",&DAT_140761260);
        FUN_1402c30b0(&local_d58,"Velocity13",&DAT_140761268);
        FUN_1402c30b0(&local_d58,"Velocity14",&DAT_140761270);
        FUN_1402c30b0(&local_d58,"Velocity15",&DAT_140761278);
        FUN_1402c30b0(&local_d58,"Velocity16",&DAT_140761280);
        FUN_1402c30b0(&local_d58,"Velocity17",&DAT_140761288);
        FUN_1402c30b0(&local_d58,"Velocity18",&DAT_140761290);
        FUN_1402c30b0(&local_d58,"Velocity19",&DAT_140761298);
        FUN_1402c30b0(&local_d58,"Velocity20",&DAT_1407612a0);
        FUN_1402c30b0(&local_d58,"Velocity21",&DAT_1407612a8);
        FUN_1402c30b0(&local_d58,"Velocity22",&DAT_1407612b0);
        FUN_1402c30b0(&local_d58,"Velocity23",&DAT_1407612b8);
        FUN_1402c30b0(&local_d58,"Velocity24",&DAT_1407612c0);
        FUN_1402c30b0(&local_d58,"Velocity25",&DAT_1407612c8);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"Ephemerides");
      if (cVar1 != '\0') {
        FUN_1402c3890(&local_d58,"JPLEphemerides",&DAT_140855ae8);
        FUN_1402c12a0(&local_d58,"JPLEphemeridesT",&DAT_140855b08);
        FUN_1402c3890(&local_d58,"DEAEphemerides",&DAT_140762930);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"SolarSystemGenerator");
      if (cVar1 != '\0') {
        FUN_1402c3250(&local_d58,"ProbBinaryStar",&DAT_14075f81c);
        FUN_1402c3250(&local_d58,"ProbTripleStar",&DAT_14075f938);
        FUN_1402c3250(&local_d58,"ProbQuadrupleStar",&DAT_14075f934);
        FUN_1402c3250(&local_d58,"ProbBrownDwarf",&DAT_14075f930);
        FUN_1402c3250(&local_d58,"ProbWolfRayetStar",&DAT_14075f824);
        FUN_1402c3250(&local_d58,"ProbCarbonStar",&DAT_14075f820);
        FUN_1402c3250(&local_d58,"ProbPlanemo",&DAT_14075f82c);
        FUN_1402c3250(&local_d58,"ProbSolitaryWD",&DAT_14075f92c);
        FUN_1402c3250(&local_d58,"ProbSolitaryNS",&DAT_14075f840);
        FUN_1402c3250(&local_d58,"ProbSolitaryBH",&DAT_14075f844);
        FUN_1402c3250(&local_d58,"ProbKernPlanemo",&DAT_14075f828);
        FUN_1402c3250(&local_d58,"ProbKernSolitaryWD",&DAT_14075f928);
        FUN_1402c3250(&local_d58,"ProbKernSolitaryNS",&DAT_14075f838);
        FUN_1402c3250(&local_d58,"ProbKernSolitaryBH",&DAT_14075f83c);
        FUN_1402c3250(&local_d58,"ProbCompanionWD",&DAT_14075f924);
        FUN_1402c3250(&local_d58,"ProbCompanionNS",&DAT_14075f830);
        FUN_1402c3250(&local_d58,"ProbCompanionBH",&DAT_14075f834);
        FUN_1402c3250(&local_d58,"ProbGasGiant",&DAT_14075f920);
        FUN_1402c3250(&local_d58,"ProbHotGasGiant",&DAT_14075f918);
        FUN_1402c3250(&local_d58,"ProbColdTerra",&DAT_14075f90c);
        FUN_1402c3250(&local_d58,"ProbMassiveMoonGasGiant",&DAT_14075f908);
        FUN_1402c3250(&local_d58,"ProbMassiveMoonTerra",&DAT_14075f904);
        FUN_1402c3250(&local_d58,"ProbBinaryGasGiant",&DAT_14075f900);
        FUN_1402c3250(&local_d58,"ProbBinaryTerra",&DAT_14075f8fc);
        FUN_1402c3250(&local_d58,"ProbBinaryPlanetMoons",&DAT_14075f8f8);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"LifeGenerator");
      if (cVar1 != '\0') {
        FUN_1402c3250(&local_d58,"ProbLifeOrgTerra",&DAT_14075f8f4);
        FUN_1402c3250(&local_d58,"ProbLifeOrgOceania",&DAT_14075f8f0);
        FUN_1402c3250(&local_d58,"ProbLifeOrgDesert",&DAT_14075f8ec);
        FUN_1402c3250(&local_d58,"ProbLifeOrgIceWorld",&DAT_14075f8e8);
        FUN_1402c3250(&local_d58,"ProbLifeOrgGiant",&DAT_14075f8e4);
        FUN_1402c3250(&local_d58,"ProbLifeExotTerra",&DAT_14075f8e0);
        FUN_1402c3250(&local_d58,"ProbLifeExoOceania",&DAT_14075f8dc);
        FUN_1402c3250(&local_d58,"ProbLifeExoDesert",&DAT_14075f8d8);
        FUN_1402c3250(&local_d58,"ProbLifeExoIceWorld",&DAT_14075f8d4);
        FUN_1402c3250(&local_d58,"ProbLifeExoGiant",&DAT_14075f8d0);
        FUN_1402c3250(&local_d58,"ProbPanspEjectTerra",&DAT_14075f8cc);
        FUN_1402c3250(&local_d58,"ProbPanspEjectOceania",&DAT_14075f8c8);
        FUN_1402c3250(&local_d58,"ProbPanspEjectDesert",&DAT_14075f8c4);
        FUN_1402c3250(&local_d58,"ProbPanspEjectIceWorld",&DAT_14075f8c0);
        FUN_1402c3250(&local_d58,"ProbPanspEjectGiant",&DAT_14075f8bc);
        FUN_1402c3250(&local_d58,"ProbPanspInsertTerra",&DAT_14075f8b8);
        FUN_1402c3250(&local_d58,"ProbPanspInsertOceania",&DAT_14075f8b4);
        FUN_1402c3250(&local_d58,"ProbPanspInsertDesert",&DAT_14075f8b0);
        FUN_1402c3250(&local_d58,"ProbPanspInsertIceWorld",&DAT_14075f8ac);
        FUN_1402c3250(&local_d58,"ProbPanspInsertGiant",&DAT_14075f8a8);
        FUN_1402c3250(&local_d58,"LifeOrgAgeUni",&DAT_14075f8a4);
        FUN_1402c3250(&local_d58,"LifeOrgAgeUniDisp",&DAT_14075f8a0);
        FUN_1402c3250(&local_d58,"LifeOrgAgeMulti",&DAT_14075f89c);
        FUN_1402c3250(&local_d58,"LifeOrgAgeMultiDisp",&DAT_14075f898);
        FUN_1402c3250(&local_d58,"LifeOrgAgeComplex",&DAT_14075f894);
        FUN_1402c3250(&local_d58,"LifeOrgAgeComplexDisp",&DAT_14075f890);
        FUN_1402c3250(&local_d58,"LifeExoAgeUni",&DAT_14075f88c);
        FUN_1402c3250(&local_d58,"LifeExoAgeUniDisp",&DAT_14075f888);
        FUN_1402c3250(&local_d58,"LifeExoAgeMulti",&DAT_14075f884);
        FUN_1402c3250(&local_d58,"LifeExoAgeMultiDisp",&DAT_14075f880);
        FUN_1402c3250(&local_d58,"LifeExoAgeComplex",&DAT_14075f87c);
        FUN_1402c3250(&local_d58,"LifeExoAgeComplexDisp",&DAT_14075f878);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"PlanetGenerator");
      if (cVar1 != '\0') {
        FUN_1402c24f0(&local_d58,"PlanetMsiniResolve",&DAT_14080b5e0);
        FUN_1402c24f0(&local_d58,"PlanetCloudsTerra",&DAT_14075f814);
        FUN_1402c24f0(&local_d58,"PlanetCloudsGasGiant",&DAT_14075f810);
        FUN_1402c3250(&local_d58,"PlanetDetailCraters",&DAT_14075f7c8);
        FUN_1402c3250(&local_d58,"PlanetDetailTerra",&DAT_14075f7c4);
        FUN_1402c3250(&local_d58,"PlanetDetailAsteroid",&DAT_14075f7c0);
        FUN_1402c3250(&local_d58,"PlanetDetailClouds",&DAT_14075f7bc);
        FUN_1402c3250(&local_d58,"PlanetDetailGasGiant",&DAT_14075f7b8);
        FUN_1402c3250(&local_d58,"PlanetDetailSun",&DAT_14075f7b4);
        FUN_1402c3250(&local_d58,"PlanetSpecularWater",&DAT_14075f6a0);
        FUN_1402c3250(&local_d58,"PlanetSpecularIceTerra",&DAT_14075f69c);
        FUN_1402c3250(&local_d58,"PlanetSpecularIceDesert",&DAT_14075f698);
        FUN_1402c3250(&local_d58,"PlanetSpecularIceTitan",&DAT_14075f694);
        FUN_1402c3250(&local_d58,"PlanetSpecularIceSpace",&DAT_14075f690);
        FUN_1402c3250(&local_d58,"PlanetRoughnessWater",&DAT_14075f568);
        FUN_1402c3250(&local_d58,"PlanetRoughnessIce",&DAT_14075f3c8);
        FUN_1402c3250(&local_d58,"ProbRingsDebris",&DAT_14075f874);
        FUN_1402c3250(&local_d58,"ProbRingsElike",&DAT_14075f870);
        FUN_1402c3250(&local_d58,"ProbRingsThin",&DAT_14075f86c);
        FUN_1402c3250(&local_d58,"ProbRingsNarrow",&DAT_14075f868);
        FUN_1402c3250(&local_d58,"ProbRingsSparse",&DAT_14075f864);
        FUN_1402c3250(&local_d58,"ProbRingsContrast",&DAT_14075f860);
        FUN_1402c3250(&local_d58,"ProbCloudsVenus",&DAT_14075f85c);
        FUN_1402c3250(&local_d58,"ProbCloudsTitan",&DAT_14075f858);
        FUN_1402c3250(&local_d58,"ProbCloudsUranus",&DAT_14075f854);
        FUN_1402c3250(&local_d58,"ProbEqRidgeShepherdMoon",&DAT_14075f850);
        FUN_1402c3250(&local_d58,"ProbEqRidgeRingedMoon",&DAT_14075f84c);
        FUN_1402c3250(&local_d58,"ProbEqRidgeRingedPlanet",&DAT_14075f848);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"StarGenerator");
      if (cVar1 != '\0') {
        FUN_1402c3250(&local_d58,"StarMaxAppMagn",&DAT_14075f950);
        FUN_1402c3250(&local_d58,"StarMinDistNormal",&DAT_14075f94c);
        FUN_1402c3250(&local_d58,"StarMinDistBrownDwarf",&DAT_14075f948);
        FUN_1402c3250(&local_d58,"StarMinDistRemnant",&DAT_14075f944);
        FUN_1402c3250(&local_d58,"StarDensityInGalaxy",&DAT_14075f940);
        FUN_1402c3250(&local_d58,"StarDensityInCluster",&DAT_14075f93c);
        FUN_1402c12a0(&local_d58,"StarProcBifurcation",&DAT_14075c95e);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"ClusterGenerator");
      if (cVar1 != '\0') {
        FUN_1402c3250(&local_d58,"ClusterCatMaxAppMagn",&DAT_14075f798);
        FUN_1402c3250(&local_d58,"ClusterMaxAppMagn",&DAT_14075f794);
        FUN_1402c3250(&local_d58,"ClusterGlobDensity",&DAT_14075f790);
        FUN_1402c3250(&local_d58,"ClusterOpenDensity",&DAT_14075f78c);
        FUN_1402c3250(&local_d58,"ClusterGlobRadius",&DAT_14075f788);
        FUN_1402c3250(&local_d58,"ClusterGlobRadiusDisp",&DAT_14075f784);
        FUN_1402c3250(&local_d58,"ClusterGlobRadiusMin",&DAT_14075f780);
        FUN_1402c3250(&local_d58,"ClusterGlobRadiusMax",&DAT_14075f77c);
        FUN_1402c3250(&local_d58,"ClusterOpenRadius",&DAT_14075f778);
        FUN_1402c3250(&local_d58,"ClusterOpenRadiusDisp",&DAT_14075f774);
        FUN_1402c3250(&local_d58,"ClusterOpenRadiusMin",&DAT_14075f770);
        FUN_1402c3250(&local_d58,"ClusterOpenRadiusMax",&DAT_14075f76c);
        FUN_1402c3250(&local_d58,"ClusterKernRadius",&DAT_14075f768);
        FUN_1402c3250(&local_d58,"ClusterKernRadiusDisp",&DAT_14075f764);
        FUN_1402c3250(&local_d58,"ClusterKernRadiusMin",&DAT_14075f760);
        FUN_1402c3250(&local_d58,"ClusterKernRadiusMax",&DAT_14075f75c);
        FUN_1402c3250(&local_d58,"ClusterGlobLum",&DAT_14075f758);
        FUN_1402c3250(&local_d58,"ClusterGlobLumDisp",&DAT_14075f754);
        FUN_1402c3250(&local_d58,"ClusterGlobLumMin",&DAT_14075f750);
        FUN_1402c3250(&local_d58,"ClusterGlobLumMax",&DAT_14075f74c);
        FUN_1402c3250(&local_d58,"ClusterOpenLum",&DAT_14075f738);
        FUN_1402c3250(&local_d58,"ClusterGlobAbsMagn",&DAT_14075f748);
        FUN_1402c3250(&local_d58,"ClusterGlobAbsMagnDisp",&DAT_14075f744);
        FUN_1402c3250(&local_d58,"ClusterGlobAbsMagnMin",&DAT_14075f740);
        FUN_1402c3250(&local_d58,"ClusterGlobAbsMagnMax",&DAT_14075f73c);
        FUN_1402c3250(&local_d58,"ClusterOpenLumDisp",&DAT_14075f734);
        FUN_1402c3250(&local_d58,"ClusterOpenLumMin",&DAT_14075f730);
        FUN_1402c3250(&local_d58,"ClusterOpenLumMax",&DAT_14075f72c);
        FUN_1402c3250(&local_d58,"ClusterKernLum",&DAT_14075f728);
        FUN_1402c3250(&local_d58,"ClusterKernLumDisp",&DAT_14075f724);
        FUN_1402c3250(&local_d58,"ClusterKernLumMin",&DAT_14075f720);
        FUN_1402c3250(&local_d58,"ClusterKernLumMax",&DAT_14075f71c);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"NebulaGenerator");
      if (cVar1 != '\0') {
        FUN_1402c3250(&local_d58,"NebulaMaxAppMagn",&DAT_14075a610);
        FUN_1402c3250(&local_d58,"NebulaDiffDensity",&DAT_14075a61c);
        FUN_1402c3250(&local_d58,"NebulaPlanDensity",&DAT_14075a618);
        FUN_1402c3250(&local_d58,"NebulaSNRDensity",&DAT_14075a614);
        FUN_1402c3250(&local_d58,"NebulaDiffRadius",&DAT_14075a67c);
        FUN_1402c3250(&local_d58,"NebulaDiffRadiusDisp",&DAT_14075a678);
        FUN_1402c3250(&local_d58,"NebulaDiffRadiusMin",&DAT_14075a674);
        FUN_1402c3250(&local_d58,"NebulaDiffRadiusMax",&DAT_14075a670);
        FUN_1402c3250(&local_d58,"NebulaPlanRadius",&DAT_14075a66c);
        FUN_1402c3250(&local_d58,"NebulaPlanRadiusDisp",&DAT_14075a668);
        FUN_1402c3250(&local_d58,"NebulaPlanRadiusMin",&DAT_14075a664);
        FUN_1402c3250(&local_d58,"NebulaPlanRadiusMax",&DAT_14075a660);
        FUN_1402c3250(&local_d58,"NebulaSNRRadius",&DAT_14075a65c);
        FUN_1402c3250(&local_d58,"NebulaSNRRadiusDisp",&DAT_14075a658);
        FUN_1402c3250(&local_d58,"NebulaSNRRadiusMin",&DAT_14075a654);
        FUN_1402c3250(&local_d58,"NebulaSNRRadiusMax",&DAT_14075a650);
        FUN_1402c3250(&local_d58,"NebulaDiffLum",&DAT_14075a64c);
        FUN_1402c3250(&local_d58,"NebulaDiffLumDisp",&DAT_14075a648);
        FUN_1402c3250(&local_d58,"NebulaDiffLumMin",&DAT_14075a644);
        FUN_1402c3250(&local_d58,"NebulaDiffLumMax",&DAT_14075a640);
        FUN_1402c3250(&local_d58,"NebulaPlanLum",&DAT_14075a63c);
        FUN_1402c3250(&local_d58,"NebulaPlanLumDisp",&DAT_14075a638);
        FUN_1402c3250(&local_d58,"NebulaPlanLumMin",&DAT_14075a634);
        FUN_1402c3250(&local_d58,"NebulaPlanLumMax",&DAT_14075a630);
        FUN_1402c3250(&local_d58,"NebulaSNRLum",&DAT_14075a62c);
        FUN_1402c3250(&local_d58,"NebulaSNRLumDisp",&DAT_14075a628);
        FUN_1402c3250(&local_d58,"NebulaSNRLumMin",&DAT_14075a624);
        FUN_1402c3250(&local_d58,"NebulaSNRLumMax",&DAT_14075a620);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"GalaxyGenerator");
      if (cVar1 != '\0') {
        FUN_1402c3250(&local_d58,"GalaxyMaxAppMagn",&DAT_14075f79c);
        FUN_1402c3250(&local_d58,"GalaxyEllipticalScale",&DAT_14075f714);
        FUN_1402c3250(&local_d58,"GalaxyEllipticalBright",&DAT_14075f710);
        FUN_1402c1a40(&local_d58,"GalaxyEllipticalColor",&DAT_1407f5f60);
        FUN_1402c10f0(&local_d58,&DAT_140e64c90);
      }
      local_54 = 0;
      local_d58 = 0;
      local_d54 = 0xffffffff;
      local_954[0] = 0;
      local_554[0] = local_4c._4_4_;
      local_154[0] = '\x01';
      cVar1 = FUN_1402c0ba0(&local_d58,"Engine");
      if (cVar1 != '\0') {
        FUN_1402c12a0(&local_d58,"EnablePlanetDetailTextures",&DAT_14075a68c);
        FUN_1402c12a0(&local_d58,"EnableShipPBR",&DAT_14082c21d);
        FUN_1402c12a0(&local_d58,"EnableVariableSlots",&DAT_14075e8a8);
        FUN_1402c10f0(&local_d58,&DAT_140e64690);
        FUN_1402c10f0(&local_d58,&DAT_140e64300);
      }
    }
  }
  FUN_1402c1c10(&local_d58,&DAT_140d94eb8);
LAB_140280e6f:
  if (local_40 != 0) {
    thunk_FUN_14014aa00();
  }
  return;
code_r0x00014027d416:
  cVar1 = FUN_1402bf410(&local_d58,_Str1);
  if (cVar1 == '\0') goto LAB_14027d504;
  goto LAB_14027d3e0;
}



