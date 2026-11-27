/* SpaceEngine decompilation, addresses 0x140180000-0x14018ffff */

/* 140180170  FUN_140180170  size=160 */

/* [analysis] engine; 160 bytes, 44 instrs, 7 branches; callers: 5, callees: 0 */

void FUN_140180170(longlong *param_1)

{
  if (((param_1[1] != 0) && (*param_1 != 0)) && ((*(byte *)(*param_1 + 0x2c) & 1) == 0)) {
    (*DAT_14082b8f0)(param_1[1] + 0x20);
  }
  if (param_1[1] != 0) {
    (*DAT_14082b598)();
  }
  if (param_1[5] != 0) {
    (*DAT_14082b2e8)(param_1 + 5);
  }
  if (param_1[3] != 0) {
    (*DAT_14082b990)(param_1 + 3);
  }
  if (param_1[6] != 0) {
    (*DAT_14082bb80)();
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  return;
}



/* 140180220  FUN_140180220  size=1787 */

/* [analysis] media-codec-image; 1787 bytes, 418 instrs, 54 branches; resolves: av_frame_get_buffer;
   text: "seVideoRecorder::CreateStream(): Trying encoder: "%s" " "seVideoRecorder::CreateStream():
   Can't get format for the encoder "%s"..." "avformat_alloc_output_context2"
   "seVideoRecorder::CreateStream" "seVideoRecorder::CreateStream(): Failed to allocate context for
   encode..." "seVideoRecorder::CreateStream(): Failed to create video stream "; callers: 3,
   callees: 6 */

undefined8 FUN_140180220(longlong *param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong *plVar9;
  int *piVar10;
  ulonglong uVar11;
  longlong *plVar12;
  uint local_res8 [2];
  undefined8 local_res10;
  undefined8 local_res20;
  
  FUN_140180170();
  if (param_1[0x1f] != param_1[0x20]) {
    param_1[0x20] = param_1[0x1f];
  }
  param_1[4] = param_2;
  FUN_14029d890("seVideoRecorder::CreateStream(): Trying encoder: \"%s\"\n",
                *(undefined8 *)(param_2 + 8));
  lVar6 = (*DAT_14082b690)(param_3,0,0);
  *param_1 = lVar6;
  if (lVar6 == 0) {
    FUN_14029dca0("seVideoRecorder::CreateStream(): Can\'t get format for the encoder \"%s\"\n",
                  param_3);
    return 0;
  }
  plVar12 = param_1 + 0x17;
  plVar9 = plVar12;
  if (0xf < (ulonglong)param_1[0x1a]) {
    plVar9 = (longlong *)*plVar12;
  }
  uVar2 = (*DAT_14082b5b8)(param_1 + 1,lVar6,0,plVar9);
  cVar1 = FUN_140180e90(param_1,uVar2,"seVideoRecorder::CreateStream",
                        "avformat_alloc_output_context2");
  if (cVar1 != '\0') {
    lVar6 = (*DAT_14082b2e0)(param_1[4]);
    param_1[5] = lVar6;
    if (lVar6 == 0) {
      FUN_14029dca0("seVideoRecorder::CreateStream(): Failed to allocate context for encoder \"%s\"\n"
                    ,*(undefined8 *)(param_1[4] + 8));
    }
    else {
      lVar6 = (*DAT_14082b5a8)(param_1[1]);
      param_1[2] = lVar6;
      if (lVar6 == 0) {
        pcVar7 = "seVideoRecorder::CreateStream(): Failed to create video stream\n";
      }
      else {
        *(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 4) = *(undefined4 *)(param_1[4] + 0x14);
        **(undefined4 **)(param_1[2] + 0x10) = *(undefined4 *)(param_1[4] + 0x10);
        *(undefined4 *)(*(longlong *)(param_1[2] + 0x10) + 0x48) =
             *(undefined4 *)((longlong)param_1 + 0x13c);
        *(int *)(*(longlong *)(param_1[2] + 0x10) + 0x4c) = (int)param_1[0x28];
        *(ulonglong *)(*(longlong *)(param_1[2] + 0x10) + 0x30) =
             (ulonglong)*(uint *)(param_1 + 0x26);
        if (*(char *)((longlong)param_1 + 0x14c) == '\0') {
          local_res8[1] = 90000;
          *(undefined8 *)(param_1[2] + 0x20) = 0x15f9000000001;
          lVar6 = param_1[0x25];
        }
        else {
          *(undefined8 *)(param_1[2] + 0x20) = 0xf424000000001;
          local_res8[1] = 1;
          lVar6 = 0x100000000;
        }
        *(longlong *)(param_1[2] + 0x58) = lVar6;
        uVar3 = 0;
        local_res8[0] = 0;
        for (piVar10 = *(int **)(param_1[4] + 0x28); (piVar10 != (int *)0x0 && (*piVar10 != -1));
            piVar10 = piVar10 + 1) {
          switch(*piVar10) {
          case 0:
            uVar3 = uVar3 | 1;
            break;
          default:
            goto switchD_140180464_caseD_1;
          case 4:
            uVar3 = uVar3 | 2;
            break;
          case 5:
            uVar3 = uVar3 | 4;
            break;
          case 0x17:
            uVar3 = uVar3 | 0x10;
            break;
          case 0x61:
            uVar3 = uVar3 | 8;
            break;
          case 0x9e:
            uVar3 = uVar3 | 0x20;
          }
          local_res8[0] = uVar3;
switchD_140180464_caseD_1:
        }
        uVar3 = *(uint *)(param_1 + 0x23);
        uVar11 = (ulonglong)uVar3;
        if ((6 < uVar3) || ((local_res8[uVar3 >> 5] >> ((byte)uVar3 & 0x1f) & 1) == 0)) {
          uVar8 = 0;
          do {
            if ((local_res8[uVar8 >> 5] >> ((byte)uVar8 & 0x1f) & 1) != 0) {
              uVar11 = uVar8 & 0xffffffff;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 6);
        }
        uVar2 = 0xffffffff;
        switch(uVar11) {
        case 0:
          uVar2 = 0;
          break;
        case 1:
          uVar2 = 4;
          break;
        case 2:
          uVar2 = 5;
          break;
        case 3:
          uVar2 = 0x61;
          break;
        case 4:
          uVar2 = 0x17;
          break;
        case 5:
          uVar2 = 0x9e;
        }
        *(undefined4 *)(*(longlong *)(param_1[2] + 0x10) + 0x2c) = uVar2;
        uVar2 = (*DAT_14082b320)(param_1[5],*(undefined8 *)(param_1[2] + 0x10));
        FUN_140180e90(param_1,uVar2,"seVideoRecorder::CreateStream","avcodec_parameters_to_context")
        ;
        if (*(char *)((longlong)param_1 + 0x14c) == '\0') {
          local_res8[0] = *(uint *)((longlong)param_1 + 300);
          local_res8[1] = (uint)param_1[0x25];
        }
        else {
          local_res8[0] = 1;
          local_res8[1] = 1000000;
        }
        *(ulonglong *)(param_1[5] + 0x54) = CONCAT44(local_res8[1],local_res8[0]);
        *(longlong *)(param_1[5] + 100) = param_1[0x25];
        *(undefined8 *)(param_1[5] + 0x5c) = *(undefined8 *)(param_1[5] + 0x54);
        *(undefined4 *)(param_1[5] + 0x14c) = 0x3c;
        uVar3 = 0;
        if (*(char *)((longlong)param_1 + 0x14c) == '\0') {
          uVar3 = *(uint *)(param_1 + 0x26);
        }
        *(ulonglong *)(param_1[5] + 0x38) = (ulonglong)uVar3;
        iVar4 = strcmp(*(char **)param_1[4],"libsvtav1");
        if (iVar4 == 0) {
          *(undefined8 *)(param_1[5] + 0x38) = 0;
          *(undefined8 *)(param_1[5] + 0x1d0) = 0;
          *(undefined4 *)(param_1[5] + 0x1c0) = 0;
        }
        if ((*(byte *)(*(longlong *)(param_1[1] + 0x10) + 0x2c) & 0x40) != 0) {
          *(uint *)(param_1[5] + 0x40) = *(uint *)(param_1[5] + 0x40) | 0x400000;
        }
        local_res20 = 0;
        FUN_14017dc80(param_1,&local_res20);
        uVar2 = (*DAT_14082b328)(param_1[5],param_1[4],&local_res20);
        (*DAT_14082b978)(&local_res20);
        cVar1 = FUN_140180e90(param_1,uVar2,"seVideoRecorder::CreateStream",
                              "avcodec_open2 with options");
        if (cVar1 == '\0') {
          uVar2 = (*DAT_14082b328)(param_1[5],param_1[4],0);
          cVar1 = FUN_140180e90(param_1,uVar2,"seVideoRecorder::CreateStream","avcodec_open2");
          if (cVar1 == '\0') {
            return 0;
          }
        }
        uVar2 = 2;
        if ((*(byte *)(*param_1 + 0x2c) & 1) == 0) {
          plVar9 = plVar12;
          if (0xf < (ulonglong)param_1[0x1a]) {
            plVar9 = (longlong *)*plVar12;
          }
          uVar5 = (*DAT_14082b8d8)(param_1[1] + 0x20,plVar9,2);
          cVar1 = FUN_140180e90(param_1,uVar5,"seVideoRecorder::CreateStream","avio_open");
          if (cVar1 == '\0') {
            return 0;
          }
        }
        uVar5 = (*DAT_14082b318)(*(undefined8 *)(param_1[2] + 0x10),param_1[5]);
        FUN_140180e90(param_1,uVar5,"seVideoRecorder::CreateStream",
                      "avcodec_parameters_from_context");
        local_res10 = 0;
        (*DAT_14082b958)(&local_res10,"movflags","faststart",0);
        (*DAT_14082b958)(&local_res10,"video_track_timescale","90000",0);
        uVar5 = (*DAT_14082b650)(param_1[1],&local_res10);
        (*DAT_14082b978)(&local_res10);
        cVar1 = FUN_140180e90(param_1,uVar5,"seVideoRecorder::CreateStream","avformat_write_header")
        ;
        if (cVar1 == '\0') {
          return 0;
        }
        if (0xf < (ulonglong)param_1[0x1a]) {
          plVar12 = (longlong *)*plVar12;
        }
        (*DAT_14082b700)(param_1[1],0,plVar12,1);
        lVar6 = (*DAT_14082b988)();
        param_1[3] = lVar6;
        *(undefined4 *)(lVar6 + 0x74) = *(undefined4 *)(param_1[5] + 0x88);
        *(undefined4 *)(param_1[3] + 0x68) = *(undefined4 *)((longlong)param_1 + 0x13c);
        *(int *)(param_1[3] + 0x6c) = (int)param_1[0x28];
        uVar5 = (*DAT_14082b9b8)(param_1[3],0x20);
        cVar1 = FUN_140180e90(param_1,uVar5,"seVideoRecorder::CreateStream","av_frame_get_buffer");
        if (cVar1 == '\0') {
          return 0;
        }
        iVar4 = *(int *)((longlong)param_1 + 0x124);
        if (iVar4 != 3) {
          if (iVar4 == 4) {
            uVar2 = 0x1a;
          }
          else if (iVar4 == 7) {
            uVar2 = 0x22;
          }
          else {
            if (iVar4 != 8) {
              FUN_14029dca0("seVideoRecorder::CreateStream(): Unsupported pixel format %d\n");
              return 0;
            }
            uVar2 = 0x68;
          }
        }
        lVar6 = param_1[5];
        lVar6 = (*DAT_14082bb88)(*(undefined4 *)((longlong)param_1 + 0x144),(int)param_1[0x29],uVar2
                                 ,*(undefined4 *)(lVar6 + 0x70),*(undefined4 *)(lVar6 + 0x74),
                                 *(undefined4 *)(lVar6 + 0x88),0x10,0,0,0);
        param_1[6] = lVar6;
        if (lVar6 != 0) {
          (*DAT_14082ba30)(lVar6,"threads",(longlong)DAT_141a07500,0);
          (*DAT_14082b350)(param_1 + 7);
          return 1;
        }
        pcVar7 = "seVideoRecorder::CreateStream(): Failed to create scaler\n";
      }
      FUN_14029dca0(pcVar7);
    }
  }
  return 0;
}



/* 140180a00  FUN_140180a00  size=305 */

/* [analysis] engine; 305 bytes, 90 instrs, 17 branches; callers: 0, callees: 0 */

void FUN_140180a00(longlong param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  int *piVar4;
  uint local_res8 [2];
  
  uVar1 = 0;
  local_res8[0] = 0;
  for (piVar4 = *(int **)(*(longlong *)(param_1 + 0x20) + 0x28);
      (piVar4 != (int *)0x0 && (*piVar4 != -1)); piVar4 = piVar4 + 1) {
    switch(*piVar4) {
    case 0:
      uVar1 = uVar1 | 1;
      break;
    default:
      goto switchD_140180a47_caseD_1;
    case 4:
      uVar1 = uVar1 | 2;
      break;
    case 5:
      uVar1 = uVar1 | 4;
      break;
    case 0x17:
      uVar1 = uVar1 | 0x10;
      break;
    case 0x61:
      uVar1 = uVar1 | 8;
      break;
    case 0x9e:
      uVar1 = uVar1 | 0x20;
    }
    local_res8[0] = uVar1;
switchD_140180a47_caseD_1:
  }
  uVar1 = *(uint *)(param_1 + 0x118);
  if ((6 < uVar1) || ((local_res8[uVar1 >> 5] >> ((byte)uVar1 & 0x1f) & 1) == 0)) {
    uVar3 = 0;
    do {
      if ((local_res8[uVar3 >> 5] >> ((byte)uVar3 & 0x1f) & 1) != 0) {
        uVar1 = (uint)uVar3;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 6);
  }
  uVar2 = 0xffffffff;
  switch(uVar1) {
  case 0:
    *param_2 = 0;
    return;
  case 1:
    *param_2 = 4;
    return;
  case 2:
    *param_2 = 5;
    return;
  case 3:
    *param_2 = 0x61;
    return;
  case 4:
    *param_2 = 0x17;
    return;
  case 5:
    uVar2 = 0x9e;
  }
  *param_2 = uVar2;
  return;
}



/* 140180c10  FUN_140180c10  size=296 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 296 bytes, 74 instrs, 7 branches; api: FUN_14014aa00; text:
   "seVideoRecorder::CreateEncoder2(): Failed to find encoder for format "..."; callers: 0, callees:
   6 */

undefined8 FUN_140180c10(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  uVar2 = FUN_14001a730(local_30,param_1 + 0xd8);
  FUN_14001b050(param_1 + 0xb8,uVar2);
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar3 = (*DAT_14082b468)(*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 8));
  if (lVar3 != 0) {
    cVar1 = FUN_140180220(param_1,lVar3,*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 0x18));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  lVar3 = (*DAT_14082b690)(*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 0x18),0,0);
  if (lVar3 == 0) {
    puVar4 = &DAT_14068231c;
  }
  else {
    puVar4 = *(undefined **)(lVar3 + 8);
  }
  FUN_14029dca0("seVideoRecorder::CreateEncoder2(): Failed to find encoder for format \"%s\"\n",
                puVar4);
  return 0;
}



/* 140180d40  FUN_140180d40  size=316 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 316 bytes, 78 instrs, 7 branches; api: FUN_14014aa00; text:
   "seVideoRecorder::CreateEncoder2(): Failed to find encoder for format "..."
   "seVideoRecorder::CreateEncoder(): Can't initialize encoder "; callers: 0, callees: 7 */

undefined8 FUN_140180d40(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  uVar2 = FUN_14001a730(local_30,param_1 + 0xd8);
  FUN_14001b050(param_1 + 0xb8,uVar2);
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar3 = (*DAT_14082b468)(*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 8));
  if (lVar3 != 0) {
    cVar1 = FUN_140180220(param_1,lVar3,*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 0x18));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  lVar3 = (*DAT_14082b690)(*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 0x18),0,0);
  if (lVar3 == 0) {
    puVar4 = &DAT_14068231c;
  }
  else {
    puVar4 = *(undefined **)(lVar3 + 8);
  }
  FUN_14029dca0("seVideoRecorder::CreateEncoder2(): Failed to find encoder for format \"%s\"\n",
                puVar4);
  FUN_14029dca0("seVideoRecorder::CreateEncoder(): Can\'t initialize encoder\n");
  FUN_140180170(param_1);
  return 0;
}



/* 140180e90  FUN_140180e90  size=172 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 172 bytes, 43 instrs, 2 branches; text: "%s(): FFMpeg: "%s" failed with an
   error: %s "; callers: 20, callees: 3 */

ulonglong FUN_140180e90(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined1 auStack_98 [32];
  int local_78 [4];
  undefined1 local_68;
  undefined8 local_67;
  undefined8 uStack_5f;
  undefined8 local_57;
  undefined8 uStack_4f;
  undefined8 local_47;
  undefined8 uStack_3f;
  undefined8 local_37;
  undefined4 local_2f;
  undefined2 local_2b;
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_98;
  if (param_2 == 0) {
    uVar1 = CONCAT71((int7)(local_28 >> 8),1);
  }
  else {
    local_78[0] = param_2;
    FUN_140022b00(param_1 + 0xf8,local_78);
    local_68 = 0;
    local_37 = 0;
    local_2f = 0;
    local_67 = 0;
    uStack_5f = 0;
    local_2b = 0;
    local_57 = 0;
    uStack_4f = 0;
    local_29 = 0;
    local_47 = 0;
    uStack_3f = 0;
    (*DAT_14082b940)(local_78[0],&local_68,0x40);
    uVar1 = FUN_14029dca0("%s(): FFMpeg: \"%s\" failed with an error: %s\n",param_3,param_4,
                          &local_68);
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  return uVar1;
}



/* 140180fa0  FUN_140180fa0  size=72 */

/* [analysis] win32-platform; 72 bytes, 19 instrs, 1 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 0, callees: 0 */

longlong FUN_140180fa0(longlong param_1,int param_2)

{
  LARGE_INTEGER local_res8 [4];
  
  if (*(char *)(param_1 + 0x14c) == '\0') {
    return (longlong)param_2;
  }
  QueryPerformanceCounter(local_res8);
  return ((local_res8[0].QuadPart - *(longlong *)(param_1 + 0xa8)) * 1000000) /
         *(longlong *)(param_1 + 0xa0);
}



/* 140180ff0  FUN_140180ff0  size=61 */

/* [analysis] win32-platform; 61 bytes, 14 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL), QueryPerformanceCounter (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140180ff0(longlong param_1)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceFrequency(local_res8);
  *(_struct_19 *)(param_1 + 0xa0) = local_res8[0].s;
  QueryPerformanceCounter(local_res8);
  *(_struct_19 *)(param_1 + 0xa8) = local_res8[0].s;
  return;
}



/* 140181040  FUN_140181040  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140181040(longlong param_1)

{
  FUN_14001b360(param_1 + 0xf8);
  FUN_14001b7b0(param_1 + 0xd8);
  FUN_14001b7b0(param_1 + 0xb8);
  return;
}



/* 1401811a0  FUN_1401811a0  size=2140 */

/* [analysis] win32-platform; 2140 bytes, 325 instrs, 4 branches; api: FreeLibrary (KERNEL32.DLL);
   callers: 2, callees: 0 */

void FUN_1401811a0(undefined8 *param_1)

{
  if ((HMODULE)*param_1 != (HMODULE)0x0) {
    FreeLibrary((HMODULE)*param_1);
  }
  if ((HMODULE)param_1[1] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[1]);
  }
  if ((HMODULE)param_1[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[2]);
  }
  if ((HMODULE)param_1[3] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[3]);
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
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
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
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
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  return;
}



/* 140181a10  FUN_140181a10  size=12777 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] media-codec-image; 12777 bytes, 2370 instrs, 30 branches; api: LoadLibraryA
   (KERNEL32.DLL), GetProcAddress (KERNEL32.DLL), FUN_14014aa00; resolves: av_codec_iterate,
   av_packet_alloc, av_packet_clone, av_packet_free, av_init_packet, av_new_packet; text:
   "avcodec-62.dll" "avformat-62.dll" "avutil-60.dll" "swscale-9.dll" "avcodec_get_hw_config"
   "av_codec_iterate"; callers: 3, callees: 6 */

void FUN_140181a10(void)

{
  size_t _Size;
  int iVar1;
  INT_PTR IVar2;
  char *******pppppppcVar3;
  undefined8 *******pppppppuVar4;
  longlong lVar5;
  char *******pppppppcVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined1 auStackY_f8 [32];
  char *******local_b0;
  undefined8 uStack_a8;
  size_t local_a0;
  ulonglong local_98;
  undefined8 *******local_90;
  undefined8 uStack_88;
  size_t local_80;
  ulonglong local_78;
  undefined8 *******local_70;
  undefined8 uStack_68;
  size_t local_60;
  ulonglong local_58;
  undefined8 *******local_50;
  undefined8 uStack_48;
  size_t local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (DAT_14082b2b1 != '\0') {
    return;
  }
  _DAT_14082b2b0 = 0x100;
  DAT_14082b290 = LoadLibraryA("avcodec-62.dll");
  if (DAT_14082b290 == (HMODULE)0x0) {
    return;
  }
  DAT_14082b298 = LoadLibraryA("avformat-62.dll");
  if (DAT_14082b298 == (HMODULE)0x0) {
    return;
  }
  DAT_14082b2a0 = LoadLibraryA("avutil-60.dll");
  if (DAT_14082b2a0 == (HMODULE)0x0) {
    return;
  }
  DAT_14082b2a8 = LoadLibraryA("swscale-9.dll");
  if (DAT_14082b2a8 == (HMODULE)0x0) {
    return;
  }
  DAT_14082b2b0 = 1;
  _DAT_14082b2b8 = GetProcAddress(DAT_14082b290,"avcodec_get_hw_config");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b2b8 != (FARPROC)0x0;
  _DAT_14082b2c0 = GetProcAddress(DAT_14082b290,"av_codec_iterate");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b2c0 != (FARPROC)0x0;
  _DAT_14082b2c8 = GetProcAddress(DAT_14082b290,"avcodec_version");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b2c8 != (FARPROC)0x0;
  _DAT_14082b2d0 = GetProcAddress(DAT_14082b290,"avcodec_configuration");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b2d0 != (FARPROC)0x0;
  DAT_14082b2d8 = GetProcAddress(DAT_14082b290,"avcodec_license");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b2d8 != (FARPROC)0x0;
  DAT_14082b2e0 = GetProcAddress(DAT_14082b290,"avcodec_alloc_context3");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b2e0 != (FARPROC)0x0;
  DAT_14082b2e8 = GetProcAddress(DAT_14082b290,"avcodec_free_context");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b2e8 != (FARPROC)0x0;
  _DAT_14082b2f0 = GetProcAddress(DAT_14082b290,"avcodec_get_class");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b2f0 != (FARPROC)0x0;
  _DAT_14082b2f8 = GetProcAddress(DAT_14082b290,"avcodec_get_subtitle_rect_class");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b2f8 != (FARPROC)0x0;
  _DAT_14082b300 = GetProcAddress(DAT_14082b290,"avcodec_parameters_alloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b300 != (FARPROC)0x0;
  _DAT_14082b308 = GetProcAddress(DAT_14082b290,"avcodec_parameters_free");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b308 != (FARPROC)0x0;
  _DAT_14082b310 = GetProcAddress(DAT_14082b290,"avcodec_parameters_copy");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b310 != (FARPROC)0x0;
  DAT_14082b318 = GetProcAddress(DAT_14082b290,"avcodec_parameters_from_context");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b318 != (FARPROC)0x0;
  DAT_14082b320 = GetProcAddress(DAT_14082b290,"avcodec_parameters_to_context");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b320 != (FARPROC)0x0;
  DAT_14082b328 = GetProcAddress(DAT_14082b290,"avcodec_open2");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b328 != (FARPROC)0x0;
  _DAT_14082b330 = GetProcAddress(DAT_14082b290,"avsubtitle_free");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b330 != (FARPROC)0x0;
  _DAT_14082b338 = GetProcAddress(DAT_14082b290,"av_packet_alloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b338 != (FARPROC)0x0;
  _DAT_14082b340 = GetProcAddress(DAT_14082b290,"av_packet_clone");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b340 != (FARPROC)0x0;
  _DAT_14082b348 = GetProcAddress(DAT_14082b290,"av_packet_free");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b348 != (FARPROC)0x0;
  DAT_14082b350 = GetProcAddress(DAT_14082b290,"av_init_packet");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b350 != (FARPROC)0x0;
  _DAT_14082b358 = GetProcAddress(DAT_14082b290,"av_new_packet");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b358 != (FARPROC)0x0;
  _DAT_14082b360 = GetProcAddress(DAT_14082b290,"av_shrink_packet");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b360 != (FARPROC)0x0;
  _DAT_14082b368 = GetProcAddress(DAT_14082b290,"av_grow_packet");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b368 != (FARPROC)0x0;
  _DAT_14082b370 = GetProcAddress(DAT_14082b290,"av_packet_from_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b370 != (FARPROC)0x0;
  _DAT_14082b378 = GetProcAddress(DAT_14082b290,"av_packet_new_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b378 != (FARPROC)0x0;
  _DAT_14082b380 = GetProcAddress(DAT_14082b290,"av_packet_add_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b380 != (FARPROC)0x0;
  _DAT_14082b388 = GetProcAddress(DAT_14082b290,"av_packet_shrink_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b388 != (FARPROC)0x0;
  _DAT_14082b390 = GetProcAddress(DAT_14082b290,"av_packet_get_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b390 != (FARPROC)0x0;
  _DAT_14082b398 = GetProcAddress(DAT_14082b290,"av_packet_side_data_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b398 != (FARPROC)0x0;
  _DAT_14082b3a0 = GetProcAddress(DAT_14082b290,"av_packet_pack_dictionary");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3a0 != (FARPROC)0x0;
  _DAT_14082b3a8 = GetProcAddress(DAT_14082b290,"av_packet_unpack_dictionary");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3a8 != (FARPROC)0x0;
  _DAT_14082b3b0 = GetProcAddress(DAT_14082b290,"av_packet_free_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3b0 != (FARPROC)0x0;
  _DAT_14082b3b8 = GetProcAddress(DAT_14082b290,"av_packet_ref");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3b8 != (FARPROC)0x0;
  DAT_14082b3c0 = GetProcAddress(DAT_14082b290,"av_packet_unref");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b3c0 != (FARPROC)0x0;
  _DAT_14082b3c8 = GetProcAddress(DAT_14082b290,"av_packet_move_ref");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3c8 != (FARPROC)0x0;
  _DAT_14082b3d0 = GetProcAddress(DAT_14082b290,"av_packet_copy_props");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3d0 != (FARPROC)0x0;
  _DAT_14082b3d8 = GetProcAddress(DAT_14082b290,"av_packet_make_refcounted");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3d8 != (FARPROC)0x0;
  _DAT_14082b3e0 = GetProcAddress(DAT_14082b290,"av_packet_make_writable");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3e0 != (FARPROC)0x0;
  DAT_14082b3e8 = GetProcAddress(DAT_14082b290,"av_packet_rescale_ts");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b3e8 != (FARPROC)0x0;
  _DAT_14082b3f0 = GetProcAddress(DAT_14082b290,"avcodec_find_decoder");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3f0 != (FARPROC)0x0;
  _DAT_14082b3f8 = GetProcAddress(DAT_14082b290,"avcodec_find_decoder_by_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b3f8 != (FARPROC)0x0;
  _DAT_14082b400 = GetProcAddress(DAT_14082b290,"avcodec_default_get_buffer2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b400 != (FARPROC)0x0;
  _DAT_14082b408 = GetProcAddress(DAT_14082b290,"avcodec_align_dimensions");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b408 != (FARPROC)0x0;
  _DAT_14082b410 = GetProcAddress(DAT_14082b290,"avcodec_align_dimensions2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b410 != (FARPROC)0x0;
  _DAT_14082b418 = GetProcAddress(DAT_14082b290,"avcodec_decode_subtitle2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b418 != (FARPROC)0x0;
  _DAT_14082b420 = GetProcAddress(DAT_14082b290,"avcodec_send_packet");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b420 != (FARPROC)0x0;
  _DAT_14082b428 = GetProcAddress(DAT_14082b290,"avcodec_receive_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b428 != (FARPROC)0x0;
  DAT_14082b430 = GetProcAddress(DAT_14082b290,"avcodec_send_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b430 != (FARPROC)0x0;
  DAT_14082b438 = GetProcAddress(DAT_14082b290,"avcodec_receive_packet");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b438 != (FARPROC)0x0;
  _DAT_14082b440 = GetProcAddress(DAT_14082b290,"avcodec_get_hw_frames_parameters");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b440 != (FARPROC)0x0;
  _DAT_14082b448 = GetProcAddress(DAT_14082b290,"av_parser_iterate");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b448 != (FARPROC)0x0;
  _DAT_14082b450 = GetProcAddress(DAT_14082b290,"av_parser_parse2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b450 != (FARPROC)0x0;
  _DAT_14082b458 = GetProcAddress(DAT_14082b290,"av_parser_close");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b458 != (FARPROC)0x0;
  _DAT_14082b460 = GetProcAddress(DAT_14082b290,"avcodec_find_encoder");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b460 != (FARPROC)0x0;
  DAT_14082b468 = GetProcAddress(DAT_14082b290,"avcodec_find_encoder_by_name");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b468 != (FARPROC)0x0;
  _DAT_14082b470 = GetProcAddress(DAT_14082b290,"avcodec_encode_subtitle");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b470 != (FARPROC)0x0;
  _DAT_14082b478 = GetProcAddress(DAT_14082b290,"avcodec_pix_fmt_to_codec_tag");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b478 != (FARPROC)0x0;
  _DAT_14082b480 = GetProcAddress(DAT_14082b290,"avcodec_find_best_pix_fmt_of_list");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b480 != (FARPROC)0x0;
  _DAT_14082b488 = GetProcAddress(DAT_14082b290,"avcodec_default_get_format");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b488 != (FARPROC)0x0;
  _DAT_14082b490 = GetProcAddress(DAT_14082b290,"avcodec_string");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b490 != (FARPROC)0x0;
  _DAT_14082b498 = GetProcAddress(DAT_14082b290,"av_get_profile_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b498 != (FARPROC)0x0;
  _DAT_14082b4a0 = GetProcAddress(DAT_14082b290,"avcodec_profile_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4a0 != (FARPROC)0x0;
  _DAT_14082b4a8 = GetProcAddress(DAT_14082b290,"avcodec_default_execute");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4a8 != (FARPROC)0x0;
  _DAT_14082b4b0 = GetProcAddress(DAT_14082b290,"avcodec_default_execute2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4b0 != (FARPROC)0x0;
  _DAT_14082b4b8 = GetProcAddress(DAT_14082b290,"avcodec_fill_audio_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4b8 != (FARPROC)0x0;
  _DAT_14082b4c0 = GetProcAddress(DAT_14082b290,"avcodec_flush_buffers");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4c0 != (FARPROC)0x0;
  _DAT_14082b4c8 = GetProcAddress(DAT_14082b290,"av_get_bits_per_sample");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4c8 != (FARPROC)0x0;
  _DAT_14082b4d0 = GetProcAddress(DAT_14082b290,"av_get_pcm_codec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4d0 != (FARPROC)0x0;
  _DAT_14082b4d8 = GetProcAddress(DAT_14082b290,"av_get_exact_bits_per_sample");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4d8 != (FARPROC)0x0;
  _DAT_14082b4e0 = GetProcAddress(DAT_14082b290,"av_get_audio_frame_duration");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4e0 != (FARPROC)0x0;
  _DAT_14082b4e8 = GetProcAddress(DAT_14082b290,"av_get_audio_frame_duration2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4e8 != (FARPROC)0x0;
  _DAT_14082b4f0 = GetProcAddress(DAT_14082b290,"av_fast_padded_malloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4f0 != (FARPROC)0x0;
  _DAT_14082b4f8 = GetProcAddress(DAT_14082b290,"av_fast_padded_mallocz");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b4f8 != (FARPROC)0x0;
  _DAT_14082b500 = GetProcAddress(DAT_14082b290,"av_xiphlacing");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b500 != (FARPROC)0x0;
  _DAT_14082b508 = GetProcAddress(DAT_14082b290,"avcodec_get_type");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b508 != (FARPROC)0x0;
  _DAT_14082b510 = GetProcAddress(DAT_14082b290,"avcodec_get_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b510 != (FARPROC)0x0;
  _DAT_14082b518 = GetProcAddress(DAT_14082b290,"avcodec_is_open");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b518 != (FARPROC)0x0;
  _DAT_14082b520 = GetProcAddress(DAT_14082b290,"av_codec_is_encoder");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b520 != (FARPROC)0x0;
  _DAT_14082b528 = GetProcAddress(DAT_14082b290,"av_codec_is_decoder");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b528 != (FARPROC)0x0;
  _DAT_14082b530 = GetProcAddress(DAT_14082b290,"avcodec_descriptor_get");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b530 != (FARPROC)0x0;
  _DAT_14082b538 = GetProcAddress(DAT_14082b290,"avcodec_descriptor_next");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b538 != (FARPROC)0x0;
  _DAT_14082b540 = GetProcAddress(DAT_14082b290,"avcodec_descriptor_get_by_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b540 != (FARPROC)0x0;
  _DAT_14082b548 = GetProcAddress(DAT_14082b290,"av_cpb_properties_alloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b548 != (FARPROC)0x0;
  _DAT_14082b550 = GetProcAddress(DAT_14082b298,"av_stream_get_parser");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b550 != (FARPROC)0x0;
  _DAT_14082b558 = GetProcAddress(DAT_14082b298,"avformat_version");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b558 != (FARPROC)0x0;
  _DAT_14082b560 = GetProcAddress(DAT_14082b298,"avformat_configuration");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b560 != (FARPROC)0x0;
  DAT_14082b568 = GetProcAddress(DAT_14082b298,"avformat_license");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b568 != (FARPROC)0x0;
  _DAT_14082b570 = GetProcAddress(DAT_14082b298,"avformat_network_init");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b570 != (FARPROC)0x0;
  _DAT_14082b578 = GetProcAddress(DAT_14082b298,"avformat_network_deinit");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b578 != (FARPROC)0x0;
  _DAT_14082b580 = GetProcAddress(DAT_14082b298,"av_muxer_iterate");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b580 != (FARPROC)0x0;
  _DAT_14082b588 = GetProcAddress(DAT_14082b298,"av_demuxer_iterate");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b588 != (FARPROC)0x0;
  _DAT_14082b590 = GetProcAddress(DAT_14082b298,"avformat_alloc_context");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b590 != (FARPROC)0x0;
  DAT_14082b598 = GetProcAddress(DAT_14082b298,"avformat_free_context");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b598 != (FARPROC)0x0;
  _DAT_14082b5a0 = GetProcAddress(DAT_14082b298,"avformat_get_class");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5a0 != (FARPROC)0x0;
  DAT_14082b5a8 = GetProcAddress(DAT_14082b298,"avformat_new_stream");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b5a8 != (FARPROC)0x0;
  _DAT_14082b5b0 = GetProcAddress(DAT_14082b298,"av_new_program");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5b0 != (FARPROC)0x0;
  DAT_14082b5b8 = GetProcAddress(DAT_14082b298,"avformat_alloc_output_context2");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b5b8 != (FARPROC)0x0;
  _DAT_14082b5c0 = GetProcAddress(DAT_14082b298,"av_find_input_format");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5c0 != (FARPROC)0x0;
  _DAT_14082b5c8 = GetProcAddress(DAT_14082b298,"av_probe_input_format");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5c8 != (FARPROC)0x0;
  _DAT_14082b5d0 = GetProcAddress(DAT_14082b298,"av_probe_input_format2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5d0 != (FARPROC)0x0;
  _DAT_14082b5d8 = GetProcAddress(DAT_14082b298,"av_probe_input_format3");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5d8 != (FARPROC)0x0;
  _DAT_14082b5e0 = GetProcAddress(DAT_14082b298,"av_probe_input_buffer2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5e0 != (FARPROC)0x0;
  _DAT_14082b5e8 = GetProcAddress(DAT_14082b298,"av_probe_input_buffer");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5e8 != (FARPROC)0x0;
  _DAT_14082b5f0 = GetProcAddress(DAT_14082b298,"avformat_open_input");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5f0 != (FARPROC)0x0;
  _DAT_14082b5f8 = GetProcAddress(DAT_14082b298,"avformat_find_stream_info");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b5f8 != (FARPROC)0x0;
  _DAT_14082b600 = GetProcAddress(DAT_14082b298,"av_find_program_from_stream");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b600 != (FARPROC)0x0;
  _DAT_14082b608 = GetProcAddress(DAT_14082b298,"av_program_add_stream_index");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b608 != (FARPROC)0x0;
  _DAT_14082b610 = GetProcAddress(DAT_14082b298,"av_find_best_stream");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b610 != (FARPROC)0x0;
  _DAT_14082b618 = GetProcAddress(DAT_14082b298,"av_read_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b618 != (FARPROC)0x0;
  _DAT_14082b620 = GetProcAddress(DAT_14082b298,"av_seek_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b620 != (FARPROC)0x0;
  _DAT_14082b628 = GetProcAddress(DAT_14082b298,"avformat_seek_file");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b628 != (FARPROC)0x0;
  _DAT_14082b630 = GetProcAddress(DAT_14082b298,"avformat_flush");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b630 != (FARPROC)0x0;
  _DAT_14082b638 = GetProcAddress(DAT_14082b298,"av_read_play");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b638 != (FARPROC)0x0;
  _DAT_14082b640 = GetProcAddress(DAT_14082b298,"av_read_pause");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b640 != (FARPROC)0x0;
  _DAT_14082b648 = GetProcAddress(DAT_14082b298,"avformat_close_input");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b648 != (FARPROC)0x0;
  DAT_14082b650 = GetProcAddress(DAT_14082b298,"avformat_write_header");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b650 != (FARPROC)0x0;
  _DAT_14082b658 = GetProcAddress(DAT_14082b298,"avformat_init_output");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b658 != (FARPROC)0x0;
  _DAT_14082b660 = GetProcAddress(DAT_14082b298,"av_write_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b660 != (FARPROC)0x0;
  DAT_14082b668 = GetProcAddress(DAT_14082b298,"av_interleaved_write_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b668 != (FARPROC)0x0;
  _DAT_14082b670 = GetProcAddress(DAT_14082b298,"av_write_uncoded_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b670 != (FARPROC)0x0;
  _DAT_14082b678 = GetProcAddress(DAT_14082b298,"av_interleaved_write_uncoded_frame");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b678 != (FARPROC)0x0;
  _DAT_14082b680 = GetProcAddress(DAT_14082b298,"av_write_uncoded_frame_query");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b680 != (FARPROC)0x0;
  DAT_14082b688 = GetProcAddress(DAT_14082b298,"av_write_trailer");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b688 != (FARPROC)0x0;
  DAT_14082b690 = GetProcAddress(DAT_14082b298,"av_guess_format");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b690 != (FARPROC)0x0;
  _DAT_14082b698 = GetProcAddress(DAT_14082b298,"av_guess_codec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b698 != (FARPROC)0x0;
  _DAT_14082b6a0 = GetProcAddress(DAT_14082b298,"av_get_output_timestamp");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6a0 != (FARPROC)0x0;
  _DAT_14082b6a8 = GetProcAddress(DAT_14082b298,"av_hex_dump");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6a8 != (FARPROC)0x0;
  _DAT_14082b6b0 = GetProcAddress(DAT_14082b298,"av_hex_dump_log");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6b0 != (FARPROC)0x0;
  _DAT_14082b6b8 = GetProcAddress(DAT_14082b298,"av_pkt_dump2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6b8 != (FARPROC)0x0;
  _DAT_14082b6c0 = GetProcAddress(DAT_14082b298,"av_pkt_dump_log2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6c0 != (FARPROC)0x0;
  _DAT_14082b6c8 = GetProcAddress(DAT_14082b298,"av_codec_get_id");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6c8 != (FARPROC)0x0;
  _DAT_14082b6d0 = GetProcAddress(DAT_14082b298,"av_codec_get_tag");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6d0 != (FARPROC)0x0;
  _DAT_14082b6d8 = GetProcAddress(DAT_14082b298,"av_codec_get_tag2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6d8 != (FARPROC)0x0;
  _DAT_14082b6e0 = GetProcAddress(DAT_14082b298,"av_find_default_stream_index");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6e0 != (FARPROC)0x0;
  _DAT_14082b6e8 = GetProcAddress(DAT_14082b298,"av_index_search_timestamp");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6e8 != (FARPROC)0x0;
  _DAT_14082b6f0 = GetProcAddress(DAT_14082b298,"av_add_index_entry");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6f0 != (FARPROC)0x0;
  _DAT_14082b6f8 = GetProcAddress(DAT_14082b298,"av_url_split");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b6f8 != (FARPROC)0x0;
  DAT_14082b700 = GetProcAddress(DAT_14082b298,"av_dump_format");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b700 != (FARPROC)0x0;
  _DAT_14082b708 = GetProcAddress(DAT_14082b298,"av_get_frame_filename2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b708 != (FARPROC)0x0;
  _DAT_14082b710 = GetProcAddress(DAT_14082b298,"av_get_frame_filename");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b710 != (FARPROC)0x0;
  _DAT_14082b718 = GetProcAddress(DAT_14082b298,"av_filename_number_test");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b718 != (FARPROC)0x0;
  _DAT_14082b720 = GetProcAddress(DAT_14082b298,"av_sdp_create");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b720 != (FARPROC)0x0;
  _DAT_14082b728 = GetProcAddress(DAT_14082b298,"av_match_ext");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b728 != (FARPROC)0x0;
  _DAT_14082b730 = GetProcAddress(DAT_14082b298,"avformat_query_codec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b730 != (FARPROC)0x0;
  _DAT_14082b738 = GetProcAddress(DAT_14082b298,"avformat_get_riff_video_tags");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b738 != (FARPROC)0x0;
  _DAT_14082b740 = GetProcAddress(DAT_14082b298,"avformat_get_riff_audio_tags");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b740 != (FARPROC)0x0;
  _DAT_14082b748 = GetProcAddress(DAT_14082b298,"avformat_get_mov_video_tags");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b748 != (FARPROC)0x0;
  _DAT_14082b750 = GetProcAddress(DAT_14082b298,"avformat_get_mov_audio_tags");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b750 != (FARPROC)0x0;
  _DAT_14082b758 = GetProcAddress(DAT_14082b298,"av_guess_sample_aspect_ratio");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b758 != (FARPROC)0x0;
  _DAT_14082b760 = GetProcAddress(DAT_14082b298,"av_guess_frame_rate");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b760 != (FARPROC)0x0;
  _DAT_14082b768 = GetProcAddress(DAT_14082b298,"avformat_match_stream_specifier");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b768 != (FARPROC)0x0;
  _DAT_14082b770 = GetProcAddress(DAT_14082b298,"avformat_queue_attached_pictures");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b770 != (FARPROC)0x0;
  _DAT_14082b778 = GetProcAddress(DAT_14082b298,"avformat_transfer_internal_stream_timing_info");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b778 != (FARPROC)0x0;
  _DAT_14082b780 = GetProcAddress(DAT_14082b298,"av_stream_get_codec_timebase");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b780 != (FARPROC)0x0;
  _DAT_14082b788 = GetProcAddress(DAT_14082b298,"avio_find_protocol_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b788 != (FARPROC)0x0;
  _DAT_14082b790 = GetProcAddress(DAT_14082b298,"avio_check");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b790 != (FARPROC)0x0;
  _DAT_14082b798 = GetProcAddress(DAT_14082b298,"avio_open_dir");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b798 != (FARPROC)0x0;
  _DAT_14082b7a0 = GetProcAddress(DAT_14082b298,"avio_read_dir");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7a0 != (FARPROC)0x0;
  _DAT_14082b7a8 = GetProcAddress(DAT_14082b298,"avio_close_dir");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7a8 != (FARPROC)0x0;
  _DAT_14082b7b0 = GetProcAddress(DAT_14082b298,"avio_free_directory_entry");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7b0 != (FARPROC)0x0;
  _DAT_14082b7b8 = GetProcAddress(DAT_14082b298,"avio_alloc_context");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7b8 != (FARPROC)0x0;
  _DAT_14082b7c0 = GetProcAddress(DAT_14082b298,"avio_context_free");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7c0 != (FARPROC)0x0;
  _DAT_14082b7c8 = GetProcAddress(DAT_14082b298,"avio_w8");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7c8 != (FARPROC)0x0;
  _DAT_14082b7d0 = GetProcAddress(DAT_14082b298,"avio_write");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7d0 != (FARPROC)0x0;
  _DAT_14082b7d8 = GetProcAddress(DAT_14082b298,"avio_wl64");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7d8 != (FARPROC)0x0;
  _DAT_14082b7e0 = GetProcAddress(DAT_14082b298,"avio_wb64");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7e0 != (FARPROC)0x0;
  _DAT_14082b7e8 = GetProcAddress(DAT_14082b298,"avio_wl32");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7e8 != (FARPROC)0x0;
  _DAT_14082b7f0 = GetProcAddress(DAT_14082b298,"avio_wb32");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7f0 != (FARPROC)0x0;
  _DAT_14082b7f8 = GetProcAddress(DAT_14082b298,"avio_wl24");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b7f8 != (FARPROC)0x0;
  _DAT_14082b800 = GetProcAddress(DAT_14082b298,"avio_wb24");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b800 != (FARPROC)0x0;
  _DAT_14082b808 = GetProcAddress(DAT_14082b298,"avio_wl16");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b808 != (FARPROC)0x0;
  _DAT_14082b810 = GetProcAddress(DAT_14082b298,"avio_wb16");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b810 != (FARPROC)0x0;
  _DAT_14082b818 = GetProcAddress(DAT_14082b298,"avio_put_str");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b818 != (FARPROC)0x0;
  _DAT_14082b820 = GetProcAddress(DAT_14082b298,"avio_put_str16le");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b820 != (FARPROC)0x0;
  _DAT_14082b828 = GetProcAddress(DAT_14082b298,"avio_put_str16be");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b828 != (FARPROC)0x0;
  _DAT_14082b830 = GetProcAddress(DAT_14082b298,"avio_write_marker");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b830 != (FARPROC)0x0;
  _DAT_14082b838 = GetProcAddress(DAT_14082b298,"avio_seek");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b838 != (FARPROC)0x0;
  _DAT_14082b840 = GetProcAddress(DAT_14082b298,"avio_skip");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b840 != (FARPROC)0x0;
  _DAT_14082b848 = GetProcAddress(DAT_14082b298,"avio_size");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b848 != (FARPROC)0x0;
  _DAT_14082b850 = GetProcAddress(DAT_14082b298,"avio_feof");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b850 != (FARPROC)0x0;
  _DAT_14082b858 = GetProcAddress(DAT_14082b298,"avio_printf");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b858 != (FARPROC)0x0;
  _DAT_14082b860 = GetProcAddress(DAT_14082b298,"avio_flush");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b860 != (FARPROC)0x0;
  _DAT_14082b868 = GetProcAddress(DAT_14082b298,"avio_read");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b868 != (FARPROC)0x0;
  _DAT_14082b870 = GetProcAddress(DAT_14082b298,"avio_read_partial");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b870 != (FARPROC)0x0;
  _DAT_14082b878 = GetProcAddress(DAT_14082b298,"avio_r8");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b878 != (FARPROC)0x0;
  _DAT_14082b880 = GetProcAddress(DAT_14082b298,"avio_rl16");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b880 != (FARPROC)0x0;
  _DAT_14082b888 = GetProcAddress(DAT_14082b298,"avio_rl24");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b888 != (FARPROC)0x0;
  _DAT_14082b890 = GetProcAddress(DAT_14082b298,"avio_rl32");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b890 != (FARPROC)0x0;
  _DAT_14082b898 = GetProcAddress(DAT_14082b298,"avio_rl64");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b898 != (FARPROC)0x0;
  _DAT_14082b8a0 = GetProcAddress(DAT_14082b298,"avio_rb16");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8a0 != (FARPROC)0x0;
  _DAT_14082b8a8 = GetProcAddress(DAT_14082b298,"avio_rb24");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8a8 != (FARPROC)0x0;
  _DAT_14082b8b0 = GetProcAddress(DAT_14082b298,"avio_rb32");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8b0 != (FARPROC)0x0;
  _DAT_14082b8b8 = GetProcAddress(DAT_14082b298,"avio_rb64");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8b8 != (FARPROC)0x0;
  _DAT_14082b8c0 = GetProcAddress(DAT_14082b298,"avio_get_str");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8c0 != (FARPROC)0x0;
  _DAT_14082b8c8 = GetProcAddress(DAT_14082b298,"avio_get_str16le");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8c8 != (FARPROC)0x0;
  _DAT_14082b8d0 = GetProcAddress(DAT_14082b298,"avio_get_str16be");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8d0 != (FARPROC)0x0;
  DAT_14082b8d8 = GetProcAddress(DAT_14082b298,"avio_open");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b8d8 != (FARPROC)0x0;
  _DAT_14082b8e0 = GetProcAddress(DAT_14082b298,"avio_open2");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8e0 != (FARPROC)0x0;
  _DAT_14082b8e8 = GetProcAddress(DAT_14082b298,"avio_close");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8e8 != (FARPROC)0x0;
  DAT_14082b8f0 = GetProcAddress(DAT_14082b298,"avio_closep");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b8f0 != (FARPROC)0x0;
  _DAT_14082b8f8 = GetProcAddress(DAT_14082b298,"avio_open_dyn_buf");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b8f8 != (FARPROC)0x0;
  _DAT_14082b900 = GetProcAddress(DAT_14082b298,"avio_get_dyn_buf");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b900 != (FARPROC)0x0;
  _DAT_14082b908 = GetProcAddress(DAT_14082b298,"avio_close_dyn_buf");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b908 != (FARPROC)0x0;
  _DAT_14082b910 = GetProcAddress(DAT_14082b298,"avio_enum_protocols");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b910 != (FARPROC)0x0;
  _DAT_14082b918 = GetProcAddress(DAT_14082b298,"avio_pause");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b918 != (FARPROC)0x0;
  _DAT_14082b920 = GetProcAddress(DAT_14082b298,"avio_seek_time");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b920 != (FARPROC)0x0;
  _DAT_14082b928 = GetProcAddress(DAT_14082b298,"avio_read_to_bprint");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b928 != (FARPROC)0x0;
  _DAT_14082b930 = GetProcAddress(DAT_14082b298,"avio_accept");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b930 != (FARPROC)0x0;
  _DAT_14082b938 = GetProcAddress(DAT_14082b298,"avio_handshake");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b938 != (FARPROC)0x0;
  DAT_14082b940 = GetProcAddress(DAT_14082b2a0,"av_strerror");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b940 != (FARPROC)0x0;
  _DAT_14082b948 = GetProcAddress(DAT_14082b2a0,"av_dict_get");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b948 != (FARPROC)0x0;
  _DAT_14082b950 = GetProcAddress(DAT_14082b2a0,"av_dict_count");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b950 != (FARPROC)0x0;
  DAT_14082b958 = GetProcAddress(DAT_14082b2a0,"av_dict_set");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b958 != (FARPROC)0x0;
  _DAT_14082b960 = GetProcAddress(DAT_14082b2a0,"av_dict_set_int");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b960 != (FARPROC)0x0;
  _DAT_14082b968 = GetProcAddress(DAT_14082b2a0,"av_dict_parse_string");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b968 != (FARPROC)0x0;
  _DAT_14082b970 = GetProcAddress(DAT_14082b2a0,"av_dict_copy");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b970 != (FARPROC)0x0;
  DAT_14082b978 = GetProcAddress(DAT_14082b2a0,"av_dict_free");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b978 != (FARPROC)0x0;
  _DAT_14082b980 = GetProcAddress(DAT_14082b2a0,"av_dict_get_string");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b980 != (FARPROC)0x0;
  DAT_14082b988 = GetProcAddress(DAT_14082b2a0,"av_frame_alloc");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b988 != (FARPROC)0x0;
  DAT_14082b990 = GetProcAddress(DAT_14082b2a0,"av_frame_free");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b990 != (FARPROC)0x0;
  _DAT_14082b998 = GetProcAddress(DAT_14082b2a0,"av_frame_ref");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b998 != (FARPROC)0x0;
  _DAT_14082b9a0 = GetProcAddress(DAT_14082b2a0,"av_frame_clone");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9a0 != (FARPROC)0x0;
  _DAT_14082b9a8 = GetProcAddress(DAT_14082b2a0,"av_frame_unref");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9a8 != (FARPROC)0x0;
  _DAT_14082b9b0 = GetProcAddress(DAT_14082b2a0,"av_frame_move_ref");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9b0 != (FARPROC)0x0;
  DAT_14082b9b8 = GetProcAddress(DAT_14082b2a0,"av_frame_get_buffer");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082b9b8 != (FARPROC)0x0;
  _DAT_14082b9c0 = GetProcAddress(DAT_14082b2a0,"av_frame_is_writable");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9c0 != (FARPROC)0x0;
  _DAT_14082b9c8 = GetProcAddress(DAT_14082b2a0,"av_frame_make_writable");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9c8 != (FARPROC)0x0;
  _DAT_14082b9d0 = GetProcAddress(DAT_14082b2a0,"av_frame_copy");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9d0 != (FARPROC)0x0;
  _DAT_14082b9d8 = GetProcAddress(DAT_14082b2a0,"av_frame_copy_props");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9d8 != (FARPROC)0x0;
  _DAT_14082b9e0 = GetProcAddress(DAT_14082b2a0,"av_frame_get_plane_buffer");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9e0 != (FARPROC)0x0;
  _DAT_14082b9e8 = GetProcAddress(DAT_14082b2a0,"av_frame_new_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9e8 != (FARPROC)0x0;
  _DAT_14082b9f0 = GetProcAddress(DAT_14082b2a0,"av_frame_new_side_data_from_buf");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9f0 != (FARPROC)0x0;
  _DAT_14082b9f8 = GetProcAddress(DAT_14082b2a0,"av_frame_get_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082b9f8 != (FARPROC)0x0;
  _DAT_14082ba00 = GetProcAddress(DAT_14082b2a0,"av_frame_remove_side_data");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba00 != (FARPROC)0x0;
  _DAT_14082ba08 = GetProcAddress(DAT_14082b2a0,"av_frame_apply_cropping");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba08 != (FARPROC)0x0;
  _DAT_14082ba10 = GetProcAddress(DAT_14082b2a0,"av_frame_side_data_name");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba10 != (FARPROC)0x0;
  _DAT_14082ba18 = GetProcAddress(DAT_14082b2a0,"av_log_set_level");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba18 != (FARPROC)0x0;
  _DAT_14082ba20 = GetProcAddress(DAT_14082b2a0,"av_log_set_callback");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba20 != (FARPROC)0x0;
  _DAT_14082ba28 = GetProcAddress(DAT_14082b2a0,"av_log_format_line");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba28 != (FARPROC)0x0;
  DAT_14082ba30 = GetProcAddress(DAT_14082b2a0,"av_opt_set_int");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082ba30 != (FARPROC)0x0;
  _DAT_14082ba38 = GetProcAddress(DAT_14082b2a0,"av_malloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba38 != (FARPROC)0x0;
  _DAT_14082ba40 = GetProcAddress(DAT_14082b2a0,"av_mallocz");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba40 != (FARPROC)0x0;
  _DAT_14082ba48 = GetProcAddress(DAT_14082b2a0,"av_malloc_array");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba48 != (FARPROC)0x0;
  _DAT_14082ba50 = GetProcAddress(DAT_14082b2a0,"av_calloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba50 != (FARPROC)0x0;
  _DAT_14082ba58 = GetProcAddress(DAT_14082b2a0,"av_realloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba58 != (FARPROC)0x0;
  _DAT_14082ba60 = GetProcAddress(DAT_14082b2a0,"av_reallocp");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba60 != (FARPROC)0x0;
  _DAT_14082ba68 = GetProcAddress(DAT_14082b2a0,"av_realloc_f");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba68 != (FARPROC)0x0;
  _DAT_14082ba70 = GetProcAddress(DAT_14082b2a0,"av_realloc_array");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba70 != (FARPROC)0x0;
  _DAT_14082ba78 = GetProcAddress(DAT_14082b2a0,"av_reallocp_array");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba78 != (FARPROC)0x0;
  _DAT_14082ba80 = GetProcAddress(DAT_14082b2a0,"av_fast_realloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba80 != (FARPROC)0x0;
  _DAT_14082ba88 = GetProcAddress(DAT_14082b2a0,"av_fast_malloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba88 != (FARPROC)0x0;
  _DAT_14082ba90 = GetProcAddress(DAT_14082b2a0,"av_fast_mallocz");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba90 != (FARPROC)0x0;
  _DAT_14082ba98 = GetProcAddress(DAT_14082b2a0,"av_free");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082ba98 != (FARPROC)0x0;
  _DAT_14082baa0 = GetProcAddress(DAT_14082b2a0,"av_freep");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082baa0 != (FARPROC)0x0;
  _DAT_14082baa8 = GetProcAddress(DAT_14082b2a0,"av_strdup");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082baa8 != (FARPROC)0x0;
  _DAT_14082bab0 = GetProcAddress(DAT_14082b2a0,"av_strndup");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bab0 != (FARPROC)0x0;
  _DAT_14082bab8 = GetProcAddress(DAT_14082b2a0,"av_memdup");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bab8 != (FARPROC)0x0;
  _DAT_14082bac0 = GetProcAddress(DAT_14082b2a0,"av_memcpy_backptr");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bac0 != (FARPROC)0x0;
  _DAT_14082bac8 = GetProcAddress(DAT_14082b2a0,"av_dynarray_add");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bac8 != (FARPROC)0x0;
  _DAT_14082bad0 = GetProcAddress(DAT_14082b2a0,"av_dynarray_add_nofree");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bad0 != (FARPROC)0x0;
  _DAT_14082bad8 = GetProcAddress(DAT_14082b2a0,"av_dynarray2_add");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bad8 != (FARPROC)0x0;
  _DAT_14082bae0 = GetProcAddress(DAT_14082b2a0,"av_max_alloc");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bae0 != (FARPROC)0x0;
  _DAT_14082bae8 = GetProcAddress(DAT_14082b2a0,"av_gcd");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bae8 != (FARPROC)0x0;
  _DAT_14082baf0 = GetProcAddress(DAT_14082b2a0,"av_rescale");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082baf0 != (FARPROC)0x0;
  _DAT_14082baf8 = GetProcAddress(DAT_14082b2a0,"av_rescale_rnd");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082baf8 != (FARPROC)0x0;
  _DAT_14082bb00 = GetProcAddress(DAT_14082b2a0,"av_rescale_q");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb00 != (FARPROC)0x0;
  _DAT_14082bb08 = GetProcAddress(DAT_14082b2a0,"av_rescale_q_rnd");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb08 != (FARPROC)0x0;
  _DAT_14082bb10 = GetProcAddress(DAT_14082b2a0,"av_compare_ts");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb10 != (FARPROC)0x0;
  _DAT_14082bb18 = GetProcAddress(DAT_14082b2a0,"av_compare_mod");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb18 != (FARPROC)0x0;
  _DAT_14082bb20 = GetProcAddress(DAT_14082b2a0,"av_rescale_delta");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb20 != (FARPROC)0x0;
  _DAT_14082bb28 = GetProcAddress(DAT_14082b2a0,"av_add_stable");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb28 != (FARPROC)0x0;
  DAT_14082bb30 = GetProcAddress(DAT_14082b2a0,"av_get_pix_fmt_name");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082bb30 != (FARPROC)0x0;
  _DAT_14082bb38 = GetProcAddress(DAT_14082b2a8,"swscale_version");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb38 != (FARPROC)0x0;
  _DAT_14082bb40 = GetProcAddress(DAT_14082b2a8,"swscale_configuration");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb40 != (FARPROC)0x0;
  DAT_14082bb48 = GetProcAddress(DAT_14082b2a8,"swscale_license");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082bb48 != (FARPROC)0x0;
  _DAT_14082bb50 = GetProcAddress(DAT_14082b2a8,"sws_getCoefficients");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb50 != (FARPROC)0x0;
  _DAT_14082bb58 = GetProcAddress(DAT_14082b2a8,"sws_isSupportedInput");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb58 != (FARPROC)0x0;
  _DAT_14082bb60 = GetProcAddress(DAT_14082b2a8,"sws_isSupportedOutput");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb60 != (FARPROC)0x0;
  _DAT_14082bb68 = GetProcAddress(DAT_14082b2a8,"sws_isSupportedEndiannessConversion");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb68 != (FARPROC)0x0;
  _DAT_14082bb70 = GetProcAddress(DAT_14082b2a8,"sws_alloc_context");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb70 != (FARPROC)0x0;
  _DAT_14082bb78 = GetProcAddress(DAT_14082b2a8,"sws_init_context");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb78 != (FARPROC)0x0;
  DAT_14082bb80 = GetProcAddress(DAT_14082b2a8,"sws_freeContext");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082bb80 != (FARPROC)0x0;
  DAT_14082bb88 = GetProcAddress(DAT_14082b2a8,"sws_getContext");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082bb88 != (FARPROC)0x0;
  DAT_14082bb90 = GetProcAddress(DAT_14082b2a8,"sws_scale");
  DAT_14082b2b0 = DAT_14082b2b0 & DAT_14082bb90 != (FARPROC)0x0;
  _DAT_14082bb98 = GetProcAddress(DAT_14082b2a8,"sws_setColorspaceDetails");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bb98 != (FARPROC)0x0;
  _DAT_14082bba0 = GetProcAddress(DAT_14082b2a8,"sws_getColorspaceDetails");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bba0 != (FARPROC)0x0;
  _DAT_14082bba8 = GetProcAddress(DAT_14082b2a8,"sws_allocVec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bba8 != (FARPROC)0x0;
  _DAT_14082bbb0 = GetProcAddress(DAT_14082b2a8,"sws_getGaussianVec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbb0 != (FARPROC)0x0;
  _DAT_14082bbb8 = GetProcAddress(DAT_14082b2a8,"sws_scaleVec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbb8 != (FARPROC)0x0;
  _DAT_14082bbc0 = GetProcAddress(DAT_14082b2a8,"sws_normalizeVec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbc0 != (FARPROC)0x0;
  _DAT_14082bbc8 = GetProcAddress(DAT_14082b2a8,"sws_freeVec");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbc8 != (FARPROC)0x0;
  _DAT_14082bbd0 = GetProcAddress(DAT_14082b2a8,"sws_getDefaultFilter");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbd0 != (FARPROC)0x0;
  _DAT_14082bbd8 = GetProcAddress(DAT_14082b2a8,"sws_freeFilter");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbd8 != (FARPROC)0x0;
  _DAT_14082bbe0 = GetProcAddress(DAT_14082b2a8,"sws_getCachedContext");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbe0 != (FARPROC)0x0;
  _DAT_14082bbe8 = GetProcAddress(DAT_14082b2a8,"sws_convertPalette8ToPacked32");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbe8 != (FARPROC)0x0;
  _DAT_14082bbf0 = GetProcAddress(DAT_14082b2a8,"sws_convertPalette8ToPacked24");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbf0 != (FARPROC)0x0;
  _DAT_14082bbf8 = GetProcAddress(DAT_14082b2a8,"sws_get_class");
  DAT_14082b2b0 = DAT_14082b2b0 & _DAT_14082bbf8 != (FARPROC)0x0;
  if (DAT_14082b2b0 == 0) {
    return;
  }
  local_b0 = (char *******)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_b0 = (char *******)FUN_14001ae20(0x20);
  local_a0 = 0x19;
  local_98 = 0x1f;
  *local_b0 = (char ******)0x726576204c50474c;
  local_b0[1] = (char ******)0x312e32206e6f6973;
  local_b0[2] = (char ******)0x6574616c20726f20;
  *(char *)(local_b0 + 3) = 'r';
  *(char *)((longlong)local_b0 + 0x19) = '\0';
  IVar2 = (*DAT_14082b2d8)();
  local_90 = (undefined8 *******)0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar5 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(IVar2 + lVar8) != '\0');
  FUN_14001ae90(&local_90,IVar2);
  IVar2 = (*DAT_14082b568)();
  local_70 = (undefined8 *******)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(IVar2 + lVar8) != '\0');
  FUN_14001ae90(&local_70,IVar2);
  IVar2 = (*DAT_14082bb48)();
  local_50 = (undefined8 *******)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(IVar2 + lVar5) != '\0');
  FUN_14001ae90(&local_50,IVar2);
  pppppppuVar12 = local_50;
  uVar9 = local_58;
  pppppppuVar11 = local_70;
  uVar10 = local_78;
  uVar7 = local_98;
  _Size = local_a0;
  pppppppcVar6 = local_b0;
  pppppppuVar4 = &local_90;
  if (0xf < local_78) {
    pppppppuVar4 = local_90;
  }
  pppppppcVar3 = (char *******)&local_b0;
  if (0xf < local_98) {
    pppppppcVar3 = local_b0;
  }
  if ((local_a0 == local_80) &&
     ((local_a0 == 0 || (iVar1 = memcmp(pppppppcVar3,pppppppuVar4,local_a0), iVar1 == 0)))) {
    pppppppuVar4 = &local_70;
    if (0xf < uVar9) {
      pppppppuVar4 = pppppppuVar11;
    }
    pppppppcVar3 = (char *******)&local_b0;
    if (0xf < uVar7) {
      pppppppcVar3 = pppppppcVar6;
    }
    if ((_Size == local_60) &&
       ((_Size == 0 || (iVar1 = memcmp(pppppppcVar3,pppppppuVar4,_Size), iVar1 == 0)))) {
      pppppppuVar4 = &local_50;
      if (0xf < local_38) {
        pppppppuVar4 = pppppppuVar12;
      }
      pppppppcVar3 = (char *******)&local_b0;
      if (0xf < uVar7) {
        pppppppcVar3 = pppppppcVar6;
      }
      if ((_Size == local_40) &&
         ((_Size == 0 || (iVar1 = memcmp(pppppppcVar3,pppppppuVar4,_Size), iVar1 == 0))))
      goto LAB_140184a42;
    }
  }
  pppppppcVar3 = (char *******)&local_b0;
  if (0xf < uVar7) {
    pppppppcVar3 = pppppppcVar6;
  }
  FUN_14029dca0("seFFMpegLib::Load() : ffmpeg library license is incompatible with SE : \nSpaceEngine : % s\n % s: % s\n % s: % s\n % s: % s\n"
                ,pppppppcVar3);
  _DAT_14082b2b0 = _DAT_14082b2b0 & 0xff00;
  pppppppcVar6 = local_b0;
  uVar7 = local_98;
  uVar9 = local_58;
  uVar10 = local_78;
  pppppppuVar11 = local_70;
  pppppppuVar12 = local_50;
LAB_140184a42:
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) &&
       (0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar12[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
    pppppppcVar6 = local_b0;
    uVar7 = local_98;
    uVar9 = local_58;
    uVar10 = local_78;
    pppppppuVar11 = local_70;
  }
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 *******)((ulonglong)local_50 & 0xffffffffffffff00);
  if (0xf < uVar9) {
    if ((0xfff < uVar9 + 1) &&
       (0x1f < (ulonglong)((longlong)pppppppuVar11 + (-8 - (longlong)pppppppuVar11[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
    pppppppcVar6 = local_b0;
    uVar7 = local_98;
    uVar10 = local_78;
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 *******)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < uVar10) {
    if ((0xfff < uVar10 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
    pppppppcVar6 = local_b0;
    uVar7 = local_98;
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = (undefined8 *******)((ulonglong)local_90 & 0xffffffffffffff00);
  if (0xf < uVar7) {
    pppppppcVar3 = pppppppcVar6;
    if ((0xfff < uVar7 + 1) &&
       (pppppppcVar3 = (char *******)pppppppcVar6[-1],
       (char *)0x1f < (char *)((longlong)pppppppcVar6 + (-8 - (longlong)pppppppcVar3)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppppcVar3);
  }
  return;
}



/* 140184c20  FUN_140184c20  size=15 */

/* [analysis] engine; 15 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140184c20(void)

{
  FUN_1401811a0();
  return;
}



/* 140184c40  FUN_140184c40  size=1234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1234 bytes, 156 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_140184c40(void)

{
  _DAT_14082b2b0 = 0;
  DAT_14082b290 = 0;
  DAT_14082b298 = 0;
  DAT_14082b2a0 = 0;
  DAT_14082b2a8 = 0;
  _DAT_14082b2c0 = 0;
  _DAT_14082b2c8 = 0;
  _DAT_14082b2d0 = 0;
  DAT_14082b2d8 = 0;
  DAT_14082b2e0 = 0;
  DAT_14082b2e8 = 0;
  _DAT_14082b2f0 = 0;
  _DAT_14082b2f8 = 0;
  _DAT_14082b300 = 0;
  _DAT_14082b308 = 0;
  _DAT_14082b310 = 0;
  DAT_14082b318 = 0;
  DAT_14082b320 = 0;
  DAT_14082b328 = 0;
  _DAT_14082b330 = 0;
  _DAT_14082b338 = 0;
  _DAT_14082b340 = 0;
  _DAT_14082b348 = 0;
  DAT_14082b350 = 0;
  _DAT_14082b358 = 0;
  _DAT_14082b360 = 0;
  _DAT_14082b368 = 0;
  _DAT_14082b370 = 0;
  _DAT_14082b378 = 0;
  _DAT_14082b380 = 0;
  _DAT_14082b388 = 0;
  _DAT_14082b390 = 0;
  _DAT_14082b398 = 0;
  _DAT_14082b3a0 = 0;
  _DAT_14082b3a8 = 0;
  _DAT_14082b3b0 = 0;
  _DAT_14082b3b8 = 0;
  DAT_14082b3c0 = 0;
  _DAT_14082b3c8 = 0;
  _DAT_14082b3d0 = 0;
  _DAT_14082b3d8 = 0;
  _DAT_14082b3e0 = 0;
  DAT_14082b3e8 = 0;
  _DAT_14082b3f0 = 0;
  _DAT_14082b3f8 = 0;
  _DAT_14082b400 = 0;
  _DAT_14082b408 = 0;
  _DAT_14082b410 = 0;
  _DAT_14082b418 = 0;
  _DAT_14082b420 = 0;
  _DAT_14082b428 = 0;
  DAT_14082b430 = 0;
  DAT_14082b438 = 0;
  _DAT_14082b440 = 0;
  _DAT_14082b448 = 0;
  _DAT_14082b450 = 0;
  _DAT_14082b458 = 0;
  _DAT_14082b460 = 0;
  DAT_14082b468 = 0;
  _DAT_14082b470 = 0;
  _DAT_14082b478 = 0;
  _DAT_14082b480 = 0;
  _DAT_14082b488 = 0;
  _DAT_14082b490 = 0;
  _DAT_14082b498 = 0;
  _DAT_14082b4a0 = 0;
  _DAT_14082b4a8 = 0;
  _DAT_14082b4b0 = 0;
  _DAT_14082b4b8 = 0;
  _DAT_14082b4c0 = 0;
  _DAT_14082b4c8 = 0;
  _DAT_14082b4d0 = 0;
  _DAT_14082b4d8 = 0;
  _DAT_14082b4e0 = 0;
  _DAT_14082b4e8 = 0;
  _DAT_14082b4f0 = 0;
  _DAT_14082b4f8 = 0;
  _DAT_14082b500 = 0;
  _DAT_14082b508 = 0;
  _DAT_14082b510 = 0;
  _DAT_14082b518 = 0;
  _DAT_14082b520 = 0;
  _DAT_14082b528 = 0;
  _DAT_14082b530 = 0;
  _DAT_14082b538 = 0;
  _DAT_14082b540 = 0;
  _DAT_14082b548 = 0;
  _DAT_14082b550 = 0;
  _DAT_14082b558 = 0;
  _DAT_14082b560 = 0;
  DAT_14082b568 = 0;
  _DAT_14082b570 = 0;
  _DAT_14082b578 = 0;
  _DAT_14082b580 = 0;
  _DAT_14082b588 = 0;
  _DAT_14082b590 = 0;
  DAT_14082b598 = 0;
  _DAT_14082b5a0 = 0;
  DAT_14082b5a8 = 0;
  _DAT_14082b5b0 = 0;
  DAT_14082b5b8 = 0;
  _DAT_14082b5c0 = 0;
  _DAT_14082b5c8 = 0;
  _DAT_14082b5d0 = 0;
  _DAT_14082b5d8 = 0;
  _DAT_14082b5e0 = 0;
  _DAT_14082b5e8 = 0;
  _DAT_14082b5f0 = 0;
  _DAT_14082b5f8 = 0;
  _DAT_14082b600 = 0;
  _DAT_14082b608 = 0;
  _DAT_14082b610 = 0;
  _DAT_14082b618 = 0;
  _DAT_14082b620 = 0;
  _DAT_14082b628 = 0;
  _DAT_14082b630 = 0;
  _DAT_14082b638 = 0;
  _DAT_14082b640 = 0;
  _DAT_14082b648 = 0;
  DAT_14082b650 = 0;
  _DAT_14082b658 = 0;
  _DAT_14082b660 = 0;
  DAT_14082b668 = 0;
  _DAT_14082b670 = 0;
  _DAT_14082b678 = 0;
  _DAT_14082b680 = 0;
  DAT_14082b688 = 0;
  DAT_14082b690 = 0;
  _DAT_14082b698 = 0;
  _DAT_14082b6a0 = 0;
  _DAT_14082b6a8 = 0;
  _DAT_14082b6b0 = 0;
  _DAT_14082b6b8 = 0;
  _DAT_14082b6c0 = 0;
  _DAT_14082b6c8 = 0;
  _DAT_14082b6d0 = 0;
  _DAT_14082b6d8 = 0;
  _DAT_14082b6e0 = 0;
  _DAT_14082b6e8 = 0;
  _DAT_14082b6f0 = 0;
  _DAT_14082b6f8 = 0;
  DAT_14082b700 = 0;
  _DAT_14082b708 = 0;
  _DAT_14082b710 = 0;
  _DAT_14082b718 = 0;
  _DAT_14082b720 = 0;
  _DAT_14082b728 = 0;
  _DAT_14082b730 = 0;
  _DAT_14082b738 = 0;
  _DAT_14082b740 = 0;
  _DAT_14082b748 = 0;
  _DAT_14082b750 = 0;
  _DAT_14082b758 = 0;
  _DAT_14082b760 = 0;
  _DAT_14082b768 = 0;
  _DAT_14082b2b8 = 0;
  _DAT_14082b770 = 0;
  _DAT_14082b778 = 0;
  _DAT_14082b780 = 0;
  _DAT_14082b788 = 0;
  _DAT_14082b790 = 0;
  _DAT_14082b798 = 0;
  _DAT_14082b7a0 = 0;
  _DAT_14082b7a8 = 0;
  _DAT_14082b7b0 = 0;
  _DAT_14082b7b8 = 0;
  _DAT_14082b7c0 = 0;
  _DAT_14082b7c8 = 0;
  _DAT_14082b7d0 = 0;
  _DAT_14082b7d8 = 0;
  _DAT_14082b7e0 = 0;
  _DAT_14082b7e8 = 0;
  _DAT_14082b7f0 = 0;
  _DAT_14082b7f8 = 0;
  _DAT_14082b800 = 0;
  _DAT_14082b808 = 0;
  _DAT_14082b810 = 0;
  _DAT_14082b818 = 0;
  _DAT_14082b820 = 0;
  _DAT_14082b828 = 0;
  _DAT_14082b830 = 0;
  _DAT_14082b838 = 0;
  _DAT_14082b840 = 0;
  _DAT_14082b848 = 0;
  _DAT_14082b850 = 0;
  _DAT_14082b858 = 0;
  _DAT_14082b860 = 0;
  _DAT_14082b868 = 0;
  _DAT_14082b870 = 0;
  _DAT_14082b878 = 0;
  _DAT_14082b880 = 0;
  _DAT_14082b888 = 0;
  _DAT_14082b890 = 0;
  _DAT_14082b898 = 0;
  _DAT_14082b8a0 = 0;
  _DAT_14082b8a8 = 0;
  _DAT_14082b8b0 = 0;
  _DAT_14082b8b8 = 0;
  _DAT_14082b8c0 = 0;
  _DAT_14082b8c8 = 0;
  _DAT_14082b8d0 = 0;
  DAT_14082b8d8 = 0;
  _DAT_14082b8e0 = 0;
  _DAT_14082b8e8 = 0;
  DAT_14082b8f0 = 0;
  _DAT_14082b8f8 = 0;
  _DAT_14082b900 = 0;
  _DAT_14082b908 = 0;
  _DAT_14082b910 = 0;
  _DAT_14082b918 = 0;
  _DAT_14082b920 = 0;
  _DAT_14082b928 = 0;
  _DAT_14082b930 = 0;
  _DAT_14082b938 = 0;
  DAT_14082b940 = 0;
  _DAT_14082b948 = 0;
  _DAT_14082b950 = 0;
  DAT_14082b958 = 0;
  _DAT_14082b960 = 0;
  _DAT_14082b968 = 0;
  _DAT_14082b970 = 0;
  DAT_14082b978 = 0;
  _DAT_14082b980 = 0;
  DAT_14082b988 = 0;
  DAT_14082b990 = 0;
  _DAT_14082b998 = 0;
  _DAT_14082b9a0 = 0;
  _DAT_14082b9a8 = 0;
  _DAT_14082b9b0 = 0;
  DAT_14082b9b8 = 0;
  _DAT_14082b9c0 = 0;
  _DAT_14082b9c8 = 0;
  _DAT_14082b9d0 = 0;
  _DAT_14082b9d8 = 0;
  _DAT_14082b9e0 = 0;
  _DAT_14082b9e8 = 0;
  _DAT_14082b9f0 = 0;
  _DAT_14082b9f8 = 0;
  _DAT_14082ba00 = 0;
  _DAT_14082ba08 = 0;
  _DAT_14082ba10 = 0;
  _DAT_14082ba18 = 0;
  _DAT_14082ba20 = 0;
  _DAT_14082ba28 = 0;
  DAT_14082ba30 = 0;
  _DAT_14082ba38 = 0;
  _DAT_14082ba40 = 0;
  _DAT_14082ba48 = 0;
  _DAT_14082ba50 = 0;
  _DAT_14082ba58 = 0;
  _DAT_14082ba60 = 0;
  _DAT_14082ba68 = 0;
  _DAT_14082ba70 = 0;
  _DAT_14082ba78 = 0;
  _DAT_14082ba80 = 0;
  _DAT_14082ba88 = 0;
  _DAT_14082ba90 = 0;
  _DAT_14082ba98 = 0;
  _DAT_14082baa0 = 0;
  _DAT_14082baa8 = 0;
  _DAT_14082bab0 = 0;
  _DAT_14082bab8 = 0;
  _DAT_14082bac0 = 0;
  _DAT_14082bac8 = 0;
  _DAT_14082bad0 = 0;
  _DAT_14082bad8 = 0;
  _DAT_14082bae0 = 0;
  _DAT_14082bae8 = 0;
  _DAT_14082baf0 = 0;
  _DAT_14082baf8 = 0;
  _DAT_14082bb00 = 0;
  _DAT_14082bb08 = 0;
  _DAT_14082bb10 = 0;
  _DAT_14082bb18 = 0;
  _DAT_14082bb20 = 0;
  _DAT_14082bb28 = 0;
  DAT_14082bb30 = 0;
  _DAT_14082bb38 = 0;
  _DAT_14082bb40 = 0;
  DAT_14082bb48 = 0;
  _DAT_14082bb50 = 0;
  _DAT_14082bb58 = 0;
  _DAT_14082bb60 = 0;
  _DAT_14082bb68 = 0;
  _DAT_14082bb70 = 0;
  _DAT_14082bb78 = 0;
  DAT_14082bb80 = 0;
  DAT_14082bb88 = 0;
  DAT_14082bb90 = 0;
  _DAT_14082bb98 = 0;
  _DAT_14082bba0 = 0;
  _DAT_14082bba8 = 0;
  _DAT_14082bbb0 = 0;
  _DAT_14082bbb8 = 0;
  _DAT_14082bbc0 = 0;
  _DAT_14082bbc8 = 0;
  _DAT_14082bbd0 = 0;
  _DAT_14082bbd8 = 0;
  _DAT_14082bbe0 = 0;
  _DAT_14082bbe8 = 0;
  _DAT_14082bbf0 = 0;
  _DAT_14082bbf8 = 0;
  return &DAT_14082b290;
}



/* 140185120  FUN_140185120  size=608 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 608 bytes, 141 instrs, 12 branches; api: FUN_14014aa00; callers: 5, callees: 7
    */

ulonglong FUN_140185120(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auStackY_a8 [32];
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  ulonglong uStack_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uVar2 = FUN_140185500(&DAT_1419d26b0);
  if ((char)uVar2 != '\0') {
    if (DAT_1419d2760 == '\x05') {
      _DAT_1419d26bc = _DAT_1419d26bc | 0x100000;
    }
    uVar3 = FUN_140297250(&local_30,param_2);
    puVar4 = (ulonglong *)FUN_14001a5f0(uVar3,&DAT_140680324,1);
    local_70 = *puVar4;
    uStack_68 = puVar4[1];
    local_60 = puVar4[2];
    uStack_58 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    plVar5 = (longlong *)FUN_14001a5f0(&local_70,param_3);
    local_50 = *plVar5;
    lStack_48 = plVar5[1];
    local_40 = plVar5[2];
    uStack_38 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    if (0xf < uStack_58) {
      if (0xfff < uStack_58 + 1) {
        if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 0xf;
    local_70 = local_70 & 0xffffffffffffff00;
    if (0xf < uStack_18) {
      if (0xfff < uStack_18 + 1) {
        if (0x1f < (CONCAT71(uStack_2f,local_30) - *(longlong *)(CONCAT71(uStack_2f,local_30) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_20 = 0;
    uStack_18 = 0xf;
    local_30 = 0;
    bVar1 = FUN_140185390(&DAT_1419d26b0,&local_50);
    FUN_1402e58f0(&DAT_1419d26d0);
    _DAT_1419d26b0 = 0;
    if (0xf < uStack_38) {
      lVar6 = local_50;
      if (0xfff < uStack_38 + 1) {
        lVar6 = *(longlong *)(local_50 + -8);
        if (0x1f < (local_50 - lVar6) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(lVar6);
    }
    uVar2 = (ulonglong)bVar1;
  }
  return uVar2;
}



/* 140185390  FUN_140185390  size=354 */

/* [analysis] engine; 354 bytes, 95 instrs, 12 branches; callers: 2, callees: 5 */

undefined1 FUN_140185390(longlong param_1)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  cVar1 = FUN_1401859c0();
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0xb0) != '\x01') {
LAB_1401854cd:
    FUN_1401856d0(param_1,*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x14));
    goto LAB_1401854dd;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    bVar2 = *(byte *)(param_1 + 0x1c);
    uVar8 = 1;
    if (bVar2 != 0) goto LAB_1401853de;
  }
  else {
    if (*(byte *)(param_1 + 0x1c) < 2) goto LAB_1401854cd;
    bVar2 = *(byte *)(param_1 + 0x1c);
LAB_1401853de:
    uVar8 = (uint)bVar2;
  }
  lVar7 = 6;
  lVar9 = 0;
  do {
    iVar6 = 0;
    if (uVar8 != 0) {
      do {
        uVar3 = FUN_140189910(param_1,iVar6,1);
        lVar4 = FUN_140189910(param_1,0,iVar6);
        uVar5 = FUN_140189910(param_1,iVar6,1);
        if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x60) == 1)) {
          FUN_140141128((uVar5 / 6) * lVar9 + *(longlong *)(param_1 + 0x38) + lVar4,uVar3 / 6,1,
                        *(undefined8 *)(param_1 + 0x70));
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar8);
    }
    lVar9 = lVar9 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
LAB_1401854dd:
  FUN_1401855f0(param_1);
  return 1;
}



/* 140185500  FUN_140185500  size=228 */

/* [analysis] engine; 228 bytes, 66 instrs, 12 branches; text: "Loading image" "seImage::Load():
   Unsupported image format: "%s" "; callers: 2, callees: 9 */

ulonglong FUN_140185500(longlong param_1,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char *pcVar5;
  
  plVar4 = (longlong *)(param_1 + 0x40);
  pcVar5 = "Loading image";
  if ((*(uint *)(param_1 + 0xc) & 0x200000) != 0) {
    pcVar5 = (char *)0x0;
  }
  uVar3 = FUN_1402974f0(plVar4,param_2,&DAT_14067ff88,pcVar5);
  if ((char)uVar3 != '\0') {
    cVar1 = FUN_140189660();
    *(char *)(param_1 + 0xb0) = cVar1;
    if (cVar1 != '\0') {
      bVar2 = 0;
      if (cVar1 == '\x01') {
        bVar2 = FUN_140188860(param_1);
      }
      else if (cVar1 == '\x02') {
        bVar2 = FUN_1401877d0(param_1);
      }
      else if (cVar1 == '\x03') {
        bVar2 = FUN_140187f10(param_1);
      }
      else if (cVar1 == '\x04') {
        bVar2 = FUN_140187b20(param_1);
      }
      else if (cVar1 == '\x05') {
        bVar2 = FUN_1401870f0(param_1);
      }
      FUN_140297ba0(plVar4);
      return (ulonglong)bVar2;
    }
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      plVar4 = (longlong *)*plVar4;
    }
    uVar3 = FUN_14029dca0("seImage::Load(): Unsupported image format: \"%s\"\n",plVar4);
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1401855f0  FUN_1401855f0  size=206 */

/* [analysis] media-codec-image; 206 bytes, 47 instrs, 7 branches; api: TIFFClose (TIFF.DLL),
   FUN_14014aa00, png_write_end (LIBPNG16.DLL), png_destroy_write_struct (LIBPNG16.DLL); callers: 2,
   callees: 2 */

void FUN_1401855f0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0xb0);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      png_write_end(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0));
      png_destroy_write_struct(param_1 + 0xd8,param_1 + 0xe0);
    }
    else if (cVar1 == '\x03') {
      FUN_14006ee80(*(undefined8 *)(param_1 + 0xb8));
      lVar2 = *(longlong *)(param_1 + 0xb8);
      if (*(longlong *)(lVar2 + 8) != 0) {
        (**(code **)(*(longlong *)(lVar2 + 8) + 0x50))(lVar2);
      }
      *(undefined8 *)(lVar2 + 8) = 0;
      *(undefined4 *)(lVar2 + 0x24) = 0;
      thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0xb8),0x238);
    }
    else if (cVar1 == '\x04') {
      TIFFClose(*(undefined8 *)(param_1 + 0xe8));
    }
  }
  FUN_140297ba0(param_1 + 0x40);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffe7fbef;
  return;
}



/* 1401856d0  FUN_1401856d0  size=736 */

/* [analysis] media-codec-image; 736 bytes, 206 instrs, 30 branches; api: TIFFWriteScanline
   (TIFF.DLL), png_write_row (LIBPNG16.DLL); callers: 3, callees: 2 */

void FUN_1401856d0(longlong param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  longlong *plVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort *puVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *local_res8;
  int local_res18 [4];
  
  uVar11 = (uint)*(byte *)(param_1 + 0x1f) * *(int *)(param_1 + 0x10);
  uVar9 = (ulonglong)(uVar11 * param_3);
  if ((*(uint *)(param_1 + 0xc) & 0x80000) != 0) {
    bVar1 = *(byte *)(param_1 + 0x1d);
    if (*(int *)(param_1 + 8) - 5U < 4) {
      puVar7 = param_2;
      do {
        uVar3 = *puVar7;
        *puVar7 = puVar7[2];
        puVar7[2] = uVar3;
        puVar7 = puVar7 + bVar1;
      } while (puVar7 < param_2 + uVar9);
    }
    else {
      puVar7 = param_2;
      do {
        uVar3 = *puVar7;
        *(char *)puVar7 = (char)puVar7[1];
        *(char *)(puVar7 + 1) = (char)uVar3;
        puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)bVar1);
      } while (puVar7 < (ushort *)(uVar9 + (longlong)param_2));
    }
  }
  if ((*(int *)(param_1 + 8) - 5U < 4) && ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {
    puVar7 = param_2;
    do {
      uVar3 = *puVar7;
      *(undefined1 *)puVar7 = *(undefined1 *)((longlong)puVar7 + 1);
      *(char *)((longlong)puVar7 + 1) = (char)uVar3;
      puVar7 = puVar7 + 1;
    } while (puVar7 < (ushort *)(uVar9 + (longlong)param_2));
  }
  if ((*(int *)(param_1 + 8) - 5U < 4) && ((*(byte *)(param_1 + 0xc) & 0x10) != 0)) {
    puVar7 = param_2;
    do {
      *puVar7 = *puVar7 + 0x8000 ^ 0x8000;
      puVar7 = puVar7 + 1;
    } while (puVar7 < param_2 + (uVar11 * param_3 >> 1));
  }
  uVar12 = uVar11;
  if ((*(uint *)(param_1 + 0xc) & 0x8000) != 0) {
    FUN_140189360(param_1,param_2,*(undefined4 *)(param_1 + 0x10),param_3);
    uVar12 = uVar11 * 3 >> 2;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x100000) == 0) {
    iVar8 = param_3 + -1;
    param_3 = -1;
    iVar10 = -1;
  }
  else {
    iVar8 = 0;
    iVar10 = 1;
  }
  do {
    if (iVar8 == param_3) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0xb0);
    puVar6 = (undefined1 *)((ulonglong)(iVar8 * uVar11) + (longlong)param_2);
    if (cVar2 == '\x01') {
LAB_14018585d:
      if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x60) == 1)) {
        FUN_140141128(puVar6,(longlong)(int)uVar12,1);
      }
    }
    else if (cVar2 == '\x02') {
      png_write_row(*(undefined8 *)(param_1 + 0xd8),puVar6);
    }
    else if (cVar2 == '\x03') {
      plVar4 = *(longlong **)(param_1 + 0xb8);
      local_res8 = puVar6;
      if (*(int *)((longlong)plVar4 + 0x24) != 0x65) {
        *(undefined4 *)(*plVar4 + 0x28) = 0x15;
        *(undefined4 *)(*plVar4 + 0x2c) = *(undefined4 *)((longlong)plVar4 + 0x24);
        (**(code **)*plVar4)(plVar4);
      }
      uVar5 = *(uint *)(plVar4 + 0x29);
      if (*(uint *)((longlong)plVar4 + 0x34) <= uVar5) {
        *(undefined4 *)(*plVar4 + 0x28) = 0x7e;
        (**(code **)(*plVar4 + 8))(plVar4,0xffffffff);
        uVar5 = *(uint *)(plVar4 + 0x29);
      }
      if (plVar4[2] != 0) {
        *(uint *)(plVar4[2] + 8) = uVar5;
        *(undefined4 *)(plVar4[2] + 0xc) = *(undefined4 *)((longlong)plVar4 + 0x34);
        (**(code **)plVar4[2])(plVar4);
      }
      if (*(char *)(plVar4[0x3c] + 0x18) != '\0') {
        (**(code **)(plVar4[0x3c] + 8))(plVar4);
      }
      local_res18[0] = 0;
      (**(code **)(plVar4[0x3d] + 8))
                (plVar4,&local_res8,local_res18,
                 *(int *)((longlong)plVar4 + 0x34) != (int)plVar4[0x29]);
      *(int *)(plVar4 + 0x29) = (int)plVar4[0x29] + local_res18[0];
    }
    else if (cVar2 == '\x04') {
      TIFFWriteScanline(*(undefined8 *)(param_1 + 0xe8),puVar6,*(undefined4 *)(param_1 + 0xb4),0);
    }
    else if (cVar2 == '\x05') goto LAB_14018585d;
    LOCK();
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
    UNLOCK();
    iVar8 = iVar8 + iVar10;
  } while( true );
}



/* 1401859c0  FUN_1401859c0  size=1522 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1522 bytes, 344 instrs, 54 branches; api: TIFFSetErrorHandler
   (TIFF.DLL), TIFFOpen (TIFF.DLL), TIFFSetField (TIFF.DLL), TIFFDefaultStripSize (TIFF.DLL),
   png_create_write_struct_2 (LIBPNG16.DLL), png_create_info_struct (LIBPNG16.DLL),
   png_destroy_write_struct (LIBPNG16.DLL), png_set_write_fn (LIBPNG16.DLL); text:
   "seImage::Create(): Unsupported image format: "%s" " "Saving image" "seImage::CreateTGA():
   Illegal image format " "seImage::CreateTGA(): Can't write TGA header " "seImage::CreateTIF():
   Can't save TIFF file " "1.6.36"; callers: 2, callees: 9 */

ulonglong FUN_1401859c0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  longlong *plVar11;
  undefined1 auStack_3a8 [32];
  undefined8 local_388;
  undefined8 local_380;
  ulonglong local_378;
  undefined4 local_370;
  undefined4 local_368;
  undefined1 local_358;
  undefined1 local_357;
  char local_356;
  undefined2 local_355;
  undefined2 local_353;
  undefined1 local_351;
  undefined4 local_350;
  undefined2 local_34c;
  undefined2 local_34a;
  char local_348;
  undefined1 local_347;
  undefined1 local_338 [768];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_3a8;
  cVar2 = FUN_140189660();
  *(char *)(param_1 + 0xb0) = cVar2;
  if (cVar2 == '\0') {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    uVar5 = FUN_14029dca0("seImage::Create(): Unsupported image format: \"%s\"\n",param_2);
    return uVar5 & 0xffffffffffffff00;
  }
  pcVar10 = "Saving image";
  iVar8 = 0;
  plVar11 = (longlong *)(param_1 + 0x40);
  if ((*(uint *)(param_1 + 0xc) & 0x200000) != 0) {
    pcVar10 = (char *)0x0;
  }
  uVar5 = FUN_1402974f0(plVar11,param_2,&DAT_140683370,pcVar10);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  if (((*(uint *)(param_1 + 0xc) >> 0xf & 1) == 0) || (*(char *)(param_1 + 0x1d) != '\x04')) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffff7fff;
  }
  else if (*(int *)(param_1 + 8) - 9U < 8) {
    *(undefined4 *)(param_1 + 8) = 0xf;
    FUN_140189c80(param_1);
  }
  else if (*(int *)(param_1 + 8) - 5U < 4) {
    *(undefined4 *)(param_1 + 8) = 7;
    FUN_140189c80(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 3;
    FUN_140189c80(param_1);
  }
  LOCK();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  UNLOCK();
  cVar2 = *(char *)(param_1 + 0xb0);
  bVar3 = 0;
  if (cVar2 == '\x01') {
    bVar3 = FUN_140186de0(param_1);
  }
  else if (cVar2 == '\x02') {
    switch(*(undefined4 *)(param_1 + 8)) {
    case 1:
    case 5:
      uVar4 = 0;
      break;
    case 2:
    case 6:
      uVar4 = 4;
      break;
    case 3:
    case 7:
      uVar4 = 2;
      break;
    case 4:
    case 8:
      uVar4 = 6;
      break;
    default:
      FUN_14029dca0("seImage::CreatePNG(): Illegal image format\n");
      goto LAB_140185f2c;
    }
    local_378 = 0;
    local_380 = 0;
    local_388 = 0;
    lVar6 = png_create_write_struct_2("1.6.36",0,0,0);
    *(longlong *)(param_1 + 0xd8) = lVar6;
    if (lVar6 == 0) {
      FUN_14029dca0("seImage::CreatePNG(): Can\'t save PNG file\n");
    }
    else {
      lVar6 = png_create_info_struct(lVar6);
      *(longlong *)(param_1 + 0xe0) = lVar6;
      if (lVar6 == 0) {
        FUN_14029dca0("seImage::CreatePNG(): Can\'t save PNG file\n");
        png_destroy_write_struct(param_1 + 0xd8,0);
      }
      else {
        uVar9 = 0x10;
        if (3 < *(int *)(param_1 + 8) - 5U) {
          uVar9 = 8;
        }
        png_set_write_fn(*(undefined8 *)(param_1 + 0xd8),param_1 + 0x40,FUN_1401891d0,FUN_1401891a0)
        ;
        local_368 = 0;
        local_370 = 0;
        local_378 = local_378 & 0xffffffff00000000;
        local_380 = CONCAT44(local_380._4_4_,uVar4);
        local_388 = CONCAT44(local_388._4_4_,uVar9);
        png_set_IHDR(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0),
                     *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
        png_write_info(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0));
        if (*(int *)(param_1 + 8) - 5U < 4) {
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x400;
        }
        bVar3 = 1;
      }
    }
  }
  else if (cVar2 == '\x03') {
    bVar3 = FUN_140186930(param_1);
  }
  else if (cVar2 == '\x04') {
    TIFFSetErrorHandler(FUN_140188e40);
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      plVar11 = (longlong *)*plVar11;
    }
    lVar6 = TIFFOpen(plVar11,&DAT_140683234);
    *(longlong *)(param_1 + 0xe8) = lVar6;
    if (lVar6 == 0) {
      FUN_14029dca0("seImage::CreateTIF(): Can\'t save TIFF file\n");
    }
    else {
      TIFFSetField(lVar6,0x100,*(undefined4 *)(param_1 + 0x10));
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x101,*(undefined4 *)(param_1 + 0x14));
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x115,*(undefined1 *)(param_1 + 0x1d));
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x102,
                   ((ulonglong)*(byte *)(param_1 + 0x1f) << 3) /
                   (ulonglong)*(byte *)(param_1 + 0x1d));
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x116,1);
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x112,1);
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x11c,1);
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x106,2);
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x103,5);
      uVar4 = TIFFDefaultStripSize
                        (*(undefined8 *)(param_1 + 0xe8),
                         (uint)*(byte *)(param_1 + 0x1f) * *(int *)(param_1 + 0x10));
      TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x116,uVar4);
      if (*(int *)(param_1 + 8) - 9U < 8) {
        TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x153,3);
      }
      if (*(int *)(param_1 + 8) - 5U < 4) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10;
      }
      bVar3 = 1;
    }
  }
  else if (cVar2 == '\x05') {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 1) || (iVar1 - 3U < 2)) {
      local_357 = iVar1 == 1;
      local_358 = 0;
      local_355 = 0;
      local_350 = 0;
      local_347 = 0;
      local_356 = !(bool)local_357 + '\x01';
      local_353 = 0;
      if (iVar1 == 1) {
        local_353 = 0x100;
      }
      local_351 = 0;
      if (iVar1 == 1) {
        local_351 = 0x18;
      }
      local_34c = *(undefined2 *)(param_1 + 0x10);
      local_34a = *(undefined2 *)(param_1 + 0x14);
      local_348 = *(char *)(param_1 + 0x1f) << 3;
      if (((*(int *)(param_1 + 0x60) == 0) || (*(int *)(param_1 + 0x60) != 1)) ||
         (lVar6 = FUN_140141128(&local_358,0x12,1,*(undefined8 *)(param_1 + 0x70)), lVar6 != 1)) {
        FUN_14029dca0("seImage::CreateTGA(): Can\'t write TGA header\n");
        bVar3 = 0;
      }
      else {
        if (*(int *)(param_1 + 8) == 1) {
          lVar6 = 0;
          do {
            uVar7 = (undefined1)iVar8;
            local_338[lVar6] = uVar7;
            local_338[lVar6 + 1] = uVar7;
            local_338[lVar6 + 2] = uVar7;
            lVar6 = lVar6 + 3;
            iVar8 = iVar8 + 1;
          } while (iVar8 < 0x100);
          if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x60) == 1)) {
            FUN_140141128(local_338,0x300,1,*(undefined8 *)(param_1 + 0x70));
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100000;
            bVar3 = 1;
            goto LAB_140185f2c;
          }
        }
        else {
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80000;
        }
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100000;
        bVar3 = 1;
      }
    }
    else {
      FUN_14029dca0("seImage::CreateTGA(): Illegal image format\n");
    }
  }
LAB_140185f2c:
  if ((*(uint *)(param_1 + 0xc) & 0x8000) != 0) {
    if (*(int *)(param_1 + 8) - 9U < 8) {
      *(undefined4 *)(param_1 + 8) = 0x10;
    }
    else if (*(int *)(param_1 + 8) - 5U < 4) {
      *(undefined4 *)(param_1 + 8) = 8;
    }
    else {
      *(undefined4 *)(param_1 + 8) = 4;
    }
    FUN_140189c80(param_1);
  }
  if (bVar3 == 0) {
    FUN_140297ba0(param_1 + 0x40);
  }
  return (ulonglong)bVar3;
}



/* 140185ff0  FUN_140185ff0  size=59 */

/* [analysis] media-codec-image; 59 bytes, 14 instrs, 1 branches; api: png_write_end (LIBPNG16.DLL),
   png_destroy_write_struct (LIBPNG16.DLL); callers: 0, callees: 0 */

void FUN_140185ff0(longlong param_1)

{
  png_write_end(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0));
                    /* WARNING: Could not recover jumptable at 0x000140186024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  png_destroy_write_struct((undefined8 *)(param_1 + 0xd8),(undefined8 *)(param_1 + 0xe0));
  return;
}



/* 140186060  FUN_140186060  size=86 */

/* [analysis] engine; 86 bytes, 22 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_140186060(longlong param_1)

{
  longlong lVar1;
  
  FUN_14006ee80(*(undefined8 *)(param_1 + 0xb8));
  lVar1 = *(longlong *)(param_1 + 0xb8);
  if (*(longlong *)(lVar1 + 8) != 0) {
    (**(code **)(*(longlong *)(lVar1 + 8) + 0x50))(lVar1);
  }
  *(undefined8 *)(lVar1 + 8) = 0;
  *(undefined4 *)(lVar1 + 0x24) = 0;
  thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0xb8),0x238);
  return;
}



/* 140186140  FUN_140186140  size=242 */

/* [analysis] engine; 242 bytes, 64 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140186140(longlong param_1,undefined8 param_2,int param_3)

{
  longlong *plVar1;
  undefined8 local_res10;
  int local_res18 [4];
  
  plVar1 = *(longlong **)(param_1 + 0xb8);
  local_res10 = param_2;
  local_res18[0] = param_3;
  if (*(int *)((longlong)plVar1 + 0x24) != 0x65) {
    *(undefined4 *)(*plVar1 + 0x28) = 0x15;
    *(undefined4 *)(*plVar1 + 0x2c) = *(undefined4 *)((longlong)plVar1 + 0x24);
    (**(code **)*plVar1)(plVar1);
  }
  if (*(uint *)((longlong)plVar1 + 0x34) <= *(uint *)(plVar1 + 0x29)) {
    *(undefined4 *)(*plVar1 + 0x28) = 0x7e;
    (**(code **)(*plVar1 + 8))(plVar1,0xffffffff);
  }
  if (plVar1[2] != 0) {
    *(int *)(plVar1[2] + 8) = (int)plVar1[0x29];
    *(undefined4 *)(plVar1[2] + 0xc) = *(undefined4 *)((longlong)plVar1 + 0x34);
    (**(code **)plVar1[2])(plVar1);
  }
  if (*(char *)(plVar1[0x3c] + 0x18) != '\0') {
    (**(code **)(plVar1[0x3c] + 8))(plVar1);
  }
  local_res18[0] = 0;
  (**(code **)(plVar1[0x3d] + 8))
            (plVar1,&local_res10,local_res18,*(int *)((longlong)plVar1 + 0x34) != (int)plVar1[0x29])
  ;
  *(int *)(plVar1 + 0x29) = (int)plVar1[0x29] + local_res18[0];
  return;
}



/* 140186270  FUN_140186270  size=250 */

/* [analysis] engine; 250 bytes, 73 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_140186270(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar1 = 1;
  if (*(byte *)(param_1 + 0x1c) != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x1c);
  }
  lVar7 = 0;
  lVar6 = 6;
  do {
    iVar5 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = FUN_140189910(param_1,iVar5,1);
        lVar3 = FUN_140189910(param_1,0,iVar5);
        uVar4 = FUN_140189910(param_1,iVar5,1);
        if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x60) == 1)) {
          FUN_140141128((uVar4 / 6) * lVar7 + lVar3 + *(longlong *)(param_1 + 0x38),uVar2 / 6,1,
                        *(undefined8 *)(param_1 + 0x70));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar1);
    }
    lVar7 = lVar7 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}



/* 140186370  FUN_140186370  size=383 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 383 bytes, 95 instrs, 12 branches; text: "seImage::CreateTGA(): Illegal image
   format " "seImage::CreateTGA(): Can't write TGA header "; callers: 0, callees: 3 */

undefined8 FUN_140186370(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_358 [32];
  undefined1 local_338;
  undefined1 local_337;
  char local_336;
  undefined2 local_335;
  undefined2 local_333;
  undefined1 local_331;
  undefined4 local_330;
  undefined2 local_32c;
  undefined2 local_32a;
  char local_328;
  undefined1 local_327;
  undefined1 local_318 [768];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_358;
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 1) || (iVar1 - 3U < 2)) {
    local_337 = iVar1 == 1;
    local_338 = 0;
    local_336 = !(bool)local_337 + '\x01';
    iVar5 = 0;
    local_333 = 0;
    local_335 = 0;
    if (iVar1 == 1) {
      local_333 = 0x100;
    }
    local_330 = 0;
    local_331 = 0;
    if (iVar1 == 1) {
      local_331 = 0x18;
    }
    local_327 = 0;
    local_32c = *(undefined2 *)(param_1 + 0x10);
    local_32a = *(undefined2 *)(param_1 + 0x14);
    local_328 = *(char *)(param_1 + 0x1f) << 3;
    if (((*(int *)(param_1 + 0x60) == 0) || (*(int *)(param_1 + 0x60) != 1)) ||
       (lVar3 = FUN_140141128(&local_338,0x12,1,*(undefined8 *)(param_1 + 0x70)), lVar3 != 1)) {
      FUN_14029dca0("seImage::CreateTGA(): Can\'t write TGA header\n");
      uVar2 = 0;
    }
    else {
      if (*(int *)(param_1 + 8) == 1) {
        lVar3 = 0;
        do {
          uVar4 = (undefined1)iVar5;
          local_318[lVar3] = uVar4;
          local_318[lVar3 + 1] = uVar4;
          local_318[lVar3 + 2] = uVar4;
          lVar3 = lVar3 + 3;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x100);
        if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x60) == 1)) {
          FUN_140141128(local_318,0x300,1,*(undefined8 *)(param_1 + 0x70));
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100000;
          return 1;
        }
      }
      else {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80000;
      }
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100000;
      uVar2 = 1;
    }
  }
  else {
    FUN_14029dca0("seImage::CreateTGA(): Illegal image format\n");
    uVar2 = 0;
  }
  return uVar2;
}



/* 140186500  FUN_140186500  size=402 */

/* [analysis] media-codec-image; 402 bytes, 95 instrs, 10 branches; api: png_create_write_struct_2
   (LIBPNG16.DLL), png_create_info_struct (LIBPNG16.DLL), png_destroy_write_struct (LIBPNG16.DLL),
   png_set_write_fn (LIBPNG16.DLL), png_set_IHDR (LIBPNG16.DLL), png_write_info (LIBPNG16.DLL);
   text: "1.6.36" "seImage::CreatePNG(): Can't save PNG file " "seImage::CreatePNG(): Illegal image
   format "; callers: 0, callees: 1 */

ulonglong FUN_140186500(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
  case 5:
    uVar5 = 0;
    break;
  case 2:
  case 6:
    uVar5 = 4;
    break;
  case 3:
  case 7:
    uVar5 = 2;
    break;
  case 4:
  case 8:
    uVar5 = 6;
    break;
  default:
    uVar3 = FUN_14029dca0("seImage::CreatePNG(): Illegal image format\n");
    return uVar3 & 0xffffffffffffff00;
  }
  uVar3 = 0;
  uVar7 = 0;
  uVar6 = 0;
  lVar2 = png_create_write_struct_2("1.6.36",0,0,0,0,0,0);
  *(longlong *)(param_1 + 0xd8) = lVar2;
  if (lVar2 == 0) {
    uVar3 = FUN_14029dca0("seImage::CreatePNG(): Can\'t save PNG file\n");
  }
  else {
    lVar2 = png_create_info_struct(lVar2);
    *(longlong *)(param_1 + 0xe0) = lVar2;
    if (lVar2 != 0) {
      uVar4 = 0x10;
      if (3 < *(int *)(param_1 + 8) - 5U) {
        uVar4 = 8;
      }
      png_set_write_fn(*(undefined8 *)(param_1 + 0xd8),param_1 + 0x40,FUN_1401891d0,FUN_1401891a0);
      png_set_IHDR(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0),
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   CONCAT44(uVar6,uVar4),CONCAT44(uVar7,uVar5),uVar3 & 0xffffffff00000000,0,0);
      png_write_info(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0));
      uVar1 = *(int *)(param_1 + 8) - 5;
      if (uVar1 < 4) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x400;
      }
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
    FUN_14029dca0("seImage::CreatePNG(): Can\'t save PNG file\n");
    uVar3 = png_destroy_write_struct(param_1 + 0xd8,0);
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1401866c0  FUN_1401866c0  size=400 */

/* [analysis] media-codec-image; 400 bytes, 86 instrs, 4 branches; api: TIFFSetErrorHandler
   (TIFF.DLL), TIFFOpen (TIFF.DLL), TIFFSetField (TIFF.DLL), TIFFDefaultStripSize (TIFF.DLL); text:
   "seImage::CreateTIF(): Can't save TIFF file "; callers: 0, callees: 1 */

ulonglong FUN_1401866c0(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  TIFFSetErrorHandler(FUN_140188e40);
  plVar5 = (longlong *)(param_1 + 0x40);
  if (0xf < *(ulonglong *)(param_1 + 0x58)) {
    plVar5 = (longlong *)*plVar5;
  }
  lVar3 = TIFFOpen(plVar5,&DAT_140683234);
  *(longlong *)(param_1 + 0xe8) = lVar3;
  if (lVar3 == 0) {
    uVar4 = FUN_14029dca0("seImage::CreateTIF(): Can\'t save TIFF file\n");
    return uVar4 & 0xffffffffffffff00;
  }
  TIFFSetField(lVar3,0x100,*(undefined4 *)(param_1 + 0x10));
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x101,*(undefined4 *)(param_1 + 0x14));
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x115,*(undefined1 *)(param_1 + 0x1d));
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x102,
               ((ulonglong)*(byte *)(param_1 + 0x1f) << 3) / (ulonglong)*(byte *)(param_1 + 0x1d));
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x116,1);
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x112,1);
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x11c,1);
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x106,2);
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x103,5);
  uVar1 = TIFFDefaultStripSize
                    (*(undefined8 *)(param_1 + 0xe8),
                     (uint)*(byte *)(param_1 + 0x1f) * *(int *)(param_1 + 0x10));
  TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x116,uVar1);
  if (*(int *)(param_1 + 8) - 9U < 8) {
    TIFFSetField(*(undefined8 *)(param_1 + 0xe8),0x153,3);
  }
  uVar2 = *(int *)(param_1 + 8) - 5;
  if (uVar2 < 4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10;
  }
  return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
}



/* 140186870  FUN_140186870  size=81 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 81 bytes, 16 instrs, 0 branches; text: "seImage::SaveJPG(): %s "; callers: 0,
   callees: 2 */

void FUN_140186870(longlong *param_1)

{
  undefined1 auStack_108 [32];
  undefined1 local_e8 [208];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_108;
  (**(code **)(*param_1 + 0x18))(param_1,local_e8);
  FUN_14029dca0("seImage::SaveJPG(): %s\n",local_e8);
  return;
}



/* 1401868d0  FUN_1401868d0  size=84 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 84 bytes, 17 instrs, 0 branches; text: "seImage::SaveJPG(): %s "; callers: 0,
   callees: 2 */

void FUN_1401868d0(undefined8 param_1,longlong *param_2)

{
  undefined1 auStack_108 [32];
  undefined1 local_e8 [208];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_108;
  (**(code **)(*param_2 + 0x18))(param_2,local_e8);
  FUN_14029dca0("seImage::SaveJPG(): %s\n",local_e8);
  return;
}



/* 140186930  FUN_140186930  size=1187 */

/* [analysis] engine; 1187 bytes, 259 instrs, 22 branches; text: "seImage::CreateJPG(): Illegal
   image format "; callers: 1, callees: 13 */

undefined8 FUN_140186930(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  void *pvVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *local_28;
  longlong *local_20;
  
  if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 3)) {
    pvVar9 = operator_new(0x238);
    *(void **)(param_1 + 0xb8) = pvVar9;
    plVar10 = operator_new(0xb8);
    *plVar10 = 0;
    plVar10[1] = 0;
    *(undefined4 *)(plVar10 + 1) = 1;
    *(undefined4 *)((longlong)plVar10 + 0xc) = 1;
                    /* inlined constructor or destructor (approx location) for
                       std::_Ref_count_obj2<jpeg_error_mgr> */
    *plVar10 = (longlong)&std::_Ref_count_obj2<jpeg_error_mgr>::vftable;
    FUN_1405f43a0(plVar10 + 2,0,0xa8);
    local_28 = plVar10 + 2;
    local_20 = plVar10;
    FUN_1400236a0(param_1 + 200,&local_28);
    plVar10 = local_20;
    if (local_20 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_20 + 1;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar7 == 1) {
        (**(code **)*local_20)(local_20);
        LOCK();
        piVar2 = (int *)((longlong)plVar10 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 8))(plVar10);
        }
      }
    }
    puVar4 = *(undefined8 **)(param_1 + 200);
    *puVar4 = FUN_14006e960;
    puVar4[1] = FUN_14006e9f0;
    puVar4[2] = FUN_14006e990;
    puVar4[3] = FUN_14006ea40;
    puVar4[4] = FUN_14006eb30;
    *(undefined8 *)((longlong)puVar4 + 0x7c) = 0;
    *(undefined4 *)(puVar4 + 5) = 0;
    puVar4[0x11] = &PTR_s_Bogus_message_code__d_14067be20;
    *(undefined4 *)(puVar4 + 0x12) = 0x7e;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    **(longlong **)(param_1 + 0xb8) = (longlong)puVar4;
    **(undefined8 **)(param_1 + 200) = FUN_140186870;
    puVar4 = *(undefined8 **)(param_1 + 0xb8);
    uVar8 = *puVar4;
    uVar5 = puVar4[3];
    FUN_1405f43a0(puVar4,0,0x238);
    *puVar4 = uVar8;
    puVar4[3] = uVar5;
    FUN_140071720(puVar4);
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    *(undefined4 *)(puVar4 + 0x12) = 100;
    puVar4[0xf] = 0;
    *(undefined4 *)((longlong)puVar4 + 0x94) = 100;
    puVar4[0x10] = 0;
    *(undefined4 *)(puVar4 + 0x13) = 100;
    puVar4[0x11] = 0;
    *(undefined4 *)((longlong)puVar4 + 0x9c) = 100;
    puVar4[0x14] = 0;
    puVar4[0x18] = 0;
    puVar4[0x15] = 0;
    puVar4[0x19] = 0;
    puVar4[0x16] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x17] = 0;
    puVar4[0x1b] = 0;
    *(undefined4 *)((longlong)puVar4 + 0x1cc) = 8;
    puVar4[0x3a] = &DAT_14067c890;
    *(undefined4 *)(puVar4 + 0x3b) = 0x3f;
    puVar4[0x45] = 0;
    puVar4[8] = 0x3ff0000000000000;
    *(undefined4 *)((longlong)puVar4 + 0x24) = 100;
    *(uint *)(*(longlong *)(param_1 + 0xb8) + 0x3c) = (*(char *)(param_1 + 0x1f) != '\x01') + 1;
    FUN_14006f9e0(*(undefined8 *)(param_1 + 0xb8));
    *(uint *)(*(longlong *)(param_1 + 0xb8) + 0x38) = (uint)*(byte *)(param_1 + 0x1f);
    *(uint *)(*(longlong *)(param_1 + 0xb8) + 0x5c) = (uint)*(byte *)(param_1 + 0x1f);
    *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 0x30) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 0x34) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 0x58) = 8;
    *(undefined8 *)(*(longlong *)(param_1 + 0xb8) + 0x40) = 0x3ff0000000000000;
    if (DAT_14082bc20 == (undefined4 *)0x0) {
      uVar6 = DAT_14082bc28;
    }
    else {
      uVar6 = *DAT_14082bc20;
    }
    FUN_14006f520(*(undefined8 *)(param_1 + 0xb8),uVar6,0);
    uVar8 = *(undefined8 *)(param_1 + 0x70);
    lVar7 = *(longlong *)(param_1 + 0xb8);
    lVar11 = *(longlong *)(lVar7 + 0x28);
    if (lVar11 == 0) {
      lVar11 = (*(code *)**(undefined8 **)(lVar7 + 8))(lVar7,0,0x38);
      *(longlong *)(lVar7 + 0x28) = lVar11;
    }
    *(code **)(lVar11 + 0x10) = FUN_1400705f0;
    *(code **)(lVar11 + 0x18) = FUN_140070630;
    *(code **)(lVar11 + 0x20) = FUN_1400706a0;
    *(undefined8 *)(lVar11 + 0x28) = uVar8;
    plVar10 = *(longlong **)(param_1 + 0xb8);
    if (*(int *)((longlong)plVar10 + 0x24) != 100) {
      *(undefined4 *)(*plVar10 + 0x28) = 0x15;
      *(undefined4 *)(*plVar10 + 0x2c) = *(undefined4 *)((longlong)plVar10 + 0x24);
      (**(code **)*plVar10)(plVar10);
    }
    if (plVar10[0xe] != 0) {
      *(undefined1 *)(plVar10[0xe] + 0x80) = 0;
    }
    if (plVar10[0xf] != 0) {
      *(undefined1 *)(plVar10[0xf] + 0x80) = 0;
    }
    if (plVar10[0x10] != 0) {
      *(undefined1 *)(plVar10[0x10] + 0x80) = 0;
    }
    if (plVar10[0x11] != 0) {
      *(undefined1 *)(plVar10[0x11] + 0x80) = 0;
    }
    if (plVar10[0x14] != 0) {
      *(undefined1 *)(plVar10[0x14] + 0x111) = 0;
    }
    if (plVar10[0x18] != 0) {
      *(undefined1 *)(plVar10[0x18] + 0x111) = 0;
    }
    if (plVar10[0x15] != 0) {
      *(undefined1 *)(plVar10[0x15] + 0x111) = 0;
    }
    if (plVar10[0x19] != 0) {
      *(undefined1 *)(plVar10[0x19] + 0x111) = 0;
    }
    if (plVar10[0x16] != 0) {
      *(undefined1 *)(plVar10[0x16] + 0x111) = 0;
    }
    if (plVar10[0x1a] != 0) {
      *(undefined1 *)(plVar10[0x1a] + 0x111) = 0;
    }
    if (plVar10[0x17] != 0) {
      *(undefined1 *)(plVar10[0x17] + 0x111) = 0;
    }
    if (plVar10[0x1b] != 0) {
      *(undefined1 *)(plVar10[0x1b] + 0x111) = 0;
    }
    (**(code **)(*plVar10 + 0x20))(plVar10);
    (**(code **)(plVar10[5] + 0x10))(plVar10);
    FUN_140075580(plVar10);
    (**(code **)plVar10[0x3c])(plVar10);
    *(undefined4 *)(plVar10 + 0x29) = 0;
    *(uint *)((longlong)plVar10 + 0x24) = ((char)plVar10[0x24] != '\0') + 0x65;
    uVar8 = 1;
  }
  else {
    FUN_14029dca0("seImage::CreateJPG(): Illegal image format\n");
    uVar8 = 0;
  }
  return uVar8;
}



/* 140186de0  FUN_140186de0  size=706 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 706 bytes, 182 instrs, 24 branches; text: "seImage::CreateDDS(): Illegal image
   format "; callers: 1, callees: 3 */

ulonglong FUN_140186de0(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  int aiStack_fc [7];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  undefined4 local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined8 local_24;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_d8;
  bVar1 = *(byte *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 0x18);
  local_98 = 0x20534444;
  local_94 = 0x7c;
  uVar9 = 0x1007;
  if (1 < bVar1) {
    uVar9 = 0x21007;
  }
  uVar5 = 0;
  if (1 < uVar3) {
    uVar5 = 0x800000;
  }
  iVar4 = *(int *)(param_1 + 8);
  local_90 = uVar9 | uVar5;
  local_88 = *(int *)(param_1 + 0x10);
  local_8c = *(undefined4 *)(param_1 + 0x14);
  if (iVar4 < 0x11) {
    local_84 = (uint)*(byte *)(param_1 + 0x1f) * local_88 * 8 + 7 >> 3;
  }
  else {
    local_84 = local_88 + 3U >> 2;
    local_a8 = 0x10;
    local_b8 = 0x1000000008;
    uStack_b0 = 0x800000008;
    if (local_84 == 0) {
      local_84 = 1;
    }
    local_a4 = 0x10;
    local_84 = local_84 * aiStack_fc[iVar4];
  }
  local_4c = 0x20;
  local_80 = 0;
  if (1 < uVar3) {
    local_80 = uVar3;
  }
  local_7c = 0;
  if (1 < bVar1) {
    local_7c = (uint)bVar1;
  }
  local_58 = 0;
  local_50 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  if (iVar4 < 5) {
    bVar2 = *(byte *)(param_1 + 0x1d);
    local_44 = 0;
    local_48 = 0x40;
    if (bVar2 < 3) {
      local_48 = 0x20000;
    }
    local_48 = local_48 | ~(uint)bVar2 & 1;
    uVar6 = 0xff0000;
    if (2 < bVar2) {
      uVar6 = 0xff;
    }
    local_40 = CONCAT44(uVar6,(uint)*(byte *)(param_1 + 0x1f) << 3);
    uVar6 = 0;
    if (1 < bVar2) {
      uVar6 = 0xff00;
    }
    uVar7 = 0;
    if (1 < bVar2) {
      uVar7 = 0xff0000;
    }
    local_38 = CONCAT44(uVar7,uVar6);
    if (bVar2 == 4) {
      local_30 = 0xff000000;
    }
    else {
      local_30 = 0;
      if (bVar2 == 2) {
        local_30 = 0xff00;
      }
    }
  }
  else {
    local_48 = 4;
    switch(iVar4) {
    case 8:
      local_44 = 0x24;
      break;
    case 9:
      local_44 = 0x6f;
      break;
    case 10:
      local_44 = 0x70;
      break;
    default:
      uStack_e0 = 0x14018707f;
      uVar8 = FUN_14029dca0("seImage::CreateDDS(): Illegal image format\n");
      return uVar8 & 0xffffffffffffff00;
    case 0xc:
      local_44 = 0x71;
      break;
    case 0xd:
      local_44 = 0x72;
      break;
    case 0xe:
      local_44 = 0x73;
      break;
    case 0x10:
      local_44 = 0x74;
      break;
    case 0x11:
      local_44 = 0x55344342;
      break;
    case 0x12:
      local_44 = 0x32495441;
      break;
    case 0x13:
      local_44 = 0x31545844;
      break;
    case 0x15:
      local_44 = 0x33545844;
      break;
    case 0x16:
      local_44 = 0x35545844;
    }
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
  }
  local_2c = 0x1000;
  if (uVar3 != 1) {
    local_2c = 0x1008;
  }
  uVar9 = 0;
  if (1 < bVar1) {
    uVar9 = 0x400008;
  }
  local_2c = local_2c | uVar9;
  if (uVar3 < 2) {
    local_28 = 0;
    if (uVar3 == 0) {
      local_28 = 0xfe00;
    }
  }
  else {
    local_28 = 0x200000;
  }
  local_24 = 0;
  local_1c = 0;
  if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(param_1 + 0x60) == 1)) {
    uStack_e0 = 0x14018706d;
    FUN_140141128(&local_98,0x80,1,*(undefined8 *)(param_1 + 0x70));
  }
  return 1;
}



/* 1401870f0  FUN_1401870f0  size=1749 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1749 bytes, 468 instrs, 67 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00; text: "seImage::LoadTGA(): Unsupported bit depth - %d "
   "seImage::LoadTGA(): Can't allocate %d bytes to load image " "seImage::LoadTGA(): Invalid TGA
   header "; callers: 1, callees: 8 */

ulonglong FUN_1401870f0(ulonglong *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  void *_DstBuf;
  void *pvVar8;
  longlong lVar9;
  ulonglong uVar10;
  byte bVar11;
  uint uVar12;
  longlong lVar13;
  byte *pbVar14;
  char *pcVar15;
  uint uVar16;
  void *pvVar17;
  ushort *puVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  ulonglong uVar22;
  undefined1 uVar23;
  undefined1 auStack_3e8 [32];
  int local_3c8;
  int local_3b8 [24];
  char local_358 [2];
  byte local_356;
  ushort local_353;
  char local_351;
  ushort local_34c;
  ushort local_34a;
  char local_348;
  undefined1 local_338 [768];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_3e8;
  iVar5 = FUN_140296dc0(param_1 + 8);
  iVar6 = (int)param_1[0xc];
  if (iVar6 != 0) {
    uVar23 = 1;
    if (iVar6 == 2) {
      iVar6 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(param_1[0x12] + 0x38) +
                          (longlong)*(int *)((longlong)param_1 + 0x8c) * 8),local_358,0x12);
      sVar7 = (size_t)iVar6;
    }
    else {
      if (iVar6 != 1) goto LAB_1401877b2;
      sVar7 = fread(local_358,1,0x12,(FILE *)param_1[0xe]);
    }
    if (sVar7 == 0x12) {
      *(uint *)(param_1 + 2) = (uint)local_34c;
      *(uint *)((longlong)param_1 + 0x14) = (uint)local_34a;
      *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
      *(char *)((longlong)param_1 + 0x1f) =
           (char)((int)((int)local_348 + ((int)local_348 >> 0x1f & 7U)) >> 3);
      iVar6 = ((int)(((int)((int)local_351 * (uint)local_353) >> 0x1f & 7U) +
                    (int)local_351 * (uint)local_353) >> 3) + (int)local_358[0];
      local_3c8 = iVar6;
      if ((0 < iVar6) && (iVar19 = (int)param_1[0xc], iVar19 != 0)) {
        if (iVar19 == 2) {
          Ordinal_68(*(undefined8 *)
                      (*(longlong *)(param_1[0x12] + 0x38) +
                      (longlong)*(int *)((longlong)param_1 + 0x8c) * 8),local_338,0x300);
        }
        else if (iVar19 == 1) {
          fread(local_338,0x300,1,(FILE *)param_1[0xe]);
        }
      }
      iVar6 = (iVar5 - iVar6) + -0x12;
      _DstBuf = (void *)FUN_1400ca748((longlong)iVar6,&PTR_14062d8a0);
      iVar5 = (int)param_1[0xc];
      if (iVar5 != 0) {
        if (iVar5 == 2) {
          Ordinal_68(*(undefined8 *)
                      (*(longlong *)(param_1[0x12] + 0x38) +
                      (longlong)*(int *)((longlong)param_1 + 0x8c) * 8),_DstBuf,iVar6);
        }
        else if (iVar5 == 1) {
          fread(_DstBuf,(longlong)iVar6,1,(FILE *)param_1[0xe]);
        }
      }
      uVar20 = 0;
      pvVar8 = (void *)0x0;
      if ((local_356 & 8) == 0) {
        pvVar17 = _DstBuf;
      }
      else {
        pvVar8 = (void *)FUN_1400ca748((longlong)
                                       (int)((uint)*(byte *)((longlong)param_1 + 0x1f) *
                                             (int)param_1[2] * *(int *)((longlong)param_1 + 0x14)),
                                       &PTR_14062d8a0);
        iVar5 = 0;
        uVar16 = *(byte *)((longlong)param_1 + 0x1f) + 1;
        iVar6 = (uint)*(byte *)((longlong)param_1 + 0x1f) * (int)param_1[2] *
                *(int *)((longlong)param_1 + 0x14);
        if (0 < iVar6) {
          lVar9 = 0;
          do {
            bVar11 = *(byte *)((longlong)iVar5 + (longlong)_DstBuf);
            uVar12 = (bVar11 & 0x7f) + 1;
            if ((char)bVar11 < '\0') {
              if (uVar12 != 0) {
                uVar22 = (ulonglong)uVar12;
                do {
                  lVar13 = 1;
                  if (1 < (ulonglong)uVar16) {
                    do {
                      pbVar14 = (byte *)((longlong)iVar5 + (longlong)_DstBuf) + lVar13;
                      lVar13 = lVar13 + 1;
                      *(byte *)((longlong)pvVar8 + lVar9) = *pbVar14;
                      lVar9 = lVar9 + 1;
                    } while (lVar13 < (longlong)(ulonglong)uVar16);
                  }
                  uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
              }
              iVar5 = iVar5 + uVar16;
            }
            else {
              iVar5 = iVar5 + 1;
              if (uVar12 != 0) {
                uVar22 = (ulonglong)uVar12;
                do {
                  iVar19 = 0;
                  bVar11 = 0;
                  if (*(char *)((longlong)param_1 + 0x1f) != '\0') {
                    puVar21 = (undefined1 *)((longlong)iVar5 + (longlong)_DstBuf);
                    do {
                      uVar2 = *puVar21;
                      puVar21 = puVar21 + 1;
                      *(undefined1 *)((longlong)pvVar8 + lVar9) = uVar2;
                      iVar19 = iVar19 + 1;
                      bVar11 = *(byte *)((longlong)param_1 + 0x1f);
                      lVar9 = lVar9 + 1;
                    } while (iVar19 < (int)(uint)bVar11);
                  }
                  iVar5 = iVar5 + (uint)bVar11;
                  uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
              }
            }
          } while (lVar9 < iVar6);
        }
        pvVar17 = pvVar8;
      }
      iVar6 = *(int *)((longlong)param_1 + 0x14);
      iVar5 = (int)param_1[2];
      puVar18 = (ushort *)
                ((longlong)pvVar17 +
                (ulonglong)((iVar6 + -1) * (uint)*(byte *)((longlong)param_1 + 0x1f) * iVar5));
      if (local_348 == '\b') {
        if (local_3c8 < 1) {
          *(undefined4 *)(param_1 + 1) = 1;
          *param_1 = (ulonglong)(uint)(iVar6 * iVar5);
          cVar4 = FUN_1402e5a30(param_1 + 4);
          if (cVar4 == '\0') goto LAB_14018764c;
          uVar22 = param_1[7];
          if (*(int *)((longlong)param_1 + 0x14) != 0) {
            uVar10 = (ulonglong)(uint)param_1[2];
            do {
              FUN_1405f3b80(uVar22,puVar18,uVar10);
              uVar10 = (ulonglong)(uint)param_1[2];
              uVar20 = uVar20 + 1;
              uVar22 = uVar22 + uVar10;
              puVar18 = (ushort *)((longlong)puVar18 - uVar10);
            } while (uVar20 < *(uint *)((longlong)param_1 + 0x14));
          }
        }
        else {
          *(undefined4 *)(param_1 + 1) = 3;
          *param_1 = (ulonglong)(uint)(iVar6 * iVar5 * 3);
          *(undefined1 *)((longlong)param_1 + 0x1f) = 3;
          cVar4 = FUN_1402e5a30(param_1 + 4);
          if (cVar4 == '\0') {
LAB_14018764c:
            uVar22 = FUN_14029dca0("seImage::LoadTGA(): Can\'t allocate %d bytes to load image\n",
                                   *param_1);
            return uVar22 & 0xffffffffffffff00;
          }
          uVar20 = 0;
          puVar21 = (undefined1 *)param_1[7];
          if (*(int *)((longlong)param_1 + 0x14) != 0) {
            do {
              uVar12 = 0;
              uVar16 = 0;
              if ((int)param_1[2] != 0) {
                do {
                  uVar3 = *puVar18;
                  uVar12 = uVar12 + 1;
                  puVar18 = (ushort *)((longlong)puVar18 + 1);
                  uVar16 = (uint)(byte)uVar3 * 3;
                  *puVar21 = local_338[uVar16 + 2];
                  puVar21[1] = local_338[uVar16 + 1];
                  puVar21[2] = local_338[uVar16];
                  puVar21 = puVar21 + 3;
                  uVar16 = (uint)param_1[2];
                } while (uVar12 < uVar16);
              }
              uVar20 = uVar20 + 1;
              puVar18 = (ushort *)((longlong)puVar18 - (ulonglong)(uVar16 * 2));
            } while (uVar20 < *(uint *)((longlong)param_1 + 0x14));
          }
        }
      }
      else if (local_348 == '\x10') {
        *(undefined4 *)(param_1 + 1) = 4;
        *param_1 = (ulonglong)(uint)(iVar6 * iVar5 * 4);
        cVar4 = FUN_1402e5a30(param_1 + 4);
        if (cVar4 == '\0') goto LAB_14018764c;
        uVar20 = 0;
        pcVar15 = (char *)param_1[7];
        if (*(int *)((longlong)param_1 + 0x14) != 0) {
          do {
            uVar12 = 0;
            uVar16 = 0;
            if ((int)param_1[2] != 0) {
              do {
                uVar3 = *puVar18;
                *pcVar15 = (byte)(uVar3 >> 10) << 3;
                pcVar15[1] = (char)(uVar3 >> 5) << 3;
                pcVar15[2] = (char)uVar3 << 3;
                cVar4 = '\0';
                if (0x7fff < uVar3) {
                  cVar4 = -1;
                }
                puVar18 = puVar18 + 1;
                pcVar15[3] = cVar4;
                uVar12 = uVar12 + 1;
                uVar16 = (uint)param_1[2];
                pcVar15 = pcVar15 + 4;
              } while (uVar12 < uVar16);
            }
            uVar20 = uVar20 + 1;
            puVar18 = (ushort *)((longlong)puVar18 - (ulonglong)(uVar16 * 4));
          } while (uVar20 < *(uint *)((longlong)param_1 + 0x14));
        }
      }
      else if (local_348 == '\x18') {
        *(undefined4 *)(param_1 + 1) = 3;
        *param_1 = (ulonglong)(uint)(iVar6 * iVar5 * 3);
        cVar4 = FUN_1402e5a30(param_1 + 4);
        if (cVar4 == '\0') goto LAB_14018764c;
        uVar20 = 0;
        pbVar14 = (byte *)param_1[7];
        if (*(int *)((longlong)param_1 + 0x14) != 0) {
          do {
            uVar12 = 0;
            uVar16 = 0;
            if ((int)param_1[2] != 0) {
              do {
                uVar12 = uVar12 + 1;
                *pbVar14 = (byte)puVar18[1];
                pbVar14[1] = *(byte *)((longlong)puVar18 + 1);
                uVar3 = *puVar18;
                puVar18 = (ushort *)((longlong)puVar18 + 3);
                pbVar14[2] = (byte)uVar3;
                pbVar14 = pbVar14 + 3;
                uVar16 = (uint)param_1[2];
              } while (uVar12 < uVar16);
            }
            uVar20 = uVar20 + 1;
            puVar18 = (ushort *)((longlong)puVar18 - (ulonglong)(uVar16 * 6));
          } while (uVar20 < *(uint *)((longlong)param_1 + 0x14));
        }
      }
      else if (local_348 == ' ') {
        *(undefined4 *)(param_1 + 1) = 4;
        *param_1 = (ulonglong)(uint)(iVar6 * iVar5 * 4);
        cVar4 = FUN_1402e5a30(param_1 + 4);
        if (cVar4 == '\0') goto LAB_14018764c;
        uVar20 = 0;
        pbVar14 = (byte *)param_1[7];
        if (*(int *)((longlong)param_1 + 0x14) != 0) {
          do {
            uVar12 = 0;
            uVar16 = 0;
            if ((int)param_1[2] != 0) {
              do {
                uVar12 = uVar12 + 1;
                *pbVar14 = (byte)puVar18[1];
                pbVar14[1] = *(byte *)((longlong)puVar18 + 1);
                pbVar14[2] = (byte)*puVar18;
                pbVar1 = (byte *)((longlong)puVar18 + 3);
                puVar18 = puVar18 + 2;
                pbVar14[3] = *pbVar1;
                pbVar14 = pbVar14 + 4;
                uVar16 = (uint)param_1[2];
              } while (uVar12 < uVar16);
            }
            uVar20 = uVar20 + 1;
            puVar18 = (ushort *)((longlong)puVar18 - (ulonglong)(uVar16 * 8));
          } while (uVar20 < *(uint *)((longlong)param_1 + 0x14));
        }
      }
      else {
        FUN_14029dca0("seImage::LoadTGA(): Unsupported bit depth - %d\n");
        FUN_1402e58f0(param_1 + 4);
        *param_1 = 0;
      }
      if (pvVar8 != (void *)0x0) {
        thunk_FUN_14014aa00(pvVar8);
      }
      thunk_FUN_14014aa00(_DstBuf);
      iVar6 = (int)param_1[1];
      local_3b8[0] = 0;
      local_3b8[1] = 1;
      local_3b8[2] = 2;
      local_3b8[3] = 3;
      local_3b8[4] = 4;
      local_3b8[5] = 1;
      local_3b8[6] = 2;
      local_3b8[7] = 3;
      local_3b8[8] = 4;
      local_3b8[9] = 1;
      local_3b8[10] = 2;
      local_3b8[0xb] = 3;
      local_3b8[0xc] = 4;
      local_3b8[0xd] = 1;
      local_3b8[0xe] = 2;
      local_3b8[0xf] = 3;
      local_3b8[0x10] = 4;
      local_3b8[0x11] = 1;
      local_3b8[0x12] = 2;
      local_3b8[0x13] = 3;
      local_3b8[0x14] = 4;
      local_3b8[0x15] = 4;
      local_3b8[0x16] = 4;
      *(char *)((longlong)param_1 + 0x1d) = (char)local_3b8[iVar6];
      if (4 < iVar6) {
        if (iVar6 < 0xd) {
          uVar23 = 2;
        }
        else {
          uVar23 = 1;
          if (iVar6 < 0x11) {
            uVar23 = 4;
          }
        }
      }
      local_3b8[0] = 0;
      local_3b8[1] = 8;
      local_3b8[2] = 0x10;
      local_3b8[3] = 0x18;
      local_3b8[8] = 0x40;
      local_3b8[9] = 0x10;
      local_3b8[10] = 0x20;
      local_3b8[0xb] = 0x30;
      local_3b8[4] = 0x20;
      local_3b8[5] = 0x10;
      local_3b8[6] = 0x20;
      local_3b8[7] = 0x30;
      local_3b8[0x10] = 0x80;
      local_3b8[0x11] = 4;
      local_3b8[0x12] = 8;
      local_3b8[0x13] = 4;
      local_3b8[0xc] = 0x40;
      local_3b8[0xd] = 0x20;
      local_3b8[0xe] = 0x40;
      local_3b8[0xf] = 0x60;
      local_3b8[0x14] = 4;
      local_3b8[0x15] = 8;
      local_3b8[0x16] = 8;
      iVar6 = local_3b8[iVar6];
      *(undefined1 *)((longlong)param_1 + 0x1e) = uVar23;
      iVar6 = iVar6 + (iVar6 >> 0x1f & 7U);
      *(char *)((longlong)param_1 + 0x1f) = (char)(iVar6 >> 3);
      return CONCAT71((uint7)(uint3)(iVar6 >> 0xb),1);
    }
  }
LAB_1401877b2:
  uVar22 = FUN_14029dca0("seImage::LoadTGA(): Invalid TGA header\n");
  return uVar22 & 0xffffffffffffff00;
}



/* 1401877d0  FUN_1401877d0  size=840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 840 bytes, 201 instrs, 18 branches; api: Ordinal_68 (ZLIBWAPI.DLL),
   png_sig_cmp (LIBPNG16.DLL), png_create_read_struct_2 (LIBPNG16.DLL), png_create_info_struct
   (LIBPNG16.DLL), png_set_read_fn (LIBPNG16.DLL), png_set_sig_bytes (LIBPNG16.DLL), png_read_info
   (LIBPNG16.DLL), png_get_IHDR (LIBPNG16.DLL); text: "seImage::LoadPNG(): Invalid PNG header "
   "1.6.36" "seImage::LoadPNG(): Can't load PNG file " "seImage::LoadPNG(): Unsupported bit depth %i
   " "seImage::LoadPNG(): Can't allocate %d bytes to load image "; callers: 1, callees: 6 */

ulonglong FUN_1401877d0(ulonglong *param_1)

{
  ulonglong *puVar1;
  undefined1 uVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  longlong *plVar16;
  undefined1 auStack_98 [32];
  int *local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_48;
  uint local_44;
  uint local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [8];
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_98;
  uVar13 = (uint)param_1[0xc];
  if (uVar13 != 0) {
    if (uVar13 == 2) {
      Ordinal_68(*(undefined8 *)
                  (*(longlong *)(param_1[0x12] + 0x38) +
                  (longlong)(int)*(uint *)((longlong)param_1 + 0x8c) * 8),local_38,8);
    }
    else if (uVar13 == 1) {
      fread(local_38,1,8,(FILE *)param_1[0xe]);
    }
  }
  iVar6 = png_sig_cmp(local_38,0,8);
  if (iVar6 == 0) {
    uVar13 = 0;
    local_68 = 0;
    local_70 = (undefined1 *)0x0;
    local_78 = (int *)0x0;
    uVar8 = png_create_read_struct_2("1.6.36",0,0,0);
    puVar1 = param_1 + 0x1b;
    *puVar1 = uVar8;
    if (uVar8 == 0) {
      uVar8 = FUN_14029dca0("seImage::LoadPNG(): Can\'t load PNG file\n");
      uVar8 = uVar8 & 0xffffffffffffff00;
    }
    else {
      uVar8 = png_create_info_struct(uVar8);
      param_1[0x1c] = uVar8;
      if (uVar8 == 0) {
        FUN_14029dca0("seImage::LoadPNG(): Can\'t load PNG file\n");
      }
      else {
        png_set_read_fn(*puVar1,param_1 + 8,FUN_140189220);
        png_set_sig_bytes(*puVar1,8);
        png_read_info(*puVar1,param_1[0x1c]);
        local_70 = local_3c;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_78 = &local_48;
        png_get_IHDR(*puVar1,param_1[0x1c],&local_44,&local_40);
        if ((local_48 - 8U & 0xfffffff7) == 0) {
          *(uint *)(param_1 + 2) = local_44;
          *(uint *)((longlong)param_1 + 0x14) = local_40;
          *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
          bVar4 = png_get_channels(*puVar1,param_1[0x1c]);
          *(byte *)((longlong)param_1 + 0x1d) = bVar4;
          uVar7 = (int)(local_48 + (local_48 >> 0x1f & 7U)) >> 3;
          uVar12 = (uVar7 & 0xff) * (uint)bVar4;
          *(char *)((longlong)param_1 + 0x1e) = (char)uVar7;
          *(char *)((longlong)param_1 + 0x1f) = (char)uVar12;
          uVar7 = FUN_1401895c0();
          iVar6 = (uVar12 & 0xff) * (uint)param_1[2];
          *(uint *)(param_1 + 1) = uVar7;
          *param_1 = (ulonglong)(iVar6 * *(uint *)((longlong)param_1 + 0x14));
          cVar5 = FUN_1402e5a30(param_1 + 4);
          if (cVar5 == '\0') {
            uVar8 = FUN_14029dca0("seImage::LoadPNG(): Can\'t allocate %d bytes to load image\n",
                                  *param_1);
            return uVar8 & 0xffffffffffffff00;
          }
          uVar8 = param_1[7];
          auVar3 = ZEXT816(8) * ZEXT416(*(uint *)((longlong)param_1 + 0x14));
          uVar9 = auVar3._0_8_;
          if (auVar3._8_8_ != 0) {
            uVar9 = 0xffffffffffffffff;
          }
          plVar10 = (longlong *)FUN_1400ca748(uVar9,&PTR_14062d8a0);
          if (*(uint *)((longlong)param_1 + 0x14) != 0) {
            iVar14 = 0;
            plVar16 = plVar10;
            do {
              uVar13 = uVar13 + 1;
              *plVar16 = (longlong)iVar14 + uVar8;
              iVar14 = iVar14 + iVar6;
              plVar16 = plVar16 + 1;
            } while (uVar13 < *(uint *)((longlong)param_1 + 0x14));
          }
          png_read_image(*puVar1,plVar10);
          png_read_end(*puVar1,0);
          thunk_FUN_14014aa00(plVar10);
          png_destroy_read_struct(puVar1,param_1 + 0x1c,0);
          uVar13 = (uint)param_1[1] - 5;
          puVar11 = (undefined1 *)(ulonglong)uVar13;
          if (uVar13 < 4) {
            puVar11 = (undefined1 *)param_1[7];
            puVar15 = puVar11 + (uint)*param_1;
            do {
              uVar2 = *puVar11;
              *puVar11 = puVar11[1];
              puVar11[1] = uVar2;
              puVar11 = puVar11 + 2;
            } while (puVar11 < puVar15);
          }
          return CONCAT71((int7)((ulonglong)puVar11 >> 8),1);
        }
        FUN_14029dca0("seImage::LoadPNG(): Unsupported bit depth %i\n");
      }
      uVar8 = png_destroy_read_struct(puVar1,0,0);
      uVar8 = uVar8 & 0xffffffffffffff00;
    }
  }
  else {
    uVar8 = FUN_14029dca0("seImage::LoadPNG(): Invalid PNG header\n");
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  return uVar8;
}



/* 140187b20  FUN_140187b20  size=782 */

/* [analysis] media-codec-image; 782 bytes, 168 instrs, 9 branches; api: TIFFSetErrorHandler
   (TIFF.DLL), TIFFClientOpen (TIFF.DLL), TIFFGetField (TIFF.DLL), TIFFClose (TIFF.DLL),
   TIFFScanlineSize (TIFF.DLL), TIFFReadScanline (TIFF.DLL); text: "seImage::LoadTIF(): Can't load
   TIFF file " "seImage::LoadTIF(): Unsupported TIFF format (only mono/RGB/RGBA are su..."
   "seImage::LoadTIF(): Invalid or unsupported TIFF format " "seImage::LoadTIF(): Can't allocate %d
   bytes to load image "; callers: 1, callees: 3 */

undefined8 FUN_140187b20(ulonglong *param_1)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short local_res8 [4];
  uint local_res10 [2];
  
  TIFFSetErrorHandler(FUN_140188e40);
  puVar8 = param_1 + 8;
  if (0xf < param_1[0xb]) {
    puVar8 = (ulonglong *)*puVar8;
  }
  uVar6 = TIFFClientOpen(puVar8,&DAT_1406800c8,param_1,FUN_140188de0,&LAB_140188db0,FUN_140188d40,
                         seCatObject<seGalaxy>::vfunction3,&LAB_140188d30,
                         seCatObject<seGalaxy>::vfunction3,seCatObject<seGalaxy>::vfunction4);
  param_1[0x1d] = uVar6;
  if (uVar6 == 0) {
    FUN_14029dca0("seImage::LoadTIF(): Can\'t load TIFF file\n");
    return 0;
  }
  iVar9 = 0;
  local_res10[0] = 0;
  TIFFGetField(uVar6,0x106,local_res10);
  if (1 < local_res10[0] - 1) {
    FUN_14029dca0("seImage::LoadTIF(): Unsupported TIFF format (only mono/RGB/RGBA are supported)\n"
                 );
    TIFFClose(param_1[0x1d]);
    return 0;
  }
  TIFFGetField(param_1[0x1d],0x102,local_res10);
  *(char *)((longlong)param_1 + 0x1e) = (char)(local_res10[0] >> 3);
  TIFFGetField(param_1[0x1d],0x115,local_res10);
  *(undefined1 *)((longlong)param_1 + 0x1d) = (undefined1)local_res10[0];
  TIFFGetField(param_1[0x1d],0x100,local_res10);
  *(uint *)(param_1 + 2) = local_res10[0];
  TIFFGetField(param_1[0x1d],0x101,local_res10);
  *(uint *)((longlong)param_1 + 0x14) = local_res10[0];
  local_res8[0] = 0;
  TIFFGetField(param_1[0x1d],0x112,local_res8);
  sVar2 = local_res8[0];
  bVar1 = *(byte *)((longlong)param_1 + 0x1e);
  uVar7 = (uint)bVar1;
  uVar11 = (uint)*(byte *)((longlong)param_1 + 0x1d);
  iVar4 = FUN_1401895c0(bVar1,*(byte *)((longlong)param_1 + 0x1d),bVar1);
  *(int *)(param_1 + 1) = iVar4;
  if (iVar4 == 0) {
    FUN_14029dca0("seImage::LoadTIF(): Invalid or unsupported TIFF format\n");
    TIFFClose(param_1[0x1d]);
    return 0;
  }
  *(char *)((longlong)param_1 + 0x1f) = (char)(uVar7 * uVar11);
  *param_1 = (ulonglong)
             ((uVar7 * uVar11 & 0xff) * *(int *)((longlong)param_1 + 0x14) * (int)param_1[2]);
  cVar3 = FUN_1402e5a30(param_1 + 4);
  if (cVar3 == '\0') {
    FUN_14029dca0("seImage::LoadTIF(): Can\'t allocate %d bytes to load image\n",*param_1);
    return 0;
  }
  iVar4 = *(int *)((longlong)param_1 + 0x14);
  if (sVar2 == 4) {
    iVar10 = 0;
    iVar12 = 1;
  }
  else {
    iVar10 = iVar4 + -1;
    iVar4 = -1;
    iVar12 = -1;
  }
  uVar6 = param_1[7];
  iVar5 = TIFFScanlineSize(param_1[0x1d]);
  for (; iVar10 != iVar4; iVar10 = iVar10 + iVar12) {
    TIFFReadScanline(param_1[0x1d],(uint)(iVar10 * iVar5) + uVar6,iVar9,0);
    iVar9 = iVar9 + 1;
  }
  TIFFClose(param_1[0x1d]);
  return 1;
}



/* 140187e50  FUN_140187e50  size=81 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 81 bytes, 16 instrs, 0 branches; text: "seImage::LoadJPG(): %s "; callers: 0,
   callees: 2 */

void FUN_140187e50(longlong *param_1)

{
  undefined1 auStack_108 [32];
  undefined1 local_e8 [208];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_108;
  (**(code **)(*param_1 + 0x18))(param_1,local_e8);
  FUN_14029dca0("seImage::LoadJPG(): %s\n",local_e8);
  return;
}



/* 140187eb0  FUN_140187eb0  size=84 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 84 bytes, 17 instrs, 0 branches; text: "seImage::LoadJPG(): %s "; callers: 0,
   callees: 2 */

void FUN_140187eb0(undefined8 param_1,longlong *param_2)

{
  undefined1 auStack_108 [32];
  undefined1 local_e8 [208];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_108;
  (**(code **)(*param_2 + 0x18))(param_2,local_e8);
  FUN_14029dca0("seImage::LoadJPG(): %s\n",local_e8);
  return;
}



/* 140187f10  FUN_140187f10  size=2323 */

/* [analysis] engine; 2323 bytes, 567 instrs, 57 branches; api: FUN_14014aa00; text:
   "seImage::LoadJPG(): Can't allocate %d bytes to load image "; callers: 1, callees: 18 */

ulonglong FUN_140187f10(ulonglong *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  char cVar5;
  undefined4 uVar6;
  void *pvVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  int iVar14;
  longlong *plVar15;
  uint uVar16;
  longlong *local_res8;
  longlong *local_38;
  longlong *local_30;
  
  pvVar7 = operator_new(0x278);
  param_1[0x18] = (ulonglong)pvVar7;
  plVar8 = operator_new(0xb8);
  *plVar8 = 0;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 1) = 1;
  *(undefined4 *)((longlong)plVar8 + 0xc) = 1;
                    /* inlined constructor or destructor (approx location) for
                       std::_Ref_count_obj2<jpeg_error_mgr> */
  *plVar8 = (longlong)&std::_Ref_count_obj2<jpeg_error_mgr>::vftable;
  local_res8 = plVar8;
  FUN_1405f43a0(plVar8 + 2,0,0xa8);
  local_38 = plVar8 + 2;
  local_30 = plVar8;
  FUN_1400236a0(param_1 + 0x19,&local_38);
  plVar8 = local_30;
  if (local_30 != (longlong *)0x0) {
    LOCK();
    plVar15 = local_30 + 1;
    lVar10 = *plVar15;
    *(int *)plVar15 = (int)*plVar15 + -1;
    UNLOCK();
    if ((int)lVar10 == 1) {
      (**(code **)*local_30)(local_30);
      LOCK();
      piVar1 = (int *)((longlong)plVar8 + 0xc);
      iVar14 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar14 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  puVar12 = (undefined8 *)param_1[0x19];
  *puVar12 = FUN_14006e960;
  puVar12[1] = FUN_14006e9f0;
  puVar12[2] = FUN_14006e990;
  puVar12[3] = FUN_14006ea40;
  puVar12[4] = FUN_14006eb30;
  *(undefined8 *)((longlong)puVar12 + 0x7c) = 0;
  *(undefined4 *)(puVar12 + 5) = 0;
  puVar12[0x11] = &PTR_s_Bogus_message_code__d_14067be20;
  *(undefined4 *)(puVar12 + 0x12) = 0x7e;
  puVar12[0x13] = 0;
  puVar12[0x14] = 0;
  *(undefined8 **)param_1[0x18] = puVar12;
  *(code **)param_1[0x19] = FUN_140187e50;
  puVar12 = (undefined8 *)param_1[0x18];
  uVar11 = *puVar12;
  uVar2 = puVar12[3];
  FUN_1405f43a0(puVar12,0,0x278);
  *puVar12 = uVar11;
  puVar12[3] = uVar2;
  *(undefined1 *)(puVar12 + 4) = 1;
  FUN_140071720(puVar12);
  puVar12[2] = 0;
  puVar12[5] = 0;
  puVar12[0x17] = 0;
  puVar12[0x18] = 0;
  puVar12[0x19] = 0;
  puVar12[0x1a] = 0;
  puVar12[0x1b] = 0;
  puVar12[0x1f] = 0;
  puVar12[0x1c] = 0;
  puVar12[0x20] = 0;
  puVar12[0x1d] = 0;
  puVar12[0x21] = 0;
  puVar12[0x1e] = 0;
  puVar12[0x22] = 0;
  puVar12[0x2f] = 0;
  puVar9 = (undefined8 *)(**(code **)puVar12[1])(puVar12,0,0x108);
  puVar12[0x49] = puVar9;
  *puVar9 = &LAB_14006e930;
  puVar9[1] = FUN_14006e180;
  puVar9[2] = FUN_14006e770;
  puVar9[5] = FUN_14006df30;
  puVar9[0x16] = 0;
  puVar9[7] = FUN_14006df30;
  puVar9[0x17] = 0;
  puVar9[8] = FUN_14006df30;
  puVar9[9] = FUN_14006df30;
  puVar9[0x18] = 0;
  puVar9[10] = FUN_14006df30;
  puVar9[0xb] = FUN_14006df30;
  puVar9[0x19] = 0;
  puVar9[0xc] = FUN_14006df30;
  puVar9[0xd] = FUN_14006df30;
  puVar9[0x1a] = 0;
  puVar9[0xe] = FUN_14006df30;
  puVar9[0xf] = FUN_14006df30;
  puVar9[0x1b] = 0;
  puVar9[0x10] = FUN_14006df30;
  puVar9[0x11] = FUN_14006df30;
  puVar9[0x1c] = 0;
  puVar9[0x12] = FUN_14006df30;
  puVar9[0x13] = FUN_14006df30;
  puVar9[0x1d] = 0;
  puVar9[0x15] = FUN_14006df30;
  *(undefined4 *)(puVar9 + 0x1e) = 0;
  puVar9[6] = FUN_14006dda0;
  puVar9[0x14] = FUN_14006dda0;
  lVar10 = puVar12[0x49];
  puVar12[0x24] = 0;
  *(undefined4 *)((longlong)puVar12 + 0x9c) = 0;
  *(undefined4 *)((longlong)puVar12 + 0x21c) = 0;
  *(undefined2 *)(lVar10 + 0x18) = 0;
  *(undefined4 *)(lVar10 + 0x20) = 0;
  *(undefined8 *)(lVar10 + 0xf8) = 0;
  puVar9 = (undefined8 *)(**(code **)puVar12[1])(puVar12,0,0x30);
  puVar12[0x48] = puVar9;
  *puVar9 = FUN_140072620;
  puVar9[1] = FUN_140072750;
  puVar9[2] = FUN_140072490;
  puVar9[3] = FUN_1400725f0;
  *(undefined2 *)(puVar9 + 4) = 0;
  *(undefined4 *)(puVar9 + 5) = 1;
  *(undefined4 *)((longlong)puVar12 + 0x24) = 200;
  uVar13 = param_1[0x18];
  if (*(longlong *)(uVar13 + 0x28) == 0) {
    lVar10 = (*(code *)**(undefined8 **)(uVar13 + 8))(uVar13,0,0x50);
    *(longlong *)(uVar13 + 0x28) = lVar10;
    uVar11 = (*(code *)**(undefined8 **)(uVar13 + 8))(uVar13,0,0x1000);
    *(undefined8 *)(lVar10 + 0x40) = uVar11;
    FUN_1405f43a0(uVar11,0,0x1000);
  }
  puVar12 = *(undefined8 **)(uVar13 + 0x28);
  puVar12[2] = FUN_140189190;
  puVar12[3] = FUN_1401890e0;
  puVar12[4] = FUN_140188fd0;
  puVar12[5] = FUN_14006e810;
  puVar12[6] = seCatObject<seGalaxy>::vfunction4;
  puVar12[1] = 0;
  *puVar12 = 0;
  puVar12[7] = param_1 + 8;
  plVar8 = (longlong *)param_1[0x18];
  if ((*(int *)((longlong)plVar8 + 0x24) != 200) && (*(int *)((longlong)plVar8 + 0x24) != 0xc9)) {
    *(undefined4 *)(*plVar8 + 0x28) = 0x15;
    *(undefined4 *)(*plVar8 + 0x2c) = *(undefined4 *)((longlong)plVar8 + 0x24);
    (**(code **)*plVar8)(plVar8);
  }
  switch(*(undefined4 *)((longlong)plVar8 + 0x24)) {
  case 200:
    (**(code **)(plVar8[0x48] + 8))(plVar8);
    (**(code **)(plVar8[5] + 0x10))(plVar8);
    *(undefined4 *)((longlong)plVar8 + 0x24) = 0xc9;
  case 0xc9:
    iVar14 = (**(code **)plVar8[0x48])(plVar8);
    if (iVar14 == 1) {
      FUN_14006eb50(plVar8);
      *(undefined4 *)((longlong)plVar8 + 0x24) = 0xca;
    }
    goto LAB_1401883ad;
  case 0xca:
    break;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar14 = (**(code **)plVar8[0x48])(plVar8);
LAB_1401883ad:
    if ((iVar14 != 1) && (iVar14 == 2)) {
      *(undefined4 *)(*plVar8 + 0x28) = 0x35;
      (**(code **)*plVar8)(plVar8);
      if (plVar8[1] != 0) {
        (**(code **)(plVar8[1] + 0x48))(plVar8,1);
        if ((char)plVar8[4] == '\0') {
          *(undefined4 *)((longlong)plVar8 + 0x24) = 100;
        }
        else {
          *(undefined4 *)((longlong)plVar8 + 0x24) = 200;
          plVar8[0x2f] = 0;
        }
      }
    }
    break;
  default:
    *(undefined4 *)(*plVar8 + 0x28) = 0x15;
    *(undefined4 *)(*plVar8 + 0x2c) = *(undefined4 *)((longlong)plVar8 + 0x24);
    (**(code **)*plVar8)(plVar8);
  }
  uVar13 = param_1[0x18];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(uVar13 + 0x30);
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)(uVar13 + 0x34);
  cVar5 = *(char *)(uVar13 + 0x38);
  *(char *)((longlong)param_1 + 0x1f) = cVar5;
  uVar6 = 3;
  if (cVar5 == '\x01') {
    uVar6 = 1;
  }
  *(undefined4 *)(param_1 + 1) = uVar6;
  *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
  FUN_140189c80(param_1);
  plVar8 = (longlong *)param_1[0x18];
  iVar14 = *(int *)((longlong)plVar8 + 0x24);
  if (iVar14 == 0xca) {
    puVar12 = (undefined8 *)(**(code **)plVar8[1])(plVar8,1,0x30);
    plVar8[0x44] = (longlong)puVar12;
    *puVar12 = FUN_1400733a0;
    puVar12[1] = FUN_140073520;
    *(undefined1 *)(puVar12 + 2) = 0;
    FUN_140072b70(plVar8);
    if ((char)plVar8[0xb] != '\0') {
      *(undefined4 *)((longlong)plVar8 + 0x24) = 0xcf;
      goto LAB_14018856b;
    }
    *(undefined4 *)((longlong)plVar8 + 0x24) = 0xcb;
LAB_1401884c9:
    if (*(char *)(plVar8[0x48] + 0x20) != '\0') {
      while( true ) {
        if ((undefined8 *)plVar8[2] != (undefined8 *)0x0) {
          (**(code **)plVar8[2])(plVar8);
        }
        iVar14 = (**(code **)plVar8[0x48])(plVar8);
        if (iVar14 == 0) goto LAB_14018856b;
        if (iVar14 == 2) break;
        lVar10 = plVar8[2];
        if ((lVar10 != 0) && ((iVar14 - 1U & 0xfffffffd) == 0)) {
          *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
          iVar14 = *(int *)(plVar8[2] + 0xc);
          if (iVar14 <= *(int *)(lVar10 + 8)) {
            *(int *)(plVar8[2] + 0xc) = (int)plVar8[0x32] + iVar14;
          }
        }
      }
    }
    *(undefined4 *)((longlong)plVar8 + 0xa4) = *(undefined4 *)((longlong)plVar8 + 0x9c);
  }
  else {
    if (iVar14 == 0xcb) goto LAB_1401884c9;
    if (iVar14 != 0xcc) {
      *(undefined4 *)(*plVar8 + 0x28) = 0x15;
      *(undefined4 *)(*plVar8 + 0x2c) = *(undefined4 *)((longlong)plVar8 + 0x24);
      (**(code **)*plVar8)(plVar8);
    }
  }
  FUN_14006ed70(plVar8);
LAB_14018856b:
  iVar14 = (uint)*(byte *)((longlong)param_1 + 0x1f) * (int)param_1[2];
  *param_1 = (ulonglong)(uint)(iVar14 * *(int *)((longlong)param_1 + 0x14));
  cVar5 = FUN_1402e5a30(param_1 + 4);
  if (cVar5 == '\0') {
    uVar13 = FUN_14029dca0("seImage::LoadJPG(): Can\'t allocate %d bytes to load image\n",*param_1);
    uVar13 = uVar13 & 0xffffffffffffff00;
  }
  else {
    uVar13 = param_1[7];
    auVar4 = ZEXT816(8) * ZEXT416(*(uint *)((longlong)param_1 + 0x14));
    uVar11 = auVar4._0_8_;
    if (auVar4._8_8_ != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    plVar8 = (longlong *)FUN_1400ca748(uVar11,&PTR_14062d8a0);
    uVar16 = 0;
    if (*(int *)((longlong)param_1 + 0x14) != 0) {
      plVar15 = plVar8;
      do {
        *plVar15 = uVar16 * iVar14 + uVar13;
        uVar16 = uVar16 + 1;
        plVar15 = plVar15 + 1;
      } while (uVar16 < *(uint *)((longlong)param_1 + 0x14));
    }
    uVar16 = 0;
    plVar15 = (longlong *)param_1[0x18];
    if (*(uint *)(plVar15 + 0x13) < *(uint *)(plVar15 + 0xf)) {
      do {
        lVar10 = plVar15[0xf];
        if (*(int *)((longlong)plVar15 + 0x24) != 0xcd) {
          *(undefined4 *)(*plVar15 + 0x28) = 0x15;
          *(undefined4 *)(*plVar15 + 0x2c) = *(undefined4 *)((longlong)plVar15 + 0x24);
          (**(code **)*plVar15)(plVar15);
        }
        if (*(uint *)(plVar15 + 0x13) < *(uint *)(plVar15 + 0xf)) {
          if (plVar15[2] != 0) {
            *(uint *)(plVar15[2] + 8) = *(uint *)(plVar15 + 0x13);
            *(int *)(plVar15[2] + 0xc) = (int)plVar15[0xf];
            (**(code **)plVar15[2])(plVar15);
          }
          local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
          (**(code **)(plVar15[0x45] + 8))(plVar15,plVar8 + uVar16,&local_res8,(int)lVar10 - uVar16)
          ;
          *(int *)(plVar15 + 0x13) = (int)plVar15[0x13] + (int)local_res8;
          iVar14 = (int)local_res8;
        }
        else {
          *(undefined4 *)(*plVar15 + 0x28) = 0x7e;
          (**(code **)(*plVar15 + 8))(plVar15,0xffffffff);
          iVar14 = 0;
        }
        uVar16 = uVar16 + iVar14;
        plVar15 = (longlong *)param_1[0x18];
      } while (*(uint *)(plVar15 + 0x13) < *(uint *)(plVar15 + 0xf));
    }
    thunk_FUN_14014aa00(plVar8);
    plVar8 = (longlong *)param_1[0x18];
    iVar14 = *(int *)((longlong)plVar8 + 0x24);
    if (((iVar14 == 0xcd) || (iVar14 == 0xce)) && ((char)plVar8[0xb] == '\0')) {
      if (*(uint *)(plVar8 + 0x13) < *(uint *)(plVar8 + 0xf)) {
        *(undefined4 *)(*plVar8 + 0x28) = 0x45;
        (**(code **)*plVar8)(plVar8);
      }
      (**(code **)(plVar8[0x44] + 8))(plVar8);
      *(undefined4 *)((longlong)plVar8 + 0x24) = 0xd2;
    }
    else if (iVar14 == 0xcf) {
      *(undefined4 *)((longlong)plVar8 + 0x24) = 0xd2;
    }
    else if (iVar14 != 0xd2) {
      *(undefined4 *)(*plVar8 + 0x28) = 0x15;
      *(undefined4 *)(*plVar8 + 0x2c) = *(undefined4 *)((longlong)plVar8 + 0x24);
      (**(code **)*plVar8)(plVar8);
    }
    puVar12 = (undefined8 *)plVar8[0x48];
    cVar5 = *(char *)((longlong)puVar12 + 0x21);
    while (cVar5 == '\0') {
      iVar14 = (*(code *)*puVar12)(plVar8);
      if (iVar14 == 0) {
        uVar13 = 0;
        goto LAB_1401887d0;
      }
      puVar12 = (undefined8 *)plVar8[0x48];
      cVar5 = *(char *)((longlong)puVar12 + 0x21);
    }
    (**(code **)(plVar8[5] + 0x30))(plVar8);
    if (plVar8[1] != 0) {
      (**(code **)(plVar8[1] + 0x48))(plVar8,1);
      if ((char)plVar8[4] == '\0') {
        *(undefined4 *)((longlong)plVar8 + 0x24) = 100;
      }
      else {
        *(undefined4 *)((longlong)plVar8 + 0x24) = 200;
        plVar8[0x2f] = 0;
      }
    }
    uVar13 = 1;
LAB_1401887d0:
    uVar3 = param_1[0x18];
    if (*(longlong *)(uVar3 + 8) != 0) {
      (**(code **)(*(longlong *)(uVar3 + 8) + 0x50))(uVar3);
    }
    *(undefined8 *)(uVar3 + 8) = 0;
    *(undefined4 *)(uVar3 + 0x24) = 0;
    thunk_FUN_14014aa00(param_1[0x18],0x278);
  }
  return uVar13;
}



/* 140188860  FUN_140188860  size=1199 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1199 bytes, 288 instrs, 66 branches; api: Ordinal_68
   (ZLIBWAPI.DLL); text: "seImage::LoadDDS(): Invalid DDS header " "seImage::LoadDDS(): Invalid or
   unsupported file format - %s " "seImage::LoadDDS(): Can't allocate %d bytes to load image ";
   callers: 1, callees: 6 */

ulonglong FUN_140188860(size_t *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  size_t sVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  int iVar10;
  void *_DstBuf;
  longlong lVar11;
  undefined1 *_DstBuf_00;
  longlong lVar12;
  undefined1 auStack_e8 [32];
  undefined1 *local_c8;
  int local_b8 [3];
  uint local_ac;
  uint local_a8;
  uint local_a0;
  int local_9c;
  uint local_64;
  int local_60;
  int local_50;
  uint local_48;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_e8;
  uVar4 = (uint)param_1[0xc];
  if (uVar4 != 0) {
    if (uVar4 == 2) {
      Ordinal_68(*(undefined8 *)
                  (*(longlong *)(param_1[0x12] + 0x38) +
                  (longlong)(int)*(uint *)((longlong)param_1 + 0x8c) * 8),local_b8,0x80);
    }
    else if (uVar4 == 1) {
      fread(local_b8,0x80,1,(FILE *)param_1[0xe]);
    }
  }
  if (local_b8[0] != 0x20534444) {
    uVar5 = FUN_14029dca0("seImage::LoadDDS(): Invalid DDS header\n");
    return uVar5 & 0xffffffffffffff00;
  }
  *(uint *)(param_1 + 2) = local_a8;
  *(uint *)((longlong)param_1 + 0x14) = local_ac;
  if ((local_48 & 0x200) == 0) {
    if (local_a0 == 0) {
      local_a0 = 1;
    }
  }
  else {
    local_a0 = 0;
  }
  *(uint *)(param_1 + 3) = local_a0;
  if (((*(byte *)((longlong)param_1 + 0xc) & 8) != 0) || (local_9c == 0)) {
    local_9c = 1;
  }
  *(char *)((longlong)param_1 + 0x1c) = (char)local_9c;
  if (0x31545844 < local_64) {
    if (local_64 < 0x35545845) {
      if (local_64 != 0x35545844) {
        if (local_64 == 0x32495441) {
LAB_140188a26:
          uVar4 = 0x12;
          goto LAB_140188ae8;
        }
        if ((local_64 == 0x32545844) || (local_64 == 0x33545844)) {
          uVar4 = 0x15;
          goto LAB_140188ae8;
        }
        if (local_64 != 0x34545844) goto switchD_14018899b_default;
      }
      uVar4 = 0x16;
    }
    else {
      if (local_64 != 0x53344342) {
        if (local_64 == 0x53354342) goto LAB_140188a26;
        if (local_64 != 0x55344342) goto switchD_14018899b_default;
      }
LAB_140188ae3:
      uVar4 = 0x11;
    }
    goto LAB_140188ae8;
  }
  if (local_64 == 0x31545844) {
    uVar4 = 0x13;
    goto LAB_140188ae8;
  }
  if (local_64 < 0x6f) {
    if ((local_64 == 0x6e) || (local_64 == 0x24)) {
      uVar4 = 8;
      goto LAB_140188ae8;
    }
  }
  else if (local_64 < 0x31495442) {
    if (local_64 == 0x31495441) goto LAB_140188ae3;
    switch(local_64) {
    case 0x6f:
      uVar4 = 9;
      break;
    case 0x70:
      uVar4 = 10;
      break;
    case 0x71:
      uVar4 = 0xc;
      break;
    case 0x72:
      uVar4 = 0xd;
      break;
    case 0x73:
      uVar4 = 0xe;
      break;
    case 0x74:
      uVar4 = 0x10;
      break;
    default:
      goto switchD_14018899b_default;
    }
    goto LAB_140188ae8;
  }
switchD_14018899b_default:
  if (local_60 == 8) {
    uVar4 = 1;
  }
  else if (local_60 == 0x10) {
    uVar4 = 5;
    if (local_50 == 0xff00) {
      uVar4 = 2;
    }
  }
  else if (local_60 == 0x18) {
    uVar4 = 3;
  }
  else {
    if (local_60 != 0x20) {
      lVar11 = *(longlong *)ThreadLocalStoragePointer;
      *(char *)(lVar11 + 0x200) = (char)local_64;
      *(char *)(lVar11 + 0x201) = (char)(local_64 >> 8);
      *(char *)(lVar11 + 0x202) = (char)(local_64 >> 0x10);
      *(char *)(lVar11 + 0x203) = (char)(local_64 >> 0x18);
      *(undefined1 *)(lVar11 + 0x204) = 0;
      uVar5 = FUN_14029dca0("seImage::LoadDDS(): Invalid or unsupported file format - %s\n");
      return uVar5 & 0xffffffffffffff00;
    }
    uVar4 = 4;
  }
LAB_140188ae8:
  *(uint *)(param_1 + 1) = uVar4;
  FUN_140189c80(param_1);
  sVar6 = FUN_140189910(param_1,0,*(undefined1 *)((longlong)param_1 + 0x1c));
  *param_1 = sVar6;
  cVar3 = FUN_1402e5a30(param_1 + 4,sVar6);
  if (cVar3 == '\0') {
    uVar5 = FUN_14029dca0("seImage::LoadDDS(): Can\'t allocate %d bytes to load image\n",*param_1);
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    _DstBuf_00 = (undefined1 *)param_1[7];
    local_c8 = _DstBuf_00;
    if ((uint)param_1[3] == 0) {
      lVar11 = 6;
      lVar12 = 0;
      do {
        iVar10 = 0;
        if (*(char *)((longlong)param_1 + 0x1c) != '\0') {
          do {
            uVar5 = FUN_140189910(param_1,iVar10,1);
            lVar7 = FUN_140189910(param_1,0,iVar10);
            uVar8 = FUN_140189910(param_1,iVar10,1);
            uVar4 = (uint)param_1[0xc];
            _DstBuf = (void *)((uVar8 / 6) * lVar12 + param_1[7] + lVar7);
            if (uVar4 != 0) {
              if (uVar4 == 2) {
                Ordinal_68(*(undefined8 *)
                            (*(longlong *)(param_1[0x12] + 0x38) +
                            (longlong)(int)*(uint *)((longlong)param_1 + 0x8c) * 8),_DstBuf,
                           uVar5 / 6 & 0xffffffff);
              }
              else if (uVar4 == 1) {
                fread(_DstBuf,1,uVar5 / 6,(FILE *)param_1[0xe]);
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(byte *)((longlong)param_1 + 0x1c));
        }
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      _DstBuf_00 = local_c8;
    }
    else {
      uVar4 = (uint)param_1[0xc];
      if (uVar4 != 0) {
        if (uVar4 == 2) {
          Ordinal_68(*(undefined8 *)
                      (*(longlong *)(param_1[0x12] + 0x38) +
                      (longlong)(int)*(uint *)((longlong)param_1 + 0x8c) * 8),_DstBuf_00);
        }
        else if (uVar4 == 1) {
          fread(_DstBuf_00,1,*param_1,(FILE *)param_1[0xe]);
        }
      }
    }
    if (((uint)param_1[1] == 3) || ((uint)param_1[1] == 4)) {
      bVar1 = *(byte *)((longlong)param_1 + 0x1d);
      puVar9 = _DstBuf_00 + (uint)*param_1;
      do {
        uVar2 = *_DstBuf_00;
        *_DstBuf_00 = _DstBuf_00[2];
        _DstBuf_00[2] = uVar2;
        _DstBuf_00 = _DstBuf_00 + bVar1;
      } while (_DstBuf_00 < puVar9);
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* 140188d40  FUN_140188d40  size=96 */

/* [analysis] media-codec-image; 96 bytes, 31 instrs, 3 branches; api: Ordinal_70 (ZLIBWAPI.DLL);
   callers: 0, callees: 2 */

longlong FUN_140188d40(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_140296c50(param_1 + 0x40);
  if ((lVar2 != 0) || (*(int *)(param_1 + 0x60) == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    iVar1 = FUN_140141c90(*(undefined8 *)(param_1 + 0x70));
    return (longlong)iVar1;
  }
  iVar1 = Ordinal_70(*(undefined8 *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x38) +
                      (longlong)*(int *)(param_1 + 0x8c) * 8));
  return (longlong)iVar1;
}



/* 140188de0  FUN_140188de0  size=87 */

/* [analysis] media-codec-image; 87 bytes, 25 instrs, 3 branches; api: Ordinal_68 (ZLIBWAPI.DLL);
   callers: 0, callees: 1 */

size_t FUN_140188de0(longlong param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      iVar1 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x38) +
                          (longlong)*(int *)(param_1 + 0x8c) * 8));
      return (longlong)iVar1;
    }
    if (iVar1 == 1) {
      sVar2 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x70));
      return sVar2;
    }
  }
  return 0;
}



/* 140188e40  FUN_140188e40  size=189 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 189 bytes, 46 instrs, 5 branches; text: "libtiff in module %s: "%s" ";
   callers: 0, callees: 4 */

void FUN_140188e40(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_338 [32];
  char local_318 [256];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_338;
  FUN_140135a40(local_318,0x100);
  uVar2 = 0;
  pcVar1 = local_318;
  do {
    pcVar1 = pcVar1 + 1;
    if ((pcVar1[-1] == '\0') || (*pcVar1 == '\0')) break;
    if ((pcVar1[-1] == '%') && (*pcVar1 == 's')) {
      *pcVar1 = 'S';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  FUN_14001afa0(local_218,0x200,local_318,param_3);
  FUN_14029dca0("libtiff in module %s: \"%s\"\n",param_1,local_218);
  return;
}



/* 140188f10  FUN_140188f10  size=182 */

/* [analysis] engine; 182 bytes, 46 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140188f10(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,0,0x50);
    *(longlong *)(param_1 + 0x28) = lVar2;
    uVar3 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,0,0x1000);
    *(undefined8 *)(lVar2 + 0x40) = uVar3;
    FUN_1405f43a0(uVar3,0,0x1000);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  puVar1[2] = FUN_140189190;
  puVar1[3] = FUN_1401890e0;
  puVar1[4] = FUN_140188fd0;
  puVar1[5] = FUN_14006e810;
  puVar1[6] = seCatObject<seGalaxy>::vfunction4;
  puVar1[7] = param_2;
  puVar1[1] = 0;
  *puVar1 = 0;
  return;
}



/* 140188fd0  FUN_140188fd0  size=254 */

/* [analysis] media-codec-image; 254 bytes, 68 instrs, 9 branches; api: Ordinal_68 (ZLIBWAPI.DLL);
   callers: 0, callees: 1 */

void FUN_140188fd0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  size_t sVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (0 < (int)param_2) {
    plVar1 = *(longlong **)(param_1 + 0x28);
    uVar6 = (ulonglong)(int)param_2;
    uVar7 = plVar1[1];
    if (uVar7 < uVar6) {
      do {
        puVar2 = *(undefined8 **)(param_1 + 0x28);
        param_2 = (int)uVar6 - (int)uVar7;
        uVar6 = (ulonglong)param_2;
        lVar3 = puVar2[7];
        iVar4 = *(int *)(lVar3 + 0x20);
        if (iVar4 == 0) {
LAB_140189073:
          if (*(char *)(puVar2 + 9) == '\0') {
            sVar5 = 2;
            *(undefined1 *)puVar2[8] = 0xff;
            *(undefined1 *)(puVar2[8] + 1) = 0xd9;
            goto LAB_14018908d;
          }
        }
        else {
          if (iVar4 == 2) {
            iVar4 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(*(longlong *)(lVar3 + 0x50) + 0x38) +
                                (longlong)*(int *)(lVar3 + 0x4c) * 8),(void *)puVar2[8],0x1000);
            sVar5 = (size_t)iVar4;
          }
          else {
            if (iVar4 != 1) goto LAB_140189073;
            sVar5 = fread((void *)puVar2[8],1,0x1000,*(FILE **)(lVar3 + 0x30));
          }
          if (sVar5 == 0) goto LAB_140189073;
LAB_14018908d:
          *puVar2 = puVar2[8];
          puVar2[1] = sVar5;
          *(undefined1 *)(puVar2 + 9) = 0;
        }
        uVar7 = plVar1[1];
      } while (uVar7 < (ulonglong)(longlong)(int)param_2);
    }
    *plVar1 = *plVar1 + (longlong)(int)param_2;
    plVar1[1] = uVar7 - (longlong)(int)param_2;
  }
  return;
}



/* 1401890e0  FUN_1401890e0  size=159 */

/* [analysis] media-codec-image; 159 bytes, 48 instrs, 6 branches; api: Ordinal_68 (ZLIBWAPI.DLL);
   callers: 0, callees: 1 */

ulonglong FUN_1401890e0(longlong param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  size_t sVar5;
  
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  lVar3 = puVar2[7];
  uVar1 = *(uint *)(lVar3 + 0x20);
  uVar4 = (ulonglong)uVar1;
  if (uVar1 != 0) {
    if (uVar1 == 2) {
      uVar4 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(*(longlong *)(lVar3 + 0x50) + 0x38) +
                          (longlong)*(int *)(lVar3 + 0x4c) * 8),(void *)puVar2[8],0x1000);
      sVar5 = (longlong)(int)uVar4;
    }
    else {
      if (uVar1 != 1) goto LAB_140189146;
      uVar4 = fread((void *)puVar2[8],1,0x1000,*(FILE **)(lVar3 + 0x30));
      sVar5 = uVar4;
    }
    if (sVar5 != 0) goto LAB_140189168;
  }
LAB_140189146:
  if (*(char *)(puVar2 + 9) != '\0') {
    return uVar4 & 0xffffffffffffff00;
  }
  sVar5 = 2;
  *(undefined1 *)puVar2[8] = 0xff;
  *(undefined1 *)(puVar2[8] + 1) = 0xd9;
LAB_140189168:
  *puVar2 = puVar2[8];
  puVar2[1] = sVar5;
  *(undefined1 *)(puVar2 + 9) = 0;
  return CONCAT71((int7)((ulonglong)puVar2[8] >> 8),1);
}



/* 140189190  FUN_140189190  size=9 */

/* [analysis] engine; 9 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140189190(longlong param_1)

{
  *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x48) = 1;
  return;
}



/* 1401891a0  FUN_1401891a0  size=40 */

/* [analysis] media-codec-image; 40 bytes, 12 instrs, 2 branches; api: png_get_io_ptr
   (LIBPNG16.DLL); callers: 0, callees: 1 */

void FUN_1401891a0(void)

{
  longlong lVar1;
  
  lVar1 = png_get_io_ptr();
  if ((*(int *)(lVar1 + 0x20) == 0) || (*(int *)(lVar1 + 0x20) != 1)) {
    return;
  }
  fflush(*(FILE **)(lVar1 + 0x30));
  return;
}



/* 1401891d0  FUN_1401891d0  size=66 */

/* [analysis] media-codec-image; 66 bytes, 20 instrs, 2 branches; api: png_get_io_ptr
   (LIBPNG16.DLL); callers: 0, callees: 1 */

void FUN_1401891d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  
  lVar1 = png_get_io_ptr();
  if ((*(int *)(lVar1 + 0x20) != 0) && (*(int *)(lVar1 + 0x20) == 1)) {
    FUN_140141128(param_2,param_3,1,*(undefined8 *)(lVar1 + 0x30));
  }
  return;
}



/* 140189220  FUN_140189220  size=110 */

/* [analysis] media-codec-image; 110 bytes, 32 instrs, 4 branches; api: png_get_io_ptr
   (LIBPNG16.DLL), Ordinal_68 (ZLIBWAPI.DLL); callers: 0, callees: 1 */

void FUN_140189220(undefined8 param_1,void *param_2,ulonglong param_3)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = png_get_io_ptr();
  iVar1 = *(int *)(lVar2 + 0x20);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140189262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      Ordinal_68(*(undefined8 *)
                  (*(longlong *)(*(longlong *)(lVar2 + 0x50) + 0x38) +
                  (longlong)*(int *)(lVar2 + 0x4c) * 8),param_2,param_3 & 0xffffffff);
      return;
    }
    if (iVar1 == 1) {
      fread(param_2,param_3,1,*(FILE **)(lVar2 + 0x30));
    }
  }
  return;
}



/* 140189360  FUN_140189360  size=216 */

/* [analysis] engine; 216 bytes, 70 instrs, 14 branches; callers: 1, callees: 0 */

void FUN_140189360(longlong param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (*(int *)(param_1 + 8) - 9U < 8) {
    if (param_4 != 0) {
      uVar5 = (ulonglong)param_4;
      do {
        if (param_3 != 0) {
          uVar4 = (ulonglong)param_3;
          puVar3 = param_2;
          do {
            *puVar3 = *param_2;
            puVar3[1] = param_2[1];
            puVar1 = param_2 + 2;
            param_2 = param_2 + 4;
            puVar3[2] = *puVar1;
            uVar4 = uVar4 - 1;
            puVar3 = puVar3 + 3;
          } while (uVar4 != 0);
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      return;
    }
  }
  else if (*(int *)(param_1 + 8) - 5U < 4) {
    if (param_4 != 0) {
      uVar5 = (ulonglong)param_4;
      do {
        if (param_3 != 0) {
          uVar4 = (ulonglong)param_3;
          puVar3 = param_2;
          do {
            *(undefined2 *)puVar3 = *(undefined2 *)param_2;
            *(undefined2 *)((longlong)puVar3 + 2) = *(undefined2 *)((longlong)param_2 + 2);
            puVar1 = param_2 + 1;
            param_2 = param_2 + 2;
            *(undefined2 *)(puVar3 + 1) = *(undefined2 *)puVar1;
            uVar4 = uVar4 - 1;
            puVar3 = (undefined4 *)((longlong)puVar3 + 6);
          } while (uVar4 != 0);
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      return;
    }
  }
  else if (param_4 != 0) {
    uVar5 = (ulonglong)param_4;
    do {
      if (param_3 != 0) {
        uVar4 = (ulonglong)param_3;
        puVar3 = param_2;
        do {
          *(undefined1 *)puVar3 = *(undefined1 *)param_2;
          *(undefined1 *)((longlong)puVar3 + 1) = *(undefined1 *)((longlong)param_2 + 1);
          puVar2 = (undefined2 *)((longlong)param_2 + 2);
          param_2 = param_2 + 1;
          *(undefined1 *)((longlong)puVar3 + 2) = *(undefined1 *)puVar2;
          uVar4 = uVar4 - 1;
          puVar3 = (undefined4 *)((longlong)puVar3 + 3);
        } while (uVar4 != 0);
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}



/* 140189540  FUN_140189540  size=110 */

/* [analysis] engine; 110 bytes, 29 instrs, 0 branches; callers: 0, callees: 1 */

longlong FUN_140189540(longlong param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_140189910(param_1,0);
  uVar2 = FUN_140189910(param_1,param_3,1);
  return (longlong)param_2 * (uVar2 / 6) + *(longlong *)(param_1 + 0x38) + lVar1;
}



/* 1401895c0  FUN_1401895c0  size=153 */

/* [analysis] engine; 153 bytes, 56 instrs, 15 branches; callers: 2, callees: 0 */

undefined8 FUN_1401895c0(undefined8 param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    if (param_2 == 1) {
      return 1;
    }
    if (param_2 == 2) {
      return 2;
    }
    if (param_2 == 3) {
      return 3;
    }
    if (param_2 == 4) {
      return 4;
    }
  }
  else if (param_3 == 2) {
    if (param_2 == 1) {
      return 5;
    }
    if (param_2 == 2) {
      return 6;
    }
    if (param_2 == 3) {
      return 7;
    }
    if (param_2 == 4) {
      return 8;
    }
  }
  else if (param_3 == 4) {
    if (param_2 == 1) {
      return 0xd;
    }
    if (param_2 == 2) {
      return 0xe;
    }
    if (param_2 == 3) {
      return 0xf;
    }
    if (param_2 == 4) {
      return 0x10;
    }
  }
  return 0;
}



/* 140189660  FUN_140189660  size=675 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 675 bytes, 182 instrs, 34 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

undefined1 FUN_140189660(void)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  ushort ****ppppuVar4;
  undefined1 uVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStackY_88 [32];
  ushort ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  uVar3 = FUN_140297ed0(local_30);
  FUN_14001a730(local_50,uVar3);
  iVar6 = 0;
  if (local_40 != 0) {
    lVar7 = 0;
    do {
      ppppuVar4 = (ushort ****)local_50;
      if (0xf < local_38) {
        ppppuVar4 = local_50[0];
      }
      cVar1 = *(char *)(lVar7 + (longlong)ppppuVar4);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar4 = (ushort ****)local_50;
      if (0xf < local_38) {
        ppppuVar4 = local_50[0];
      }
      *(char *)(lVar7 + (longlong)ppppuVar4) = cVar2;
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_40);
  }
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  ppppuVar4 = (ushort ****)local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if (local_40 == 3) {
    iVar6 = *(ushort *)ppppuVar4 - 0x6464;
    if (iVar6 == 0) {
      iVar6 = *(byte *)((longlong)ppppuVar4 + 2) - 0x73;
    }
    if (iVar6 == 0) {
      uVar5 = 1;
      goto LAB_140189888;
    }
  }
  ppppuVar4 = (ushort ****)local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if (local_40 == 3) {
    iVar6 = *(ushort *)ppppuVar4 - 0x6e70;
    if (iVar6 == 0) {
      iVar6 = *(byte *)((longlong)ppppuVar4 + 2) - 0x67;
    }
    if (iVar6 == 0) {
      uVar5 = 2;
      goto LAB_140189888;
    }
  }
  ppppuVar4 = (ushort ****)local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if (local_40 == 3) {
    iVar6 = *(ushort *)ppppuVar4 - 0x706a;
    if (iVar6 == 0) {
      iVar6 = *(byte *)((longlong)ppppuVar4 + 2) - 0x67;
    }
    if (iVar6 == 0) {
      uVar5 = 3;
      goto LAB_140189888;
    }
  }
  ppppuVar4 = (ushort ****)local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if ((local_40 == 4) && (*(int *)ppppuVar4 == 0x6765706a)) {
    uVar5 = 3;
  }
  else {
    ppppuVar4 = (ushort ****)local_50;
    if (0xf < local_38) {
      ppppuVar4 = local_50[0];
    }
    if (local_40 == 3) {
      iVar6 = *(ushort *)ppppuVar4 - 0x6974;
      if (iVar6 == 0) {
        iVar6 = *(byte *)((longlong)ppppuVar4 + 2) - 0x66;
      }
      if (iVar6 == 0) {
        uVar5 = 4;
        goto LAB_140189888;
      }
    }
    ppppuVar4 = (ushort ****)local_50;
    if (0xf < local_38) {
      ppppuVar4 = local_50[0];
    }
    if ((local_40 == 4) && (*(int *)ppppuVar4 == 0x66666974)) {
      uVar5 = 4;
    }
    else {
      ppppuVar4 = (ushort ****)local_50;
      if (0xf < local_38) {
        ppppuVar4 = local_50[0];
      }
      if (local_40 == 3) {
        iVar6 = *(ushort *)ppppuVar4 - 0x6774;
        if (iVar6 == 0) {
          iVar6 = *(byte *)((longlong)ppppuVar4 + 2) - 0x61;
        }
        if (iVar6 == 0) {
          uVar5 = 5;
          goto LAB_140189888;
        }
      }
      uVar5 = 0;
    }
  }
LAB_140189888:
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
    if (0xfff < local_38 + 1) {
      ppppuVar4 = (ushort ****)local_50[0][-1];
      if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)ppppuVar4))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar4);
  }
  return uVar5;
}



/* 140189910  FUN_140189910  size=458 */

/* [analysis] engine; 458 bytes, 117 instrs, 12 branches; callers: 12, callees: 0 */

ulonglong FUN_140189910(longlong param_1,byte param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  bool bVar12;
  int aiStack_dc [17];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  int local_78 [24];
  
  uVar2 = 1;
  uVar8 = (ulonglong)(*(uint *)(param_1 + 0x10) >> (param_2 & 0x3f));
  uVar9 = (ulonglong)(*(uint *)(param_1 + 0x14) >> (param_2 & 0x3f));
  if (-1 < *(int *)(param_1 + 0xc)) {
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  iVar1 = *(int *)(param_1 + 8);
  uVar6 = (ulonglong)(uVar2 >> (param_2 & 0x3f));
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  iVar11 = 0;
  lVar5 = 0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    if (iVar1 - 0x11U < 6) {
      lVar3 = (uVar9 + 3 >> 2) * (uVar8 + 3 >> 2);
    }
    else {
      lVar3 = uVar6 * uVar9 * uVar8;
    }
    lVar5 = lVar5 + lVar3;
    uVar7 = uVar9 >> 1;
    uVar10 = uVar6 >> 1;
    uVar4 = uVar8 >> 1;
    if (uVar10 + uVar7 + uVar4 == 0) break;
    bVar12 = 1 < uVar8;
    uVar8 = 1;
    if (bVar12) {
      uVar8 = uVar4;
    }
    bVar12 = 1 < uVar9;
    uVar9 = 1;
    if (bVar12) {
      uVar9 = uVar7;
    }
    bVar12 = 1 < uVar6;
    uVar6 = 1;
    if (bVar12) {
      uVar6 = uVar10;
    }
  }
  if (iVar1 - 0x11U < 6) {
    local_88 = 0x10;
    local_84 = 0x10;
    local_98 = 0x1000000008;
    uStack_90 = 0x800000008;
    if (0x10 < iVar1) {
      iVar11 = aiStack_dc[iVar1];
    }
    uVar8 = lVar5 * iVar11;
  }
  else {
    local_78[0] = 0;
    local_78[1] = 8;
    local_78[2] = 0x10;
    local_78[3] = 0x18;
    local_78[8] = 0x40;
    local_78[9] = 0x10;
    local_78[10] = 0x20;
    local_78[0xb] = 0x30;
    local_78[4] = 0x20;
    local_78[5] = 0x10;
    local_78[6] = 0x20;
    local_78[7] = 0x30;
    local_78[0x10] = 0x80;
    local_78[0x11] = 4;
    local_78[0x12] = 8;
    local_78[0x13] = 4;
    local_78[0xc] = 0x40;
    local_78[0xd] = 0x20;
    local_78[0xe] = 0x40;
    local_78[0xf] = 0x60;
    local_78[0x14] = 4;
    local_78[0x15] = 8;
    local_78[0x16] = 8;
    uVar8 = (ulonglong)(lVar5 * local_78[iVar1]) >> 3;
  }
  if (*(uint *)(param_1 + 0x18) == 0) {
    uVar8 = uVar8 * 6;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    uVar8 = *(uint *)(param_1 + 0x18) * uVar8;
  }
  return uVar8;
}



/* 140189ae0  FUN_140189ae0  size=89 */

/* [analysis] engine; 89 bytes, 30 instrs, 3 branches; callers: 2, callees: 0 */

int FUN_140189ae0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    uVar1 = *(uint *)(param_1 + 0x18);
  }
  uVar4 = *(uint *)(param_1 + 0x14) >> 1;
  iVar5 = 1;
  uVar1 = uVar1 >> 1;
  uVar3 = *(uint *)(param_1 + 0x10) >> 1;
  iVar2 = uVar1 + uVar4 + uVar3;
  while (iVar2 != 0) {
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    uVar4 = uVar4 >> 1;
    uVar1 = uVar1 >> 1;
    iVar5 = iVar5 + 1;
    uVar3 = uVar3 >> 1;
    iVar2 = uVar1 + uVar4 + uVar3;
  }
  return iVar5;
}



/* 140189b40  FUN_140189b40  size=57 */

/* [analysis] engine; 57 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

undefined4 FUN_140189b40(undefined8 param_1,int param_2)

{
  undefined4 auStack_6c [17];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0x10;
  local_14 = 0x10;
  local_28 = 0x1000000008;
  uStack_20 = 0x800000008;
  if (param_2 < 0x11) {
    return 0;
  }
  return auStack_6c[param_2];
}



/* 140189b80  FUN_140189b80  size=104 */

/* [analysis] engine; 104 bytes, 19 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 FUN_140189b80(undefined8 param_1,int param_2)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_68 = 0x800000000;
  uStack_60 = 0x1800000010;
  local_48 = 0x1000000040;
  uStack_40 = 0x3000000020;
  local_58 = 0x1000000020;
  uStack_50 = 0x3000000020;
  local_28 = 0x400000080;
  uStack_20 = 0x400000008;
  local_38 = 0x2000000040;
  uStack_30 = 0x6000000040;
  local_18 = 4;
  local_14 = 8;
  local_10 = 8;
  return *(undefined4 *)((longlong)&local_68 + (longlong)param_2 * 4);
}



/* 140189c20  FUN_140189c20  size=80 */

/* [analysis] engine; 80 bytes, 16 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 FUN_140189c20(undefined8 param_1,int param_2)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_68 = 0x100000000;
  uStack_60 = 0x300000002;
  local_58 = 0x100000004;
  uStack_50 = 0x300000002;
  local_48 = 0x100000004;
  uStack_40 = 0x300000002;
  local_38 = 0x100000004;
  uStack_30 = 0x300000002;
  local_28 = 0x100000004;
  uStack_20 = 0x300000002;
  local_18 = 4;
  local_14 = 4;
  local_10 = 4;
  return *(undefined4 *)((longlong)&local_68 + (longlong)param_2 * 4);
}



/* 140189c80  FUN_140189c80  size=234 */

/* [analysis] engine; 234 bytes, 51 instrs, 4 branches; callers: 7, callees: 0 */

void FUN_140189c80(longlong param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_68 [26];
  
  iVar1 = *(int *)(param_1 + 8);
  local_68[0] = 0;
  local_68[1] = 1;
  local_68[2] = 2;
  local_68[3] = 3;
  local_68[4] = 4;
  local_68[5] = 1;
  local_68[6] = 2;
  local_68[7] = 3;
  local_68[8] = 4;
  local_68[9] = 1;
  local_68[10] = 2;
  local_68[0xb] = 3;
  local_68[0xc] = 4;
  local_68[0xd] = 1;
  local_68[0xe] = 2;
  local_68[0xf] = 3;
  local_68[0x10] = 4;
  local_68[0x11] = 1;
  local_68[0x12] = 2;
  local_68[0x13] = 3;
  local_68[0x14] = 4;
  local_68[0x15] = 4;
  local_68[0x16] = 4;
  *(char *)(param_1 + 0x1d) = (char)local_68[iVar1];
  if (iVar1 < 5) {
    uVar2 = 1;
  }
  else if (iVar1 < 0xd) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
    if (iVar1 < 0x11) {
      uVar2 = 4;
    }
  }
  *(undefined1 *)(param_1 + 0x1e) = uVar2;
  local_68[0] = 0;
  local_68[1] = 8;
  local_68[2] = 0x10;
  local_68[3] = 0x18;
  local_68[8] = 0x40;
  local_68[9] = 0x10;
  local_68[10] = 0x20;
  local_68[0xb] = 0x30;
  local_68[4] = 0x20;
  local_68[5] = 0x10;
  local_68[6] = 0x20;
  local_68[7] = 0x30;
  local_68[0x10] = 0x80;
  local_68[0x11] = 4;
  local_68[0x12] = 8;
  local_68[0x13] = 4;
  local_68[0xc] = 0x40;
  local_68[0xd] = 0x20;
  local_68[0xe] = 0x40;
  local_68[0xf] = 0x60;
  local_68[0x14] = 4;
  local_68[0x15] = 8;
  local_68[0x16] = 8;
  *(char *)(param_1 + 0x1f) = (char)((int)(local_68[iVar1] + (local_68[iVar1] >> 0x1f & 7U)) >> 3);
  return;
}



/* 140189d70  FUN_140189d70  size=86 */

/* [analysis] engine; 86 bytes, 21 instrs, 1 branches; callers: 1, callees: 2 */

void FUN_140189d70(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 3) = 1;
  *(undefined4 *)(param_1 + 1) = 4;
  FUN_140189c80();
  iVar2 = FUN_140189ae0(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_140189ae0(param_1);
    *(undefined1 *)((longlong)param_1 + 0x1c) = uVar1;
    *param_1 = 0;
    return;
  }
  *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
  *param_1 = 0;
  return;
}



/* 140189dd0  FUN_140189dd0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140189dd0(undefined8 *param_1)

{
  FUN_1402e58f0(param_1 + 4);
  *param_1 = 0;
  return;
}



/* 140189e30  FUN_140189e30  size=131 */

/* [analysis] engine; 131 bytes, 37 instrs, 4 branches; callers: 2, callees: 3 */

void FUN_140189e30(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  FUN_1402e58f0(param_1 + 4);
  *param_1 = 0;
  plVar4 = (longlong *)param_1[0x1a];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_140297ba0(param_1 + 8);
  }
  FUN_14001b7b0(param_1 + 8);
  return;
}



/* 140189ec0  FUN_140189ec0  size=443 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 443 bytes, 84 instrs, 3 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 4, callees: 0 */

undefined8 * FUN_140189ec0(undefined8 *param_1)

{
  longlong lVar1;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = DAT_140d946d8;
  param_1[0x10] = DAT_140d946d8;
  param_1[0x13] = 0;
  param_1[0x14] = 0x27ff;
  *(undefined4 *)(param_1 + 0x15) = 0xffffffff;
  param_1[0x11] = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 1;
  *param_1 = 0;
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar1 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
  }
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar1 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
  }
  lVar1 = param_1[6];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar1 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}



/* 14018a080  FUN_14018a080  size=913 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 913 bytes, 207 instrs, 41 branches; callers: 1, callees: 2 */

void FUN_14018a080(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  longlong lVar7;
  uint *puVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  longlong *plVar18;
  longlong *plVar19;
  int iVar20;
  
  cVar5 = DAT_1419fc2e9;
  cVar4 = DAT_1419fc249;
  cVar3 = DAT_1419fc1a9;
  cVar2 = DAT_1419fc109;
  cVar1 = DAT_1419fc069;
  if (DAT_1419fc068 == '\0') {
    DAT_1419fc069 = '\0';
  }
  if (cVar1 == '\0') {
    if (DAT_1419fc108 == '\0') {
      DAT_1419fc109 = '\0';
    }
    if (cVar2 == '\0') {
      if (DAT_1419fc1a8 == '\0') {
        DAT_1419fc1a9 = '\0';
      }
      if (cVar3 == '\0') {
        if (DAT_1419fc248 == '\0') {
          DAT_1419fc249 = '\0';
        }
        if (cVar4 == '\0') {
          if (DAT_1419fc2e8 == '\0') {
            DAT_1419fc2e9 = '\0';
          }
          if (cVar5 == '\0') goto LAB_14018a11b;
        }
      }
    }
  }
  FUN_14018b850();
LAB_14018a11b:
  plVar18 = &DAT_14082c1b8;
  iVar15 = 0;
  iVar16 = 0;
  _DAT_14082bd58 = 0;
  iVar20 = 0;
  piVar11 = &DAT_14082bd3c;
  uVar17 = DAT_14082bd34;
  if (0 < (int)DAT_14082bd34) {
    piVar12 = &DAT_14082bd3c;
    plVar19 = &DAT_14082c1b8;
    do {
      if ((DAT_14082bd54 <= iVar16) || (DAT_14082bd50 <= iVar15)) break;
      iVar10 = 0;
      if (0 < *piVar12) {
        lVar14 = 0;
        do {
          if ((DAT_14082bd54 <= iVar16) || (DAT_14082bd50 <= iVar15)) break;
          lVar9 = *plVar19 + lVar14;
          if (((*(byte *)(lVar9 + 0x1e38) & 0x40) != 0) &&
             ((((*(uint *)(lVar9 + 0x1dfc) & *(uint *)(lVar9 + 0x1df8) & *(uint *)(lVar9 + 0x1dec) &
                 *(uint *)(lVar9 + 0x1de8) & *(uint *)(lVar9 + 0x1de4) & *(uint *)(lVar9 + 0x1de0) &
                 *(uint *)(lVar9 + 0x1dd4) & *(uint *)(lVar9 + 0x1dd0)) != 0xffffffff ||
               ((*(ulonglong *)(lVar9 + 0x1df0) & *(ulonglong *)(lVar9 + 0x1dd8)) !=
                0xffffffffffffffff)) || (*(int *)(lVar9 + 0x1e00) != 0)))) {
            lVar7 = 0;
            pbVar6 = (byte *)(lVar9 + 0x1758);
            do {
              if ((*pbVar6 & 2) != 0) {
                iVar16 = FUN_14032ae20();
                iVar16 = DAT_14082bd5c + iVar16;
                _DAT_14082bd58 = CONCAT44(iVar16,DAT_14082bd58);
                iVar15 = DAT_14082bd58;
                if (0 < iVar16) {
                  iVar15 = DAT_14082bd58 + 1;
                  _DAT_14082bd58 = CONCAT44(iVar16,iVar15);
                }
                break;
              }
              lVar7 = lVar7 + 1;
              pbVar6 = pbVar6 + 0xe0;
            } while (lVar7 < 6);
          }
          iVar10 = iVar10 + 1;
          lVar14 = lVar14 + 0x1e40;
        } while (iVar10 < *piVar12);
        uVar17 = DAT_14082bd34;
      }
      iVar20 = iVar20 + 1;
      piVar12 = piVar12 + 1;
      plVar19 = plVar19 + 1;
    } while (iVar20 < (int)uVar17);
  }
  iVar16 = 0;
  iVar15 = 0;
  if (0 < (int)uVar17) {
    plVar19 = &DAT_14082c1b8;
    uVar13 = (ulonglong)uVar17;
    piVar12 = &DAT_14082bd3c;
    do {
      lVar14 = (longlong)*piVar12;
      if (0 < lVar14) {
        puVar8 = (uint *)(*plVar19 + 0x1dfc);
        do {
          if (((puVar8[0xf] & 0x40) != 0) &&
             (((((puVar8[-0xb] & puVar8[-10] & puVar8[-7] & puVar8[-6] & puVar8[-5] & puVar8[-4] &
                  puVar8[-1] & *puVar8) != 0xffffffff ||
                ((*(ulonglong *)(puVar8 + -9) & *(ulonglong *)(puVar8 + -3)) != 0xffffffffffffffff))
               || (puVar8[1] != 0)) && (iVar16 = iVar16 + 1, (puVar8[0xf] & 0x10) != 0)))) {
            iVar15 = iVar15 + 1;
          }
          puVar8 = puVar8 + 0x790;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      piVar12 = piVar12 + 1;
      plVar19 = plVar19 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  DAT_14082bd60 = iVar16 <= iVar15;
  if ((iVar16 <= iVar15) && (iVar15 = 0, 0 < (int)uVar17)) {
    do {
      iVar16 = 0;
      if (0 < *piVar11) {
        lVar14 = 0;
        do {
          lVar9 = *plVar18 + lVar14;
          if ((*(byte *)(lVar9 + 0x1e39) & 2) != 0) {
            *(byte *)(lVar9 + 0x1758) = *(byte *)(lVar9 + 0x1758) | 2;
            *(byte *)(lVar9 + 0x1838) = *(byte *)(lVar9 + 0x1838) | 2;
            *(byte *)(lVar9 + 0x1918) = *(byte *)(lVar9 + 0x1918) | 2;
            *(byte *)(lVar9 + 0x19f8) = *(byte *)(lVar9 + 0x19f8) | 2;
            *(byte *)(lVar9 + 0x1ad8) = *(byte *)(lVar9 + 0x1ad8) | 2;
            *(byte *)(lVar9 + 0x1bb8) = *(byte *)(lVar9 + 0x1bb8) | 2;
            *(undefined4 *)(lVar9 + 0x166c) = 0;
            *(byte *)(lVar9 + 0x1e38) = *(byte *)(lVar9 + 0x1e38) & 0xef | 8;
            *(undefined4 *)(lVar9 + 0x1cf4) = DAT_140855110;
            *(byte *)(lVar9 + 0x1e39) = *(byte *)(lVar9 + 0x1e39) & 0xfd;
          }
          iVar16 = iVar16 + 1;
          lVar14 = lVar14 + 0x1e40;
        } while (iVar16 < *piVar11);
        uVar17 = DAT_14082bd34;
      }
      iVar15 = iVar15 + 1;
      plVar18 = plVar18 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar15 < (int)uVar17);
  }
  return;
}



/* 14018a420  FUN_14018a420  size=700 */

/* [analysis] engine; 700 bytes, 138 instrs, 21 branches; callers: 3, callees: 0 */

void FUN_14018a420(undefined8 param_1,int param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  int iVar14;
  
  if (param_3 == 0) {
    return;
  }
  if (param_2 == -1) {
    return;
  }
  lVar12 = (ulonglong)(ushort)param_2 * 0x1e40 + (&DAT_14082c1b8)[(longlong)param_2 >> 0x10];
  if (lVar12 == 0) {
    return;
  }
  uVar10 = *(uint *)(lVar12 + 0x1668) | 0x8000;
  if ((*(uint *)(param_3 + 0xac) & 0x1000000) == 0) {
    uVar10 = *(uint *)(lVar12 + 0x1668) & 0xffff7fff;
  }
  *(uint *)(lVar12 + 0x1668) = uVar10;
  puVar3 = PTR_DAT_14075eba8;
  pcVar6 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar6 = DAT_141a00290;
  }
  if (*pcVar6 == '\0') {
    piVar7 = &DAT_140d8dff8;
    if (DAT_140d8dff0 != (int *)0x0) {
      piVar7 = DAT_140d8dff0;
    }
    iVar14 = *piVar7;
  }
  else {
    iVar14 = DAT_140d8dfdc;
  }
  if (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0) {
    iVar14 = 1;
  }
  if ((*(char *)(DAT_14080b510 + 0x1d54) != '\0') && (2 < iVar14)) {
    iVar14 = 2;
  }
  *(byte *)(lVar12 + 0x1e38) = *(byte *)(lVar12 + 0x1e38) & 0xdf;
  pbVar13 = (byte *)(lVar12 + 0x1758);
  lVar11 = 0;
  lVar9 = lVar11;
  if (iVar14 < 4) {
    lVar9 = 0x20;
  }
  lVar8 = 0;
  *(byte *)(lVar12 + 0x1e38) = *(byte *)(lVar12 + 0x1e38) | (byte)lVar9;
  pbVar5 = pbVar13;
  do {
    if ((*pbVar5 & 2) != 0) {
      if (iVar14 < 3) goto LAB_14018a5c0;
      break;
    }
    lVar8 = lVar8 + 1;
    pbVar5 = pbVar5 + 0xe0;
  } while (lVar8 < 6);
  if (((iVar14 < 3) &&
      (ABS(*(double *)(puVar3 + 0x1780)) <= 10.0 && ABS(*(double *)(puVar3 + 0x1780)) != 10.0)) &&
     (*(int *)(param_3 + 0xa0) == *(int *)(lVar12 + 0x1e00))) {
    lVar8 = DAT_1408550d8 - *(longlong *)(lVar12 + 0x1ce8);
    lVar9 = -lVar8;
    if (lVar9 < 0) {
      lVar9 = lVar8;
    }
    lVar8 = 500;
    if (iVar14 < 2) {
      lVar8 = 2000;
    }
    if (lVar9 < lVar8) goto LAB_14018a5c0;
  }
  *(byte *)(lVar12 + 0x1e39) = *(byte *)(lVar12 + 0x1e39) | 2;
LAB_14018a5c0:
  do {
    if ((*pbVar13 & 2) != 0) goto LAB_14018a5ea;
    lVar11 = lVar11 + 1;
    pbVar13 = pbVar13 + 0xe0;
  } while (lVar11 < 6);
  if ((*(char *)(lVar12 + 0x1e38) < '\0') || ((*(byte *)(lVar12 + 0x1e39) & 2) != 0)) {
LAB_14018a5ea:
    uVar2 = *(undefined8 *)(param_3 + 0x954);
    *(undefined8 *)(lVar12 + 0x1ca0) = *(undefined8 *)(param_3 + 0x94c);
    *(undefined8 *)(lVar12 + 0x1ca8) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x964);
    *(undefined8 *)(lVar12 + 0x1cb0) = *(undefined8 *)(param_3 + 0x95c);
    *(undefined8 *)(lVar12 + 0x1cb8) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x974);
    *(undefined8 *)(lVar12 + 0x1cc0) = *(undefined8 *)(param_3 + 0x96c);
    *(undefined8 *)(lVar12 + 0x1cc8) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x92c);
    *(undefined8 *)(lVar12 + 0x1cd0) = *(undefined8 *)(param_3 + 0x924);
    *(undefined8 *)(lVar12 + 0x1cd8) = uVar2;
    *(longlong *)(lVar12 + 0x1ce8) = DAT_1408550d8;
    uVar4 = DAT_140855110;
    *(byte *)(lVar12 + 0x1e38) = *(byte *)(lVar12 + 0x1e38) & 0x7f;
    *(undefined4 *)(lVar12 + 0x1cf4) = uVar4;
  }
  iVar14 = *(int *)(lVar12 + 0x1cfc);
  if (iVar14 != -1) {
    uVar2 = *(undefined8 *)(param_3 + 0x954);
    lVar9 = (ulonglong)(ushort)iVar14 * 0x1e40;
    lVar12 = (&DAT_14082c1b8)[(longlong)iVar14 >> 0x10];
    puVar1 = (undefined8 *)(lVar12 + 0x1ca0 + lVar9);
    *puVar1 = *(undefined8 *)(param_3 + 0x94c);
    puVar1[1] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x964);
    puVar1 = (undefined8 *)(lVar12 + 0x1cb0 + lVar9);
    *puVar1 = *(undefined8 *)(param_3 + 0x95c);
    puVar1[1] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x974);
    puVar1 = (undefined8 *)(lVar12 + 0x1cc0 + lVar9);
    *puVar1 = *(undefined8 *)(param_3 + 0x96c);
    puVar1[1] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x92c);
    puVar1 = (undefined8 *)(lVar12 + 0x1cd0 + lVar9);
    *puVar1 = *(undefined8 *)(param_3 + 0x924);
    puVar1[1] = uVar2;
    *(longlong *)(lVar12 + 0x1ce8 + lVar9) = DAT_1408550d8;
    *(undefined4 *)(lVar12 + 0x1cf4 + lVar9) = DAT_140855110;
  }
  return;
}



/* 14018a6f0  FUN_14018a6f0  size=749 */

/* [analysis] engine; 749 bytes, 158 instrs, 22 branches; callers: 2, callees: 2 */

void FUN_14018a6f0(longlong param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,char param_6)

{
  undefined8 *puVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar8;
  byte *pbVar9;
  longlong lVar10;
  char *pcVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  byte *pbVar16;
  longlong lVar17;
  int iVar18;
  
  puVar5 = PTR_DAT_14075eba8;
  if (param_2 == -1) {
    return;
  }
  lVar15 = (ulonglong)(ushort)param_2 * 0x1e40 +
           *(longlong *)(param_1 + 0x488 + ((longlong)param_2 >> 0x10) * 8);
  if (lVar15 == 0) {
    return;
  }
  pcVar11 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar11 = DAT_141a00290;
  }
  if (*pcVar11 == '\0') {
    piVar12 = &DAT_140d8dec8;
    if (DAT_140d8dec0 != (int *)0x0) {
      piVar12 = DAT_140d8dec0;
    }
    iVar18 = *piVar12;
  }
  else {
    iVar18 = DAT_140d8deac;
  }
  if (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0) {
    iVar18 = 1;
  }
  if ((*(char *)(DAT_14080b510 + 0x1d54) != '\0') && (2 < iVar18)) {
    iVar18 = 2;
  }
  *(byte *)(lVar15 + 0x1e38) = *(byte *)(lVar15 + 0x1e38) & 0xdf;
  pbVar16 = (byte *)(lVar15 + 0x1758);
  lVar17 = 0;
  bVar7 = 0;
  if (iVar18 < 4) {
    bVar7 = 0x20;
  }
  lVar13 = 0;
  *(byte *)(lVar15 + 0x1e38) = *(byte *)(lVar15 + 0x1e38) | bVar7;
  pbVar9 = pbVar16;
  do {
    if ((*pbVar9 & 2) != 0) {
      if (iVar18 < 3) goto LAB_14018a8d2;
      break;
    }
    lVar13 = lVar13 + 1;
    pbVar9 = pbVar9 + 0xe0;
  } while (lVar13 < 6);
  if (((2 < iVar18) ||
      (10.0 < ABS(*(double *)(puVar5 + 0x1780)) || ABS(*(double *)(puVar5 + 0x1780)) == 10.0)) ||
     (cVar8 = FUN_1401c4100(param_3,lVar15 + 0x1dd0), cVar8 == '\0')) {
    uVar3 = param_3[1];
    *(undefined8 *)(lVar15 + 0x1dd0) = *param_3;
    *(undefined8 *)(lVar15 + 0x1dd8) = uVar3;
    uVar3 = param_3[3];
    *(undefined8 *)(lVar15 + 0x1de0) = param_3[2];
    *(undefined8 *)(lVar15 + 0x1de8) = uVar3;
    uVar3 = param_3[4];
    uVar4 = param_3[5];
    *(undefined4 *)(lVar15 + 0x1e00) = 0;
    *(undefined8 *)(lVar15 + 0x1df0) = uVar3;
    *(undefined8 *)(lVar15 + 0x1df8) = uVar4;
  }
  else {
    lVar13 = 1000;
    if (iVar18 < 2) {
      lVar13 = 5000;
    }
    dVar2 = (double)FUN_140440450(param_4,lVar15 + 0x1ca0);
    if ((param_6 != '\0') && (500.0 <= dVar2 / 3.240779289444365e-14)) {
      lVar13 = 200;
    }
    lVar14 = DAT_1408550d8 - *(longlong *)(lVar15 + 0x1ce8);
    lVar10 = -lVar14;
    if (lVar10 < 0) {
      lVar10 = lVar14;
    }
    if (lVar10 < lVar13) goto LAB_14018a8d2;
  }
  *(byte *)(lVar15 + 0x1e39) = *(byte *)(lVar15 + 0x1e39) | 2;
LAB_14018a8d2:
  do {
    if ((*pbVar16 & 2) != 0) goto LAB_14018a8fe;
    lVar17 = lVar17 + 1;
    pbVar16 = pbVar16 + 0xe0;
  } while (lVar17 < 6);
  if ((*(char *)(lVar15 + 0x1e38) < '\0') || ((*(byte *)(lVar15 + 0x1e39) & 2) != 0)) {
LAB_14018a8fe:
    uVar3 = param_4[1];
    *(undefined8 *)(lVar15 + 0x1ca0) = *param_4;
    *(undefined8 *)(lVar15 + 0x1ca8) = uVar3;
    uVar3 = param_4[3];
    *(undefined8 *)(lVar15 + 0x1cb0) = param_4[2];
    *(undefined8 *)(lVar15 + 0x1cb8) = uVar3;
    uVar3 = param_4[5];
    *(undefined8 *)(lVar15 + 0x1cc0) = param_4[4];
    *(undefined8 *)(lVar15 + 0x1cc8) = uVar3;
    uVar3 = param_5[1];
    *(undefined8 *)(lVar15 + 0x1cd0) = *param_5;
    *(undefined8 *)(lVar15 + 0x1cd8) = uVar3;
    *(longlong *)(lVar15 + 0x1ce8) = DAT_1408550d8;
    uVar6 = DAT_140855110;
    *(byte *)(lVar15 + 0x1e38) = *(byte *)(lVar15 + 0x1e38) & 0x7f;
    *(undefined4 *)(lVar15 + 0x1cf4) = uVar6;
  }
  iVar18 = *(int *)(lVar15 + 0x1cfc);
  if (iVar18 != -1) {
    uVar3 = param_4[1];
    lVar17 = (ulonglong)(ushort)iVar18 * 0x1e40;
    lVar15 = *(longlong *)(param_1 + 0x488 + ((longlong)iVar18 >> 0x10) * 8);
    puVar1 = (undefined8 *)(lVar15 + 0x1ca0 + lVar17);
    *puVar1 = *param_4;
    puVar1[1] = uVar3;
    uVar3 = param_4[3];
    puVar1 = (undefined8 *)(lVar15 + 0x1cb0 + lVar17);
    *puVar1 = param_4[2];
    puVar1[1] = uVar3;
    uVar3 = param_4[5];
    puVar1 = (undefined8 *)(lVar15 + 0x1cc0 + lVar17);
    *puVar1 = param_4[4];
    puVar1[1] = uVar3;
    uVar3 = param_5[1];
    puVar1 = (undefined8 *)(lVar15 + 0x1cd0 + lVar17);
    *puVar1 = *param_5;
    puVar1[1] = uVar3;
    *(longlong *)(lVar15 + 0x1ce8 + lVar17) = DAT_1408550d8;
    *(undefined4 *)(lVar15 + 0x1cf4 + lVar17) = DAT_140855110;
  }
  return;
}



/* 14018a9f0  FUN_14018a9f0  size=1191 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1191 bytes, 269 instrs, 27 branches; api: FUN_14014aa00; callers: 1, callees:
   7 */

void FUN_14018a9f0(undefined8 param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStackY_138 [32];
  float local_f8;
  longlong local_f0 [3];
  ulonglong local_d8;
  ulonglong local_d0;
  
  iVar7 = DAT_14082bd3c;
  local_d0 = DAT_140759980 ^ (ulonglong)auStackY_138;
  iVar2 = 0x40;
  if (3000 < DAT_1407fba58) {
    iVar2 = 0x80;
  }
  fVar11 = (float)iVar2;
  fVar13 = fVar11 * 4.0;
  fVar12 = fVar11 * 3.0;
  fVar14 = (float)DAT_1407fba5c;
  pcVar3 = &DAT_140e7f7b0;
  if (DAT_140e7f7a8 != (char *)0x0) {
    pcVar3 = DAT_140e7f7a8;
  }
  if (*pcVar3 != '\0') {
    fVar14 = fVar14 - (fVar11 * 0.5 + fVar12);
  }
  pcVar3 = &DAT_140e7fa98;
  if (DAT_140e7fa90 != (char *)0x0) {
    pcVar3 = DAT_140e7fa90;
  }
  if (*pcVar3 != '\0') {
    if ((float)DAT_14082bd3c < 0.0) {
      fVar11 = (float)FUN_1405eeca0();
    }
    else {
      fVar11 = SQRT((float)DAT_14082bd3c);
    }
    iVar2 = 1;
    if (1 < (int)fVar11) {
      iVar2 = (int)fVar11;
    }
    uVar10 = (longlong)iVar7 / (longlong)iVar2 & 0xffffffff;
    iVar7 = 0;
    if (0 < DAT_14082bd34) {
      plVar9 = &DAT_14082c1b8;
      piVar6 = &DAT_14082bd3c;
      iVar2 = DAT_14082bd34;
      fVar14 = fVar14 + fVar12 * 2.25;
      do {
        iVar5 = 0;
        if (0 < *piVar6) {
          lVar8 = 0;
          do {
            local_f8 = fVar14 - (float)(iVar5 / (int)uVar10 + 2) * fVar12 * 1.125;
            if (param_2 == '\0') {
              if (DAT_140e7fb98 == (int *)0x0) {
                iVar2 = DAT_140e7fba0;
              }
              else {
                iVar2 = *DAT_140e7fb98;
              }
              lVar1 = *plVar9;
              if (iVar2 == 0) {
                lVar4 = (longlong)iVar5 * 0x1e40 + lVar1;
              }
              else if (iVar2 == 1) {
                lVar4 = *(longlong *)(lVar8 + 0x1c90 + lVar1);
              }
              else {
                if (iVar2 != 2) {
                  FUN_140308120((longlong)iVar5 * 0x1e40 + lVar1 + 0x1bc0,lVar1 + 0x1bc0,
                                local_f8 - fVar12,fVar12);
                  goto LAB_14018add4;
                }
                lVar4 = *(longlong *)(lVar8 + 0x1c98 + lVar1);
              }
              FUN_1403074f0(lVar4,lVar1,local_f8,fVar13);
            }
            else if ((*(byte *)(lVar8 + 0x1e38 + *plVar9) & 0x40) != 0) {
              FUN_140435430(local_f0,*plVar9 + (longlong)iVar5 * 0x1e40 + 0x1e08);
              FUN_140207370(&DAT_14087a0c0);
              if (7 < local_d8) {
                if ((0xfff < local_d8 * 2 + 2) &&
                   (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
LAB_14018add4:
            iVar5 = iVar5 + 1;
            lVar8 = lVar8 + 0x1e40;
          } while (iVar5 < *piVar6);
          iVar2 = DAT_14082bd34;
        }
        fVar13 = fVar13 * 0.5;
        fVar12 = fVar12 * 0.5;
        uVar10 = (ulonglong)(uint)((int)uVar10 * 2);
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
        plVar9 = plVar9 + 1;
        fVar14 = local_f8;
      } while (iVar7 < iVar2);
    }
  }
  return;
}



/* 14018aea0  FUN_14018aea0  size=1188 */

/* [analysis] engine; 1188 bytes, 276 instrs, 28 branches; callers: 1, callees: 4 */

void FUN_14018aea0(char *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_1[0x4d0] != '\0') {
    piVar7 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar7 = DAT_140e64010;
    }
    lVar4 = 0x188;
    if (*piVar7 != 1) {
      lVar4 = 0x58;
    }
    piVar8 = *(int **)(param_1 + lVar4);
    if (piVar8 == (int *)0x0) {
      lVar4 = 400;
      if (*piVar7 != 1) {
        lVar4 = 0x60;
      }
      piVar8 = (int *)(param_1 + lVar4);
    }
    pcVar5 = *(char **)(param_1 + 0x3a0);
    iVar2 = *piVar8;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = param_1 + 0x3a8;
    }
    uVar13 = 0x2002;
    if (*pcVar5 == '\0') {
      uVar13 = 2;
    }
    uVar6 = 0;
    if (0 < iVar2) {
      uVar6 = 0x200;
    }
    pcVar5 = *(char **)(param_1 + 0x2a8);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = param_1 + 0x2b0;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    uVar12 = -(uint)(*pcVar5 != '\0') & 0x100;
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      lVar4 = 0;
      do {
        FUN_140307070(*(longlong *)(param_1 + 0x488) + (longlong)iVar9 * 0x1e40,iVar3,iVar3,
                      uVar12 | uVar13 | 0xc0,uVar6 | uVar13 | 1,iVar2);
        FUN_140306fb0(*(longlong *)(param_1 + 0x488) + (longlong)iVar9 * 0x1e40);
        pbVar1 = (byte *)(*(longlong *)(param_1 + 0x488) + 0x1e39 + lVar4);
        *pbVar1 = *pbVar1 | 2;
        if (*param_1 != '\0') {
          lVar11 = *(longlong *)(param_1 + 0x4a0) + lVar4;
          iVar10 = 1;
          if (1 < iVar3 / 2) {
            iVar10 = iVar3 / 2;
          }
          if ((((iVar10 != *(int *)(lVar11 + 0x16d4)) || (iVar10 != *(int *)(lVar11 + 0x16d8))) ||
              ((uVar13 | 0x1c0) != *(uint *)(lVar11 + 0x1668))) ||
             ((*(int *)(lVar11 + 0x1be8) != 0 || (*(int *)(lVar11 + 0x1bd0) != 0)))) {
            FUN_1403060e0(lVar11);
            FUN_140306780(lVar11,iVar10,iVar10,uVar13 | 0x1c0,0,0);
          }
        }
        iVar9 = iVar9 + 1;
        lVar4 = lVar4 + 0x1e40;
      } while (iVar9 < *(int *)(param_1 + 0xc));
    }
    iVar9 = 0;
    iVar3 = iVar3 / 2;
    if (0 < *(int *)(param_1 + 0x10)) {
      lVar4 = 0;
      do {
        FUN_140307070(*(longlong *)(param_1 + 0x490) + (longlong)iVar9 * 0x1e40,iVar3,iVar3,
                      uVar12 | uVar13 | 0xc0,uVar6 | uVar13 | 1,iVar2);
        FUN_140306fb0(*(longlong *)(param_1 + 0x490) + (longlong)iVar9 * 0x1e40);
        pbVar1 = (byte *)(lVar4 + 0x1e39 + *(longlong *)(param_1 + 0x490));
        *pbVar1 = *pbVar1 | 2;
        if (*param_1 != '\0') {
          lVar11 = *(longlong *)(param_1 + 0x4a8) + lVar4;
          iVar10 = 1;
          if (1 < iVar3 / 2) {
            iVar10 = iVar3 / 2;
          }
          if (((iVar10 != *(int *)(lVar11 + 0x16d4)) || (iVar10 != *(int *)(lVar11 + 0x16d8))) ||
             (((uVar13 | 0x1c0) != *(uint *)(lVar11 + 0x1668) ||
              ((*(int *)(lVar11 + 0x1be8) != 0 || (*(int *)(lVar11 + 0x1bd0) != 0)))))) {
            FUN_1403060e0(lVar11);
            FUN_140306780(lVar11,iVar10,iVar10,uVar13 | 0x1c0,0,0);
          }
        }
        iVar9 = iVar9 + 1;
        lVar4 = lVar4 + 0x1e40;
      } while (iVar9 < *(int *)(param_1 + 0x10));
    }
    iVar9 = 0;
    iVar3 = iVar3 / 2;
    if (0 < *(int *)(param_1 + 0x14)) {
      lVar4 = 0;
      do {
        FUN_140307070(*(longlong *)(param_1 + 0x498) + (longlong)iVar9 * 0x1e40,iVar3,iVar3,
                      uVar12 | uVar13 | 0xc0,uVar6 | uVar13 | 1,iVar2);
        FUN_140306fb0(*(longlong *)(param_1 + 0x498) + (longlong)iVar9 * 0x1e40);
        pbVar1 = (byte *)(*(longlong *)(param_1 + 0x498) + 0x1e39 + lVar4);
        *pbVar1 = *pbVar1 | 2;
        if (*param_1 != '\0') {
          lVar11 = *(longlong *)(param_1 + 0x4b0) + lVar4;
          iVar10 = 1;
          if (1 < iVar3 / 2) {
            iVar10 = iVar3 / 2;
          }
          if ((((iVar10 != *(int *)(lVar11 + 0x16d4)) || (iVar10 != *(int *)(lVar11 + 0x16d8))) ||
              ((uVar13 | 0x1c0) != *(uint *)(lVar11 + 0x1668))) ||
             ((*(int *)(lVar11 + 0x1be8) != 0 || (*(int *)(lVar11 + 0x1bd0) != 0)))) {
            FUN_1403060e0(lVar11);
            FUN_140306780(lVar11,iVar10,iVar10,uVar13 | 0x1c0,0,0);
          }
        }
        iVar9 = iVar9 + 1;
        lVar4 = lVar4 + 0x1e40;
      } while (iVar9 < *(int *)(param_1 + 0x14));
    }
  }
  return;
}



/* 14018b350  FUN_14018b350  size=1161 */

/* [analysis] engine; 1161 bytes, 273 instrs, 26 branches; callers: 1, callees: 4 */

void FUN_14018b350(void)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  
  iVar2 = DAT_14082bd48;
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  piVar3 = DAT_14082beb8;
  if (*piVar5 != 1) {
    piVar3 = DAT_14082bd88;
  }
  if (piVar3 == (int *)0x0) {
    iVar8 = DAT_14082bec0;
    if (*piVar5 != 1) {
      iVar8 = DAT_14082bd90;
    }
  }
  else {
    iVar8 = *piVar3;
  }
  pcVar6 = &DAT_14082c0d8;
  if (DAT_14082c0d0 != (char *)0x0) {
    pcVar6 = DAT_14082c0d0;
  }
  uVar9 = 0x2002;
  if (*pcVar6 == '\0') {
    uVar9 = 2;
  }
  uVar14 = 0;
  if (0 < iVar8) {
    uVar14 = 0x200;
  }
  iVar13 = 0;
  pcVar6 = &DAT_14082bfe0;
  if (DAT_14082bfd8 != (char *)0x0) {
    pcVar6 = DAT_14082bfd8;
  }
  uVar4 = -(uint)(*pcVar6 != '\0') & 0x100;
  if (0 < DAT_14082bd3c) {
    lVar15 = 0;
    do {
      FUN_140307070(DAT_14082c1b8 + (longlong)iVar13 * 0x1e40,iVar2,iVar2,uVar4 | uVar9 | 0xc0,
                    uVar14 | uVar9 | 1,iVar8);
      FUN_140306fb0(DAT_14082c1b8 + (longlong)iVar13 * 0x1e40);
      pbVar1 = (byte *)(lVar15 + 0x1e39 + DAT_14082c1b8);
      *pbVar1 = *pbVar1 | 2;
      if (DAT_14082bd30 != '\0') {
        lVar7 = DAT_14082c1d0 + lVar15;
        iVar10 = 1;
        if (1 < iVar2 / 2) {
          iVar10 = iVar2 / 2;
        }
        if ((((iVar10 != *(int *)(lVar7 + 0x16d4)) || (iVar10 != *(int *)(lVar7 + 0x16d8))) ||
            ((uVar9 | 0x1c0) != *(uint *)(lVar7 + 0x1668))) ||
           ((*(int *)(lVar7 + 0x1be8) != 0 || (*(int *)(lVar7 + 0x1bd0) != 0)))) {
          FUN_1403060e0(lVar7);
          FUN_140306780(lVar7,iVar10,iVar10,uVar9 | 0x1c0,0,0);
        }
      }
      iVar13 = iVar13 + 1;
      lVar15 = lVar15 + 0x1e40;
    } while (iVar13 < DAT_14082bd3c);
  }
  iVar13 = 0;
  iVar2 = iVar2 / 2;
  if (0 < DAT_14082bd40) {
    lVar15 = 0;
    do {
      FUN_140307070(DAT_14082c1c0 + (longlong)iVar13 * 0x1e40,iVar2,iVar2,uVar4 | uVar9 | 0xc0,
                    uVar14 | uVar9 | 1,iVar8);
      FUN_140306fb0(DAT_14082c1c0 + (longlong)iVar13 * 0x1e40);
      pbVar1 = (byte *)(lVar15 + 0x1e39 + DAT_14082c1c0);
      *pbVar1 = *pbVar1 | 2;
      if (DAT_14082bd30 != '\0') {
        lVar7 = DAT_14082c1d8 + lVar15;
        iVar10 = 1;
        if (1 < iVar2 / 2) {
          iVar10 = iVar2 / 2;
        }
        if (((iVar10 != *(int *)(lVar7 + 0x16d4)) || (iVar10 != *(int *)(lVar7 + 0x16d8))) ||
           (((uVar9 | 0x1c0) != *(uint *)(lVar7 + 0x1668) ||
            ((*(int *)(lVar7 + 0x1be8) != 0 || (*(int *)(lVar7 + 0x1bd0) != 0)))))) {
          FUN_1403060e0(lVar7);
          FUN_140306780(lVar7,iVar10,iVar10,uVar9 | 0x1c0,0,0);
        }
      }
      iVar13 = iVar13 + 1;
      lVar15 = lVar15 + 0x1e40;
    } while (iVar13 < DAT_14082bd40);
  }
  uVar12 = 0;
  iVar2 = iVar2 / 2;
  if (0 < DAT_14082bd44) {
    uVar16 = uVar12;
    do {
      lVar15 = (longlong)(int)uVar12 * 0x1e40;
      FUN_140307070(DAT_14082c1c8 + lVar15,iVar2,iVar2,uVar4 | uVar9 | 0xc0,uVar14 | uVar9 | 1,iVar8
                   );
      FUN_140306fb0(DAT_14082c1c8 + lVar15);
      pbVar1 = (byte *)(uVar16 + 0x1e39 + DAT_14082c1c8);
      *pbVar1 = *pbVar1 | 2;
      if (DAT_14082bd30 != '\0') {
        lVar15 = DAT_14082c1e0 + uVar16;
        iVar13 = 1;
        if (1 < iVar2 / 2) {
          iVar13 = iVar2 / 2;
        }
        if ((((iVar13 != *(int *)(lVar15 + 0x16d4)) || (iVar13 != *(int *)(lVar15 + 0x16d8))) ||
            ((uVar9 | 0x1c0) != *(uint *)(lVar15 + 0x1668))) ||
           ((*(int *)(lVar15 + 0x1be8) != 0 || (*(int *)(lVar15 + 0x1bd0) != 0)))) {
          FUN_1403060e0(lVar15);
          FUN_140306780(lVar15,iVar13,iVar13,uVar9 | 0x1c0,0,0);
        }
      }
      uVar11 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar11;
      uVar16 = uVar16 + 0x1e40;
    } while ((int)uVar11 < DAT_14082bd44);
  }
  return;
}



/* 14018b850  FUN_14018b850  size=93 */

/* [analysis] engine; 93 bytes, 26 instrs, 5 branches; callers: 3, callees: 0 */

void FUN_14018b850(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  longlong *plVar6;
  int iVar7;
  
  if (DAT_14082c200 != '\0') {
    iVar7 = 0;
    if (0 < DAT_14082bd34) {
      piVar5 = &DAT_14082bd3c;
      plVar6 = &DAT_14082c1b8;
      iVar3 = DAT_14082bd34;
      do {
        iVar2 = 0;
        if (0 < *piVar5) {
          lVar4 = 0;
          do {
            iVar2 = iVar2 + 1;
            pbVar1 = (byte *)(lVar4 + 0x1e39 + *plVar6);
            *pbVar1 = *pbVar1 | 2;
            lVar4 = lVar4 + 0x1e40;
          } while (iVar2 < *piVar5);
          iVar3 = DAT_14082bd34;
        }
        iVar7 = iVar7 + 1;
        plVar6 = plVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar7 < iVar3);
    }
  }
  return;
}



/* 14018b8f0  FUN_14018b8f0  size=1252 */

/* [analysis] engine; 1252 bytes, 309 instrs, 61 branches; callers: 2, callees: 1 */

int FUN_14018b8f0(longlong param_1,int *param_2,int param_3,uint param_4,int param_5,
                 undefined8 param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  int *piVar12;
  longlong lVar13;
  uint *puVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  
  if (*(int *)(param_1 + 0xc + (longlong)param_5 * 4) == 0) {
    return -1;
  }
  iVar9 = 0;
  iVar11 = *(int *)(param_1 + 4);
  iVar18 = -1;
  if (0 < iVar11) {
    plVar10 = (longlong *)(param_1 + 0x488);
    iVar17 = 0;
    piVar12 = (int *)(param_1 + 0xc);
    do {
      if (iVar18 != -1) break;
      iVar7 = 0;
      lVar15 = 0;
      if (0 < *piVar12) {
        lVar13 = 0;
        do {
          if (iVar18 != -1) break;
          lVar6 = *plVar10 + lVar13;
          if ((*(byte *)(lVar6 + 0x1e38) & 0x40) != 0) {
            if (param_3 == 0) {
              if (((((((*(int *)(lVar6 + 0x1dd0) == *param_2) &&
                      (*(int *)(lVar6 + 0x1dd4) == param_2[1])) &&
                     (*(longlong *)(lVar6 + 0x1dd8) == *(longlong *)(param_2 + 2))) &&
                    ((*(int *)(lVar6 + 0x1de0) == param_2[4] &&
                     (*(int *)(lVar6 + 0x1de4) == param_2[5])))) &&
                   ((*(int *)(lVar6 + 0x1de8) == param_2[6] &&
                    ((*(int *)(lVar6 + 0x1dec) == param_2[7] &&
                     (*(longlong *)(lVar6 + 0x1df0) == *(longlong *)(param_2 + 8))))))) &&
                  (*(int *)(lVar6 + 0x1df8) == param_2[10])) &&
                 (*(int *)(lVar6 + 0x1dfc) == param_2[0xb])) {
                bVar19 = true;
              }
              else {
                bVar19 = false;
              }
            }
            else {
              bVar19 = param_3 == *(int *)(lVar6 + 0x1e00);
            }
            if (bVar19) {
              iVar18 = iVar17 + iVar7;
            }
          }
          iVar7 = iVar7 + 1;
          lVar15 = lVar15 + 1;
          lVar13 = lVar13 + 0x1e40;
        } while (lVar15 < *piVar12);
      }
      iVar9 = iVar9 + 1;
      iVar17 = iVar17 + 0x10000;
      piVar12 = piVar12 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar9 < iVar11);
  }
  iVar9 = -1;
  if (iVar18 == -1) {
    param_5 = 0;
    bVar19 = false;
  }
  else {
    if (param_5 == iVar18 >> 0x10) {
      return iVar18;
    }
    if (*(char *)(DAT_14080b510 + 0x1d54) != '\0') {
      return iVar18;
    }
    bVar19 = true;
    iVar17 = param_5 - (iVar18 >> 0x10);
    iVar11 = -iVar17;
    if (iVar11 < 0) {
      iVar11 = iVar17;
    }
    iVar11 = iVar11 + param_5;
  }
  lVar15 = (longlong)iVar11;
  if (param_5 < iVar11) {
    lVar13 = (longlong)param_5;
    iVar11 = param_5 << 0x10;
    piVar12 = (int *)(param_1 + 0xc + lVar13 * 4);
    do {
      lVar6 = 0;
      if (iVar9 != -1) goto LAB_14018bc9c;
      iVar17 = 0;
      lVar16 = lVar6;
      if (0 < *piVar12) {
        do {
          if (iVar9 != -1) break;
          lVar3 = *(longlong *)(param_1 + 0x488 + lVar13 * 8);
          if ((*(byte *)(lVar3 + 0x1e38 + lVar6) & 0x40) == 0) {
            if (param_3 == 0) {
              if (((((*(int *)(lVar3 + 0x1dd0 + lVar6) == *param_2) &&
                    (*(int *)(lVar3 + 0x1dd4 + lVar6) == param_2[1])) &&
                   (*(longlong *)(lVar3 + 0x1dd8 + lVar6) == *(longlong *)(param_2 + 2))) &&
                  (((*(int *)(lVar3 + 0x1de0 + lVar6) == param_2[4] &&
                    (*(int *)(lVar3 + 0x1de4 + lVar6) == param_2[5])) &&
                   ((*(int *)(lVar3 + 0x1de8 + lVar6) == param_2[6] &&
                    ((*(int *)(lVar3 + 0x1dec + lVar6) == param_2[7] &&
                     (*(longlong *)(lVar3 + 0x1df0 + lVar6) == *(longlong *)(param_2 + 8))))))))) &&
                 ((*(int *)(lVar3 + 0x1df8 + lVar6) == param_2[10] &&
                  (*(int *)(lVar3 + 0x1dfc + lVar6) == param_2[0xb])))) {
                bVar20 = true;
              }
              else {
                bVar20 = false;
              }
            }
            else {
              bVar20 = param_3 == *(int *)(lVar3 + 0x1e00 + lVar6);
            }
            if (bVar20) {
              iVar9 = iVar11 + iVar17;
            }
          }
          iVar17 = iVar17 + 1;
          lVar16 = lVar16 + 1;
          lVar6 = lVar6 + 0x1e40;
        } while (lVar16 < *piVar12);
      }
      iVar11 = iVar11 + 0x10000;
      lVar13 = lVar13 + 1;
      piVar12 = piVar12 + 1;
    } while (lVar13 < lVar15);
    if (iVar9 != -1) goto LAB_14018bc9c;
  }
  uVar8 = DAT_140855110 - 100;
  lVar13 = (longlong)param_5;
  if (lVar13 < lVar15) {
    param_5 = param_5 << 0x10;
    piVar12 = (int *)(param_1 + 0xc + lVar13 * 4);
    do {
      lVar6 = (longlong)*piVar12;
      if (0 < lVar6) {
        puVar14 = (uint *)(*(longlong *)(param_1 + 0x488 + lVar13 * 8) + 0x1cf0);
        iVar11 = param_5;
        do {
          uVar2 = *puVar14;
          puVar14 = puVar14 + 0x790;
          iVar17 = iVar11;
          if (uVar8 < uVar2) {
            uVar2 = uVar8;
            iVar17 = iVar9;
          }
          iVar9 = iVar17;
          uVar8 = uVar2;
          iVar11 = iVar11 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      param_5 = param_5 + 0x10000;
      lVar13 = lVar13 + 1;
      piVar12 = piVar12 + 1;
    } while (lVar13 < lVar15);
  }
LAB_14018bc9c:
  iVar11 = iVar9;
  if (bVar19) {
    iVar11 = iVar18;
  }
  if (iVar9 != -1) {
    lVar15 = *(longlong *)(param_1 + 0x488 + ((longlong)iVar9 >> 0x10) * 8) +
             (ulonglong)(ushort)iVar9 * 0x1e40;
    if ((undefined8 *)(lVar15 + 0x1e08) != param_7) {
      puVar1 = param_7 + 2;
      if (7 < (ulonglong)param_7[3]) {
        param_7 = (undefined8 *)*param_7;
      }
      FUN_140018ff0((undefined8 *)(lVar15 + 0x1e08),param_7,*puVar1);
    }
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(lVar15 + 0x1dd0) = *(undefined8 *)param_2;
    *(undefined8 *)(lVar15 + 0x1dd8) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(lVar15 + 0x1de0) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar15 + 0x1de8) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 10);
    *(int *)(lVar15 + 0x1e00) = param_3;
    *(uint *)(lVar15 + 0x1e3c) = (param_4 ^ *(uint *)(lVar15 + 0x1e3c)) & 0xfffffffc ^ param_4;
    *(undefined8 *)(lVar15 + 0x1df0) = uVar4;
    *(undefined8 *)(lVar15 + 0x1df8) = uVar5;
    *(undefined8 *)(lVar15 + 0x1ce8) = DAT_1408550d8;
    iVar11 = DAT_140855110;
    *(byte *)(lVar15 + 0x1e39) = *(byte *)(lVar15 + 0x1e39) & 0xfe;
    *(byte *)(lVar15 + 0x1e39) = *(byte *)(lVar15 + 0x1e39) | 2;
    *(byte *)(lVar15 + 0x1e38) = *(byte *)(lVar15 + 0x1e38) | 0xc0;
    *(int *)(lVar15 + 0x1cf0) = iVar11;
    iVar11 = iVar9;
    if (bVar19) {
      *(int *)(lVar15 + 0x1cf8) = iVar18;
      if (iVar18 == -1) {
        lVar15 = 0;
      }
      else {
        lVar15 = (ulonglong)(ushort)iVar18 * 0x1e40 +
                 *(longlong *)(param_1 + 0x488 + ((longlong)iVar18 >> 0x10) * 8);
      }
      *(byte *)(lVar15 + 0x1e38) = *(byte *)(lVar15 + 0x1e38) & 0xbf;
      *(int *)(lVar15 + 0x1cfc) = iVar9;
    }
  }
  return iVar11;
}



/* 14018bde0  FUN_14018bde0  size=263 */

/* [analysis] engine; 263 bytes, 66 instrs, 8 branches; callers: 2, callees: 2 */

ulonglong FUN_14018bde0(longlong param_1,undefined8 param_2,undefined4 param_3,int param_4,
                       float param_5,int param_6)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  float fVar8;
  
  iVar6 = 1;
  if (1 < param_6) {
    iVar6 = param_6;
  }
  fVar8 = (float)iVar6 * 0.5;
  if (param_4 != 1) {
    if (param_4 != 2) {
      if (param_4 != 3) {
        fVar8 = fVar8 * 3.0;
      }
      goto LAB_14018be45;
    }
  }
  fVar8 = fVar8 * 15.0;
LAB_14018be45:
  fVar8 = (float)FUN_1405ebd60((float)*(int *)(param_1 + 0x18) / (fVar8 * param_5));
  iVar6 = (int)fVar8;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 4) + -1;
    if (iVar3 < iVar6) {
      iVar6 = iVar3;
    }
  }
  uVar4 = FUN_14018b8f0(param_1,param_2,param_3,param_4,iVar6);
  uVar7 = (ulonglong)(int)uVar4;
  if (uVar4 != 0xffffffff) {
    lVar5 = (uVar7 & 0xffff) * 0x1e40;
    lVar2 = *(longlong *)(param_1 + 0x488 + ((longlong)uVar7 >> 0x10) * 8);
    if ((*(byte *)(lVar2 + 0x1e39 + lVar5) & 1) == 0) {
      uVar1 = *(uint *)(lVar2 + 0x1cf8 + lVar5);
      uVar7 = (ulonglong)uVar4;
      if (uVar1 != 0xffffffff) {
        uVar7 = (ulonglong)uVar1;
      }
    }
  }
  return uVar7 & 0xffffffff;
}



/* 14018c010  FUN_14018c010  size=306 */

/* [analysis] engine; 306 bytes, 75 instrs, 10 branches; text: "Envmaps    : resolution %ix%i VRAM
   %1.2f Mb count %i (%i chains) "; callers: 0, callees: 1 */

void FUN_14018c010(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint *puVar10;
  
  lVar8 = 0;
  if (0 < (int)DAT_14082bd34) {
    uVar6 = (ulonglong)DAT_14082bd34;
    plVar7 = &DAT_14082c1d0;
    puVar10 = &DAT_14082bd3c;
    do {
      uVar1 = *puVar10;
      lVar3 = (longlong)(int)uVar1;
      if (0 < (int)uVar1) {
        lVar2 = plVar7[3];
        if (*plVar7 == 0) {
          if (0 < (int)uVar1) {
            lVar4 = 0;
            do {
              lVar8 = lVar8 + *(longlong *)(plVar7[-3] + 0x1e28 + lVar4);
              if (lVar2 != 0) {
                lVar8 = lVar8 + *(longlong *)(lVar2 + 0x1e28 + lVar4);
              }
              lVar4 = lVar4 + 0x1e40;
              lVar3 = lVar3 + -1;
            } while (lVar3 != 0);
          }
        }
        else {
          uVar9 = (ulonglong)uVar1;
          plVar5 = (longlong *)(lVar2 + 0x1e28);
          do {
            lVar8 = lVar8 + *(longlong *)((plVar7[-3] - lVar2) + (longlong)plVar5) +
                            *(longlong *)((*plVar7 - lVar2) + (longlong)plVar5);
            if (lVar2 != 0) {
              lVar8 = lVar8 + *plVar5;
            }
            plVar5 = plVar5 + 0x3c8;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      puVar10 = puVar10 + 1;
      plVar7 = plVar7 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  FUN_14029dec0("Envmaps    : resolution %ix%i\tVRAM %1.2f Mb\tcount %i (%i chains)\n",DAT_14082bd48
                ,DAT_14082bd48,(double)((float)lVar8 * 9.536743e-07),DAT_14082bd38,DAT_14082bd3c);
  return;
}



/* 14018c150  FUN_14018c150  size=241 */

/* [analysis] engine; 241 bytes, 62 instrs, 10 branches; callers: 2, callees: 0 */

longlong FUN_14018c150(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  uint *puVar10;
  
  lVar3 = 0;
  if (0 < (int)DAT_14082bd34) {
    uVar6 = (ulonglong)DAT_14082bd34;
    plVar7 = &DAT_14082c1d0;
    puVar10 = &DAT_14082bd3c;
    do {
      uVar1 = *puVar10;
      lVar4 = (longlong)(int)uVar1;
      if (0 < (int)uVar1) {
        lVar2 = plVar7[3];
        if (*plVar7 == 0) {
          if (0 < (int)uVar1) {
            lVar5 = 0;
            do {
              lVar3 = lVar3 + *(longlong *)(plVar7[-3] + 0x1e28 + lVar5);
              if (lVar2 != 0) {
                lVar3 = lVar3 + *(longlong *)(lVar2 + 0x1e28 + lVar5);
              }
              lVar5 = lVar5 + 0x1e40;
              lVar4 = lVar4 + -1;
            } while (lVar4 != 0);
          }
        }
        else {
          uVar9 = (ulonglong)uVar1;
          plVar8 = (longlong *)(lVar2 + 0x1e28);
          do {
            lVar3 = lVar3 + *(longlong *)((plVar7[-3] - lVar2) + (longlong)plVar8) +
                            *(longlong *)((*plVar7 - lVar2) + (longlong)plVar8);
            if (lVar2 != 0) {
              lVar3 = lVar3 + *plVar8;
            }
            plVar8 = plVar8 + 0x3c8;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      puVar10 = puVar10 + 1;
      plVar7 = plVar7 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return lVar3;
}



/* 14018c250  FUN_14018c250  size=241 */

/* [analysis] engine; 241 bytes, 62 instrs, 10 branches; callers: 0, callees: 0 */

longlong FUN_14018c250(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  uint *puVar10;
  
  lVar3 = 0;
  if (0 < (int)DAT_14082bd34) {
    uVar6 = (ulonglong)DAT_14082bd34;
    plVar7 = &DAT_14082c1d0;
    puVar10 = &DAT_14082bd3c;
    do {
      uVar1 = *puVar10;
      lVar4 = (longlong)(int)uVar1;
      if (0 < (int)uVar1) {
        lVar2 = plVar7[3];
        if (*plVar7 == 0) {
          if (0 < (int)uVar1) {
            lVar5 = 0;
            do {
              lVar3 = lVar3 + *(longlong *)(plVar7[-3] + 0x1e30 + lVar5);
              if (lVar2 != 0) {
                lVar3 = lVar3 + *(longlong *)(lVar2 + 0x1e30 + lVar5);
              }
              lVar5 = lVar5 + 0x1e40;
              lVar4 = lVar4 + -1;
            } while (lVar4 != 0);
          }
        }
        else {
          uVar9 = (ulonglong)uVar1;
          plVar8 = (longlong *)(lVar2 + 0x1e30);
          do {
            lVar3 = lVar3 + *(longlong *)((plVar7[-3] - lVar2) + (longlong)plVar8) +
                            *(longlong *)((*plVar7 - lVar2) + (longlong)plVar8);
            if (lVar2 != 0) {
              lVar3 = lVar3 + *plVar8;
            }
            plVar8 = plVar8 + 0x3c8;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      puVar10 = puVar10 + 1;
      plVar7 = plVar7 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return lVar3;
}



/* 14018c350  FUN_14018c350  size=18 */

/* [analysis] engine; 18 bytes, 4 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14018c350(void)

{
  FUN_14018c370();
  FUN_14018c470();
  return;
}



/* 14018c370  FUN_14018c370  size=238 */

/* [analysis] engine; 238 bytes, 59 instrs, 4 branches; api: FUN_14014aa00; callers: 4, callees: 1
    */

void FUN_14018c370(void)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  puVar3 = &DAT_14082c1d0;
  lVar4 = 3;
  do {
    pvVar2 = (void *)puVar3[-3];
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x1e40,*p_Var1,FUN_1400237b0);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x1e40 + 8);
      puVar3[-3] = 0;
    }
    pvVar2 = (void *)*puVar3;
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x1e40,*p_Var1,FUN_1400237b0);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x1e40 + 8);
      *puVar3 = 0;
    }
    pvVar2 = (void *)puVar3[3];
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x1e40,*p_Var1,FUN_1400237b0);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x1e40 + 8);
      puVar3[3] = 0;
    }
    puVar3 = puVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}



/* 14018c470  FUN_14018c470  size=1019 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1019 bytes, 240 instrs, 20 branches; text:
   "seEnvMapManager::CreateMainBuffers(): Can't allocate memory for envMap..."; callers: 4, callees:
   5 */

void FUN_14018c470(void)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong *puVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  longlong *plVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  longlong lVar20;
  int local_res18;
  code *in_stack_ffffffffffffff98;
  
  _DAT_14082bd34 = 3;
  if (0 < DAT_14082bd3c) {
    local_res18 = 0;
    piVar19 = &DAT_14082bd3c;
    plVar12 = &DAT_14082c1b8;
    iVar5 = DAT_14082bd48;
    do {
      if (local_res18 != 0) {
        *piVar19 = piVar19[-1] << 2;
      }
      DAT_14082bd38 = DAT_14082bd38 + *piVar19;
      uVar16 = (ulonglong)*piVar19;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar16;
      uVar6 = SUB168(ZEXT816(0x1e40) * auVar2,0);
      if (SUB168(ZEXT816(0x1e40) * auVar2,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = uVar6 + 8;
      if (0xfffffffffffffff7 < uVar6) {
        lVar7 = -1;
      }
      puVar8 = (ulonglong *)FUN_1400ca748(lVar7,&PTR_14062d8a0);
      if (puVar8 == (ulonglong *)0x0) {
        puVar8 = (ulonglong *)0x0;
      }
      else {
        *puVar8 = uVar16;
        puVar8 = puVar8 + 1;
        in_stack_ffffffffffffff98 = FUN_1400237b0;
        _eh_vector_constructor_iterator_(puVar8,0x1e40,uVar16,FUN_1403064e0,FUN_1400237b0);
      }
      *plVar12 = (longlong)puVar8;
      if (DAT_14082bd30 == '\0') {
        if (puVar8 == (ulonglong *)0x0) goto LAB_14018c664;
LAB_14018c62c:
        piVar9 = &DAT_140e64018;
        if (DAT_140e64010 != (int *)0x0) {
          piVar9 = DAT_140e64010;
        }
        piVar14 = DAT_14082beb8;
        if (*piVar9 != 1) {
          piVar14 = DAT_14082bd88;
        }
        if (piVar14 == (int *)0x0) {
          iVar13 = DAT_14082bec0;
          if (*piVar9 != 1) {
            iVar13 = DAT_14082bd90;
          }
        }
        else {
          iVar13 = *piVar14;
        }
        pcVar10 = &DAT_14082c0d8;
        if (DAT_14082c0d0 != (char *)0x0) {
          pcVar10 = DAT_14082c0d0;
        }
        uVar11 = 0x2002;
        if (*pcVar10 == '\0') {
          uVar11 = 2;
        }
        pcVar10 = &DAT_14082bfe0;
        if (DAT_14082bfd8 != (char *)0x0) {
          pcVar10 = DAT_14082bfd8;
        }
        iVar15 = 0;
        if (0 < *piVar19) {
          uVar17 = 1;
          if (0 < iVar13) {
            uVar17 = 0x201;
          }
          uVar18 = 0xc0;
          if (*pcVar10 != '\0') {
            uVar18 = 0x1c0;
          }
          lVar7 = 0;
          do {
            lVar20 = (longlong)iVar15 * 0x1e40;
            in_stack_ffffffffffffff98 =
                 (code *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffff98 >> 0x20),
                                  uVar17 | uVar11);
            FUN_140306780(*plVar12 + lVar20,iVar5,iVar5,uVar18 | uVar11,in_stack_ffffffffffffff98,
                          iVar13);
            pbVar1 = (byte *)(*plVar12 + 0x1e38 + lVar7);
            *pbVar1 = *pbVar1 | 4;
            FUN_140306fb0(*plVar12 + lVar20);
            pbVar1 = (byte *)(*plVar12 + 0x1e39 + lVar7);
            *pbVar1 = *pbVar1 | 2;
            if (DAT_14082bd30 != '\0') {
              uVar6 = (ulonglong)in_stack_ffffffffffffff98 & 0xffffffff00000000;
              FUN_140306780(plVar12[3] + lVar20,iVar5 / 2,iVar5 / 2,uVar11 | 0x1c0,uVar6,0);
              in_stack_ffffffffffffff98 = (code *)(uVar6 & 0xffffffff00000000);
              FUN_140306780(plVar12[6] + lVar20,DAT_14082bd4c,DAT_14082bd4c,uVar11 | 0xc0,
                            in_stack_ffffffffffffff98,0);
              *(longlong *)(*plVar12 + 0x1c90 + lVar7) = plVar12[3] + lVar20;
              *(longlong *)(*plVar12 + 0x1c98 + lVar7) = plVar12[6] + lVar20;
              pbVar1 = (byte *)(plVar12[6] + 0x1e38 + lVar7);
              *pbVar1 = *pbVar1 | 4;
              pbVar1 = (byte *)(plVar12[3] + 0x1e38 + lVar7);
              *pbVar1 = *pbVar1 | 4;
            }
            iVar15 = iVar15 + 1;
            lVar7 = lVar7 + 0x1e40;
          } while (iVar15 < *piVar19);
        }
      }
      else {
        if (puVar8 != (ulonglong *)0x0) {
          uVar16 = (ulonglong)*piVar19;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar16;
          uVar6 = SUB168(ZEXT816(0x1e40) * auVar3,0);
          if (SUB168(ZEXT816(0x1e40) * auVar3,8) != 0) {
            uVar6 = 0xffffffffffffffff;
          }
          lVar7 = uVar6 + 8;
          if (0xfffffffffffffff7 < uVar6) {
            lVar7 = -1;
          }
          puVar8 = (ulonglong *)FUN_1400ca748(lVar7,&PTR_14062d8a0);
          if (puVar8 == (ulonglong *)0x0) {
            puVar8 = (ulonglong *)0x0;
          }
          else {
            *puVar8 = uVar16;
            puVar8 = puVar8 + 1;
            in_stack_ffffffffffffff98 = FUN_1400237b0;
            _eh_vector_constructor_iterator_(puVar8,0x1e40,uVar16,FUN_1403064e0,FUN_1400237b0);
          }
          plVar12[3] = (longlong)puVar8;
          uVar16 = (ulonglong)*piVar19;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar16;
          uVar6 = SUB168(ZEXT816(0x1e40) * auVar4,0);
          if (SUB168(ZEXT816(0x1e40) * auVar4,8) != 0) {
            uVar6 = 0xffffffffffffffff;
          }
          lVar7 = uVar6 + 8;
          if (0xfffffffffffffff7 < uVar6) {
            lVar7 = -1;
          }
          puVar8 = (ulonglong *)FUN_1400ca748(lVar7,&PTR_14062d8a0);
          if (puVar8 == (ulonglong *)0x0) {
            puVar8 = (ulonglong *)0x0;
          }
          else {
            *puVar8 = uVar16;
            puVar8 = puVar8 + 1;
            in_stack_ffffffffffffff98 = FUN_1400237b0;
            _eh_vector_constructor_iterator_(puVar8,0x1e40,uVar16,FUN_1403064e0,FUN_1400237b0);
          }
          plVar12[6] = (longlong)puVar8;
          if ((plVar12[3] != 0) && (puVar8 != (ulonglong *)0x0)) goto LAB_14018c62c;
        }
LAB_14018c664:
        FUN_14029dca0("seEnvMapManager::CreateMainBuffers(): Can\'t allocate memory for envMaps\n");
        *piVar19 = 0;
      }
      iVar5 = iVar5 / 2;
      local_res18 = local_res18 + 1;
      plVar12 = plVar12 + 1;
      piVar19 = piVar19 + 1;
    } while (local_res18 < 3);
  }
  return;
}



/* 14018c880  FUN_14018c880  size=21 */

/* [analysis] engine; 21 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14018c880(void)

{
  FUN_14018c370();
  DAT_14082c200 = 0;
  return;
}



/* 14018c8d0  FUN_14018c8d0  size=242 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 242 bytes, 61 instrs, 10 branches; text: "Initializing envmap storage ";
   callers: 0, callees: 2 */

undefined8 FUN_14018c8d0(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return 0;
  }
  FUN_14029dec0("Initializing envmap storage\n");
  _DAT_14082bd50 = 0x600000001;
  _DAT_14082bd58 = 0;
  DAT_14082bd60 = 0;
  _DAT_14082bd74 = DAT_1408081fc;
  DAT_14082bea4 = DAT_1408081fc;
  if (DAT_14082bd88 == (int *)0x0) {
    iVar2 = DAT_14082bd70;
    if ((DAT_14082bd70 <= DAT_14082bd90) && (iVar2 = DAT_14082bd90, DAT_1408081fc < DAT_14082bd90))
    {
      iVar2 = DAT_1408081fc;
    }
    DAT_14082bd90 = iVar2;
  }
  else {
    iVar2 = *DAT_14082bd88;
    iVar1 = DAT_14082bd70;
    if ((DAT_14082bd70 <= iVar2) && (iVar1 = iVar2, DAT_1408081fc < iVar2)) {
      iVar1 = DAT_1408081fc;
    }
    *DAT_14082bd88 = iVar1;
  }
  if (DAT_14082beb8 == (int *)0x0) {
    iVar2 = DAT_14082bea0;
    if ((DAT_14082bea0 <= DAT_14082bec0) && (iVar2 = DAT_14082bec0, DAT_14082bea4 < DAT_14082bec0))
    {
      iVar2 = DAT_14082bea4;
    }
    DAT_14082bec0 = iVar2;
  }
  else {
    iVar2 = *DAT_14082beb8;
    iVar1 = DAT_14082bea0;
    if ((DAT_14082bea0 <= iVar2) && (iVar1 = iVar2, DAT_14082bea4 < iVar2)) {
      iVar1 = DAT_14082bea4;
    }
    *DAT_14082beb8 = iVar1;
  }
  if (DAT_14082bd3c < 0) {
    DAT_14082bd3c = 1;
  }
  FUN_14018c470();
  DAT_14082c200 = 1;
  return 1;
}



/* 14018c9d0  FUN_14018c9d0  size=303 */

/* [analysis] engine; 303 bytes, 62 instrs, 0 branches; text: "MSAALevelEnv" "MSAALevelEnvVR"
   "MipmapsEnv" "EnvmapFP16"; callers: 0, callees: 2 */

undefined1 * FUN_14018c9d0(void)

{
  FUN_1405a53b0(&DAT_14082bd68,"MSAALevelEnv",0,0,0x20,1,0,0,FUN_14018cb10);
  FUN_1405a53b0(&DAT_14082be98,"MSAALevelEnvVR",0,0,0x20,1,0,0,FUN_14018cb10);
  FUN_1405a50c0(&DAT_14082bfc8,"MipmapsEnv",1,0,0,0);
  FUN_1405a50c0(&DAT_14082c0c0,"EnvmapFP16",0,0,0,0);
  DAT_14082c200 = 0;
  DAT_14082bd30 = 1;
  DAT_14082bd34 = 0;
  DAT_14082bd3c = 1;
  DAT_14082bd48 = 0x200;
  DAT_14082bd4c = 0x20;
  DAT_14082c1b8 = 0;
  DAT_14082c1c0 = 0;
  DAT_14082c1c8 = 0;
  return &DAT_14082bd30;
}



/* 14018cb10  FUN_14018cb10  size=18 */

/* [analysis] engine; 18 bytes, 4 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14018cb10(void)

{
  FUN_14018b350();
  FUN_140193c30();
  return;
}



/* 14018cb30  FUN_14018cb30  size=2811 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2811 bytes, 587 instrs, 46 branches; text: "impostors (tex%i)" "color pickers"
   "skyboxes[%i] (tex%i)" "Skybox" "LensFlareSkybox" "fboEffects (tex%i) %ix%i"; callers: 1,
   callees: 8 */

void FUN_14018cb30(undefined8 param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  wchar_t *in_stack_fffffffffffffee8;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  
  fVar20 = DAT_14087a230;
  iVar4 = DAT_14082c234;
  fVar14 = DAT_14087a230 * 16.0;
  iVar9 = 0x40;
  if (3000 < DAT_1407fba58) {
    iVar9 = 0x80;
  }
  fVar21 = (float)iVar9;
  pcVar1 = &DAT_140e7f7b0;
  if (DAT_140e7f7a8 != (char *)0x0) {
    pcVar1 = DAT_140e7f7a8;
  }
  fVar23 = (float)DAT_1407fba58;
  fVar19 = (float)DAT_1407fba5c;
  if (*pcVar1 == '\0') goto LAB_14018ce9d;
  if ((float)DAT_14082c234 < 0.0) {
    fVar15 = (float)FUN_1405eeca0();
  }
  else {
    fVar15 = SQRT((float)DAT_14082c234);
  }
  iVar10 = (int)fVar15;
  iVar9 = 1;
  if (1 < iVar10) {
    iVar9 = iVar10;
  }
  uVar11 = (longlong)iVar4 / (longlong)iVar9 & 0xffffffff;
  if (param_2 == '\0') {
    iVar4 = 0;
    if (0 < DAT_14082c22c) {
      piVar5 = &DAT_14082c234;
      plVar13 = &DAT_1408300b0;
      fVar20 = fVar21;
      fVar23 = fVar19;
      fVar19 = fVar21;
      iVar9 = DAT_14082c22c;
      fVar15 = fVar21;
      do {
        uVar7 = 0;
        if (0 < *piVar5) {
          uVar12 = uVar7;
          do {
            lVar8 = *plVar13 + uVar12;
            fVar19 = fVar23 - (float)((int)uVar7 / (int)uVar11 + 1) * fVar20;
            if (*(uint *)(lVar8 + 0x17e8) == DAT_140855110) {
              in_stack_fffffffffffffee8 = (wchar_t *)&DAT_1407fb7e0;
              if (*(char *)(lVar8 + 0x17f1) == '\0') {
                in_stack_fffffffffffffee8 = (wchar_t *)&DAT_1407fb7d0;
              }
            }
            else {
              in_stack_fffffffffffffee8 = (wchar_t *)&DAT_1407fb850;
            }
            piVar3 = &DAT_140e7f690;
            if (DAT_140e7f688 != (int *)0x0) {
              piVar3 = DAT_140e7f688;
            }
            FUN_1403176b0(*(undefined4 *)(lVar8 + 0x1798 + (longlong)*piVar3 * 4),lVar8,fVar15);
            FUN_140317ee0();
            uVar2 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar2;
            uVar12 = uVar12 + 0x18a8;
          } while ((int)uVar2 < *piVar5);
          iVar9 = DAT_14082c22c;
        }
        uVar11 = (ulonglong)(uint)((int)uVar11 * 2);
        fVar15 = fVar15 * 0.5;
        iVar4 = iVar4 + 1;
        plVar13 = plVar13 + 1;
        piVar5 = piVar5 + 1;
        fVar20 = fVar20 * 0.5;
        fVar23 = fVar19;
      } while (iVar4 < iVar9);
      goto LAB_14018ce89;
    }
  }
  else {
    fVar19 = fVar19 - (float)(iVar10 * DAT_14082c22c) * fVar21;
    if (DAT_140e7f688 == (int *)0x0) {
      iVar4 = DAT_140e7f690;
    }
    else {
      iVar4 = *DAT_140e7f688;
    }
    in_stack_fffffffffffffee8 =
         (wchar_t *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffee8 >> 0x20),iVar4);
    FUN_14020cf90(&DAT_14087a0c0,fVar23 - (fVar21 + fVar21),fVar19 - fVar20 * 20.0,
                  L"impostors (tex%i)",in_stack_fffffffffffffee8);
LAB_14018ce89:
    fVar20 = DAT_14087a230;
  }
  fVar19 = fVar19 - fVar21;
LAB_14018ce9d:
  iVar4 = DAT_14082c234;
  iVar9 = 0;
  pcVar1 = &DAT_140e7f9a0;
  if (DAT_140e7f998 != (char *)0x0) {
    pcVar1 = DAT_140e7f998;
  }
  if (*pcVar1 != '\0') {
    if ((float)DAT_14082c234 < 0.0) {
      fVar23 = (float)FUN_1405eeca0();
    }
    else {
      fVar23 = SQRT((float)DAT_14082c234);
    }
    iVar10 = 1;
    if (1 < (int)fVar23) {
      iVar10 = (int)fVar23;
    }
    if (param_2 == '\0') {
      iVar4 = 0;
      if (0 < DAT_140d8af90._4_4_) {
        lVar8 = 0;
        do {
          iVar10 = *(int *)(lVar8 + 0x1918 + ram0x000140d8afa0);
          uVar2 = *(int *)(lVar8 + 0x1920 + ram0x000140d8afa0) + DAT_140d8b29c;
          if (uVar2 < DAT_140855110) {
LAB_14018d020:
            in_stack_fffffffffffffee8 = (wchar_t *)&DAT_1407fb810;
          }
          else {
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) {
              in_stack_fffffffffffffee8 = (wchar_t *)&DAT_1407fb7e0;
            }
            else {
              if (iVar10 != 1) goto LAB_14018d020;
              in_stack_fffffffffffffee8 = (wchar_t *)&DAT_1407fb830;
            }
          }
          FUN_1403176b0(uVar2,iVar10,fVar21);
          FUN_140317ee0();
          iVar4 = iVar4 + 1;
          lVar8 = lVar8 + 0x1928;
        } while (iVar4 < DAT_140d8af90._4_4_);
      }
    }
    else {
      iVar6 = 1;
      if (1 < iVar4 / iVar10) {
        iVar6 = iVar4 / iVar10;
      }
      in_stack_fffffffffffffee8 = L"color pickers";
      FUN_140207370(&DAT_14087a0c0,(longlong)DAT_140d8af90._4_4_ % (longlong)iVar6 & 0xffffffff,
                    ((fVar19 - (float)(DAT_140d8af90._4_4_ / iVar6) * fVar21) - fVar20 * 20.0) *
                    DAT_14087a234);
    }
  }
  uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  fVar20 = fVar21 * 4.0;
  pcVar1 = &DAT_140e7f7b0;
  if (DAT_140e7f7a8 != (char *)0x0) {
    pcVar1 = DAT_140e7f7a8;
  }
  fVar19 = (float)DAT_1407fba58;
  auVar18._0_8_ = CONCAT44(0,fVar19);
  auVar18._8_8_ = 0;
  fVar24 = fVar21 * 0.5 + fVar21 * 3.0;
  fVar22 = fVar20 * 0.5 + 10.0;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = auVar18._0_8_;
  fVar23 = (fVar21 * 1.25 + (float)DAT_1407fba5c) - fVar24;
  fVar15 = (fVar19 - (float)(int)DAT_14082c244 * fVar21) - fVar20 * 0.125;
  if (*pcVar1 != '\0') {
    iVar4 = 0;
    if (0 < (int)DAT_14082c244) {
      do {
        fVar16 = (fVar15 - fVar20) - (float)iVar4 * fVar20 * 1.125;
        uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
        if (param_2 == '\0') {
          in_stack_fffffffffffffee8 = (wchar_t *)CONCAT44(uVar27,fVar21 * 3.0);
          FUN_1403074f0((longlong)iVar4 * 0x1e40 + DAT_1408300d0);
        }
        else {
          if (DAT_140e7f688 == (int *)0x0) {
            iVar10 = DAT_140e7f690;
          }
          else {
            iVar10 = *DAT_140e7f688;
          }
          in_stack_fffffffffffffee8 = (wchar_t *)CONCAT44(uVar27,iVar4);
          FUN_14020cf90(&DAT_14087a0c0,fVar22 + fVar16,fVar23,L"skyboxes[%i] (tex%i)",
                        in_stack_fffffffffffffee8,iVar10);
        }
        uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
        iVar4 = iVar4 + 1;
        if (fVar16 <= auVar17._0_4_) {
          auVar17._0_4_ = fVar16;
        }
      } while (iVar4 < (int)DAT_14082c244);
      auVar18 = ZEXT416((uint)fVar19);
    }
    fVar23 = fVar23 - fVar24;
  }
  fVar19 = auVar17._0_4_ - fVar20 * 0.125;
  pcVar1 = &DAT_140e7fcc0;
  if (DAT_140e7fcb8 != (char *)0x0) {
    pcVar1 = DAT_140e7fcb8;
  }
  if (fVar19 <= auVar18._0_4_) {
    auVar18._0_4_ = fVar19;
  }
  if (*pcVar1 != '\0') {
    piVar5 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(DAT_14080b510 + 0x158);
    }
    if (*piVar5 != 0) {
      if (param_2 == '\0') {
        FUN_1403074f0(DAT_14080b510 + 0x3ec0);
        FUN_1403074f0(DAT_14080b510 + 0x5d00);
      }
      else {
        fVar22 = fVar22 + ((fVar15 - fVar20) - fVar20 * 1.125 * (float)DAT_14082bd3c);
        FUN_14020cf90(&DAT_14087a0c0,fVar22,fVar23,L"Skybox");
        FUN_14020cf90(&DAT_14087a0c0,fVar22,fVar23 - fVar24,L"LensFlareSkybox");
      }
    }
  }
  pcVar1 = &DAT_140e7f7b0;
  if (DAT_140e7f7a8 != (char *)0x0) {
    pcVar1 = DAT_140e7f7a8;
  }
  if (*pcVar1 != '\0') {
    fVar21 = fVar21 + fVar21;
    fVar20 = (float)DAT_1407fba5c;
    fVar19 = ((float)DAT_14082ff3c * fVar21) / (float)DAT_14082ff40;
    fVar23 = auVar18._0_4_ - fVar19;
    if (param_2 == '\0') {
      FUN_140305c80(&DAT_14082ff88);
      FUN_140308120(&DAT_14082ff20);
    }
    else {
      if (DAT_140e7f688 == (int *)0x0) {
        iVar4 = DAT_140e7f690;
      }
      else {
        iVar4 = *DAT_140e7f688;
      }
      fVar15 = (fVar20 - fVar21) - fVar14;
      uVar25 = CONCAT44(uVar27,iVar4);
      uVar27 = DAT_14082ff88;
      uVar28 = DAT_14082ff8c;
      FUN_14020cf90(&DAT_14087a0c0,fVar23,fVar15,L"fboEffects (tex%i) %ix%i",uVar25,DAT_14082ff88,
                    DAT_14082ff8c);
      FUN_14020cf90(&DAT_14087a0c0,fVar23 - fVar19,fVar15,L"fboRecons");
      uVar26 = (undefined4)((ulonglong)uVar25 >> 0x20);
      if (0 < (int)_DAT_14082ff94) {
        do {
          uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),iVar9);
          FUN_14020cf90(&DAT_14087a0c0,fVar23 - (float)(((int)_DAT_14082ff94 - iVar9) + 1) * fVar19,
                        fVar15,L"fboAccum[%i]",uVar25,uVar27,uVar28);
          uVar26 = (undefined4)((ulonglong)uVar25 >> 0x20);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)_DAT_14082ff94);
      }
      if (DAT_140e7f688 == (int *)0x0) {
        iVar4 = DAT_140e7f690;
      }
      else {
        iVar4 = *DAT_140e7f688;
      }
      FUN_14020cf90(&DAT_14087a0c0,fVar23,
                    ((fVar20 - fVar21) - (DAT_14087a230 * 20.0 + fVar21)) - fVar14,
                    L"volumFBO (tex%i) %ix%i",CONCAT44(uVar26,iVar4),DAT_14082ff3c,DAT_14082ff40);
    }
  }
  return;
}



/* 14018d640  FUN_14018d640  size=1167 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1167 bytes, 223 instrs, 29 branches; api: glBlendFunc (OPENGL32.DLL),
   glLineWidth (OPENGL32.DLL); text: "RenderInterfaceTime" "sePerfCounterStorage::StartCounter():
   Attempt to start already running..." "seFBO::Unbind"; callers: 1, callees: 14 */

void FUN_14018d640(void)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined1 local_1738 [128];
  undefined1 local_16b8 [5792];
  
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a390 == '\0') {
      lVar7 = (longlong)DAT_14079a388;
      if (*(longlong *)(&DAT_141a0be88 + lVar7 * 8) == 0) {
        _DAT_14079a3d0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a3d0 = *(undefined8 *)(&DAT_141a0be88 + lVar7 * 8);
      }
      _DAT_14079a3d8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar7 * 8) = &PTR_s_RenderInterfaceTime_14079a380;
      FUN_1401e2790(&PTR_s_RenderInterfaceTime_14079a380);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderInterfaceTime_14079a380);
    }
  }
  glBlendFunc(1,0x301);
  FUN_1405f3b80(local_16b8,&DAT_1419d46d0,0x1658);
  piVar5 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar3 = *piVar5;
  if (iVar3 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  glLineWidth(DAT_140e65aa8 * 2.0);
  iVar3 = 0;
  if (0 < (int)DAT_14082c244) {
    lVar7 = 0;
    iVar2 = (int)DAT_14082c244;
    do {
      if (*(int *)(lVar7 + 0x1cf0 + DAT_1408300d0) == DAT_140855110) {
        DAT_1419d5aa8 = *(double *)(lVar7 + 0x1d08 + DAT_1408300d0);
        DAT_1419d5ab0 = DAT_1419d5aa8 * 1000000000.0;
        puVar1 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_1738);
        DAT_1419d5080 = *puVar1;
        DAT_1419d5088 = puVar1[1];
        DAT_1419d5090 = puVar1[2];
        DAT_1419d5098 = puVar1[3];
        DAT_1419d50a0 = puVar1[4];
        DAT_1419d50a8 = puVar1[5];
        DAT_1419d50b0 = puVar1[6];
        DAT_1419d50b8 = puVar1[7];
        DAT_1419d50c0 = puVar1[8];
        DAT_1419d50c8 = puVar1[9];
        DAT_1419d50d0 = puVar1[10];
        DAT_1419d50d8 = puVar1[0xb];
        DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar1 + 0xc);
        DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar1 + 100);
        DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar1 + 0xd);
        DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x6c);
        DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar1 + 0xe);
        DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x74);
        DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar1 + 0xf);
        DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x7c);
        FUN_14056f370(&DAT_1419d46d0);
        FUN_140305710((longlong)iVar3 * 0x1e40 + DAT_1408300d0);
        iVar2 = (int)DAT_14082c244;
      }
      iVar3 = iVar3 + 1;
      lVar7 = lVar7 + 0x1e40;
    } while (iVar3 < iVar2);
  }
  iVar3 = 0;
  if (0 < DAT_14082c22c) {
    piVar5 = &DAT_14082c234;
    plVar8 = &DAT_1408300b0;
    iVar2 = DAT_14082c22c;
    do {
      iVar4 = 0;
      if (0 < *piVar5) {
        lVar7 = 0;
        do {
          lVar6 = *plVar8 + lVar7;
          if (1 < *(int *)(lVar6 + 0x17b0)) {
            FUN_14057bb80(&DAT_1419d46d0,0x85e5a205);
          }
          DAT_1419d5aa8 = *(double *)(lVar6 + 0x17f8) * 0.5;
          DAT_1419d5ab0 = *(double *)(lVar6 + 0x17f8) * 1000000000.0;
          puVar1 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_1738);
          DAT_1419d5080 = *puVar1;
          DAT_1419d5088 = puVar1[1];
          DAT_1419d5090 = puVar1[2];
          DAT_1419d5098 = puVar1[3];
          DAT_1419d50a0 = puVar1[4];
          DAT_1419d50a8 = puVar1[5];
          DAT_1419d50b0 = puVar1[6];
          DAT_1419d50b8 = puVar1[7];
          DAT_1419d50c0 = puVar1[8];
          DAT_1419d50c8 = puVar1[9];
          DAT_1419d50d0 = puVar1[10];
          DAT_1419d50d8 = puVar1[0xb];
          DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar1 + 0xc);
          DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar1 + 100);
          DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar1 + 0xd);
          DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x6c);
          DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar1 + 0xe);
          DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x74);
          DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar1 + 0xf);
          DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x7c);
          FUN_14056f370(&DAT_1419d46d0);
          FUN_140305950(lVar6);
          if (1 < *(int *)(lVar6 + 0x17b0)) {
            FUN_14057bb80(&DAT_1419d46d0,0x294f01ac);
          }
          iVar4 = iVar4 + 1;
          lVar7 = lVar7 + 0x18a8;
        } while (iVar4 < *piVar5);
        iVar2 = DAT_14082c22c;
      }
      iVar3 = iVar3 + 1;
      plVar8 = plVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < iVar2);
  }
  glLineWidth(DAT_140e65aac);
  piVar5 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar3 = *piVar5;
  if (iVar3 == 0) {
    lVar7 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) goto LAB_14018daa4;
    lVar7 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar7 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14018daa4:
  FUN_1405f3b80(&DAT_1419d46d0,local_16b8,0x1658);
  FUN_1401e3e70(&PTR_s_RenderInterfaceTime_14079a380);
  return;
}



/* 14018dae0  FUN_14018dae0  size=182 */

/* [analysis] engine; 182 bytes, 40 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14018dae0(void)

{
  float *pfVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_14082d130;
  if (DAT_14082d128 != (char *)0x0) {
    pcVar2 = DAT_14082d128;
  }
  if (*pcVar2 != '\0') {
    pfVar1 = (float *)&DAT_140e651f8;
    if (DAT_140e651f0 != (float *)0x0) {
      pfVar1 = DAT_140e651f0;
    }
    FUN_1400241f0(&DAT_14082ceb8,1.0 - *pfVar1);
    FUN_140024340(&DAT_14082ceb8);
  }
  pcVar2 = &DAT_14082d228;
  if (DAT_14082d220 != (char *)0x0) {
    pcVar2 = DAT_14082d220;
  }
  if (*pcVar2 != '\0') {
    pfVar1 = (float *)&DAT_140e651f8;
    if (DAT_140e651f0 != (float *)0x0) {
      pfVar1 = DAT_140e651f0;
    }
    FUN_1400241f0(&DAT_14082cfe8,1.0 - *pfVar1);
    FUN_140024340(&DAT_14082cfe8);
  }
  return;
}



/* 14018dba0  FUN_14018dba0  size=416 */

/* [analysis] engine; 416 bytes, 102 instrs, 17 branches; callers: 0, callees: 2 */

void FUN_14018dba0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  longlong *plVar6;
  
  iVar5 = 0;
  iVar2 = 0;
  if (0 < (int)DAT_14082c244) {
    do {
      FUN_140307120((longlong)iVar2 * 0x1e40 + DAT_1408300d0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)DAT_14082c244);
  }
  iVar2 = 0;
  if (0 < DAT_14082c22c) {
    piVar4 = &DAT_14082c234;
    plVar6 = &DAT_1408300b0;
    iVar1 = DAT_14082c22c;
    do {
      iVar3 = 0;
      if (0 < *piVar4) {
        do {
          FUN_1403053c0((longlong)iVar3 * 0x18a8 + *plVar6 + 0x1748);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *piVar4);
        iVar1 = DAT_14082c22c;
      }
      iVar2 = iVar2 + 1;
      plVar6 = plVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < iVar1);
  }
  if ((DAT_1408300d8 != 0) && (iVar2 = 0, 0 < DAT_14082c244._4_4_)) {
    do {
      FUN_1403053c0((longlong)iVar2 * 0x18a8 + DAT_1408300d8 + 0x1748);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_14082c244._4_4_);
  }
  if ((DAT_1408300e0 != 0) && (iVar2 = 0, 0 < DAT_14082c24c)) {
    do {
      FUN_1403053c0((longlong)iVar2 * 0x18a8 + DAT_1408300e0 + 0x1748);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_14082c24c);
  }
  FUN_1403053c0(&DAT_14082ff20);
  if (DAT_140807c26 == '\0') {
    return;
  }
  if (0 < DAT_14082ff94) {
    do {
      FUN_1403053c0((longlong)iVar5 * 0x68 + DAT_14082ffa8);
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_14082ff94);
  }
  FUN_1403053c0(&DAT_14082ffb0);
  FUN_1403053c0(&DAT_140830018);
  return;
}



/* 14018dd50  FUN_14018dd50  size=49 */

/* [analysis] engine; 49 bytes, 9 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14018dd50(void)

{
  FUN_1403051e0(&DAT_14082ff20,DAT_14082dc70,DAT_14082dc74,DAT_14082ff48,0);
  return;
}



/* 14018dd90  FUN_14018dd90  size=36 */

/* [analysis] engine; 36 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14018dd90(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1403051e0(&DAT_14082ff20,param_2,param_3,DAT_14082ff48,0);
  return;
}



/* 14018ddc0  FUN_14018ddc0  size=1170 */

/* [analysis] engine; 1170 bytes, 254 instrs, 33 branches; callers: 12, callees: 6 */

void FUN_14018ddc0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  
  if (DAT_14082feb0 != '\0') {
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    piVar4 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar4 = DAT_140e63ee0;
    }
    if (*piVar4 == 0) {
      cVar6 = (*piVar3 != 0) + '\x01';
    }
    else {
      cVar6 = '\x06';
    }
    FUN_1401910f0(piVar4,*(undefined4 *)(DAT_14080b510 + 0x1e5c),
                  *(undefined4 *)(DAT_14080b510 + 0x1e60),*(undefined4 *)(DAT_14080b510 + 0x1e5c),
                  *(undefined4 *)(DAT_14080b510 + 0x1e60));
    FUN_1403051e0(&DAT_14082ff20,DAT_14082dc70,DAT_14082dc74,DAT_14082ff48,0);
    FUN_140305280(&DAT_14082ff88,DAT_14082dc68,DAT_14082dc6c,DAT_14082ff90,cVar6);
    iVar2 = DAT_14082dc78;
    DAT_14082c22c = 0;
    if (DAT_14082dc80 < DAT_14082dc78) {
      iVar10 = 0;
      DAT_14082c22c = 1;
      if (0 < DAT_14082c234) {
        lVar8 = 0;
        iVar5 = DAT_14082c234;
        iVar9 = 1;
        if (1 < DAT_14082dc78) {
          iVar9 = DAT_14082dc78;
        }
        do {
          lVar7 = DAT_1408300b0 + lVar8;
          if (((iVar9 != *(int *)(lVar7 + 0x1764)) || (iVar9 != *(int *)(lVar7 + 0x1768))) ||
             (*(int *)(lVar7 + 0x1758) != 0)) {
            FUN_1403051e0(lVar7 + 0x1748,iVar9,iVar9,*(undefined4 *)(lVar7 + 6000),0);
            *(undefined8 *)(lVar7 + 0x1898) = *(undefined8 *)(lVar7 + 0x1788);
            *(undefined8 *)(lVar7 + 0x18a0) = *(undefined8 *)(lVar7 + 0x1790);
            *(undefined1 *)(lVar7 + 0x17f0) = 1;
            *(undefined8 *)(lVar7 + 0x17e8) = 0;
            iVar5 = DAT_14082c234;
          }
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 0x18a8;
        } while (iVar10 < iVar5);
      }
    }
    iVar2 = iVar2 / 2;
    if (DAT_14082dc80 < iVar2) {
      iVar10 = 0;
      DAT_14082c22c = 2;
      if (0 < DAT_14082c238) {
        lVar8 = 0;
        iVar5 = DAT_14082c238;
        iVar9 = 1;
        if (1 < iVar2) {
          iVar9 = iVar2;
        }
        do {
          lVar7 = DAT_1408300b8 + lVar8;
          if (((iVar9 != *(int *)(lVar7 + 0x1764)) || (iVar9 != *(int *)(lVar7 + 0x1768))) ||
             (*(int *)(lVar7 + 0x1758) != 0)) {
            FUN_1403051e0(lVar7 + 0x1748,iVar9,iVar9,*(undefined4 *)(lVar7 + 6000),0);
            *(undefined1 *)(lVar7 + 0x17f0) = 1;
            *(undefined8 *)(lVar7 + 0x17e8) = 0;
            *(undefined8 *)(lVar7 + 0x1898) = *(undefined8 *)(lVar7 + 0x1788);
            *(undefined8 *)(lVar7 + 0x18a0) = *(undefined8 *)(lVar7 + 0x1790);
            iVar5 = DAT_14082c238;
          }
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 0x18a8;
        } while (iVar10 < iVar5);
      }
    }
    iVar2 = iVar2 / 2;
    if (DAT_14082dc80 < iVar2) {
      iVar10 = 0;
      DAT_14082c22c = 3;
      if (0 < DAT_14082c23c) {
        lVar8 = 0;
        iVar5 = DAT_14082c23c;
        iVar9 = 1;
        if (1 < iVar2) {
          iVar9 = iVar2;
        }
        do {
          lVar7 = DAT_1408300c0 + lVar8;
          if (((iVar9 != *(int *)(lVar7 + 0x1764)) || (iVar9 != *(int *)(lVar7 + 0x1768))) ||
             (*(int *)(lVar7 + 0x1758) != 0)) {
            FUN_1403051e0(lVar7 + 0x1748,iVar9,iVar9,*(undefined4 *)(lVar7 + 6000),0);
            *(undefined1 *)(lVar7 + 0x17f0) = 1;
            *(undefined8 *)(lVar7 + 0x17e8) = 0;
            *(undefined8 *)(lVar7 + 0x1898) = *(undefined8 *)(lVar7 + 0x1788);
            *(undefined8 *)(lVar7 + 0x18a0) = *(undefined8 *)(lVar7 + 0x1790);
            iVar5 = DAT_14082c23c;
          }
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 0x18a8;
        } while (iVar10 < iVar5);
      }
    }
    iVar2 = iVar2 / 2;
    if (DAT_14082dc80 < iVar2) {
      iVar10 = 0;
      DAT_14082c22c = 4;
      if (0 < DAT_14082c240) {
        lVar8 = 0;
        iVar5 = DAT_14082c240;
        iVar9 = 1;
        if (1 < iVar2) {
          iVar9 = iVar2;
        }
        do {
          lVar7 = DAT_1408300c8 + lVar8;
          if (((iVar9 != *(int *)(lVar7 + 0x1764)) || (iVar9 != *(int *)(lVar7 + 0x1768))) ||
             (*(int *)(lVar7 + 0x1758) != 0)) {
            FUN_1403051e0(lVar7 + 0x1748,iVar9,iVar9,*(undefined4 *)(lVar7 + 6000),0);
            *(undefined1 *)(lVar7 + 0x17f0) = 1;
            *(undefined8 *)(lVar7 + 0x17e8) = 0;
            *(undefined8 *)(lVar7 + 0x1898) = *(undefined8 *)(lVar7 + 0x1788);
            *(undefined8 *)(lVar7 + 0x18a0) = *(undefined8 *)(lVar7 + 0x1790);
            iVar5 = DAT_14082c240;
          }
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 0x18a8;
        } while (iVar10 < iVar5);
      }
    }
    iVar2 = 0;
    if (0 < (int)DAT_14082c244) {
      lVar8 = 0;
      iVar10 = (int)DAT_14082c244;
      do {
        lVar7 = DAT_1408300d0 + lVar8;
        iVar5 = 1;
        if (1 < DAT_14082dc7c) {
          iVar5 = DAT_14082dc7c;
        }
        uVar1 = *(undefined4 *)(lVar7 + 0x1668);
        if (((iVar5 != *(int *)(lVar7 + 0x16d4)) || (iVar5 != *(int *)(lVar7 + 0x16d8))) ||
           ((*(int *)(lVar7 + 0x1be8) != 0 || (*(int *)(lVar7 + 0x1bd0) != 0)))) {
          FUN_1403060e0(lVar7);
          FUN_140306780(lVar7,iVar5,iVar5,uVar1,0,0);
          iVar10 = (int)DAT_14082c244;
        }
        iVar2 = iVar2 + 1;
        lVar8 = lVar8 + 0x1e40;
      } while (iVar2 < iVar10);
    }
    FUN_14018e260();
  }
  return;
}



/* 14018e260  FUN_14018e260  size=570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 570 bytes, 136 instrs, 13 branches; text: "seFBO::Unbind"; callers: 7,
   callees: 2 */

void FUN_14018e260(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  
  if (DAT_14082feb0 != '\0') {
    iVar6 = 0;
    iVar11 = 0;
    if (0 < DAT_14082c22c) {
      piVar8 = &DAT_14082c234;
      plVar10 = &DAT_1408300b0;
      iVar4 = DAT_14082c22c;
      do {
        iVar2 = 0;
        if (0 < *piVar8) {
          lVar9 = 0;
          do {
            iVar2 = iVar2 + 1;
            *(undefined1 *)(lVar9 + 0x17f0 + *plVar10) = 1;
            lVar9 = lVar9 + 0x18a8;
          } while (iVar2 < *piVar8);
          iVar4 = DAT_14082c22c;
        }
        iVar11 = iVar11 + 1;
        plVar10 = plVar10 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar11 < iVar4);
    }
    iVar11 = 0;
    if (0 < (int)DAT_14082c244) {
      lVar9 = 0;
      do {
        iVar11 = iVar11 + 1;
        lVar5 = DAT_1408300d0 + lVar9;
        lVar9 = lVar9 + 0x1e40;
        *(byte *)(lVar5 + 0x1758) = *(byte *)(lVar5 + 0x1758) | 2;
        *(byte *)(lVar5 + 0x1838) = *(byte *)(lVar5 + 0x1838) | 2;
        *(byte *)(lVar5 + 0x1918) = *(byte *)(lVar5 + 0x1918) | 2;
        *(byte *)(lVar5 + 0x19f8) = *(byte *)(lVar5 + 0x19f8) | 2;
        *(byte *)(lVar5 + 0x1ad8) = *(byte *)(lVar5 + 0x1ad8) | 2;
        *(byte *)(lVar5 + 0x1bb8) = *(byte *)(lVar5 + 0x1bb8) | 2;
        *(undefined4 *)(lVar5 + 0x166c) = 0;
        *(byte *)(lVar5 + 0x1e38) = *(byte *)(lVar5 + 0x1e38) & 0xef | 8;
        *(undefined4 *)(lVar5 + 0x1cf4) = DAT_140855110;
      } while (iVar11 < (int)DAT_14082c244);
    }
    uVar7 = 4;
    uVar3 = 4;
    if ((DAT_14075c679 != '\0') && (uVar3 = 4, (_DAT_14082ff48 & 8) != 0)) {
      uVar3 = 0xc;
    }
    uVar1 = uVar3 | 1;
    if (((byte)_DAT_14082ff48 & 0x41) != 1) {
      uVar1 = uVar3;
    }
    FUN_140302600(&DAT_14082ff20,uVar1,0);
    FUN_14030fb00(L"seFBO::Unbind");
    if (0 < DAT_14082ff94) {
      lVar9 = 0;
      do {
        uVar3 = 4;
        lVar5 = DAT_14082ffa8 + lVar9;
        if ((DAT_14075c679 != '\0') && (uVar3 = 4, (*(byte *)(lVar5 + 0x28) & 8) != 0)) {
          uVar3 = 0xc;
        }
        uVar1 = uVar3 | 1;
        if (((byte)*(undefined4 *)(lVar5 + 0x28) & 0x41) != 1) {
          uVar1 = uVar3;
        }
        FUN_140302600(lVar5,uVar1,0);
        FUN_14030fb00(L"seFBO::Unbind");
        iVar6 = iVar6 + 1;
        lVar9 = lVar9 + 0x68;
      } while (iVar6 < DAT_14082ff94);
    }
    uVar3 = 4;
    if ((DAT_14075c679 != '\0') && (uVar3 = 4, (DAT_14082ffd8 & 8) != 0)) {
      uVar3 = 0xc;
    }
    uVar1 = uVar3 | 1;
    if (((byte)DAT_14082ffd8 & 0x41) != 1) {
      uVar1 = uVar3;
    }
    FUN_140302600(&DAT_14082ffb0,uVar1,0);
    FUN_14030fb00(L"seFBO::Unbind");
    if ((DAT_14075c679 != '\0') && (uVar7 = 4, (DAT_140830040 & 8) != 0)) {
      uVar7 = 0xc;
    }
    uVar3 = uVar7 | 1;
    if (((byte)DAT_140830040 & 0x41) != 1) {
      uVar3 = uVar7;
    }
    FUN_140302600(&DAT_140830018,uVar3,0);
    FUN_14030fb00(L"seFBO::Unbind");
  }
  return;
}



/* 14018e510  FUN_14018e510  size=250 */

/* [analysis] engine; 250 bytes, 54 instrs, 8 branches; callers: 10, callees: 0 */

void FUN_14018e510(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  longlong *plVar6;
  int iVar7;
  
  if (DAT_14082feb0 != '\0') {
    iVar7 = 0;
    if (0 < DAT_14082c22c) {
      piVar5 = &DAT_14082c234;
      plVar6 = &DAT_1408300b0;
      iVar2 = DAT_14082c22c;
      do {
        iVar1 = 0;
        if (0 < *piVar5) {
          lVar4 = 0;
          do {
            if (*(int *)(lVar4 + 0x17b0 + *plVar6) < 2) {
              *(undefined1 *)(lVar4 + 0x17f0 + *plVar6) = 1;
            }
            iVar1 = iVar1 + 1;
            lVar4 = lVar4 + 0x18a8;
          } while (iVar1 < *piVar5);
          iVar2 = DAT_14082c22c;
        }
        iVar7 = iVar7 + 1;
        plVar6 = plVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar7 < iVar2);
    }
    iVar7 = 0;
    if (0 < (int)DAT_14082c244) {
      lVar4 = 0;
      do {
        iVar7 = iVar7 + 1;
        lVar3 = DAT_1408300d0 + lVar4;
        lVar4 = lVar4 + 0x1e40;
        *(byte *)(lVar3 + 0x1758) = *(byte *)(lVar3 + 0x1758) | 2;
        *(byte *)(lVar3 + 0x1838) = *(byte *)(lVar3 + 0x1838) | 2;
        *(byte *)(lVar3 + 0x1918) = *(byte *)(lVar3 + 0x1918) | 2;
        *(byte *)(lVar3 + 0x19f8) = *(byte *)(lVar3 + 0x19f8) | 2;
        *(byte *)(lVar3 + 0x1ad8) = *(byte *)(lVar3 + 0x1ad8) | 2;
        *(byte *)(lVar3 + 0x1bb8) = *(byte *)(lVar3 + 0x1bb8) | 2;
        *(undefined4 *)(lVar3 + 0x166c) = 0;
        *(byte *)(lVar3 + 0x1e38) = *(byte *)(lVar3 + 0x1e38) & 0xef | 8;
        *(undefined4 *)(lVar3 + 0x1cf4) = DAT_140855110;
      } while (iVar7 < (int)DAT_14082c244);
    }
  }
  return;
}



/* 14018e6b0  FUN_14018e6b0  size=234 */

/* [analysis] engine; 234 bytes, 63 instrs, 5 branches; callers: 2, callees: 4 */

void FUN_14018e6b0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  ppuVar3 = &PTR_s_PassSolidFBOTime_14079a200;
  ppuVar2 = &PTR_s_PassSolidFBOTime_14079a200;
  if (iVar1 != 1) {
    ppuVar2 = &PTR_s_PassVolumFBOTime_14079a2c0;
  }
  FUN_1401e3df0(ppuVar2);
  ppuVar4 = &PTR_s_RenderSolidFBOTime_14079a260;
  ppuVar2 = &PTR_s_RenderSolidFBOTime_14079a260;
  if (iVar1 != 1) {
    ppuVar2 = &PTR_s_RenderVolumFBOTime_14079a320;
  }
  FUN_1401e3df0(ppuVar2);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 1) {
    FUN_140304b50(param_1 + 0x3d78,param_2,param_3);
  }
  else if (iVar1 == 2) {
    FUN_140304770(param_1 + 0x3d10,param_3);
  }
  else if (iVar1 == 3) {
    FUN_140304770(*(longlong *)(param_1 + 0x3ed8) + 0x1748,param_3);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 1) {
    ppuVar3 = &PTR_s_PassVolumFBOTime_14079a2c0;
  }
  FUN_1401e3e70(ppuVar3);
  if (iVar1 != 1) {
    ppuVar4 = &PTR_s_RenderVolumFBOTime_14079a320;
  }
  FUN_1401e3e70(ppuVar4);
  return;
}



/* 14018e7a0  FUN_14018e7a0  size=652 */

/* [analysis] opengl-renderer; 652 bytes, 154 instrs, 23 branches; api: glBlendFunc (OPENGL32.DLL);
   callers: 8, callees: 8 */

void FUN_14018e7a0(longlong param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                  undefined4 param_6,undefined8 param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  
  if (*(char *)(DAT_14080b510 + 0x1d54) != '\0') {
    param_5 = param_5 & 0xfffffff3 | 3;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  ppuVar6 = &PTR_s_PassSolidFBOTime_14079a200;
  ppuVar4 = &PTR_s_PassSolidFBOTime_14079a200;
  if (iVar2 != 1) {
    ppuVar4 = &PTR_s_PassVolumFBOTime_14079a2c0;
  }
  FUN_1401e3df0(ppuVar4);
  ppuVar7 = &PTR_s_RenderSolidFBOTime_14079a260;
  ppuVar4 = &PTR_s_RenderSolidFBOTime_14079a260;
  if (iVar2 != 1) {
    ppuVar4 = &PTR_s_RenderVolumFBOTime_14079a320;
  }
  FUN_1401e3df0(ppuVar4);
  if ((DAT_14075c679 == '\0') || (*(char *)(param_1 + 0xf) == '\0')) {
    glBlendFunc(1,0x303);
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 1) {
      uVar3 = param_5 & 0x20;
      if (((param_5 & 0x40) == 0) || (0xb < ((byte)param_5 & 0xf))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      param_5 = param_5 & 0xffffffdf;
      if (uVar3 == 0) {
        if (bVar1) {
          lVar5 = param_1 + 0x3da0;
        }
        else {
          lVar5 = (longlong)param_2 * 0x68 + *(longlong *)(param_1 + 0x3d98);
        }
      }
      else {
        lVar5 = param_1 + 0x3e08;
      }
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          FUN_140303900(*(undefined8 *)(param_1 + 0x3ed8),param_3,param_4,param_7,param_5,param_6);
          *(int *)(param_1 + 0x1a80) = *(int *)(param_1 + 0x1a80) + 1;
        }
        else if (iVar2 == 4) {
          iVar2 = FUN_140303cb0(*(undefined8 *)(param_1 + 0x3ee0),param_3,param_4,param_5,param_6);
          *(int *)(param_1 + 0x1a84) = *(int *)(param_1 + 0x1a84) + iVar2;
        }
        goto LAB_14018e9e4;
      }
      lVar5 = param_1 + 0x3d10;
    }
    FUN_140304350(lVar5,param_3,param_4,param_5,param_6);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 2) {
      FUN_140303410(param_1 + 0x3d10,param_3,param_4,param_5,param_6);
    }
    else if (iVar2 == 3) {
      FUN_140302a10(*(undefined8 *)(param_1 + 0x3ed8),param_3,param_4,param_7,param_5,param_6);
      *(int *)(param_1 + 0x1a80) = *(int *)(param_1 + 0x1a80) + 1;
    }
    else if (iVar2 == 4) {
      iVar2 = FUN_140302ee0(*(undefined8 *)(param_1 + 0x3ee0),param_3,param_4,param_5,param_6);
      *(int *)(param_1 + 0x1a84) = *(int *)(param_1 + 0x1a84) + iVar2;
    }
  }
LAB_14018e9e4:
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 1) {
    ppuVar6 = &PTR_s_PassVolumFBOTime_14079a2c0;
  }
  FUN_1401e3e70(ppuVar6);
  if (iVar2 != 1) {
    ppuVar7 = &PTR_s_RenderVolumFBOTime_14079a320;
  }
  FUN_1401e3e70(ppuVar7);
  return;
}



/* 14018ed10  FUN_14018ed10  size=240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 240 bytes, 52 instrs, 4 branches; callers: 0, callees: 3 */

undefined8 *
FUN_14018ed10(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_b8;
  if (*(int *)(param_1 + 0x14) == 3) {
    puVar1 = (undefined1 *)FUN_140302840(*(undefined8 *)(param_1 + 0x3ed8),local_98);
  }
  else {
    if (*(int *)(param_1 + 0x14) != 4) {
      *param_2 = 0x3ff0000000000000;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0x3ff0000000000000;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0x3ff0000000000000;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0x3ff0000000000000;
      return param_2;
    }
    FUN_140023920(local_98,&DAT_1407f4760,&DAT_1419d4810);
    puVar1 = local_98;
  }
  FUN_140023920(param_2,puVar1,param_4);
  return param_2;
}



/* 14018ef10  FUN_14018ef10  size=208 */

/* [analysis] engine; 208 bytes, 43 instrs, 8 branches; text: "seFBO::Unbind"; callers: 9, callees:
   3 */

void FUN_14018ef10(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_14032b8f0(DAT_14080b510);
    return;
  }
  if ((iVar1 == 1) || (iVar1 == 2)) {
    FUN_14030fb00(L"seFBO::Unbind");
    return;
  }
  if (iVar1 == 3) {
    lVar2 = *(longlong *)(param_1 + 0x3ed8);
    if (*(char *)(lVar2 + 0x17f1) == '\0') {
      return;
    }
    FUN_14030fb00(L"seFBO::Unbind");
    lVar2 = lVar2 + 0x90;
  }
  else {
    if ((iVar1 != 4) ||
       (lVar2 = *(longlong *)(param_1 + 0x3ee0),
       (*(byte *)((longlong)param_2 * 0xe0 + 0x1758 + lVar2) & 4) == 0)) {
      return;
    }
    FUN_14030fb00(L"seFBO::Unbind");
  }
  FUN_1405f3b80(&DAT_1419d46d0,lVar2,0x1658);
  return;
}



/* 14018eff0  FUN_14018eff0  size=512 */

/* [analysis] opengl-renderer; 512 bytes, 108 instrs, 14 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL); text:
   "seFBO::Bind"; callers: 1, callees: 5 */

void FUN_14018eff0(longlong param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  if ((DAT_14075c679 == '\0') || (uVar4 = 0xc, *(char *)(param_1 + 0xf) == '\0')) {
    uVar4 = 4;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    if (((DAT_14075c678 == '\0') || (DAT_14075c679 == '\0')) ||
       (uVar4 = 0x88fa, *(char *)(param_1 + 0xf) == '\0')) {
      uVar4 = 0x303;
    }
    glBlendFunc(1,uVar4);
    FUN_14032b890(DAT_14080b510,0);
    lVar2 = DAT_14080b510;
    *param_3 = (int)(longlong)*(float *)(DAT_14080b510 + 0x3588);
    uVar3 = (undefined4)(longlong)*(float *)(lVar2 + 0x358c);
    *(int *)(param_1 + 0x1a90) = *(int *)(param_1 + 0x1a90) + 1;
  }
  else if (iVar1 == 1) {
    lVar5 = (longlong)param_2 * 0x68;
    lVar2 = *(longlong *)(param_1 + 0x3d98);
    (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar5 + lVar2));
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,*(undefined4 *)(lVar5 + 0x1c + lVar2),*(undefined4 *)(lVar5 + 0x20 + lVar2));
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
    *(int *)(param_1 + 0x1a8c) = *(int *)(param_1 + 0x1a8c) + 1;
    *param_3 = *(undefined4 *)(param_1 + 0x3d78);
    uVar3 = *(undefined4 *)(param_1 + 0x3d7c);
  }
  else if (iVar1 == 2) {
    FUN_140302600(param_1 + 0x3d10,uVar4,0);
    *(int *)(param_1 + 0x1a88) = *(int *)(param_1 + 0x1a88) + 1;
    *param_3 = *(undefined4 *)(param_1 + 0x3d2c);
    uVar3 = *(undefined4 *)(param_1 + 0x3d30);
  }
  else if (iVar1 == 3) {
    FUN_140301e30(*(undefined8 *)(param_1 + 0x3ed8),*(undefined8 *)(param_1 + 0x3cf0),uVar4);
    lVar2 = *(longlong *)(param_1 + 0x3ed8);
    *(int *)(param_1 + 0x1a78) = *(int *)(param_1 + 0x1a78) + 1;
    *param_3 = *(undefined4 *)(lVar2 + 0x1764);
    uVar3 = *(undefined4 *)(lVar2 + 0x1768);
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    FUN_140302400(*(undefined8 *)(param_1 + 0x3ee0),param_2,param_1 + 0x3cd8,uVar4);
    *(int *)(param_1 + 0x1a7c) = *(int *)(param_1 + 0x1a7c) + 1;
    lVar2 = *(longlong *)(param_1 + 0x3ee0);
    lVar5 = (longlong)param_2 * 0xe0;
    *param_3 = *(undefined4 *)(lVar5 + 0x16d4 + lVar2);
    uVar3 = *(undefined4 *)(lVar5 + 0x16d8 + lVar2);
  }
  *param_4 = uVar3;
  return;
}



/* 14018f200  FUN_14018f200  size=240 */

/* [analysis] engine; 240 bytes, 63 instrs, 7 branches; callers: 1, callees: 4 */

void FUN_14018f200(longlong param_1,int param_2,undefined8 param_3,byte param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((DAT_14075c679 == '\0') || (uVar3 = 0xc, *(char *)(param_1 + 0xf) == '\0')) {
    uVar3 = 4;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_14032b890(DAT_14080b510,0);
    *(int *)(param_1 + 0x1a90) = *(int *)(param_1 + 0x1a90) + 1;
  }
  else {
    if (iVar1 == 1) {
      FUN_140302600((longlong)param_2 * 0x68 + *(longlong *)(param_1 + 0x3d98),
                    (ulonglong)param_4 << 2);
      *(int *)(param_1 + 0x1a8c) = *(int *)(param_1 + 0x1a8c) + 1;
      return;
    }
    if (iVar1 == 2) {
      uVar2 = 0;
      if (param_4 != 0) {
        uVar2 = uVar3;
      }
      FUN_140302600(param_1 + 0x3d10,uVar2);
      *(int *)(param_1 + 0x1a88) = *(int *)(param_1 + 0x1a88) + 1;
      return;
    }
    if (iVar1 == 3) {
      FUN_140301e30(*(undefined8 *)(param_1 + 0x3ed8),*(undefined8 *)(param_1 + 0x3cf0),uVar3);
      *(int *)(param_1 + 0x1a78) = *(int *)(param_1 + 0x1a78) + 1;
      return;
    }
    if (iVar1 == 4) {
      FUN_140302400(*(undefined8 *)(param_1 + 0x3ee0),param_2,param_1 + 0x3cd8);
      *(int *)(param_1 + 0x1a7c) = *(int *)(param_1 + 0x1a7c) + 1;
      return;
    }
  }
  return;
}



/* 14018f300  FUN_14018f300  size=326 */

/* [analysis] opengl-renderer; 326 bytes, 79 instrs, 7 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::Bind"; callers: 8, callees: 5 */

void FUN_14018f300(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if ((DAT_14075c679 == '\0') || (uVar3 = 0xc, *(char *)(param_1 + 0xf) == '\0')) {
    uVar3 = 4;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_14032b890(DAT_14080b510,0);
    *(int *)(param_1 + 0x1a90) = *(int *)(param_1 + 0x1a90) + 1;
  }
  else {
    if (iVar1 == 1) {
      lVar2 = *(longlong *)(param_1 + 0x3d98);
      lVar4 = (longlong)param_2 * 0x68;
      (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar4 + lVar2));
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,*(undefined4 *)(lVar4 + 0x1c + lVar2),*(undefined4 *)(lVar4 + 0x20 + lVar2));
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
      *(int *)(param_1 + 0x1a8c) = *(int *)(param_1 + 0x1a8c) + 1;
      return;
    }
    if (iVar1 == 2) {
      FUN_140302600(param_1 + 0x3d10,uVar3,0);
      *(int *)(param_1 + 0x1a88) = *(int *)(param_1 + 0x1a88) + 1;
      return;
    }
    if (iVar1 == 3) {
      FUN_140301e30(*(undefined8 *)(param_1 + 0x3ed8),*(undefined8 *)(param_1 + 0x3cf0),uVar3);
      *(int *)(param_1 + 0x1a78) = *(int *)(param_1 + 0x1a78) + 1;
      return;
    }
    if (iVar1 == 4) {
      FUN_140302400(*(undefined8 *)(param_1 + 0x3ee0),param_2,param_1 + 0x3cd8,uVar3);
      *(int *)(param_1 + 0x1a7c) = *(int *)(param_1 + 0x1a7c) + 1;
      return;
    }
  }
  return;
}



/* 14018f450  FUN_14018f450  size=144 */

/* [analysis] engine; 144 bytes, 33 instrs, 4 branches; callers: 4, callees: 2 */

undefined1 FUN_14018f450(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 == 0) || (iVar1 == 2)) {
    return 1;
  }
  if (iVar1 == 3) {
    uVar2 = FUN_140301880(*(undefined8 *)(param_1 + 0x3ed8),param_1 + 0x3ca1,param_1 + 0x3cd8,
                          *(undefined8 *)(param_1 + 0x3cf0),*(undefined8 *)(param_1 + 0x3cf8));
    return uVar2;
  }
  if (iVar1 == 4) {
    uVar2 = FUN_140301c00(*(undefined8 *)(param_1 + 0x3ee0),param_2,param_1 + 0x3cd8,
                          *(undefined8 *)(param_1 + 0x3cf0),*(undefined8 *)(param_1 + 0x3cf8));
    return uVar2;
  }
  return 0;
}



/* 14018f570  FUN_14018f570  size=607 */

/* [analysis] engine; 607 bytes, 154 instrs, 32 branches; callers: 3, callees: 0 */

void FUN_14018f570(undefined8 param_1,int *param_2,int *param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int *piVar6;
  int iVar7;
  
  iVar4 = 0;
  if (0 < DAT_14082c22c) {
    plVar5 = &DAT_1408300b0;
    piVar6 = &DAT_14082c234;
    do {
      iVar7 = 0;
      lVar3 = 0;
      if (0 < *piVar6) {
        plVar1 = (longlong *)(*plVar5 + 0x17c0);
        do {
          if (((((((int)plVar1[-2] == *param_2) && (*param_3 == (int)plVar1[-1])) &&
                (param_3[1] == *(int *)((longlong)plVar1 + -4))) &&
               ((*(longlong *)(param_3 + 2) == *plVar1 && (param_3[4] == (int)plVar1[1])))) &&
              (((param_3[5] == *(int *)((longlong)plVar1 + 0xc) &&
                ((param_3[6] == (int)plVar1[2] && (param_3[7] == *(int *)((longlong)plVar1 + 0x14)))
                )) && (*(longlong *)(param_3 + 8) == plVar1[3])))) &&
             ((param_3[10] == (int)plVar1[4] && (param_3[0xb] == *(int *)((longlong)plVar1 + 0x24)))
             )) {
            *(undefined4 *)((longlong)iVar7 * 0x18a8 + 0x17e8 + (&DAT_1408300b0)[iVar4]) =
                 DAT_140855110;
            lVar3 = (&DAT_1408300b0)[iVar4] + (longlong)iVar7 * 0x18a8;
            if (lVar3 != 0) {
              *(undefined1 *)(lVar3 + 0x17f0) = 1;
              *(undefined4 *)(lVar3 + 0x17ec) = DAT_140855110;
            }
            goto LAB_14018f6a2;
          }
          iVar7 = iVar7 + 1;
          lVar3 = lVar3 + 1;
          plVar1 = plVar1 + 0x315;
        } while (lVar3 < *piVar6);
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
      plVar5 = plVar5 + 1;
    } while (iVar4 < DAT_14082c22c);
  }
LAB_14018f6a2:
  iVar4 = (int)DAT_14082c244;
  if (iVar4 != 0) {
    iVar2 = 0;
    iVar7 = -1;
    if (0 < iVar4) {
      piVar6 = (int *)(DAT_1408300d0 + 0x1dd4);
      do {
        if (((((piVar6[-2] == *param_2) && (*param_3 == piVar6[-1])) && (param_3[1] == *piVar6)) &&
            (((*(longlong *)(param_3 + 2) == *(longlong *)(piVar6 + 1) && (param_3[4] == piVar6[3]))
             && ((param_3[5] == piVar6[4] &&
                 ((param_3[6] == piVar6[5] && (param_3[7] == piVar6[6])))))))) &&
           ((*(longlong *)(param_3 + 8) == *(longlong *)(piVar6 + 7) &&
            ((param_3[10] == piVar6[9] && (param_3[0xb] == piVar6[10])))))) {
          iVar7 = iVar2;
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 0x790;
      } while (iVar2 < iVar4);
      if (iVar7 != -1) {
        *(undefined4 *)((longlong)iVar7 * 0x1e40 + 0x1cf0 + DAT_1408300d0) = DAT_140855110;
        lVar3 = DAT_1408300d0 + (longlong)iVar7 * 0x1e40;
        if (lVar3 != 0) {
          *(byte *)(lVar3 + 0x1758) = *(byte *)(lVar3 + 0x1758) | 2;
          *(byte *)(lVar3 + 0x1838) = *(byte *)(lVar3 + 0x1838) | 2;
          *(byte *)(lVar3 + 0x1918) = *(byte *)(lVar3 + 0x1918) | 2;
          *(byte *)(lVar3 + 0x19f8) = *(byte *)(lVar3 + 0x19f8) | 2;
          *(byte *)(lVar3 + 0x1ad8) = *(byte *)(lVar3 + 0x1ad8) | 2;
          *(byte *)(lVar3 + 0x1bb8) = *(byte *)(lVar3 + 0x1bb8) | 2;
          *(byte *)(lVar3 + 0x1e38) = *(byte *)(lVar3 + 0x1e38) | 8;
          *(byte *)(lVar3 + 0x1e38) = *(byte *)(lVar3 + 0x1e38) & 0xef;
          *(undefined4 *)(lVar3 + 0x166c) = 0;
          *(undefined4 *)(lVar3 + 0x1cf4) = DAT_140855110;
        }
      }
    }
  }
  return;
}



/* 14018f9f0  FUN_14018f9f0  size=2646 */

/* [analysis] engine; 2646 bytes, 594 instrs, 69 branches; callers: 5, callees: 4 */

void FUN_14018f9f0(longlong param_1,longlong *param_2,double param_3,int *param_4,undefined8 param_5
                  ,double param_6)

{
  byte *pbVar1;
  double dVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  double *pdVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char *pcVar9;
  ulonglong uVar10;
  char cVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  char cVar18;
  float fVar19;
  double dVar20;
  double dVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  double dVar26;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar27 [16];
  float fVar28;
  
  fVar28 = param_6._0_4_;
  *(double *)(param_1 + 0x3cf0) = param_3;
  lVar5 = param_2[1];
  *(longlong *)(param_1 + 0x3ca1) = *param_2;
  *(longlong *)(param_1 + 0x3ca9) = lVar5;
  lVar5 = param_2[3];
  *(longlong *)(param_1 + 0x3cb1) = param_2[2];
  *(longlong *)(param_1 + 0x3cb9) = lVar5;
  lVar5 = param_2[5];
  *(longlong *)(param_1 + 0x3cc1) = param_2[4];
  *(longlong *)(param_1 + 0x3cc9) = lVar5;
  uVar13 = DAT_1419d46f8 - param_2[5];
  uVar8 = (DAT_1419d46f0 - param_2[4]) - 1;
  if (uVar13 <= DAT_1419d46f8) {
    uVar8 = DAT_1419d46f0 - param_2[4];
  }
  uVar16 = DAT_1419d46e8 - param_2[3];
  uVar10 = (DAT_1419d46e0 - param_2[2]) - 1;
  if (uVar16 <= DAT_1419d46e8) {
    uVar10 = DAT_1419d46e0 - param_2[2];
  }
  uVar17 = DAT_1419d46d8 - param_2[1];
  uVar14 = (DAT_1419d46d0 - *param_2) - 1;
  if (uVar17 <= DAT_1419d46d8) {
    uVar14 = DAT_1419d46d0 - *param_2;
  }
  uVar7 = uVar8;
  if (0x7fffffffffffffff < uVar8) {
    uVar13 = -uVar13;
    uVar7 = ~uVar8;
    if (uVar13 == 0) {
      uVar7 = uVar7 + 1;
    }
  }
  dVar26 = (double)(uVar13 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar13 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar7 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar7 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar8) {
    dVar26 = -dVar26;
  }
  uVar8 = uVar10;
  if (0x7fffffffffffffff < uVar10) {
    uVar16 = -uVar16;
    uVar8 = ~uVar10;
    if (uVar16 == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  dVar2 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
  uVar25 = (uint)((ulonglong)dVar2 >> 0x20);
  if (0x7fffffffffffffff < uVar10) {
    uVar25 = uVar25 ^ 0x80000000;
  }
  uVar8 = uVar14;
  if (0x7fffffffffffffff < uVar14) {
    uVar17 = -uVar17;
    uVar8 = ~uVar14;
    if (uVar17 == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  dVar20 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
  uVar23 = (uint)((ulonglong)dVar20 >> 0x20);
  if (0x7fffffffffffffff < uVar14) {
    uVar23 = uVar23 ^ 0x80000000;
  }
  *(ulonglong *)(param_1 + 0x3cd8) = CONCAT44(uVar23,SUB84(dVar20,0));
  *(ulonglong *)(param_1 + 0x3ce0) = CONCAT44(uVar25,SUB84(dVar2,0));
  *(double *)(param_1 + 0x3ce8) = dVar26;
  *(double *)(param_1 + 0x3cf8) = param_6;
  dVar26 = *(double *)(param_1 + 0x3ce0) * *(double *)(param_1 + 0x3ce0) +
           *(double *)(param_1 + 0x3cd8) * *(double *)(param_1 + 0x3cd8) +
           *(double *)(param_1 + 0x3ce8) * *(double *)(param_1 + 0x3ce8);
  if (dVar26 < 0.0) {
    dVar26 = (double)FUN_14014eb10(SUB84(dVar26,0));
  }
  else {
    auVar27._8_8_ = 0;
    auVar27._0_8_ = dVar26;
    auVar27 = sqrtpd(unaff_XMM6,auVar27);
    dVar26 = auVar27._0_8_;
  }
  iVar15 = *param_4;
  if (iVar15 == 0) {
    param_6._0_1_ = *(char *)(param_1 + 1);
    cVar18 = *(char *)(param_1 + 3);
    cVar11 = *(char *)(param_1 + 2);
    dVar20 = dVar26 - param_3 * 4.0;
    dVar2 = 1.0;
    if (1.0 <= dVar20) {
      dVar2 = dVar20;
    }
LAB_14018fe61:
    fVar28 = DAT_14075eb9c;
  }
  else if (iVar15 == 1) {
    param_6._0_1_ = *(char *)(param_1 + 4);
    cVar18 = *(char *)(param_1 + 6);
    cVar11 = *(char *)(param_1 + 5);
    dVar20 = dVar26 - param_3 * 4.0;
    dVar2 = 4.84813681109536e-05;
    if (4.84813681109536e-05 <= dVar20) {
      dVar2 = dVar20;
    }
    fVar28 = DAT_14075a680;
  }
  else if (iVar15 == 2) {
    dVar26 = dVar26 / 3.240779289444365e-14;
    param_6._0_1_ = *(char *)(param_1 + 7);
    cVar11 = '\x01';
    cVar18 = *(char *)(param_1 + 8);
    fVar28 = 0.5;
    dVar20 = dVar26 - param_3 * 4.0;
    dVar2 = param_3 * 0.0001;
    if (param_3 * 0.0001 <= dVar20) {
      dVar2 = dVar20;
    }
  }
  else if (iVar15 == 3) {
    dVar26 = dVar26 / 3.240779289444365e-14;
    param_6._0_1_ = *(char *)(param_1 + 9);
    cVar11 = '\x01';
    cVar18 = *(char *)(param_1 + 10);
    fVar28 = 100.0;
    dVar20 = dVar26 - param_3 * 4.0;
    dVar2 = param_3 * 0.0001;
    if (param_3 * 0.0001 <= dVar20) {
      dVar2 = dVar20;
    }
  }
  else {
    if (iVar15 == 4) {
      dVar26 = dVar26 / 3.240779289444365e-14;
      param_6._0_1_ = *(char *)(param_1 + 0xb);
      cVar18 = '\0';
      cVar11 = '\x01';
      dVar20 = dVar26 - param_3 * 4.0;
      dVar2 = param_3 * 0.0001;
      if (param_3 * 0.0001 <= dVar20) {
        dVar2 = dVar20;
      }
      goto LAB_14018fe61;
    }
    cVar18 = param_6._0_1_;
    cVar11 = param_6._0_1_;
    dVar2 = param_6;
  }
  iVar12 = 2;
  pcVar9 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar9 = DAT_141a00290;
  }
  if (*pcVar9 != '\0') {
    uVar24 = 0;
    if (iVar15 != 2) {
      uVar24 = 2;
    }
    *(undefined4 *)(param_1 + 0x14) = uVar24;
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (param_3 <= dVar26) {
    dVar20 = dVar26 * dVar26 - param_3 * param_3;
    if (dVar20 < 0.0) {
      dVar20 = (double)FUN_14014eb10(SUB84(dVar20,0));
    }
    else {
      dVar20 = SQRT(dVar20);
    }
    pfVar4 = *(float **)(param_1 + 400);
    dVar20 = (((dVar26 * param_3) / dVar20) * (double)DAT_1419d5ab8) / dVar26;
    dVar21 = (double)*(int *)(param_1 + 0x1a68) / (dVar20 + dVar20);
    if (pfVar4 == (float *)0x0) {
      pfVar4 = (float *)(param_1 + 0x198);
    }
    if (dVar21 <= (double)*pfVar4) {
      *(undefined4 *)(param_1 + 0x14) = 2;
    }
    else {
      fVar19 = (float)FUN_1405ebd60((float)dVar21);
      iVar15 = (int)fVar19;
      if (iVar15 < 0) {
        iVar15 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x1c) + -1;
        if (iVar3 < iVar15) {
          iVar15 = iVar3;
        }
      }
      lVar5 = FUN_140190af0(param_1,param_4,param_5,iVar15,0);
      *(longlong *)(param_1 + 0x3ed8) = lVar5;
      if (lVar5 == 0) {
        uVar24 = 2;
        if (dVar20 <= (double)fVar28) {
          uVar24 = 0;
        }
        *(undefined4 *)(param_1 + 0x14) = uVar24;
      }
      else {
        *(double *)(lVar5 + 0x17f8) = dVar2;
        *(undefined4 *)(param_1 + 0x14) = 3;
      }
    }
  }
  if ((dVar26 < param_3) || (iVar15 = *(int *)(param_1 + 0x14), iVar15 == 2)) {
    if (cVar11 != '\0') {
      pdVar6 = *(double **)(param_1 + 0x15d8);
      if (pdVar6 == (double *)0x0) {
        pdVar6 = (double *)(param_1 + 0x15e0);
      }
      if ((!(DAT_1419d5a10 < *pdVar6 || DAT_1419d5a10 == *pdVar6)) && (*param_4 < 2)) {
        lVar5 = FUN_1401907b0(param_1,param_4,param_5);
        *(longlong *)(param_1 + 0x3ee0) = lVar5;
        if (lVar5 == 0) {
          *(undefined4 *)(param_1 + 0x14) = 2;
          iVar15 = iVar12;
        }
        else {
          *(double *)(lVar5 + 0x1d08) = dVar2;
          lVar5 = *(longlong *)(param_1 + 0x3ee0);
          uVar13 = *(longlong *)(lVar5 + 0x1cc0) - DAT_1419d46f0;
          uVar10 = *(ulonglong *)(lVar5 + 0x1cc8) - DAT_1419d46f8;
          uVar8 = uVar13 - 1;
          if (uVar10 <= *(ulonglong *)(lVar5 + 0x1cc8)) {
            uVar8 = uVar13;
          }
          uVar14 = *(ulonglong *)(lVar5 + 0x1cb8) - DAT_1419d46e8;
          uVar16 = *(longlong *)(lVar5 + 0x1cb0) - DAT_1419d46e0;
          uVar13 = uVar16 - 1;
          if (uVar14 <= *(ulonglong *)(lVar5 + 0x1cb8)) {
            uVar13 = uVar16;
          }
          uVar7 = *(ulonglong *)(lVar5 + 0x1ca8) - DAT_1419d46d8;
          uVar17 = *(longlong *)(lVar5 + 0x1ca0) - DAT_1419d46d0;
          uVar16 = uVar17 - 1;
          if (uVar7 <= *(ulonglong *)(lVar5 + 0x1ca8)) {
            uVar16 = uVar17;
          }
          uVar17 = uVar8;
          if (0x7fffffffffffffff < uVar8) {
            uVar10 = -uVar10;
            uVar17 = ~uVar8;
            if (uVar10 == 0) {
              uVar17 = uVar17 + 1;
            }
          }
          dVar26 = (double)(uVar10 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar10 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar17 >> 0x20) * 65536.0;
          if (0x7fffffffffffffff < uVar8) {
            dVar26 = -dVar26;
          }
          uVar8 = uVar13;
          if (0x7fffffffffffffff < uVar13) {
            uVar14 = -uVar14;
            uVar8 = ~uVar13;
            if (uVar14 == 0) {
              uVar8 = uVar8 + 1;
            }
          }
          dVar2 = (double)(uVar14 >> 0x20) * 3.552713678800501e-15 +
                  (double)(uVar14 & 0xffffffff) * 8.271806125530277e-25 +
                  (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 +
                  (double)(uVar8 >> 0x20) * 65536.0;
          uVar24 = SUB84(dVar2,0);
          uVar25 = (uint)((ulonglong)dVar2 >> 0x20);
          if (0x7fffffffffffffff < uVar13) {
            uVar25 = uVar25 ^ 0x80000000;
          }
          uVar8 = uVar16;
          if (0x7fffffffffffffff < uVar16) {
            uVar7 = -uVar7;
            uVar8 = ~uVar16;
            if (uVar7 == 0) {
              uVar8 = uVar8 + 1;
            }
          }
          dVar2 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
                  (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
                  (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 +
                  (double)(uVar8 >> 0x20) * 65536.0;
          uVar22 = SUB84(dVar2,0);
          uVar23 = (uint)((ulonglong)dVar2 >> 0x20);
          if (0x7fffffffffffffff < uVar16) {
            uVar23 = uVar23 ^ 0x80000000;
          }
          dVar26 = (double)CONCAT44(uVar23,uVar22) * (double)CONCAT44(uVar23,uVar22) +
                   (double)CONCAT44(uVar25,uVar24) * (double)CONCAT44(uVar25,uVar24) +
                   dVar26 * dVar26;
          if (dVar26 < 0.0) {
            dVar26 = (double)FUN_14014eb10(SUB84(dVar26,0));
          }
          else {
            dVar26 = SQRT(dVar26);
          }
          uVar8 = DAT_1419d46d8;
          *(longlong *)(lVar5 + 0x1ca0) = DAT_1419d46d0;
          *(ulonglong *)(lVar5 + 0x1ca8) = uVar8;
          uVar8 = DAT_1419d46e8;
          *(longlong *)(lVar5 + 0x1cb0) = DAT_1419d46e0;
          *(ulonglong *)(lVar5 + 0x1cb8) = uVar8;
          uVar8 = DAT_1419d46f8;
          *(longlong *)(lVar5 + 0x1cc0) = DAT_1419d46f0;
          *(ulonglong *)(lVar5 + 0x1cc8) = uVar8;
          pdVar6 = *(double **)(param_1 + 0x1448);
          if (pdVar6 == (double *)0x0) {
            pdVar6 = (double *)(param_1 + 0x1450);
          }
          if (dVar26 <= param_3 * *pdVar6) {
            if ((*(double *)(param_1 + 0x3cf8) <= 0.0) ||
               (ABS(*(double *)(PTR_DAT_14075eba8 + 0x1780)) <
                *(double *)(param_1 + 0x3cf8) * 86400.0)) {
              if (1000 < DAT_1408550d0 - *(longlong *)(*(longlong *)(param_1 + 0x3ee0) + 0x1ce8)) {
                iVar12 = 4;
              }
              *(int *)(param_1 + 0x14) = iVar12;
              iVar15 = iVar12;
            }
            else {
              *(undefined4 *)(param_1 + 0x14) = 2;
              iVar15 = iVar12;
            }
          }
          else {
            *(int *)(param_1 + 0x14) = 2;
            *(longlong *)(*(longlong *)(param_1 + 0x3ee0) + 0x1ce8) = DAT_1408550d0;
            pbVar1 = (byte *)(*(longlong *)(param_1 + 0x3ee0) + 0x1e38);
            *pbVar1 = *pbVar1 & 0xf7;
            iVar15 = *(int *)(param_1 + 0x14);
          }
        }
        goto LAB_14019034c;
      }
    }
    *(int *)(param_1 + 0x14) = 2;
    iVar15 = 2;
  }
  if ((cVar11 == '\0') && (iVar15 == 4)) {
    *(undefined4 *)(param_1 + 0x14) = 2;
    iVar15 = iVar12;
  }
LAB_14019034c:
  if ((param_6._0_1_ == '\0') && (iVar15 == 2)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar15 = 0;
  }
  if ((cVar18 == '\0') && (iVar15 == 3)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else if (iVar15 == 4) {
    lVar5 = *(longlong *)(param_1 + 0x3ee0);
    *(undefined4 *)(param_1 + 0x18) = 6;
    if ((*(byte *)(lVar5 + 0x1e38) & 8) == 0) {
      *(byte *)(lVar5 + 0x1758) = *(byte *)(lVar5 + 0x1758) | 2;
      *(byte *)(lVar5 + 0x1838) = *(byte *)(lVar5 + 0x1838) | 2;
      *(byte *)(lVar5 + 0x1918) = *(byte *)(lVar5 + 0x1918) | 2;
      *(byte *)(lVar5 + 0x19f8) = *(byte *)(lVar5 + 0x19f8) | 2;
      *(byte *)(lVar5 + 0x1ad8) = *(byte *)(lVar5 + 0x1ad8) | 2;
      *(byte *)(lVar5 + 0x1bb8) = *(byte *)(lVar5 + 0x1bb8) | 2;
      *(undefined4 *)(lVar5 + 0x166c) = 0;
      *(byte *)(lVar5 + 0x1e38) = *(byte *)(lVar5 + 0x1e38) & 0xef | 8;
      *(undefined4 *)(lVar5 + 0x1cf4) = DAT_140855110;
    }
  }
  return;
}



