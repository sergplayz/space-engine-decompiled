/* SpaceEngine decompilation, addresses 0x1405e0000-0x1405effff */

/* 1405e0000  seVive::seVive  size=985 */

/* [analysis] engine; 985 bytes, 154 instrs, 1 branches; callers: 1, callees: 1 */

seVive * __thiscall seVive::seVive(seVive *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  (this->seVive_data).offset_0x0 = 0;
  this->vftablePtr = &vftable;
  puVar1 = &this[0x5c].seVive_data.offset_0x10;
  lVar2 = 0x40;
  do {
    puVar1[0xf] = 0x3ff0000000000000;
    puVar1[10] = 0x3ff0000000000000;
    puVar1[5] = 0x3ff0000000000000;
    *puVar1 = 0x3ff0000000000000;
    puVar1[0xe] = 0;
    puVar1[0xd] = 0;
    puVar1[0xc] = 0;
    puVar1[0xb] = 0;
    puVar1[9] = 0;
    puVar1[8] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  _eh_vector_constructor_iterator_
            (&this[0xf7].seVive_data.offset_0x28,0x100,0x40,FUN_14006c1a0,FUN_14006c210);
  *(undefined8 *)((longlong)&this[0x220].seVive_data.offset_0x18 + 4) = 0;
  *(undefined8 *)((longlong)&this[0x222].vftablePtr + 4) = 0;
  *(undefined4 *)&this[0x222].vftablePtr = 0;
  *(undefined4 *)&this[0x220].seVive_data.offset_0x18 = 0;
  *(undefined8 *)((longlong)&this[0x220].seVive_data.offset_0x28 + 4) = 0;
  *(undefined8 *)((longlong)&this[0x220].seVive_data.offset_0x20 + 4) = 0x812d;
  *(undefined4 *)((longlong)&this[0x221].seVive_data.offset_0x0 + 4) = 1;
  this[0x221].seVive_data.offset_0x8 = 0;
  *(undefined8 *)((longlong)&this[0x221].vftablePtr + 4) = 0;
  this[0x221].seVive_data.offset_0x10 = 0;
  this[0x221].seVive_data.offset_0x18 = 0;
  this[0x221].seVive_data.offset_0x28 = 0;
  this[0x221].seVive_data.offset_0x20 = 0;
  *(undefined8 *)((longlong)&this[0x222].seVive_data.offset_0x0 + 4) = 0;
  _eh_vector_constructor_iterator_
            (&this[0x223].seVive_data.offset_0x18,0x28,2,(_func_void_void_ptr *)&LAB_14002f400,
             FUN_14002f7e0);
  (this->seVive_data).offset_0x8 = 0;
  (this->seVive_data).offset_0x10 = 0;
  (this->seVive_data).offset_0x28 = 0;
  (this->seVive_data).offset_0x18 = 0;
  (this->seVive_data).offset_0x20 = 0;
  this[0x222].seVive_data.offset_0x10 = 0;
  this[0x222].seVive_data.offset_0x18 = 0;
  this[0x222].seVive_data.offset_0x20 = 0;
  this[0x222].seVive_data.offset_0x28 = 0;
  this[0x223].vftablePtr = (seVive_vftable *)0x0;
  this[0x223].seVive_data.offset_0x0 = 0;
  this[0x223].seVive_data.offset_0x8 = 0;
  this[0x223].seVive_data.offset_0x10 = 0;
  *(undefined4 *)&this[0x220].seVive_data.offset_0x10 = 0x400;
  *(undefined4 *)((longlong)&this[0x220].seVive_data.offset_0x8 + 4) = 0x400;
  this[0x21f].seVive_data.offset_0x28 = 0xffffffffffffffff;
  this[0xee].seVive_data.offset_0x20 = 0;
  this[0x21c].seVive_data.offset_0x10 = 0;
  this[0xee].seVive_data.offset_0x28 = 0;
  this[0xef].vftablePtr = (seVive_vftable *)0x0;
  this[0xef].seVive_data.offset_0x0 = 0;
  this[0xef].seVive_data.offset_0x8 = 0;
  this[0xef].seVive_data.offset_0x10 = 0;
  this[0xef].seVive_data.offset_0x18 = 0;
  this[0xef].seVive_data.offset_0x20 = 0;
  this[0xef].seVive_data.offset_0x28 = 0;
  this[0x21c].seVive_data.offset_0x18 = 0;
  this[0xf0].vftablePtr = (seVive_vftable *)0x0;
  this[0xf0].seVive_data.offset_0x0 = 0;
  this[0xf0].seVive_data.offset_0x8 = 0;
  this[0xf0].seVive_data.offset_0x10 = 0;
  this[0xf0].seVive_data.offset_0x18 = 0;
  this[0xf0].seVive_data.offset_0x20 = 0;
  this[0xf0].seVive_data.offset_0x28 = 0;
  this[0xf1].vftablePtr = (seVive_vftable *)0x0;
  this[0x21c].seVive_data.offset_0x20 = 0;
  this[0xf1].seVive_data.offset_0x0 = 0;
  this[0xf1].seVive_data.offset_0x8 = 0;
  this[0xf1].seVive_data.offset_0x10 = 0;
  this[0xf1].seVive_data.offset_0x18 = 0;
  this[0xf1].seVive_data.offset_0x20 = 0;
  this[0xf1].seVive_data.offset_0x28 = 0;
  this[0xf2].vftablePtr = (seVive_vftable *)0x0;
  this[0xf2].seVive_data.offset_0x0 = 0;
  this[0x21c].seVive_data.offset_0x28 = 0;
  this[0xf2].seVive_data.offset_0x8 = 0;
  this[0xf2].seVive_data.offset_0x10 = 0;
  this[0xf2].seVive_data.offset_0x18 = 0;
  this[0xf2].seVive_data.offset_0x20 = 0;
  this[0xf2].seVive_data.offset_0x28 = 0;
  this[0xf3].vftablePtr = (seVive_vftable *)0x0;
  this[0xf3].seVive_data.offset_0x0 = 0;
  this[0xf3].seVive_data.offset_0x8 = 0;
  this[0x21d].vftablePtr = (seVive_vftable *)0x0;
  this[0xf3].seVive_data.offset_0x10 = 0;
  this[0xf3].seVive_data.offset_0x18 = 0;
  this[0xf3].seVive_data.offset_0x20 = 0;
  this[0xf3].seVive_data.offset_0x28 = 0;
  this[0xf4].vftablePtr = (seVive_vftable *)0x0;
  this[0xf4].seVive_data.offset_0x0 = 0;
  this[0xf4].seVive_data.offset_0x8 = 0;
  this[0xf4].seVive_data.offset_0x10 = 0;
  this[0x21d].seVive_data.offset_0x0 = 0;
  this[0xf4].seVive_data.offset_0x18 = 0;
  this[0xf4].seVive_data.offset_0x20 = 0;
  this[0xf4].seVive_data.offset_0x28 = 0;
  this[0xf5].vftablePtr = (seVive_vftable *)0x0;
  this[0xf5].seVive_data.offset_0x0 = 0;
  this[0xf5].seVive_data.offset_0x8 = 0;
  this[0xf5].seVive_data.offset_0x10 = 0;
  this[0xf5].seVive_data.offset_0x18 = 0;
  this[0x21d].seVive_data.offset_0x8 = 0;
  this[0xf5].seVive_data.offset_0x20 = 0;
  this[0xf5].seVive_data.offset_0x28 = 0;
  this[0xf6].vftablePtr = (seVive_vftable *)0x0;
  this[0xf6].seVive_data.offset_0x0 = 0;
  this[0xf6].seVive_data.offset_0x8 = 0;
  this[0xf6].seVive_data.offset_0x10 = 0;
  this[0xf6].seVive_data.offset_0x18 = 0;
  this[0xf6].seVive_data.offset_0x20 = 0;
  this[0x21d].seVive_data.offset_0x10 = 0;
  this[0xf6].seVive_data.offset_0x28 = 0;
  this[0xf7].vftablePtr = (seVive_vftable *)0x0;
  this[0xf7].seVive_data.offset_0x0 = 0;
  this[0xf7].seVive_data.offset_0x8 = 0;
  this[0xf7].seVive_data.offset_0x10 = 0;
  this[0xf7].seVive_data.offset_0x18 = 0;
  this[0xf7].seVive_data.offset_0x20 = 0;
  return this;
}



/* 1405e03e0  FUN_1405e03e0  size=43 */

/* [analysis] engine; 43 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405e03e0(longlong param_1)

{
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 0x4c));
  FUN_140331400(param_1 + 0x20);
  return;
}



/* 1405e0420  FUN_1405e0420  size=179 */

/* [analysis] opengl-renderer; 179 bytes, 41 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 2, callees: 3 */

void FUN_1405e0420(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  FUN_140331260(param_1 + 4);
  if (*(int *)((longlong)param_1 + 0x4c) != 0) {
    glDeleteTextures(1,(undefined1 *)((longlong)param_1 + 0x4c));
    *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
    *(undefined1 *)((longlong)param_1 + 0x77) = 0;
  }
  FUN_1402e58f0(param_1 + 0x1a);
  param_1[0xc] = 0;
  FUN_1402e4210(param_1 + 9);
  if (param_1[0x1e] != 0) {
    (*DAT_140800db8)();
    param_1[0x1e] = 0;
  }
  *(uint *)(param_1 + 0x1f) = *(uint *)(param_1 + 0x1f) & 0xc8000000;
  *(uint *)(param_1 + 0x1f) = *(uint *)(param_1 + 0x1f) | 0x8000000;
  *(byte *)((longlong)param_1 + 0xfc) = *(byte *)((longlong)param_1 + 0xfc) & 0xfe;
  return;
}



/* 1405e04e0  FUN_1405e04e0  size=566 */

/* [analysis] engine; 566 bytes, 132 instrs, 11 branches; text: "seOpenVRDeviceModel::LoadAsync():
   Unable to load render model "%s": %s..." "seOpenVRDeviceModel::LoadAsync(): Unable to load render
   texture %d for..."; callers: 3, callees: 6 */

undefined8 FUN_1405e04e0(undefined8 *param_1,longlong *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  undefined8 *local_res8;
  undefined2 *local_res18 [2];
  
  cVar2 = FUN_1405d2f90(param_1 + 0x1e);
  if (cVar2 != '\0') {
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x1f);
  if ((uVar1 & 4) == 0) {
    *(uint *)(param_1 + 0x1f) = uVar1 & 0xf8000008 | 8;
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    puVar6 = (uint *)(param_1 + 0x1f);
    iVar3 = (**(code **)*param_2)(param_2,puVar5,&local_res8);
    if (iVar3 != 100) {
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*param_2 + 0x10))
                          (param_2,*(undefined4 *)((longlong)local_res8 + 0x1c),local_res18);
        if (iVar3 == 100) {
          return 0;
        }
        if (iVar3 == 0) {
          FUN_140331300(param_1 + 4,*local_res8,*(undefined4 *)(local_res8 + 1),local_res8[2],
                        *(int *)(local_res8 + 3) * 3,&DAT_14067bdf0,3,0x20,4,0x88e4);
          FUN_1402e6b90(param_1 + 9,*local_res18[0],local_res18[0][1],4);
          uVar4 = *(undefined8 *)(local_res18[0] + 4);
          FUN_1402e57d0(param_1 + 0x1a);
          param_1[0x1d] = uVar4;
          FUN_1402e6ef0(param_1 + 9,0);
          FUN_1402e57d0(param_1 + 0x1a);
          param_1[0xc] = 0;
          (**(code **)(*param_2 + 8))(param_2,local_res8);
          (**(code **)(*param_2 + 0x18))(param_2,local_res18[0]);
          *puVar6 = *puVar6 & 0xffffff63;
          *(byte *)((longlong)param_1 + 0xfc) = *(byte *)((longlong)param_1 + 0xfc) & 0xfe;
          *puVar6 = *puVar6 | 3;
          return 1;
        }
        if (0xf < (ulonglong)param_1[3]) {
          param_1 = (undefined8 *)*param_1;
        }
        FUN_14029dca0("seOpenVRDeviceModel::LoadAsync(): Unable to load render texture %d for model \"%s\"\n"
                      ,*(undefined4 *)((longlong)local_res8 + 0x1c),param_1);
        (**(code **)(*param_2 + 8))(param_2,local_res8);
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x90))(param_2,iVar3);
        if (0xf < (ulonglong)param_1[3]) {
          param_1 = (undefined8 *)*param_1;
        }
        FUN_14029dca0("seOpenVRDeviceModel::LoadAsync(): Unable to load render model \"%s\": %s\n",
                      param_1,uVar4);
      }
      *puVar6 = *puVar6 & 0xf8000004 | 4;
    }
  }
  return 0;
}



/* 1405e0730  FUN_1405e0730  size=122 */

/* [analysis] win32-platform; 122 bytes, 28 instrs, 2 branches; api: InvalidateRect (USER32.DLL),
   PeekMessageW (USER32.DLL), TranslateMessage (USER32.DLL), DispatchMessageW (USER32.DLL); callers:
   3, callees: 0 */

void FUN_1405e0730(undefined8 *param_1)

{
  int iVar1;
  tagMSG local_38;
  
  InvalidateRect((HWND)*param_1,(RECT *)((longlong)param_1 + 0x88c),0);
  iVar1 = PeekMessageW(&local_38,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&local_38);
    DispatchMessageW(&local_38);
    iVar1 = PeekMessageW(&local_38,(HWND)0x0,0,0,1);
  }
  return;
}



/* 1405e07b0  FUN_1405e07b0  size=874 */

/* [analysis] engine; 874 bytes, 194 instrs, 12 branches; api: CreateCompatibleDC (GDI32.DLL),
   SelectObject (GDI32.DLL), SetStretchBltMode (GDI32.DLL), StretchBlt (GDI32.DLL), BitBlt
   (GDI32.DLL), GetStockObject (GDI32.DLL), Rectangle (GDI32.DLL), SetBkMode (GDI32.DLL); callers:
   1, callees: 1 */

void FUN_1405e07b0(longlong param_1,HDC param_2)

{
  int iVar1;
  int cy;
  HDC hdc;
  HGDIOBJ pvVar2;
  HGDIOBJ h;
  int cx;
  float fVar3;
  float fVar4;
  
  hdc = CreateCompatibleDC(param_2);
  if (*(HGDIOBJ *)(param_1 + 0x830) == (HGDIOBJ)0x0) {
    pvVar2 = GetStockObject(2);
    SelectObject(param_2,pvVar2);
    Rectangle(param_2,0,0,*(int *)(param_1 + 0x840),*(int *)(param_1 + 0x844));
  }
  else {
    SelectObject(hdc,*(HGDIOBJ *)(param_1 + 0x830));
    if (*(char *)(param_1 + 0x858) == '\0') {
      BitBlt(param_2,0,0,*(int *)(param_1 + 0x840),*(int *)(param_1 + 0x844),hdc,0,0,0xcc0020);
    }
    else {
      SetStretchBltMode(param_2,4);
      StretchBlt(param_2,0,0,*(int *)(param_1 + 0x840),*(int *)(param_1 + 0x844),hdc,0,0,
                 *(int *)(param_1 + 0xb10),*(int *)(param_1 + 0xb14),0xcc0020);
    }
  }
  pvVar2 = SelectObject(param_2,*(HGDIOBJ *)(param_1 + 0x8a8));
  h = GetStockObject(5);
  SelectObject(param_2,h);
  Rectangle(param_2,*(int *)(param_1 + 0x88c) + -1,*(int *)(param_1 + 0x890) + -1,
            *(int *)(param_1 + 0x894) + 1,*(int *)(param_1 + 0x898) + 1);
  SelectObject(param_2,pvVar2);
  fVar3 = (float)*(int *)(param_1 + 0xb00) /
          (float)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc));
  fVar4 = 0.0;
  if ((0.0 <= fVar3) && (fVar4 = 1.0, fVar3 <= 1.0)) {
    fVar4 = fVar3;
  }
  iVar1 = *(int *)(param_1 + 0x878);
  fVar3 = *(float *)(param_1 + 0x854);
  cy = *(int *)(param_1 + 0x87c);
  cx = (int)((float)iVar1 * fVar4);
  if (*(HGDIOBJ *)(param_1 + 0x838) == (HGDIOBJ)0x0) {
    pvVar2 = GetStockObject(0);
    SelectObject(param_2,pvVar2);
    Rectangle(param_2,*(int *)(param_1 + 0x870),*(int *)(param_1 + 0x874),
              *(int *)(param_1 + 0x870) + cx,*(int *)(param_1 + 0x874) + cy);
  }
  else {
    SelectObject(hdc,*(HGDIOBJ *)(param_1 + 0x838));
    if (*(char *)(param_1 + 0x858) == '\0') {
      BitBlt(param_2,*(int *)(param_1 + 0x870),*(int *)(param_1 + 0x874),cx,cy,hdc,0,0,0xcc0020);
    }
    else {
      SetStretchBltMode(param_2,4);
      StretchBlt(param_2,*(int *)(param_1 + 0x870),*(int *)(param_1 + 0x874),cx,cy,hdc,0,0,
                 (int)(((float)iVar1 / fVar3) * fVar4),(int)((float)cy / fVar3),0xcc0020);
    }
  }
  SetBkMode(param_2,1);
  if ((*(char *)(param_1 + 9) != '\0') || (*(char *)(param_1 + 0x28) != '\0')) {
    FUN_1405e11c0(param_1 + 0x8e0,param_2);
  }
  FUN_1405e11c0(param_1 + 0x960,param_2);
  FUN_1405e11c0(param_1 + 0x9e0,param_2);
  FUN_1405e11c0(param_1 + 0xa60,param_2);
                    /* WARNING: Could not recover jumptable at 0x0001405e0b13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteDC(hdc);
  return;
}



/* 1405e0b20  FUN_1405e0b20  size=97 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 97 bytes, 23 instrs, 0 branches; api: BringWindowToTop (USER32.DLL),
   BeginPaint (USER32.DLL), EndPaint (USER32.DLL); callers: 1, callees: 2 */

void FUN_1405e0b20(undefined8 *param_1)

{
  HDC pHVar1;
  undefined1 auStack_88 [32];
  tagPAINTSTRUCT local_68;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  BringWindowToTop((HWND)*param_1);
  pHVar1 = BeginPaint((HWND)*param_1,&local_68);
  FUN_1405e07b0(param_1,pHVar1);
  EndPaint((HWND)*param_1,&local_68);
  return;
}



/* 1405e0b90  FUN_1405e0b90  size=680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 680 bytes, 178 instrs, 26 branches; api: CreateDIBSection (GDI32.DLL);
   callers: 2, callees: 1 */

void FUN_1405e0b90(undefined8 param_1,HDC param_2,longlong param_3,undefined8 *param_4,int param_5,
                  int param_6,uint param_7,int param_8,undefined8 param_9,float *param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  float fVar3;
  byte bVar4;
  HBITMAP pHVar5;
  byte bVar6;
  int iVar7;
  ulonglong uVar8;
  byte bVar9;
  byte *pbVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  undefined1 auStackY_a8 [32];
  byte *local_78;
  BITMAPINFO local_70;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  iVar7 = (uint)*(byte *)(param_3 + 0x2e) * *(int *)(param_3 + 0xc);
  local_70.bmiColors[0].rgbBlue = '\0';
  local_70.bmiColors[0].rgbGreen = '\0';
  local_70.bmiColors[0].rgbRed = '\0';
  local_70.bmiColors[0].rgbReserved = '\0';
  local_78 = (byte *)0x0;
  local_70.bmiHeader.biSize = 0x28;
  local_70.bmiHeader.biSizeImage = param_7 * param_8 * 4;
  local_70.bmiHeader.biXPelsPerMeter = 0;
  local_70.bmiHeader.biYPelsPerMeter = 0;
  local_70.bmiHeader.biClrUsed = 0;
  local_70.bmiHeader.biClrImportant = 0;
  local_70.bmiHeader.biWidth = param_7;
  local_70.bmiHeader.biHeight = param_8;
  local_70.bmiHeader.biPlanes = 1;
  local_70.bmiHeader.biBitCount = 0x20;
  local_70.bmiHeader.biCompression = 0;
  pHVar5 = CreateDIBSection(param_2,&local_70,0,&local_78,(HANDLE)0x0,0);
  *param_4 = pHVar5;
  if ((local_78 != (byte *)0x0) && (param_8 = param_8 + -1, -1 < param_8)) {
    lVar11 = (longlong)((param_6 + param_8) * iVar7);
    do {
      pbVar10 = (byte *)((int)((uint)*(byte *)(param_3 + 0x2e) * param_5) + lVar11 +
                        *(longlong *)(param_3 + 0xa0));
      if (0 < (int)param_7) {
        if (param_10 == (float *)0x0) {
          uVar8 = (ulonglong)param_7;
          do {
            bVar9 = *pbVar10;
            bVar6 = pbVar10[1];
            bVar4 = *(byte *)(param_3 + 0x2e);
            *local_78 = pbVar10[2];
            pbVar10 = pbVar10 + bVar4;
            local_78[1] = bVar6;
            local_78[2] = bVar9;
            local_78[3] = 0xff;
            local_78 = local_78 + 4;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        else {
          uVar8 = (ulonglong)param_7;
          do {
            bVar9 = *pbVar10;
            pbVar1 = pbVar10 + 1;
            pbVar2 = pbVar10 + 2;
            pbVar10 = pbVar10 + *(byte *)(param_3 + 0x2e);
            fVar3 = param_10[3];
            fVar13 = *param_10;
            fVar12 = (float)bVar9 / 255.0;
            if (0.0 <= fVar3) {
              if (fVar3 <= 1.0) {
                fVar13 = (fVar13 - fVar12) * fVar3 + fVar12;
              }
              fVar12 = fVar13;
            }
            if (fVar12 < 1.0) {
              if (0.0 <= fVar12) {
                bVar9 = (byte)(int)(fVar12 * 255.0);
              }
              else {
                bVar9 = 0;
              }
            }
            else {
              bVar9 = 0xff;
            }
            fVar13 = param_10[1];
            fVar12 = (float)*pbVar1 / 255.0;
            if (0.0 <= fVar3) {
              if (fVar3 <= 1.0) {
                fVar13 = (fVar13 - fVar12) * fVar3 + fVar12;
              }
              fVar12 = fVar13;
            }
            if (fVar12 < 1.0) {
              if (0.0 <= fVar12) {
                bVar6 = (byte)(int)(fVar12 * 255.0);
              }
              else {
                bVar6 = 0;
              }
            }
            else {
              bVar6 = 0xff;
            }
            fVar13 = param_10[2];
            fVar12 = (float)*pbVar2 / 255.0;
            if (0.0 <= fVar3) {
              if (fVar3 <= 1.0) {
                fVar13 = (fVar13 - fVar12) * fVar3 + fVar12;
              }
              fVar12 = fVar13;
            }
            if (fVar12 < 1.0) {
              if (0.0 <= fVar12) {
                bVar4 = (byte)(int)(fVar12 * 255.0);
              }
              else {
                bVar4 = 0;
              }
            }
            else {
              bVar4 = 0xff;
            }
            *local_78 = bVar4;
            local_78[1] = bVar6;
            local_78[2] = bVar9;
            local_78[3] = 0xff;
            local_78 = local_78 + 4;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      lVar11 = lVar11 + -iVar7;
      param_8 = param_8 + -1;
    } while (-1 < param_8);
  }
  return;
}



/* 1405e0e40  FUN_1405e0e40  size=184 */

/* [analysis] engine; 184 bytes, 37 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_1405e0e40(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0xc34);
  *(undefined8 *)(param_1 + 0xbc4) = 0;
  FUN_14001b7b0(param_1 + 0xbec);
  if (*(longlong *)(param_1 + 0xbdc) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0xb8c);
  *(undefined8 *)(param_1 + 0xb1c) = 0;
  FUN_14001b7b0(param_1 + 0xb44);
  if (*(longlong *)(param_1 + 0xb34) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b890(param_1 + 0xac0);
  FUN_14001b890(param_1 + 0xa40);
  FUN_14001b890(param_1 + 0x9c0);
  FUN_14001b890(param_1 + 0x940);
  FUN_14001b890(param_1 + 0x8c0);
  return;
}



/* 1405e0f00  FUN_1405e0f00  size=688 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 688 bytes, 92 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 * FUN_1405e0f00(void)

{
  uRam0000000141a09178 = 0;
  _DAT_141a09180 = 0;
  _DAT_141a09188 = 7;
  _DAT_141a09170 = 0;
  _DAT_141a09150 = 0;
  _DAT_141a09158 = 0;
  _DAT_141a09138 = 0;
  DAT_141a09135 = 0;
  _DAT_141a0916c = 0x3f800000;
  _DAT_141a09168 = 0x3f800000;
  _DAT_141a09164 = 0x3f800000;
  _DAT_141a09160 = 0x3f800000;
  uRam0000000141a091f8 = 0;
  _DAT_141a09200 = 0;
  _DAT_141a09208 = 7;
  _DAT_141a091f0 = 0;
  _DAT_141a091d0 = 0;
  uRam0000000141a091d8 = 0;
  _DAT_141a091b8 = 0;
  DAT_141a091b5 = 0;
  _DAT_141a091ec = 0x3f800000;
  _DAT_141a091e8 = 0x3f800000;
  _DAT_141a091e4 = 0x3f800000;
  _DAT_141a091e0 = 0x3f800000;
  uRam0000000141a09278 = 0;
  _DAT_141a09280 = 0;
  _DAT_141a09288 = 7;
  _DAT_141a09270 = 0;
  _DAT_141a09250 = 0;
  uRam0000000141a09258 = 0;
  _DAT_141a09238 = 0;
  DAT_141a09235 = 0;
  _DAT_141a0926c = 0x3f800000;
  _DAT_141a09268 = 0x3f800000;
  _DAT_141a09264 = 0x3f800000;
  _DAT_141a09260 = 0x3f800000;
  uRam0000000141a092f8 = 0;
  _DAT_141a09300 = 0;
  _DAT_141a09308 = 7;
  _DAT_141a092f0 = 0;
  _DAT_141a092d0 = 0;
  uRam0000000141a092d8 = 0;
  _DAT_141a092b8 = 0;
  DAT_141a092b5 = 0;
  _DAT_141a092ec = 0x3f800000;
  _DAT_141a092e8 = 0x3f800000;
  _DAT_141a092e4 = 0x3f800000;
  _DAT_141a092e0 = 0x3f800000;
  uRam0000000141a09378 = 0;
  _DAT_141a09380 = 0;
  _DAT_141a09388 = 7;
  _DAT_141a09370 = 0;
  _DAT_141a09350 = 0;
  uRam0000000141a09358 = 0;
  _DAT_141a09338 = 0;
  DAT_141a09335 = 0;
  _DAT_141a0936c = 0x3f800000;
  _DAT_141a09368 = 0x3f800000;
  _DAT_141a09364 = 0x3f800000;
  _DAT_141a09360 = 0x3f800000;
  FUN_1402e6ce0(&DAT_141a093b4);
  FUN_1402e6ce0(&DAT_141a0945c);
  DAT_141a088b0 = 0;
  _DAT_141a088b8 = 0x100;
  _DAT_141a090e0 = 0;
  _DAT_141a090e8 = 0;
  DAT_141a090f0 = 0x280;
  DAT_141a090f4 = 0x1e0;
  _DAT_141a090fc = 0x60;
  _DAT_141a090f8 = 0x60;
  _DAT_141a09104 = 0x3f800000;
  DAT_141a09100 = 0x3f800000;
  DAT_141a09108 = 0;
  _DAT_141a09398 = 5;
  _DAT_141a09390 = 0x3f800000;
  DAT_141a093a0 = 0xffffffff;
  DAT_141a088d8 = 0;
  _DAT_141a088bc = 0;
  DAT_141a088c4 = 0;
  _DAT_141a093b0 = 0;
  _DAT_141a088c8 = 0;
  DAT_141a088d0 = 0;
  return &DAT_141a088b0;
}



/* 1405e11c0  FUN_1405e11c0  size=240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 240 bytes, 61 instrs, 4 branches; api: SelectObject (GDI32.DLL),
   SetTextColor (GDI32.DLL), DrawTextW (USER32.DLL); callers: 4, callees: 1 */

void FUN_1405e11c0(longlong param_1,HDC param_2)

{
  undefined1 auVar1 [16];
  int cchText;
  LPCWSTR lpchText;
  LPCWSTR lpchText_00;
  undefined1 auStackY_68 [32];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if ((*(char *)(param_1 + 0x25) != '\0') && (cchText = *(int *)(param_1 + 0x70), cchText != 0)) {
    SelectObject(param_2,*(HGDIOBJ *)(param_1 + 0x40));
    auVar1 = *(undefined1 (*) [16])(param_1 + 0x2c);
    local_38.left = auVar1._0_4_ + 1;
    local_38.top = auVar1._4_4_ + 1;
    local_38.right = auVar1._8_4_ + 1;
    local_38.bottom = auVar1._12_4_ + 1;
    SetTextColor(param_2,0);
    lpchText_00 = (LPCWSTR)(param_1 + 0x60);
    lpchText = lpchText_00;
    if (7 < *(ulonglong *)(param_1 + 0x78)) {
      lpchText = *(LPCWSTR *)lpchText_00;
    }
    DrawTextW(param_2,lpchText,cchText,&local_38,*(UINT *)(param_1 + 0x28));
    SetTextColor(param_2,*(COLORREF *)(param_1 + 0x3c));
    if (7 < *(ulonglong *)(param_1 + 0x78)) {
      lpchText_00 = *(LPCWSTR *)lpchText_00;
    }
    DrawTextW(param_2,lpchText_00,cchText,(LPRECT)(param_1 + 0x2c),*(UINT *)(param_1 + 0x28));
  }
  return;
}



/* 1405e12c0  FUN_1405e12c0  size=51 */

/* [analysis] engine; 51 bytes, 16 instrs, 3 branches; api: DeleteObject (GDI32.DLL); callers: 0,
   callees: 0 */

void FUN_1405e12c0(longlong param_1)

{
  if (*(HGDIOBJ *)(param_1 + 0x40) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x40));
  }
  if (*(HGDIOBJ *)(param_1 + 0x48) == (HGDIOBJ)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001405e12e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteObject(*(HGDIOBJ *)(param_1 + 0x48));
  return;
}



/* 1405e1300  FUN_1405e1300  size=36 */

/* [analysis] engine; 36 bytes, 11 instrs, 0 branches; api: CreatePen (GDI32.DLL); callers: 0,
   callees: 0 */

void FUN_1405e1300(longlong param_1)

{
  HPEN pHVar1;
  
  pHVar1 = CreatePen(0,1,*(COLORREF *)(param_1 + 0x3c));
  *(HPEN *)(param_1 + 0x48) = pHVar1;
  return;
}



/* 1405e1330  FUN_1405e1330  size=172 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 172 bytes, 37 instrs, 0 branches; api: CreateFontIndirectW (GDI32.DLL); text:
   "VERDANA"; callers: 4, callees: 2 */

void FUN_1405e1330(longlong param_1,float param_2)

{
  HFONT pHVar1;
  undefined1 auStack_98 [32];
  LOGFONTW local_78;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_98;
  local_78.lfOutPrecision = '\0';
  local_78.lfClipPrecision = '\0';
  local_78.lfQuality = '\0';
  local_78.lfPitchAndFamily = '\0';
  local_78.lfFaceName[0] = L'\0';
  local_78.lfFaceName[1] = L'\0';
  local_78.lfEscapement = 0;
  local_78.lfOrientation = 0;
  local_78.lfFaceName[0x1a] = L'\0';
  local_78.lfFaceName[0x1b] = L'\0';
  local_78.lfFaceName[0x1c] = L'\0';
  local_78.lfFaceName[0x1d] = L'\0';
  local_78.lfFaceName[2] = L'\0';
  local_78.lfFaceName[3] = L'\0';
  local_78.lfFaceName[4] = L'\0';
  local_78.lfFaceName[5] = L'\0';
  local_78.lfFaceName[6] = L'\0';
  local_78.lfFaceName[7] = L'\0';
  local_78.lfFaceName[8] = L'\0';
  local_78.lfFaceName[9] = L'\0';
  local_78.lfFaceName[0x1e] = L'\0';
  local_78.lfFaceName[0x1f] = L'\0';
  local_78.lfFaceName[10] = L'\0';
  local_78.lfFaceName[0xb] = L'\0';
  local_78.lfFaceName[0xc] = L'\0';
  local_78.lfFaceName[0xd] = L'\0';
  local_78.lfFaceName[0xe] = L'\0';
  local_78.lfFaceName[0xf] = L'\0';
  local_78.lfFaceName[0x10] = L'\0';
  local_78.lfFaceName[0x11] = L'\0';
  local_78.lfFaceName[0x12] = L'\0';
  local_78.lfFaceName[0x13] = L'\0';
  local_78.lfFaceName[0x14] = L'\0';
  local_78.lfFaceName[0x15] = L'\0';
  local_78.lfFaceName[0x16] = L'\0';
  local_78.lfFaceName[0x17] = L'\0';
  local_78.lfFaceName[0x18] = L'\0';
  local_78.lfFaceName[0x19] = L'\0';
  local_78.lfWidth = 0;
  local_78.lfHeight = (int)((float)*(int *)(param_1 + 0x20) * param_2);
  local_78.lfItalic = *(BYTE *)(param_1 + 0x24);
  local_78.lfWeight = 100;
  local_78.lfUnderline = '\0';
  local_78.lfStrikeOut = '\0';
  local_78.lfCharSet = '\x01';
  FUN_1401359b0(local_78.lfFaceName,0x20,L"VERDANA");
  pHVar1 = CreateFontIndirectW(&local_78);
  *(HFONT *)(param_1 + 0x40) = pHVar1;
  return;
}



/* 1405e13f0  FUN_1405e13f0  size=2245 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2245 bytes, 604 instrs, 96 branches; api: FUN_14014aa00; text: "PosXPercent"
   "PosYPercent" "WidthPercent" "HeightPercent" "Color" "FillColor"; callers: 5, callees: 13 */

void FUN_1405e13f0(float *param_1,longlong *param_2,int param_3,int param_4)

{
  ushort *puVar1;
  int *piVar2;
  char cVar3;
  ulonglong uVar4;
  char cVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  float fVar12;
  longlong *plVar13;
  float fVar14;
  uint uVar15;
  ulonglong uVar16;
  float fVar17;
  longlong lVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  ulonglong uVar21;
  undefined1 *puVar22;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 auStackY_f8 [32];
  char local_c8;
  char local_c7;
  int local_c4;
  int local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined1 local_90 [16];
  ulonglong local_80;
  ulonglong uStack_78;
  float local_70;
  float local_6c;
  float local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  local_70 = 1.0;
  local_6c = 1.0;
  local_68 = 1.0;
  local_c8 = '\0';
  local_c7 = '\0';
  uStack_a8 = 0;
  local_a0 = 0;
  uVar21 = 0xf;
  uStack_98 = 0xf;
  local_b0 = (undefined1 (*) [16])0x0;
  local_c4 = param_4;
  local_c0 = param_3;
  cVar5 = FUN_1402c53c0(param_2,"PosXPercent");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"PosXPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa,param_1,1);
  }
  cVar5 = FUN_1402c53c0(param_2,"PosYPercent");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"PosYPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_00,param_1 + 1,1);
  }
  cVar5 = FUN_1402c53c0(param_2,"WidthPercent");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"WidthPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_01,param_1 + 2,1);
  }
  cVar5 = FUN_1402c53c0(param_2,"HeightPercent");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"HeightPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_02,param_1 + 3,1);
  }
  cVar5 = FUN_1402c53c0(param_2,"Color");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_03,&local_70,3);
  }
  cVar5 = FUN_1402c53c0(param_2,"FillColor");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"FillColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_04,param_1 + 0x14,4);
  }
  cVar5 = FUN_1402c53c0(param_2,"FontSize");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"FontSize");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Qa_05,param_1 + 8,1);
  }
  FUN_1402c7a30(param_2,"FontItalic",param_1 + 9);
  FUN_1402c7a30(param_2,"TextSingleLine",&local_c8);
  FUN_1402c7a30(param_2,"TextWrap");
  if (local_c8 != '\0') {
    param_1[10] = (float)((uint)param_1[10] | 0x20);
  }
  if (local_c7 != '\0') {
    param_1[10] = (float)((uint)param_1[10] | 0x10);
  }
  cVar5 = FUN_1402c53c0(param_2,"TextVerAlign");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_06,"TextVerAlign");
  }
  else {
    cVar5 = FUN_1402c8860(extraout_XMM0_Qa_06,&local_b0);
  }
  uVar4 = local_a0;
  if (cVar5 != '\0') {
    local_90 = ZEXT816(0);
    local_80 = 0;
    pauVar19 = (undefined1 (*) [16])&local_b0;
    if (0xf < uStack_98) {
      pauVar19 = local_b0;
    }
    if (0x7fffffffffffffff < local_a0) goto LAB_1405e1c9d;
    if (local_a0 < 0x10) {
      uVar16 = 0xf;
      uStack_78 = 0xf;
      local_90 = *pauVar19;
      local_80 = local_a0;
      puVar22 = local_90._0_8_;
      uVar25 = local_90._0_4_;
      uVar26 = local_90._4_4_;
      uVar27 = local_90._8_4_;
      uVar28 = local_90._12_4_;
    }
    else {
      uVar16 = local_a0 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (uVar16 < 0x16) {
          uVar16 = 0x16;
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      puVar22 = (undefined1 *)FUN_14001ae20(uVar16 + 1);
      local_90._0_8_ = puVar22;
      local_80 = uVar4;
      uStack_78 = uVar16;
      FUN_1405f3b80(puVar22,pauVar19);
      uVar25 = local_90._0_4_;
      uVar26 = local_90._4_4_;
      uVar27 = local_90._8_4_;
      uVar28 = local_90._12_4_;
    }
    iVar20 = 0;
    if (uVar4 != 0) {
      lVar18 = 0;
      while( true ) {
        puVar10 = local_90;
        if (0xf < uVar16) {
          puVar10 = puVar22;
        }
        cVar5 = puVar10[lVar18];
        cVar3 = cVar5 + ' ';
        if (0x19 < (byte)(cVar5 + 0xbfU)) {
          cVar3 = cVar5;
        }
        puVar10 = local_90;
        if (0xf < uVar16) {
          puVar10 = puVar22;
        }
        puVar10[lVar18] = cVar3;
        iVar20 = iVar20 + 1;
        lVar18 = lVar18 + 1;
        if (local_80 <= (ulonglong)(longlong)iVar20) break;
        uVar16 = uStack_78;
        puVar22 = (undefined1 *)local_90._0_8_;
      }
      uVar25 = local_90._0_4_;
      uVar26 = local_90._4_4_;
      uVar27 = local_90._8_4_;
      uVar28 = local_90._12_4_;
    }
    if (0xf < uStack_98) {
      if ((0xfff < uStack_98 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b0 + (-8 - *(longlong *)(local_b0[-1] + 8)))))
      goto LAB_1405e1ca3;
      thunk_FUN_14014aa00();
    }
    local_b0 = (undefined1 (*) [16])CONCAT44(uVar26,uVar25);
    uStack_a8._4_4_ = uVar28;
    uStack_a8._0_4_ = uVar27;
    local_a0 = local_80;
    uStack_98 = uStack_78;
    puVar1 = (ushort *)CONCAT44(uVar26,uVar25);
    puVar9 = (ushort *)&local_b0;
    if (0xf < uStack_78) {
      puVar9 = puVar1;
    }
    if (local_80 == 3) {
      iVar20 = *puVar9 - 0x6f74;
      if (iVar20 == 0) {
        iVar20 = (byte)puVar9[1] - 0x70;
      }
      if (iVar20 != 0) goto LAB_1405e17cd;
    }
    else {
LAB_1405e17cd:
      puVar9 = (ushort *)&local_b0;
      if (0xf < uStack_78) {
        puVar9 = puVar1;
      }
      if (local_80 == 6) {
        iVar20 = *(int *)puVar9 + -0x746e6563;
        if (iVar20 == 0) {
          iVar20 = puVar9[2] - 0x7265;
        }
        if (iVar20 == 0) {
          param_1[10] = (float)((uint)param_1[10] | 4);
          goto LAB_1405e1878;
        }
      }
      puVar9 = (ushort *)&local_b0;
      if (0xf < uStack_78) {
        puVar9 = puVar1;
      }
      if (local_80 == 6) {
        iVar20 = *(int *)puVar9 + -0x74746f62;
        if (iVar20 == 0) {
          iVar20 = puVar9[2] - 0x6d6f;
        }
        if (iVar20 == 0) {
          param_1[10] = (float)((uint)param_1[10] | 8);
          goto LAB_1405e1878;
        }
      }
      iVar20 = (int)param_2[9] + -1;
      if ((iVar20 < 0) || ((int)param_2[3] <= iVar20)) {
        uVar25 = 0;
      }
      else {
        uVar25 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar13 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_14029ddb0(plVar13,uVar25);
    }
LAB_1405e1878:
    param_4 = local_c4;
  }
  cVar5 = FUN_1402c53c0(param_2,"TextHorAlign");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_07,"TextHorAlign");
  }
  else {
    cVar5 = FUN_1402c8860(extraout_XMM0_Qa_07,&local_b0);
  }
  uVar4 = local_a0;
  if (cVar5 != '\0') {
    local_90 = ZEXT816(0);
    local_80 = 0;
    pauVar19 = (undefined1 (*) [16])&local_b0;
    if (0xf < uStack_98) {
      pauVar19 = local_b0;
    }
    if (0x7fffffffffffffff < local_a0) {
LAB_1405e1c9d:
      local_90 = ZEXT816(0);
      local_80 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_a0 < 0x10) {
      uStack_78 = 0xf;
      local_90 = *pauVar19;
      local_80 = local_a0;
      puVar22 = local_90._0_8_;
      uVar25 = local_90._0_4_;
      uVar26 = local_90._4_4_;
      uVar27 = local_90._8_4_;
      uVar28 = local_90._12_4_;
    }
    else {
      uVar21 = local_a0 | 0xf;
      if (uVar21 < 0x8000000000000000) {
        if (uVar21 < 0x16) {
          uVar21 = 0x16;
        }
      }
      else {
        uVar21 = 0x7fffffffffffffff;
      }
      puVar22 = (undefined1 *)FUN_14001ae20(uVar21 + 1);
      local_90._0_8_ = puVar22;
      local_80 = uVar4;
      uStack_78 = uVar21;
      FUN_1405f3b80(puVar22,pauVar19);
      uVar25 = local_90._0_4_;
      uVar26 = local_90._4_4_;
      uVar27 = local_90._8_4_;
      uVar28 = local_90._12_4_;
    }
    iVar20 = 0;
    if (uVar4 != 0) {
      lVar18 = 0;
      while( true ) {
        puVar10 = local_90;
        if (0xf < uVar21) {
          puVar10 = puVar22;
        }
        cVar5 = puVar10[lVar18];
        cVar3 = cVar5 + ' ';
        if (0x19 < (byte)(cVar5 + 0xbfU)) {
          cVar3 = cVar5;
        }
        puVar10 = local_90;
        if (0xf < uVar21) {
          puVar10 = puVar22;
        }
        puVar10[lVar18] = cVar3;
        iVar20 = iVar20 + 1;
        lVar18 = lVar18 + 1;
        if (local_80 <= (ulonglong)(longlong)iVar20) break;
        puVar22 = (undefined1 *)local_90._0_8_;
        uVar21 = uStack_78;
      }
      uVar25 = local_90._0_4_;
      uVar26 = local_90._4_4_;
      uVar27 = local_90._8_4_;
      uVar28 = local_90._12_4_;
    }
    if (0xf < uStack_98) {
      if ((0xfff < uStack_98 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b0 + (-8 - *(longlong *)(local_b0[-1] + 8))))) {
LAB_1405e1ca3:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b0 = (undefined1 (*) [16])CONCAT44(uVar26,uVar25);
    uStack_a8._4_4_ = uVar28;
    uStack_a8._0_4_ = uVar27;
    local_a0 = local_80;
    uStack_98 = uStack_78;
    piVar2 = (int *)CONCAT44(uVar26,uVar25);
    piVar11 = (int *)&local_b0;
    if (0xf < uStack_78) {
      piVar11 = piVar2;
    }
    if ((local_80 != 4) || (*piVar11 != 0x7466656c)) {
      piVar11 = (int *)&local_b0;
      if (0xf < uStack_78) {
        piVar11 = piVar2;
      }
      if (local_80 == 6) {
        iVar20 = *piVar11 + -0x746e6563;
        if (iVar20 == 0) {
          iVar20 = *(ushort *)(piVar11 + 1) - 0x7265;
        }
        if (iVar20 == 0) {
          param_1[10] = (float)((uint)param_1[10] | 1);
          goto LAB_1405e1ae7;
        }
      }
      piVar11 = (int *)&local_b0;
      if (0xf < uStack_78) {
        piVar11 = piVar2;
      }
      if (local_80 == 5) {
        iVar20 = *piVar11 + -0x68676972;
        if (iVar20 == 0) {
          iVar20 = *(byte *)(piVar11 + 1) - 0x74;
        }
        if (iVar20 == 0) {
          param_1[10] = (float)((uint)param_1[10] | 2);
          goto LAB_1405e1ae7;
        }
      }
      piVar11 = (int *)&local_b0;
      if (0xf < uStack_78) {
        piVar11 = piVar2;
      }
      iVar20 = (int)param_2[9] + -1;
      if ((iVar20 < 0) || ((int)param_2[3] <= iVar20)) {
        uVar25 = 0;
      }
      else {
        uVar25 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar13 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar13 = (longlong *)*plVar13;
      }
      FUN_14029ddb0(plVar13,uVar25,
                    "seSplashElement::ReadFromScript(): Illegal TextHorAlign \"%s\"\n",piVar11);
    }
  }
LAB_1405e1ae7:
  fVar6 = *param_1;
  if (0.0 <= fVar6) {
    fVar12 = 1.0;
    if (fVar6 <= 1.0) {
      fVar12 = fVar6;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *param_1 = fVar12;
  fVar6 = param_1[1];
  if (0.0 <= fVar6) {
    fVar14 = 1.0;
    if (fVar6 <= 1.0) {
      fVar14 = fVar6;
    }
  }
  else {
    fVar14 = 0.0;
  }
  param_1[1] = fVar14;
  fVar6 = param_1[2];
  if (0.0 <= fVar6) {
    fVar23 = 1.0;
    if (fVar6 <= 1.0) {
      fVar23 = fVar6;
    }
  }
  else {
    fVar23 = 0.0;
  }
  param_1[2] = fVar23;
  fVar6 = param_1[3];
  if (0.0 <= fVar6) {
    fVar24 = 1.0;
    if (fVar6 <= 1.0) {
      fVar24 = fVar6;
    }
  }
  else {
    fVar24 = 0.0;
  }
  param_1[3] = fVar24;
  fVar17 = (float)(int)(fVar12 * (float)local_c0);
  param_1[4] = fVar17;
  fVar14 = (float)(int)(fVar14 * (float)param_4);
  param_1[5] = fVar14;
  fVar6 = (float)(int)(fVar23 * (float)local_c0);
  param_1[6] = fVar6;
  fVar12 = (float)(int)(fVar24 * (float)param_4);
  param_1[7] = fVar12;
  param_1[0xb] = fVar17;
  param_1[0xc] = fVar14;
  param_1[0xd] = (float)((int)fVar6 + (int)fVar17);
  param_1[0xe] = (float)((int)fVar12 + (int)fVar14);
  if (local_70 < 1.0) {
    if (0.0 <= local_70) {
      uVar15 = (uint)(local_70 * 255.0);
    }
    else {
      uVar15 = 0;
    }
  }
  else {
    uVar15 = 0xff;
  }
  if (local_6c < 1.0) {
    if (0.0 <= local_6c) {
      uVar7 = (uint)(local_6c * 255.0);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xff;
  }
  if (local_68 < 1.0) {
    if (0.0 <= local_68) {
      uVar8 = (uint)(local_68 * 255.0);
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0xff;
  }
  param_1[0xf] = (float)((uVar8 & 0xff) << 0x10 | (uVar7 & 0xff) << 8 | uVar15 & 0xff);
  *(undefined1 *)((longlong)param_1 + 0x25) = 1;
  if (0xf < uStack_98) {
    pauVar19 = local_b0;
    if ((0xfff < uStack_98 + 1) &&
       (pauVar19 = *(undefined1 (**) [16])(local_b0[-1] + 8),
       0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)pauVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar19);
  }
  return;
}



/* 1405e1d10  FUN_1405e1d10  size=270 */

/* [analysis] win32-platform; 270 bytes, 70 instrs, 13 branches; api: SetWindowLongPtrW
   (USER32.DLL), GetWindowLongPtrW (USER32.DLL), DefWindowProcW (USER32.DLL), BringWindowToTop
   (USER32.DLL); text: "Skipping building shader cache "; callers: 0, callees: 3 */

LRESULT FUN_1405e1d10(HWND param_1,uint param_2,WPARAM param_3,LONG_PTR *param_4)

{
  undefined8 *dwNewLong;
  LRESULT LVar1;
  LONG_PTR LVar2;
  
  if (param_2 == 0x81) {
    dwNewLong = (undefined8 *)*param_4;
    SetWindowLongPtrW(param_1,-0x15,(LONG_PTR)dwNewLong);
    *dwNewLong = param_1;
    GetWindowLongPtrW(param_1,-0x15);
switchD_1405e1e0c_caseD_203:
    LVar1 = DefWindowProcW(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar1;
  }
  LVar2 = GetWindowLongPtrW(param_1,-0x15);
  if (0x200 < param_2) {
    switch(param_2) {
    case 0x201:
    case 0x202:
    case 0x204:
    case 0x205:
    case 0x207:
    case 0x208:
    case 0x20a:
      goto switchD_1405e1e0c_caseD_201;
    default:
      goto switchD_1405e1e0c_caseD_203;
    }
  }
  if (param_2 != 0x200) {
    if (param_2 != 0xf) {
      if (param_2 == 0x10) {
        FUN_1405e3430(LVar2);
        return 0;
      }
      if (param_2 != 0x102) goto switchD_1405e1e0c_caseD_203;
      if (((short)param_3 == 0x1b) && (DAT_140e60b30 == '\0')) {
        DAT_140e60b30 = '\x01';
        FUN_14029dec0("Skipping building shader cache\n");
      }
    }
    FUN_1405e0b20(LVar2);
    return 0;
  }
switchD_1405e1e0c_caseD_201:
  BringWindowToTop(param_1);
  return 0;
}



/* 1405e1e50  FUN_1405e1e50  size=5582 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 5582 bytes, 1185 instrs, 141 branches; api: LoadCursorW (USER32.DLL),
   GetStockObject (GDI32.DLL), RegisterClassExW (USER32.DLL), CreateWindowExW (USER32.DLL),
   MonitorFromWindow (USER32.DLL), GetSystemMetrics (USER32.DLL), FUN_14014aa00, CreatePen
   (GDI32.DLL); text: "SE Splash" "seSplashWindow::Create(): Can't register window class " "Banner"
   "seSplashWindow::Create(): Window creation error " "splash*.*" "banner.cfg"; callers: 1, callees:
   36 */

undefined8 FUN_1405e1e50(void)

{
  ulonglong uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ATOM AVar6;
  undefined4 uVar7;
  HMONITOR pHVar8;
  undefined8 *******pppppppuVar9;
  longlong *******ppppppplVar10;
  HDC pHVar11;
  int iVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  bool bVar19;
  float fVar20;
  undefined1 auStackY_6c8 [32];
  int local_664;
  float local_660;
  undefined4 local_65c;
  int local_658;
  int local_654;
  int local_650 [2];
  longlong local_648;
  longlong lStack_640;
  longlong local_638;
  undefined4 local_630;
  WNDCLASSEXW local_628;
  undefined8 *******local_5d8;
  undefined8 uStack_5d0;
  ulonglong local_5c8;
  ulonglong uStack_5c0;
  longlong *******local_5b8;
  undefined8 uStack_5b0;
  longlong local_5a8;
  ulonglong local_5a0;
  longlong local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  ulonglong uStack_580;
  longlong local_578;
  undefined8 uStack_570;
  ulonglong local_568;
  ulonglong local_560;
  longlong local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  ulonglong uStack_540;
  longlong local_538;
  longlong lStack_530;
  longlong local_528;
  ulonglong uStack_520;
  longlong local_518;
  longlong lStack_510;
  longlong local_508;
  int local_500;
  int local_4d0;
  int local_4cc;
  int local_4c4 [64];
  int local_3c4 [64];
  undefined4 local_2c4;
  char local_1c4 [68];
  undefined4 local_180;
  longlong local_178;
  byte local_170;
  byte local_16f;
  undefined4 local_16c;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  ulonglong local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulonglong local_128;
  ulonglong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 *******local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  longlong local_c8 [3];
  ulonglong local_b0;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_6c8;
  local_65c = 0;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return 0;
  }
  local_628.cbSize = 0x50;
  local_628.style = 0x3000;
  local_628.lpfnWndProc = FUN_1405e1d10;
  local_628.cbClsExtra = 0;
  local_628.cbWndExtra = 0x1e;
  local_628.hInstance = DAT_1407fb9d8;
  local_628.hIcon = (HICON)0x0;
  local_628.hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f8a);
  local_628.hbrBackground = GetStockObject(1);
  local_628.lpszMenuName = (LPCWSTR)0x0;
  local_628.hIconSm = (HICON)0x0;
  local_628.lpszClassName = L"SE Splash";
  AVar6 = RegisterClassExW(&local_628);
  if (AVar6 == 0) {
    FUN_14029dca0("seSplashWindow::Create(): Can\'t register window class\n");
    return 0;
  }
  DAT_141a088b0 =
       CreateWindowExW(0x80,L"SE Splash",L"Banner",0x82000000,0,0,1,1,(HWND)0x0,(HMENU)0x0,
                       DAT_1407fb9d8,&DAT_141a088b0);
  if (DAT_141a088b0 == (HWND)0x0) {
    FUN_14029dca0("seSplashWindow::Create(): Window creation error\n");
    return 0;
  }
  uVar17 = 0x60;
  bVar19 = false;
  pHVar8 = MonitorFromWindow(DAT_141a088b0,2);
  iVar12 = 0;
  if (0 < (int)DAT_141a07060) {
    plVar13 = &DAT_141a07088;
    do {
      if ((HMONITOR)*plVar13 == pHVar8) {
        if (iVar12 != -1) {
          uVar17 = *(uint *)(&DAT_141a070a4 + (longlong)iVar12 * 0x48);
        }
        break;
      }
      iVar12 = iVar12 + 1;
      plVar13 = plVar13 + 9;
    } while (iVar12 < (int)DAT_141a07060);
  }
  DAT_141a09100 = (float)uVar17 / 96.0;
  local_654 = GetSystemMetrics(0x10);
  local_658 = GetSystemMetrics(0x11);
  lVar18 = DAT_140d94c48;
  local_664 = 0x1e0;
  local_548 = 9;
  uStack_540 = 0xf;
  local_558 = 0x2e2a6873616c7073;
  uStack_550 = 0x2a;
  uStack_570 = 0;
  local_568 = 0;
  local_560 = 0xf;
  local_578 = 0;
  local_660 = 0.0;
  local_518 = 0;
  lStack_510 = 0;
  local_508 = 0;
  local_178 = 0;
  local_150 = 0;
  uStack_148 = 0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 0xf;
  local_140 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = (undefined8 *******)0x0;
  local_d0 = 0;
  if (0x7fffffffffffffffU - DAT_140d94c48 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar14 = &DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    puVar14 = DAT_140d94c38;
  }
  local_5d8 = (undefined8 *******)0x0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  uStack_5c0 = 0;
  uVar1 = DAT_140d94c48 + 10;
  uVar16 = 0xf;
  pppppppuVar9 = &local_5d8;
  if (0xf < uVar1) {
    uVar16 = uVar1 | 0xf;
    if (uVar16 < 0x8000000000000000) {
      if (uVar16 < 0x16) {
        uVar16 = 0x16;
      }
    }
    else {
      uVar16 = 0x7fffffffffffffff;
    }
    pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar16 + 1);
    local_5d8 = pppppppuVar9;
  }
  local_5c8 = uVar1;
  uStack_5c0 = uVar16;
  FUN_1405f3b80(pppppppuVar9,puVar14,lVar18);
  *(undefined8 *)(lVar18 + (longlong)pppppppuVar9) = 0x632e72656e6e6162;
  *(undefined2 *)(lVar18 + 8 + (longlong)pppppppuVar9) = 0x6766;
  *(undefined1 *)((longlong)pppppppuVar9 + uVar1) = 0;
  cVar3 = FUN_1402c7c70(&local_518,&local_5d8,0);
  if (0xf < uStack_5c0) {
    pppppppuVar9 = local_5d8;
    if ((0xfff < uStack_5c0 + 1) &&
       (pppppppuVar9 = (undefined8 *******)local_5d8[-1],
       0x1f < (ulonglong)((longlong)local_5d8 + (-8 - (longlong)pppppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppppuVar9);
  }
  if (cVar3 != '\0') {
    cVar4 = FUN_1402c53c0(&local_518,"DesiredHeight");
    if (cVar4 == '\0') {
      if ((local_16f & 1) != 0) {
        if (local_1c4[local_4cc] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","DesiredHeight");
        }
        else {
          uStack_590 = 0;
          local_588 = 0;
          uStack_580 = 0xf;
          local_598 = 0;
          iVar12 = local_4c4[local_4cc];
          if ((-1 < iVar12) && (iVar12 < local_500)) {
            if (1 < iVar12) {
              iVar12 = iVar12 + -1;
            }
            lVar18 = local_518 + (longlong)iVar12 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","DesiredHeight",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      lVar18 = (longlong)local_4d0;
      if (local_4d0 < local_500) {
        local_4d0 = local_4d0 + 1;
        if (*(int *)(local_518 + lVar18 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_518 + 8 + lVar18 * 0x28),&DAT_140691644,&local_664);
        }
        else if ((local_170 & 2) == 0) {
          pppppppuVar9 = &local_f0;
          if (0xf < local_d8) {
            pppppppuVar9 = local_f0;
          }
          FUN_14029ddb0(pppppppuVar9,*(undefined4 *)(local_518 + 0x1c + lVar18 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_518 + 8 + lVar18 * 0x28));
        }
      }
    }
    cVar4 = FUN_1402c53c0(&local_518,"BackgroundImage");
    if (cVar4 == '\0') {
      if ((local_16f & 1) != 0) {
        if (local_1c4[local_4cc] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","BackgroundImage");
        }
        else {
          uStack_590 = 0;
          local_588 = 0;
          uStack_580 = 0xf;
          local_598 = 0;
          iVar12 = local_4c4[local_4cc];
          if ((-1 < iVar12) && (iVar12 < local_500)) {
            if (1 < iVar12) {
              iVar12 = iVar12 + -1;
            }
            lVar18 = local_518 + (longlong)iVar12 * 0x28;
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","BackgroundImage",
                          *(undefined8 *)(lVar18 + 8),*(undefined4 *)(lVar18 + 0x1c));
          }
        }
      }
    }
    else {
      FUN_1402c8860(&local_518,&local_558,1);
    }
    cVar4 = FUN_1402c53c0(&local_518,"LogoImage");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(&local_518,"LogoImage");
    }
    else {
      FUN_1402c8860(&local_518,&local_578,1);
    }
    cVar4 = FUN_1402c53c0(&local_518,"LogoPosYPercent");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(&local_518,"LogoPosYPercent");
    }
    else {
      lVar18 = (longlong)local_4d0;
      if (local_4d0 < local_500) {
        local_4d0 = local_4d0 + 1;
        if (*(int *)(local_518 + lVar18 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_518 + 8 + lVar18 * 0x28),&DAT_14069165c,&local_660);
        }
        else if ((local_170 & 2) == 0) {
          pppppppuVar9 = &local_f0;
          if (0xf < local_d8) {
            pppppppuVar9 = local_f0;
          }
          FUN_14029ddb0(pppppppuVar9,*(undefined4 *)(local_518 + 0x1c + lVar18 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_518 + 8 + lVar18 * 0x28));
        }
      }
    }
  }
  _DAT_141a09104 = DAT_141a09100;
  DAT_141a090f0 = (uint)(DAT_141a09100 * 640.0);
  DAT_141a090f4 = (uint)(DAT_141a09100 * 480.0);
  local_648 = 0;
  lStack_640 = 0;
  local_638 = 0;
  local_650[0] = 0;
  local_630 = 2;
  FUN_14028f8e0(local_650,&DAT_140d94c38,&local_558,2);
  FUN_14028f490(local_650);
  uVar7 = FUN_14014300c(0);
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
  cVar4 = 0 < local_650[0];
  if (local_650[0] < 1) {
    if ((bool)cVar4) {
LAB_1405e2672:
      _DAT_141a09104 = ((float)local_664 * DAT_141a09100) / (float)DAT_141a093c4;
      DAT_141a090f0 = (uint)((float)DAT_141a093c0 * _DAT_141a09104);
      fVar20 = _DAT_141a09104 * (float)DAT_141a093c4;
      DAT_141a090f4 = (uint)fVar20;
      if (local_568 == 0) {
LAB_1405e2740:
        bVar2 = false;
      }
      else {
        if (0x7fffffffffffffffU - DAT_140d94c48 < local_568) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        puVar14 = &DAT_140d94c38;
        if (0xf < DAT_140d94c50) {
          puVar14 = DAT_140d94c38;
        }
        FUN_140019400(&local_598,local_568,fVar20,puVar14);
        bVar19 = true;
        local_65c = 0x13;
        cVar5 = FUN_1402e5f10(&DAT_141a0945c,&local_598);
        if (cVar5 == '\0') goto LAB_1405e2740;
        bVar2 = true;
      }
      if (bVar19) {
        FUN_14001b7b0(&local_598);
      }
      if (bVar2) {
        uVar17 = DAT_141a093c0;
        if (DAT_141a09468 < DAT_141a093c0) {
          uVar17 = DAT_141a09468;
        }
        FUN_1402e8880(&DAT_141a093b4,&DAT_141a0945c,DAT_141a093c0 - uVar17 >> 1,
                      (int)((float)DAT_141a093c4 * local_660));
      }
    }
  }
  else {
    iVar12 = FUN_140443910();
    cVar4 = FUN_1402e5f10(&DAT_141a093b4,local_648 + 0x40 + (longlong)iVar12 * 0x78);
    if (cVar4 != '\0') {
      if (DAT_141a093b4 == 3) goto LAB_1405e2672;
      puVar14 = (undefined8 *)(local_648 + 0x40 + (longlong)iVar12 * 0x78);
      if (0xf < (ulonglong)puVar14[3]) {
        puVar14 = (undefined8 *)*puVar14;
      }
      FUN_14029dca0("seSplashWindow::Create(): Unsupported image format: \"%s\"\n",puVar14);
      cVar4 = '\0';
    }
  }
  if (cVar3 != '\0') {
    uStack_5b0 = 0;
    local_5a8 = 0;
    local_5a0 = 0xf;
    local_5b8 = (longlong *******)0x0;
    local_4d0 = local_3c4[local_4cc];
    local_4cc = local_4cc + 1;
    cVar3 = FUN_1402c82d0(&local_518,"Label",0);
    while (cVar3 != '\0') {
      FUN_1402c86e0(&local_518,&local_5b8,0);
      ppppppplVar10 = (longlong *******)&local_5b8;
      if (0xf < local_5a0) {
        ppppppplVar10 = local_5b8;
      }
      if ((((local_5a8 == 0xb) && (*ppppppplVar10 == (longlong ******)0x73736572676f7250)) &&
          (*(short *)(ppppppplVar10 + 1) == 0x6142)) &&
         (*(char *)((longlong)ppppppplVar10 + 10) == 'r')) {
        FUN_1405e13f0(&DAT_141a09110,&local_518,DAT_141a090f0,DAT_141a090f4);
      }
      else {
        ppppppplVar10 = (longlong *******)&local_5b8;
        if (0xf < local_5a0) {
          ppppppplVar10 = local_5b8;
        }
        if (((local_5a8 == 0xb) && (*ppppppplVar10 == (longlong ******)0x54676e6964616f4c)) &&
           ((*(short *)(ppppppplVar10 + 1) == 0x7865 &&
            (*(char *)((longlong)ppppppplVar10 + 10) == 't')))) {
          FUN_1405e13f0(&DAT_141a09190,&local_518,DAT_141a090f0,DAT_141a090f4);
        }
        else {
          ppppppplVar10 = (longlong *******)&local_5b8;
          if (0xf < local_5a0) {
            ppppppplVar10 = local_5b8;
          }
          if (((local_5a8 == 9) && (*ppppppplVar10 == (longlong ******)0x78655465746f7551)) &&
             (*(char *)(ppppppplVar10 + 1) == 't')) {
            FUN_1405e13f0(&DAT_141a09210,&local_518,DAT_141a090f0,DAT_141a090f4);
          }
          else {
            ppppppplVar10 = (longlong *******)&local_5b8;
            if (0xf < local_5a0) {
              ppppppplVar10 = local_5b8;
            }
            if ((((local_5a8 == 0xb) && (*ppppppplVar10 == (longlong ******)0x546e6f6973726556)) &&
                (*(short *)(ppppppplVar10 + 1) == 0x7865)) &&
               (*(char *)((longlong)ppppppplVar10 + 10) == 't')) {
              FUN_1405e13f0(&DAT_141a09290,&local_518,DAT_141a090f0,DAT_141a090f4);
            }
            else {
              ppppppplVar10 = (longlong *******)&local_5b8;
              if (0xf < local_5a0) {
                ppppppplVar10 = local_5b8;
              }
              if (((local_5a8 == 0xd) && (*ppppppplVar10 == (longlong ******)0x6867697279706f43)) &&
                 ((*(int *)(ppppppplVar10 + 1) == 0x78655474 &&
                  (*(char *)((longlong)ppppppplVar10 + 0xc) == 't')))) {
                FUN_1405e13f0(&DAT_141a09310,&local_518,DAT_141a090f0,DAT_141a090f4);
              }
              else {
                ppppppplVar10 = (longlong *******)&local_5b8;
                if (0xf < local_5a0) {
                  ppppppplVar10 = local_5b8;
                }
                iVar12 = local_4d0 + -1;
                if ((iVar12 < 0) || (local_500 <= iVar12)) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined4 *)(local_518 + 0x1c + (longlong)iVar12 * 0x28);
                }
                pppppppuVar9 = &local_f0;
                if (0xf < local_d8) {
                  pppppppuVar9 = local_f0;
                }
                FUN_14029ddb0(pppppppuVar9,uVar7,
                              "seSplashWindow::Create(): Illegal Element \"%s\"\n",ppppppplVar10);
              }
            }
          }
        }
      }
      cVar3 = FUN_1402c82d0(&local_518,"Label");
    }
    local_4cc = local_4cc + -1;
    local_4d0 = local_3c4[local_4cc];
    if (0xf < local_5a0) {
      FUN_14001b750(&local_5b8,local_5b8);
    }
  }
  _DAT_141a09158 = CreatePen(0,1,DAT_141a0914c);
  FUN_1405e1330(&DAT_141a09190);
  FUN_1405e1330(&DAT_141a09210);
  FUN_1405e1330(&DAT_141a09290);
  FUN_1405e1330(&DAT_141a09310);
  SetWindowPos(DAT_141a088b0,(HWND)0x0,local_654 - DAT_141a090f0 >> 1,local_658 - DAT_141a090f4 >> 1
               ,DAT_141a090f0,DAT_141a090f4,0x30);
  if ((DAT_141a090f0 == DAT_141a093c0) && (DAT_141a090f4 == DAT_141a093c4)) {
    DAT_141a09108 = 0;
  }
  else {
    DAT_141a09108 = 1;
  }
  if (cVar4 != '\0') {
    pHVar11 = GetDC(DAT_141a088b0);
    pHVar11 = CreateCompatibleDC(pHVar11);
    fVar20 = DAT_141a09114;
    uVar1 = (ulonglong)DAT_141a093c4;
    FUN_1405e0b90(DAT_141a093c4,pHVar11,&DAT_141a093b4,&DAT_141a090e0);
    FUN_1405e0b90((int)((float)uVar1 * fVar20),pHVar11,&DAT_141a093b4,&DAT_141a090e8);
    DeleteDC(pHVar11);
  }
  uVar17 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar17;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(*(longlong *)(&DAT_1407f3edc + (longlong)(int)(uVar17 % 0x19) * 8) +
                     lVar18 * 2) != 0);
  FUN_140018ff0(&DAT_141a09270);
  FUN_140433680(&DAT_141a09270);
  FUN_14001a040(local_c8,&DAT_140d94448);
  local_5d8 = (undefined8 *******)0x0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  uStack_5c0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f36b4 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_5d8);
  plVar13 = (longlong *)FUN_1400225a0(&local_5d8,&DAT_140687e30,1);
  local_538 = *plVar13;
  lStack_530 = plVar13[1];
  local_528 = plVar13[2];
  uStack_520 = plVar13[3];
  plVar13[2] = 0;
  plVar13[3] = 7;
  *(undefined2 *)plVar13 = 0;
  FUN_140023d30(&local_598);
  FUN_14001cba0(&DAT_141a092f0,&local_598);
  if (7 < uStack_580) {
    if ((0xfff < uStack_580 * 2 + 2) && (0x1f < (local_598 - *(longlong *)(local_598 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_520) {
    if ((0xfff < uStack_520 * 2 + 2) && (0x1f < (local_538 - *(longlong *)(local_538 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_5c0) {
    if ((0xfff < uStack_5c0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_5d8 + (-8 - (longlong)local_5d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_5c8 = 0;
  uStack_5c0 = 7;
  local_5d8 = (undefined8 *******)((ulonglong)local_5d8 & 0xffffffffffff0000);
  if (7 < local_b0) {
    if ((0xfff < local_b0 * 2 + 2) && (0x1f < (local_c8[0] - *(longlong *)(local_c8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_5d8 = (undefined8 *******)0x0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  uStack_5c0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f36bc + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_5d8);
  FUN_14001cba0(&DAT_141a09370,&local_5d8);
  if (7 < uStack_5c0) {
    if ((0xfff < uStack_5c0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_5d8 + (-8 - (longlong)local_5d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_1402e58f0(&DAT_141a094e4);
  _DAT_141a09474 = 0;
  FUN_1402e58f0(&DAT_141a0943c);
  _DAT_141a093cc = 0;
  _DAT_141a093a8 = GetTickCount64();
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0;
  ShowWindow(DAT_141a088b0,5);
  FUN_1405e0730(&DAT_141a088b0);
  lVar15 = lStack_640;
  DAT_141a088b8 = 1;
  lVar18 = local_648;
  if (local_648 != 0) {
    for (; lVar18 != lVar15; lVar18 = lVar18 + 0x78) {
      FUN_14001b7b0(lVar18 + 0x40);
      FUN_14001b7b0(lVar18 + 0x20);
      FUN_14001b7b0(lVar18);
    }
    lVar15 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_638 - local_648),8) +
             (local_638 - local_648);
    lVar18 = local_648;
    if ((0xfff < (ulonglong)(((lVar15 >> 6) - (lVar15 >> 0x3f)) * 0x78)) &&
       (lVar18 = *(longlong *)(local_648 + -8), 0x1f < (local_648 - lVar18) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar18);
    local_648 = 0;
    lStack_640 = 0;
    local_638 = 0;
  }
  local_e0 = 0;
  pppppppuVar9 = &local_f0;
  if (0xf < local_d8) {
    pppppppuVar9 = local_f0;
  }
  *(undefined1 *)pppppppuVar9 = 0;
  local_d0 = 0;
  local_4d0 = 0;
  local_4c4[0] = -1;
  local_3c4[0] = 0;
  local_2c4 = 0;
  local_1c4[0] = '\0';
  if (local_518 != lStack_510) {
    lStack_510 = local_518;
  }
  local_180 = 0;
  if (local_178 != 0) {
    thunk_FUN_14014aa00();
  }
  local_178 = 0;
  local_160 = 0;
  local_170 = local_170 & 7;
  local_16f = local_16f & 0xe4 | 4;
  local_16c = 0;
  local_168 = 0xffffffff;
  if (0xf < local_d8) {
    if ((0xfff < local_d8 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
    goto LAB_1405e3400;
    thunk_FUN_14014aa00();
  }
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = (undefined8 *******)((ulonglong)local_f0 & 0xffffffffffffff00);
  if (0xf < local_f8) {
    if ((0xfff < local_f8 + 1) && (0x1f < (local_110 - *(longlong *)(local_110 - 8)) - 8))
    goto LAB_1405e3400;
    thunk_FUN_14014aa00();
  }
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = local_110 & 0xffffffffffffff00;
  if (0xf < local_128) {
    if ((0xfff < local_128 + 1) && (0x1f < (local_140 - *(longlong *)(local_140 - 8)) - 8))
    goto LAB_1405e3400;
    thunk_FUN_14014aa00();
  }
  local_130 = 0;
  local_128 = 0xf;
  local_140 = local_140 & 0xffffffffffffff00;
  if (local_518 != 0) {
    lVar18 = local_518;
    if ((0xfff < (ulonglong)(((local_508 - local_518) / 0x28) * 0x28)) &&
       (lVar18 = *(longlong *)(local_518 + -8), 0x1f < (local_518 - lVar18) - 8U)) {
LAB_1405e3400:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar18);
    local_518 = 0;
    lStack_510 = 0;
    local_508 = 0;
  }
  if (0xf < local_560) {
    if ((0xfff < local_560 + 1) && (0x1f < (local_578 - *(longlong *)(local_578 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_540) {
    if ((0xfff < uStack_540 + 1) && (0x1f < (local_558 - *(longlong *)(local_558 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 1405e3430  FUN_1405e3430  size=364 */

/* [analysis] win32-platform; 364 bytes, 87 instrs, 15 branches; api: GetTickCount64 (KERNEL32.DLL),
   DeleteObject (GDI32.DLL), DestroyWindow (USER32.DLL), GetModuleHandleW (KERNEL32.DLL),
   UnregisterClassW (USER32.DLL); text: "SE Splash"; callers: 2, callees: 0 */

undefined8 FUN_1405e3430(undefined8 *param_1)

{
  ULONGLONG UVar1;
  HMODULE hInstance;
  
  UVar1 = GetTickCount64();
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)(param_1 + 0x160);
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[4] = (double)(UVar1 - param_1[0x15f]) * 0.001;
  if ((HGDIOBJ)param_1[0x106] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x106]);
  }
  if ((HGDIOBJ)param_1[0x107] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x107]);
  }
  if ((HGDIOBJ)param_1[0x114] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x114]);
  }
  if ((HGDIOBJ)param_1[0x115] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x115]);
  }
  if ((HGDIOBJ)param_1[0x124] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x124]);
  }
  if ((HGDIOBJ)param_1[0x125] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x125]);
  }
  if ((HGDIOBJ)param_1[0x134] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x134]);
  }
  if ((HGDIOBJ)param_1[0x135] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x135]);
  }
  if ((HGDIOBJ)param_1[0x144] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x144]);
  }
  if ((HGDIOBJ)param_1[0x145] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x145]);
  }
  if ((HGDIOBJ)param_1[0x154] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x154]);
  }
  if ((HGDIOBJ)param_1[0x155] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x155]);
  }
  if ((HWND)*param_1 == (HWND)0x0) {
    return 0;
  }
  DestroyWindow((HWND)*param_1);
  *param_1 = 0;
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  UnregisterClassW(L"SE Splash",hInstance);
  return 1;
}



/* 1405e35b0  FUN_1405e35b0  size=164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 164 bytes, 34 instrs, 3 branches; text: "%s %2i%%"; callers: 52, callees: 2 */

void FUN_1405e35b0(undefined8 param_1,undefined8 param_2,int param_3)

{
  _DAT_141a09394 = ((float)param_3 * 100.0) / _DAT_141a09390;
  DAT_141a0939c = (int)_DAT_141a09394 / DAT_141a09398;
  if (DAT_141a0939c != DAT_141a093a0) {
    if ((DAT_141a088b9 == '\0') && (DAT_141a088d8 == '\0')) {
      _DAT_141a093b0 = _DAT_141a093b0 + 1;
      FUN_1405e0730(&DAT_141a088b0,
                    (longlong)(int)_DAT_141a09394 % (longlong)DAT_141a09398 & 0xffffffff);
      DAT_141a093a0 = DAT_141a0939c;
      return;
    }
    FUN_1405e36a0(&DAT_141a088b0,L"%s %2i%%",param_2,DAT_141a09398 * DAT_141a0939c);
  }
  DAT_141a093a0 = DAT_141a0939c;
  return;
}



/* 1405e36a0  FUN_1405e36a0  size=142 */

/* [analysis] engine; 142 bytes, 35 instrs, 5 branches; callers: 81, callees: 3 */

void FUN_1405e36a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (*(char *)(param_1 + 8) != '\0') {
    local_res18 = param_3;
    local_res20 = param_4;
    if ((*(char *)(param_1 + 0x905) != '\0') &&
       ((*(char *)(param_1 + 9) != '\0' || (*(char *)(param_1 + 0x28) != '\0')))) {
      FUN_1400334f0(param_1 + 0x2a,0x400,param_2,&local_res18);
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(short *)(param_1 + 0x2a + lVar1 * 2) != 0);
      FUN_140018ff0(param_1 + 0x940,param_1 + 0x2a);
    }
    *(int *)(param_1 + 0xb00) = *(int *)(param_1 + 0xb00) + 1;
    FUN_1405e0730(param_1);
  }
  return;
}



/* 1405e3730  FUN_1405e3730  size=410 */

/* [analysis] engine; 410 bytes, 89 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_1405e3730(void)

{
  char *pcVar1;
  char *pcVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (DAT_141a0a340 == (char *)0x0) {
    pcVar1 = &DAT_141a0a348;
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar1 = DAT_141a0a340;
    pcVar2 = DAT_141a0a340;
  }
  if (*pcVar1 == '\0') {
    pcVar1 = &DAT_141a0a348;
    if (pcVar2 != (char *)0x0) {
      pcVar1 = pcVar2;
    }
    if (DAT_141a0bd04 == *pcVar1) {
      return;
    }
    pcVar1 = &DAT_141a0a348;
    if (pcVar2 != (char *)0x0) {
      pcVar1 = pcVar2;
    }
    DAT_141a0bd04 = *pcVar1;
  }
  else if (*(int *)PTR_DAT_14075eba8 != 0) {
    pfVar3 = (float *)&DAT_141a0a910;
    if (DAT_141a0a908 != (float *)0x0) {
      pfVar3 = DAT_141a0a908;
    }
    pfVar4 = (float *)&DAT_141a0aa40;
    if (DAT_141a0aa38 != (float *)0x0) {
      pfVar4 = DAT_141a0aa38;
    }
    pfVar5 = (float *)&DAT_141a0a7e0;
    if (DAT_141a0a7d8 != (float *)0x0) {
      pfVar5 = DAT_141a0a7d8;
    }
    pfVar6 = (float *)&DAT_141a0a6b0;
    if (DAT_141a0a6a8 != (float *)0x0) {
      pfVar6 = DAT_141a0a6a8;
    }
    fVar9 = ((float)(DAT_140855120 / (double)DAT_141a0b8f8) - (*pfVar3 + 0.05)) /
            ((*pfVar4 - 0.05) - (*pfVar3 + 0.05));
    fVar7 = *pfVar6 * 0.45;
    fVar8 = fVar7;
    if ((0.0 <= fVar9) && (fVar8 = *pfVar5 * 1.1, fVar9 <= 1.0)) {
      fVar8 = (*pfVar5 * 1.1 - fVar7) * fVar9 + fVar7;
    }
    fVar7 = (float)DAT_1408550f8 * 0.0001;
    if (0.0 <= fVar7) {
      fVar9 = fVar8 * fVar8;
      if (fVar7 <= 1.0) {
        fVar9 = (fVar8 * fVar8 - DAT_141a0bd00) * fVar7 + DAT_141a0bd00;
      }
      DAT_141a0bd00 = fVar9;
    }
    fVar8 = DAT_141a0bd00;
    goto LAB_1405e38a9;
  }
  fVar8 = 1.0;
LAB_1405e38a9:
  FUN_14003a6b0(&DAT_141a0a558,fVar8);
  FUN_1405e38d0(&DAT_141a09510);
  return;
}



/* 1405e38d0  FUN_1405e38d0  size=338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 338 bytes, 69 instrs, 4 branches; callers: 5, callees: 1 */

void FUN_1405e38d0(longlong param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  if (*piVar4 == 1) {
    pfVar3 = *(float **)(param_1 + 0x12c8);
    if (pfVar3 == (float *)0x0) {
      pfVar3 = (float *)(param_1 + 0x12d0);
    }
    fVar5 = *pfVar3;
    fVar6 = 1.0;
    if ((1.0 <= fVar5) && (fVar6 = 2.0, fVar5 <= 2.0)) {
      fVar6 = fVar5;
    }
    *(float *)(param_1 + 0x23d8) = fVar6;
    pfVar3 = *(float **)(param_1 + 0x1068);
    if (pfVar3 == (float *)0x0) {
      pfVar3 = (float *)(param_1 + 0x1070);
    }
    iVar1 = *(int *)(param_1 + 0x241c);
    fVar6 = *pfVar3 / fVar6;
    *(float *)(param_1 + 0x23dc) = fVar6;
    fVar5 = (float)FUN_140142d60((float)iVar1 * fVar6);
    iVar2 = *(int *)(param_1 + 0x2420);
    *(int *)(param_1 + 0x2424) = (int)fVar5;
    fVar6 = (float)FUN_140142d60((float)iVar2 * fVar6);
    *(int *)(param_1 + 0x2428) = (int)fVar6;
    *(float *)(param_1 + 0x23e0) = (float)(int)fVar5 / (float)iVar1;
    *(float *)(param_1 + 0x23e4) = (float)(int)fVar6 / (float)iVar2;
    _DAT_140e676d8 = DAT_141a0b934;
    _DAT_140e676dc = DAT_141a0b938;
    _DAT_140e67998 = DAT_141a0b934;
    _DAT_140e6799c = DAT_141a0b938;
    _DAT_140e676d0 = 0;
    _DAT_140e67990 = 0;
  }
  return;
}



/* 1405e3a30  FUN_1405e3a30  size=747 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 747 bytes, 191 instrs, 28 branches; api: FUN_1400a3b40, FUN_14014aa00; text:
   "generic" "oculus rift" "windows" "cosmos" "knuckles"; callers: 3, callees: 3 */

undefined8 FUN_1405e3a30(void)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30);
  iVar6 = 0;
  if (local_20 != 0) {
    lVar5 = 0;
    do {
      ppppuVar3 = local_30;
      if (0xf < local_18) {
        ppppuVar3 = local_30[0];
      }
      cVar1 = *(char *)(lVar5 + (longlong)ppppuVar3);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_30;
      if (0xf < local_18) {
        ppppuVar3 = local_30[0];
      }
      iVar6 = iVar6 + 1;
      *(char *)(lVar5 + (longlong)ppppuVar3) = cVar2;
      lVar5 = lVar5 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_20);
  }
  ppppuVar3 = local_30;
  if (0xf < local_18) {
    ppppuVar3 = local_30[0];
  }
  if (((local_20 < 7) ||
      (lVar5 = local_20 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
      lVar4 == lVar5)) || (lVar4 - (longlong)ppppuVar3 == -1)) {
    ppppuVar3 = local_30;
    if (0xf < local_18) {
      ppppuVar3 = local_30[0];
    }
    if (((local_20 < 0xb) ||
        (lVar5 = local_20 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
        lVar4 == lVar5)) || (lVar4 - (longlong)ppppuVar3 == -1)) {
      ppppuVar3 = local_30;
      if (0xf < local_18) {
        ppppuVar3 = local_30[0];
      }
      if (((local_20 < 7) ||
          (lVar5 = local_20 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
          lVar4 == lVar5)) || (lVar4 - (longlong)ppppuVar3 == -1)) {
        uVar7 = 4;
        ppppuVar3 = local_30;
        if (0xf < local_18) {
          ppppuVar3 = local_30[0];
        }
        if (((local_20 < 4) ||
            (lVar5 = local_20 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
            lVar4 == lVar5)) || (lVar4 - (longlong)ppppuVar3 == -1)) {
          ppppuVar3 = local_30;
          if (0xf < local_18) {
            ppppuVar3 = local_30[0];
          }
          if (((local_20 < 6) ||
              (lVar5 = (longlong)ppppuVar3 + local_20, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
              lVar4 == lVar5)) || (lVar4 - (longlong)ppppuVar3 == -1)) {
            ppppuVar3 = local_30;
            if (0xf < local_18) {
              ppppuVar3 = local_30[0];
            }
            if (((local_20 < 8) ||
                (lVar5 = thunk_FUN_1400a3b40(ppppuVar3,(longlong)ppppuVar3 + local_20),
                lVar5 == (longlong)ppppuVar3 + local_20)) || (lVar5 - (longlong)ppppuVar3 == -1)) {
              uVar7 = 6;
            }
            else {
              uVar7 = 5;
            }
          }
        }
        else {
          uVar7 = 3;
        }
      }
      else {
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
  if (0xf < local_18) {
    if ((0xfff < local_18 + 1) &&
       (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 1405e3d30  FUN_1405e3d30  size=3233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 3233 bytes, 723 instrs, 96 branches; api: FUN_14014aa00; text:
   "VR/controllers.cfg" "Controller" "Tag name expected after '%s' "
   "seVRHelmet::LoadLaserRayConfig(): Invalid Controller "%s" " "RayDirection" "Pitch"; callers: 2,
   callees: 19 */

undefined1 FUN_1405e3d30(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  int *piVar5;
  ushort ****ppppuVar6;
  int iVar7;
  undefined1 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da_00;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auStackY_598 [32];
  undefined8 ****local_560;
  undefined8 uStack_558;
  ulonglong local_550;
  ulonglong uStack_548;
  ushort ****local_540;
  undefined8 uStack_538;
  longlong local_530;
  ulonglong local_528;
  ulonglong local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  ulonglong uStack_508;
  longlong local_4f8;
  longlong lStack_4f0;
  longlong local_4e8;
  int local_4e0;
  int local_4b0;
  int local_4ac;
  int local_4a4 [63];
  int aiStack_3a8 [65];
  undefined4 local_2a4;
  char local_1a4 [68];
  undefined4 local_160;
  longlong local_158;
  byte local_150;
  byte local_14f;
  undefined4 local_14c;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  ulonglong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  ulonglong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 ****local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  
  lVar10 = DAT_140d947a8;
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_598;
  local_4f8 = 0;
  lStack_4f0 = 0;
  local_4e8 = 0;
  local_158 = 0;
  local_130 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = (undefined8 ****)0x0;
  local_b0 = 0;
  if (0x7fffffffffffffffU - DAT_140d947a8 < 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar12 = &DAT_140d94798;
  if (0xf < DAT_140d947b0) {
    puVar12 = DAT_140d94798;
  }
  local_560 = (undefined8 ****)0x0;
  uStack_558 = 0;
  local_550 = 0;
  uStack_548 = 0;
  uVar1 = DAT_140d947a8 + 0x12;
  uVar9 = 0xf;
  ppppuVar4 = &local_560;
  if (0xf < uVar1) {
    uVar9 = uVar1 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
    local_560 = ppppuVar4;
  }
  local_550 = uVar1;
  uStack_548 = uVar9;
  FUN_1405f3b80(ppppuVar4,puVar12);
  builtin_strncpy((char *)((longlong)ppppuVar4 + lVar10),"VR/controllers.c",0x10);
  *(undefined2 *)((longlong)ppppuVar4 + lVar10 + 0x10) = 0x6766;
  *(undefined1 *)((longlong)ppppuVar4 + uVar1) = 0;
  cVar2 = FUN_1402c7c70(&local_4f8,&local_560);
  if (0xf < uStack_548) {
    ppppuVar4 = local_560;
    if ((0xfff < uStack_548 + 1) &&
       (ppppuVar4 = (undefined8 ****)local_560[-1],
       0x1f < (ulonglong)((longlong)local_560 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar4);
  }
  uVar8 = 0;
  if (cVar2 != '\0') {
    uStack_518 = 0;
    local_510 = 0;
    uStack_508 = 0xf;
    local_520 = 0;
    uStack_538 = 0;
    local_530 = 0;
    local_528 = 0xf;
    local_540 = (ushort ****)0x0;
    cVar2 = FUN_1402c82d0(&local_4f8,"Controller");
    uVar13 = extraout_XMM0_Da;
    while (cVar2 != '\0') {
      if (local_1a4[local_4ac] != '\0') {
        iVar3 = local_4a4[local_4ac];
        if ((-1 < iVar3) && (iVar3 < local_4e0)) {
          piVar5 = (int *)(local_4f8 + (longlong)iVar3 * 0x28);
          if (*piVar5 == 9) {
            local_560 = (undefined8 ****)0x0;
            uStack_558 = 0;
            local_550 = 0;
            uStack_548 = 0;
            lVar10 = -1;
            do {
              lVar10 = lVar10 + 1;
            } while (*(char *)(*(longlong *)(piVar5 + 2) + lVar10) != '\0');
            FUN_14001ae90(&local_560);
            uVar13 = FUN_14001b050(&local_520,&local_560);
            if (0xf < uStack_548) {
              if ((0xfff < uStack_548 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_560 + (-8 - (longlong)local_560[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              uVar13 = thunk_FUN_14014aa00();
            }
          }
          else {
            if (1 < iVar3) {
              piVar5 = (int *)(local_4f8 + (longlong)(iVar3 + -1) * 0x28);
            }
            if ((local_150 & 2) == 0) {
              ppppuVar4 = &local_d0;
              if (0xf < local_b8) {
                ppppuVar4 = local_d0;
              }
              uVar13 = FUN_14029ddb0(ppppuVar4,piVar5[7]);
            }
            else {
              uVar13 = FUN_14029dca0("Tag name expected after \'%s\'\n",*(undefined8 *)(piVar5 + 2))
              ;
            }
          }
        }
      }
      iVar3 = FUN_1405e3a30(uVar13,&local_520);
      if (iVar3 == 6) {
        iVar7 = local_4a4[local_4ac];
        if ((iVar7 < 0) || (local_4e0 <= iVar7)) {
          uVar13 = 0;
        }
        else {
          uVar13 = *(undefined4 *)(local_4f8 + 0x1c + (longlong)iVar7 * 0x28);
        }
        ppppuVar4 = &local_d0;
        if (0xf < local_b8) {
          ppppuVar4 = local_d0;
        }
        FUN_14029ddb0(ppppuVar4,uVar13);
      }
      local_4b0 = aiStack_3a8[(longlong)local_4ac + 1];
      local_4ac = local_4ac + 1;
      cVar2 = FUN_1402c82d0(&local_4f8,"RayDirection");
      while (cVar2 != '\0') {
        FUN_1402c86e0(&local_4f8,&local_540,0);
        ppppuVar6 = (ushort ****)&local_540;
        if (0xf < local_528) {
          ppppuVar6 = local_540;
        }
        if (local_530 == 3) {
          iVar7 = *(ushort *)ppppuVar6 - 0x7547;
          if (iVar7 == 0) {
            iVar7 = *(byte *)((longlong)ppppuVar6 + 2) - 0x6e;
          }
          if (iVar7 != 0) goto LAB_1405e41a2;
          lVar10 = (longlong)iVar3 * 0x70 + 0x2120;
LAB_1405e41d0:
          pfVar11 = (float *)(lVar10 + param_1);
          if (pfVar11 != (float *)0x0) {
            cVar2 = FUN_1402c53c0(&local_4f8,"Pitch");
            if (cVar2 == '\0') {
              if ((local_14f & 1) != 0) {
                if (local_1a4[local_4ac] == '\0') {
                  FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Pitch");
                }
                else {
                  uStack_558 = 0;
                  local_550 = 0;
                  uStack_548 = 0xf;
                  local_560 = (undefined8 ****)0x0;
                  if ((-1 < local_4a4[local_4ac]) && (local_4a4[local_4ac] < local_4e0)) {
                    FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Pitch");
                  }
                }
              }
            }
            else {
              lVar10 = (longlong)local_4b0;
              if (local_4b0 < local_4e0) {
                local_4b0 = local_4b0 + 1;
                if (*(int *)(local_4f8 + lVar10 * 0x28) == 7) {
                  FUN_14002aa90(*(undefined8 *)(local_4f8 + 8 + lVar10 * 0x28),&DAT_14069165c);
                }
                else if ((local_150 & 2) == 0) {
                  ppppuVar4 = &local_d0;
                  if (0xf < local_b8) {
                    ppppuVar4 = local_d0;
                  }
                  FUN_14029ddb0(ppppuVar4,*(undefined4 *)(local_4f8 + 0x1c + lVar10 * 0x28));
                }
                else {
                  FUN_14029dca0("Syntax error \'%s\'\n",
                                *(undefined8 *)(local_4f8 + 8 + lVar10 * 0x28));
                }
              }
            }
            cVar2 = FUN_1402c53c0(&local_4f8,&DAT_14067e124);
            if (cVar2 == '\0') {
              if ((local_14f & 1) != 0) {
                if (local_1a4[local_4ac] == '\0') {
                  FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",&DAT_14067e124);
                }
                else {
                  uStack_558 = 0;
                  local_550 = 0;
                  uStack_548 = 0xf;
                  local_560 = (undefined8 ****)0x0;
                  if ((-1 < local_4a4[local_4ac]) && (local_4a4[local_4ac] < local_4e0)) {
                    FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                                  &DAT_14067e124);
                  }
                }
              }
            }
            else {
              lVar10 = (longlong)local_4b0;
              if (local_4b0 < local_4e0) {
                local_4b0 = local_4b0 + 1;
                if (*(int *)(local_4f8 + lVar10 * 0x28) == 7) {
                  FUN_14002aa90(*(undefined8 *)(local_4f8 + 8 + lVar10 * 0x28),&DAT_14069165c);
                }
                else if ((local_150 & 2) == 0) {
                  ppppuVar4 = &local_d0;
                  if (0xf < local_b8) {
                    ppppuVar4 = local_d0;
                  }
                  FUN_14029ddb0(ppppuVar4,*(undefined4 *)(local_4f8 + 0x1c + lVar10 * 0x28));
                }
                else {
                  FUN_14029dca0("Syntax error \'%s\'\n",
                                *(undefined8 *)(local_4f8 + 8 + lVar10 * 0x28));
                }
              }
            }
            cVar2 = FUN_1402c53c0(&local_4f8,"Origin");
            if (cVar2 == '\0') {
              if ((local_14f & 1) != 0) {
                if (local_1a4[local_4ac] == '\0') {
                  FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Origin");
                }
                else {
                  uStack_558 = 0;
                  local_550 = 0;
                  uStack_548 = 0xf;
                  local_560 = (undefined8 ****)0x0;
                  if ((-1 < local_4a4[local_4ac]) && (local_4a4[local_4ac] < local_4e0)) {
                    FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Origin");
                  }
                }
              }
            }
            else {
              FUN_1402c6f00(&local_4f8,pfVar11 + 2);
            }
            uVar13 = SUB84((double)pfVar11[1] * 0.017453292519943295,0);
            dVar14 = (double)FUN_1405ed8d0(uVar13);
            dVar15 = (double)FUN_1405ea080(uVar13);
            uVar13 = SUB84((double)*pfVar11 * 0.017453292519943295,0);
            dVar16 = (double)FUN_1405ed8d0(uVar13);
            dVar17 = (double)FUN_1405ea080(uVar13);
            *(double *)(pfVar11 + 6) = ((dVar17 * dVar15 - dVar16 * 0.0) - dVar14 * 0.0) - 0.0;
            *(double *)(pfVar11 + 8) = (dVar16 * dVar15 + dVar17 * 0.0 + 0.0) - dVar14 * 0.0;
            *(double *)(pfVar11 + 10) = (dVar17 * dVar14 + dVar15 * 0.0 + 0.0) - dVar16 * 0.0;
            *(double *)(pfVar11 + 0xc) = (dVar16 * dVar14 + dVar17 * 0.0 + dVar15 * 0.0) - 0.0;
          }
        }
        else {
LAB_1405e41a2:
          ppppuVar6 = (ushort ****)&local_540;
          if (0xf < local_528) {
            ppppuVar6 = local_540;
          }
          if ((local_530 == 4) && (*(int *)ppppuVar6 == 0x646e6157)) {
            lVar10 = (longlong)iVar3 * 0x70 + 0x2158;
            goto LAB_1405e41d0;
          }
          iVar7 = local_4a4[local_4ac];
          if ((iVar7 < 0) || (local_4e0 <= iVar7)) {
            uVar13 = 0;
          }
          else {
            uVar13 = *(undefined4 *)(local_4f8 + 0x1c + (longlong)iVar7 * 0x28);
          }
          ppppuVar4 = &local_d0;
          if (0xf < local_b8) {
            ppppuVar4 = local_d0;
          }
          FUN_14029ddb0(ppppuVar4,uVar13);
        }
        cVar2 = FUN_1402c82d0(&local_4f8,"RayDirection");
      }
      lVar10 = (longlong)local_4ac;
      local_4ac = local_4ac + -1;
      local_4b0 = aiStack_3a8[lVar10];
      cVar2 = FUN_1402c82d0(&local_4f8,"Controller");
      uVar13 = extraout_XMM0_Da_00;
    }
    uVar8 = 1;
    if (0xf < local_528) {
      if ((0xfff < local_528 + 1) &&
         (0x1f < (ulonglong)((longlong)local_540 + (-8 - (longlong)local_540[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_530 = 0;
    local_528 = 0xf;
    local_540 = (ushort ****)((ulonglong)local_540 & 0xffffffffffffff00);
    if (0xf < uStack_508) {
      if ((0xfff < uStack_508 + 1) && (0x1f < (local_520 - *(longlong *)(local_520 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_510 = 0;
    uStack_508 = 0xf;
    local_520 = local_520 & 0xffffffffffffff00;
  }
  local_c0 = 0;
  ppppuVar4 = &local_d0;
  if (0xf < local_b8) {
    ppppuVar4 = local_d0;
  }
  *(undefined1 *)ppppuVar4 = 0;
  local_b0 = 0;
  local_4b0 = 0;
  local_4a4[0] = -1;
  aiStack_3a8[1] = 0;
  local_2a4 = 0;
  local_1a4[0] = '\0';
  if (local_4f8 != lStack_4f0) {
    lStack_4f0 = local_4f8;
  }
  local_160 = 0;
  if (local_158 != 0) {
    thunk_FUN_14014aa00();
  }
  local_158 = 0;
  local_140 = 0;
  local_150 = local_150 & 7;
  local_14f = local_14f & 0xe4 | 4;
  local_14c = 0;
  local_148 = 0xffffffff;
  if (0xf < local_b8) {
    if ((0xfff < local_b8 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_d0 + (-8 - (longlong)local_d0[-1]))))
    goto LAB_1405e4968;
    thunk_FUN_14014aa00();
  }
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = (undefined8 ****)((ulonglong)local_d0 & 0xffffffffffffff00);
  if (0xf < local_d8) {
    if ((0xfff < local_d8 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8))
    goto LAB_1405e4968;
    thunk_FUN_14014aa00();
  }
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = local_f0 & 0xffffffffffffff00;
  if (0xf < local_108) {
    if ((0xfff < local_108 + 1) && (0x1f < (local_120 - *(longlong *)(local_120 - 8)) - 8))
    goto LAB_1405e4968;
    thunk_FUN_14014aa00();
  }
  local_110 = 0;
  local_108 = 0xf;
  local_120 = local_120 & 0xffffffffffffff00;
  if (local_4f8 != 0) {
    lVar10 = local_4f8;
    if ((0xfff < (ulonglong)(((local_4e8 - local_4f8) / 0x28) * 0x28)) &&
       (lVar10 = *(longlong *)(local_4f8 + -8), 0x1f < (local_4f8 - lVar10) - 8U)) {
LAB_1405e4968:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar10);
  }
  return uVar8;
}



/* 1405e49e0  FUN_1405e49e0  size=291 */

/* [analysis] win32-platform; 291 bytes, 56 instrs, 2 branches; api: MessageBoxW (USER32.DLL); text:
   "%s %s" "=CRITICAL ERROR, CANNOT START!" "EXITING..."; callers: 3, callees: 4 */

void FUN_1405e49e0(void)

{
  int *piVar1;
  LPCWSTR **lpText;
  longlong lVar2;
  LPCWSTR **local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong local_10;
  
  piVar1 = &DAT_140e64278;
  if (DAT_140e64270 != (int *)0x0) {
    piVar1 = DAT_140e64270;
  }
  if (*piVar1 == 1) {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s %s",DAT_1407f2bac,
                  DAT_140d943f0);
    local_28 = (LPCWSTR **)0x0;
    uStack_20 = 0;
    local_18 = 0;
    local_10 = 0;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_28);
    FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
    lpText = (LPCWSTR **)&local_28;
    if (7 < local_10) {
      lpText = local_28;
    }
    MessageBoxW(DAT_1407fb9d0,(LPCWSTR)lpText,DAT_1407f2b64,0x40010);
    FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
    DAT_1407611d0 = 0x1a000;
    FUN_14001b890(&local_28);
    DAT_1407611d0 = 0x1a000;
  }
  return;
}



/* 1405e4b10  FUN_1405e4b10  size=992 */

/* [analysis] engine; 992 bytes, 168 instrs, 0 branches; callers: 1, callees: 4 */

void FUN_1405e4b10(longlong param_1)

{
  FUN_1402d3150(param_1 + 0x26b8);
  FUN_1402d3150(param_1 + 0x25b0);
  FUN_1402d3150(param_1 + 0x24a8);
  FUN_14001b7b0(param_1 + 0x2488);
  FUN_14001b890(param_1 + 0x20d0);
  FUN_14001b7b0(param_1 + 0x20b0);
  FUN_14001b7b0(param_1 + 0x2090);
  FUN_14001b890(param_1 + 0x1fa0);
  FUN_14001b7b0(param_1 + 0x1f80);
  FUN_14001b7b0(param_1 + 0x1f60);
  FUN_14001b890(param_1 + 0x1e70);
  FUN_14001b7b0(param_1 + 0x1e50);
  FUN_14001b7b0(param_1 + 0x1e30);
  FUN_14001b890(param_1 + 0x1d40);
  FUN_14001b7b0(param_1 + 0x1d20);
  FUN_14001b7b0(param_1 + 0x1d00);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1898),0x1d0,2,thunk_FUN_14001b7b0);
  FUN_14001b890(param_1 + 0x1738);
  FUN_14001b7b0(param_1 + 0x1718);
  FUN_14001b7b0(param_1 + 0x16f8);
  FUN_14001b890(param_1 + 0x1608);
  FUN_14001b7b0(param_1 + 0x15e8);
  FUN_14001b7b0(param_1 + 0x15c8);
  FUN_14001b890(param_1 + 0x14d8);
  FUN_14001b7b0(param_1 + 0x14b8);
  FUN_14001b7b0(param_1 + 0x1498);
  FUN_14001b890(param_1 + 0x13a8);
  FUN_14001b7b0(param_1 + 5000);
  FUN_14001b7b0(param_1 + 0x1368);
  FUN_14001b890(param_1 + 0x1278);
  FUN_14001b7b0(param_1 + 0x1258);
  FUN_14001b7b0(param_1 + 0x1238);
  FUN_14001b890(param_1 + 0x1148);
  FUN_14001b7b0(param_1 + 0x1128);
  FUN_14001b7b0(param_1 + 0x1108);
  FUN_14001b890(param_1 + 0x1018);
  FUN_14001b7b0(param_1 + 0xff8);
  FUN_14001b7b0(param_1 + 0xfd8);
  FUN_14001b890(param_1 + 0xee8);
  FUN_14001b7b0(param_1 + 0xec8);
  FUN_14001b7b0(param_1 + 0xea8);
  FUN_14001b890(param_1 + 0xdf0);
  FUN_14001b7b0(param_1 + 0xdd0);
  FUN_14001b7b0(param_1 + 0xdb0);
  FUN_14001b890(param_1 + 0xcf8);
  FUN_14001b7b0(param_1 + 0xcd8);
  FUN_14001b7b0(param_1 + 0xcb8);
  FUN_14001b890(param_1 + 0xc00);
  FUN_14001b7b0(param_1 + 0xbe0);
  FUN_14001b7b0(param_1 + 0xbc0);
  FUN_14001b890(param_1 + 0xb08);
  FUN_14001b7b0(param_1 + 0xae8);
  FUN_14001b7b0(param_1 + 0xac8);
  FUN_14001b890(param_1 + 0xa10);
  FUN_14001b7b0(param_1 + 0x9f0);
  FUN_14001b7b0(param_1 + 0x9d0);
  FUN_14001b890(param_1 + 0x918);
  FUN_14001b7b0(param_1 + 0x8f8);
  FUN_14001b7b0(param_1 + 0x8d8);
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



/* 1405e4f00  FUN_1405e4f00  size=2515 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2515 bytes, 448 instrs, 1 branches; text: "VRRuntime" "UsedVRRuntime"
   "VRControllerType" "VRMirror" "VRInterfaceCopies" "VRMoveDirection"; callers: 1, callees: 5 */

undefined * FUN_1405e4f00(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  
  uVar5 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff88 >> 0x20),2);
  FUN_1405a53b0(&DAT_141a09510,"VRRuntime",0,0,uVar5,1,0,0,0);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),2);
  FUN_1405a53b0(&DAT_141a09640,"UsedVRRuntime",0,0,uVar5,1,0,2,0);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),5);
  FUN_1405a53b0(&DAT_141a09770,"VRControllerType",0,0,uVar5,1,0,2,0);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),4);
  FUN_1405a53b0(&DAT_141a098a0,"VRMirror",3,0,uVar5,1,0,0,0);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),8);
  FUN_1405a53b0(&DAT_141a099d0,"VRInterfaceCopies",4,1,uVar5,1,0,0,0);
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),2);
  FUN_1405a53b0(&DAT_141a09b00,"VRMoveDirection",2,0,uVar5,1,0,0,0);
  uVar6 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),2);
  FUN_1405a53b0(&DAT_141a09c30,"VRMouseCursorMode",1,0,uVar6,1,0,0,0);
  uVar6 = uVar6 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_141a09d60,"VRDiscreteTurns",0,0,uVar6,0);
  uVar6 = uVar6 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_141a09e58,"VRLimitFOV",1,0,uVar6,0);
  uVar6 = uVar6 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_141a09f50,"VRSwapHands",0,0,uVar6,0);
  uVar6 = uVar6 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_141a0a048,"VRUseHWProxSensor",1,0,uVar6,0);
  uVar6 = uVar6 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_141a0a140,"VRAutoPause",1,0,uVar6,0);
  uVar6 = uVar6 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_141a0a238,"VRAutoExitToMenu",0,0,uVar6,0);
  uVar7 = 0;
  FUN_1405a50c0(&DAT_141a0a330,"VRRenderScaleAuto",0,0,uVar6 & 0xffffffff00000000,0);
  FUN_1405a4a00(&DAT_141a0a428,"VRControllerSmoothing",0x3f000000,0,0x3f800000,
                CONCAT44(uVar7,0xfe967699),0,0,0);
  FUN_1405a4a00(&DAT_141a0a558,"VRRenderScale",0x3f800000,0,0x40000000,0x3c23d70a,0,0,&LAB_1405e58e0
               );
  FUN_1405a4a00(&DAT_141a0a688,"VRRenderScaleMin",0x3f000000,0,0x40000000,0x3c23d70a,0,0,
                FUN_1405e7e40);
  FUN_1405a4a00(&DAT_141a0a7b8,"VRRenderScaleMax",0x3f800000,0,0x40000000,0x3c23d70a,0,0,
                FUN_1405e7e40);
  FUN_1405a4a00(&DAT_141a0a8e8,"VRRenderScaleMinFPS",0x3ea8f5c3,0,0x3f800000,0xfe967699,0,0,0);
  FUN_1405a4a00(&DAT_141a0aa18,"VRRenderScaleMaxFPS",0x3f000000,0,0x3f800000,0xfe967699,0,0,0);
  FUN_1405a4a00(&DAT_141a0ab48,"VRInfoTimeout",0x41200000,0,0x42700000,0xfe967699,0,0,0);
  DAT_141a0ac80 = 0;
  DAT_141a0ac88 = 0;
  DAT_141a0ac90 = 0;
  _DAT_141a0ac98 = 0;
  _DAT_141a0aca0 = 0;
  _DAT_141a0aca8 = 0;
  _DAT_141a0acb0 = 0;
  uRam0000000141a0acb8 = 0;
  _DAT_141a0acc0 = 0;
  DAT_141a0acc8 = 0;
  DAT_141a0acd0 = 0;
  DAT_141a0acd8 = 0;
  _DAT_141a0ace0 = 0;
  uRam0000000141a0ace8 = 0;
  _DAT_141a0acf0 = 0;
  _DAT_141a0acf8 = 0;
  _DAT_141a0ad00 = 0;
  uRam0000000141a0ad08 = 0;
  DAT_141a0ad10 = 0;
  DAT_141a0ad18 = 0;
  DAT_141a0ad20 = 0;
  DAT_141a0ad28 = 0;
  DAT_141a0ad30 = 0;
  DAT_141a0ad38 = 0;
  DAT_141a0ad40 = 0x3ff0000000000000;
  DAT_141a0ad50 = 0;
  DAT_141a0ad58 = 0;
  DAT_141a0ad48 = 0;
  DAT_141a0ada0 = 0x3ff0000000000000;
  DAT_141a0ad80 = 0x3ff0000000000000;
  DAT_141a0ad60 = 0x3ff0000000000000;
  DAT_141a0ad90 = 0;
  DAT_141a0ad98 = 0;
  DAT_141a0ad88 = 0;
  DAT_141a0ad70 = 0;
  DAT_141a0ad78 = 0;
  DAT_141a0ad68 = 0;
  _eh_vector_constructor_iterator_
            (&DAT_141a0ada8,0x1d0,2,(_func_void_void_ptr *)&LAB_14006c290,thunk_FUN_14001b7b0);
  FUN_1405a53b0(&DAT_141a0b150,"VRMoveController",0,0,1,1,0,0,0);
  FUN_1405a53b0(&DAT_141a0b280,"VRSelectController",1,0,1,1,0,0,0);
  FUN_1405a53b0(&DAT_141a0b3b0,"Controller1RayDir",DAT_141a0af68,0,1,1,&DAT_141a0af68,0,0);
  FUN_1405a53b0(&DAT_141a0b4e0,"Controller2RayDir",DAT_141a0b138,0,1,1,&DAT_141a0b138,0,0);
  _DAT_141a0b610 = 0;
  uRam0000000141a0b618 = 0;
  _DAT_141a0b620 = 0;
  lVar2 = 0xc;
  lVar1 = 0x141a0b640;
  do {
    *(undefined8 *)(lVar1 + -0x10) = 0;
    *(undefined8 *)(lVar1 + -4) = 0;
    *(undefined4 *)(lVar1 + -8) = 0;
    *(undefined8 *)(lVar1 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    lVar1 = lVar1 + 0x38;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  DAT_141a0b940 = 0;
  DAT_141a0b948 = 0;
  DAT_141a0b950 = 0;
  DAT_141a0b958 = 0x3ff0000000000000;
  DAT_141a0b968 = 0;
  DAT_141a0b970 = 0;
  DAT_141a0b960 = 0;
  _DAT_141a0b978 = 0;
  _DAT_141a0b980 = 0;
  _DAT_141a0b988 = 0;
  uRam0000000141a0b9a0 = 0;
  DAT_141a0b9a8 = 0;
  DAT_141a0b9b0 = 0xf;
  DAT_141a0b998 = 0;
  FUN_1402d31c0(&DAT_141a0b9b8);
  FUN_1402d31c0(&DAT_141a0bac0);
  FUN_1402d31c0(&DAT_141a0bbc8);
  _DAT_141a0bcd0 = 0xffffffffffffffff;
  _DAT_141a0bcd8 = 0xffffffffffffffff;
  _DAT_141a0bce0 = 0xffffffffffffffff;
  uRam0000000141a0bce8 = 0xffffffffffffffff;
  _DAT_141a0bcf0 = 0xffffffffffffffff;
  _DAT_141a0bcf8 = 0xffffffffffffffff;
  _DAT_141a0bd10 = 0;
  _DAT_141a0bd18 = 0;
  DAT_141a0bd20 = 0;
  _DAT_141a0bd28 = 0;
  _DAT_141a0bd30 = 0;
  _DAT_141a0bd38 = 0;
  DAT_141a0ac78 = 0;
  _DAT_141a0b8d0 = 0;
  _DAT_141a0b8d4 = 0x10100;
  _DAT_141a0b928 = 0x3f800000;
  DAT_141a0b8fc = 0x3f800000;
  _DAT_141a0b938 = 0;
  _DAT_141a0b8d8 = 0x3f800000;
  _DAT_141a0b8dc = 0x3f000000;
  DAT_141a0b8e4 = 0x3f800000;
  DAT_141a0b8f8 = 0x42700000;
  _DAT_141a0bd06 = 0x100;
  DAT_141a0b900 = 0x4024000000000000;
  DAT_141a0b908 = 0x4000000000000000;
  DAT_141a0bd08 = 0;
  DAT_141a0b8ec = 0x3f800000;
  _DAT_141a0b8e8 = 0x3f800000;
  DAT_141a0bd00 = 0x3f800000;
  DAT_141a0b8f4 = 0x3f800000;
  DAT_141a0b8f0 = 0x3f800000;
  _DAT_141a0b930 = 0;
  DAT_141a0b920 = 0x4056800000000000;
  DAT_141a0b910 = 0x3ff4000000000000;
  DAT_141a0b918 = 0x3ff4000000000000;
  DAT_141a0bd05 = 0;
  _DAT_141a0b13c = 0;
  _DAT_141a0af6c = 0;
  puVar3 = &DAT_141a0b178;
  if (DAT_141a0b170 != (undefined4 *)0x0) {
    puVar3 = DAT_141a0b170;
  }
  DAT_141a0b148 = *puVar3;
  puVar3 = &DAT_141a0b2a8;
  if (DAT_141a0b2a0 != (undefined4 *)0x0) {
    puVar3 = DAT_141a0b2a0;
  }
  DAT_141a0b14c = *puVar3;
  DAT_141a0b628 = 0x43480000;
  _DAT_141a0af30 = 0x3f8000003f4ccccd;
  uRam0000000141a0af38 = 0x3f8000003f4ccccd;
  _DAT_141a0b100 = 0x3f4ccccd3f800000;
  uRam0000000141a0b108 = 0x3f8000003f4ccccd;
  _DAT_141a0af50 = 0x3f80000000000000;
  uRam0000000141a0af58 = 0x3f80000000000000;
  _DAT_141a0b120 = 0x3f800000;
  uRam0000000141a0b128 = 0x3f80000000000000;
  DAT_141a0b138 = 0;
  DAT_141a0af68 = 0;
  pcVar4 = &DAT_141a09f68;
  if (DAT_141a09f60 != (char *)0x0) {
    pcVar4 = DAT_141a09f60;
  }
  lVar1 = 0x1c8;
  if (*pcVar4 != '\0') {
    lVar1 = 0x398;
  }
  *(undefined4 *)(&DAT_141a0ada8 + lVar1) = 1;
  _DAT_141a0af20 = _DAT_141a0af30;
  uRam0000000141a0af28 = uRam0000000141a0af38;
  _DAT_141a0af40 = _DAT_141a0af50;
  uRam0000000141a0af48 = uRam0000000141a0af58;
  pcVar4 = &DAT_141a09f68;
  if (DAT_141a09f60 != (char *)0x0) {
    pcVar4 = DAT_141a09f60;
  }
  lVar1 = 0x1c8;
  if (*pcVar4 == '\0') {
    lVar1 = 0x398;
  }
  *(undefined4 *)(&DAT_141a0ada8 + lVar1) = 1;
  _DAT_141a0b0f0 = _DAT_141a0b100;
  uRam0000000141a0b0f8 = uRam0000000141a0b108;
  _DAT_141a0b110 = _DAT_141a0b120;
  uRam0000000141a0b118 = uRam0000000141a0b128;
  return &DAT_141a09510;
}



/* 1405e5900  FUN_1405e5900  size=1024 */

/* [analysis] engine; 1024 bytes, 206 instrs, 24 branches; api: VR_IsRuntimeInstalled
   (OPENVR_API.DLL), VR_IsHmdPresent (OPENVR_API.DLL); text: "DETECTING VR RUNTIME..." "Detected VR
   runtime: Oculus " "Detected VR runtime: SteamVR " "Detected VR runtime: none " "Forced VR
   runtime: SteamVR " "%i.%i"; callers: 1, callees: 9 */

undefined8 FUN_1405e5900(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar6;
  undefined8 *puVar7;
  seVive *this;
  int *piVar8;
  
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return 0;
  }
  FUN_1405e36a0(&DAT_141a088b0,L"DETECTING VR RUNTIME...");
  uVar6 = FUN_1400ca2b0(0);
  if (((char)uVar6 == '\0') || ((char)((ushort)uVar6 >> 8) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  cVar5 = VR_IsRuntimeInstalled();
  if ((cVar5 == '\0') || (cVar5 = VR_IsHmdPresent(), cVar5 == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar2) {
    FUN_14029dec0("Detected VR runtime: Oculus\n");
  }
  if (bVar4) {
    FUN_14029dec0("Detected VR runtime: SteamVR\n");
  }
  if ((!bVar2) && (!bVar4)) {
    FUN_14029dec0("Detected VR runtime: none\n");
  }
  bVar3 = false;
  piVar8 = &DAT_141a09538;
  if (DAT_141a09530 != (int *)0x0) {
    piVar8 = DAT_141a09530;
  }
  iVar1 = *piVar8;
  if (iVar1 == 0) {
    if (bVar2) {
      FUN_14029dec0("Auto VR runtime: Oculus\n");
      goto LAB_1405e59fa;
    }
    if (bVar4) {
      FUN_14029dec0("Auto VR runtime: SteamVR\n");
      goto LAB_1405e5c12;
    }
  }
  else if (iVar1 == 1) {
    FUN_14029dec0("Forced VR runtime: Oculus\n");
    bVar3 = bVar2;
  }
  else if ((iVar1 == 2) && (FUN_14029dec0("Forced VR runtime: SteamVR\n"), bVar4)) {
LAB_1405e5c12:
    DAT_141a0bd05 = 0;
    FUN_14004a210(&DAT_141a09640,2);
    this = (seVive *)FUN_1400cab38(0x78c0,&PTR_14062d8a0);
    if (this == (seVive *)0x0) {
      DAT_141a0ac78 = (seVive *)0x0;
    }
    else {
      DAT_141a0ac78 = seVive::seVive(this);
    }
    (DAT_141a0ac78->seVive_data).offset_0x0 = &DAT_141a09510;
    DAT_141a0b8d0 = 1;
    FUN_14029dec0("Used VR runtime: SteamVR\n");
    return 1;
  }
  DAT_141a0bd05 = 0;
  if (!bVar3) {
    FUN_14004a210(&DAT_141a09640,3);
    FUN_14029dec0("Used VR runtime: none\n");
    FUN_1405e49e0();
    return 0;
  }
LAB_1405e59fa:
  DAT_141a0bd05 = 0;
  FUN_14004a210(&DAT_141a09640,1);
  puVar7 = (undefined8 *)FUN_1400cab38(0x1520,&PTR_14062d8a0);
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7[1] = 0;
                    /* inlined constructor or destructor (approx location) for seOculus */
    *puVar7 = &seOculus::vftable;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined1 *)(puVar7 + 4) = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    *(undefined1 *)(puVar7 + 8) = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    *(undefined1 *)(puVar7 + 0xc) = 0;
    puVar7[0xd] = 0;
    puVar7[0x185] = 0x3f800000;
    puVar7[0x186] = 0;
    puVar7[0x187] = 0;
    *(undefined4 *)(puVar7 + 0x188) = 0;
    puVar7[0x189] = 0x3f800000;
    puVar7[0x18a] = 0;
    puVar7[0x18b] = 0;
    *(undefined4 *)(puVar7 + 0x18c) = 0;
    puVar7[0x18d] = 0x3f800000;
    puVar7[0x18e] = 0;
    puVar7[399] = 0;
    *(undefined4 *)(puVar7 + 400) = 0;
    puVar7[0x191] = 0x3f800000;
    puVar7[0x192] = 0;
    puVar7[0x193] = 0;
    *(undefined4 *)(puVar7 + 0x194) = 0;
    puVar7[0x195] = 0x3f800000;
    puVar7[0x196] = 0;
    puVar7[0x197] = 0;
    *(undefined4 *)(puVar7 + 0x198) = 0;
    puVar7[0x199] = 0x3f800000;
    puVar7[0x19a] = 0;
    puVar7[0x19b] = 0;
    *(undefined4 *)(puVar7 + 0x19c) = 0;
    puVar7[0x19d] = 0x3f800000;
    puVar7[0x19e] = 0;
    puVar7[0x19f] = 0;
    *(undefined4 *)(puVar7 + 0x1a0) = 0;
    puVar7[0x1a1] = 0x3f800000;
    puVar7[0x1a2] = 0;
    puVar7[0x1a3] = 0;
    *(undefined4 *)(puVar7 + 0x1a4) = 0;
    _eh_vector_constructor_iterator_(puVar7 + 0x1ae,0x2c8,2,FUN_14006ad70,FUN_14006ae80);
    puVar7[0xe] = 0;
    puVar7[0x96] = 0;
    *(undefined1 *)((longlong)puVar7 + 0x4cc) = 0;
    FUN_14001afa0((longlong)puVar7 + 0x1514,5,"%i.%i",1,0x40);
  }
  DAT_141a0ac78 = (seVive *)puVar7;
  puVar7[1] = &DAT_141a09510;
  DAT_141a0b8d0 = 1;
  FUN_14029dec0("Used VR runtime: Oculus %s\n",(longlong)puVar7 + 0x1514);
  return 1;
}



/* 1405e5d10  seIVRDevice::seIVRDevice_Constructor_or_Destructor  size=93 */

/* [analysis] engine; 93 bytes, 19 instrs, 2 branches; api: FUN_14014aa00; text: "Shutting down VR
   runtime "; callers: 0, callees: 1 */

void seIVRDevice::seIVRDevice_Constructor_or_Destructor(void)

{
  undefined8 *puVar1;
  
  if (DAT_141a0ac78 != (undefined8 *)0x0) {
    FUN_14029dec0("Shutting down VR runtime\n");
    (**(code **)*DAT_141a0ac78)();
    puVar1 = DAT_141a0ac78;
    if (DAT_141a0ac78 != (undefined8 *)0x0) {
      *DAT_141a0ac78 = &vftable;
      thunk_FUN_14014aa00(puVar1,0x10);
    }
    DAT_141a0ac78 = (undefined8 *)0x0;
    DAT_141a0bd07 = 1;
  }
  return;
}



/* 1405e5d80  FUN_1405e5d80  size=415 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 415 bytes, 82 instrs, 3 branches; callers: 2, callees: 3 */

undefined8 FUN_1405e5d80(longlong param_1,undefined8 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_1b8 [32];
  undefined8 local_198;
  undefined8 uStack_190;
  double local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  double local_138;
  double local_130;
  double local_128;
  undefined8 local_120;
  undefined1 local_118 [128];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  piVar3 = *(int **)(param_1 + 0x280);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x288);
  }
  iVar2 = *piVar3;
  iVar6 = *(int *)(param_1 + 0x268);
  if ((*(int *)(param_1 + 0x268) <= iVar2) && (iVar6 = iVar2, *(int *)(param_1 + 0x26c) < iVar2)) {
    iVar6 = *(int *)(param_1 + 0x26c);
  }
  lVar7 = (longlong)param_3 * 0x1d0;
  lVar4 = ((longlong)*(int *)(lVar7 + 0x1a58 + param_1) + (longlong)iVar6 * 2) * 0x38;
  fVar1 = *(float *)(lVar4 + 0x2130 + param_1);
  fVar9 = *(float *)(lVar4 + 0x2128 + param_1);
  local_130 = (double)*(float *)(lVar4 + 0x212c + param_1);
  fVar8 = (*(float *)(lVar7 + 0x1a50 + param_1) - fVar1) * 0.5;
  fVar10 = 0.0;
  if (0.0 <= fVar8) {
    fVar10 = fVar8;
  }
  local_128 = (double)(-fVar1 - fVar10);
  if (param_3 != 0) {
    fVar9 = -fVar9;
  }
  local_188 = (double)fVar10;
  local_180 = 0;
  local_178 = 0;
  uStack_170 = 0x3ff0000000000000;
  local_158 = 0xbff0000000000000;
  uStack_150 = 0;
  local_138 = (double)fVar9;
  local_198 = 0;
  uStack_190 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_120 = 0x3ff0000000000000;
  uVar5 = FUN_1400654a0(param_1 + 0x2138 + lVar4,local_118);
  uVar5 = FUN_140023920(local_98,&local_198,uVar5);
  FUN_140023920(param_2,uVar5,lVar7 + param_1 + 0x1938);
  return param_2;
}



/* 1405e5f30  FUN_1405e5f30  size=479 */

/* [analysis] engine; 479 bytes, 103 instrs, 4 branches; callers: 0, callees: 0 */

double * FUN_1405e5f30(undefined8 param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  dVar3 = DAT_141a0ad58;
  dVar2 = DAT_141a0ad50;
  dVar1 = DAT_141a0ad48;
  lVar11 = (longlong)DAT_141a0b14c * 0x1d0;
  if ((&DAT_141a0af6d)[lVar11] == '\0') {
    *param_2 = DAT_141a0ad40;
    param_2[1] = dVar1;
    param_2[2] = dVar2;
    param_2[3] = dVar3;
    return param_2;
  }
  if (DAT_141a09790 == (int *)0x0) {
    iVar9 = DAT_141a09798;
  }
  else {
    iVar9 = *DAT_141a09790;
  }
  iVar10 = DAT_141a09778;
  if ((DAT_141a09778 <= iVar9) && (iVar10 = iVar9, DAT_141a0977c < iVar9)) {
    iVar10 = DAT_141a0977c;
  }
  dVar1 = *(double *)(&DAT_141a0aee8 + lVar11);
  dVar2 = *(double *)(lVar11 + 0x141a0aef0);
  dVar3 = *(double *)(&DAT_141a0aef8 + lVar11);
  dVar4 = *(double *)(lVar11 + 0x141a0af00);
  lVar11 = (longlong)(int)(&DAT_141a0af68)[(longlong)DAT_141a0b14c * 0x74] + (longlong)iVar10 * 2;
  dVar5 = (double)(&DAT_141a0b648)[lVar11 * 7];
  dVar6 = (double)(&DAT_141a0b650)[lVar11 * 7];
  dVar7 = (double)(&DAT_141a0b658)[lVar11 * 7];
  dVar8 = (double)(&DAT_141a0b660)[lVar11 * 7];
  *param_2 = -(((dVar5 * dVar1 - dVar6 * dVar2) - dVar3 * dVar7) - dVar4 * dVar8);
  param_2[1] = (dVar1 * dVar6 + dVar5 * dVar2 + dVar4 * dVar7) - dVar8 * dVar3;
  param_2[2] = (dVar5 * dVar3 + dVar1 * dVar7 + dVar8 * dVar2) - dVar4 * dVar6;
  param_2[3] = (dVar5 * dVar4 + dVar8 * dVar1 + dVar6 * dVar3) - dVar7 * dVar2;
  return param_2;
}



/* 1405e6180  FUN_1405e6180  size=744 */

/* [analysis] engine; 744 bytes, 171 instrs, 10 branches; api: FUN_14014aa00; text:
   "VRModelUniforms" "vr_model.glsl" "DiffMap" "DiffMap,SpecMap" "VRLaserUniforms" "vr_laser.glsl";
   callers: 1, callees: 2 */

void FUN_1405e6180(void)

{
  undefined4 *local_78;
  undefined1 *puStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58 [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 local_18 [16];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    local_68 = 0;
    uStack_60 = 0x90;
    uStack_5c = uStack_20._4_4_;
    local_58[2] = 0xd;
    local_58[3] = 0xf;
    local_58[0] = 0x6c65646f6d5f7276;
    local_58[1] = 0x6c736c672e;
    local_38 = 0x406d3cb0;
    uStack_34 = 1;
    uStack_30 = 0x406d3cc0;
    uStack_2c = 1;
    uStack_20 = CONCAT44(uStack_20._4_4_,0x90);
    local_28 = 0;
    local_78 = &local_38;
    puStack_70 = local_18;
    FUN_1402ccf50(&DAT_141a0b9b8,local_58,&local_78,"DiffMap",0);
    if (0xf < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] + 1U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) goto LAB_1405e6454;
      }
      thunk_FUN_14014aa00();
    }
    local_68 = 0;
    uStack_60 = 0x90;
    uStack_5c = uStack_20._4_4_;
    local_58[2] = 0xd;
    local_58[3] = 0xf;
    local_58[0] = 0x6c65646f6d5f7276;
    local_58[1] = 0x6c736c672e;
    local_38 = 0x406d3cb0;
    uStack_34 = 1;
    uStack_30 = 0x406d3cc0;
    uStack_2c = 1;
    uStack_20 = CONCAT44(uStack_20._4_4_,0x90);
    local_28 = 0;
    local_78 = &local_38;
    puStack_70 = local_18;
    FUN_1402ccf50(&DAT_141a0bac0,local_58,&local_78,"DiffMap,SpecMap",&DAT_1406971bc);
    if (0xf < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] + 1U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) goto LAB_1405e6454;
      }
      thunk_FUN_14014aa00();
    }
    local_68 = 0;
    uStack_60 = 0xa0;
    uStack_5c = uStack_20._4_4_;
    local_58[2] = 0xd;
    local_58[3] = 0xf;
    local_58[0] = 0x726573616c5f7276;
    local_58[1] = 0x6c736c672e;
    local_38 = 0x406d3bd0;
    uStack_34 = 1;
    uStack_30 = 0x406d3be0;
    uStack_2c = 1;
    uStack_20 = CONCAT44(uStack_20._4_4_,0xa0);
    local_28 = 0;
    local_78 = &local_38;
    puStack_70 = local_18;
    FUN_1402ccf50(&DAT_141a0bbc8,local_58,&local_78,&DAT_140673b78,0);
    if (0xf < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] + 1U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
LAB_1405e6454:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1405e6480  FUN_1405e6480  size=808 */

/* [analysis] engine; 808 bytes, 158 instrs, 10 branches; callers: 1, callees: 1 */

void FUN_1405e6480(longlong param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  char *pcVar14;
  undefined4 *puVar15;
  float *pfVar16;
  double *pdVar17;
  longlong lVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 local_c8 [16];
  double local_b8;
  
  pcVar14 = *(char **)(param_1 + 0xa50);
  if (pcVar14 == (char *)0x0) {
    pcVar14 = (char *)(param_1 + 0xa58);
  }
  if (*pcVar14 == '\0') {
    puVar15 = *(undefined4 **)(param_1 + 0x1c60);
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)(param_1 + 0x1c68);
    }
    *(undefined4 *)(param_1 + 0x1c38) = *puVar15;
    puVar15 = *(undefined4 **)(param_1 + 0x1d90);
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)(param_1 + 0x1d98);
    }
  }
  else {
    puVar15 = *(undefined4 **)(param_1 + 0x1d90);
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)(param_1 + 0x1d98);
    }
    *(undefined4 *)(param_1 + 0x1c38) = *puVar15;
    puVar15 = *(undefined4 **)(param_1 + 0x1c60);
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)(param_1 + 0x1c68);
    }
  }
  *(undefined4 *)(param_1 + 0x1c3c) = *puVar15;
  if (*(longlong **)(param_1 + 0x1768) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1768) + 0x98))();
    pfVar16 = *(float **)(param_1 + 0xf38);
    if (pfVar16 == (float *)0x0) {
      pfVar16 = (float *)(param_1 + 0xf40);
    }
    fVar1 = *pfVar16;
    pdVar19 = (double *)(param_1 + 0x19d8);
    param_1 = param_1 + 0x19b8;
    lVar18 = 2;
    do {
      pdVar17 = (double *)FUN_14002b200(local_c8,param_1,param_1 + 0x20,SUB84((double)fVar1,0));
      param_1 = param_1 + 0x1d0;
      dVar2 = pdVar17[1];
      *pdVar19 = *pdVar17;
      pdVar19[1] = dVar2;
      dVar2 = pdVar17[3];
      pdVar19[2] = pdVar17[2];
      pdVar19[3] = dVar2;
      dVar2 = pdVar19[3];
      dVar3 = pdVar19[2];
      dVar4 = pdVar19[1];
      dVar20 = *pdVar19 + *pdVar19;
      dVar6 = dVar4 + dVar4;
      dVar11 = (dVar3 + dVar3) * dVar2;
      dVar8 = (dVar3 + dVar3) * dVar3;
      dVar21 = (dVar2 + dVar2) * dVar2;
      dVar9 = 1.0 - dVar6 * dVar4;
      dVar5 = dVar6 * dVar3 - dVar2 * dVar20;
      dVar22 = dVar9 - dVar21;
      local_b8 = pdVar19[6];
      dVar12 = dVar11 + dVar4 * dVar20;
      auVar7._8_4_ = SUB84(dVar5,0);
      auVar7._0_8_ = (1.0 - dVar8) - dVar21;
      auVar7._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      *(undefined1 (*) [16])(pdVar19 + -0x14) = auVar7;
      pdVar19[-0x12] = dVar6 * dVar2 + dVar3 * dVar20;
      pdVar19[-0x11] = 0.0;
      auVar10._8_4_ = SUB84(dVar22,0);
      auVar10._0_8_ = dVar6 * dVar3 + dVar2 * dVar20;
      auVar10._12_4_ = (int)((ulonglong)dVar22 >> 0x20);
      *(undefined1 (*) [16])(pdVar19 + -0x10) = auVar10;
      pdVar19[-0xe] = dVar11 - dVar4 * dVar20;
      pdVar19[-0xd] = 0.0;
      auVar13._8_4_ = SUB84(dVar12,0);
      auVar13._0_8_ = dVar6 * dVar2 - dVar3 * dVar20;
      auVar13._12_4_ = (int)((ulonglong)dVar12 >> 0x20);
      *(undefined1 (*) [16])(pdVar19 + -0xc) = auVar13;
      pdVar19[-10] = dVar9 - dVar8;
      pdVar19[-9] = 0.0;
      pdVar19[-8] = 0.0;
      pdVar19[-7] = 0.0;
      pdVar19[-6] = 0.0;
      pdVar19[-5] = 1.0;
      pdVar19[-6] = local_b8;
      pdVar19[-8] = pdVar19[4];
      pdVar19[-7] = pdVar19[5];
      pdVar19 = pdVar19 + 0x3a;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
  }
  return;
}



/* 1405e6810  FUN_1405e6810  size=201 */

/* [analysis] engine; 201 bytes, 41 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405e6810(longlong param_1,double *param_2,undefined8 *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  double dVar6;
  
  dVar1 = *(double *)(param_1 + 0x1a00);
  dVar3 = *(double *)(param_1 + 0x1a08);
  dVar6 = *(double *)(param_1 + 0x1bd0);
  dVar2 = *(double *)(param_1 + 0x1bd8);
  *param_2 = (*(double *)(param_1 + 0x19f8) + *(double *)(param_1 + 0x1bc8)) * 0.5;
  param_2[1] = (dVar1 + dVar6) * 0.5;
  param_2[2] = (dVar3 + dVar2) * 0.5;
  dVar3 = *(double *)(param_1 + 0x1a00) - *(double *)(param_1 + 0x1bd0);
  dVar1 = *(double *)(param_1 + 0x19f8) - *(double *)(param_1 + 0x1bc8);
  dVar6 = *(double *)(param_1 + 0x1a08) - *(double *)(param_1 + 0x1bd8);
  dVar1 = dVar1 * dVar1 + dVar3 * dVar3 + dVar6 * dVar6;
  if (0.0 <= dVar1) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar1;
    auVar5 = sqrtpd(ZEXT816(0),auVar5);
    *param_3 = auVar5._0_8_;
    return;
  }
  uVar4 = FUN_14014eb10();
  *param_3 = uVar4;
  return;
}



/* 1405e68e0  FUN_1405e68e0  size=553 */

/* [analysis] engine; 553 bytes, 119 instrs, 7 branches; callers: 0, callees: 0 */

double * FUN_1405e68e0(longlong param_1,double *param_2)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  int *piVar12;
  longlong lVar13;
  
  piVar12 = *(int **)(param_1 + 0x610);
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)(param_1 + 0x618);
  }
  if (*piVar12 != 1) {
    if (*piVar12 != 2) {
      *param_2 = 1.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      return param_2;
    }
    if ((DAT_140807d3f != '\0') &&
       (lVar13 = (longlong)*(int *)(param_1 + 0x1c38) * 0x1d0,
       *(char *)(lVar13 + 0x1a5d + param_1) != '\0')) {
      piVar12 = *(int **)(param_1 + 0x280);
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)(param_1 + 0x288);
      }
      iVar2 = *piVar12;
      iVar11 = *(int *)(param_1 + 0x268);
      if ((*(int *)(param_1 + 0x268) <= iVar2) &&
         (iVar11 = iVar2, *(int *)(param_1 + 0x26c) < iVar2)) {
        iVar11 = *(int *)(param_1 + 0x26c);
      }
      pdVar1 = (double *)(lVar13 + 0x19d8 + param_1);
      dVar3 = *pdVar1;
      dVar4 = pdVar1[1];
      pdVar1 = (double *)(lVar13 + 0x19e8 + param_1);
      dVar5 = *pdVar1;
      dVar6 = pdVar1[1];
      lVar13 = ((longlong)*(int *)(lVar13 + 0x1a58 + param_1) + (longlong)iVar11 * 2) * 0x38;
      pdVar1 = (double *)(lVar13 + 0x2138 + param_1);
      dVar7 = *pdVar1;
      dVar8 = pdVar1[1];
      pdVar1 = (double *)(lVar13 + 0x2148 + param_1);
      dVar9 = *pdVar1;
      dVar10 = pdVar1[1];
      *param_2 = -(((dVar7 * dVar3 - dVar8 * dVar4) - dVar5 * dVar9) - dVar6 * dVar10);
      param_2[1] = (dVar3 * dVar8 + dVar7 * dVar4 + dVar6 * dVar9) - dVar10 * dVar5;
      param_2[2] = (dVar7 * dVar5 + dVar3 * dVar9 + dVar10 * dVar4) - dVar6 * dVar8;
      param_2[3] = (dVar7 * dVar6 + dVar10 * dVar3 + dVar8 * dVar5) - dVar9 * dVar4;
      return param_2;
    }
  }
  dVar3 = *(double *)(param_1 + 0x1838);
  dVar4 = *(double *)(param_1 + 0x1840);
  dVar5 = *(double *)(param_1 + 0x1848);
  *param_2 = *(double *)(param_1 + 0x1830);
  param_2[1] = dVar3;
  param_2[2] = dVar4;
  param_2[3] = dVar5;
  return param_2;
}



/* 1405e6b90  FUN_1405e6b90  size=391 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 391 bytes, 93 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

void FUN_1405e6b90(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStackY_88 [32];
  longlong local_58 [3];
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14004a210(param_1 + 0x260,0);
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  if ((*piVar5 == 1) && (plVar1 = *(longlong **)(param_1 + 0x1768), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 200))(plVar1,local_58);
    iVar2 = FUN_1405e3a30();
    if (iVar2 == 6) {
      uVar3 = (**(code **)(**(longlong **)(param_1 + 0x1768) + 200))
                        (*(longlong **)(param_1 + 0x1768),local_38);
      FUN_14001b050(local_58,uVar3);
      if (0xf < local_20) {
        if (0xfff < local_20 + 1) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      iVar2 = FUN_1405e3a30();
    }
    iVar4 = 0;
    if (iVar2 != 6) {
      iVar4 = iVar2;
    }
    FUN_14004a210(param_1 + 0x260,iVar4);
    if (0xf < local_40) {
      if (0xfff < local_40 + 1) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1405e6d40  FUN_1405e6d40  size=779 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 779 bytes, 129 instrs, 1 branches; text: "Head   rot      (% 5.2f % 5.2f %
   5.2f % 5.2f)" "Head   pos (cm) (% 5.2f % 5.2f % 5.2f)" "Eye[0] pos (cm) (% 5.2f % 5.2f % 5.2f)"
   "Eye[1] pos (cm) (% 5.2f % 5.2f % 5.2f)" "Cnt[0] rot      (% 5.2f % 5.2f % 5.2f % 5.2f)" "Cnt[1]
   rot      (% 5.2f % 5.2f % 5.2f % 5.2f)"; callers: 0, callees: 1 */

void FUN_1405e6d40(void)

{
  double dVar1;
  float *pfVar2;
  
  DAT_140c7a2d0 = 0x42c80000;
  pfVar2 = *(float **)(DAT_14080b510 + 0x22d8);
  if (pfVar2 == (float *)0x0) {
    pfVar2 = (float *)(DAT_14080b510 + 0x22e0);
  }
  dVar1 = (double)(*pfVar2 * 0.001 * 3.2407792e-14) * 0.01;
  FUN_140207000(&DAT_14087a0c0,L"Head   rot     \t(% 5.2f % 5.2f % 5.2f % 5.2f)",DAT_141a0ad40,
                DAT_141a0ad48,CONCAT44(DAT_141a0ad50._4_4_,(undefined4)DAT_141a0ad50),
                (undefined4)DAT_141a0ad58);
  FUN_140207000(&DAT_14087a0c0,L"Head   pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0ad10 / dVar1,
                DAT_141a0ad18 / dVar1,DAT_141a0ad20 / dVar1);
  FUN_140207000(&DAT_14087a0c0,L"Eye[0] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0ac80 / dVar1,
                DAT_141a0ac88 / dVar1,DAT_141a0ac90 / dVar1);
  FUN_140207000(&DAT_14087a0c0,L"Eye[1] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0acc8 / dVar1,
                DAT_141a0acd0 / dVar1,DAT_141a0acd8 / dVar1);
  FUN_140207000(&DAT_14087a0c0,L"Cnt[0] rot     \t(% 5.2f % 5.2f % 5.2f % 5.2f)",DAT_141a0aec8,
                DAT_141a0aed0,CONCAT44(uRam0000000141a0aedc,_DAT_141a0aed8),uRam0000000141a0aee0);
  FUN_140207000(&DAT_14087a0c0,L"Cnt[1] rot     \t(% 5.2f % 5.2f % 5.2f % 5.2f)",DAT_141a0b098,
                DAT_141a0b0a0,CONCAT44(uRam0000000141a0b0ac,_DAT_141a0b0a8),uRam0000000141a0b0b0);
  FUN_140207000(&DAT_14087a0c0,L"Cnt[0] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0af08,
                DAT_141a0af10,DAT_141a0af18);
  FUN_140207000(&DAT_14087a0c0,L"Cnt[1] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0b0d8,
                DAT_141a0b0e0,DAT_141a0b0e8);
  FUN_140207000(&DAT_14087a0c0,L"cam.AngAccum   \t(% 5.2f % 5.2f % 5.2f)",
                DAT_1419d58e0 * 57.29577951308232,DAT_1419d58e8 * 57.29577951308232,
                DAT_1419d58f0 * 57.29577951308232);
  FUN_140207000(&DAT_14087a0c0,L"cam.AngAccel   \t(% 5.2f % 5.2f % 5.2f)",
                DAT_1419d5928 * 57.29577951308232,DAT_1419d5930 * 57.29577951308232,
                DAT_1419d5938 * 57.29577951308232);
  FUN_140207000(&DAT_14087a0c0,L"LimitFOVfactor \t %1.3f",(double)DAT_141a0b928);
  return;
}



/* 1405e7060  FUN_1405e7060  size=174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 174 bytes, 33 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1405e7060(void)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  
  piVar2 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x288);
  }
  if ((*piVar2 == 1) && (DAT_1419f8bd8 == '\0')) {
    cVar1 = FUN_1401c4100(&DAT_1419f8a00,&DAT_141a0bcd0);
    if (cVar1 == '\0') {
      _DAT_141a0bcd0 = _DAT_1419f8a00;
      _DAT_141a0bcd8 = DAT_1419f8a08;
      pfVar3 = (float *)&DAT_141a0ab70;
      if (DAT_141a0ab68 != (float *)0x0) {
        pfVar3 = DAT_141a0ab68;
      }
      _DAT_141a0bcf0 = DAT_1419f8a20;
      _DAT_141a0bcf8 = _DAT_1419f8a28;
      _DAT_141a0bce0 = _DAT_1419f8a10;
      uRam0000000141a0bce8 = _DAT_1419f8a18;
      DAT_141a0b8e0 = (float)((double)(*pfVar3 * 1000.0) + DAT_1408550c0);
    }
  }
  return;
}



/* 1405e7120  FUN_1405e7120  size=968 */

/* [analysis] engine; 968 bytes, 200 instrs, 17 branches; callers: 2, callees: 2 */

ulonglong FUN_1405e7120(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  double dVar1;
  uint uVar2;
  char cVar3;
  int *in_RAX;
  longlong lVar4;
  double *pdVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 local_res8;
  undefined8 local_d8;
  float local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [96];
  
  if ((DAT_140807edb == '\0') && (DAT_141a0ac78 != (longlong *)0x0)) {
    in_RAX = (int *)(longlong)DAT_141a0b14c;
    *(undefined4 *)(&DAT_141a0af60 + (longlong)in_RAX * 0x1d0) = DAT_141a0b628;
    *param_3 = 0xfe967699;
    *param_2 = 0xfe967699;
    if (DAT_141a0bd07 != '\0') {
      lVar9 = (longlong)DAT_141a0b14c;
      local_c8 = 0;
      local_c0 = 0.0;
      local_d8 = 0;
      local_d0 = 0.0;
      local_res8 = param_1;
      if (((DAT_141a0b8d2 == '\0') || (lVar6 = lVar9 * 0x1d0, (&DAT_141a0af6c)[lVar6] == '\0')) ||
         ((&DAT_141a0af6d)[lVar6] == '\0')) {
        dVar13 = -DAT_141a0ada0;
        local_d8 = CONCAT44((float)-DAT_141a0ad88,(float)-DAT_141a0ad70);
        local_c8 = CONCAT44((float)DAT_141a0ad30,(float)DAT_141a0ad28);
        dVar12 = DAT_141a0ad38;
      }
      else {
        if (DAT_141a09790 == (int *)0x0) {
          iVar10 = DAT_141a09798;
        }
        else {
          iVar10 = *DAT_141a09790;
        }
        iVar8 = DAT_141a09778;
        if ((DAT_141a09778 <= iVar10) && (iVar8 = iVar10, DAT_141a0977c < iVar10)) {
          iVar8 = DAT_141a0977c;
        }
        local_b8 = *(undefined8 *)(&DAT_141a0aee8 + lVar6);
        uStack_b0 = *(undefined8 *)(lVar6 + 0x141a0aef0);
        local_a8 = *(undefined8 *)(&DAT_141a0aef8 + lVar6);
        uStack_a0 = *(undefined8 *)(lVar6 + 0x141a0af00);
        lVar6 = (longlong)(int)(&DAT_141a0af68)[lVar9 * 0x74] + (longlong)iVar8 * 2;
        lVar4 = lVar6 * 0x38;
        local_98 = *(undefined4 *)(&DAT_141a0b648 + lVar6 * 7);
        uStack_94 = *(undefined4 *)((longlong)&DAT_141a0b648 + lVar4 + 4);
        uStack_90 = *(undefined4 *)(&DAT_141a0b650 + lVar6 * 7);
        uStack_8c = *(undefined4 *)((longlong)&DAT_141a0b650 + lVar4 + 4);
        local_88 = *(undefined4 *)(&DAT_141a0b658 + lVar6 * 7);
        uStack_84 = *(undefined4 *)((longlong)&DAT_141a0b658 + lVar4 + 4);
        uStack_80 = *(undefined4 *)(&DAT_141a0b660 + lVar6 * 7);
        uStack_7c = *(undefined4 *)((longlong)&DAT_141a0b660 + lVar4 + 4);
        pdVar5 = (double *)FUN_14002b0c0(local_78,&local_98,&local_b8);
        dVar13 = pdVar5[2];
        dVar12 = pdVar5[1];
        dVar11 = *pdVar5 + *pdVar5;
        dVar1 = -((dVar13 + dVar13) * pdVar5[3]) - dVar11 * dVar12;
        dVar11 = dVar11 * dVar13 - (dVar12 + dVar12) * pdVar5[3];
        dVar13 = ((dVar13 + dVar13) * dVar13 + (dVar12 + dVar12) * dVar12) - 1.0;
        dVar12 = dVar1 * dVar1 + dVar11 * dVar11 + dVar13 * dVar13;
        if (0.0 < dVar12) {
          if (dVar12 < 0.0) {
            dVar12 = (double)FUN_14014eb10(SUB84(dVar12,0));
          }
          else {
            dVar12 = SQRT(dVar12);
          }
          dVar12 = 1.0 / dVar12;
          dVar11 = dVar11 * dVar12;
          dVar1 = dVar1 * dVar12;
          dVar13 = dVar13 * dVar12;
        }
        local_d8 = CONCAT44((float)dVar1,(float)dVar11);
        local_c8 = CONCAT44((float)(double)(&DAT_141a0af10)[lVar9 * 0x3a],
                            (float)(double)(&DAT_141a0af08)[lVar9 * 0x3a]);
        dVar12 = (double)(&DAT_141a0af18)[lVar9 * 0x3a];
      }
      local_c0 = (float)dVar12;
      local_d0 = (float)dVar13;
      iVar10 = 0;
      while( true ) {
        piVar7 = &DAT_141a099f8;
        if (DAT_141a099f0 != (int *)0x0) {
          piVar7 = DAT_141a099f0;
        }
        in_RAX = DAT_141a099f0;
        if (*piVar7 <= iVar10) break;
        cVar3 = (**(code **)(*DAT_141a0ac78 + 0x70))
                          (DAT_141a0ac78,iVar10,&local_c8,&local_d8,param_2,param_3,&local_res8);
        if (cVar3 != '\0') {
          uVar2 = (uint)DAT_141a0b14c >> 8;
          *(undefined4 *)(&DAT_141a0af60 + (longlong)DAT_141a0b14c * 0x1d0) = (undefined4)local_res8
          ;
          return CONCAT71((int7)(int3)uVar2,1);
        }
        iVar10 = iVar10 + 1;
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 1405e7550  FUN_1405e7550  size=60 */

/* [analysis] engine; 60 bytes, 21 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 FUN_1405e7550(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 0x1768) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x1768) + 0x10))();
    if (cVar1 != '\0') {
      FUN_1405e3d30(param_1);
      return 1;
    }
  }
  FUN_1405e49e0();
  return 0;
}



/* 1405e75a0  FUN_1405e75a0  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405e75a0(longlong param_1)

{
  FUN_14003a6b0(param_1 + 0x1048);
  FUN_1405e38d0(param_1);
  return;
}



/* 1405e75d0  FUN_1405e75d0  size=2030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2030 bytes, 401 instrs, 46 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL); text: "seFBO::Bind"
   "seFBO::Unbind" "seVRHelmet::SubmitFrame"; callers: 1, callees: 6 */

void FUN_1405e75d0(undefined8 param_1,longlong param_2,longlong param_3,undefined4 *param_4)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  longlong *plVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_res8;
  int iVar23;
  int local_c8 [6];
  double local_b0;
  
  plVar9 = DAT_141a0ac78;
  if (DAT_141a0ac78 == (longlong *)0x0) {
    return;
  }
  pcVar3 = &DAT_141a0a060;
  if (DAT_141a0a058 != (char *)0x0) {
    pcVar3 = DAT_141a0a058;
  }
  local_res8 = param_1;
  if ((*pcVar3 == '\0') || (DAT_141a0b8d4 == '\0')) {
    dVar10 = (double)FUN_14014dba0(DAT_1408550f0 * -0.5);
    dVar10 = 1.0 - dVar10;
    if (0.0 <= dVar10) {
      if (dVar10 <= 1.0) {
        dVar14 = (DAT_141a0ad28 - _DAT_141a0bd10) * dVar10 + _DAT_141a0bd10;
        local_b0 = (DAT_141a0ad38 - DAT_141a0bd20) * dVar10 + DAT_141a0bd20;
        _DAT_141a0bd18 = (DAT_141a0ad30 - _DAT_141a0bd18) * dVar10 + _DAT_141a0bd18;
      }
      else {
        local_b0 = DAT_141a0ad38;
        _DAT_141a0bd18 = DAT_141a0ad30;
        dVar14 = DAT_141a0ad28;
      }
    }
    else {
      local_b0 = DAT_141a0bd20;
      dVar14 = _DAT_141a0bd10;
    }
    dVar10 = local_b0;
    uVar17 = (undefined4)((ulonglong)_DAT_141a0bd18 >> 0x20);
    uVar16 = SUB84(_DAT_141a0bd18,0);
    dVar11 = _DAT_141a0bd18 - _DAT_141a0bd30;
    unique0x100000ce = uVar16;
    _DAT_141a0bd10 = dVar14;
    unique0x100000d2 = uVar17;
    dVar11 = dVar11 * dVar11 + (dVar14 - _DAT_141a0bd28) * (dVar14 - _DAT_141a0bd28) +
             (local_b0 - _DAT_141a0bd38) * (local_b0 - _DAT_141a0bd38);
    DAT_141a0bd20 = local_b0;
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10(dVar11);
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    if (DAT_141a0b908 * 1e-05 < dVar11) {
      DAT_141a0bd08 = DAT_1408550c0;
    }
    unique0x100000f2 = uVar16;
    _DAT_141a0bd28 = dVar14;
    unique0x100000f6 = uVar17;
    DAT_141a0bd07 = DAT_1408550c0 - DAT_141a0bd08 < DAT_141a0b900 * 1000.0;
    DAT_141a0bd06 = !(bool)DAT_141a0bd07;
    _DAT_141a0bd38 = dVar10;
  }
  fVar15 = 1.0;
  pcVar3 = (char *)0x0;
  uVar8 = DAT_141a098c8;
  if (DAT_141a0bd05 == '\0') {
    if (DAT_141a098c0 == (uint *)0x0) {
      puVar1 = (uint *)0x0;
      uVar19 = DAT_141a098c8;
    }
    else {
      puVar1 = DAT_141a098c0;
      uVar19 = *DAT_141a098c0;
    }
    if (uVar19 != 4) {
      if (puVar1 != (uint *)0x0) {
        uVar8 = *puVar1;
      }
      goto LAB_1405e7839;
    }
    uVar8 = 3;
LAB_1405e7845:
    (**(code **)(*plVar9 + 0x30))(plVar9,local_c8,&local_res8);
    if (local_c8[0] == 0) {
      local_c8[0] = *(int *)(param_2 + 0x50);
    }
    if ((float)local_res8 == 0.0) {
      local_res8 = CONCAT44(local_res8._4_4_,*(undefined4 *)(param_3 + 0x50));
    }
    fVar20 = (float)DAT_1407fba58;
    fVar21 = (float)DAT_1407fba5c;
    if (uVar8 - 1 < 2) {
      fVar12 = 1.0 / (DAT_1407fba44 * DAT_1407fba48);
      if (1.0 <= fVar12) {
        fVar18 = (float)((double)(fVar20 * 1.3 * fVar12) / DAT_141a0b918);
        fVar13 = fVar21 * 1.3;
        fVar12 = (float)(((double)DAT_1407fba58 - (double)DAT_1407fba5c / DAT_141a0b918) * 0.5);
        fVar22 = 0.0;
      }
      else {
        fVar18 = fVar20 * 1.3;
        fVar13 = (float)(((double)(fVar21 * 1.3) * DAT_141a0b918) / (double)fVar12);
        fVar12 = 0.0 - fVar20 * 0.29999995 * 0.5;
        fVar22 = (float)(((double)DAT_1407fba5c - (double)DAT_1407fba58 * DAT_141a0b918) * 0.5) -
                 fVar21 * 0.29999995;
      }
    }
    else {
      fVar18 = (float)local_res8;
      fVar13 = (float)local_res8;
      fVar12 = (float)local_res8;
      fVar22 = (float)local_res8;
    }
    if (param_4 == (undefined4 *)0x0) {
      (*DAT_1408043f8)(0x8d40,0);
      glDrawBuffer(0x405);
      glViewport(0,0,(int)fVar20,(int)fVar21);
    }
    else {
      (*DAT_1408043f8)(0x8d40,*param_4);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,param_4[7],param_4[8]);
      FUN_14030fb00(L"seFBO::Bind");
    }
    uVar19 = DAT_141a0b8f4;
    if (DAT_141a0b8d6 != '\0') {
      uVar19 = DAT_141a0b8f4 ^ 0x80000000;
    }
    if (uVar8 == 1) {
      iVar23 = local_c8[0];
    }
    else if (uVar8 == 2) {
      iVar23 = (int)(float)local_res8;
    }
    else {
      fVar12 = fVar20 * 0.5;
      FUN_14030fef0(0,0,fVar12,fVar21,0,0,DAT_141a0b8f0,uVar19,DAT_141a0b8fc,local_c8[0]);
      fVar22 = 0.0;
      fVar13 = fVar21;
      fVar18 = fVar12;
      iVar23 = (int)(float)local_res8;
    }
    FUN_14030fef0(fVar12,fVar22,fVar18,fVar13,0,0,DAT_141a0b8f0,uVar19,DAT_141a0b8fc,iVar23);
    if (param_4 != (undefined4 *)0x0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
    plVar9 = DAT_141a0ac78;
  }
  else {
    if (DAT_141a098c0 != (uint *)0x0) {
      uVar8 = *DAT_141a098c0;
    }
LAB_1405e7839:
    if ((uVar8 & 0xfffffffb) != 0) goto LAB_1405e7845;
  }
  DAT_141a0bd05 = (**(code **)(*plVar9 + 0xa0))(plVar9);
  if (DAT_141a0a340 == (char *)0x0) {
    pcVar2 = &DAT_141a0a348;
  }
  else {
    pcVar2 = DAT_141a0a340;
    pcVar3 = DAT_141a0a340;
  }
  if (*pcVar2 == '\0') {
    pcVar2 = &DAT_141a0a348;
    if (pcVar3 != (char *)0x0) {
      pcVar2 = pcVar3;
    }
    if (DAT_141a0bd04 == *pcVar2) goto LAB_1405e7d85;
    pcVar2 = &DAT_141a0a348;
    if (pcVar3 != (char *)0x0) {
      pcVar2 = pcVar3;
    }
    DAT_141a0bd04 = *pcVar2;
  }
  else if (*(int *)PTR_DAT_14075eba8 != 0) {
    pfVar4 = (float *)&DAT_141a0a910;
    if (DAT_141a0a908 != (float *)0x0) {
      pfVar4 = DAT_141a0a908;
    }
    pfVar5 = (float *)&DAT_141a0aa40;
    if (DAT_141a0aa38 != (float *)0x0) {
      pfVar5 = DAT_141a0aa38;
    }
    pfVar6 = (float *)&DAT_141a0a7e0;
    if (DAT_141a0a7d8 != (float *)0x0) {
      pfVar6 = DAT_141a0a7d8;
    }
    pfVar7 = (float *)&DAT_141a0a6b0;
    if (DAT_141a0a6a8 != (float *)0x0) {
      pfVar7 = DAT_141a0a6a8;
    }
    fVar21 = ((float)(DAT_140855120 / (double)DAT_141a0b8f8) - (*pfVar4 + 0.05)) /
             ((*pfVar5 - 0.05) - (*pfVar4 + 0.05));
    fVar20 = *pfVar7 * 0.45;
    fVar15 = fVar20;
    if ((0.0 <= fVar21) && (fVar15 = *pfVar6 * 1.1, fVar21 <= 1.0)) {
      fVar15 = (*pfVar6 * 1.1 - fVar20) * fVar21 + fVar20;
    }
    fVar15 = fVar15 * fVar15;
    fVar20 = (float)DAT_1408550f8 * 0.0001;
    if (0.0 <= fVar20) {
      if (fVar20 <= 1.0) {
        fVar15 = (fVar15 - DAT_141a0bd00) * fVar20 + DAT_141a0bd00;
      }
      DAT_141a0bd00 = fVar15;
    }
    else {
      fVar15 = DAT_141a0bd00;
    }
  }
  FUN_14003a6b0(&DAT_141a0a558,fVar15);
  FUN_1405e38d0(&DAT_141a09510);
LAB_1405e7d85:
  FUN_14030fb00(L"seVRHelmet::SubmitFrame");
  return;
}



/* 1405e7dd0  FUN_1405e7dd0  size=100 */

/* [analysis] engine; 100 bytes, 27 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_1405e7dd0(void)

{
  int *piVar1;
  int *piVar2;
  
  if (DAT_141a0ac78 == (longlong *)0x0) {
    return;
  }
  if (DAT_141a099f0 == (int *)0x0) {
    piVar1 = &DAT_141a099f8;
    piVar2 = (int *)0x0;
  }
  else {
    piVar1 = DAT_141a099f0;
    piVar2 = DAT_141a099f0;
  }
  if (DAT_141a0b93c != *piVar1) {
    piVar1 = &DAT_141a099f8;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2;
    }
    DAT_141a0b93c = *piVar1;
    (**(code **)(*DAT_141a0ac78 + 0x60))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001405e7e2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_141a0ac78 + 0x48))();
  return;
}



/* 1405e7e40  FUN_1405e7e40  size=258 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 258 bytes, 56 instrs, 10 branches; callers: 1, callees: 1 */

void FUN_1405e7e40(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  pfVar1 = (float *)&DAT_141a0a6b0;
  if (DAT_141a0a6a8 != (float *)0x0) {
    pfVar1 = DAT_141a0a6a8;
  }
  _DAT_141a0a560 = *pfVar1;
  pfVar1 = (float *)&DAT_141a0a7e0;
  if (DAT_141a0a7d8 != (float *)0x0) {
    pfVar1 = DAT_141a0a7d8;
  }
  _DAT_141a0a564 = *pfVar1;
  if (DAT_141a0a578 == (float *)0x0) {
    fVar3 = _DAT_141a0a560;
    if ((_DAT_141a0a560 <= DAT_141a0a580) &&
       (fVar3 = _DAT_141a0a564, DAT_141a0a580 <= _DAT_141a0a564)) {
      fVar3 = DAT_141a0a580;
    }
    DAT_141a0a580 = fVar3;
  }
  else {
    fVar3 = *DAT_141a0a578;
    fVar2 = _DAT_141a0a560;
    if ((_DAT_141a0a560 <= fVar3) && (fVar2 = _DAT_141a0a564, fVar3 <= _DAT_141a0a564)) {
      fVar2 = fVar3;
    }
    *DAT_141a0a578 = fVar2;
  }
  if (DAT_141a0a5f8 != (code *)0x0) {
    fVar3 = DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      fVar3 = *DAT_141a0a578;
    }
    if (DAT_141a0a56c != fVar3) {
      (*DAT_141a0a5f8)();
      if (DAT_141a0a578 == (float *)0x0) {
        DAT_141a0a56c = DAT_141a0a580;
      }
      else {
        DAT_141a0a56c = *DAT_141a0a578;
      }
    }
  }
  (*(code *)*DAT_141a0a558)(&DAT_141a0a558);
  FUN_14034a2f0(&DAT_140d26828,&DAT_141a0a558);
  return;
}



/* 1405e7f50  FUN_1405e7f50  size=103 */

/* [analysis] engine; 103 bytes, 19 instrs, 1 branches; callers: 3, callees: 0 */

void FUN_1405e7f50(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  
  pcVar5 = *(char **)(param_1 + 0xa50);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = (char *)(param_1 + 0xa58);
  }
  iVar4 = 1 - param_2;
  if (*pcVar5 == '\0') {
    iVar4 = param_2;
  }
  *(undefined4 *)((longlong)iVar4 * 0x1d0 + 0x1a60 + param_1) = 1;
  lVar6 = (longlong)param_2 * 0x1d0;
  puVar1 = (undefined8 *)(lVar6 + 0x1a20 + param_1);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)(lVar6 + 0x1a10 + param_1);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)(lVar6 + 0x1a40 + param_1);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)(lVar6 + 0x1a30 + param_1);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  return;
}



/* 1405e7fc0  FUN_1405e7fc0  size=111 */

/* [analysis] engine; 111 bytes, 29 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_1405e7fc0(longlong param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(longlong *)(param_1 + 0x1768) != 0) {
    piVar2 = *(int **)(param_1 + 0x3b0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x3b8);
    }
    iVar1 = *piVar2;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (4 < iVar1) {
      iVar1 = 4;
    }
    FUN_140032530(param_1 + 0x390,iVar1);
    FUN_140032670(param_1 + 0x390);
    (**(code **)(**(longlong **)(param_1 + 0x1768) + 0x28))();
  }
  return;
}



/* 1405e8030  std::__non_rtti_object::__non_rtti_object  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

__non_rtti_object * __thiscall
std::__non_rtti_object::__non_rtti_object(__non_rtti_object *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (__non_rtti_object_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 1405e806c  std::bad_typeid::bad_typeid  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

bad_typeid * __thiscall std::bad_typeid::bad_typeid(bad_typeid *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (bad_typeid_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 1405e80a8  FUN_1405e80a8  size=368 */

/* [analysis] engine; 368 bytes, 115 instrs, 23 branches; callers: 1, callees: 1 */

int * FUN_1405e80a8(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                   longlong param_5,longlong param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  
  piVar7 = (int *)0x0;
  piVar12 = (int *)0x0;
  uVar10 = 0;
  iVar11 = -1;
  uVar9 = 0;
  iVar2 = *(int *)((longlong)*(int *)(param_2 + 0x10) + 0xc + param_6);
  uVar3 = *(uint *)((longlong)*(int *)(param_2 + 0x10) + 8 + param_6);
  if (uVar3 != 0) {
    do {
      iVar8 = (int)uVar9;
      piVar6 = (int *)(*(int *)(iVar2 + param_6 + uVar9 * 4) + param_6);
      if ((uVar10 < (uint)(iVar8 - iVar11)) &&
         ((*piVar6 + param_6 == param_5 ||
          (iVar4 = strcmp((char *)(*piVar6 + param_6 + 0x10),(char *)(param_5 + 0x10)), iVar4 == 0))
         )) {
        if (piVar12 != (int *)0x0) {
          if ((*(byte *)(piVar6 + 5) & 3) != 0) {
            return (int *)0x0;
          }
          if ((*(byte *)(piVar12 + 5) & 1) == 0) {
            return piVar6;
          }
          return (int *)0x0;
        }
        uVar10 = piVar6[1];
        piVar7 = piVar6;
        iVar11 = iVar8;
      }
      if ((*piVar6 + param_6 == param_3) ||
         (iVar4 = strcmp((char *)(*piVar6 + param_6 + 0x10),(char *)(param_3 + 0x10)), iVar4 == 0))
      {
        lVar5 = 0;
        if (-1 < piVar6[3]) {
          lVar5 = (longlong)*(int *)(*(longlong *)(piVar6[3] + param_1) + (longlong)piVar6[4]) +
                  (longlong)piVar6[3];
        }
        if (piVar6[2] + lVar5 == param_4) {
          if (piVar7 != (int *)0x0) {
            if (uVar10 < (uint)(iVar8 - iVar11)) {
              if ((*(byte *)(piVar7 + 5) & 3) != 0) {
                return (int *)0x0;
              }
            }
            else {
              if ((*(byte *)(piVar7 + 5) & 0x40) != 0) {
                bVar1 = *(byte *)((longlong)
                                  *(int *)(*(int *)((longlong)piVar7[6] + 0xc + param_6) + param_6 +
                                          (ulonglong)(uint)(iVar8 - iVar11) * 4) + 0x14 + param_6);
                goto LAB_1405e81fe;
              }
              if (iVar11 != 0) {
                return piVar7;
              }
            }
            bVar1 = *(byte *)(piVar6 + 5);
LAB_1405e81fe:
            if ((bVar1 & 1) == 0) {
              return piVar7;
            }
            return (int *)0x0;
          }
          piVar12 = piVar6;
        }
      }
      uVar9 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < uVar3);
  }
  return (int *)0x0;
}



/* 1405e8218  FUN_1405e8218  size=308 */

/* [analysis] engine; 308 bytes, 99 instrs, 17 branches; callers: 1, callees: 1 */

int * FUN_1405e8218(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  int *piVar7;
  
  uVar1 = *(uint *)((longlong)*(int *)(param_1 + 0x10) + 8 + param_4);
  piVar7 = (int *)(*(int *)((longlong)*(int *)(param_1 + 0x10) + 0xc + param_4) + param_4);
  uVar4 = 0;
  if (uVar1 == 0) {
    return (int *)0x0;
  }
  piVar6 = piVar7;
  do {
    uVar4 = uVar4 + 1;
    uVar5 = (ulonglong)uVar4;
    if (*(int *)(*piVar6 + param_4) + param_4 == param_3) {
      if (uVar1 <= uVar4) {
        return (int *)0x0;
      }
      piVar7 = piVar7 + uVar5;
      while( true ) {
        if ((*(byte *)((longlong)*piVar7 + 0x14 + param_4) & 4) != 0) {
          return (int *)0x0;
        }
        if (*(int *)(*piVar7 + param_4) + param_4 == param_2) break;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        piVar7 = piVar7 + 1;
        if (uVar1 <= uVar4) {
          return (int *)0x0;
        }
      }
      return (int *)(*piVar6 + param_4);
    }
    piVar6 = piVar6 + 1;
  } while (uVar4 < uVar1);
  uVar4 = 0;
  piVar6 = piVar7;
  do {
    iVar2 = *piVar6;
    iVar3 = strcmp((char *)((longlong)*(int *)(iVar2 + param_4) + 0x10 + param_4),
                   (char *)(param_3 + 0x10));
    uVar4 = uVar4 + 1;
    uVar5 = (ulonglong)uVar4;
    if (iVar3 == 0) {
      if (uVar1 <= uVar4) {
        return (int *)0x0;
      }
      piVar7 = piVar7 + uVar5;
      while( true ) {
        if ((*(byte *)((longlong)*piVar7 + 0x14 + param_4) & 4) != 0) {
          return (int *)0x0;
        }
        iVar3 = strcmp((char *)((longlong)*(int *)(*piVar7 + param_4) + 0x10 + param_4),
                       (char *)(param_2 + 0x10));
        if (iVar3 == 0) break;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        piVar7 = piVar7 + 1;
        if (uVar1 <= uVar4) {
          return (int *)0x0;
        }
      }
      return (int *)(iVar2 + param_4);
    }
    piVar6 = piVar6 + 1;
  } while (uVar4 < uVar1);
  return (int *)0x0;
}



/* 1405e834c  FUN_1405e834c  size=582 */

/* [analysis] engine; 582 bytes, 164 instrs, 26 branches; callers: 1, callees: 1 */

int * FUN_1405e834c(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                   longlong param_5,longlong param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint local_res10;
  longlong local_60;
  
  lVar5 = param_6;
  param_6._0_4_ = 0xffffffff;
  piVar12 = (int *)0x0;
  local_res10 = 0;
  piVar13 = (int *)0x0;
  local_60 = -1;
  iVar1 = *(int *)((longlong)*(int *)(param_2 + 0x10) + 0xc + lVar5);
  piVar11 = (int *)0x0;
  uVar2 = *(uint *)((longlong)*(int *)(param_2 + 0x10) + 8 + lVar5);
  piVar14 = (int *)0x0;
  bVar3 = true;
  bVar4 = true;
  uVar10 = 0;
  if (uVar2 != 0) {
    do {
      piVar9 = (int *)(*(int *)(iVar1 + lVar5 + (ulonglong)uVar10 * 4) + lVar5);
      if ((local_res10 < uVar10 - (uint)param_6) &&
         ((*piVar9 + lVar5 == param_5 ||
          (iVar6 = strcmp((char *)(*piVar9 + lVar5 + 0x10),(char *)(param_5 + 0x10)), iVar6 == 0))))
      {
        local_res10 = piVar9[1];
        if ((*(byte *)(piVar9 + 5) & 3) == 0) {
          piVar11 = piVar9;
        }
        piVar14 = piVar9;
        param_6._0_4_ = uVar10;
      }
      if ((*piVar9 + lVar5 == param_3) ||
         (iVar6 = strcmp((char *)(*piVar9 + lVar5 + 0x10),(char *)(param_3 + 0x10)), iVar6 == 0)) {
        lVar7 = 0;
        if (-1 < piVar9[3]) {
          lVar7 = (longlong)*(int *)(*(longlong *)(piVar9[3] + param_1) + (longlong)piVar9[4]) +
                  (longlong)piVar9[3];
        }
        if (piVar9[2] + lVar7 == param_4) {
          if (local_res10 < uVar10 - (uint)param_6) {
            if ((*(byte *)(piVar9 + 5) & 5) == 0) {
              piVar13 = piVar9;
            }
          }
          else if (bVar3) {
            if ((*(byte *)(piVar14 + 5) & 0x40) == 0) {
              if ((uint)param_6 == 0) {
                bVar3 = true;
                bVar4 = true;
                if ((*(byte *)(piVar9 + 5) & 1) != 0) {
                  bVar3 = false;
                  bVar4 = false;
                }
              }
              bVar8 = 1;
            }
            else {
              lVar7 = (longlong)
                      *(int *)(*(int *)((longlong)piVar14[6] + 0xc + lVar5) + lVar5 +
                              (ulonglong)(uVar10 - (uint)param_6) * 4);
              bVar8 = ~(byte)(*(uint *)(lVar7 + 0x14 + lVar5) >> 2) & 1;
              bVar4 = false;
              if ((*(byte *)(lVar7 + 0x14 + lVar5) & 1) == 0) {
                bVar4 = bVar3;
              }
              bVar3 = bVar4;
            }
            if ((bVar4) && (bVar8 != 0)) {
              lVar7 = 0;
              if (-1 < piVar14[3]) {
                lVar7 = (longlong)
                        *(int *)(*(longlong *)(piVar14[3] + param_1) + (longlong)piVar14[4]) +
                        (longlong)piVar14[3];
              }
              if ((piVar12 != (int *)0x0) && (local_60 != piVar14[2] + lVar7)) {
                return (int *)0x0;
              }
              piVar12 = piVar14;
              local_60 = piVar14[2] + lVar7;
            }
          }
        }
      }
      else {
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar2);
    if ((bVar4) && (piVar12 != (int *)0x0)) {
      return piVar12;
    }
    if (piVar13 != (int *)0x0) {
      return (int *)(-(ulonglong)(piVar11 != (int *)0x0) & (ulonglong)piVar11);
    }
  }
  return (int *)0x0;
}



/* 1405e85b0  std::bad_cast::bad_cast  size=26 */

/* [analysis] engine; 26 bytes, 6 instrs, 0 branches; callers: 1, callees: 0 */

bad_cast * __thiscall std::bad_cast::bad_cast(bad_cast *this,undefined8 ****param_1)

{
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  this->vftablePtr = &vftable;
  (this->exception_data).offset_0x0 = param_1;
  return this;
}



/* 1405e85cc  FUN_1405e85cc  size=320 */

/* [analysis] win32-platform; 320 bytes, 95 instrs, 12 branches; api: RtlPcToFileHeader
   (KERNEL32.DLL); text: "Bad dynamic_cast!"; callers: 90, callees: 5 */

longlong FUN_1405e85cc(longlong *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                      int param_5)

{
  uint uVar1;
  int *PcValue;
  PVOID pvVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  PVOID local_res8;
  undefined1 local_48 [32];
  
  lVar4 = 0;
  if (param_1 == (longlong *)0x0) {
    lVar5 = 0;
  }
  else {
    PcValue = *(int **)(*param_1 + -8);
    lVar5 = (longlong)param_1 +
            (-(ulonglong)(uint)PcValue[1] -
            (longlong)
            (int)(-(uint)(PcValue[2] != 0) &
                 *(uint *)((longlong)param_1 - (ulonglong)(uint)PcValue[2])));
    if (*PcValue == 0) {
      pvVar2 = RtlPcToFileHeader(PcValue,&local_res8);
      local_res8 = pvVar2;
    }
    else {
      pvVar2 = (PVOID)((longlong)PcValue - (longlong)PcValue[5]);
    }
    uVar1 = *(uint *)((longlong)PcValue[4] + 4 + (longlong)pvVar2);
    if ((uVar1 & 1) == 0) {
      lVar3 = FUN_1405e8218(PcValue,param_3,param_4,pvVar2);
    }
    else if ((uVar1 & 2) == 0) {
      lVar3 = FUN_1405e80a8();
    }
    else {
      lVar3 = FUN_1405e834c(lVar5,PcValue,param_3,(longlong)param_1 + (-lVar5 - (longlong)param_2),
                            param_4,pvVar2);
    }
    if (lVar3 == 0) {
      if (param_5 != 0) {
        std::bad_cast::bad_cast((bad_cast *)local_48,(undefined8 ****)"Bad dynamic_cast!");
                    /* WARNING: Subroutine does not return */
        FUN_14012b710(local_48,&DAT_1407536c0);
      }
      lVar5 = 0;
    }
    else {
      if (-1 < *(int *)(lVar3 + 0xc)) {
        lVar4 = (longlong)
                *(int *)(*(longlong *)(*(int *)(lVar3 + 0xc) + lVar5) +
                        (longlong)*(int *)(lVar3 + 0x10)) + (longlong)*(int *)(lVar3 + 0xc);
      }
      lVar5 = *(int *)(lVar3 + 8) + lVar4 + lVar5;
    }
  }
  return lVar5;
}



/* 1405e8740  FUN_1405e8740  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 17, callees: 2 */

double FUN_1405e8740(void)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  undefined1 in_ZMM0 [64];
  double dVar5;
  double dVar6;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar4 = (double)FUN_1405e8760();
    return dVar4;
  }
  dVar2 = in_ZMM0._0_8_;
  uVar3 = in_ZMM0._4_4_ >> 0x14 & 0x7ff;
  dVar4 = 0.0;
  if (0x7ff0000000000000 < (ulonglong)ABS(dVar2)) {
    dVar4 = (double)FUN_1405f3910(dVar2,0,dVar2);
    return dVar4;
  }
  if (uVar3 < 0x3c7) {
    FUN_1401544a0(0x20);
    return 1.5707963267948966;
  }
  if (0x3fe < uVar3) {
    if (dVar2 == 1.0) {
      return 0.0;
    }
    if (dVar2 == -1.0) {
      FUN_1401544a0(0x20);
      return 3.141592653589793;
    }
    dVar4 = (double)FUN_140155cb0(&DAT_14066a134,0xd,0xfff8000000000000,1,8,0x21);
    return dVar4;
  }
  dVar5 = dVar2;
  if ((longlong)dVar2 < 0) {
    dVar5 = -dVar2;
  }
  if (uVar3 < 0x3fe) {
    dVar1 = dVar5 * dVar5;
  }
  else {
    dVar1 = (1.0 - dVar5) * 0.5;
    dVar5 = SQRT(dVar1);
    dVar4 = dVar5;
  }
  dVar6 = ((dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * 4.82901920344787e-05 + 0.0010924269723507467
                                               ) - 0.054998980923568586) + 0.27555817525693765) -
                    0.4450172168676356) + 0.22748583555693502) * dVar1) /
          (dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.10586942208720437 - 0.9436391370324927) +
                            2.76568859157271) - 3.2843150572095867) + 1.3649150133416104);
  if (uVar3 < 0x3fe) {
    return 1.5707963267948966 - (dVar2 - (-(dVar6 * dVar2) + 6.123233995736766e-17));
  }
  if ((longlong)dVar2 < 0) {
    dVar4 = (dVar5 * dVar6 - 6.123233995736766e-17) + dVar4;
    return 3.141592653589793 - (dVar4 + dVar4);
  }
  dVar2 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
  dVar4 = (-(dVar2 * dVar2) + dVar1) / (dVar2 + dVar4);
  return dVar6 * (dVar5 + dVar5) + dVar4 + dVar4 + dVar2 + dVar2;
}



/* 1405e8760  FUN_1405e8760  size=671 */

/* [analysis] engine; 671 bytes, 142 instrs, 12 branches; callers: 1, callees: 3 */

double FUN_1405e8760(double param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = 0.0;
  uVar3 = (uint)((ulonglong)param_1 >> 0x34) & 0x7ff;
  if (0x7ff0000000000000 < (ulonglong)ABS(param_1)) {
    dVar4 = (double)FUN_140155f30();
    return dVar4;
  }
  if (uVar3 < 0x3c7) {
    FUN_1401544a0(0x20);
    return 1.5707963267948966;
  }
  if (uVar3 < 0x3ff) {
    dVar5 = param_1;
    if ((longlong)param_1 < 0) {
      dVar5 = -param_1;
    }
    if (uVar3 < 0x3fe) {
      dVar6 = dVar5 * dVar5;
    }
    else {
      dVar6 = (1.0 - dVar5) * 0.5;
      dVar5 = SQRT(dVar6);
      dVar4 = dVar5;
    }
    dVar1 = ((((((dVar6 * 4.82901920344787e-05 + 0.0010924269723507467) * dVar6 -
                0.054998980923568586) * dVar6 + 0.27555817525693765) * dVar6 - 0.4450172168676356) *
              dVar6 + 0.22748583555693502) * dVar6) /
            ((((dVar6 * 0.10586942208720437 - 0.9436391370324927) * dVar6 + 2.76568859157271) *
              dVar6 - 3.2843150572095867) * dVar6 + 1.3649150133416104);
    if (uVar3 < 0x3fe) {
      return 1.5707963267948966 - (param_1 - (6.123233995736766e-17 - dVar1 * param_1));
    }
    if ((longlong)param_1 < 0) {
      dVar4 = (dVar5 * dVar1 - 6.123233995736766e-17) + dVar4;
      return 3.141592653589793 - (dVar4 + dVar4);
    }
    dVar2 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
    dVar4 = (dVar6 - dVar2 * dVar2) / (dVar2 + dVar4);
    return (dVar5 + dVar5) * dVar1 + dVar4 + dVar4 + dVar2 + dVar2;
  }
  if (param_1 == 1.0) {
    return 0.0;
  }
  if (param_1 == -1.0) {
    FUN_1401544a0(0x20);
    return 3.141592653589793;
  }
  dVar4 = (double)FUN_140155cb0(&DAT_14066a134,0xd,0xfff8000000000000,1,8,0x21,param_1,0,1);
  return dVar4;
}



/* 1405e8a00  FUN_1405e8a00  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 8, callees: 2 */

ulonglong FUN_1405e8a00(float param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar5 = FUN_1405e8a20();
    return uVar5;
  }
  uVar4 = (uint)param_1 >> 0x17 & 0xff;
  fVar6 = 0.0;
  if (0x7f800000 < (uint)ABS(param_1)) {
    uVar5 = FUN_1405f3930();
    return uVar5;
  }
  if (uVar4 < 0x65) {
    FUN_1401544a0(0x20);
    return SUB648(ZEXT464(0x3fc90fdb),0);
  }
  if (0x7e < uVar4) {
    if (param_1 == 1.0) {
      return 0;
    }
    if (param_1 == -1.0) {
      FUN_1401544a0(0x20);
      return SUB648(ZEXT464(0x40490fdb),0);
    }
    uVar5 = FUN_140155df0("acosf",0xd,0xffc00000,1,8,0x21,param_1,0,1);
    return uVar5;
  }
  fVar7 = param_1;
  if ((int)param_1 < 0) {
    fVar7 = -param_1;
  }
  if (uVar4 < 0x7e) {
    fVar2 = fVar7 * fVar7;
  }
  else {
    fVar2 = (1.0 - fVar7) * 0.5;
    fVar7 = SQRT(fVar2);
    fVar6 = fVar7;
  }
  fVar8 = ((fVar2 * (fVar2 * (-(fVar2 * 0.0039613745) + -0.013381929) - 0.05652987) + 0.1841616) *
          fVar2) / (-(fVar2 * 0.8364113) + 1.1049696);
  if (uVar4 < 0x7e) {
    dVar1 = 1.5707963267948966 -
            ((double)param_1 - (6.123233995736766e-17 - (double)(fVar8 * param_1)));
    return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
  }
  if ((int)param_1 < 0) {
    dVar1 = ((double)(fVar7 * fVar8) - 6.123233995736766e-17) + (double)fVar6;
    dVar1 = 3.141592653589793 - (dVar1 + dVar1);
    return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
  }
  fVar3 = (float)((uint)fVar6 & 0xffff0000);
  fVar6 = (-(fVar3 * fVar3) + fVar2) / (fVar3 + fVar6);
  return (ulonglong)(uint)(fVar8 * (fVar7 + fVar7) + fVar6 + fVar6 + fVar3 + fVar3);
}



/* 1405e8a20  FUN_1405e8a20  size=540 */

/* [analysis] engine; 540 bytes, 128 instrs, 12 branches; text: "acosf"; callers: 1, callees: 3 */

float FUN_1405e8a20(float param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = 0.0;
  uVar2 = (uint)param_1 >> 0x17 & 0xff;
  if (0x7f800000 < (uint)ABS(param_1)) {
    fVar5 = (float)FUN_140155f50();
    return fVar5;
  }
  if (uVar2 < 0x65) {
    FUN_1401544a0(0x20);
    return 1.5707964;
  }
  if (uVar2 < 0x7f) {
    fVar3 = param_1;
    if ((int)param_1 < 0) {
      fVar3 = -param_1;
    }
    if (uVar2 < 0x7e) {
      fVar4 = fVar3 * fVar3;
    }
    else {
      fVar4 = (1.0 - fVar3) * 0.5;
      fVar5 = SQRT(fVar4);
      fVar3 = fVar5;
    }
    fVar6 = ((((-0.013381929 - fVar4 * 0.0039613745) * fVar4 - 0.05652987) * fVar4 + 0.1841616) *
            fVar4) / (1.1049696 - fVar4 * 0.8364113);
    if (uVar2 < 0x7e) {
      return 1.5707964 - (param_1 - (6.123234e-17 - fVar6 * param_1));
    }
    if ((int)param_1 < 0) {
      fVar5 = (fVar3 * fVar6 - 6.123234e-17) + fVar5;
      return 3.1415927 - (fVar5 + fVar5);
    }
    fVar1 = (float)((uint)fVar5 & 0xffff0000);
    fVar5 = (fVar4 - fVar1 * fVar1) / (fVar1 + fVar5);
    return (fVar3 + fVar3) * fVar6 + fVar5 + fVar5 + fVar1 + fVar1;
  }
  if (param_1 == 1.0) {
    return 0.0;
  }
  if (param_1 == -1.0) {
    FUN_1401544a0(0x20);
    return 3.1415927;
  }
  fVar5 = (float)FUN_140155df0("acosf",0xd,0xffc00000,1,8,0x21,param_1,0,1);
  return fVar5;
}



/* 1405e8c40  FUN_1405e8c40  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 40, callees: 2 */

double FUN_1405e8c40(void)

{
  uint uVar1;
  double dVar2;
  undefined1 in_ZMM0 [64];
  double dVar3;
  double dVar4;
  undefined1 auVar5 [64];
  double dVar6;
  double dVar7;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar2 = (double)FUN_1405e8c60();
    return dVar2;
  }
  dVar2 = in_ZMM0._0_8_;
  auVar5 = ZEXT1664(in_ZMM0._0_16_);
  uVar1 = in_ZMM0._4_4_ >> 0x14 & 0x7ff;
  dVar6 = 0.0;
  if (0x7ff0000000000000 < (ulonglong)ABS(dVar2)) {
    dVar2 = (double)FUN_1405f3910(0);
    return dVar2;
  }
  if (uVar1 < 0x3e3) {
    FUN_1401544a0(0x20);
    return auVar5._0_8_;
  }
  if (0x3fe < uVar1) {
    if (dVar2 == 1.0) {
      FUN_1401544a0(0x20);
      return 1.5707963267948966;
    }
    if (dVar2 == -1.0) {
      FUN_1401544a0(0x20);
      return -1.5707963267948966;
    }
    dVar2 = (double)FUN_140155cb0(&DAT_14066a12c,0xe,0xfff8000000000000,1,8,0x21);
    return dVar2;
  }
  dVar4 = dVar2;
  if ((longlong)dVar2 < 0) {
    dVar4 = -dVar2;
  }
  if (uVar1 < 0x3fe) {
    dVar3 = dVar4 * dVar4;
  }
  else {
    dVar3 = (1.0 - dVar4) * 0.5;
    dVar6 = SQRT(dVar3);
    dVar4 = dVar6;
  }
  dVar7 = ((dVar3 * (dVar3 * (dVar3 * (dVar3 * (dVar3 * 4.82901920344787e-05 + 0.0010924269723507467
                                               ) - 0.054998980923568586) + 0.27555817525693765) -
                    0.4450172168676356) + 0.22748583555693502) * dVar3) /
          (dVar3 * (dVar3 * (dVar3 * (dVar3 * 0.10586942208720437 - 0.9436391370324927) +
                            2.76568859157271) - 3.2843150572095867) + 1.3649150133416104);
  if (uVar1 < 0x3fe) {
    dVar4 = dVar7 * dVar4 + dVar4;
  }
  else {
    dVar4 = (double)((ulonglong)dVar6 & 0xffffffff00000000);
    dVar3 = (-(dVar4 * dVar4) + dVar3) / (dVar4 + dVar6);
    dVar4 = 0.7853981633974483 -
            ((dVar7 * (dVar6 + dVar6) - (6.123233995736766e-17 - (dVar3 + dVar3))) -
            (0.7853981633974483 - (dVar4 + dVar4)));
  }
  if ((longlong)dVar2 < 0) {
    dVar4 = -dVar4;
  }
  return dVar4;
}



/* 1405e8c60  FUN_1405e8c60  size=621 */

/* [analysis] engine; 621 bytes, 132 instrs, 13 branches; callers: 1, callees: 3 */

double FUN_1405e8c60(double param_1)

{
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  
  uVar3 = SUB84(param_1,0);
  uVar7 = (uint)((ulonglong)param_1 >> 0x20);
  dVar4 = 0.0;
  uVar2 = uVar7 >> 0x14 & 0x7ff;
  if (0x7ff0000000000000 < (ulonglong)ABS(param_1)) {
    dVar4 = (double)FUN_140155f30();
    return dVar4;
  }
  if (uVar2 < 0x3e3) {
    FUN_1401544a0(0x20);
    return param_1;
  }
  if (uVar2 < 0x3ff) {
    if ((longlong)param_1 < 0) {
      uVar7 = uVar7 ^ 0x80000000;
    }
    dVar1 = (double)CONCAT44(uVar7,uVar3);
    if (uVar2 < 0x3fe) {
      dVar5 = (double)CONCAT44(uVar7,uVar3) * (double)CONCAT44(uVar7,uVar3);
    }
    else {
      dVar5 = (1.0 - (double)CONCAT44(uVar7,uVar3)) * 0.5;
      dVar4 = SQRT(dVar5);
      dVar1 = dVar4;
    }
    dVar6 = ((((((dVar5 * 4.82901920344787e-05 + 0.0010924269723507467) * dVar5 -
                0.054998980923568586) * dVar5 + 0.27555817525693765) * dVar5 - 0.4450172168676356) *
              dVar5 + 0.22748583555693502) * dVar5) /
            ((((dVar5 * 0.10586942208720437 - 0.9436391370324927) * dVar5 + 2.76568859157271) *
              dVar5 - 3.2843150572095867) * dVar5 + 1.3649150133416104);
    if (uVar2 < 0x3fe) {
      dVar1 = dVar1 * dVar6 + dVar1;
    }
    else {
      dVar1 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
      dVar5 = (dVar5 - dVar1 * dVar1) / (dVar1 + dVar4);
      dVar1 = 0.7853981633974483 -
              (((dVar4 + dVar4) * dVar6 - (6.123233995736766e-17 - (dVar5 + dVar5))) -
              (0.7853981633974483 - (dVar1 + dVar1)));
    }
    if ((longlong)param_1 < 0) {
      dVar1 = (double)((ulonglong)dVar1 & 0xffffffff);
    }
    return dVar1;
  }
  if (param_1 == 1.0) {
    FUN_1401544a0(0x20);
    return 1.5707963267948966;
  }
  if (param_1 == -1.0) {
    FUN_1401544a0(0x20);
    return -1.5707963267948966;
  }
  dVar4 = (double)FUN_140155cb0(&DAT_14066a12c,0xe,0xfff8000000000000,1,8,0x21,param_1,0,1);
  return dVar4;
}



/* 1405e8ed0  FUN_1405e8ed0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 9, callees: 2 */

ulonglong FUN_1405e8ed0(void)

{
  undefined1 auVar1 [16];
  float fVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 in_ZMM0 [64];
  float fVar7;
  undefined1 auVar8 [64];
  float fVar9;
  float fVar10;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar5 = FUN_1405e8ef0();
    return uVar5;
  }
  fVar4 = in_ZMM0._0_4_;
  uVar3 = (uint)fVar4 >> 0x17 & 0xff;
  auVar6 = in_ZMM0._0_16_;
  auVar8 = ZEXT1664(auVar6);
  fVar9 = 0.0;
  if (0x7f800000 < (uint)ABS(fVar4)) {
    uVar5 = FUN_1405f3930();
    return uVar5;
  }
  if (uVar3 < 0x71) {
    FUN_1401544a0(0x20);
    return auVar8._0_8_;
  }
  if (0x7e < uVar3) {
    if (fVar4 == 1.0) {
      FUN_1401544a0(0x20);
      return SUB648(ZEXT464(0x3fc90fdb),0);
    }
    if (fVar4 == -1.0) {
      FUN_1401544a0(0x20);
      return SUB648(ZEXT464(0xbfc90fdb),0);
    }
    uVar5 = FUN_140155df0("asinf",0xe,0xffc00000,1,8,0x21);
    return uVar5;
  }
  if ((int)fVar4 < 0) {
    auVar6._0_8_ = in_ZMM0._0_8_ ^ 0x8000000080000000;
    auVar6._8_4_ = in_ZMM0._8_4_ ^ 0x80000000;
    auVar6._12_4_ = in_ZMM0._12_4_ ^ 0x80000000;
  }
  fVar7 = auVar6._0_4_;
  if (uVar3 < 0x7e) {
    fVar7 = fVar7 * fVar7;
  }
  else {
    fVar7 = (1.0 - fVar7) * 0.5;
    fVar9 = SQRT(fVar7);
    auVar6 = ZEXT416((uint)fVar9);
  }
  fVar10 = ((fVar7 * (fVar7 * (-(fVar7 * 0.0039613745) + -0.013381929) - 0.05652987) + 0.1841616) *
           fVar7) / (-(fVar7 * 0.8364113) + 1.1049696);
  if (uVar3 < 0x7e) {
    auVar1._4_12_ = auVar6._4_12_;
    auVar1._0_4_ = fVar10 * auVar6._0_4_ + auVar6._0_4_;
    uVar5 = auVar1._0_8_;
  }
  else {
    fVar2 = (float)((uint)fVar9 & 0xffff0000);
    fVar7 = (-(fVar2 * fVar2) + fVar7) / (fVar2 + fVar9);
    uVar5 = (ulonglong)
            (uint)(0.7853981 -
                  ((fVar10 * (fVar9 + fVar9) - (7.5497894e-08 - (fVar7 + fVar7))) -
                  (0.7853981 - (fVar2 + fVar2))));
  }
  if ((int)fVar4 < 0) {
    uVar5 = uVar5 ^ 0x8000000080000000;
  }
  return uVar5;
}



/* 1405e8ef0  FUN_1405e8ef0  size=507 */

/* [analysis] engine; 507 bytes, 118 instrs, 13 branches; text: "asinf"; callers: 1, callees: 3 */

undefined8 FUN_1405e8ef0(undefined8 param_1)

{
  uint uVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  
  uVar8 = (uint)((ulonglong)param_1 >> 0x20);
  fVar2 = (float)param_1;
  fVar5 = 0.0;
  uVar1 = (uint)fVar2 >> 0x17 & 0xff;
  if (0x7f800000 < (uint)ABS(fVar2)) {
    uVar3 = FUN_140155f50();
    return uVar3;
  }
  if (uVar1 < 0x71) {
    FUN_1401544a0(0x20);
    return param_1;
  }
  if (uVar1 < 0x7f) {
    fVar7 = fVar2;
    if ((int)fVar2 < 0) {
      fVar7 = -fVar2;
      uVar8 = uVar8 ^ 0x80000000;
    }
    if (uVar1 < 0x7e) {
      fVar4 = fVar7 * fVar7;
    }
    else {
      fVar4 = (1.0 - fVar7) * 0.5;
      fVar5 = SQRT(fVar4);
      uVar8 = 0;
      fVar7 = fVar5;
    }
    fVar6 = ((((-0.013381929 - fVar4 * 0.0039613745) * fVar4 - 0.05652987) * fVar4 + 0.1841616) *
            fVar4) / (1.1049696 - fVar4 * 0.8364113);
    if (uVar1 < 0x7e) {
      fVar7 = fVar7 * fVar6 + fVar7;
    }
    else {
      fVar7 = (float)((uint)fVar5 & 0xffff0000);
      fVar4 = (fVar4 - fVar7 * fVar7) / (fVar7 + fVar5);
      uVar8 = 0;
      fVar7 = 0.7853981 -
              (((fVar5 + fVar5) * fVar6 - (7.5497894e-08 - (fVar4 + fVar4))) -
              (0.7853981 - (fVar7 + fVar7)));
    }
    if ((int)fVar2 < 0) {
      fVar7 = -fVar7;
      uVar8 = uVar8 ^ 0x80000000;
    }
    return CONCAT44(uVar8,fVar7);
  }
  if (fVar2 == 1.0) {
    FUN_1401544a0(0x20);
    return 0x3fc90fdb;
  }
  if (fVar2 == -1.0) {
    FUN_1401544a0(0x20);
    return 0xbfc90fdb;
  }
  uVar3 = FUN_140155df0("asinf",0xe,0xffc00000,1,8,0x21,fVar2,0,1);
  return uVar3;
}



/* 1405e90f0  FUN_1405e90f0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 36, callees: 2 */

double FUN_1405e90f0(double param_1)

{
  double dVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar3 = (double)FUN_1405e9110();
    return dVar3;
  }
  dVar3 = ABS(param_1);
  bVar2 = param_1 != dVar3;
  if (bVar2) {
    param_1 = -param_1;
  }
  if ((ulonglong)dVar3 < 0x4003800000000001) {
    if ((ulonglong)dVar3 < 0x3ff3000000000001) {
      if ((ulonglong)dVar3 < 0x3fe6000000000001) {
        if ((ulonglong)dVar3 < 0x3fdc000000000001) {
          dVar3 = 0.0;
          dVar4 = 0.0;
        }
        else {
          dVar3 = 0.4636476090008061;
          dVar4 = 2.269877745296168e-17;
          param_1 = ((param_1 + param_1) - 1.0) / (param_1 + 2.0);
        }
      }
      else {
        dVar3 = 0.7853981633974483;
        dVar4 = 3.0616169978683824e-17;
        param_1 = (param_1 - 1.0) / (param_1 + 1.0);
      }
    }
    else {
      dVar3 = 0.982793723247329;
      dVar4 = 1.3903311031230995e-17;
      param_1 = (param_1 - 1.5) / (param_1 * 1.5 + 1.0);
    }
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar3) {
      dVar3 = (double)FUN_1405f3910(0);
      return dVar3;
    }
    if (4.859383997932765e+18 < param_1) {
      if (bVar2) {
        FUN_1401544a0(0x20);
        return -1.5707963267948966;
      }
      FUN_1401544a0(0x20);
      return 1.5707963267948966;
    }
    dVar3 = 1.5707963267948966;
    dVar4 = 6.123233995736765e-17;
    param_1 = -1.0 / param_1;
  }
  dVar1 = param_1 * param_1;
  dVar3 = dVar3 - ((((dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.00014231690334231778 +
                                                0.030445591950485303) + 0.22063878071666743) +
                              0.4476772068054975) + 0.2682979205325459) * dVar1 * param_1) /
                    (dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.03895258739447422 + 0.4246025942038471) +
                                      1.4125425993195893) + 1.8259678773750707) + 0.8048937615976377
                    ) - dVar4) - param_1);
  if (bVar2) {
    dVar3 = -dVar3;
  }
  return dVar3;
}



/* 1405e9110  FUN_1405e9110  size=556 */

/* [analysis] engine; 556 bytes, 110 instrs, 13 branches; callers: 1, callees: 2 */

double FUN_1405e9110(double param_1)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  dVar2 = ABS(param_1);
  bVar3 = param_1 != dVar2;
  if (bVar3) {
    param_1 = -param_1;
  }
  if ((ulonglong)dVar2 < 0x4003800000000001) {
    if ((ulonglong)dVar2 < 0x3ff3000000000001) {
      if ((ulonglong)dVar2 < 0x3fe6000000000001) {
        if ((ulonglong)dVar2 < 0x3fdc000000000001) {
          dVar2 = 0.0;
          uVar4 = 0;
          uVar5 = 0;
        }
        else {
          dVar2 = 0.4636476090008061;
          uVar4 = 0x222f65e0;
          uVar5 = 0x3c7a2b7f;
          param_1 = ((param_1 + param_1) - 1.0) / (param_1 + 2.0);
        }
      }
      else {
        dVar2 = 0.7853981633974483;
        uVar4 = 0x33145c06;
        uVar5 = 0x3c81a626;
        param_1 = (param_1 - 1.0) / (param_1 + 1.0);
      }
    }
    else {
      dVar2 = 0.982793723247329;
      uVar4 = 0x7af0cbbc;
      uVar5 = 0x3c700788;
      param_1 = (param_1 - 1.5) / (param_1 * 1.5 + 1.0);
    }
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar2) {
      dVar2 = (double)FUN_140155f30();
      return dVar2;
    }
    if (4.859383997932765e+18 < param_1) {
      if (bVar3) {
        FUN_1401544a0(0x20);
        return -1.5707963267948966;
      }
      FUN_1401544a0(0x20);
      return 1.5707963267948966;
    }
    dVar2 = 1.5707963267948966;
    uVar4 = 0x33145c06;
    uVar5 = 0x3c91a626;
    param_1 = -1.0 / param_1;
  }
  dVar1 = param_1 * param_1;
  dVar2 = dVar2 - (((((((dVar1 * 0.00014231690334231778 + 0.030445591950485303) * dVar1 +
                       0.22063878071666743) * dVar1 + 0.4476772068054975) * dVar1 +
                     0.2682979205325459) * dVar1 * param_1) /
                    ((((dVar1 * 0.03895258739447422 + 0.4246025942038471) * dVar1 +
                      1.4125425993195893) * dVar1 + 1.8259678773750707) * dVar1 + 0.8048937615976377
                    ) - (double)CONCAT44(uVar5,uVar4)) - param_1);
  if (bVar3) {
    dVar2 = -dVar2;
  }
  return dVar2;
}



/* 1405e9340  FUN_1405e9340  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 23, callees: 2 */

double FUN_1405e9340(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 in_ZMM0 [64];
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 in_ZMM1 [64];
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar18;
  ulonglong uVar20;
  undefined1 auVar19 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar10 = (double)FUN_1405e9360();
    return dVar10;
  }
  uVar13 = in_ZMM1._0_8_;
  dVar11 = in_ZMM0._0_8_;
  uVar9 = in_ZMM0._4_4_ >> 0x14 & 0x7ff;
  uVar4 = in_ZMM1._4_4_ >> 0x14 & 0x7ff;
  iVar5 = uVar9 - uVar4;
  uVar8 = uVar13 & 0x7fffffffffffffff;
  dVar10 = ABS(dVar11);
  auVar14 = in_ZMM1._0_16_;
  auVar22 = ZEXT1664(auVar14);
  auVar12 = in_ZMM0._0_16_;
  auVar19 = ZEXT1664(auVar12);
  if (0x7ff0000000000000 < uVar8) {
    dVar10 = (double)FUN_1405f3910(uVar13,param_2,0);
    return dVar10;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar10) {
    dVar10 = (double)FUN_1405f3910(dVar11,param_2,0);
    return dVar10;
  }
  if (dVar10 == 0.0) {
    if (-1 < (longlong)uVar13) {
      return dVar11;
    }
LAB_1405f0a50:
    FUN_1401544a0(0x20);
    if ((longlong)dVar11 < 0) {
      dVar10 = -3.141592653589793;
    }
    else {
      dVar10 = 3.141592653589793;
    }
  }
  else {
    if (uVar8 == 0) {
      FUN_1401544a0();
      auVar12 = auVar19._0_16_;
      auVar14 = auVar22._0_16_;
      if (-1 < (longlong)dVar11) goto LAB_1405f0aa4;
    }
    else {
LAB_1405f0aa4:
      if ((uVar4 < 0x3fd) && (uVar9 < 0x3fd)) {
        if ((uVar13 & 0x7ff0000000000000) == 0) {
          if ((longlong)uVar13 < 0) {
            dVar15 = (double)(uVar13 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar15 = (double)(uVar13 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar15 = (double)(uVar13 + 0x4000000000000000);
        }
        if (((ulonglong)dVar11 & 0x7ff0000000000000) == 0) {
          if ((longlong)dVar11 < 0) {
            dVar6 = (double)((ulonglong)dVar11 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar6 = (double)((ulonglong)dVar11 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar6 = (double)((longlong)dVar11 + 0x4000000000000000);
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = dVar6;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = dVar15;
        iVar5 = ((uint)((ulonglong)dVar6 >> 0x34) & 0x7ff) -
                ((uint)((ulonglong)dVar15 >> 0x34) & 0x7ff);
      }
      if (iVar5 < 0x39) {
        dVar15 = auVar14._0_8_;
        dVar6 = auVar12._0_8_;
        uVar20 = auVar12._8_8_;
        if ((iVar5 < -0x1c) && (-1 < (longlong)uVar13)) {
          if (iVar5 < -0x432) {
            FUN_1401544a0(0x20);
            if ((longlong)dVar11 < 0) {
              return -0.0;
            }
            return 0.0;
          }
          if (-0x3ff < iVar5) {
            return dVar6 / dVar15;
          }
          dVar15 = (dVar6 * 1.2676506002282294e+30) / dVar15;
          uVar4 = (uint)((ulonglong)ABS(dVar15) >> 0x20);
          uVar9 = uVar4 >> 0x14;
          uVar4 = uVar4 >> 0x14;
          if (uVar9 < 0x65) {
            if ((int)(0x65 - uVar9) < 0x37) {
              uVar8 = ((ulonglong)dVar15 & 0x1fffffffffffff | 0x10000000000000) >>
                      (100 - (ulonglong)uVar4 & 0x3f);
              uVar8 = (uVar8 >> 1) + (ulonglong)((uint)uVar8 & 1);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = (ulonglong)uVar4 - 100 << 0x34 | (ulonglong)dVar15 & 0xfffffffffffff;
          }
          dVar10 = (double)((ulonglong)dVar15 & 0x8000000000000000 | uVar8);
          if ((uVar8 & 0x7ff0000000000000) == 0) {
            FUN_1401544a0(0x20);
            return dVar10;
          }
          return dVar10;
        }
        if ((-0x39 < iVar5) || (-1 < (longlong)uVar13)) {
          if ((dVar10 != INFINITY) || (uVar8 != 0x7ff0000000000000)) {
            auVar21 = auVar14;
            if ((longlong)uVar13 < 0) {
              auVar21._0_8_ = -dVar15;
              auVar21._8_8_ = auVar14._8_8_ ^ 0x8000000000000000;
            }
            if ((longlong)dVar11 < 0) {
              auVar12._0_8_ = -dVar6;
              auVar12._8_8_ = uVar20 ^ 0x8000000000000000;
            }
            bVar1 = auVar21._0_8_ < auVar12._0_8_;
            auVar16._0_8_ = -(ulonglong)!bVar1;
            auVar16._8_8_ = 0xffffffffffffffff;
            auVar14 = vblendvpd_avx(auVar21,auVar12,auVar16);
            auVar17._0_8_ = -(ulonglong)!bVar1;
            auVar17._8_8_ = 0xffffffffffffffff;
            auVar12 = vblendvpd_avx(auVar12,auVar21,auVar17);
            dVar15 = auVar12._0_8_;
            dVar6 = auVar14._0_8_;
            dVar10 = dVar6 / dVar15;
            if (dVar10 <= 0.0625) {
              dVar18 = 0.0;
              if (1e-08 <= dVar10) {
                dVar2 = dVar10 * dVar10;
                dVar3 = (double)((ulonglong)dVar10 & 0xffffffff00000000);
                dVar10 = -(dVar2 * dVar10 *
                          (-(dVar2 * (-(dVar2 * (-(dVar2 * (-(dVar2 * 0.09002981028544979) +
                                                           0.11110736283514526)) +
                                                0.1428571356180717)) + 0.19999999999393223)) +
                          0.3333333333333317)) +
                         (-(dVar15 * (dVar10 - dVar3)) +
                         -(dVar3 * (dVar15 - (double)((ulonglong)dVar15 & 0xffffffff00000000))) +
                         -((double)((ulonglong)dVar15 & 0xffffffff00000000) * dVar3) + dVar6) /
                         dVar15 + dVar10;
              }
            }
            else {
              uVar9 = (uint)(dVar10 * 256.0 + 0.5);
              uVar4 = uVar9 - 0x10;
              dVar18 = *(double *)(&DAT_1406db870 + (ulonglong)uVar4 * 8);
              dVar10 = (double)uVar9 * 0.00390625;
              iVar7 = 0x3ff - (auVar12._4_4_ >> 0x14 & 0x7ff);
              iVar5 = iVar7 / 2;
              dVar3 = (double)((longlong)iVar5 + 0x3ff << 0x34);
              dVar2 = (double)((longlong)(iVar7 - iVar5) + 0x3ff << 0x34);
              dVar15 = dVar15 * dVar3 * dVar2;
              dVar2 = dVar6 * dVar3 * dVar2;
              dVar10 = (-(dVar10 * (dVar15 - (double)((ulonglong)dVar15 & 0xfffffffff8000000))) +
                       -((double)((ulonglong)dVar15 & 0xfffffffff8000000) * dVar10) + dVar2) /
                       (dVar2 * dVar10 + dVar15);
              dVar10 = -(dVar10 * (-(dVar10 * dVar10 * 0.19999918038989142) + 0.33333333333224097) *
                                  dVar10 * dVar10) +
                       dVar10 + *(double *)(&DAT_1406dc000 + (ulonglong)uVar4 * 8);
            }
            if (bVar1) {
              dVar18 = 1.5707963267948966 - dVar18;
              dVar10 = 6.123233995736766e-17 - dVar10;
            }
            if ((longlong)uVar13 < 0) {
              dVar18 = 3.1415926218032837 - dVar18;
              dVar10 = 3.178650954705639e-08 - dVar10;
            }
            if ((longlong)dVar11 < 0) {
              return -(dVar18 + dVar10);
            }
            return dVar18 + dVar10;
          }
          FUN_1401544a0(0x20);
          if (-1 < (longlong)uVar13) {
            if ((longlong)dVar11 < 0) {
              return -0.7853981633974483;
            }
            return 0.7853981633974483;
          }
          if ((longlong)dVar11 < 0) {
            return -2.356194490192345;
          }
          return 2.356194490192345;
        }
        goto LAB_1405f0a50;
      }
      FUN_1401544a0(0x20);
      if (-1 < (longlong)dVar11) {
        return 1.5707963267948966;
      }
    }
    dVar10 = -1.5707963267948966;
  }
  return dVar10;
}



/* 1405e9360  FUN_1405e9360  size=1623 */

/* [analysis] engine; 1623 bytes, 374 instrs, 60 branches; callers: 1, callees: 2 */

void FUN_1405e9360(void)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  double dVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 in_XMM0 [16];
  double dVar10;
  undefined1 in_XMM1 [16];
  
  dVar7 = in_XMM0._0_8_;
  dVar10 = in_XMM1._0_8_;
  uVar5 = in_XMM0._4_4_ >> 0x14 & 0x7ff;
  uVar1 = in_XMM1._4_4_ >> 0x14 & 0x7ff;
  iVar2 = uVar5 - uVar1;
  dVar4 = ABS(dVar10);
  dVar6 = ABS(dVar7);
  if (0x7ff0000000000000 < (ulonglong)dVar4) {
    FUN_140155f30();
    return;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar6) {
    FUN_140155f30();
    return;
  }
  if (dVar6 == 0.0) {
    if (-1 < (longlong)dVar10) {
      return;
    }
joined_r0x0001405e9670:
    if ((longlong)dVar7 < 0) {
      FUN_1401544a0(0x20);
    }
    else {
      FUN_1401544a0(0x20);
    }
  }
  else {
    if (dVar4 == 0.0) {
      if (-1 < (longlong)dVar7) {
        FUN_1401544a0(0x20);
        goto LAB_1405e945f;
      }
    }
    else {
LAB_1405e945f:
      dVar8 = dVar10;
      dVar9 = dVar7;
      if ((uVar1 < 0x3fd) && (uVar5 < 0x3fd)) {
        if (((ulonglong)dVar10 & 0x7ff0000000000000) == 0) {
          if ((longlong)dVar10 < 0) {
            dVar8 = (double)((ulonglong)dVar10 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar8 = (double)((ulonglong)dVar10 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar8 = (double)((longlong)dVar10 + 0x4000000000000000);
        }
        if (((ulonglong)dVar7 & 0x7ff0000000000000) == 0) {
          if ((longlong)dVar7 < 0) {
            dVar9 = (double)((ulonglong)dVar7 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar9 = (double)((ulonglong)dVar7 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar9 = (double)((longlong)dVar7 + 0x4000000000000000);
        }
        iVar2 = ((uint)((ulonglong)dVar9 >> 0x34) & 0x7ff) -
                ((uint)((ulonglong)dVar8 >> 0x34) & 0x7ff);
      }
      if (iVar2 < 0x39) {
        if ((iVar2 < -0x1c) && (-1 < (longlong)dVar10)) {
          if (iVar2 < -0x432) {
            FUN_1401544a0(0x20);
            return;
          }
          if (-0x3ff < iVar2) {
            return;
          }
          dVar8 = (dVar9 * 1.2676506002282294e+30) / dVar8;
          uVar1 = (uint)((ulonglong)ABS(dVar8) >> 0x20);
          uVar5 = uVar1 >> 0x14;
          if (uVar5 < 0x65) {
            if ((int)(0x65 - (uVar1 >> 0x14)) < 0x37) {
              uVar3 = ((ulonglong)dVar8 & 0x1fffffffffffff | 0x10000000000000) >>
                      (100U - (char)uVar5 & 0x3f);
              uVar3 = (uVar3 >> 1) + (ulonglong)((uint)uVar3 & 1);
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = (ulonglong)uVar5 - 100 << 0x34;
          }
          if ((uVar3 & 0x7ff0000000000000) == 0) {
            FUN_1401544a0(0x20);
            return;
          }
          return;
        }
        if ((-0x39 < iVar2) || (-1 < (longlong)dVar10)) {
          if (dVar6 != INFINITY) {
            return;
          }
          if (dVar4 == INFINITY) {
            FUN_1401544a0(0x20);
            return;
          }
          return;
        }
        goto joined_r0x0001405e9670;
      }
      if (-1 < (longlong)dVar7) {
        FUN_1401544a0(0x20);
        return;
      }
    }
    FUN_1401544a0(0x20);
  }
  return;
}



/* 1405e99c0  FUN_1405e99c0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 3, callees: 2 */

undefined8 FUN_1405e99c0(float param_1,float param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  double dVar5;
  int iVar6;
  ulonglong uVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 in_XMM0_Qb;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 in_XMM1_Qb;
  undefined1 auVar15 [16];
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar9 = FUN_1405e99e0();
    return uVar9;
  }
  auVar26._0_8_ = (double)param_2;
  auVar26._8_8_ = in_XMM1_Qb;
  auVar28 = ZEXT1664(auVar26);
  auVar22._0_8_ = (double)param_1;
  auVar22._8_8_ = in_XMM0_Qb;
  auVar25 = ZEXT1664(auVar22);
  iVar6 = ((uint)((ulonglong)auVar22._0_8_ >> 0x34) & 0x7ff) -
          ((uint)((ulonglong)auVar26._0_8_ >> 0x34) & 0x7ff);
  dVar8 = ABS(auVar26._0_8_);
  dVar5 = ABS(auVar22._0_8_);
  if ((0x7ff0000000000000 < (ulonglong)dVar8) ||
     (param_2 = param_1, 0x7ff0000000000000 < (ulonglong)dVar5)) {
    auVar15._4_12_ = ZEXT812(0);
    auVar15._0_4_ = param_2;
    uVar9 = FUN_1405f3930(0,auVar15._0_8_,0);
    return uVar9;
  }
  if (dVar5 == 0.0) {
    if (-1 < (longlong)auVar26._0_8_) {
      auVar10._4_12_ = auVar22._4_12_;
      auVar10._0_4_ = param_1;
      return auVar10._0_8_;
    }
LAB_1405f1039:
    FUN_1401544a0(0x20);
    if ((longlong)auVar22._0_8_ < 0) {
      uVar9 = SUB648(ZEXT464(0xc0490fdb),0);
    }
    else {
      uVar9 = SUB648(ZEXT464(0x40490fdb),0);
    }
  }
  else {
    auVar24 = auVar22;
    auVar15 = auVar26;
    if (dVar8 == 0.0) {
      FUN_1401544a0();
      auVar15 = auVar28._0_16_;
      auVar24 = auVar25._0_16_;
      if (-1 < (longlong)auVar22._0_8_) goto LAB_1405f108b;
    }
    else {
LAB_1405f108b:
      if (iVar6 < 0x1b) {
        dVar21 = auVar24._0_8_;
        dVar16 = auVar15._0_8_;
        if ((iVar6 < -0xd) && (-1 < (longlong)auVar26._0_8_)) {
          if (-0x97 < iVar6) {
            if (-0x7f < iVar6) {
              auVar12._0_8_ = dVar21 / dVar16;
              auVar12._8_8_ = auVar24._8_8_;
              auVar13._0_4_ = (float)auVar12._0_8_;
              auVar13._4_12_ = auVar12._4_12_;
              return auVar13._0_8_;
            }
            dVar16 = (dVar21 * 1.2676506002282294e+30) / dVar16;
            uVar3 = (uint)((ulonglong)ABS(dVar16) >> 0x20);
            uVar2 = uVar3 >> 0x14;
            uVar3 = uVar3 >> 0x14;
            if (uVar2 < 0x65) {
              if ((int)(0x65 - uVar2) < 0x37) {
                uVar4 = ((ulonglong)dVar16 & 0x1fffffffffffff | 0x10000000000000) >>
                        (100 - (ulonglong)uVar3 & 0x3f);
                uVar4 = (uVar4 >> 1) + (ulonglong)((uint)uVar4 & 1);
              }
              else {
                uVar4 = 0;
              }
            }
            else {
              uVar4 = (ulonglong)uVar3 - 100 << 0x34 | (ulonglong)dVar16 & 0xfffffffffffff;
            }
            uVar7 = (ulonglong)dVar16 & 0x8000000000000000 | uVar4;
            auVar25 = ZEXT864(uVar7);
            auVar23._8_8_ = 0;
            auVar23._0_8_ = uVar7;
            if ((uVar4 & 0x7ff0000000000000) == 0) {
              FUN_1401544a0(0x30);
              auVar23 = auVar25._0_16_;
            }
            auVar11._0_4_ = (float)auVar23._0_8_;
            auVar11._4_12_ = auVar23._4_12_;
            return auVar11._0_8_;
          }
          FUN_1401544a0(0x30);
          if ((longlong)auVar22._0_8_ < 0) {
            return SUB648(ZEXT464(0x80000000),0);
          }
          return 0;
        }
        if ((-0x1b < iVar6) || (-1 < (longlong)auVar26._0_8_)) {
          if ((dVar5 != INFINITY) || (dVar8 != INFINITY)) {
            auVar27 = auVar15;
            if ((longlong)auVar26._0_8_ < 0) {
              auVar27._0_8_ = -dVar16;
              auVar27._8_8_ = auVar15._8_8_;
            }
            if ((longlong)auVar22._0_8_ < 0) {
              auVar24._0_8_ = -dVar21;
            }
            bVar1 = auVar27._0_8_ < auVar24._0_8_;
            auVar17._0_8_ = -(ulonglong)!bVar1;
            auVar17._8_8_ = 0xffffffffffffffff;
            auVar15 = vblendvpd_avx(auVar27,auVar24,auVar17);
            auVar18._0_8_ = -(ulonglong)!bVar1;
            auVar18._8_8_ = 0xffffffffffffffff;
            auVar24 = vblendvpd_avx(auVar24,auVar27,auVar18);
            dVar5 = auVar24._0_8_;
            dVar8 = auVar15._0_8_;
            auVar19._0_8_ = dVar8 / dVar5;
            auVar19._8_8_ = auVar15._8_8_;
            if (auVar19._0_8_ <= 0.0625) {
              if (0.0001 <= auVar19._0_8_) {
                dVar5 = auVar19._0_8_ * auVar19._0_8_;
                auVar19._0_8_ =
                     -(dVar5 * auVar19._0_8_ *
                      (-(dVar5 * (-(dVar5 * 0.1428571356180717) + 0.19999999999393223)) +
                      0.3333333333333317)) + auVar19._0_8_;
              }
            }
            else {
              uVar3 = (uint)(auVar19._0_8_ * 256.0 + 0.5);
              dVar16 = (double)uVar3;
              dVar5 = (dVar8 * 256.0 - dVar5 * dVar16) / (dVar8 * dVar16 + dVar5 * 256.0);
              auVar19._0_8_ =
                   -(dVar5 * dVar5 * dVar5 * 0.33333333333224097) +
                   dVar5 + *(double *)(&DAT_1406dc790 + (ulonglong)(uVar3 - 0x10) * 8);
              auVar19._8_8_ = 0;
            }
            if (bVar1) {
              dVar5 = auVar19._0_8_;
              auVar19._8_8_ = 0;
              auVar19._0_8_ = 1.5707963267948966 - dVar5;
            }
            if ((longlong)auVar26._0_8_ < 0) {
              dVar5 = auVar19._0_8_;
              auVar19._8_8_ = 0;
              auVar19._0_8_ = 3.141592653589793 - dVar5;
            }
            auVar20 = auVar19;
            if ((longlong)auVar22._0_8_ < 0) {
              auVar20._0_8_ = auVar19._0_8_ ^ 0x8000000000000000;
              auVar20._8_8_ = auVar19._8_8_;
            }
            auVar14._0_4_ = (float)auVar20._0_8_;
            auVar14._4_12_ = auVar20._4_12_;
            return auVar14._0_8_;
          }
          FUN_1401544a0(0x20);
          if (-1 < (longlong)auVar26._0_8_) {
            if ((longlong)auVar22._0_8_ < 0) {
              return SUB648(ZEXT464(0xbf490fdb),0);
            }
            return SUB648(ZEXT464(0x3f490fdb),0);
          }
          if ((longlong)auVar22._0_8_ < 0) {
            return SUB648(ZEXT464(0xc016cbe4),0);
          }
          return SUB648(ZEXT464(0x4016cbe4),0);
        }
        goto LAB_1405f1039;
      }
      FUN_1401544a0(0x20);
      if (-1 < (longlong)auVar22._0_8_) {
        return SUB648(ZEXT464(0x3fc90fdb),0);
      }
    }
    uVar9 = SUB648(ZEXT464(0xbfc90fdb),0);
  }
  return uVar9;
}



/* 1405e99e0  FUN_1405e99e0  size=1018 */

/* [analysis] engine; 1018 bytes, 248 instrs, 49 branches; callers: 1, callees: 2 */

ulonglong FUN_1405e99e0(float param_1,float param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  double dVar4;
  int iVar5;
  double dVar6;
  ulonglong uVar7;
  double dVar8;
  undefined4 uVar9;
  double dVar10;
  undefined4 uVar11;
  uint uVar12;
  
  dVar8 = (double)param_2;
  uVar11 = SUB84(dVar8,0);
  uVar12 = (uint)((ulonglong)dVar8 >> 0x20);
  dVar10 = (double)param_1;
  iVar5 = ((uint)((ulonglong)dVar10 >> 0x34) & 0x7ff) - (uVar12 >> 0x14 & 0x7ff);
  dVar6 = ABS(dVar8);
  dVar4 = ABS(dVar10);
  if ((0x7ff0000000000000 < (ulonglong)dVar6) ||
     (param_2 = param_1, 0x7ff0000000000000 < (ulonglong)dVar4)) {
    uVar7 = FUN_140155f50(param_2);
    return uVar7;
  }
  if (dVar4 == 0.0) {
    if ((longlong)dVar8 < 0) {
joined_r0x0001405e9c15:
      if ((longlong)dVar10 < 0) {
        FUN_1401544a0(0x20);
        return 0xc0490fdb;
      }
      FUN_1401544a0(0x20);
      return 0x40490fdb;
    }
LAB_1405e9bf2:
    return (ulonglong)(uint)(float)dVar10;
  }
  if (dVar6 == 0.0) {
    if ((longlong)dVar10 < 0) goto LAB_1405e9ace;
    FUN_1401544a0(0x20);
  }
  if (0x1a < iVar5) {
    if (-1 < (longlong)dVar10) {
      FUN_1401544a0(0x20);
      return 0x3fc90fdb;
    }
LAB_1405e9ace:
    FUN_1401544a0(0x20);
    return 0xbfc90fdb;
  }
  if ((iVar5 < -0xd) && (-1 < (longlong)dVar8)) {
    if (iVar5 < -0x96) {
      FUN_1401544a0(0x30);
      if ((longlong)dVar10 < 0) {
        return 0x80000000;
      }
      return 0;
    }
    if (-0x7f < iVar5) {
      return (ulonglong)(uint)(float)(dVar10 / dVar8);
    }
    dVar8 = (dVar10 * 1.2676506002282294e+30) / dVar8;
    uVar12 = (uint)((ulonglong)ABS(dVar8) >> 0x20);
    uVar3 = uVar12 >> 0x14;
    if (uVar3 < 0x65) {
      if ((int)(0x65 - (uVar12 >> 0x14)) < 0x37) {
        uVar7 = ((ulonglong)dVar8 & 0x1fffffffffffff | 0x10000000000000) >>
                (100U - (char)uVar3 & 0x3f);
        uVar7 = (uVar7 >> 1) + (ulonglong)((uint)uVar7 & 1);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = (ulonglong)uVar3 - 100 << 0x34 | (ulonglong)dVar8 & 0xfffffffffffff;
    }
    dVar10 = (double)((ulonglong)dVar8 & 0x8000000000000000 | uVar7);
    if ((uVar7 & 0x7ff0000000000000) == 0) {
      FUN_1401544a0(0x30);
    }
    goto LAB_1405e9bf2;
  }
  if ((iVar5 < -0x1a) && ((longlong)dVar8 < 0)) goto joined_r0x0001405e9c15;
  if ((dVar4 == INFINITY) && (dVar6 == INFINITY)) {
    FUN_1401544a0(0x20);
    if (-1 < (longlong)dVar8) {
      if ((longlong)dVar10 < 0) {
        return 0xbf490fdb;
      }
      return 0x3f490fdb;
    }
    if ((longlong)dVar10 < 0) {
      return 0xc016cbe4;
    }
    return 0x4016cbe4;
  }
  if ((longlong)dVar8 < 0) {
    uVar12 = uVar12 ^ 0x80000000;
  }
  dVar4 = dVar10;
  if ((longlong)dVar10 < 0) {
    dVar4 = -dVar10;
  }
  bVar1 = dVar4 != (double)CONCAT44(uVar12,uVar11);
  bVar2 = (double)CONCAT44(uVar12,uVar11) <= dVar4;
  uVar9 = uVar11;
  uVar3 = uVar12;
  if (bVar2 && bVar1) {
    uVar9 = SUB84(dVar4,0);
    uVar3 = (uint)((ulonglong)dVar4 >> 0x20);
    dVar4 = (double)CONCAT44(uVar12,uVar11);
  }
  dVar6 = dVar4 / (double)CONCAT44(uVar3,uVar9);
  if (dVar6 <= 0.0625) {
    if (dVar6 < 0.0001) goto LAB_1405e9d7b;
    dVar4 = dVar6 * dVar6;
    dVar4 = (0.3333333333333317 - (0.19999999999393223 - dVar4 * 0.1428571356180717) * dVar4) *
            dVar4 * dVar6;
  }
  else {
    uVar12 = (uint)(dVar6 * 256.0 + 0.5);
    dVar6 = (double)uVar12;
    dVar4 = (dVar4 * 256.0 - dVar6 * (double)CONCAT44(uVar3,uVar9)) /
            (dVar6 * dVar4 + (double)CONCAT44(uVar3,uVar9) * 256.0);
    dVar6 = dVar4 + *(double *)(&DAT_1406d7f10 + (ulonglong)(uVar12 - 0x10) * 8);
    dVar4 = dVar4 * dVar4 * dVar4 * 0.33333333333224097;
  }
  dVar6 = dVar6 - dVar4;
LAB_1405e9d7b:
  if (bVar2 && bVar1) {
    dVar6 = 1.5707963267948966 - dVar6;
  }
  if ((longlong)dVar8 < 0) {
    dVar6 = 3.141592653589793 - dVar6;
  }
  if ((longlong)dVar10 < 0) {
    dVar6 = -dVar6;
  }
  return (ulonglong)(uint)(float)dVar6;
}



/* 1405e9de0  FUN_1405e9de0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 55, callees: 2 */

undefined8 FUN_1405e9de0(float param_1)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar3 = FUN_1405e9e00();
    return uVar3;
  }
  dVar6 = (double)param_1;
  dVar2 = ABS(dVar6);
  dVar7 = dVar6;
  if ((longlong)dVar6 < 0) {
    dVar7 = -dVar6;
  }
  if ((ulonglong)dVar2 < 0x3fdc000000000000) {
    dVar2 = 0.0;
  }
  else if ((ulonglong)dVar2 < 0x3fe6000000000000) {
    dVar2 = 0.4636476090008061;
    dVar7 = ((dVar7 + dVar7) - 1.0) / (dVar7 + 2.0);
  }
  else if ((ulonglong)dVar2 < 0x3ff3000000000000) {
    dVar2 = 0.7853981633974483;
    dVar7 = (dVar7 - 1.0) / (dVar7 + 1.0);
  }
  else if ((ulonglong)dVar2 < 0x4003800000000000) {
    dVar2 = 0.982793723247329;
    dVar7 = (dVar7 - 1.5) / (dVar7 * 1.5 + 1.0);
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar2) {
      uVar3 = FUN_1405f3930(param_1,0);
      return uVar3;
    }
    if (5.512405943901487e+18 < dVar7) {
      if ((longlong)dVar6 < 0) {
        FUN_1401544a0(0x20);
        return SUB648(ZEXT464(0xbfc90fdb),0);
      }
      FUN_1401544a0(0x20);
      return SUB648(ZEXT464(0x3fc90fdb),0);
    }
    dVar2 = 1.5707963267948966;
    dVar7 = -1.0 / dVar7;
  }
  dVar1 = dVar7 * dVar7;
  dVar2 = dVar2 - (((dVar1 * (dVar1 * 0.004706779342861492 + 0.19232454640210858) +
                    0.2965285988192392) * dVar7 * dVar1) /
                   (dVar1 * (dVar1 * 0.2993096999596597 + 1.1107249999539954) + 0.8895857968624323)
                  - dVar7);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar2;
  if ((longlong)dVar6 < 0) {
    auVar5._0_8_ = -dVar2;
    auVar5._8_8_ = 0x8000000000000000;
  }
  auVar4._0_4_ = (float)auVar5._0_8_;
  auVar4._4_12_ = auVar5._4_12_;
  return auVar4._0_8_;
}



/* 1405e9e00  FUN_1405e9e00  size=473 */

/* [analysis] engine; 473 bytes, 99 instrs, 13 branches; callers: 1, callees: 2 */

ulonglong FUN_1405e9e00(float param_1)

{
  double dVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_1;
  dVar1 = ABS(dVar4);
  dVar5 = dVar4;
  if ((longlong)dVar4 < 0) {
    dVar5 = -dVar4;
  }
  if ((ulonglong)dVar1 < 0x3fdc000000000000) {
    dVar1 = 0.0;
  }
  else if ((ulonglong)dVar1 < 0x3fe6000000000000) {
    dVar1 = 0.4636476090008061;
    dVar5 = ((dVar5 + dVar5) - 1.0) / (dVar5 + 2.0);
  }
  else if ((ulonglong)dVar1 < 0x3ff3000000000000) {
    dVar1 = 0.7853981633974483;
    dVar5 = (dVar5 - 1.0) / (dVar5 + 1.0);
  }
  else if ((ulonglong)dVar1 < 0x4003800000000000) {
    dVar1 = 0.982793723247329;
    dVar5 = (dVar5 - 1.5) / (dVar5 * 1.5 + 1.0);
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar1) {
      uVar2 = FUN_140155f50(param_1);
      return uVar2;
    }
    if (5.512405943901487e+18 < dVar5) {
      if ((longlong)dVar4 < 0) {
        FUN_1401544a0(0x20);
        return 0xbfc90fdb;
      }
      FUN_1401544a0(0x20);
      return 0x3fc90fdb;
    }
    dVar1 = 1.5707963267948966;
    dVar5 = -1.0 / dVar5;
  }
  dVar3 = dVar5 * dVar5;
  dVar1 = dVar1 - ((((dVar3 * 0.004706779342861492 + 0.19232454640210858) * dVar3 +
                    0.2965285988192392) * dVar5 * dVar3) /
                   ((dVar3 * 0.2993096999596597 + 1.1107249999539954) * dVar3 + 0.8895857968624323)
                  - dVar5);
  if ((longlong)dVar4 < 0) {
    dVar1 = -dVar1;
  }
  return (ulonglong)(uint)(float)dVar1;
}



/* 1405e9fe0  FUN_1405e9fe0  size=141 */

/* [analysis] engine; 141 bytes, 41 instrs, 9 branches; callers: 13, callees: 1 */

ulonglong FUN_1405e9fe0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 in_XMM0 [16];
  
  uVar4 = in_XMM0._0_8_;
  if (1 < DAT_1407599d0) {
    auVar5 = roundss(in_XMM0,in_XMM0,10);
    return auVar5._0_8_;
  }
  fVar3 = in_XMM0._0_4_;
  fVar1 = ABS(fVar3);
  if ((uint)fVar1 < 0x4b000000) {
    if ((uint)fVar1 < 0x3f800000) {
      if (fVar1 != 0.0) {
        if (fVar3 != fVar1) {
          return SUB168(ZEXT416(0x80000000),0);
        }
        return 0x3f800000;
      }
    }
    else {
      fVar2 = (float)(-1 << (0x96U - (char)((uint)fVar1 >> 0x17) & 0x1f) & (uint)fVar3);
      uVar4 = (ulonglong)(uint)fVar2;
      if ((fVar3 == fVar1) && (fVar3 != fVar2)) {
        uVar4 = (ulonglong)(uint)(fVar2 + 1.0);
      }
    }
  }
  else if (0x7f800000 < (uint)fVar1) {
    uVar4 = FUN_140155f50(fVar3);
    return uVar4;
  }
  return uVar4;
}



/* 1405ea080  FUN_1405ea080  size=1339 */

/* [analysis] engine; 1339 bytes, 259 instrs, 19 branches; callers: 220, callees: 4 */

double FUN_1405ea080(double param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  double extraout_XMM0_Qa_01;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (DAT_140807a04 != 0) {
    dVar2 = ABS(param_1);
    if (0x3fe921fb54442d18 < (ulonglong)dVar2) {
      if (((ulonglong)param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
        dVar2 = (double)FUN_1405f19a0();
        return dVar2;
      }
      if ((ulonglong)dVar2 < 0x417312d000000000) {
        uVar3 = FUN_1405f1920(dVar2);
        dVar2 = extraout_XMM0_Qa_00;
      }
      else {
        uVar3 = FUN_1405f1730();
        dVar2 = extraout_XMM0_Qa_01;
      }
      if ((uVar3 & 1) == 0) {
        dVar7 = dVar2 * dVar2;
        dVar4 = 1.0 - dVar7 * 0.5;
        dVar4 = dVar7 * dVar7 *
                (dVar7 * (dVar7 * (dVar7 * (dVar7 * (dVar7 * -1.138263981623609e-11 +
                                                    2.0876146382372144e-09) + -2.755731727234489e-07
                                           ) + 2.4801587298767044e-05) + -0.0013888888888887398) +
                0.041666666666666664) + -(dVar2 * param_2) + ((1.0 - dVar4) - dVar7 * 0.5) + dVar4;
      }
      else {
        dVar4 = dVar2 * dVar2;
        dVar4 = dVar2 - (-(dVar2 * dVar4 * -0.16666666666666666) +
                        (dVar4 * (param_2 * 0.5 -
                                 dVar2 * dVar4 *
                                 (dVar4 * (dVar4 * (dVar4 * (dVar4 * 1.5918144304485914e-10 +
                                                            -2.5051132068021698e-08) +
                                                   2.7557316103728802e-06) + -0.00019841269836761127
                                          ) + 0.00833333333333095)) - param_2));
      }
      uVar1 = 0;
      if ((uVar3 + 1 & 2) != 0) {
        uVar1 = 0x8000000000000000;
      }
      return (double)((ulonglong)dVar4 ^ uVar1);
    }
    if (0x3f1fffffffffffff < (ulonglong)dVar2) {
      param_1 = param_1 * param_1;
      return param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * 
                                                  -1.138263981623609e-11 + 2.0876146382372144e-09) +
                                                  -2.755731727234489e-07) + 2.4801587298767044e-05)
                                             + -0.0013888888888887398) + 0.041666666666666664) - 0.5
                       ) + 1.0;
    }
    if ((ulonglong)dVar2 < 0x3e40000000000000) {
      return 1.0;
    }
    return -(param_1 * 0.5 * param_1) + 1.0;
  }
  dVar2 = ABS(param_1);
  if (0x3fe921fb54442d17 < (ulonglong)dVar2) {
    if ((ulonglong)dVar2 < 0x411e848000000000) {
      uVar3 = (uint)(dVar2 * 0.6366197723675814 + 0.5);
      dVar5 = (double)(int)uVar3;
      dVar6 = dVar2 - dVar5 * 1.5707963267341256;
      param_2 = dVar5 * 6.077100506506192e-11;
      dVar4 = dVar6 - param_2;
      dVar7 = dVar6;
      if (0xf < (longlong)(((ulonglong)dVar2 >> 0x34) - ((ulonglong)ABS(dVar4) >> 0x34))) {
        dVar7 = dVar6 - dVar5 * 6.077100506303966e-11;
        param_2 = dVar5 * 2.0222662487959506e-21 - ((dVar6 - dVar7) - dVar5 * 6.077100506303966e-11)
        ;
        dVar4 = dVar7 - param_2;
      }
      param_2 = (dVar7 - dVar4) - param_2;
    }
    else {
      if (0x7fefffffffffffff < (ulonglong)dVar2) {
        dVar2 = (double)FUN_1405f19a0();
        return dVar2;
      }
      uVar3 = FUN_1405f1520();
      dVar4 = extraout_XMM0_Qa;
    }
    dVar2 = dVar4 * dVar4;
    if ((uVar3 & 1) == 0) {
      dVar4 = (((dVar2 * 2.4801587298767044e-05 + -0.0013888888888887398) * dVar2 +
                0.041666666666666664 +
               ((dVar2 * -1.138263981623609e-11 + 2.0876146382372144e-09) * dVar2 +
               -2.755731727234489e-07) * dVar2 * dVar2 * dVar2) * dVar2 * dVar2 +
              ((((dVar2 * 0.5 - 1.0) + 1.0) - dVar2 * 0.5) - param_2 * dVar4)) - (dVar2 * 0.5 - 1.0)
      ;
    }
    else {
      dVar4 = param_2 + (dVar4 * dVar2 *
                         (((dVar2 * 1.5918144304485914e-10 + -2.5051132068021698e-08) * dVar2 +
                          2.7557316103728802e-06) * dVar2 * dVar2 * dVar2 +
                         (dVar2 * -0.00019841269836761127 + 0.00833333333333095) * dVar2 +
                         -0.16666666666666666) - dVar2 * 0.5 * param_2) + dVar4;
    }
    if ((uVar3 + 1 & 2) != 0) {
      dVar4 = 0.0 - dVar4;
    }
    return dVar4;
  }
  if (0x3f1fffffffffffff < (ulonglong)dVar2) {
    param_1 = param_1 * param_1;
    dVar4 = param_1 * param_1;
    dVar2 = param_1 * -0.5 + 1.0;
    return (1.0 - dVar2) + param_1 * -0.5 +
           (param_1 * -0.0013888888888887398 + 0.041666666666666664) * dVar4 +
           (param_1 * -2.755731727234489e-07 + 2.4801587298767044e-05) * dVar4 * dVar4 +
           dVar4 * dVar4 * dVar4 * (param_1 * -1.138263981623609e-11 + 2.0876146382372144e-09) +
           dVar2;
  }
  if ((ulonglong)dVar2 < 0x3e40000000000000) {
    return 1.0;
  }
  return 1.0 - param_1 * param_1 * 0.5;
}



/* 1405ea600  FUN_1405ea600  size=631 */

/* [analysis] engine; 631 bytes, 135 instrs, 16 branches; callers: 0, callees: 2 */

undefined8 FUN_1405ea600(float param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  undefined8 in_RCX;
  ulonglong uVar2;
  double dVar3;
  uint uVar4;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar5;
  undefined8 in_XMM0_Qb;
  undefined1 auVar6 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    uVar5 = FUN_1405f19c0(in_RCX,param_2,0);
    return uVar5;
  }
  auVar6._0_8_ = (double)param_1;
  auVar6._8_8_ = in_XMM0_Qb;
  dVar3 = ABS(auVar6._0_8_);
  if ((uint)fVar1 < 0x3f490fdc) {
    uVar4 = 0;
  }
  else if ((uint)fVar1 < 0x48f42400) {
    uVar4 = (uint)(dVar3 * 0.6366197723675814 + 0.5);
    dVar8 = (double)(int)uVar4;
    dVar10 = dVar3 - dVar8 * 1.5707963267341256;
    dVar9 = dVar10 - dVar8 * 6.077100506506192e-11;
    uVar2 = (ulonglong)ABS(dVar9) >> 0x34;
    if (0xf < (longlong)(((ulonglong)dVar3 >> 0x34) - uVar2)) {
      dVar9 = dVar10 - dVar8 * 6.077100506303966e-11;
      dVar9 = dVar9 - (dVar8 * 2.0222662487959506e-21 -
                      ((dVar10 - dVar9) - dVar8 * 6.077100506303966e-11));
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar9;
    if (uVar2 < 0x3f2) {
      if (uVar2 < 0x3df) {
        if ((uVar4 & 1) == 0) {
          auVar6 = ZEXT816(0x3ff0000000000000);
        }
      }
      else if ((uVar4 & 1) == 0) {
        auVar6._0_8_ = 1.0 - dVar9 * dVar9 * 0.5;
        auVar6._8_8_ = 0;
      }
      else {
        auVar6._0_8_ = dVar9 - dVar9 * 0.16666666666666666 * dVar9 * dVar9;
        auVar6._8_8_ = 0;
      }
      goto LAB_1405ea874;
    }
  }
  else {
    uVar4 = FUN_1405f1c60(dVar3,auVar6._0_8_,1,param_4,auVar6._0_8_);
    auVar6._8_8_ = extraout_XMM0_Qb;
    auVar6._0_8_ = (double)extraout_XMM0_Qa;
  }
  dVar3 = auVar6._0_8_;
  dVar9 = dVar3 * dVar3;
  if ((uVar4 & 1) == 0) {
    auVar6._0_8_ = dVar9 * -0.5 + 1.0 +
                   ((dVar9 * -2.755731922398589e-07 + 2.4801587301587298e-05) * dVar9 * dVar9 +
                   dVar9 * -0.0013888888888888887 + 0.041666666666666664) * dVar9 * dVar9;
    auVar6._8_8_ = 0;
  }
  else {
    auVar6._0_8_ = dVar3 + ((dVar9 * 2.7557319223985893e-06 + -0.0001984126984126984) *
                            dVar9 * dVar9 + dVar9 * 0.008333333333333333 + -0.16666666666666666) *
                           dVar3 * dVar9;
  }
LAB_1405ea874:
  if ((uVar4 + 1 & 2) != 0) {
    dVar3 = auVar6._0_8_;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = 0.0 - dVar3;
  }
  auVar7._4_12_ = auVar6._4_12_;
  auVar7._0_4_ = (float)auVar6._0_8_;
  return auVar7._0_8_;
}



/* 1405ea8a0  FUN_1405ea8a0  size=502 */

/* [analysis] engine; 502 bytes, 97 instrs, 11 branches; callers: 122, callees: 4 */

undefined8
FUN_1405ea8a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  float fVar4;
  double extraout_XMM0_Qa_00;
  double extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar5;
  undefined1 auVar8 [64];
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined1 extraout_var [56];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined1 in_ZMM0 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 in_ZMM2 [64];
  ulonglong uVar20;
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 in_ZMM4 [64];
  double dVar23;
  
  fVar4 = in_ZMM0._0_4_;
  auVar8._8_56_ = in_ZMM0._8_56_;
  auVar9._16_48_ = in_ZMM0._16_48_;
  auVar21._16_48_ = in_ZMM4._16_48_;
  if (DAT_140807a04 != 0) {
    fVar1 = ABS(fVar4);
    if (0x7f7fffff < (uint)fVar1) {
      uVar5 = FUN_1405f19c0();
      return uVar5;
    }
    dVar23 = (double)fVar4;
    dVar2 = ABS(dVar23);
    if (0x3f490fdb < (uint)fVar1) {
      if ((uint)fVar1 < 0x4f490fdb) {
        auVar6 = vpmovsxdq_avx(ZEXT416((uint)(int)(ABS(dVar2) * 0.6366197723675814 + 0.5)));
        uVar20 = auVar6._0_8_ & 3;
        auVar6 = vshufps_avx(auVar6,auVar6,8);
        auVar6 = vcvtdq2pd_avx(auVar6);
        dVar23 = (-(auVar6._0_8_ * 1.5707963267341256) + dVar2) -
                 auVar6._0_8_ * 6.077100506506192e-11;
        uVar5 = 0;
      }
      else if ((uint)fVar1 < 0x4f490fdb) {
        uVar20 = FUN_1405f1920(dVar2);
        dVar23 = extraout_XMM0_Qa_00;
        uVar5 = extraout_XMM0_Qb;
      }
      else {
        uVar20 = FUN_1405f1730();
        dVar23 = extraout_XMM0_Qa_01;
        uVar5 = extraout_XMM0_Qb_00;
      }
      if ((uVar20 & 1) == 0) {
        dVar23 = dVar23 * dVar23;
        dVar23 = (dVar23 * (dVar23 * (dVar23 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                           -0.0013888888888888887) + 0.041666666666666664) * dVar23 * dVar23 +
                 (1.0 - dVar23 * 0.5);
        uVar5 = 0;
      }
      else {
        dVar2 = dVar23 * dVar23;
        dVar23 = (dVar2 * (dVar2 * (dVar2 * 2.7557319223985893e-06 + -0.0001984126984126984) +
                          0.008333333333333333) + -0.16666666666666666) * dVar23 * dVar2 + dVar23;
      }
      auVar6._0_8_ = (double)((ulonglong)dVar23 ^ (uVar20 + 1 >> 1) << 0x3f);
      auVar6._8_8_ = uVar5;
      auVar7._0_4_ = (float)auVar6._0_8_;
      auVar7._4_12_ = auVar6._4_12_;
      return auVar7._0_8_;
    }
    if (0x3bffffff < (uint)fVar1) {
      dVar23 = dVar23 * dVar23;
      dVar23 = (dVar23 * (dVar23 * (dVar23 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                         -0.0013888888888888887) + 0.041666666666666664) * dVar23 * dVar23 +
               (1.0 - dVar23 * 0.5);
      return CONCAT44((int)((ulonglong)dVar23 >> 0x20),(float)dVar23);
    }
    if ((uint)fVar1 < 0x39000000) {
      return SUB648(ZEXT464(0x3f800000),0);
    }
    dVar23 = -(dVar23 * dVar23 * 0.5) + 1.0;
    return CONCAT44((int)((ulonglong)dVar23 >> 0x20),(float)dVar23);
  }
  auVar15._16_48_ = in_ZMM2._16_48_;
  auVar15._0_16_ = ZEXT816(0);
  fVar1 = ABS(fVar4);
  if (0x7f7fffff < (uint)fVar1) {
    uVar5 = FUN_1405f19c0();
    return uVar5;
  }
  auVar8._0_8_ = (double)fVar4;
  dVar23 = ABS(auVar8._0_8_);
  if ((uint)fVar1 < 0x3f490fdc) {
    auVar14._8_8_ = in_ZMM0._8_8_;
    auVar14._0_8_ = auVar8._0_8_;
    auVar14._16_48_ = auVar15._16_48_;
    auVar15._8_56_ = auVar14._8_56_;
    auVar15._0_8_ = auVar8._0_8_ * auVar8._0_8_;
    uVar3 = 0;
  }
  else {
    auVar21._8_8_ = 0;
    auVar21._0_8_ = dVar23;
    if ((uint)fVar1 < 0x48f42400) {
      uVar3 = (uint)(dVar23 * 0.6366197723675814 + 0.5);
      auVar15._0_8_ = (double)(int)uVar3;
      auVar15._8_8_ = 0;
      auVar22._8_56_ = auVar21._8_56_;
      auVar22._0_8_ = dVar23 - auVar15._0_8_ * 1.5707963267341256;
      auVar9._0_16_ = auVar22._0_16_;
      auVar8._8_56_ = auVar9._8_56_;
      auVar8._0_8_ = auVar22._0_8_ - auVar15._0_8_ * 6.077100506506192e-11;
      uVar20 = (ulonglong)ABS(auVar8._0_8_) >> 0x34;
      if (0xf < (longlong)(((ulonglong)dVar23 >> 0x34) - uVar20)) {
        dVar23 = auVar22._0_8_ - auVar15._0_8_ * 6.077100506303966e-11;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = dVar23;
        auVar10._16_48_ = auVar9._16_48_;
        auVar8._8_56_ = auVar10._8_56_;
        auVar8._0_8_ = dVar23 - (auVar15._0_8_ * 2.0222662487959506e-21 -
                                ((auVar22._0_8_ - dVar23) - auVar15._0_8_ * 6.077100506303966e-11));
      }
      if (uVar20 < 0x3f2) {
        auVar11._16_48_ = auVar8._16_48_;
        if (uVar20 < 0x3df) {
          if ((uVar3 & 1) == 0) {
            auVar8._0_16_ = ZEXT816(0x3ff0000000000000);
            auVar8._16_48_ = auVar11._16_48_;
          }
        }
        else {
          dVar23 = auVar8._0_8_;
          auVar16._0_16_ = auVar8._0_16_;
          auVar16._16_48_ = auVar15._16_48_;
          auVar15._8_56_ = auVar16._8_56_;
          auVar15._0_8_ = dVar23 * dVar23;
          if ((uVar3 & 1) == 0) {
            auVar11._0_16_ = ZEXT816(0x3ff0000000000000);
            auVar15._0_8_ = auVar15._0_8_ * 0.5;
            auVar8._8_56_ = auVar11._8_56_;
            auVar8._0_8_ = 1.0 - auVar15._0_8_;
          }
          else {
            auVar8._0_8_ = dVar23 - dVar23 * 0.16666666666666666 * auVar15._0_8_;
          }
        }
        goto LAB_1405ea874;
      }
    }
    else {
      uVar3 = FUN_1405f1c60(param_1,auVar8._0_8_,1,param_4,auVar8._0_8_);
      auVar8._8_56_ = extraout_var;
      auVar8._0_8_ = (double)extraout_XMM0_Qa;
    }
  }
  dVar23 = auVar8._0_8_;
  auVar17._16_48_ = auVar15._16_48_;
  auVar17._0_16_ = auVar8._0_16_;
  auVar15._8_56_ = auVar17._8_56_;
  auVar15._0_8_ = dVar23 * dVar23;
  if ((uVar3 & 1) == 0) {
    auVar12._16_48_ = auVar8._16_48_;
    auVar12._0_16_ = ZEXT816(0xbfe0000000000000);
    auVar8._8_56_ = auVar12._8_56_;
    auVar8._0_8_ = auVar15._0_8_ * -0.5 + 1.0 +
                   ((auVar15._0_8_ * -2.755731922398589e-07 + 2.4801587301587298e-05) *
                    auVar15._0_8_ * auVar15._0_8_ +
                   auVar15._0_8_ * -0.0013888888888888887 + 0.041666666666666664) *
                   auVar15._0_8_ * auVar15._0_8_;
  }
  else {
    auVar8._0_8_ = dVar23 + ((auVar15._0_8_ * 2.7557319223985893e-06 + -0.0001984126984126984) *
                             auVar15._0_8_ * auVar15._0_8_ +
                            auVar15._0_8_ * 0.008333333333333333 + -0.16666666666666666) *
                            dVar23 * auVar15._0_8_;
  }
LAB_1405ea874:
  if ((uVar3 + 1 & 2) != 0) {
    auVar18._16_48_ = auVar15._16_48_;
    auVar18._0_16_ = ZEXT816(0);
    auVar19._8_56_ = auVar18._8_56_;
    auVar19._0_8_ = 0.0 - auVar8._0_8_;
    auVar8._0_16_ = auVar19._0_16_;
  }
  auVar13._4_60_ = auVar8._4_60_;
  auVar13._0_4_ = (float)auVar8._0_8_;
  return auVar13._0_8_;
}



/* 1405eaac0  FUN_1405eaac0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 6, callees: 2 */

double FUN_1405eaac0(double param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar8 = (double)FUN_1405eaae0();
    return dVar8;
  }
  dVar8 = ABS(param_1);
  if ((ulonglong)dVar8 < 0x3e30000000000000) {
    if (dVar8 != 0.0) {
      FUN_1401544a0(0x20,0);
    }
    return 1.0;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar8) {
    if ((ulonglong)dVar8 < 0x7ff0000000000001) {
      FUN_1401544a0(0);
      return INFINITY;
    }
    dVar8 = (double)FUN_1405f3910();
    return dVar8;
  }
  dVar9 = param_1;
  if (dVar8 != param_1) {
    dVar9 = -param_1;
  }
  if (710.475860073944 <= dVar9) {
    dVar8 = (double)FUN_140155cb0(&DAT_14066a124,0x13,0x7ff0000000000000,3,0x11,0x22,param_1,0,1);
    return dVar8;
  }
  if (dVar9 < 20.0) {
    dVar2 = dVar9 - (double)(int)dVar9;
    dVar1 = dVar2 * dVar2;
    dVar8 = (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * 7.746188980094184e-13 +
                                                         1.605767931219399e-10) +
                                                2.5052117699413348e-08) + 2.7557319191363643e-06) +
                              0.0001984126984132424) + 0.008333333333333299) + 0.16666666666666666)
            * dVar1 * dVar2;
    dVar1 = (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * 1.1639213881721737e-11 +
                                                         2.0874434983147137e-09) +
                                                2.755733507560166e-07) + 2.4801587246062242e-05) +
                              0.0013888888888981485) + 0.04166666666666609) + 0.5) * dVar1;
    lVar4 = (longlong)(int)dVar9;
    return dVar2 * *(double *)(&DAT_1406dd580 + lVar4 * 8) +
           dVar8 * *(double *)(&DAT_1406dd580 + lVar4 * 8) +
           dVar1 * *(double *)(&DAT_1406dd7e0 + lVar4 * 8) +
           dVar2 * *(double *)(&DAT_1406dd6b0 + lVar4 * 8) +
           dVar1 * *(double *)(&DAT_1406dd910 + lVar4 * 8) +
           *(double *)(&DAT_1406dd6b0 + lVar4 * 8) * dVar8 + *(double *)(&DAT_1406dd910 + lVar4 * 8)
           + *(double *)(&DAT_1406dd7e0 + lVar4 * 8);
  }
  dVar8 = dVar9 * 46.16624130844683;
  if (dVar8 <= 0.0) {
    dVar8 = dVar8 - 0.5;
  }
  else {
    dVar8 = dVar8 + 0.5;
  }
  uVar5 = (uint)dVar8;
  uVar3 = uVar5 & 0x1f;
  dVar9 = -((double)(int)uVar5 * 0.021660849335603416) + dVar9;
  dVar8 = (double)(int)-uVar5 * 5.689487495325456e-11 + dVar9;
  iVar6 = (int)(((int)(uVar5 - uVar3) >> 0x1f & 0x1fU) + (uVar5 - uVar3)) >> 5;
  iVar7 = iVar6 + -1;
  dVar8 = *(double *)(&DAT_1406dd380 + (ulonglong)uVar3 * 8) +
          (*(double *)(&DAT_1406dd480 + (ulonglong)uVar3 * 8) +
          *(double *)(&DAT_1406dd380 + (ulonglong)uVar3 * 8)) *
          (dVar8 * dVar8 *
           (dVar8 * (dVar8 * (dVar8 * (dVar8 * 0.001388894908637772 + 0.008333367984342196) +
                             0.04166666666622608) + 0.16666666666526087) + 0.5) +
           (double)(int)-uVar5 * 5.689487495325456e-11 + dVar9) +
          *(double *)(&DAT_1406dd480 + (ulonglong)uVar3 * 8);
  if (iVar6 + 0x3fdU < 0x7fe) {
    return dVar8 * (double)((longlong)iVar7 + 0x3ff << 0x34);
  }
  return dVar8 * (double)((longlong)(iVar7 / 2) + 0x3ff << 0x34) *
         (double)((longlong)(iVar7 - iVar7 / 2) + 0x3ff << 0x34);
}



/* 1405eaae0  FUN_1405eaae0  size=961 */

/* [analysis] engine; 961 bytes, 195 instrs, 13 branches; callers: 1, callees: 3 */

double FUN_1405eaae0(void)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  undefined1 in_XMM0 [16];
  double dVar10;
  uint uVar11;
  
  uVar7 = in_XMM0._0_4_;
  uVar11 = in_XMM0._4_4_;
  uVar2 = in_XMM0._0_8_ & 0x7fffffffffffffff;
  if (uVar2 < 0x3e30000000000000) {
    if (uVar2 != 0) {
      FUN_1401544a0(0x20);
    }
    return 1.0;
  }
  if (0x7fefffffffffffff < uVar2) {
    if (uVar2 < 0x7ff0000000000001) {
      FUN_1401544a0(0);
      return INFINITY;
    }
    dVar8 = (double)FUN_140155f30();
    return dVar8;
  }
  if (uVar2 != in_XMM0._0_8_) {
    uVar11 = uVar11 ^ 0x80000000;
  }
  if ((double)CONCAT44(uVar11,uVar7) < 710.475860073944) {
    if ((double)CONCAT44(uVar11,uVar7) < 20.0) {
      lVar3 = (longlong)(int)(double)CONCAT44(uVar11,uVar7);
      dVar9 = (double)CONCAT44(uVar11,uVar7) - (double)(int)(double)CONCAT44(uVar11,uVar7);
      dVar10 = dVar9 * dVar9;
      dVar8 = ((((((dVar10 * 7.746188980094184e-13 + 1.605767931219399e-10) * dVar10 +
                  2.5052117699413348e-08) * dVar10 + 2.7557319191363643e-06) * dVar10 +
                0.0001984126984132424) * dVar10 + 0.008333333333333299) * dVar10 +
              0.16666666666666666) * dVar10 * dVar9;
      dVar10 = ((((((dVar10 * 1.1639213881721737e-11 + 2.0874434983147137e-09) * dVar10 +
                   2.755733507560166e-07) * dVar10 + 2.4801587246062242e-05) * dVar10 +
                 0.0013888888888981485) * dVar10 + 0.04166666666666609) * dVar10 + 0.5) * dVar10;
      dVar8 = *(double *)(&DAT_1406d8c10 + lVar3 * 8) * dVar8 +
              *(double *)(&DAT_1406d8e70 + lVar3 * 8) * dVar10 +
              *(double *)(&DAT_1406d8c10 + lVar3 * 8) * dVar9 +
              *(double *)(&DAT_1406d8e70 + lVar3 * 8) +
              *(double *)(&DAT_1406d8d40 + lVar3 * 8) * dVar10 +
              *(double *)(&DAT_1406d8ae0 + lVar3 * 8) * dVar8 +
              *(double *)(&DAT_1406d8ae0 + lVar3 * 8) * dVar9 +
              *(double *)(&DAT_1406d8d40 + lVar3 * 8);
    }
    else {
      dVar8 = (double)CONCAT44(uVar11,uVar7) * 46.16624130844683;
      if (dVar8 <= 0.0) {
        dVar8 = dVar8 - 0.5;
      }
      else {
        dVar8 = dVar8 + 0.5;
      }
      uVar4 = (uint)dVar8;
      uVar1 = uVar4 & 0x1f;
      dVar8 = (double)CONCAT44(uVar11,uVar7) - (double)(int)uVar4 * 0.021660849335603416;
      dVar9 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar8;
      iVar5 = (int)(((int)(uVar4 - uVar1) >> 0x1f & 0x1fU) + (uVar4 - uVar1)) >> 5;
      iVar6 = iVar5 + -1;
      dVar8 = *(double *)(&DAT_1406d88e0 + (ulonglong)uVar1 * 8) +
              (((((dVar9 * 0.001388894908637772 + 0.008333367984342196) * dVar9 +
                 0.04166666666622608) * dVar9 + 0.16666666666526087) * dVar9 + 0.5) * dVar9 * dVar9
               + (double)(int)-uVar4 * 5.689487495325456e-11 + dVar8) *
              (*(double *)(&DAT_1406d89e0 + (ulonglong)uVar1 * 8) +
              *(double *)(&DAT_1406d88e0 + (ulonglong)uVar1 * 8)) +
              *(double *)(&DAT_1406d89e0 + (ulonglong)uVar1 * 8);
      if (iVar5 + 0x3fdU < 0x7fe) {
        dVar8 = dVar8 * (double)((longlong)iVar6 + 0x3ff << 0x34);
      }
      else {
        dVar8 = dVar8 * (double)((longlong)(iVar6 / 2) + 0x3ff << 0x34) *
                (double)((longlong)(iVar6 - iVar6 / 2) + 0x3ff << 0x34);
      }
    }
  }
  else {
    dVar8 = (double)FUN_140155cb0(&DAT_14066a124,0x13,0x7ff0000000000000,3,0x11,0x22);
  }
  return dVar8;
}



/* 1405eaeb0  FUN_1405eaeb0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 1, callees: 2 */

undefined8 FUN_1405eaeb0(float param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  double dVar6;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar5 = FUN_1405eaed0();
    return uVar5;
  }
  dVar6 = (double)param_1;
  dVar2 = ABS(dVar6);
  if ((ulonglong)dVar2 < 0x3f10000000000000) {
    if (dVar2 != 0.0) {
      if (dVar6 + 1e+300 <= 1.0) goto LAB_1405f21db;
      FUN_1401544a0(0x20,0);
    }
    return SUB648(ZEXT464(0x3f800000),0);
  }
  if (0x7fefffffffffffff < (ulonglong)dVar2) {
    if ((ulonglong)dVar2 < 0x7ff0000000000001) {
      FUN_1401544a0(0);
      return SUB648(ZEXT464(0x7f800000),0);
    }
    uVar5 = FUN_1405f3930(param_1);
    return uVar5;
  }
LAB_1405f21db:
  if (dVar2 != dVar6) {
    dVar6 = -dVar6;
  }
  if (89.41598629223294 <= dVar6) {
    uVar5 = FUN_140155df0("coshf",0x13,0x7f800000,3,0x11,0x22,param_1,0,1);
    return uVar5;
  }
  if (36.12359947967774 <= dVar6) {
    dVar2 = dVar6 * 46.16624130844683;
    if (dVar2 <= 0.0) {
      dVar2 = dVar2 - 0.5;
    }
    else {
      dVar2 = dVar2 + 0.5;
    }
    uVar4 = (uint)dVar2;
    uVar3 = uVar4 & 0x1f;
    dVar6 = -((double)(int)uVar4 * 0.021660849335603416) + dVar6;
    dVar2 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar6;
    dVar6 = ((*(double *)(&DAT_1406ddb40 + (ulonglong)uVar3 * 8) +
             *(double *)(&DAT_1406dda40 + (ulonglong)uVar3 * 8)) *
             (dVar2 * dVar2 *
              (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.001388894908637772 + 0.008333367984342196) +
                                0.04166666666622608) + 0.16666666666526087) + 0.5) +
              (double)(int)-uVar4 * 5.689487495325456e-11 + dVar6) +
             *(double *)(&DAT_1406ddb40 + (ulonglong)uVar3 * 8) +
            *(double *)(&DAT_1406dda40 + (ulonglong)uVar3 * 8)) *
            (double)((longlong)
                     (((int)((uVar4 - uVar3) + ((int)(uVar4 - uVar3) >> 0x1f & 0x1fU)) >> 5) + -1) +
                     0x3ff << 0x34);
    return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
  }
  iVar1 = (int)dVar6;
  dVar6 = dVar6 - (double)iVar1;
  dVar2 = dVar6 * dVar6;
  dVar6 = (dVar2 * dVar6 *
           (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 7.746188980094184e-13 +
                                                        1.605767931219399e-10) +
                                               2.5052117699413348e-08) + 2.7557319191363643e-06) +
                             0.0001984126984132424) + 0.008333333333333299) + 0.16666666666666666) +
          dVar6) * *(double *)(&DAT_1406ddc40 + (longlong)iVar1 * 8) +
          (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.1639213881721737e-11 +
                                                                2.0874434983147137e-09) +
                                                       2.755733507560166e-07) +
                                              2.4801587246062242e-05) + 0.0013888888888981485) +
                            0.04166666666666609) + 0.5) + 1.0) *
          *(double *)(&DAT_1406ddd70 + (longlong)iVar1 * 8);
  return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
}



/* 1405eaed0  FUN_1405eaed0  size=787 */

/* [analysis] engine; 787 bytes, 167 instrs, 10 branches; text: "coshf"; callers: 1, callees: 3 */

ulonglong FUN_1405eaed0(float param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  double dVar6;
  
  dVar6 = (double)param_1;
  dVar2 = ABS(dVar6);
  if ((ulonglong)dVar2 < 0x3f10000000000000) {
    if (dVar2 != 0.0) {
      if (dVar6 + 1e+300 <= 1.0) goto LAB_1405eaf6f;
      FUN_1401544a0(0x20);
    }
    return 0x3f800000;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar2) {
    if ((ulonglong)dVar2 < 0x7ff0000000000001) {
      FUN_1401544a0(0);
      return SUB168(ZEXT416(0x7f800000),0);
    }
    uVar5 = FUN_140155f50(param_1);
    return uVar5;
  }
LAB_1405eaf6f:
  if (dVar2 != dVar6) {
    dVar6 = -dVar6;
  }
  if (89.41598629223294 <= dVar6) {
    uVar5 = FUN_140155df0("coshf",0x13,0x7f800000,3,0x11,0x22,param_1,0,1);
    return uVar5;
  }
  if (36.12359947967774 <= dVar6) {
    dVar2 = dVar6 * 46.16624130844683;
    if (dVar2 <= 0.0) {
      dVar2 = dVar2 - 0.5;
    }
    else {
      dVar2 = dVar2 + 0.5;
    }
    uVar4 = (uint)dVar2;
    uVar3 = uVar4 & 0x1f;
    dVar6 = dVar6 - (double)(int)uVar4 * 0.021660849335603416;
    dVar2 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar6;
    return (ulonglong)
           (uint)(float)(((((((dVar2 * 0.001388894908637772 + 0.008333367984342196) * dVar2 +
                             0.04166666666622608) * dVar2 + 0.16666666666526087) * dVar2 + 0.5) *
                           dVar2 * dVar2 + (double)(int)-uVar4 * 5.689487495325456e-11 + dVar6) *
                          (*(double *)(&DAT_1406d9140 + (ulonglong)uVar3 * 8) +
                          *(double *)(&DAT_1406d9040 + (ulonglong)uVar3 * 8)) +
                          *(double *)(&DAT_1406d9140 + (ulonglong)uVar3 * 8) +
                         *(double *)(&DAT_1406d9040 + (ulonglong)uVar3 * 8)) *
                        (double)((longlong)
                                 (((int)((uVar4 - uVar3) + ((int)(uVar4 - uVar3) >> 0x1f & 0x1fU))
                                  >> 5) + -1) + 0x3ff << 0x34));
  }
  iVar1 = (int)dVar6;
  dVar6 = dVar6 - (double)iVar1;
  dVar2 = dVar6 * dVar6;
  return (ulonglong)
         (uint)(float)((((((((dVar2 * 7.746188980094184e-13 + 1.605767931219399e-10) * dVar2 +
                            2.5052117699413348e-08) * dVar2 + 2.7557319191363643e-06) * dVar2 +
                          0.0001984126984132424) * dVar2 + 0.008333333333333299) * dVar2 +
                        0.16666666666666666) * dVar2 * dVar6 + dVar6) *
                       *(double *)(&DAT_1406d9240 + (longlong)iVar1 * 8) +
                      (((((((dVar2 * 1.1639213881721737e-11 + 2.0874434983147137e-09) * dVar2 +
                           2.755733507560166e-07) * dVar2 + 2.4801587246062242e-05) * dVar2 +
                         0.0013888888888981485) * dVar2 + 0.04166666666666609) * dVar2 + 0.5) *
                       dVar2 + 1.0) * *(double *)(&DAT_1406d9370 + (longlong)iVar1 * 8));
}



/* 1405eb1f0  FUN_1405eb1f0  size=183 */

/* [analysis] engine; 183 bytes, 47 instrs, 9 branches; callers: 84, callees: 1 */

double FUN_1405eb1f0(void)

{
  double dVar1;
  double dVar2;
  ulonglong uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 in_XMM0 [16];
  
  dVar4 = in_XMM0._0_8_;
  if (1 < DAT_1407599d0) {
    auVar5 = roundsd(in_XMM0,in_XMM0,9);
    return auVar5._0_8_;
  }
  dVar1 = ABS(dVar4);
  uVar3 = (ulonglong)dVar1 >> 0x34;
  dVar2 = dVar4;
  if (uVar3 < 0x433) {
    if (uVar3 < 0x3ff) {
      if (dVar1 != 0.0) {
        if (dVar4 != dVar1) {
          return -1.0;
        }
        return 0.0;
      }
    }
    else {
      dVar2 = (double)(~((1L << (0x33U - (char)uVar3 & 0x3f)) - 1U) & (ulonglong)dVar4);
      if ((dVar4 != dVar1) && (dVar2 != dVar4)) {
        dVar2 = dVar2 - 1.0;
      }
    }
  }
  else if (0x7ff0000000000000 < (ulonglong)dVar1) {
    dVar4 = (double)FUN_140155f30();
    return dVar4;
  }
  return dVar2;
}



/* 1405eb2b0  FUN_1405eb2b0  size=135 */

/* [analysis] engine; 135 bytes, 40 instrs, 9 branches; callers: 169, callees: 1 */

ulonglong FUN_1405eb2b0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 in_XMM0 [16];
  
  uVar4 = in_XMM0._0_8_;
  if (1 < DAT_1407599d0) {
    auVar5 = roundss(in_XMM0,in_XMM0,9);
    return auVar5._0_8_;
  }
  fVar3 = in_XMM0._0_4_;
  fVar1 = ABS(fVar3);
  if ((uint)fVar1 < 0x4b000000) {
    if ((uint)fVar1 < 0x3f800000) {
      if (fVar1 != 0.0) {
        if (fVar3 != fVar1) {
          return 0xbf800000;
        }
        return 0;
      }
    }
    else {
      fVar2 = (float)(-1 << (0x96U - (char)((uint)fVar1 >> 0x17) & 0x1f) & (uint)fVar3);
      uVar4 = (ulonglong)(uint)fVar2;
      if ((fVar3 != fVar1) && (fVar3 != fVar2)) {
        uVar4 = (ulonglong)(uint)(fVar2 - 1.0);
      }
    }
  }
  else if (0x7f800000 < (uint)fVar1) {
    uVar4 = FUN_140155f50(fVar3);
    return uVar4;
  }
  return uVar4;
}



/* 1405eb340  FUN_1405eb340  size=651 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 651 bytes, 132 instrs, 20 branches; callers: 37, callees: 1 */

void FUN_1405eb340(double param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  longlong lVar3;
  double dVar4;
  ushort in_FPUStatusWord;
  ulonglong uVar5;
  
  dVar2 = ABS(param_1);
  dVar4 = ABS(param_2);
  if (0x7ff0000000000000 < (ulonglong)dVar4) {
    return;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar2) {
    return;
  }
  if (dVar2 != INFINITY) {
    if (dVar4 == 0.0) {
      uVar5 = 0x7ff8000000000000;
      goto LAB_1405eb57c;
    }
    if (dVar2 == dVar4) {
      return;
    }
    if (ABS(param_1) <= ABS(param_2)) {
      return;
    }
    uVar5 = ((ulonglong)param_1 & 0x7ff0000000000000) >> 0x34;
    uVar1 = ((ulonglong)param_2 & 0x7ff0000000000000) >> 0x34;
    if (((uVar5 == 0) || (uVar1 == 0)) || (lVar3 = uVar5 - uVar1, 0x33 < lVar3)) {
LAB_1405eb520:
      do {
      } while ((in_FPUStatusWord & 0x400) == 0x400);
      return;
    }
    if (lVar3 != 0x7ff) {
      if (DAT_140807a04 != 0) {
        return;
      }
      if ((longlong)
          ((((ulonglong)(double)(longlong)(ABS(param_1) / ABS(param_2)) & 0x7ff0000000000000) >>
           0x34) + (uVar1 - 0x7fe)) < 0x3ff) {
        return;
      }
      goto LAB_1405eb520;
    }
  }
  uVar5 = (ulonglong)param_1 | (ulonglong)DAT_1406d9510;
LAB_1405eb57c:
  FUN_140155cb0(&DAT_1406d94c0,0x16,uVar5,1,8,0x21);
                    /* WARNING: Read-only address (ram,0x0001406d94d0) is written */
                    /* WARNING: Read-only address (ram,0x0001406d9510) is written */
                    /* WARNING: Read-only address (ram,0x0001406d9520) is written */
  return;
}



/* 1405eb600  FUN_1405eb600  size=512 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 512 bytes, 107 instrs, 8 branches; callers: 0, callees: 1 */

ulonglong FUN_1405eb600(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [12];
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 in_XMM0 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  
  uVar6 = in_XMM0._0_8_;
  fVar2 = in_XMM0._0_4_;
  if (0x7f7fffff < (uint)ABS(fVar2)) {
    if (fVar2 != INFINITY) {
      if (fVar2 == -INFINITY) goto LAB_1405eb7d0;
      uVar6 = (ulonglong)((uint)fVar2 | 0x400000);
    }
    return uVar6;
  }
  if (0.0 < fVar2) {
    uVar3 = (uint)fVar2 & 0x7fffff;
    uVar4 = (uint)ABS(fVar2) >> 0x17;
    if (uVar4 == 0) {
      fVar9 = (float)(uVar3 | 0x3f800000) - 1.0;
      uVar3 = (uint)fVar9 & 0x7fffff;
      iVar5 = ((uint)fVar9 >> 0x17) - 0xfd;
    }
    else {
      iVar5 = uVar4 - 0x7f;
    }
    auVar7._4_12_ = in_XMM0._4_12_;
    if (0.0625 <= ABS(fVar2 - 1.0)) {
      uVar4 = (uVar3 >> 0x10) + (uint)((uVar3 >> 0xf & 1) != 0);
      uVar6 = (ulonglong)uVar4;
      fVar2 = ((float)(uVar4 * 0x10000 | 0x3f000000) - (float)(uVar3 | 0x3f000000)) *
              *(float *)(&DAT_1406de2c0 + uVar6 * 4);
      auVar1._4_8_ = SUB128(ZEXT812(0x3e9a0000),4);
      auVar1._0_4_ = SUB124(ZEXT812(0x3e9a0000),0) * (float)iVar5 +
                     *(float *)(&DAT_1406ddea0 + uVar6 * 4) +
                     ((float)iVar5 * 0.00024874564 -
                     (fVar2 + (fVar2 * 0.33333334 + 0.5) * fVar2 * fVar2) * 0.4342945) +
                     *(float *)(&DAT_1406de0b0 + uVar6 * 4);
      return auVar1._0_8_;
    }
    auVar7._0_4_ = fVar2 - 1.0;
    fVar2 = auVar7._0_4_ / (auVar7._0_4_ + 2.0);
    fVar9 = fVar2 + fVar2;
    fVar10 = SUB164(auVar7 & _DAT_1406d96c0,0);
    fVar2 = ((fVar9 * fVar9 * 0.0125 + 0.083333336) * fVar9 * fVar9 * fVar9 - auVar7._0_4_ * fVar2)
            + (auVar7._0_4_ - fVar10);
    auVar8._4_12_ = SUB1612(auVar7 & _DAT_1406d96c0,4);
    auVar8._0_4_ = fVar10 * 0.0007007319 + fVar2 * 0.0007007319 + fVar2 * 0.43359375 +
                   fVar10 * 0.43359375;
    return auVar8._0_8_;
  }
  if (fVar2 == 0.0) {
    uVar6 = FUN_14015c750(param_1,param_2,1);
    return uVar6;
  }
LAB_1405eb7d0:
  uVar6 = FUN_14015c750(param_1,param_2,2);
  return uVar6;
}



/* 1405eb800  FUN_1405eb800  size=490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 490 bytes, 94 instrs, 9 branches; callers: 74, callees: 2 */

ulonglong FUN_1405eb800(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [64];
  undefined1 auVar6 [64];
  undefined1 auVar7 [64];
  undefined1 auVar8 [64];
  undefined1 auVar9 [64];
  undefined1 in_ZMM0 [64];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  uVar4 = in_ZMM0._0_8_;
  fVar10 = in_ZMM0._0_4_;
  auVar5._16_48_ = in_ZMM0._16_48_;
  if (DAT_140807a04 == 0) {
    if (0x7f7fffff < (uint)ABS(fVar10)) {
      if (fVar10 != INFINITY) {
        if (fVar10 == -INFINITY) goto LAB_1405eb7d0;
        uVar4 = (ulonglong)((uint)fVar10 | 0x400000);
      }
      return uVar4;
    }
    if (0.0 < fVar10) {
      uVar1 = (uint)fVar10 & 0x7fffff;
      uVar3 = (uint)ABS(fVar10) >> 0x17;
      if (uVar3 == 0) {
        fVar11 = (float)(uVar1 | 0x3f800000) - 1.0;
        uVar1 = (uint)fVar11 & 0x7fffff;
        iVar2 = ((uint)fVar11 >> 0x17) - 0xfd;
      }
      else {
        iVar2 = uVar3 - 0x7f;
      }
      auVar7._4_60_ = in_ZMM0._4_60_;
      if (0.0625 <= ABS(fVar10 - 1.0)) {
        uVar3 = (uVar1 >> 0x10) + (uint)((uVar1 >> 0xf & 1) != 0);
        uVar4 = (ulonglong)uVar3;
        fVar10 = ((float)(uVar3 * 0x10000 | 0x3f000000) - (float)(uVar1 | 0x3f000000)) *
                 *(float *)(&DAT_1406de2c0 + uVar4 * 4);
        auVar5._0_16_ = ZEXT816(0x3e9a0000);
        auVar6._4_60_ = auVar5._4_60_;
        auVar6._0_4_ = auVar5._0_4_ * (float)iVar2 + *(float *)(&DAT_1406ddea0 + uVar4 * 4) +
                       ((float)iVar2 * 0.00024874564 -
                       (fVar10 + (fVar10 * 0.33333334 + 0.5) * fVar10 * fVar10) * 0.4342945) +
                       *(float *)(&DAT_1406de0b0 + uVar4 * 4);
        return auVar6._0_8_;
      }
      auVar7._0_4_ = fVar10 - 1.0;
      fVar10 = auVar7._0_4_ / (auVar7._0_4_ + 2.0);
      fVar11 = fVar10 + fVar10;
      auVar14 = auVar7._0_16_ & _DAT_1406d96c0;
      fVar12 = auVar14._0_4_;
      fVar10 = ((fVar11 * fVar11 * 0.0125 + 0.083333336) * fVar11 * fVar11 * fVar11 -
               auVar7._0_4_ * fVar10) + (auVar7._0_4_ - fVar12);
      auVar8._16_48_ = auVar5._16_48_;
      auVar8._0_16_ = auVar14;
      auVar9._4_60_ = auVar8._4_60_;
      auVar9._0_4_ = fVar12 * 0.0007007319 + fVar10 * 0.0007007319 + fVar10 * 0.43359375 +
                     fVar12 * 0.43359375;
      return auVar9._0_8_;
    }
    if (fVar10 == 0.0) {
      uVar4 = FUN_14015c750(param_1,param_2,1);
      return uVar4;
    }
LAB_1405eb7d0:
    uVar4 = FUN_14015c750(param_1,param_2,2);
    return uVar4;
  }
  if (0x7f7fffff < (uint)ABS(fVar10)) {
    if (fVar10 != INFINITY) {
      if (fVar10 == -INFINITY) goto LAB_1405eb9c8;
      uVar4 = (ulonglong)((uint)fVar10 | 0x400000);
    }
    return uVar4;
  }
  if (0.0 < fVar10) {
    uVar1 = (uint)fVar10 & 0x7fffff;
    uVar3 = (uint)ABS(fVar10) >> 0x17;
    if (uVar3 == 0) {
      auVar14 = vpor_avx(ZEXT416(uVar1),SUB6416(ZEXT464(0x3f800000),0));
      auVar14 = ZEXT416((uint)(auVar14._0_4_ - 1.0));
      auVar15 = vpsrld_avx(auVar14,0x17);
      auVar14 = vpand_avx(auVar14,_DAT_1406d95e0);
      in_ZMM0 = ZEXT1664(auVar14);
      uVar1 = auVar14._0_4_;
      auVar14 = vpsubd_avx(auVar15,_DAT_1406d96e0);
      auVar14 = vcvtdq2ps_avx(auVar14);
      fVar10 = auVar14._0_4_;
    }
    else {
      auVar14 = vcvtdq2ps_avx(ZEXT416(uVar3 - 0x7f));
      fVar10 = auVar14._0_4_;
    }
    if (0.0625 <= ABS(in_ZMM0._0_4_ - 1.0)) {
      uVar3 = (uVar1 >> 0x10) + (uint)((uVar1 >> 0xf & 1) != 0);
      uVar4 = (ulonglong)uVar3;
      fVar11 = ((float)(uVar3 * 0x10000 | 0x3f000000) - (float)(uVar1 | 0x3f000000)) *
               *(float *)(&DAT_1406de2c0 + uVar4 * 4);
      return (ulonglong)
             (uint)(fVar10 * 0.30078125 + *(float *)(&DAT_1406ddea0 + uVar4 * 4) +
                   (fVar10 * 0.00024874564 -
                   ((fVar11 * 0.33333334 + 0.5) * fVar11 * fVar11 + fVar11) * 0.4342945) +
                   *(float *)(&DAT_1406de0b0 + uVar4 * 4));
    }
    fVar11 = in_ZMM0._0_4_ - 1.0;
    fVar12 = fVar11 / (fVar11 + 2.0);
    fVar10 = fVar12 + fVar12;
    auVar14 = vpand_avx(ZEXT416((uint)fVar11),_DAT_1406d96c0);
    fVar13 = auVar14._0_4_;
    fVar10 = (fVar10 * fVar10 * fVar10 * (fVar10 * fVar10 * 0.0125 + 0.083333336) - fVar11 * fVar12)
             + (fVar11 - fVar13);
    return (ulonglong)
           (uint)(fVar10 * 0.0007007319 + fVar13 * 0.0007007319 + fVar10 * 0.43359375 +
                 fVar13 * 0.43359375);
  }
  if (fVar10 == 0.0) {
    uVar4 = FUN_14015c750(param_1,0xff800000,1);
    return uVar4;
  }
LAB_1405eb9c8:
  uVar4 = FUN_14015c750(param_1,0xffc00000,2);
  return uVar4;
}



/* 1405eba00  FUN_1405eba00  size=850 */

/* [analysis] engine; 850 bytes, 170 instrs, 8 branches; callers: 4, callees: 2 */

double FUN_1405eba00(double param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (((ulonglong)param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    if (((ulonglong)param_1 & 0xfffffffffffff) != 0) {
      dVar4 = (double)FUN_140155f30();
      return dVar4;
    }
    if (-1 < (longlong)param_1) {
      return param_1;
    }
  }
  else {
    if (ABS(param_1) == 0.0) {
      dVar4 = (double)FUN_140155cb0(&DAT_1406d9b78,0x1a,0xfff0000000000000,2,4,0x22,param_1,0,1);
      return dVar4;
    }
    if (-1 < (longlong)param_1) {
      if ((longlong)param_1 + 0xc011f05600000000U < 0x2f88200000001) {
        param_1 = param_1 - 1.0;
        dVar4 = (double)((ulonglong)param_1 & 0xffffffff00000000);
        dVar6 = param_1 / (param_1 + 2.0);
        dVar7 = dVar6 + dVar6;
        dVar5 = dVar7 * dVar7;
        dVar5 = ((((dVar5 * 0.0004348877777076146 + 0.0022321399879194482) * dVar5 +
                  0.012500000003771751) * dVar5 + 0.08333333333333179) * dVar5 * dVar7 -
                dVar6 * param_1) + (param_1 - dVar4);
        return dVar5 * 3.2379104477823597e-06 + dVar4 * 3.2379104477823597e-06 +
               dVar5 * 1.4426918029785156 + dVar4 * 1.4426918029785156;
      }
      if ((ulonglong)param_1 < 0x10000000000000) {
        iVar3 = 0x3c;
        param_1 = (double)((ulonglong)param_1 | 0x3d0000000000000) - 2.5653355008114852e-290;
      }
      else {
        iVar3 = 0;
      }
      uVar1 = (uint)((ulonglong)param_1 >> 0x20);
      uVar2 = (uVar1 >> 0xe & 0x3f | 0x40) + (uVar1 >> 0xd & 1);
      dVar5 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3fe0000000000000) -
              (double)uVar2 * 0.0078125;
      dVar5 = dVar5 / (dVar5 * 0.5 + (double)uVar2 * 0.0078125);
      dVar4 = dVar5 * dVar5;
      dVar4 = ((dVar4 * 0.0022321981075855983 + 0.012499999997813867) * dVar4 + 0.08333333333333336)
              * dVar4 * dVar5 + dVar5 + *(double *)(&DAT_1406d9770 + (ulonglong)uVar2 * 8);
      return (double)(int)(((uVar1 >> 0x14 & 0x7ff) - iVar3) + -0x3ff) +
             *(double *)(&DAT_1406d9560 + (ulonglong)uVar2 * 2) * 1.4426918029785156 +
             dVar4 * 3.2379104477823597e-06 +
             *(double *)(&DAT_1406d9560 + (ulonglong)uVar2 * 2) * 3.2379104477823597e-06 +
             dVar4 * 1.4426918029785156;
    }
  }
  dVar4 = (double)FUN_140155cb0(&DAT_1406d9b78,0x1a,0xfff8000000000000,1,8,0x21,param_1,0,1);
  return dVar4;
}



/* 1405ebd60  FUN_1405ebd60  size=489 */

/* [analysis] engine; 489 bytes, 109 instrs, 14 branches; callers: 38, callees: 2 */

ulonglong FUN_1405ebd60(ulonglong param_1)

{
  uint uVar1;
  float fVar2;
  ulonglong uVar3;
  double dVar4;
  
  fVar2 = (float)param_1;
  if (((byte)DAT_140807a04 & 3) == 3) {
    if (fVar2 == 1.0) {
      return 0;
    }
    if (0x7effffff < (int)fVar2 - 0x800000U) {
      if ((int)fVar2 * 2 == 0) {
        uVar3 = FUN_14014f1b0(1);
        return uVar3;
      }
      if (fVar2 == INFINITY) {
        return param_1;
      }
      if (((int)fVar2 < 0) || (0xfeffffff < (uint)((int)fVar2 * 2))) {
        uVar3 = FUN_14014f210();
        return uVar3;
      }
      fVar2 = (float)((int)(fVar2 * 8388608.0) + -0xb800000);
    }
    uVar1 = (int)fVar2 + 0xc0cd0000;
    uVar3 = (ulonglong)(uVar1 >> 0x13 & 0xf);
    dVar4 = *(double *)(&DAT_1406de4d0 + uVar3 * 0x10) *
            (double)(float)((int)fVar2 - (uVar1 & 0xff800000)) - 1.0;
    dVar4 = dVar4 * dVar4 *
            (dVar4 * dVar4 * -0.36051725506874704 + dVar4 * 0.4811247078767291 + -0.7213476299867769
            ) + dVar4 * 1.4426950186867042 +
                (double)((int)uVar1 >> 0x17) + *(double *)(&DAT_1406de4d8 + uVar3 * 0x10);
    return CONCAT44((int)((ulonglong)dVar4 >> 0x20),(float)dVar4);
  }
  if (fVar2 == 1.0) {
    return 0;
  }
  if (0x7effffff < (int)fVar2 - 0x800000U) {
    if ((int)fVar2 * 2 == 0) {
      uVar3 = FUN_14014f1b0(1);
      return uVar3;
    }
    if (fVar2 == INFINITY) {
      return param_1;
    }
    if (((int)fVar2 < 0) || (0xfeffffff < (uint)((int)fVar2 * 2))) {
      uVar3 = FUN_14014f210();
      return uVar3;
    }
    fVar2 = (float)((int)(fVar2 * 8388608.0) + -0xb800000);
  }
  uVar1 = (int)fVar2 + 0xc0cd0000;
  uVar3 = (ulonglong)(uVar1 >> 0x13 & 0xf);
  dVar4 = (double)(float)((int)fVar2 - (uVar1 & 0xff800000)) *
          *(double *)(&DAT_1406de4d0 + uVar3 * 0x10) - 1.0;
  return (ulonglong)
         (uint)(float)((double)((int)uVar1 >> 0x17) + *(double *)(&DAT_1406de4d8 + uVar3 * 0x10) +
                       dVar4 * 1.4426950186867042 +
                      (dVar4 * 0.4811247078767291 + -0.7213476299867769 +
                      dVar4 * dVar4 * -0.36051725506874704) * dVar4 * dVar4);
}



/* 1405ebe70  FUN_1405ebe70  size=432 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 432 bytes, 94 instrs, 8 branches; callers: 0, callees: 1 */

ulonglong FUN_1405ebe70(undefined8 param_1,undefined8 param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 in_XMM0 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  
  uVar5 = in_XMM0._0_8_;
  fVar1 = in_XMM0._0_4_;
  if (0x7f7fffff < (uint)ABS(fVar1)) {
    if (fVar1 != INFINITY) {
      if (fVar1 == -INFINITY) goto LAB_1405ebffa;
      uVar5 = (ulonglong)((uint)fVar1 | 0x400000);
    }
    return uVar5;
  }
  if (0.0 < fVar1) {
    uVar2 = (uint)fVar1 & 0x7fffff;
    uVar3 = (uint)ABS(fVar1) >> 0x17;
    if (uVar3 == 0) {
      fVar8 = (float)(uVar2 | 0x3f800000) - 1.0;
      uVar2 = (uint)fVar8 & 0x7fffff;
      iVar4 = ((uint)fVar8 >> 0x17) - 0xfd;
    }
    else {
      iVar4 = uVar3 - 0x7f;
    }
    auVar7._4_12_ = in_XMM0._4_12_;
    if (0.0625 <= ABS(fVar1 - 1.0)) {
      uVar3 = (uVar2 >> 0x10) + (uint)((uVar2 >> 0xf & 1) != 0);
      uVar5 = (ulonglong)uVar3;
      fVar1 = ((float)(uVar3 * 0x10000 | 0x3f000000) - (float)(uVar2 | 0x3f000000)) *
              *(float *)(&DAT_1406de2c0 + uVar5 * 4);
      auVar6._4_12_ = DAT_1406d9cc0._4_12_;
      auVar6._0_4_ = (float)DAT_1406d9cc0 * (float)iVar4 + *(float *)(&DAT_1406de5f0 + uVar5 * 4) +
                     ((float)iVar4 * 3.1946183e-05 -
                     (fVar1 + (fVar1 * 0.33333334 + 0.5) * fVar1 * fVar1)) +
                     *(float *)(&DAT_1406de800 + uVar5 * 4);
      return auVar6._0_8_;
    }
    fVar1 = fVar1 - 1.0;
    fVar8 = fVar1 / (fVar1 + 2.0);
    fVar9 = fVar8 + fVar8;
    auVar7._0_4_ = fVar1 + ((fVar9 * fVar9 * 0.0125 + 0.083333336) * fVar9 * fVar9 * fVar9 -
                           fVar1 * fVar8);
    return auVar7._0_8_;
  }
  if (fVar1 == 0.0) {
    uVar5 = FUN_14015c830(param_1,param_2,1);
    return uVar5;
  }
LAB_1405ebffa:
  uVar5 = FUN_14015c830(param_1,param_2,2);
  return uVar5;
}



/* 1405ec030  FUN_1405ec030  size=441 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 441 bytes, 87 instrs, 9 branches; callers: 81, callees: 2 */

ulonglong FUN_1405ec030(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [64];
  undefined1 auVar6 [64];
  undefined1 auVar7 [64];
  undefined1 in_ZMM0 [64];
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  uVar4 = in_ZMM0._0_8_;
  fVar8 = in_ZMM0._0_4_;
  auVar5._16_48_ = in_ZMM0._16_48_;
  if (DAT_140807a04 != 0) {
    if ((uint)ABS(fVar8) < 0x7f800000) {
      if (0.0 < fVar8) {
        uVar1 = (uint)fVar8 & 0x7fffff;
        uVar3 = (uint)ABS(fVar8) >> 0x17;
        if (uVar3 == 0) {
          auVar11 = vpor_avx(ZEXT416(uVar1),_DAT_1406d9be0);
          auVar11 = ZEXT416((uint)(auVar11._0_4_ - DAT_1406d9be0));
          auVar12 = vpsrld_avx(auVar11,0x17);
          auVar11 = vpand_avx(auVar11,_DAT_1406d9c50);
          in_ZMM0 = ZEXT1664(auVar11);
          uVar1 = auVar11._0_4_;
          auVar11 = vpsubd_avx(auVar12,_DAT_1406d9c70);
          auVar11 = vcvtdq2ps_avx(auVar11);
          fVar8 = auVar11._0_4_;
        }
        else {
          auVar11 = vcvtdq2ps_avx(ZEXT416(uVar3 - 0x7f));
          fVar8 = auVar11._0_4_;
        }
        if (0.0625 <= ABS(in_ZMM0._0_4_ - 1.0)) {
          uVar3 = (uVar1 >> 0x10) + (uint)((uVar1 >> 0xf & 1) != 0);
          uVar4 = (ulonglong)uVar3;
          fVar9 = ((float)(uVar3 * 0x10000 | 0x3f000000) - (float)(uVar1 | 0x3f000000)) *
                  *(float *)(&DAT_1406de2c0 + uVar4 * 4);
          return (ulonglong)
                 (uint)(fVar8 * 0.69311523 + *(float *)(&DAT_1406de5f0 + uVar4 * 4) +
                       (fVar8 * 3.1946183e-05 - ((fVar9 * 0.33333334 + 0.5) * fVar9 * fVar9 + fVar9)
                       ) + *(float *)(&DAT_1406de800 + uVar4 * 4));
        }
        fVar9 = in_ZMM0._0_4_ - 1.0;
        fVar10 = fVar9 / (fVar9 + 2.0);
        fVar8 = fVar10 + fVar10;
        return (ulonglong)
               (uint)(fVar9 + (fVar8 * fVar8 * fVar8 * (fVar8 * fVar8 * 0.0125 + 0.083333336) -
                              fVar9 * fVar10));
      }
      if (fVar8 == 0.0) {
        uVar4 = FUN_14015c830(param_1,0xff800000,1);
        return uVar4;
      }
    }
    else {
      if (fVar8 == INFINITY) {
        return uVar4;
      }
      if (fVar8 != -INFINITY) {
        uVar4 = FUN_14015c830(param_1,(uint)fVar8 | 0x400000,3);
        return uVar4;
      }
    }
    uVar4 = FUN_14015c830(param_1,0xffc00000,2);
    return uVar4;
  }
  if (0x7f7fffff < (uint)ABS(fVar8)) {
    if (fVar8 != INFINITY) {
      if (fVar8 == -INFINITY) goto LAB_1405ebffa;
      uVar4 = (ulonglong)((uint)fVar8 | 0x400000);
    }
    return uVar4;
  }
  if (0.0 < fVar8) {
    uVar1 = (uint)fVar8 & 0x7fffff;
    uVar3 = (uint)ABS(fVar8) >> 0x17;
    if (uVar3 == 0) {
      fVar9 = (float)(uVar1 | 0x3f800000) - 1.0;
      uVar1 = (uint)fVar9 & 0x7fffff;
      iVar2 = ((uint)fVar9 >> 0x17) - 0xfd;
    }
    else {
      iVar2 = uVar3 - 0x7f;
    }
    auVar7._4_60_ = in_ZMM0._4_60_;
    if (0.0625 <= ABS(fVar8 - 1.0)) {
      uVar3 = (uVar1 >> 0x10) + (uint)((uVar1 >> 0xf & 1) != 0);
      uVar4 = (ulonglong)uVar3;
      fVar8 = ((float)(uVar3 * 0x10000 | 0x3f000000) - (float)(uVar1 | 0x3f000000)) *
              *(float *)(&DAT_1406de2c0 + uVar4 * 4);
      auVar5._0_16_ = _DAT_1406d9cc0;
      auVar6._4_60_ = auVar5._4_60_;
      auVar6._0_4_ = (float)DAT_1406d9cc0 * (float)iVar2 + *(float *)(&DAT_1406de5f0 + uVar4 * 4) +
                     ((float)iVar2 * 3.1946183e-05 -
                     (fVar8 + (fVar8 * 0.33333334 + 0.5) * fVar8 * fVar8)) +
                     *(float *)(&DAT_1406de800 + uVar4 * 4);
      return auVar6._0_8_;
    }
    fVar8 = fVar8 - 1.0;
    fVar9 = fVar8 / (fVar8 + 2.0);
    fVar10 = fVar9 + fVar9;
    auVar7._0_4_ = fVar8 + ((fVar10 * fVar10 * 0.0125 + 0.083333336) * fVar10 * fVar10 * fVar10 -
                           fVar8 * fVar9);
    return auVar7._0_8_;
  }
  if (fVar8 == 0.0) {
    uVar4 = FUN_14015c830(param_1,param_2,1);
    return uVar4;
  }
LAB_1405ebffa:
  uVar4 = FUN_14015c830(param_1,param_2,2);
  return uVar4;
}



/* 1405ec200  FUN_1405ec200  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 206, callees: 2 */

double FUN_1405ec200(double param_1)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  double dVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  double dVar11;
  undefined1 in_ZMM1 [64];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar11 = (double)FUN_1405ec220();
    return dVar11;
  }
  uVar10 = (uint)((ulonglong)param_1 >> 0x20);
  uVar8 = uVar10 >> 0x14;
  lVar9 = 0;
  dVar4 = in_ZMM1._0_8_;
  uVar2 = in_ZMM1._4_4_;
  dVar11 = param_1;
  if ((0x7fd < (uVar10 >> 0x14) - 1) || (0x7f < (uVar2 >> 0x14 & 0x7ff) - 0x3be)) {
    uVar7 = (longlong)dVar4 * 2;
    if (0xffdffffffffffffe < uVar7 - 1) {
      if ((uVar7 == 0) || (dVar11 = dVar4, param_1 == 1.0)) {
        if (0xfff0000000000000 < ((ulonglong)dVar11 ^ 0x8000000000000) * 2) goto LAB_1405f2634;
      }
      else {
        uVar1 = (longlong)param_1 * 2;
        if ((0xffe0000000000000 < uVar1) || (0xffe0000000000000 < uVar7)) {
LAB_1405f2634:
          return param_1 + dVar4;
        }
        if (uVar1 != 0x7fe0000000000000) {
          if ((uint)(uVar1 < 0x7fe0000000000000) == (uVar2 >> 0x1f ^ 1)) {
            return 0.0;
          }
          return dVar4 * dVar4;
        }
      }
      return 1.0;
    }
    if (0xffdffffffffffffe < (longlong)param_1 * 2 - 1U) {
      dVar11 = param_1 * param_1;
      if ((((((ulonglong)param_1 & 0x8000000000000000) != 0) &&
           (uVar10 = uVar2 >> 0x14 & 0x7ff, uVar10 - 0x3ff < 0x35)) &&
          (uVar7 = 1L << ((ulonglong)(0x433 - uVar10) & 0x3f), ((ulonglong)dVar4 & uVar7 - 1) == 0))
         && (((ulonglong)dVar4 & uVar7) != 0)) {
        dVar11 = -dVar11;
        lVar9 = 1;
      }
      if ((longlong)param_1 * 2 == 0) {
        if (((ulonglong)dVar4 & 0x8000000000000000) == 0) {
          return dVar11;
        }
        dVar11 = (double)FUN_14014efc0(lVar9);
        return dVar11;
      }
      if (((ulonglong)dVar4 & 0x8000000000000000) == 0) {
        return dVar11;
      }
      return 1.0 / dVar11;
    }
    if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
      uVar8 = uVar2 >> 0x14 & 0x7ff;
      if (uVar8 < 0x3ff) {
LAB_1405f27f0:
        dVar11 = (double)FUN_14014f020();
        return dVar11;
      }
      if (uVar8 < 0x434) {
        uVar7 = 1L << ((ulonglong)(0x433 - uVar8) & 0x3f);
        if (((ulonglong)dVar4 & uVar7 - 1) != 0) goto LAB_1405f27f0;
        iVar3 = 2 - (uint)((uVar7 & (ulonglong)dVar4) != 0);
      }
      else {
        iVar3 = 2;
      }
      dVar11 = ABS(param_1);
      uVar8 = uVar10 >> 0x14 & 0x7ff;
      lVar9 = 0x80000;
      if (iVar3 != 1) {
        lVar9 = 0;
      }
    }
    uVar10 = uVar2 >> 0x14 & 0x7ff;
    if (0x7f < uVar10 - 0x3be) {
      if (dVar11 == 1.0) {
        return 1.0;
      }
      if (uVar10 < 0x3be) {
        if ((ulonglong)dVar11 < 0x3ff0000000000001) {
          return 1.0 - dVar4;
        }
        return dVar4 + 1.0;
      }
      if (0x3ff0000000000000 < (ulonglong)dVar11 == uVar2 >> 0x14 < 0x800) {
        dVar11 = (double)FUN_14014f060();
        return dVar11;
      }
      dVar11 = (double)FUN_14014f0b0(0);
      return dVar11;
    }
    if (uVar8 == 0) {
      dVar11 = (double)((longlong)ABS(param_1 * 4503599627370496.0) + 0xfcc0000000000000);
    }
  }
  uVar10 = (uint)((longlong)dVar11 + 0xc0196aab00000000U >> 0x20);
  lVar5 = (ulonglong)(uVar10 >> 0xd & 0x7f) * 0x20;
  dVar16 = (double)((int)uVar10 >> 0x14);
  dVar14 = dVar16 * 0.6931471805598903 + *(double *)(&DAT_1406dea68 + lVar5);
  dVar15 = (double)((longlong)dVar11 - ((longlong)dVar11 + 0xc0196aab00000000U & 0xfff0000000000000)
                   ) * *(double *)(&DAT_1406dea58 + lVar5) + -1.0;
  dVar13 = dVar15 * -0.5 * dVar15;
  dVar11 = dVar14 + dVar15;
  dVar6 = dVar13 + dVar11;
  dVar14 = dVar13 * dVar15 *
           (dVar13 * (dVar13 * (dVar15 * 1.0000415263675542 + -1.142909628459501) +
                     dVar15 * -0.6666666663487739 + 0.7999999995323976) +
           dVar15 * 0.5000000000000007 + -0.6666666666666679) +
           dVar15 * dVar15 * -0.5 + -dVar13 +
           dVar16 * 5.497923018708371e-14 + *(double *)(&DAT_1406dea70 + lVar5) +
           (dVar14 - dVar11) + dVar15 + (dVar11 - dVar6) + dVar13;
  dVar11 = dVar14 + dVar6;
  dVar13 = dVar11 * dVar4;
  uVar10 = (uint)((ulonglong)dVar13 >> 0x34) & 0x7ff;
  if (0x3e < uVar10 - 0x3c9) {
    if (0x7fffffff < uVar10 - 0x3c9) {
      if ((int)lVar9 == 0) {
        return dVar13 + 1.0;
      }
      return -(dVar13 + 1.0);
    }
    if (0x408 < uVar10) {
      if (((ulonglong)dVar13 & 0x8000000000000000) == 0) {
        dVar11 = (double)FUN_14014f060(lVar9);
        return dVar11;
      }
      dVar11 = (double)FUN_14014f0b0();
      return dVar11;
    }
    uVar10 = 0;
  }
  dVar15 = dVar13 * 369.3299304675746 + 103079215104.5;
  uVar7 = (ulonglong)dVar15 >> 0x10;
  dVar15 = (double)(int)((ulonglong)dVar15 >> 0x10);
  dVar11 = dVar15 * 5.0411407304988844e-14 + dVar15 * -0.0027076061741126978 + dVar13 +
           dVar4 * ((dVar6 - dVar11) + dVar14) + dVar11 * dVar4 + -dVar13;
  dVar4 = dVar11 * dVar11;
  dVar6 = (double)((lVar9 + uVar7 << 0x2c) + *(longlong *)(&DAT_14066a418 + (uVar7 & 0xff) * 0x10));
  dVar11 = dVar4 * dVar4 * (dVar11 * 0.008333335853047663 + 0.04166668084093659) +
           dVar4 * (dVar11 * 0.16666666666665886 + 0.49999999999996786) +
           dVar11 + *(double *)(&DAT_14066a410 + (uVar7 & 0xff) * 0x10);
  if (uVar10 == 0) {
    if ((uVar7 & 0x80000000) == 0) {
      dVar6 = (double)FUN_14014ef50((dVar11 * (double)((longlong)dVar6 + -0x3f10000000000000) +
                                    (double)((longlong)dVar6 + -0x3f10000000000000)) *
                                    5.486124068793689e+303);
    }
    else {
      dVar6 = (double)((longlong)dVar6 + 0x3fe0000000000000);
      dVar4 = dVar6 + dVar6 * dVar11;
      if (ABS(dVar4) < 1.0) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = dVar4;
        auVar12 = vcmpsd_avx(auVar12,ZEXT816(0),1);
        auVar12 = vblendvpd_avx(ZEXT816(0x3ff0000000000000),ZEXT816(0xbff0000000000000),auVar12);
        dVar13 = auVar12._0_8_;
        dVar4 = ((dVar6 - dVar4) + dVar6 * dVar11 + (dVar13 - (dVar13 + dVar4)) + dVar4 +
                dVar13 + dVar4) - dVar13;
        if (dVar4 == 0.0) {
          dVar4 = (double)((ulonglong)dVar6 & 0x8000000000000000);
        }
      }
      dVar6 = (double)FUN_14014ef90(dVar4 * 2.2250738585072014e-308);
    }
  }
  else {
    dVar6 = dVar6 * dVar11 + dVar6;
  }
  return dVar6;
}



/* 1405ec220  FUN_1405ec220  size=2022 */

/* [analysis] engine; 2022 bytes, 422 instrs, 60 branches; callers: 1, callees: 6 */

void FUN_1405ec220(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  double dVar8;
  uint uVar9;
  double dVar10;
  undefined1 in_XMM1 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint uVar17;
  
  uVar7 = (uint)((ulonglong)param_1 >> 0x20);
  uVar2 = uVar7 >> 0x14;
  uVar9 = 0;
  dVar13 = in_XMM1._0_8_;
  uVar17 = in_XMM1._4_4_;
  dVar4 = param_1;
  if ((0x7fd < (uVar7 >> 0x14) - 1) || (0x7f < (uVar17 >> 0x14 & 0x7ff) - 0x3be)) {
    if (0xffdffffffffffffe < (longlong)dVar13 * 2 - 1U) {
      return;
    }
    if (0xffdffffffffffffe < (longlong)param_1 * 2 - 1U) {
      if ((((((ulonglong)param_1 & 0x8000000000000000) != 0) &&
           (uVar7 = uVar17 >> 0x14 & 0x7ff, uVar7 - 0x3ff < 0x35)) &&
          (uVar6 = 1L << (0x33U - (char)uVar7 & 0x3f), ((ulonglong)dVar13 & uVar6 - 1) == 0)) &&
         (((ulonglong)dVar13 & uVar6) != 0)) {
        uVar9 = 1;
      }
      if ((longlong)param_1 * 2 != 0) {
        return;
      }
      if (((ulonglong)dVar13 & 0x8000000000000000) == 0) {
        return;
      }
      FUN_14014efc0(uVar9);
      return;
    }
    if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
      uVar2 = uVar17 >> 0x14 & 0x7ff;
      if (uVar2 < 0x3ff) {
LAB_1405ec4cb:
        FUN_14014f020();
        return;
      }
      if (uVar2 < 0x434) {
        uVar6 = 1L << (0x33U - (char)uVar2 & 0x3f);
        if (((ulonglong)dVar13 & uVar6 - 1) != 0) goto LAB_1405ec4cb;
        iVar3 = 2 - (uint)((uVar6 & (ulonglong)dVar13) != 0);
      }
      else {
        iVar3 = 2;
      }
      dVar4 = ABS(param_1);
      uVar2 = uVar7 >> 0x14 & 0x7ff;
      uVar9 = 0x80000;
      if (iVar3 != 1) {
        uVar9 = 0;
      }
    }
    uVar7 = uVar17 >> 0x14 & 0x7ff;
    if (0x7f < uVar7 - 0x3be) {
      if (dVar4 == 1.0) {
        return;
      }
      if (uVar7 < 0x3be) {
        return;
      }
      if (0x3ff0000000000000 < (ulonglong)dVar4 == uVar17 >> 0x14 < 0x800) {
        FUN_14014f060();
        return;
      }
      FUN_14014f0b0(0);
      return;
    }
    if (uVar2 == 0) {
      dVar4 = (double)((longlong)ABS(param_1 * 4503599627370496.0) + 0xfcc0000000000000);
    }
  }
  uVar17 = 0x3ff00000;
  dVar8 = (double)((longlong)dVar4 - ((longlong)dVar4 + 0xc0196aab00000000U & 0xfff0000000000000));
  uVar7 = (uint)((longlong)dVar4 + 0xc0196aab00000000U >> 0x20);
  lVar5 = (ulonglong)(uVar7 >> 0xd & 0x7f) * 0x20;
  dVar14 = (double)((int)uVar7 >> 0x14);
  dVar4 = (double)((longlong)dVar8 + 0x80000000U & 0xffffffff00000000);
  dVar16 = (dVar8 - dVar4) * *(double *)(&DAT_1406dea58 + lVar5);
  dVar11 = dVar4 * *(double *)(&DAT_1406dea58 + lVar5) - 1.0;
  dVar4 = dVar14 * 0.6931471805598903 + *(double *)(&DAT_1406dea68 + lVar5);
  dVar8 = dVar16 + dVar11;
  dVar12 = dVar4 + dVar8;
  dVar15 = dVar11 * -0.5 * dVar11;
  dVar1 = dVar15 + dVar12;
  dVar10 = dVar8 * -0.5 * dVar8;
  dVar4 = (((dVar8 * 1.0000415263675542 + -1.142909628459501) * dVar10 +
           dVar8 * -0.6666666663487739 + 0.7999999995323976) * dVar10 +
          dVar8 * 0.5000000000000007 + -0.6666666666666679) * dVar10 * dVar8 +
          dVar14 * 5.497923018708371e-14 + *(double *)(&DAT_1406dea70 + lVar5) +
          (dVar4 - dVar12) + dVar8 + (dVar11 * -0.5 + dVar8 * -0.5) * dVar16 +
          (dVar12 - dVar1) + dVar15;
  dVar12 = dVar4 + dVar1;
  dVar8 = (double)((ulonglong)dVar12 & 0xfffffffff8000000);
  dVar14 = (double)(CONCAT44((int)((ulonglong)dVar8 >> 0x20),SUB84(dVar12,0)) & 0xfffffffff8000000)
           * (double)((ulonglong)dVar13 & 0xfffffffff8000000);
  uVar7 = (uint)((ulonglong)dVar14 >> 0x34) & 0x7ff;
  if (0x3e < uVar7 - 0x3c9) {
    if (0x7fffffff < uVar7 - 0x3c9) {
      return;
    }
    if (0x408 < uVar7) {
      if (((ulonglong)dVar14 & 0x8000000000000000) == 0) {
        FUN_14014f060(uVar9);
        return;
      }
      FUN_14014f0b0();
      return;
    }
    uVar7 = 0;
  }
  dVar10 = dVar14 * 369.3299304675746 + 103079215104.5;
  uVar6 = (ulonglong)dVar10 >> 0x10;
  dVar10 = (double)(int)((ulonglong)dVar10 >> 0x10);
  lVar5 = (uVar9 + uVar6 << 0x2c) + *(longlong *)(&DAT_14066a418 + (uVar6 & 0xff) * 0x10);
  dVar13 = dVar10 * -0.0027076061741126978 + dVar14 + dVar10 * 5.0411407304988844e-14 +
           ((dVar1 - dVar12) + dVar4 + (dVar12 - dVar8)) * dVar13 +
           (dVar13 - (double)((ulonglong)dVar13 & 0xfffffffff8000000)) * dVar8;
  dVar4 = dVar13 * dVar13;
  dVar4 = (dVar13 * 0.16666666666665886 + 0.49999999999996786) * dVar4 +
          *(double *)(&DAT_14066a410 + (uVar6 & 0xff) * 0x10) + dVar13 +
          (dVar13 * 0.008333335853047663 + 0.04166668084093659) * dVar4 * dVar4;
  if (uVar7 == 0) {
    if ((uVar6 & 0x80000000) == 0) {
      FUN_14014ef50(((double)(lVar5 + -0x3f10000000000000) * dVar4 +
                    (double)(lVar5 + -0x3f10000000000000)) * 5.486124068793689e+303);
    }
    else {
      dVar13 = (double)(lVar5 + 0x3fe0000000000000);
      dVar4 = dVar13 * dVar4;
      dVar8 = dVar13 + dVar4;
      if (ABS(dVar8) < 1.0) {
        if (dVar8 < 0.0) {
          uVar17 = 0xbff00000;
        }
        dVar12 = (double)((ulonglong)uVar17 << 0x20) + dVar8;
        dVar8 = ((dVar13 - dVar8) + dVar4 + ((double)((ulonglong)uVar17 << 0x20) - dVar12) + dVar8 +
                dVar12) - (double)((ulonglong)uVar17 << 0x20);
        if (dVar8 == 0.0) {
          dVar8 = (double)((ulonglong)dVar13 & 0x8000000000000000);
        }
      }
      FUN_14014ef90(lVar5,uVar6,dVar8 * 2.2250738585072014e-308);
    }
  }
  return;
}



/* 1405eca10  FUN_1405eca10  size=3443 */

/* WARNING: Removing unreachable block (ram,0x0001405ecedf) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3443 bytes, 736 instrs, 91 branches; callers: 270, callees: 1 */

ulonglong FUN_1405eca10(undefined8 param_1,double param_2,undefined8 param_3)

{
  undefined1 auVar1 [60];
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 auVar8 [16];
  undefined1 in_ZMM0 [64];
  undefined4 uVar12;
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  ulonglong uVar7;
  undefined1 auVar11 [64];
  float fVar13;
  double dVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar19 [64];
  undefined1 auVar18 [64];
  undefined1 auVar17 [64];
  float fVar20;
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar26 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar27 [64];
  undefined1 auVar28 [16];
  double dVar29;
  undefined1 auVar30 [16];
  double dVar31;
  
  fVar20 = in_ZMM0._0_4_;
  auVar11._16_48_ = in_ZMM0._16_48_;
  auVar23 = in_ZMM2._0_16_;
  if (DAT_140807a04 != 0) {
    auVar16 = vpunpckldq_avx(in_ZMM1._0_16_,in_ZMM0._0_16_);
    auVar24 = (undefined1  [16])0x0;
    uVar7 = 0;
    fVar13 = auVar16._0_4_;
    fVar2 = ABS(fVar13);
    fVar3 = ABS(fVar20);
    uVar15 = auVar16._0_8_;
    if ((uint)fVar2 < 0x7f800000) {
      if ((uint)fVar2 < 0x3f800001) {
        if (fVar2 == 0.0) {
          if ((0x7f800000 < (uint)fVar3) && ((uint)fVar3 < 0x7fc00000)) {
            uVar7 = FUN_1405f2c70(fVar3,(uint)fVar3 | 0x400000,(uint)fVar3 | 0x400000,3);
            return uVar7;
          }
          goto LAB_1405ed6e0;
        }
        if (fVar13 == 1.0) {
          if ((uint)fVar3 < 0x7f800001) {
            return in_ZMM0._0_8_;
          }
          uVar7 = FUN_1405f2c70(fVar3,(uint)fVar20 | 0x400000,(uint)fVar20 | 0x400000,3);
          return uVar7;
        }
      }
      if ((uint)fVar3 < 0x7f800000) {
        auVar25 = vcvtps2pd_avx(auVar16);
        auVar11 = ZEXT1664(auVar25);
        if ((int)fVar20 < 0x3f880000) {
          if ((int)fVar20 < 1) {
            if (fVar3 == 0.0) {
              fVar2 = fVar13;
              if ((int)fVar13 < 0) {
                fVar2 = INFINITY;
              }
              iVar5 = 0;
              if ((int)fVar13 < 0) {
                iVar5 = 0x7f800000;
              }
              if (0 < (int)fVar13) {
                fVar2 = 0.0;
              }
              uVar7 = (ulonglong)((uint)fVar13 & 0x7f800000);
              if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
                auVar23 = vroundss_avx(auVar23,auVar16,8);
                if (auVar23._0_4_ == fVar13) {
                  uVar7 = (ulonglong)(CONCAT14(auVar23._0_4_ < fVar13,(int)ROUND(fVar13)) >> 1);
                  if (((int)ROUND(fVar13) & 1U) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (uint)fVar20 & 0x80000000;
                  }
                }
                else {
                  uVar4 = 0;
                }
              }
              else {
                uVar4 = 0;
              }
              if (iVar5 == 0) {
                return (ulonglong)(uVar4 | (uint)fVar2);
              }
              uVar7 = FUN_1405f2c70(uVar4 | (uint)fVar2,uVar15,uVar7,2);
              return uVar7;
            }
            if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
              auVar23 = vroundss_avx(auVar23,auVar16,8);
              if (auVar23._0_4_ != fVar13) {
                uVar7 = FUN_1405f2c70(fVar3,0xffc00000,0xffc00000,6);
                return uVar7;
              }
              if (((int)ROUND(fVar13) & 1U) != 0) {
                auVar24 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          uVar7 = auVar24._0_8_;
          auVar23 = vpshufd_avx(auVar25,0xee);
          dVar14 = auVar23._0_8_ - 1.0;
          param_2 = ABS(dVar14);
          if ((ulonglong)param_2 < 0x3fb0000000000000) {
            vpshufd_avx(auVar24,0x44);
            dVar29 = dVar14 / (dVar14 + 2.0);
            dVar21 = dVar29 + dVar29;
            dVar31 = dVar21 * dVar21;
            auVar23._8_8_ = 0;
            auVar23._0_8_ = dVar31;
            auVar23 = vpshufd_avx(auVar23,0x44);
            auVar16._8_8_ = 0;
            auVar16._0_8_ = dVar31 * dVar31 * dVar21 * dVar31;
            auVar24._8_8_ = 0;
            auVar24._0_8_ = dVar21 * dVar31;
            auVar16 = vunpcklpd_avx(auVar24,auVar16);
            auVar25._0_8_ =
                 auVar16._0_8_ * (auVar23._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar25._8_8_ =
                 auVar16._8_8_ * (auVar23._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar23 = vpshufd_avx(auVar25,0xee);
            auVar30._8_8_ = 0;
            auVar30._0_8_ = dVar29 * dVar14;
            auVar16 = vpshufd_avx(auVar30,0xee);
            uVar7 = auVar16._0_8_;
            dVar14 = dVar14 + ((auVar23._0_8_ + auVar25._0_8_) - dVar29 * dVar14);
            goto LAB_1405ecb0e;
          }
        }
        auVar23 = vpshufd_avx(auVar25,0xee);
        auVar23 = vpand_avx(auVar23,_DAT_1406d9e10);
        uVar4 = (auVar23._4_4_ >> 0xc) + (uint)((auVar23._0_8_ >> 0x2b & 1) != 0);
        auVar16 = vpor_avx(auVar23,_DAT_1406d9df0);
        auVar23 = vpshufd_avx(auVar16,0xee);
        auVar23 = vpsrlq_avx(auVar23,0x34);
        auVar23 = vpsubq_avx(auVar23,_DAT_1406d9e00);
        auVar23 = vcvtdq2pd_avx(auVar23);
        dVar14 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - auVar16._0_8_) *
                 *(double *)(&DAT_140671700 + (ulonglong)uVar4 * 8);
        dVar14 = dVar14 * (dVar14 * (dVar14 * 0.3333333333333333 + 0.5) + 1.0);
        dVar21 = auVar25._0_8_ *
                 ((auVar23._0_8_ * 0.6931471805599453 +
                  *(double *)(&DAT_1406d9e20 + (ulonglong)uVar4 * 8)) - dVar14);
        if (88.72283935546875 < dVar21) {
          uVar7 = FUN_1405f2c70(&DAT_1406d9e20,0x7f800000,SUB648(ZEXT464(0x7f800000),0) | uVar7,9);
          return uVar7;
        }
        if (-103.2789306640625 < dVar21) {
          auVar26._0_8_ = dVar21 * 92.33248261689366;
          auVar26._8_8_ = 0;
          auVar16 = vcvtpd2dq_avx(auVar26);
          auVar23 = vcvtdq2pd_avx(auVar16);
          dVar21 = -(auVar23._0_8_ * 0.010830424696249145) + dVar21;
          auVar8._0_8_ = *(double *)(&DAT_1406700d0 + (ulonglong)(auVar16._0_4_ & 0x3f) * 8) *
                         dVar21 * (dVar21 * (dVar21 * 0.16666666666666666 + 0.5) + 1.0) +
                         *(double *)(&DAT_1406700d0 + (ulonglong)(auVar16._0_4_ & 0x3f) * 8);
          auVar8._8_8_ = 0;
          auVar23 = vpsrad_avx(auVar16,6);
          auVar23 = vpsllq_avx(auVar23,0x34);
          auVar23 = vpaddq_avx(auVar23,auVar8);
          return CONCAT44((int)((ulonglong)auVar8._0_8_ >> 0x20),(float)auVar23._0_8_) | uVar7;
        }
        uVar7 = FUN_1405f2c70(&DAT_1406d9e20,dVar14,uVar7,7);
        return uVar7;
      }
      if (fVar2 == 0.0) goto LAB_1405ed6e0;
      if (fVar20 == INFINITY) {
        if ((int)fVar13 < 0) {
          return 0;
        }
        goto LAB_1405ed740;
      }
      if (fVar20 == -INFINITY) {
        fVar20 = fVar13;
        if ((int)fVar13 < 0) {
          fVar20 = 0.0;
        }
        if (0 < (int)fVar13) {
          fVar20 = INFINITY;
        }
        uVar4 = 0x80000000;
        if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
          auVar23 = vroundss_avx(auVar23,auVar16,8);
          if (auVar23._0_4_ == fVar13) {
            if (((int)ROUND(fVar13) & 1U) == 0) {
              uVar4 = 0;
            }
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0;
        }
        return (ulonglong)(uVar4 | (uint)fVar20);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar2) {
        if (0x7f800000 < (uint)fVar3) {
          if (fVar20 == -NAN) {
            uVar7 = FUN_1405f2c70(0x7fc00000,uVar15,(uint)fVar13 | 0x400000,5);
            return uVar7;
          }
          uVar7 = FUN_1405f2c70((uint)fVar20 | 0x400000,uVar15,(uint)fVar20 | 0x400000,5);
          return uVar7;
        }
        if (fVar20 != 1.0) {
          uVar7 = FUN_1405f2c70(uVar15,uVar15,(uint)fVar13 | 0x400000,4);
          return uVar7;
        }
        if ((uint)fVar2 < 0x7fc00000) {
          uVar7 = FUN_1405f2c70(0x3f800000,0x3f800000,0x3f800000,4);
          return uVar7;
        }
LAB_1405ed6e0:
        return SUB648(ZEXT464(0x3f800000),0);
      }
      if ((uint)fVar3 < 0x7f800001) {
        if (fVar3 == 1.0) {
          return SUB648(ZEXT464(0x3f800000),0);
        }
        if ((int)fVar13 < 0) {
          uVar4 = 0;
          if ((uint)fVar3 < 0x3f800000) {
            uVar4 = 0x7f800000;
          }
          return (ulonglong)uVar4;
        }
        if ((uint)fVar3 < 0x3f800000) {
          return 0;
        }
LAB_1405ed740:
        return SUB648(ZEXT464(0x7f800000),0);
      }
    }
    uVar7 = FUN_1405f2c70((uint)fVar20 | 0x400000,uVar15,(uint)fVar20 | 0x400000,3);
    return uVar7;
  }
  auVar19._16_48_ = in_ZMM1._16_48_;
  auVar19._0_12_ = in_ZMM1._0_12_;
  auVar19._12_4_ = in_ZMM0._4_4_;
  auVar18._12_52_ = auVar19._12_52_;
  auVar18._0_8_ = in_ZMM1._0_8_;
  auVar18._8_4_ = in_ZMM1._4_4_;
  auVar17._8_56_ = auVar18._8_56_;
  fVar13 = in_ZMM1._0_4_;
  auVar17._0_8_ = CONCAT44(fVar20,fVar13);
  uVar7 = 0;
  fVar2 = ABS(fVar13);
  fVar3 = ABS(fVar20);
  auVar16 = auVar17._0_16_;
  if (0x7f7fffff < (uint)fVar2) {
    if (0x7f800000 < (uint)fVar2) {
      if (0x7f800000 < (uint)fVar3) {
        if (fVar20 == -NAN) {
          uVar7 = FUN_1405f2c70(0x7fc00000,auVar17._0_8_,param_3,5);
          return uVar7;
        }
        uVar7 = FUN_1405f2c70((uint)fVar20 | 0x400000,auVar17._0_8_,param_3,5);
        return uVar7;
      }
      if (fVar20 != 1.0) {
        uVar7 = FUN_1405f2c70(fVar3,auVar17._0_8_,param_3,4);
        return uVar7;
      }
      if ((uint)fVar2 < 0x7fc00000) {
        uVar7 = FUN_1405f2c70(0x3f800000,0x3f800000,param_3,4);
        return uVar7;
      }
LAB_1405ed000:
      return SUB168(ZEXT416(0x3f800000),0);
    }
    if ((uint)fVar3 < 0x7f800001) {
      if (fVar3 == 1.0) {
        return SUB168(ZEXT416(0x3f800000),0);
      }
      if ((int)fVar13 < 0) {
        if (fVar3 != 0.0) {
          uVar4 = 0;
          if ((uint)fVar3 < 0x3f800000) {
            uVar4 = 0x7f800000;
          }
                    /* WARNING: Read-only address (ram,0x0001406d9df0) is written */
                    /* WARNING: Read-only address (ram,0x0001406d9e00) is written */
                    /* WARNING: Read-only address (ram,0x0001406d9e10) is written */
          return (ulonglong)uVar4;
        }
      }
      else if ((uint)fVar3 < 0x3f800000) {
        return 0;
      }
LAB_1405ed060:
      return SUB168(ZEXT416(0x7f800000),0);
    }
LAB_1405ed080:
    uVar7 = FUN_1405f2c70((uint)fVar20 | 0x400000,auVar17._0_8_,param_3,3);
    return uVar7;
  }
  if ((uint)fVar2 < 0x3f800001) {
    if (fVar2 == 0.0) {
      if ((0x7f800000 < (uint)fVar3) && ((uint)fVar3 < 0x7fc00000)) {
        uVar7 = FUN_1405f2c70(fVar3,(uint)fVar3 | 0x400000,param_3,3);
        return uVar7;
      }
      goto LAB_1405ed000;
    }
    param_2 = (double)(auVar18._0_8_ & 0xffffffff);
    if (fVar13 == 1.0) {
      if ((uint)ABS(fVar20) < 0x7f800001) {
        return in_ZMM0._0_8_;
      }
      uVar7 = FUN_1405f2c70(fVar3,(uint)fVar20 | 0x400000,param_3,3);
      return uVar7;
    }
  }
  if (0x7f7fffff < (uint)fVar3) {
    if (fVar2 == 0.0) goto LAB_1405ed000;
    if (fVar20 == INFINITY) {
      if ((int)fVar13 < 0) {
        return 0;
      }
      goto LAB_1405ed060;
    }
    if (fVar20 == -INFINITY) {
      fVar20 = fVar13;
      if ((int)fVar13 < 0) {
        fVar20 = 0.0;
      }
      if (0 < (int)fVar13) {
        fVar20 = INFINITY;
      }
      uVar4 = 0x80000000;
      if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
        if (DAT_1407599d0 < 2) {
          fVar2 = (float)(int)ROUND(fVar13);
        }
        else {
          auVar23 = roundss(auVar23,auVar16,8);
          fVar2 = auVar23._0_4_;
        }
        if (fVar2 == fVar13) {
          if (((int)ROUND(fVar13) & 1U) == 0) {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
      }
      return (ulonglong)(uVar4 | (uint)fVar20);
    }
    goto LAB_1405ed080;
  }
  auVar11._0_8_ = (double)fVar13;
  auVar11._8_8_ = (double)fVar20;
  uVar12 = (undefined4)((ulonglong)auVar11._8_8_ >> 0x20);
  if ((int)fVar20 < 0x3f880000) {
    if ((int)fVar20 < 1) {
      if (fVar3 == 0.0) {
        fVar2 = fVar13;
        if ((int)fVar13 < 0) {
          fVar2 = INFINITY;
        }
        iVar5 = 0;
        if ((int)fVar13 < 0) {
          iVar5 = 0x7f800000;
        }
        if (0 < (int)fVar13) {
          fVar2 = 0.0;
        }
        uVar7 = (ulonglong)((uint)fVar13 & 0x7f800000);
        if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
          if (DAT_1407599d0 < 2) {
            uVar7 = (ulonglong)(uint)(int)ROUND(fVar13);
            fVar3 = (float)(int)ROUND(fVar13);
          }
          else {
            auVar23 = roundss(auVar23,auVar16,8);
            fVar3 = auVar23._0_4_;
          }
          if (fVar3 == fVar13) {
            uVar7 = (ulonglong)(CONCAT14(fVar3 < fVar13,(int)ROUND(fVar13)) >> 1);
            if (((int)ROUND(fVar13) & 1U) == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = (uint)fVar20 & 0x80000000;
            }
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0;
        }
        uVar6 = (ulonglong)(uVar4 | (uint)fVar2);
        if (iVar5 != 0) {
          uVar6 = FUN_1405f2c70(uVar4 | (uint)fVar2,auVar17._0_8_,uVar7,2);
        }
                    /* WARNING: Read-only address (ram,0x0001406d9df0) is written */
                    /* WARNING: Read-only address (ram,0x0001406d9e00) is written */
                    /* WARNING: Read-only address (ram,0x0001406d9e10) is written */
        return uVar6;
      }
      if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
        if (DAT_1407599d0 < 2) {
          fVar20 = (float)(int)ROUND(fVar13);
        }
        else {
          auVar23 = roundss(auVar23,auVar16,8);
          fVar20 = auVar23._0_4_;
        }
        if (fVar20 != fVar13) {
          uVar7 = FUN_1405f2c70(fVar3,0xffc00000,param_3,6);
          return uVar7;
        }
        if (((int)ROUND(fVar13) & 1U) != 0) {
          uVar7 = 0x80000000;
        }
      }
    }
    auVar27._8_4_ = SUB84(auVar11._8_8_,0);
    auVar27._0_8_ = auVar11._8_8_;
    auVar27._16_48_ = in_ZMM3._16_48_;
    auVar27._12_4_ = uVar12;
    in_ZMM3._8_56_ = auVar27._8_56_;
    in_ZMM3._0_8_ = auVar11._8_8_ - 1.0;
    param_2 = ABS(in_ZMM3._0_8_);
    if ((ulonglong)param_2 < 0x3fb0000000000000) {
      dVar31 = in_ZMM3._0_8_ / (in_ZMM3._0_8_ + 2.0);
      dVar21 = dVar31 + dVar31;
      dVar14 = dVar21 * dVar21;
      auVar28._8_4_ = SUB84(dVar14,0);
      auVar28._0_8_ = dVar14;
      auVar28._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
      dVar14 = in_ZMM3._0_8_ +
               ((dVar21 * dVar14 * (dVar14 * 0.012500000003771751 + 0.08333333333333179) +
                dVar14 * dVar14 * dVar21 * dVar14 *
                (auVar28._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
               dVar31 * in_ZMM3._0_8_);
      goto LAB_1405ecb0e;
    }
  }
  auVar22._8_4_ = SUB84(auVar11._8_8_,0);
  auVar22._0_8_ = auVar11._8_8_;
  auVar22._12_4_ = uVar12;
  auVar22 = auVar22 & _DAT_1406d9e10;
  uVar4 = (auVar22._4_4_ >> 0xc) + (uint)((auVar22._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = in_ZMM3._8_56_;
  auVar1._0_4_ = SUB164(auVar22 | _DAT_1406d9df0,0xc);
  dVar14 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - SUB168(auVar22 | _DAT_1406d9df0,0)) *
           *(double *)(&DAT_140671700 + (ulonglong)uVar4 * 8);
  dVar14 = ((double)(int)(((auVar1._0_8_ & 0xffffffff) >> 0x14) - 0x3ff) * 0.6931471805599453 +
           *(double *)(&DAT_1406d9e20 + (ulonglong)uVar4 * 8)) -
           (dVar14 * dVar14 * (dVar14 * 0.3333333333333333 + 0.5) + dVar14);
LAB_1405ecb0e:
  auVar9._8_56_ = auVar11._8_56_;
  dVar14 = auVar11._0_8_ * dVar14;
  if (88.72283935546875 < dVar14) {
    uVar7 = FUN_1405f2c70(dVar14,0x7f800000,param_3,9);
    return uVar7;
  }
  if (-103.2789306640625 < dVar14) {
    uVar4 = (uint)(dVar14 * 92.33248261689366);
    dVar14 = dVar14 - (double)(int)uVar4 * 0.010830424696249145;
    auVar9._0_8_ = (dVar14 * dVar14 * (dVar14 * 0.16666666666666666 + 0.5) + dVar14) *
                   *(double *)(&DAT_1406700d0 + (ulonglong)(uVar4 & 0x3f) * 8) +
                   *(double *)(&DAT_1406700d0 + (ulonglong)(uVar4 & 0x3f) * 8);
    auVar10._4_60_ = auVar9._4_60_;
    auVar10._0_4_ =
         (float)(double)(((ulonglong)(uint)((int)uVar4 >> 6) << 0x34) + (longlong)auVar9._0_8_);
    return auVar10._0_8_ | uVar7;
  }
  uVar7 = FUN_1405f2c70(dVar14,param_2,param_3,7);
  return uVar7;
}



/* 1405ed8d0  FUN_1405ed8d0  size=1277 */

/* [analysis] engine; 1277 bytes, 251 instrs, 19 branches; callers: 208, callees: 4 */

double FUN_1405ed8d0(double param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  double extraout_XMM0_Qa_01;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (DAT_140807a04 == 0) {
    dVar2 = ABS(param_1);
    if ((ulonglong)dVar2 < 0x3fe921fb54442d18) {
      if ((longlong)dVar2 < 0x3e40000000000001) {
        return param_1;
      }
      dVar2 = param_1 * param_1;
      dVar5 = param_1 + param_1 * dVar2 *
                        (((dVar2 * 1.5918144304485914e-10 + -2.5051132068021698e-08) * dVar2 +
                         2.7557316103728802e-06) * dVar2 * dVar2 * dVar2 +
                        (dVar2 * -0.00019841269836761127 + 0.00833333333333095) * dVar2 +
                        -0.16666666666666666);
    }
    else {
      if ((ulonglong)dVar2 < 0x411e848000000000) {
        uVar4 = (uint)(dVar2 * 0.6366197723675814 + 0.5);
        dVar6 = (double)(int)uVar4;
        dVar7 = dVar2 - dVar6 * 1.5707963267341256;
        param_2 = dVar6 * 6.077100506506192e-11;
        dVar5 = dVar7 - param_2;
        dVar8 = dVar7;
        if (0xf < (longlong)(((ulonglong)dVar2 >> 0x34) - ((ulonglong)ABS(dVar5) >> 0x34))) {
          dVar8 = dVar7 - dVar6 * 6.077100506303966e-11;
          param_2 = dVar6 * 2.0222662487959506e-21 -
                    ((dVar7 - dVar8) - dVar6 * 6.077100506303966e-11);
          dVar5 = dVar8 - param_2;
        }
        param_2 = (dVar8 - dVar5) - param_2;
      }
      else {
        if (0x7fefffffffffffff < (ulonglong)dVar2) {
          dVar2 = (double)FUN_1405f1a50();
          return dVar2;
        }
        uVar4 = FUN_1405f1520();
        dVar5 = extraout_XMM0_Qa;
      }
      dVar2 = dVar5 * dVar5;
      if ((uVar4 & 1) == 0) {
        dVar5 = param_2 + (dVar5 * dVar2 *
                           (((dVar2 * 1.5918144304485914e-10 + -2.5051132068021698e-08) * dVar2 +
                            2.7557316103728802e-06) * dVar2 * dVar2 * dVar2 +
                           (dVar2 * -0.00019841269836761127 + 0.00833333333333095) * dVar2 +
                           -0.16666666666666666) - dVar2 * 0.5 * param_2) + dVar5;
      }
      else {
        dVar5 = (((dVar2 * 2.4801587298767044e-05 + -0.0013888888888887398) * dVar2 +
                  0.041666666666666664 +
                 ((dVar2 * -1.138263981623609e-11 + 2.0876146382372144e-09) * dVar2 +
                 -2.755731727234489e-07) * dVar2 * dVar2 * dVar2) * dVar2 * dVar2 +
                ((((dVar2 * 0.5 - 1.0) + 1.0) - dVar2 * 0.5) - param_2 * dVar5)) -
                (dVar2 * 0.5 - 1.0);
      }
      uVar3 = (uint)((ulonglong)param_1 >> 0x3f);
      if ((uVar4 >> 1 & uVar3) == 0 && (~(uVar4 >> 1) & ~uVar3 & 1) == 0) {
        dVar5 = 0.0 - dVar5;
      }
    }
    return dVar5;
  }
  dVar2 = ABS(param_1);
  if (0x3fe921fb54442d17 < (ulonglong)dVar2) {
    if (0x7fefffffffffffff < (ulonglong)dVar2) {
      dVar2 = (double)FUN_1405f1a50();
      return dVar2;
    }
    if ((ulonglong)dVar2 < 0x417312d000000000) {
      uVar4 = FUN_1405f1920(dVar2);
      dVar2 = extraout_XMM0_Qa_00;
    }
    else {
      uVar4 = FUN_1405f1730();
      dVar2 = extraout_XMM0_Qa_01;
    }
    dVar5 = dVar2 * dVar2;
    if ((uVar4 & 1) == 0) {
      dVar2 = dVar2 - (-(dVar2 * dVar5 * -0.16666666666666666) +
                      (dVar5 * (param_2 * 0.5 -
                               dVar2 * dVar5 *
                               (dVar5 * (dVar5 * (dVar5 * (dVar5 * 1.5918144304485914e-10 +
                                                          -2.5051132068021698e-08) +
                                                 2.7557316103728802e-06) + -0.00019841269836761127)
                               + 0.00833333333333095)) - param_2));
    }
    else {
      dVar8 = 1.0 - dVar5 * 0.5;
      dVar2 = dVar5 * dVar5 *
              (dVar5 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * -1.138263981623609e-11 +
                                                  2.0876146382372144e-09) + -2.755731727234489e-07)
                                + 2.4801587298767044e-05) + -0.0013888888888887398) +
              0.041666666666666664) + -(dVar2 * param_2) + ((1.0 - dVar8) - dVar5 * 0.5) + dVar8;
    }
    uVar1 = 0;
    if ((uVar4 >> 1 & 1) != 0) {
      uVar1 = 0x8000000000000000;
    }
    return (double)((ulonglong)dVar2 ^ uVar1 ^ (ulonglong)param_1 & 0x8000000000000000);
  }
  if (0x3f1fffffffffffff < (ulonglong)dVar2) {
    dVar2 = param_1 * param_1;
    return param_1 * dVar2 *
           (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.5918144304485914e-10 +
                                               -2.5051132068021698e-08) + 2.7557316103728802e-06) +
                             -0.00019841269836761127) + 0.00833333333333095) + -0.16666666666666666)
           + param_1;
  }
  if ((ulonglong)dVar2 < 0x3e40000000000000) {
    return param_1;
  }
  return -(param_1 * param_1 * param_1 * 0.16666666666666666) + param_1;
}



/* 1405ede40  FUN_1405ede40  size=803 */

/* [analysis] engine; 803 bytes, 174 instrs, 19 branches; callers: 0, callees: 2 */

undefined8 FUN_1405ede40(undefined8 param_1)

{
  float fVar1;
  ulonglong uVar2;
  double dVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint local_38 [2];
  undefined1 local_30 [48];
  
  fVar1 = ABS((float)param_1);
  if (0x7f7fffff < (uint)fVar1) {
    uVar6 = FUN_1405f1b20();
    return uVar6;
  }
  dVar7 = (double)(float)param_1;
  dVar3 = ABS(dVar7);
  if ((uint)fVar1 < 0x3f490fdc) {
    if ((uint)fVar1 < 0x3c000000) {
      if ((uint)fVar1 < 0x39000000) {
        return param_1;
      }
      dVar7 = dVar7 - dVar7 * dVar7 * dVar7 * 0.16666666666666666;
    }
    else {
      dVar3 = dVar7 * dVar7;
      dVar7 = dVar7 + ((dVar3 * 2.7557319223985893e-06 + -0.0001984126984126984) * dVar3 * dVar3 +
                      dVar3 * 0.008333333333333333 + -0.16666666666666666) * dVar7 * dVar3;
    }
    goto LAB_1405ee196;
  }
  bVar5 = dVar7 != dVar3;
  if (bVar5) {
    dVar7 = 0.0 - dVar7;
  }
  if ((uint)fVar1 < 0x4b742400) {
    local_38[0] = (uint)(dVar7 * 0.6366197723675814 + 0.5);
    dVar8 = (double)(int)local_38[0];
    dVar9 = dVar7 - dVar8 * 1.5707963267341256;
    dVar7 = dVar9 - dVar8 * 6.077100506506192e-11;
    uVar2 = (ulonglong)ABS(dVar7) >> 0x34;
    if (0xf < (longlong)(((ulonglong)dVar3 >> 0x34) - uVar2)) {
      dVar7 = dVar9 - dVar8 * 6.077100506303966e-11;
      dVar7 = dVar7 - (dVar8 * 2.0222662487959506e-21 -
                      ((dVar9 - dVar7) - dVar8 * 6.077100506303966e-11));
    }
    if (0x3f1 < uVar2) goto LAB_1405ee0be;
    if (uVar2 < 0x3df) {
      if ((local_38[0] & 1) != 0) {
        dVar7 = 1.0;
      }
    }
    else if ((local_38[0] & 1) == 0) {
      dVar7 = dVar7 - dVar7 * 0.16666666666666666 * dVar7 * dVar7;
    }
    else {
      dVar7 = 1.0 - dVar7 * dVar7 * 0.5;
    }
  }
  else {
    dVar7 = (double)__remainder_piby2d2f_forC(dVar7,local_30,local_38);
LAB_1405ee0be:
    dVar3 = dVar7 * dVar7;
    if ((local_38[0] & 1) == 0) {
      dVar7 = dVar7 + ((dVar3 * 2.7557319223985893e-06 + -0.0001984126984126984) * dVar3 * dVar3 +
                      dVar3 * 0.008333333333333333 + -0.16666666666666666) * dVar7 * dVar3;
    }
    else {
      dVar7 = dVar3 * -0.5 + 1.0 +
              ((dVar3 * -2.755731922398589e-07 + 2.4801587301587298e-05) * dVar3 * dVar3 +
              dVar3 * -0.0013888888888888887 + 0.041666666666666664) * dVar3 * dVar3;
    }
  }
  uVar4 = (uint)bVar5;
  if ((local_38[0] >> 1 & uVar4) == 0 && (~(local_38[0] >> 1) & ~uVar4 & 1) == 0) {
    dVar7 = 0.0 - dVar7;
  }
LAB_1405ee196:
  return CONCAT44((int)((ulonglong)dVar7 >> 0x20),(float)dVar7);
}



/* 1405ee1b0  FUN_1405ee1b0  size=785 */

/* [analysis] engine; 785 bytes, 168 instrs, 16 branches; callers: 112, callees: 2 */

undefined8 FUN_1405ee1b0(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  sbyte sVar12;
  byte bVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  double dVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  float fVar23;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar24;
  undefined1 auVar27 [64];
  undefined1 auVar28 [64];
  undefined1 auVar29 [64];
  undefined1 auVar30 [64];
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined1 extraout_var [56];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 in_ZMM0 [64];
  double dVar38;
  undefined1 auVar39 [64];
  undefined1 in_ZMM2 [64];
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 in_ZMM4 [64];
  double dVar43;
  uint auStack_38 [2];
  undefined1 auStack_30 [48];
  
  fVar23 = in_ZMM0._0_4_;
  auVar41._16_48_ = in_ZMM4._16_48_;
  auVar29._16_48_ = in_ZMM0._16_48_;
  if (DAT_140807a04 != 0) {
    fVar9 = ABS(fVar23);
    if (0x7f7fffff < (uint)fVar9) {
      uVar24 = FUN_1405f1b20();
      return uVar24;
    }
    dVar43 = (double)fVar23;
    dVar18 = ABS(dVar43);
    if ((uint)fVar9 < 0x3f490fdc) {
      if ((uint)fVar9 < 0x3c000000) {
        if ((uint)fVar9 < 0x39000000) {
          return in_ZMM0._0_8_;
        }
        auVar25._0_8_ = -(dVar43 * dVar43 * dVar43 * 0.16666666666666666) + dVar43;
        auVar25._8_8_ = 0;
      }
      else {
        dVar18 = dVar43 * dVar43;
        auVar25._8_8_ = in_ZMM0._8_8_;
        auVar25._0_8_ =
             (dVar18 * (dVar18 * (dVar18 * 2.7557319223985893e-06 + -0.0001984126984126984) +
                       0.008333333333333333) + -0.16666666666666666) * dVar43 * dVar18 + dVar43;
      }
    }
    else {
      if ((uint)fVar9 < 0x4b800456) {
        auVar7 = vpmovsxdq_avx(ZEXT416((uint)(int)(dVar18 * 0.6366197723675814 + 0.5)));
        auVar40._0_8_ = auVar7._0_8_ & 3;
        auVar40._8_8_ = auVar7._8_8_ & 3;
        auVar7 = vshufps_avx(auVar7,auVar7,8);
        auVar7 = vcvtdq2pd_avx(auVar7);
        dVar18 = (-(auVar7._0_8_ * 1.5707963267341256) + dVar18) -
                 auVar7._0_8_ * 6.077100506506192e-11;
      }
      else {
        uVar22 = ((ulonglong)dVar18 >> 0x34) - 0x3ff;
        lVar19 = -((uVar22 >> 3) - 0x86);
        uVar14 = (ulonglong)dVar43 & 0xfffffffffffff | 0x10000000000000;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulonglong *)(&DAT_1406dfa60 + lVar19);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar14;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = SUB168(auVar7 * auVar4,8);
        uVar10 = SUB168(auVar7 * auVar4,0);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulonglong *)(&UNK_1406dfa68 + lVar19);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar14;
        uVar22 = uVar22 & 7;
        auVar8 = auVar2 * auVar5 + auVar8;
        uVar11 = auVar8._0_8_;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulonglong *)(&UNK_1406dfa70 + lVar19);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar14;
        uVar20 = auVar8._8_8_ + SUB168(auVar3 * auVar6,0);
        uVar17 = 0;
        bVar13 = (byte)(0x36 - uVar22) & 0x3f;
        uVar14 = uVar20 >> bVar13;
        bVar1 = (bool)(((0x36 - uVar22 & 0x3f) != 0) * ((uVar20 >> bVar13 - 1 & 1) != 0));
        if (bVar1) {
          uVar20 = ~uVar20;
          uVar11 = ~uVar11;
          uVar10 = ~uVar10;
          uVar17 = 0x8000000000000000;
        }
        auVar40 = ZEXT416((int)uVar14 + (uint)bVar1 & 3);
        sVar12 = (char)uVar22 + 10;
        uVar14 = (uVar20 << sVar12) >> sVar12;
        lVar15 = uVar22 - 0x36;
        lVar19 = 0x3f;
        if (uVar14 != 0) {
          for (; uVar14 >> lVar19 == 0; lVar19 = lVar19 + -1) {
          }
        }
        uVar20 = uVar11;
        if (uVar14 == 0) {
          lVar19 = 0x3f;
          if (uVar11 != 0) {
            for (; uVar11 >> lVar19 == 0; lVar19 = lVar19 + -1) {
            }
          }
          lVar15 = uVar22 - 0x76;
          uVar20 = uVar10;
          uVar14 = uVar11;
        }
        lVar16 = lVar19 + -0x34;
        if (lVar16 < 0) {
          bVar13 = -(byte)lVar16;
          uVar14 = uVar14 << (bVar13 & 0x3f) | uVar20 >> (-(bVar13 - 0x40) & 0x3f);
        }
        else if (lVar16 != 0) {
          uVar14 = uVar14 >> ((byte)lVar16 & 0x3f);
        }
        dVar18 = (double)(uVar14 & 0xffefffffffffffff | uVar17 | lVar15 + lVar19 + 0x3ff << 0x34) *
                 1.5707963267948966;
      }
      uVar10 = auVar40._0_8_;
      if ((uVar10 & 1) == 1) {
        uVar11 = 0x3ff0000000000000;
        dVar18 = dVar18 * dVar18;
        dVar18 = (dVar18 * (dVar18 * (dVar18 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                           -0.0013888888888888887) + 0.041666666666666664) * dVar18 * dVar18 +
                 dVar18 * -0.5 + 1.0;
      }
      else {
        dVar38 = dVar18 * dVar18;
        dVar18 = (dVar38 * (dVar38 * (dVar38 * 2.7557319223985893e-06 + -0.0001984126984126984) +
                           0.008333333333333333) + -0.16666666666666666) * dVar18 * dVar38 + dVar18;
        uVar11 = 0;
      }
      auVar25._0_8_ =
           (double)(~(ulonglong)dVar43 & 0x8000000000000000 ^
                   (ulonglong)dVar18 ^
                   ~-(ulonglong)(uVar10 == 2 || uVar10 == 3) & 0x8000000000000000);
      auVar25._8_8_ =
           ~in_ZMM0._8_8_ & 0x8000000000000000 ^
           uVar11 ^ ~-(ulonglong)(auVar40._8_8_ == 2 || auVar40._8_8_ == 3) & 0x8000000000000000;
    }
    auVar26._0_4_ = (float)auVar25._0_8_;
    auVar26._4_12_ = auVar25._4_12_;
    return auVar26._0_8_;
  }
  auVar30._16_48_ = in_ZMM2._16_48_;
  auVar30._0_16_ = ZEXT816(0);
  fVar9 = ABS(fVar23);
  if (0x7f7fffff < (uint)fVar9) {
    uVar24 = FUN_1405f1b20();
    return uVar24;
  }
  auVar27._8_56_ = in_ZMM0._8_56_;
  auVar27._0_8_ = (double)fVar23;
  dVar18 = ABS(auVar27._0_8_);
  auVar39._8_56_ = auVar30._8_56_;
  if ((uint)fVar9 < 0x3f490fdc) {
    if ((uint)fVar9 < 0x3c000000) {
      if ((uint)fVar9 < 0x39000000) {
        return in_ZMM0._0_8_;
      }
      auVar28._0_8_ =
           auVar27._0_8_ - auVar27._0_8_ * auVar27._0_8_ * auVar27._0_8_ * 0.16666666666666666;
      auVar28._8_56_ = auVar27._8_56_;
    }
    else {
      dVar18 = auVar27._0_8_ * auVar27._0_8_;
      auVar28._0_8_ =
           auVar27._0_8_ +
           ((dVar18 * 2.7557319223985893e-06 + -0.0001984126984126984) * dVar18 * dVar18 +
           dVar18 * 0.008333333333333333 + -0.16666666666666666) * auVar27._0_8_ * dVar18;
      auVar28._8_56_ = auVar27._8_56_;
    }
    goto LAB_1405ee196;
  }
  auVar30 = auVar27;
  if (auVar27._0_8_ != dVar18) {
    auVar39._0_8_ = 0.0 - auVar27._0_8_;
    auVar29._0_16_ = auVar39._0_16_;
    auVar30 = auVar29;
  }
  dVar43 = auVar30._0_8_;
  if ((uint)fVar9 < 0x4b742400) {
    auVar41._0_16_ = auVar30._0_16_;
    auStack_38[0] = (uint)(dVar43 * 0.6366197723675814 + 0.5);
    auVar31._16_48_ = auVar30._16_48_;
    dVar38 = (double)(int)auStack_38[0];
    auVar42._8_56_ = auVar41._8_56_;
    auVar42._0_8_ = dVar43 - dVar38 * 1.5707963267341256;
    auVar31._0_16_ = auVar42._0_16_;
    auVar32._8_56_ = auVar31._8_56_;
    auVar32._0_8_ = auVar42._0_8_ - dVar38 * 6.077100506506192e-11;
    uVar10 = (ulonglong)ABS(auVar32._0_8_) >> 0x34;
    if (0xf < (longlong)(((ulonglong)dVar18 >> 0x34) - uVar10)) {
      dVar43 = auVar42._0_8_ - dVar38 * 6.077100506303966e-11;
      auVar33._8_8_ = auVar30._8_8_;
      auVar33._0_8_ = dVar43;
      auVar33._16_48_ = auVar31._16_48_;
      auVar32._8_56_ = auVar33._8_56_;
      auVar32._0_8_ =
           dVar43 - (dVar38 * 2.0222662487959506e-21 -
                    ((auVar42._0_8_ - dVar43) - dVar38 * 6.077100506303966e-11));
    }
    if (0x3f1 < uVar10) goto LAB_1405ee0be;
    auVar34._16_48_ = auVar32._16_48_;
    if (uVar10 < 0x3df) {
      if ((auStack_38[0] & 1) != 0) {
        auVar32._0_16_ = ZEXT816(0x3ff0000000000000);
        auVar32._16_48_ = auVar34._16_48_;
      }
    }
    else {
      dVar43 = auVar32._0_8_;
      if ((auStack_38[0] & 1) == 0) {
        auVar32._0_8_ = dVar43 - dVar43 * 0.16666666666666666 * dVar43 * dVar43;
      }
      else {
        auVar34._0_16_ = ZEXT816(0x3ff0000000000000);
        auVar32._8_56_ = auVar34._8_56_;
        auVar32._0_8_ = 1.0 - dVar43 * dVar43 * 0.5;
      }
    }
  }
  else {
    auVar32._0_8_ = (double)__remainder_piby2d2f_forC(dVar43,auStack_30,auStack_38);
    auVar32._8_56_ = extraout_var;
LAB_1405ee0be:
    dVar43 = auVar32._0_8_;
    dVar38 = dVar43 * dVar43;
    if ((auStack_38[0] & 1) == 0) {
      auVar32._0_8_ =
           dVar43 + ((dVar38 * 2.7557319223985893e-06 + -0.0001984126984126984) * dVar38 * dVar38 +
                    dVar38 * 0.008333333333333333 + -0.16666666666666666) * dVar43 * dVar38;
    }
    else {
      auVar35._16_48_ = auVar32._16_48_;
      auVar35._0_16_ = ZEXT816(0xbfe0000000000000);
      auVar32._8_56_ = auVar35._8_56_;
      auVar32._0_8_ =
           dVar38 * -0.5 + 1.0 +
           ((dVar38 * -2.755731922398589e-07 + 2.4801587301587298e-05) * dVar38 * dVar38 +
           dVar38 * -0.0013888888888888887 + 0.041666666666666664) * dVar38 * dVar38;
    }
  }
  uVar21 = (uint)(auVar27._0_8_ != dVar18);
  auVar28 = auVar32;
  if ((auStack_38[0] >> 1 & uVar21) == 0 && (~(auStack_38[0] >> 1) & ~uVar21 & 1) == 0) {
    auVar36._16_48_ = auVar32._16_48_;
    auVar36._0_16_ = ZEXT816(0);
    auVar28._8_56_ = auVar36._8_56_;
    auVar28._0_8_ = 0.0 - auVar32._0_8_;
  }
LAB_1405ee196:
  auVar37._4_60_ = auVar28._4_60_;
  auVar37._0_4_ = (float)auVar28._0_8_;
  return auVar37._0_8_;
}



/* 1405ee500  FUN_1405ee500  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 7, callees: 2 */

double FUN_1405ee500(double param_1)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar10 = (double)FUN_1405ee520();
    return dVar10;
  }
  dVar10 = ABS(param_1);
  if ((ulonglong)dVar10 < 0x3e30000000000000) {
    if (dVar10 != 0.0) {
      FUN_1401544a0(0x20);
    }
    return param_1;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar10) {
    if ((ulonglong)dVar10 < 0x7ff0000000000001) {
      return param_1 + param_1;
    }
    dVar10 = (double)FUN_1405f3910();
    return dVar10;
  }
  bVar9 = dVar10 != param_1;
  dVar10 = param_1;
  if (bVar9) {
    dVar10 = -param_1;
  }
  if (710.475860073944 <= dVar10) {
    if (bVar9) {
      dVar10 = (double)FUN_140155cb0(&DAT_14066a11c,0x1f,0xfff0000000000000,3,1,0x22,param_1,0,1);
      return dVar10;
    }
    dVar10 = (double)FUN_140155cb0(&DAT_14066a11c,0x1f,0x7ff0000000000000,3,1,0x22,param_1,0,1);
    return dVar10;
  }
  if (dVar10 < 36.12359947967774) {
    dVar2 = dVar10 - (double)(int)dVar10;
    dVar11 = dVar2 * dVar2;
    dVar1 = (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 1.1639213881721737e-11 +
                                                              2.0874434983147137e-09) +
                                                    2.755733507560166e-07) + 2.4801587246062242e-05)
                                + 0.0013888888888981485) + 0.04166666666666609) + 0.5) * dVar11;
    dVar4 = (double)((ulonglong)dVar2 & 0xfffffffff8000000);
    lVar5 = (longlong)(int)dVar10;
    dVar10 = dVar11 * dVar2 *
             (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 7.746188980094184e-13 +
                                                               1.605767931219399e-10) +
                                                     2.5052117699413348e-08) +
                                           2.7557319191363643e-06) + 0.0001984126984132424) +
                       0.008333333333333299) + 0.16666666666666666) + (dVar2 - dVar4);
    dVar10 = dVar4 * *(double *)(&DAT_1406e0010 + lVar5 * 8) +
             dVar1 * *(double *)(&DAT_1406dfdb0 + lVar5 * 8) +
             dVar10 * *(double *)(&DAT_1406e0010 + lVar5 * 8) +
             dVar4 * *(double *)(&DAT_1406e0140 + lVar5 * 8) +
             dVar10 * *(double *)(&DAT_1406e0140 + lVar5 * 8) +
             *(double *)(&DAT_1406dfee0 + lVar5 * 8) * dVar1 +
             *(double *)(&DAT_1406dfee0 + lVar5 * 8) + *(double *)(&DAT_1406dfdb0 + lVar5 * 8);
  }
  else {
    dVar11 = dVar10 * 46.16624130844683;
    if (dVar11 <= 0.0) {
      dVar11 = dVar11 - 0.5;
    }
    else {
      dVar11 = dVar11 + 0.5;
    }
    uVar6 = (uint)dVar11;
    uVar3 = uVar6 & 0x1f;
    dVar10 = -((double)(int)uVar6 * 0.021660849335603416) + dVar10;
    dVar11 = (double)(int)-uVar6 * 5.689487495325456e-11 + dVar10;
    iVar7 = (int)(((int)(uVar6 - uVar3) >> 0x1f & 0x1fU) + (uVar6 - uVar3)) >> 5;
    iVar8 = iVar7 + -1;
    dVar10 = *(double *)(&DAT_1406dfbb0 + (ulonglong)uVar3 * 8) +
             (*(double *)(&DAT_1406dfcb0 + (ulonglong)uVar3 * 8) +
             *(double *)(&DAT_1406dfbb0 + (ulonglong)uVar3 * 8)) *
             (dVar11 * dVar11 *
              (dVar11 * (dVar11 * (dVar11 * (dVar11 * 0.001388894908637772 + 0.008333367984342196) +
                                  0.04166666666622608) + 0.16666666666526087) + 0.5) +
              (double)(int)-uVar6 * 5.689487495325456e-11 + dVar10) +
             *(double *)(&DAT_1406dfcb0 + (ulonglong)uVar3 * 8);
    if (iVar7 + 0x3fdU < 0x7fe) {
      dVar10 = dVar10 * (double)((longlong)iVar8 + 0x3ff << 0x34);
    }
    else {
      dVar10 = dVar10 * (double)((longlong)(iVar8 / 2) + 0x3ff << 0x34) *
               (double)((longlong)(iVar8 - iVar8 / 2) + 0x3ff << 0x34);
    }
  }
  if (bVar9) {
    dVar10 = -dVar10;
  }
  return dVar10;
}



/* 1405ee520  FUN_1405ee520  size=1038 */

/* [analysis] engine; 1038 bytes, 214 instrs, 14 branches; callers: 1, callees: 3 */

void FUN_1405ee520(double param_1)

{
  double dVar1;
  bool bVar2;
  
  dVar1 = ABS(param_1);
  if ((ulonglong)dVar1 < 0x3e30000000000000) {
    if (dVar1 != 0.0) {
      FUN_1401544a0(0x20);
      return;
    }
  }
  else {
    if (0x7fefffffffffffff < (ulonglong)dVar1) {
      if ((ulonglong)dVar1 < 0x7ff0000000000001) {
        return;
      }
      FUN_140155f30();
      return;
    }
    bVar2 = dVar1 != param_1;
    if (bVar2) {
      param_1 = -param_1;
    }
    if (710.475860073944 <= param_1) {
      if (bVar2) {
        FUN_140155cb0(&DAT_14066a11c,0x1f,0xfff0000000000000,3,1,0x22);
        return;
      }
      FUN_140155cb0(&DAT_14066a11c,0x1f,0x7ff0000000000000,3,1,0x22);
      return;
    }
  }
  return;
}



/* 1405ee930  FUN_1405ee930  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 1, callees: 2 */

ulonglong FUN_1405ee930(ulonglong param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    uVar7 = FUN_1405ee950();
    return uVar7;
  }
  fVar6 = (float)param_1;
  dVar9 = (double)fVar6;
  dVar2 = ABS(dVar9);
  if ((ulonglong)dVar2 < 0x3f10000000000000) {
    if (dVar2 != 0.0) {
      FUN_1401544a0(0x20);
    }
    return param_1;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar2) {
    if ((ulonglong)dVar2 < 0x7ff0000000000001) {
      return (ulonglong)(uint)(fVar6 + fVar6);
    }
    uVar7 = FUN_1405f3930(param_1 & 0xffffffff);
    return uVar7;
  }
  bVar5 = dVar2 != dVar9;
  if (bVar5) {
    dVar9 = -dVar9;
  }
  if (89.41598629223294 <= dVar9) {
    if (bVar5) {
      uVar7 = FUN_140155df0("sinhf",0x1f,0xff800000,3,1,0x22,fVar6,0,1);
      return uVar7;
    }
    uVar7 = FUN_140155df0("sinhf",0x1f,0x7f800000,3,1,0x22,fVar6,0,1);
    return uVar7;
  }
  if (dVar9 < 36.12359947967774) {
    iVar1 = (int)dVar9;
    dVar9 = dVar9 - (double)iVar1;
    dVar2 = dVar9 * dVar9;
    dVar9 = (dVar2 * dVar9 *
             (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 7.746188980094184e-13 +
                                                          1.605767931219399e-10) +
                                                 2.5052117699413348e-08) + 2.7557319191363643e-06) +
                               0.0001984126984132424) + 0.008333333333333299) + 0.16666666666666666)
            + dVar9) * *(double *)(&DAT_1406e05a0 + (longlong)iVar1 * 8) +
            (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 1.1639213881721737e-11 +
                                                                  2.0874434983147137e-09) +
                                                         2.755733507560166e-07) +
                                                2.4801587246062242e-05) + 0.0013888888888981485) +
                              0.04166666666666609) + 0.5) + 1.0) *
            *(double *)(&DAT_1406e0470 + (longlong)iVar1 * 8);
  }
  else {
    dVar2 = dVar9 * 46.16624130844683;
    if (dVar2 <= 0.0) {
      dVar2 = dVar2 - 0.5;
    }
    else {
      dVar2 = dVar2 + 0.5;
    }
    uVar4 = (uint)dVar2;
    uVar3 = uVar4 & 0x1f;
    dVar9 = -((double)(int)uVar4 * 0.021660849335603416) + dVar9;
    dVar2 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar9;
    dVar9 = ((*(double *)(&DAT_1406e0370 + (ulonglong)uVar3 * 8) +
             *(double *)(&DAT_1406e0270 + (ulonglong)uVar3 * 8)) *
             (dVar2 * dVar2 *
              (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.001388894908637772 + 0.008333367984342196) +
                                0.04166666666622608) + 0.16666666666526087) + 0.5) +
              (double)(int)-uVar4 * 5.689487495325456e-11 + dVar9) +
             *(double *)(&DAT_1406e0370 + (ulonglong)uVar3 * 8) +
            *(double *)(&DAT_1406e0270 + (ulonglong)uVar3 * 8)) *
            (double)((longlong)
                     (((int)((uVar4 - uVar3) + ((int)(uVar4 - uVar3) >> 0x1f & 0x1fU)) >> 5) + -1) +
                     0x3ff << 0x34);
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar9;
  if (bVar5) {
    auVar10._0_8_ = -dVar9;
    auVar10._8_8_ = 0x8000000000000000;
  }
  auVar8._0_4_ = (float)auVar10._0_8_;
  auVar8._4_12_ = auVar10._4_12_;
  return auVar8._0_8_;
}



/* 1405ee950  FUN_1405ee950  size=835 */

/* [analysis] engine; 835 bytes, 178 instrs, 12 branches; text: "sinhf"; callers: 1, callees: 3 */

void FUN_1405ee950(float param_1)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  
  dVar1 = (double)param_1;
  dVar2 = ABS(dVar1);
  if ((ulonglong)dVar2 < 0x3f10000000000000) {
    if (dVar2 != 0.0) {
      FUN_1401544a0(0x20);
      return;
    }
  }
  else {
    if (0x7fefffffffffffff < (ulonglong)dVar2) {
      if ((ulonglong)dVar2 < 0x7ff0000000000001) {
        return;
      }
      FUN_140155f50(param_1);
      return;
    }
    bVar3 = dVar2 != dVar1;
    if (bVar3) {
      dVar1 = -dVar1;
    }
    if (89.41598629223294 <= dVar1) {
      if (bVar3) {
        FUN_140155df0("sinhf",0x1f,0xff800000,3,1,0x22,param_1,0,1);
        return;
      }
      FUN_140155df0("sinhf",0x1f,0x7f800000,3,1,0x22,param_1,0,1);
      return;
    }
  }
  return;
}



/* 1405eeca0  FUN_1405eeca0  size=155 */

/* [analysis] engine; 155 bytes, 38 instrs, 4 branches; text: "sqrtf"; callers: 275, callees: 2 */

float FUN_1405eeca0(float param_1)

{
  float fVar1;
  
  if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    if (((uint)param_1 & 0x7fffff) != 0) {
      fVar1 = (float)FUN_140155f50(param_1);
      return fVar1;
    }
    if ((int)param_1 < 0) goto LAB_1405eecd7;
  }
  if (-1 < (int)param_1 || ABS(param_1) == 0.0) {
    return SQRT(param_1);
  }
LAB_1405eecd7:
  fVar1 = (float)FUN_140155df0("sqrtf",5,0xffc00000,1,8,0x21,param_1,0,1);
  return fVar1;
}



/* 1405eed40  FUN_1405eed40  size=1354 */

/* [analysis] engine; 1354 bytes, 263 instrs, 36 branches; callers: 42, callees: 5 */

double FUN_1405eed40(double param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  uint uVar3;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  double dVar4;
  double dVar5;
  
  if (DAT_140807a04 == 0) {
    dVar2 = ABS(param_1);
    if (0x3fe921fb54442d18 < (ulonglong)dVar2) {
      if (0x7fefffffffffffff < (ulonglong)dVar2) {
        dVar2 = (double)FUN_1405f1bb0();
        return dVar2;
      }
      if (500000.0 <= ABS(param_1)) {
        FUN_1405f1520();
      }
      uVar3 = (uint)(dVar2 != param_1);
      dVar2 = (double)FUN_1405ef300();
      if (uVar3 != 0) {
        dVar2 = -dVar2;
      }
      return dVar2;
    }
    if ((ulonglong)dVar2 < 0x3f20000000000000) {
      if (0x3e3fffffffffffff < (ulonglong)dVar2) {
        return param_1 * param_1 * param_1 * 0.3333333333333333 + param_1;
      }
    }
    else {
      param_1 = (double)FUN_1405ef300();
    }
    return param_1;
  }
  dVar2 = ABS(param_1);
  if ((ulonglong)dVar2 < 0x3fe921fb54442d18) {
    dVar5 = 0.0;
    if ((ulonglong)dVar2 < 0x3fe5c28f5c28f5c4) {
      if ((ulonglong)dVar2 < 0x3e40000000000000) {
        return param_1;
      }
    }
    else if (param_1 < 0.0) {
      dVar5 = -1.0;
      param_1 = param_1 + 0.7853981633974483 + 3.0616169978683824e-17;
    }
    else {
      dVar5 = 1.0;
      param_1 = (0.7853981633974483 - param_1) + 3.0616169978683824e-17;
    }
    dVar2 = param_1 * param_1;
    param_1 = param_1 * ((dVar2 * (dVar2 * 0.0002240444485370221 + -0.022934508005756565) +
                         0.3723791597597922) /
                        (dVar2 * (dVar2 * (dVar2 * -0.00023237149408856356 + 0.026065662039864542) +
                                 -0.5156585157290311) + 1.1171374792793767)) * dVar2 + param_1;
    if (dVar5 != 0.0) {
      param_1 = (-((param_1 / (param_1 + 1.0)) * 2.0) + 1.0) * dVar5;
    }
    return param_1;
  }
  if (0x7fefffffffffffff < (ulonglong)dVar2) {
    dVar2 = (double)FUN_1405f1bb0();
    return dVar2;
  }
  if ((ulonglong)dVar2 < 0x417312d000000000) {
    uVar1 = FUN_1405f1920(dVar2);
    dVar2 = extraout_XMM0_Qa;
  }
  else {
    uVar1 = FUN_1405f1730();
    dVar2 = extraout_XMM0_Qa_00;
  }
  dVar5 = 0.0;
  if (dVar2 <= 0.68) {
    if (dVar2 < -0.68) {
      dVar5 = -1.0;
      dVar2 = dVar2 + 0.7853981633974483 + param_2 + 3.0616169978683824e-17;
      param_2 = 0.0;
    }
  }
  else {
    dVar5 = 1.0;
    dVar2 = (0.7853981633974483 - dVar2) + (3.0616169978683824e-17 - param_2);
    param_2 = 0.0;
  }
  dVar4 = param_2 * dVar2 * 2.0 + dVar2 * dVar2;
  param_2 = dVar2 * ((dVar4 * (dVar4 * 0.0002240444485370221 + -0.022934508005756565) +
                     0.3723791597597922) /
                    (dVar4 * (dVar4 * (dVar4 * -0.00023237149408856356 + 0.026065662039864542) +
                             -0.5156585157290311) + 1.1171374792793767)) * dVar4 + param_2;
  dVar4 = dVar2 + param_2;
  if (dVar5 == 0.0) {
    if ((uVar1 & 1) != 0) {
      dVar5 = (double)((ulonglong)(-1.0 / dVar4) & 0xffffffff00000000);
      dVar4 = (-1.0 / dVar4) *
              ((param_2 - ((double)((ulonglong)dVar4 & 0xffffffff00000000) - dVar2)) * dVar5 +
              dVar5 * (double)((ulonglong)dVar4 & 0xffffffff00000000) + 1.0) + dVar5;
    }
  }
  else if ((uVar1 & 1) == 0) {
    dVar4 = (-((dVar4 / (dVar4 + 1.0)) * 2.0) + 1.0) * dVar5;
  }
  else {
    dVar4 = ((dVar4 / (dVar4 - 1.0)) * 2.0 - 1.0) * dVar5;
  }
  return (double)((ulonglong)dVar4 ^ (ulonglong)param_1 & 0x8000000000000000);
}



/* 1405ef300  FUN_1405ef300  size=472 */

/* [analysis] engine; 472 bytes, 107 instrs, 6 branches; callers: 2, callees: 0 */

double FUN_1405ef300(double param_1,double param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  iVar1 = 0;
  if (param_1 <= 0.68) {
    if (param_1 < -0.68) {
      iVar1 = -1;
      param_1 = param_1 + 0.7853981633974483 + param_2 + 3.0616169978683824e-17;
      param_2 = 0.0;
    }
  }
  else {
    iVar1 = 1;
    param_1 = (0.7853981633974483 - param_1) + (3.0616169978683824e-17 - param_2);
    param_2 = 0.0;
  }
  dVar3 = (param_1 + param_1) * param_2 + param_1 * param_1;
  param_2 = (((dVar3 * 0.0002240444485370221 + -0.022934508005756565) * dVar3 + 0.3723791597597922)
            * dVar3 * param_1) /
            (((dVar3 * -0.00023237149408856356 + 0.026065662039864542) * dVar3 + -0.5156585157290311
             ) * dVar3 + 1.1171374792793767) + param_2;
  if (iVar1 == 0) {
    if (param_3 == 0) {
      return param_2 + param_1;
    }
    dVar4 = -1.0 / (param_2 + param_1);
    dVar3 = (double)((ulonglong)(param_2 + param_1) & 0xffffffff00000000);
    dVar2 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
    return (dVar2 * dVar3 + 1.0 + (param_2 - (dVar3 - param_1)) * dVar2) * dVar4 + dVar2;
  }
  param_2 = param_2 + param_1;
  if (param_3 == 0) {
    return (1.0 - (param_2 + param_2) / (param_2 + 1.0)) * (double)iVar1;
  }
  return ((param_2 + param_2) / (param_2 - 1.0) - 1.0) * (double)iVar1;
}



/* 1405ef4e0  FUN_1405ef4e0  size=770 */

/* [analysis] engine; 770 bytes, 176 instrs, 14 branches; callers: 0, callees: 1 */

undefined8 FUN_1405ef4e0(undefined8 param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  sbyte sVar12;
  byte bVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  double dVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar27;
  uint uVar28;
  double dVar29;
  ulonglong in_XMM5_Qb;
  
  fVar9 = ABS((float)param_1);
  if (0x7f7fffff < (uint)fVar9) {
    uVar22 = FUN_1405f1bd0();
    return uVar22;
  }
  dVar29 = (double)(float)param_1;
  dVar18 = ABS(dVar29);
  if ((uint)fVar9 < 0x3f490fdc) {
    if ((uint)fVar9 < 0x39000000) {
      if ((uint)fVar9 < 0x32000000) {
        return param_1;
      }
      dVar18 = dVar29 * dVar29 * dVar29 * 0.3333333333333333;
    }
    else {
      dVar18 = dVar29 * dVar29;
      dVar18 = dVar18 * dVar29 *
               ((dVar18 * -0.017203248047148168 + 0.3852960712639954) /
               ((dVar18 * 0.01844239256901656 + -0.5139650547885454) * dVar18 + 1.1558882143468838))
      ;
    }
    auVar23._0_8_ = dVar18 + dVar29;
    auVar23._8_8_ = in_XMM5_Qb;
    auVar26._4_12_ = auVar23._4_12_;
    auVar26._0_4_ = (float)auVar23._0_8_;
    return auVar26._0_8_;
  }
  if ((longlong)dVar18 < 0x4160000000000000) {
    uVar28 = (uint)(ABS(dVar18) * 0.6366197723675814 + 0.5);
    dVar18 = (dVar18 - (double)(int)uVar28 * 1.5707963267341256) -
             (double)(int)uVar28 * 6.077100506506192e-11;
  }
  else {
    uVar21 = ((ulonglong)dVar18 >> 0x34) - 0x3ff;
    lVar19 = -((uVar21 >> 3) - 0x86);
    uVar14 = (ulonglong)dVar18 & 0xfffffffffffff | 0x10000000000000;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *(ulonglong *)(&DAT_1406dfa60 + lVar19);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar14;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = SUB168(auVar2 * auVar5,8);
    uVar10 = SUB168(auVar2 * auVar5,0);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(&UNK_1406dfa68 + lVar19);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar14;
    uVar21 = uVar21 & 7;
    auVar8 = auVar3 * auVar6 + auVar8;
    uVar11 = auVar8._0_8_;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(ulonglong *)(&UNK_1406dfa70 + lVar19);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar14;
    uVar20 = auVar8._8_8_ + SUB168(auVar4 * auVar7,0);
    uVar17 = 0;
    bVar13 = (byte)(0x36 - uVar21) & 0x3f;
    uVar14 = uVar20 >> bVar13;
    bVar1 = (bool)(((0x36 - uVar21 & 0x3f) != 0) * ((uVar20 >> bVar13 - 1 & 1) != 0));
    if (bVar1) {
      uVar20 = ~uVar20;
      uVar11 = ~uVar11;
      uVar10 = ~uVar10;
      uVar17 = 0x8000000000000000;
    }
    uVar28 = (int)uVar14 + (uint)bVar1;
    sVar12 = (char)uVar21 + 10;
    uVar14 = (uVar20 << sVar12) >> sVar12;
    lVar15 = uVar21 - 0x36;
    lVar19 = 0x3f;
    if (uVar14 != 0) {
      for (; uVar14 >> lVar19 == 0; lVar19 = lVar19 + -1) {
      }
    }
    uVar20 = uVar11;
    if (uVar14 == 0) {
      lVar19 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar19 == 0; lVar19 = lVar19 + -1) {
        }
      }
      lVar15 = uVar21 - 0x76;
      uVar20 = uVar10;
      uVar14 = uVar11;
    }
    lVar16 = lVar19 + -0x34;
    if (lVar16 < 0) {
      bVar13 = -(byte)lVar16;
      uVar14 = uVar14 << (bVar13 & 0x3f) | uVar20 >> (-(bVar13 - 0x40) & 0x3f);
    }
    else if (lVar16 != 0) {
      uVar14 = uVar14 >> ((byte)lVar16 & 0x3f);
    }
    dVar18 = (double)(uVar14 & 0xffefffffffffffff | uVar17 | lVar15 + lVar19 + 0x3ff << 0x34) *
             1.5707963267948966;
  }
  dVar27 = dVar18 * dVar18;
  dVar18 = dVar18 + dVar27 * dVar18 *
                    ((dVar27 * -0.017203248047148168 + 0.3852960712639954) /
                    ((dVar27 * 0.01844239256901656 + -0.5139650547885454) * dVar27 +
                    1.1558882143468838));
  if ((uVar28 & 1) == 1) {
    dVar18 = -1.0 / dVar18;
  }
  auVar24._0_8_ = (double)((ulonglong)dVar18 ^ (ulonglong)dVar29 & 0x8000000000000000);
  auVar24._8_8_ = in_XMM5_Qb & 0x8000000000000000;
  auVar25._4_12_ = auVar24._4_12_;
  auVar25._0_4_ = (float)auVar24._0_8_;
  return auVar25._0_8_;
}



/* 1405ef800  FUN_1405ef800  size=722 */

/* [analysis] engine; 722 bytes, 159 instrs, 15 branches; callers: 35, callees: 2 */

undefined8 FUN_1405ef800(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  sbyte sVar19;
  byte bVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  double dVar25;
  longlong lVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar29;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar30;
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 in_ZMM0 [64];
  undefined1 auVar46 [64];
  undefined1 auVar47 [64];
  undefined1 auVar48 [64];
  undefined1 auVar49 [64];
  undefined1 in_ZMM2 [64];
  undefined1 auVar50 [64];
  undefined1 auVar51 [64];
  undefined1 auVar52 [64];
  undefined1 in_ZMM3 [64];
  uint uVar53;
  double dVar54;
  undefined1 auVar55 [64];
  undefined1 in_ZMM5 [64];
  
  fVar29 = in_ZMM0._0_4_;
  auVar55._8_56_ = in_ZMM5._8_56_;
  auVar46._16_48_ = in_ZMM2._16_48_;
  if (DAT_140807a04 == 0) {
    fVar16 = ABS(fVar29);
    if (0x7f7fffff < (uint)fVar16) {
      uVar30 = FUN_1405f1bd0();
      return uVar30;
    }
    auVar55._0_8_ = (double)fVar29;
    dVar25 = ABS(auVar55._0_8_);
    auVar50._16_48_ = in_ZMM3._16_48_;
    auVar36._16_48_ = in_ZMM0._16_48_;
    if ((uint)fVar16 < 0x3f490fdc) {
      auVar46._0_16_ = auVar55._0_16_;
      if ((uint)fVar16 < 0x39000000) {
        if ((uint)fVar16 < 0x32000000) {
          return in_ZMM0._0_8_;
        }
        auVar47._8_56_ = auVar46._8_56_;
        auVar47._0_8_ = auVar55._0_8_ * auVar55._0_8_;
        auVar36._0_16_ = auVar47._0_16_;
        auVar37._8_56_ = auVar36._8_56_;
        auVar37._0_8_ = auVar47._0_8_ * auVar55._0_8_ * 0.3333333333333333 + auVar55._0_8_;
      }
      else {
        auVar38._16_48_ = auVar36._16_48_;
        auVar38._0_16_ = auVar46._0_16_;
        dVar25 = auVar55._0_8_ * auVar55._0_8_;
        auVar37._8_56_ = auVar38._8_56_;
        auVar37._0_8_ =
             auVar55._0_8_ +
             dVar25 * auVar55._0_8_ *
             ((dVar25 * -0.017203248047148168 + 0.3852960712639954) /
             ((dVar25 * 0.01844239256901656 + -0.5139650547885454) * dVar25 + 1.1558882143468838));
      }
      auVar45._4_60_ = auVar37._4_60_;
      auVar45._0_4_ = (float)auVar37._0_8_;
      return auVar45._0_8_;
    }
    auVar48._8_8_ = 0;
    auVar48._0_8_ = dVar25;
    if ((longlong)dVar25 < 0x4160000000000000) {
      uVar53 = (uint)(ABS(dVar25) * 0.6366197723675814 + 0.5);
      dVar54 = (double)(int)uVar53;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = dVar54;
      auVar48._16_48_ = auVar46._16_48_;
      auVar49._8_56_ = auVar48._8_56_;
      auVar49._0_8_ = dVar25 - dVar54 * 1.5707963267341256;
      in_ZMM3._8_56_ = auVar50._8_56_;
      in_ZMM3._0_8_ = dVar54 * 6.077100506506192e-11;
      auVar39._0_16_ = auVar49._0_16_;
      auVar39._16_48_ = auVar36._16_48_;
      auVar40._8_56_ = auVar39._8_56_;
      auVar40._0_8_ = auVar49._0_8_ - in_ZMM3._0_8_;
    }
    else {
      uVar28 = ((ulonglong)dVar25 >> 0x34) - 0x3ff;
      lVar26 = -((uVar28 >> 3) - 0x86);
      uVar21 = (ulonglong)dVar25 & 0xfffffffffffff | 0x10000000000000;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = *(ulonglong *)(&DAT_1406dfa60 + lVar26);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar21;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = SUB168(auVar32 * auVar7,8);
      uVar17 = SUB168(auVar32 * auVar7,0);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulonglong *)(&UNK_1406dfa68 + lVar26);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar21;
      uVar28 = uVar28 & 7;
      auVar14 = auVar2 * auVar8 + auVar14;
      uVar18 = auVar14._0_8_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *(ulonglong *)(&UNK_1406dfa70 + lVar26);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar21;
      uVar27 = auVar14._8_8_ + SUB168(auVar3 * auVar9,0);
      uVar24 = 0;
      bVar20 = (byte)(0x36 - uVar28) & 0x3f;
      uVar21 = uVar27 >> bVar20;
      bVar1 = (bool)(((0x36 - uVar28 & 0x3f) != 0) * ((uVar27 >> bVar20 - 1 & 1) != 0));
      if (bVar1) {
        uVar27 = ~uVar27;
        uVar18 = ~uVar18;
        uVar17 = ~uVar17;
        uVar24 = 0x8000000000000000;
      }
      uVar53 = (int)uVar21 + (uint)bVar1;
      sVar19 = (char)uVar28 + 10;
      uVar21 = (uVar27 << sVar19) >> sVar19;
      lVar22 = uVar28 - 0x36;
      lVar26 = 0x3f;
      if (uVar21 != 0) {
        for (; uVar21 >> lVar26 == 0; lVar26 = lVar26 + -1) {
        }
      }
      uVar27 = uVar18;
      if (uVar21 == 0) {
        lVar26 = 0x3f;
        if (uVar18 != 0) {
          for (; uVar18 >> lVar26 == 0; lVar26 = lVar26 + -1) {
          }
        }
        lVar22 = uVar28 - 0x76;
        uVar27 = uVar17;
        uVar21 = uVar18;
      }
      lVar23 = lVar26 + -0x34;
      if (lVar23 < 0) {
        bVar20 = -(byte)lVar23;
        uVar21 = uVar21 << (bVar20 & 0x3f) | uVar27 >> (-(bVar20 - 0x40) & 0x3f);
      }
      else if (lVar23 != 0) {
        uVar21 = uVar21 >> ((byte)lVar23 & 0x3f);
      }
      dVar25 = (double)(uVar21 & 0xffefffffffffffff | uVar24 | lVar22 + lVar26 + 0x3ff << 0x34);
      auVar41._8_8_ = 0;
      auVar41._0_8_ = dVar25;
      auVar41._16_48_ = auVar36._16_48_;
      auVar40._8_56_ = auVar41._8_56_;
      auVar40._0_8_ = dVar25 * 1.5707963267948966;
    }
    dVar25 = auVar40._0_8_;
    dVar54 = dVar25 * dVar25;
    auVar51._16_48_ = in_ZMM3._16_48_;
    auVar42._8_56_ = auVar40._8_56_;
    auVar42._0_8_ =
         dVar25 + dVar54 * dVar25 *
                  ((dVar54 * -0.017203248047148168 + 0.3852960712639954) /
                  ((dVar54 * 0.01844239256901656 + -0.5139650547885454) * dVar54 +
                  1.1558882143468838));
    if ((uVar53 & 1) == 1) {
      auVar51._0_16_ = ZEXT816(0xbff0000000000000);
      auVar52._8_56_ = auVar51._8_56_;
      auVar52._0_8_ = -1.0 / auVar42._0_8_;
      auVar42._16_48_ = auVar40._16_48_;
      auVar42._0_16_ = auVar52._0_16_;
    }
    auVar43._0_8_ = (double)(auVar42._0_8_ ^ (ulonglong)auVar55._0_8_ & 0x8000000000000000);
    auVar43._16_48_ = auVar42._16_48_;
    auVar43._8_8_ = auVar42._8_8_ ^ in_ZMM5._8_8_ & 0x8000000000000000;
    auVar44._4_60_ = auVar43._4_60_;
    auVar44._0_4_ = (float)auVar43._0_8_;
    return auVar44._0_8_;
  }
  fVar16 = ABS(fVar29);
  if (0x7f7fffff < (uint)fVar16) {
    uVar30 = FUN_1405f1bd0();
    return uVar30;
  }
  dVar54 = (double)fVar29;
  dVar25 = ABS(dVar54);
  if ((uint)fVar16 < 0x3f490fdc) {
    if ((uint)fVar16 < 0x39000000) {
      if ((uint)fVar16 < 0x32000000) {
        return in_ZMM0._0_8_;
      }
      auVar31._0_8_ = dVar54 * dVar54 * dVar54 * 0.3333333333333333 + dVar54;
      auVar31._8_8_ = 0;
    }
    else {
      dVar25 = dVar54 * dVar54;
      auVar31._8_8_ = in_ZMM0._8_8_;
      auVar31._0_8_ =
           dVar25 * dVar54 *
           ((dVar25 * -0.017203248047148168 + 0.3852960712639954) /
           (dVar25 * (dVar25 * 0.01844239256901656 + -0.5139650547885454) + 1.1558882143468838)) +
           dVar54;
    }
    auVar35._0_4_ = (float)auVar31._0_8_;
    auVar35._4_12_ = auVar31._4_12_;
    return auVar35._0_8_;
  }
  if ((longlong)dVar25 < 0x41e921fb40000000) {
    auVar32 = vpmovsxdq_avx(ZEXT416((uint)(int)(ABS(dVar25) * 0.6366197723675814 + 0.5)));
    uVar53 = auVar32._0_4_;
    auVar32 = vshufps_avx(auVar32,auVar32,8);
    auVar32 = vcvtdq2pd_avx(auVar32);
    dVar25 = (-(auVar32._0_8_ * 1.5707963267341256) + dVar25) -
             auVar32._0_8_ * 6.077100506506192e-11;
  }
  else {
    uVar28 = ((ulonglong)dVar25 >> 0x34) - 0x3ff;
    lVar26 = -((uVar28 >> 3) - 0x86);
    uVar21 = (ulonglong)dVar25 & 0xfffffffffffff | 0x10000000000000;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(ulonglong *)(&DAT_1406dfa60 + lVar26);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar21;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = SUB168(auVar4 * auVar10,8);
    uVar17 = SUB168(auVar4 * auVar10,0);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = SUB168(*(undefined1 (*) [16])(&UNK_1406dfa68 + lVar26),0);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar21;
    uVar28 = uVar28 & 7;
    auVar32 = vpsrldq_avx(*(undefined1 (*) [16])(&UNK_1406dfa68 + lVar26),8);
    auVar15 = auVar5 * auVar11 + auVar15;
    uVar18 = auVar15._0_8_;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar32._0_8_;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar21;
    uVar27 = auVar15._8_8_ + SUB168(auVar6 * auVar12,0);
    uVar24 = 0;
    bVar20 = (byte)(0x36 - uVar28) & 0x3f;
    uVar21 = uVar27 >> bVar20;
    bVar1 = (bool)(((0x36 - uVar28 & 0x3f) != 0) * ((uVar27 >> bVar20 - 1 & 1) != 0));
    if (bVar1) {
      uVar27 = ~uVar27;
      uVar18 = ~uVar18;
      uVar17 = ~uVar17;
      uVar24 = 0x8000000000000000;
    }
    uVar53 = (int)uVar21 + (uint)bVar1;
    sVar19 = (char)uVar28 + 10;
    uVar21 = (uVar27 << sVar19) >> sVar19;
    lVar22 = uVar28 - 0x36;
    lVar26 = 0x3f;
    if (uVar21 != 0) {
      for (; uVar21 >> lVar26 == 0; lVar26 = lVar26 + -1) {
      }
    }
    uVar27 = uVar18;
    if (uVar21 == 0) {
      lVar26 = 0x3f;
      if (uVar18 != 0) {
        for (; uVar18 >> lVar26 == 0; lVar26 = lVar26 + -1) {
        }
      }
      lVar22 = uVar28 - 0x76;
      uVar27 = uVar17;
      uVar21 = uVar18;
    }
    lVar23 = lVar26 + -0x34;
    if (lVar23 < 0) {
      bVar20 = -(byte)lVar23;
      uVar21 = uVar21 << (bVar20 & 0x3f) | uVar27 >> (-(bVar20 - 0x40) & 0x3f);
    }
    else if (lVar23 != 0) {
      uVar21 = uVar21 >> ((byte)lVar23 & 0x3f);
    }
    dVar25 = (double)(uVar21 & 0xffefffffffffffff | uVar24 | lVar22 + lVar26 + 0x3ff << 0x34) *
             1.5707963267948966;
  }
  dVar13 = dVar25 * dVar25;
  dVar25 = dVar13 * dVar25 *
           ((dVar13 * -0.017203248047148168 + 0.3852960712639954) /
           (dVar13 * (dVar13 * 0.01844239256901656 + -0.5139650547885454) + 1.1558882143468838)) +
           dVar25;
  if ((uVar53 & 1) == 1) {
    dVar25 = -1.0 / dVar25;
  }
  auVar33._0_8_ = (double)((ulonglong)dVar25 ^ (ulonglong)dVar54 & 0x8000000000000000);
  auVar33._8_8_ = in_ZMM0._8_8_ & 0x8000000000000000;
  auVar34._0_4_ = (float)auVar33._0_8_;
  auVar34._4_12_ = auVar33._4_12_;
  return auVar34._0_8_;
}



/* 1405efae0  FUN_1405efae0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 1, callees: 2 */

double FUN_1405efae0(double param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  
  if (((byte)DAT_140807a04 & 3) != 3) {
    dVar6 = (double)FUN_1405efb00();
    return dVar6;
  }
  dVar6 = ABS(param_1);
  if ((ulonglong)dVar6 < 0x3e30000000000000) {
    if (dVar6 != 0.0) {
      FUN_1401544a0(0x20);
    }
    return param_1;
  }
  if (0x7ff0000000000000 < (ulonglong)dVar6) {
    dVar6 = (double)FUN_1405f3910();
    return dVar6;
  }
  bVar5 = dVar6 != param_1;
  if (bVar5) {
    param_1 = -param_1;
  }
  if (param_1 <= 20.0) {
    if (1.0 < param_1) {
      dVar6 = (param_1 + param_1) * 46.16624130844683;
      if (dVar6 <= 0.0) {
        dVar6 = dVar6 - 0.5;
      }
      else {
        dVar6 = dVar6 + 0.5;
      }
      uVar4 = (uint)dVar6;
      uVar3 = uVar4 & 0x1f;
      dVar7 = -((double)(int)uVar4 * 0.021660849335603416) + param_1 + param_1;
      iVar1 = (uVar4 - uVar3) + ((int)(uVar4 - uVar3) >> 0x1f & 0x1fU);
      iVar2 = iVar1 >> 5;
      iVar1 = iVar2 - (iVar1 >> 0x1f) >> 1;
      dVar6 = (double)(int)-uVar4 * 5.689487495325456e-11 + dVar7;
      param_1 = 1.0 - 2.0 / ((double)((longlong)(iVar2 - iVar1) + 0x3ff << 0x34) *
                             ((*(double *)(&DAT_1406e07d0 + (ulonglong)uVar3 * 8) +
                              *(double *)(&DAT_1406e06d0 + (ulonglong)uVar3 * 8)) *
                              (dVar6 * dVar6 *
                               (dVar6 * (dVar6 * (dVar6 * (dVar6 * 0.001388894908637772 +
                                                          0.008333367984342196) +
                                                 0.04166666666622608) + 0.16666666666526087) + 0.5)
                               + (double)(int)-uVar4 * 5.689487495325456e-11 + dVar7) +
                              *(double *)(&DAT_1406e07d0 + (ulonglong)uVar3 * 8) +
                             *(double *)(&DAT_1406e06d0 + (ulonglong)uVar3 * 8)) *
                             (double)((longlong)iVar1 + 0x3ff << 0x34) + 1.0);
    }
    else {
      dVar6 = param_1 * param_1;
      if (0.9 <= param_1) {
        param_1 = param_1 + ((dVar6 * (dVar6 * (-(dVar6 * 1.154758789961434e-08) +
                                               -0.00016559704390354995) - 0.014617304728873168) -
                             0.2277938706590883) * dVar6 * param_1) /
                            (dVar6 * (dVar6 * (dVar6 * 0.00017307605012622596 + 0.016735877546189656
                                              ) + 0.3172045589772944) + 0.6833816119772959);
      }
      else {
        param_1 = param_1 + ((dVar6 * (dVar6 * (-(dVar6 * 1.4207792637883471e-08) +
                                               -0.0002000476210719095) - 0.017601634900304468) -
                             0.27403042465617977) * dVar6 * param_1) /
                            (dVar6 * (dVar6 * (dVar6 * 0.00020911402625291644 + 0.020156216602693764
                                              ) + 0.3816414142883289) + 0.8220912739685393);
      }
    }
  }
  else {
    param_1 = 1.0;
  }
  if (bVar5) {
    param_1 = -param_1;
  }
  return param_1;
}



/* 1405efb00  FUN_1405efb00  size=786 */

/* [analysis] engine; 786 bytes, 167 instrs, 13 branches; callers: 1, callees: 2 */

void FUN_1405efb00(ulonglong param_1)

{
  param_1 = param_1 & 0x7fffffffffffffff;
  if (param_1 < 0x3e30000000000000) {
    if (param_1 != 0) {
      FUN_1401544a0(0x20);
      return;
    }
  }
  else if (0x7ff0000000000000 < param_1) {
    FUN_140155f30();
    return;
  }
  return;
}



/* 1405efe20  FUN_1405efe20  size=628 */

/* [analysis] engine; 628 bytes, 124 instrs, 13 branches; callers: 0, callees: 3 */

double FUN_1405efe20(void)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  undefined1 in_ZMM0 [64];
  double dVar5;
  double dVar6;
  
  dVar2 = in_ZMM0._0_8_;
  uVar3 = in_ZMM0._4_4_ >> 0x14 & 0x7ff;
  dVar4 = 0.0;
  if (0x7ff0000000000000 < (ulonglong)ABS(dVar2)) {
    dVar4 = (double)FUN_1405f3910(dVar2,0,dVar2);
    return dVar4;
  }
  if (uVar3 < 0x3c7) {
    FUN_1401544a0(0x20);
    return 1.5707963267948966;
  }
  if (uVar3 < 0x3ff) {
    dVar5 = dVar2;
    if ((longlong)dVar2 < 0) {
      dVar5 = -dVar2;
    }
    if (uVar3 < 0x3fe) {
      dVar1 = dVar5 * dVar5;
    }
    else {
      dVar1 = (1.0 - dVar5) * 0.5;
      dVar5 = SQRT(dVar1);
      dVar4 = dVar5;
    }
    dVar6 = ((dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * 4.82901920344787e-05 +
                                                 0.0010924269723507467) - 0.054998980923568586) +
                               0.27555817525693765) - 0.4450172168676356) + 0.22748583555693502) *
            dVar1) / (dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.10586942208720437 - 0.9436391370324927) +
                                       2.76568859157271) - 3.2843150572095867) + 1.3649150133416104)
    ;
    if (uVar3 < 0x3fe) {
      return 1.5707963267948966 - (dVar2 - (-(dVar6 * dVar2) + 6.123233995736766e-17));
    }
    if ((longlong)dVar2 < 0) {
      dVar4 = (dVar5 * dVar6 - 6.123233995736766e-17) + dVar4;
      return 3.141592653589793 - (dVar4 + dVar4);
    }
    dVar2 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
    dVar4 = (-(dVar2 * dVar2) + dVar1) / (dVar2 + dVar4);
    return dVar6 * (dVar5 + dVar5) + dVar4 + dVar4 + dVar2 + dVar2;
  }
  if (dVar2 == 1.0) {
    return 0.0;
  }
  if (dVar2 == -1.0) {
    FUN_1401544a0(0x20);
    return 3.141592653589793;
  }
  dVar4 = (double)FUN_140155cb0(&DAT_14066a134,0xd,0xfff8000000000000,1,8,0x21);
  return dVar4;
}



