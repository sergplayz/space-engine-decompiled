/* SpaceEngine decompilation, addresses 0x140340000-0x14034ffff */

/* 140340b40  FUN_140340b40  size=112 */

/* [analysis] engine; 112 bytes, 30 instrs, 2 branches; callers: 3, callees: 1 */

void FUN_140340b40(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_res8 [6];
  undefined4 local_res20 [2];
  
  (**(code **)(*param_1 + 0x70))(param_1,param_2,param_3,local_res20,local_res8);
  (**(code **)(*param_1 + 0x78))(param_1,local_res20[0],local_res8[0]);
  FUN_140363b30(param_1,local_res20[0],local_res8[0]);
  if ((code *)param_1[0x50] != (code *)0x0) {
    (*(code *)param_1[0x50])();
  }
  if ((longlong *)param_1[0x51] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x51] + 0x18))();
  }
  return;
}



/* 140340bc0  seTable::vfunction20  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seTable::vfunction20(seTable *this)

{
  FUN_140349f60(this,1);
  return;
}



/* 140340be0  FUN_140340be0  size=203 */

/* [analysis] engine; 203 bytes, 49 instrs, 9 branches; callers: 4, callees: 1 */

void FUN_140340be0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if ((((*(byte *)(param_1 + 0x2c0) & 4) != 0) && (*(longlong *)(param_1 + 0x270) != 0)) &&
     (*(longlong *)(param_1 + 0x278) != 0)) {
    uVar3 = 0;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x290) != 0) {
      do {
        *(uint *)(*(longlong *)(param_1 + 600) + (ulonglong)uVar2 * 4) = uVar2;
        uVar2 = uVar2 + 1;
        uVar1 = *(uint *)(param_1 + 0x290);
      } while (uVar2 < uVar1);
      if (1 < uVar1) {
        FUN_140340cc0(param_1,0,uVar1 - 1);
      }
    }
    if (*(uint *)(param_1 + 0x290) != 0) {
      do {
        *(int *)(*(longlong *)(param_1 + 0x260) +
                (ulonglong)*(uint *)(*(longlong *)(param_1 + 600) + uVar3 * 4) * 4) = (int)uVar3;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x290));
    }
  }
  return;
}



/* 140340cc0  FUN_140340cc0  size=349 */

/* [analysis] engine; 349 bytes, 98 instrs, 10 branches; callers: 2, callees: 0 */

void FUN_140340cc0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  uVar8 = (ulonglong)param_2;
  uVar9 = uVar8;
  do {
    lVar7 = (longlong)param_3;
    uVar11 = uVar9 & 0xffffffff;
    iVar6 = param_3 + (int)uVar9;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 600) + (longlong)(iVar6 >> 1) * 4);
    iVar6 = param_3;
    do {
      uVar10 = (uint)uVar11;
      lVar1 = uVar8 * 4;
      cVar5 = (**(code **)(param_1 + 0x270))
                        (*(undefined4 *)(*(longlong *)(param_1 + 600) + lVar1),uVar2);
      while (cVar5 != '\0') {
        lVar1 = lVar1 + 4;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar8 = uVar8 + 1;
        cVar5 = (**(code **)(param_1 + 0x270))
                          (*(undefined4 *)(*(longlong *)(param_1 + 600) + lVar1),uVar2);
      }
      lVar1 = lVar7 * 4;
      cVar5 = (**(code **)(param_1 + 0x278))
                        (*(undefined4 *)(*(longlong *)(param_1 + 600) + lVar1),uVar2);
      while (cVar5 != '\0') {
        lVar1 = lVar1 + -4;
        iVar6 = iVar6 + -1;
        lVar7 = lVar7 + -1;
        cVar5 = (**(code **)(param_1 + 0x278))
                          (*(undefined4 *)(*(longlong *)(param_1 + 600) + lVar1),uVar2);
      }
      if (lVar7 < (longlong)uVar8) break;
      lVar4 = *(longlong *)(param_1 + 600);
      uVar10 = uVar10 + 1;
      uVar11 = (ulonglong)uVar10;
      uVar3 = *(undefined4 *)(lVar4 + uVar8 * 4);
      lVar1 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + -1;
      *(undefined4 *)(lVar4 + lVar1) = *(undefined4 *)(lVar4 + lVar7 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 600) + lVar7 * 4) = uVar3;
      lVar7 = lVar7 + -1;
    } while ((longlong)uVar8 <= lVar7);
    if ((int)uVar9 < iVar6) {
      FUN_140340cc0(param_1,uVar9 & 0xffffffff,iVar6);
    }
    if (param_3 <= (int)uVar10) {
      return;
    }
    uVar9 = (ulonglong)uVar10;
  } while( true );
}



/* 140340e30  seTable::vfunction8  size=641 */

/* [analysis] engine; 641 bytes, 147 instrs, 27 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seTable::vfunction8(seTable *this,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                   int param_6)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined4 in_register_00000014;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined7 in_register_00000081;
  
  FUN_140363ab0(this,CONCAT44(in_register_00000014,param_2),CONCAT71(in_register_00000081,param_3),
                param_6);
  if ((((this->seWidget_data).offset_0x239 & 0x40) == 0) &&
     (plVar6 = (longlong *)(this->seWidget_data).offset_0xd8, plVar6 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000140340e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,param_2);
    return uVar5;
  }
  uVar7 = 0;
  uVar8 = 0;
  (this->seTable_data).offset_0x7c = 0xffffffffffffffff;
  if (*(int *)&(this->seTable_data).offset_0x40 != 0) {
    do {
      uVar9 = 0;
      if (*(int *)((longlong)&(this->seTable_data).offset_0x40 + 4) != 0) {
        do {
          plVar6 = (this->seTable_data).offset_0x0 + uVar7 * 0xbb;
          cVar4 = (**(code **)(*plVar6 + 0x10))(plVar6,param_4,param_5);
          if (cVar4 != '\0') {
            if ((*(byte *)((this->seTable_data).offset_0x0 + uVar7 * 0xbb + 0x49) & 0xc) != 0xc) {
              return 1;
            }
            bVar2 = (this->seTable_data).offset_0x70;
            *(int *)&(this->seTable_data).offset_0x7c = (int)uVar8;
            *(uint *)((longlong)&(this->seTable_data).offset_0x7c + 4) = uVar9;
            if ((bVar2 & 4) != 0) {
              *(undefined4 *)&(this->seTable_data).offset_0x7c =
                   *(undefined4 *)((this->seTable_data).offset_0x10 + uVar8 * 4);
            }
          }
          uVar7 = (ulonglong)((int)uVar7 + 1);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4));
      }
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)&(this->seTable_data).offset_0x40);
  }
  if ((*(int *)&(this->seTable_data).offset_0x7c == -1) ||
     (*(int *)((longlong)&(this->seTable_data).offset_0x7c + 4) == -1)) {
    plVar6 = (longlong *)(this->seWidget_data).offset_0xd8;
    if (plVar6 != (longlong *)0x0) {
      uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,param_2,param_3,param_4,param_5,param_6);
      return uVar5;
    }
  }
  else {
    *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6) = param_3;
    pbVar1 = &(this->seWidget_data).offset_0x239;
    *pbVar1 = *pbVar1 & 0xfb;
    pbVar1 = &(this->seWidget_data).offset_0x239;
    *pbVar1 = *pbVar1 | param_3 << 2;
    if (param_3 == '\0') {
      DAT_140eaf190 = (seTable *)0x0;
      if (param_2 == 1) {
        pcVar3 = (code *)(this->seWidget_data).offset_0x110;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        plVar6 = (longlong *)(this->seWidget_data).offset_0x148;
      }
      else {
        if (param_2 != 2) {
          DAT_140eaf190 = (seTable *)0x0;
          return 1;
        }
        pcVar3 = (code *)(this->seWidget_data).offset_0x120;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        plVar6 = (longlong *)(this->seWidget_data).offset_0x158;
      }
    }
    else {
      DAT_140eaf190 = this;
      if (param_2 == 1) {
        pcVar3 = (code *)(this->seWidget_data).offset_0x108;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        plVar6 = (longlong *)(this->seWidget_data).offset_0x140;
      }
      else {
        if (param_2 != 2) {
          return 1;
        }
        pcVar3 = (code *)(this->seWidget_data).offset_0x118;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        plVar6 = (longlong *)(this->seWidget_data).offset_0x150;
      }
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x18))();
    }
  }
  return 1;
}



/* 1403410c0  seTable::vfunction7  size=111 */

/* [analysis] engine; 111 bytes, 26 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seTable::vfunction7(seTable *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int param_6)

{
  FUN_14036f1a0(&DAT_140eac970,param_2,param_3,this,0,param_6);
  if ((((this->seTable_data).offset_0x70 & 1) != 0) &&
     (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6) != '\0')) {
    FUN_140340b40(this,param_4,param_5);
  }
  return 1;
}



/* 140341140  FUN_140341140  size=161 */

/* [analysis] engine; 161 bytes, 44 instrs, 8 branches; callers: 0, callees: 1 */

longlong FUN_140341140(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x29c) != 0) {
    lVar6 = 0;
    do {
      puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x250) + 0x270 + lVar6);
      puVar4 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      plVar1 = puVar3 + 2;
      if (7 < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      if ((*plVar1 == param_2[2]) &&
         ((*plVar1 == 0 || (iVar2 = FUN_14001eda0(puVar3,puVar4), iVar2 == 0)))) {
        return (longlong)(int)uVar5 * 0x5d8 + *(longlong *)(param_1 + 0x250);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x5d8;
    } while (uVar5 < *(uint *)(param_1 + 0x29c));
  }
  return 0;
}



/* 1403411f0  FUN_1403411f0  size=470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 470 bytes, 111 instrs, 11 branches; api: FUN_14014aa00; text: "%1.9lg";
   callers: 7, callees: 8 */

undefined8 FUN_1403411f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  iVar1 = FUN_140353890();
  if (iVar1 != -1) {
    lVar4 = *(longlong *)(param_1 + 0x250) + (longlong)iVar1 * 0x5d8;
    if (lVar4 != 0) {
      uVar2 = FUN_14042eff0(local_50);
      FUN_140353650(lVar4,uVar2);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",param_4);
      local_70 = (undefined8 ****)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_70);
      if ((undefined8 *****)(lVar4 + 0x250) != &local_70) {
        ppppuVar3 = &local_70;
        if (7 < uStack_58) {
          ppppuVar3 = local_70;
        }
        FUN_140018ff0((undefined8 ****)(lVar4 + 0x250),ppppuVar3);
      }
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
  }
  return 0;
}



/* 1403413d0  FUN_1403413d0  size=470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 470 bytes, 111 instrs, 11 branches; api: FUN_14014aa00; text: "%1.9lg";
   callers: 7, callees: 8 */

undefined8 FUN_1403413d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  iVar1 = FUN_140353890();
  if (iVar1 != -1) {
    lVar4 = *(longlong *)(param_1 + 0x250) + (longlong)iVar1 * 0x5d8;
    if (lVar4 != 0) {
      uVar2 = FUN_14042eec0(local_50);
      FUN_140353650(lVar4,uVar2);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",param_4);
      local_70 = (undefined8 ****)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_70);
      if ((undefined8 *****)(lVar4 + 0x250) != &local_70) {
        ppppuVar3 = &local_70;
        if (7 < uStack_58) {
          ppppuVar3 = local_70;
        }
        FUN_140018ff0((undefined8 ****)(lVar4 + 0x250),ppppuVar3);
      }
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
  }
  return 0;
}



/* 1403415b0  FUN_1403415b0  size=470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 470 bytes, 111 instrs, 11 branches; api: FUN_14014aa00; text: "%1.9lg";
   callers: 36, callees: 8 */

undefined8 FUN_1403415b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  iVar1 = FUN_140353890();
  if (iVar1 != -1) {
    lVar4 = *(longlong *)(param_1 + 0x250) + (longlong)iVar1 * 0x5d8;
    if (lVar4 != 0) {
      uVar2 = FUN_140433420(local_50);
      FUN_140353650(lVar4,uVar2);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",param_4);
      local_70 = (undefined8 ****)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_70);
      if ((undefined8 *****)(lVar4 + 0x250) != &local_70) {
        ppppuVar3 = &local_70;
        if (7 < uStack_58) {
          ppppuVar3 = local_70;
        }
        FUN_140018ff0((undefined8 ****)(lVar4 + 0x250),ppppuVar3);
      }
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
  }
  return 0;
}



/* 140341790  FUN_140341790  size=122 */

/* [analysis] engine; 122 bytes, 36 instrs, 5 branches; callers: 0, callees: 2 */

ulonglong FUN_140341790(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                       char param_5)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = FUN_140353890();
  if ((int)uVar2 != -1) {
    uVar2 = (ulonglong)(int)uVar2;
    lVar3 = *(longlong *)(param_1 + 0x250) + uVar2 * 0x5d8;
    if (lVar3 != 0) {
      if ((undefined8 *)(lVar3 + 0x250) != param_4) {
        puVar1 = param_4 + 2;
        if (7 < (ulonglong)param_4[3]) {
          param_4 = (undefined8 *)*param_4;
        }
        FUN_140018ff0((undefined8 *)(lVar3 + 0x250),param_4,*puVar1);
      }
      if (param_5 != '\0') {
        *(char *)(lVar3 + 0x240) = param_5;
      }
      return 1;
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 140341850  FUN_140341850  size=122 */

/* [analysis] engine; 122 bytes, 36 instrs, 5 branches; callers: 2, callees: 1 */

ulonglong FUN_140341850(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x290);
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_140353890(param_1,0);
      if (((iVar2 != -1) &&
          (lVar3 = (longlong)iVar2 * 0x5d8 + *(longlong *)(param_1 + 0x250), lVar3 != 0)) &&
         (*(int *)(lVar3 + 0x2d0) == param_2)) {
        return uVar5 & 0xffffffff;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < uVar1);
  }
  return 0xffffffff;
}



/* 1403418d0  seTable::vfunction2  size=543 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 543 bytes, 130 instrs, 11 branches; api: FUN_14014aa00; text: "Table ""
   "Table"; callers: 0, callees: 8 */

undefined8 * __thiscall seTable::vfunction2(seTable *this,undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 ****ppppuVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (*(int *)((longlong)&(this->seTable_data).offset_0x40 + 4) *
      *(int *)&(this->seTable_data).offset_0x40 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Table",5);
  }
  else {
    puVar2 = (this->seTable_data).offset_0x0;
    puVar10 = puVar2 + 0x4e;
    lVar3 = puVar2[0x50];
    if (0x7ffffffffffffffeU - lVar3 < 7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)puVar2[0x51]) {
      puVar10 = (undefined8 *)*puVar10;
    }
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = lVar3 + 7;
    uVar11 = 7;
    ppppuVar7 = &local_58;
    if (7 < uVar1) {
      uVar11 = uVar1 | 7;
      if (uVar11 < 0x7fffffffffffffff) {
        if (uVar11 < 10) {
          uVar11 = 10;
        }
        uVar9 = uVar11 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar11 = 0x7ffffffffffffffe;
        uVar9 = 0x7fffffffffffffff;
      }
      ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar9 * 2);
      local_58 = ppppuVar7;
    }
    local_48 = uVar1;
    uStack_40 = uVar11;
    *ppppuVar7 = (undefined8 ***)0x6c006200610054;
    *(undefined4 *)(ppppuVar7 + 1) = 0x200065;
    *(undefined2 *)((longlong)ppppuVar7 + 0xc) = 0x22;
    FUN_1405f3b80((longlong)ppppuVar7 + 0xe,puVar10,lVar3 * 2);
    *(undefined2 *)((longlong)ppppuVar7 + uVar1 * 2) = 0;
    puVar8 = (undefined4 *)FUN_1400225a0(&local_58,&DAT_14068acf8);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    *(undefined4 *)param_1 = *puVar8;
    *(undefined4 *)((longlong)param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 1) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
    uVar4 = puVar8[5];
    uVar5 = puVar8[6];
    uVar6 = puVar8[7];
    *(undefined4 *)(param_1 + 2) = puVar8[4];
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 3) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
    *(undefined8 *)(puVar8 + 4) = 0;
    *(undefined8 *)(puVar8 + 6) = 7;
    *(undefined2 *)puVar8 = 0;
    if (7 < uStack_40) {
      if ((0xfff < uStack_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 140341b30  FUN_140341b30  size=262 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 262 bytes, 52 instrs, 4 branches; callers: 3, callees: 2 */

void FUN_140341b30(longlong param_1,uint param_2,undefined1 param_3)

{
  if ((param_2 & 1) != 0) {
    FUN_1403703b0(&DAT_140eac970,*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5c4),
                  *(undefined4 *)(param_1 + 0x5c8),param_3);
  }
  if ((param_2 & 2) != 0) {
    FUN_1403703b0(&DAT_140eac970,*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5c4),
                  *(float *)(param_1 + 0x5cc) - _DAT_140eaf554,param_3);
  }
  if ((param_2 & 4) != 0) {
    FUN_140370680(&DAT_140eac970,*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5c8),
                  *(undefined4 *)(param_1 + 0x5cc),param_3);
  }
  if ((param_2 & 8) != 0) {
    FUN_140370680(&DAT_140eac970,*(float *)(param_1 + 0x5c4) - _DAT_140eaf554,
                  *(undefined4 *)(param_1 + 0x5c8),*(undefined4 *)(param_1 + 0x5cc),param_3);
  }
  return;
}



/* 140341cd0  seTableCell::~seTableCell  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seTableCell::~seTableCell(seTableCell *this)

{
  this->vftablePtr = &vftable;
  seLabel::~seLabel((seLabel *)this);
  return;
}



/* 140341cf0  seTableCell::seTableCell  size=60 */

/* [analysis] engine; 60 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

seTableCell * __thiscall seTableCell::seTableCell(seTableCell *this)

{
  byte *pbVar1;
  
  seLabel::seLabel((seLabel *)this);
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 | 0x20;
  this->vftablePtr = &vftable;
  (this->seWidget_data).offset_0x170 = 0x11;
  (this->seTableCell_data).offset_0x10 = 0xf;
  return this;
}



/* 140341d40  seSlideBar::vfunction21  size=862 */

/* [analysis] engine; 862 bytes, 188 instrs, 21 branches; callers: 0, callees: 5 */

void __thiscall seSlideBar::vfunction21(seSlideBar *this,ulonglong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    DAT_140eb2658._6_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
         DAT_140eb266a;
  }
  puVar5 = (undefined4 *)(this->seSlideBar_data).offset_0x0;
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = *puVar5;
    if (((this->seSlideBar_data).offset_0xbc4 & 1) == 0) {
      *(undefined4 *)&(this->seSlideBar_data).offset_0xbb0 = uVar2;
    }
    else {
      *(undefined4 *)&(this->seSlideBar_data).offset_0xba0 = uVar2;
    }
  }
  (*this->vftablePtr->vfunction20)(this);
  FUN_140362eb0(this);
  FUN_14036f4c0(&DAT_140eac970,this,5,0);
  bVar1 = (this->seSlideBar_data).offset_0xbc4;
  iVar3 = (this->seSlideBar_data).offset_0xbc0;
  fVar6 = (float)(this->seWidget_data).offset_0x1a8;
  fVar7 = *(float *)&(this->seWidget_data).offset_0x1ac;
  local_20 = fVar6 - (float)(iVar3 * 2);
  local_1c = fVar7 - (float)(iVar3 * 2);
  if ((bVar1 & 2) == 0) {
    if ((bVar1 & 1) == 0) {
      iVar4 = *(int *)((longlong)&(this->seSlideBar_data).offset_0xbb0 + 4);
      fVar8 = (float)(*(int *)&(this->seSlideBar_data).offset_0xbb0 - iVar4);
      fVar7 = (float)((this->seSlideBar_data).offset_0xbb8 - iVar4);
    }
    else {
      fVar7 = *(float *)((longlong)&(this->seSlideBar_data).offset_0xba0 + 4);
      fVar8 = *(float *)&(this->seSlideBar_data).offset_0xba0 - fVar7;
      fVar7 = (float)(this->seSlideBar_data).offset_0xba8 - fVar7;
    }
    local_28 = *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar7 = (fVar8 * local_20) / fVar7;
    local_24 = (float)iVar3;
    if ((bVar1 & 4) == 0) {
      local_28 = local_28 + local_24;
      local_20 = local_28 + fVar7;
    }
    else {
      local_20 = (local_28 + fVar6) - local_24;
      local_28 = local_20 - fVar7;
    }
    local_24 = local_24 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    local_1c = local_24 + local_1c;
  }
  else {
    if ((bVar1 & 1) == 0) {
      iVar4 = *(int *)((longlong)&(this->seSlideBar_data).offset_0xbb0 + 4);
      fVar8 = (float)(*(int *)&(this->seSlideBar_data).offset_0xbb0 - iVar4);
      fVar6 = (float)((this->seSlideBar_data).offset_0xbb8 - iVar4);
    }
    else {
      fVar6 = *(float *)((longlong)&(this->seSlideBar_data).offset_0xba0 + 4);
      fVar8 = *(float *)&(this->seSlideBar_data).offset_0xba0 - fVar6;
      fVar6 = (float)(this->seSlideBar_data).offset_0xba8 - fVar6;
    }
    local_28 = (float)iVar3;
    fVar6 = (fVar8 * local_1c) / fVar6;
    local_24 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    if ((bVar1 & 4) == 0) {
      local_1c = (local_24 + fVar7) - local_28;
      local_24 = local_1c - fVar6;
    }
    else {
      local_24 = local_24 + local_28;
      local_1c = local_24 + fVar6;
    }
    local_28 = local_28 + *(float *)&(this->seWidget_data).offset_0x1a0;
    local_20 = local_28 + local_20;
  }
  bVar1 = (this->seSlideBar_data).offset_0xbc5;
  if ((bVar1 & 4) == 0) {
    if ((((bVar1 & 2) != 0) || (local_20 - local_28 <= 2.0)) || (local_1c - local_24 <= 2.0)) {
      FUN_14036ff60(&DAT_140eac970,this,1,&local_28);
    }
    else {
      FUN_14036f4c0(&DAT_140eac970,this,4,&local_28);
    }
  }
  else {
    fStack_c = (float)(this->seWidget_data).offset_0x224;
    local_18 = *(float *)&(this->seSlideBar_data).offset_0xbc8 * fStack_c;
    fStack_14 = *(float *)((longlong)&(this->seSlideBar_data).offset_0xbc8 + 4) * fStack_c;
    fStack_10 = *(float *)&(this->seSlideBar_data).offset_0xbd0 * fStack_c;
    fStack_c = *(float *)((longlong)&(this->seSlideBar_data).offset_0xbd0 + 4) * fStack_c;
    FUN_140375ae0(&DAT_140eac970,&local_18);
    FUN_140370e90(&DAT_140eac970,&DAT_140eb0108,&local_28);
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 1403420b0  seSlideBar::vfunction20  size=1196 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1196 bytes, 270 instrs, 34 branches; api: FUN_14014aa00; callers: 0, callees:
   8 */

void __thiscall seSlideBar::vfunction20(seSlideBar *this)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int iVar8;
  int *piVar9;
  byte bVar10;
  byte bVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auStackY_78 [32];
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (((this->seSlideBar_data).offset_0xbc4 & 1) == 0) {
    iVar4 = *(int *)((longlong)&(this->seSlideBar_data).offset_0xbb0 + 4);
    puVar12 = &(this->seSlideBar_data).offset_0xbb0;
    iVar8 = *(int *)puVar12;
    if (iVar8 < iVar4) {
      iVar8 = iVar4;
    }
    else {
      iVar5 = (this->seSlideBar_data).offset_0xbb8;
      if (iVar5 < iVar8) {
        iVar8 = iVar5;
      }
    }
    *(int *)puVar12 = iVar8;
    if (((this->seSlideBar_data).offset_0xbc5 & 1) != 0) {
      iVar8 = ((iVar8 - iVar4) - (iVar8 - iVar4) % (int)(this->seSlideBar_data).offset_0xbbc) +
              iVar4;
      *(int *)puVar12 = iVar8;
    }
    piVar9 = (int *)(this->seSlideBar_data).offset_0x0;
    if (piVar9 != (int *)0x0) {
      *piVar9 = iVar8;
    }
    bVar10 = (this->seSlideBar_data).offset_0xbc4;
    if (((bVar10 & 8) != 0) && ((bVar10 & 0x10) == 0)) {
      uVar7 = FUN_140435310(local_48,*(undefined4 *)puVar12);
      FUN_14001cba0(&(this->seSlideBar_data).field_0x840,uVar7);
      if (7 < local_30) {
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  else {
    fVar1 = *(float *)&(this->seSlideBar_data).offset_0xba0;
    fVar14 = *(float *)((longlong)&(this->seSlideBar_data).offset_0xba0 + 4);
    if (fVar14 <= fVar1) {
      fVar18 = (float)(this->seSlideBar_data).offset_0xba8;
      auVar15 = ZEXT416((uint)fVar18);
      if (fVar1 <= fVar18) {
        auVar15 = ZEXT416((uint)fVar1);
      }
    }
    else {
      auVar15 = ZEXT416((uint)fVar14);
    }
    *(float *)&(this->seSlideBar_data).offset_0xba0 = auVar15._0_4_;
    if (((this->seSlideBar_data).offset_0xbc5 & 1) != 0) {
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = (auVar15._0_4_ - fVar14) / (float)(this->seSlideBar_data).offset_0xbac + 0.5;
      auVar17._0_8_ = FUN_1405eb2b0(auVar16._0_8_);
      auVar17._8_8_ = extraout_XMM0_Qb;
      auVar15._4_12_ = auVar17._4_12_;
      auVar15._0_4_ = (float)auVar17._0_8_ * (float)(this->seSlideBar_data).offset_0xbac + fVar14;
      *(float *)&(this->seSlideBar_data).offset_0xba0 = auVar15._0_4_;
    }
    puVar6 = (undefined4 *)(this->seSlideBar_data).offset_0x0;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = auVar15._0_4_;
    }
    bVar10 = (this->seSlideBar_data).offset_0xbc4;
    if ((bVar10 & 0x18) == 8) {
      if ((bVar10 & 0x40) == 0) {
        uVar7 = FUN_140435270(local_48,*(undefined4 *)&(this->seSlideBar_data).offset_0xba0);
        FUN_14001cba0(&(this->seSlideBar_data).field_0x840,uVar7);
        if (local_30 < 8) goto LAB_14034234a;
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      else {
        uVar13 = FUN_1405eca10();
        uVar7 = FUN_14042ee20(local_48,uVar13);
        FUN_14001cba0(&(this->seSlideBar_data).field_0x840,uVar7);
        if (local_30 < 8) goto LAB_14034234a;
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
LAB_14034234a:
  puVar12 = &(this->seSlideBar_data).offset_0xbb0;
  piVar9 = (int *)((longlong)&(this->seSlideBar_data).offset_0xbb0 + 4);
  bVar10 = (this->seSlideBar_data).offset_0xbc4;
  if ((bVar10 & 0x28) == 0x28) {
    if ((bVar10 & 2) == 0) {
      fVar1 = (float)(this->seWidget_data).offset_0x1a8;
      if ((bVar10 & 1) == 0) {
        fVar18 = (float)(*(int *)puVar12 - *piVar9);
        fVar14 = (float)((this->seSlideBar_data).offset_0xbb8 - *piVar9);
      }
      else {
        fVar14 = *(float *)((longlong)&(this->seSlideBar_data).offset_0xba0 + 4);
        fVar18 = *(float *)&(this->seSlideBar_data).offset_0xba0 - fVar14;
        fVar14 = (float)(this->seSlideBar_data).offset_0xba8 - fVar14;
      }
      fVar14 = (fVar18 * fVar1) / fVar14;
      if ((bVar10 & 4) != 0) {
        fVar14 = fVar1 - fVar14;
      }
      fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
      *(float *)&(this->seSlideBar_data).field_0x784 =
           *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) - 20.0;
      *(float *)&(this->seSlideBar_data).field_0x780 = fVar14 + fVar1;
    }
    else {
      fVar1 = *(float *)&(this->seWidget_data).offset_0x1ac;
      if ((bVar10 & 1) == 0) {
        fVar18 = (float)(*(int *)puVar12 - *piVar9);
        fVar14 = (float)((this->seSlideBar_data).offset_0xbb8 - *piVar9);
      }
      else {
        fVar14 = *(float *)((longlong)&(this->seSlideBar_data).offset_0xba0 + 4);
        fVar18 = *(float *)&(this->seSlideBar_data).offset_0xba0 - fVar14;
        fVar14 = (float)(this->seSlideBar_data).offset_0xba8 - fVar14;
      }
      fVar14 = (fVar18 * fVar1) / fVar14;
      if ((bVar10 & 4) == 0) {
        fVar14 = fVar1 - fVar14;
      }
      fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      *(float *)&(this->seSlideBar_data).field_0x780 =
           (float)(this->seWidget_data).offset_0x1a8 + *(float *)&(this->seWidget_data).offset_0x1a0
           + 8.0;
      *(float *)&(this->seSlideBar_data).field_0x784 = (fVar14 + fVar1) - 8.0;
    }
  }
  if ((bVar10 & 8) != 0) {
    (**(code **)(*(longlong *)&(this->seSlideBar_data).field_0x5d0 + 0x98))();
  }
  bVar10 = (this->seSlideBar_data).field_0x258;
  bVar2 = (this->seSlideBar_data).offset_0xbc4;
  bVar3 = (this->seWidget_data).offset_0x238;
  bVar10 = (bVar2 >> 4 ^ bVar10) & 8 ^ bVar10;
  bVar11 = (this->seSlideBar_data).field_0x818;
  bVar11 = (bVar2 ^ bVar11) & 8 ^ bVar11;
  (this->seSlideBar_data).field_0x258 = (bVar10 ^ bVar3) & 4 ^ bVar10;
  (this->seSlideBar_data).field_0x818 = (bVar11 ^ bVar3) & 4 ^ bVar11;
  return;
}



/* 140342570  seSlideBar::vfunction9  size=210 */

/* [analysis] engine; 210 bytes, 50 instrs, 9 branches; callers: 0, callees: 0 */

undefined8 __thiscall
seSlideBar::vfunction9(seSlideBar *this,undefined8 param_1,undefined8 param_2,float param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  code *pcVar3;
  longlong *plVar4;
  byte bVar5;
  
  if (((this->seWidget_data).offset_0x239 & 0x20) != 0) {
    bVar2 = (this->seSlideBar_data).offset_0xbc4;
    bVar5 = bVar2 & 1;
    if ((bVar2 & 4) == 0) {
      if (bVar5 == 0) {
        puVar1 = &(this->seSlideBar_data).offset_0xbb0;
        *(int *)puVar1 =
             *(int *)puVar1 - (int)((float)(int)(this->seSlideBar_data).offset_0xbbc * param_3);
      }
      else {
        *(float *)&(this->seSlideBar_data).offset_0xba0 =
             *(float *)&(this->seSlideBar_data).offset_0xba0 -
             param_3 * (float)(this->seSlideBar_data).offset_0xbac;
      }
    }
    else if (bVar5 == 0) {
      puVar1 = &(this->seSlideBar_data).offset_0xbb0;
      *(int *)puVar1 =
           *(int *)puVar1 + (int)((float)(int)(this->seSlideBar_data).offset_0xbbc * param_3);
    }
    else {
      *(float *)&(this->seSlideBar_data).offset_0xba0 =
           param_3 * (float)(this->seSlideBar_data).offset_0xbac +
           *(float *)&(this->seSlideBar_data).offset_0xba0;
    }
    (*this->vftablePtr->vfunction20)(this);
    pcVar3 = (code *)(this->seSlideBar_data).offset_0xb90;
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    plVar4 = (longlong *)(this->seSlideBar_data).offset_0xb98;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x18))();
    }
  }
  return 1;
}



/* 140342650  seSlideBar::vfunction7  size=163 */

/* [analysis] engine; 163 bytes, 41 instrs, 4 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seSlideBar::vfunction7
          (seSlideBar *this,undefined4 param_2,undefined4 param_3,undefined8 param_4,
          undefined8 param_5,int param_6)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  
  FUN_14036f1a0(&DAT_140eac970,param_2,param_3,this,0,param_6);
  if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6) != '\0') {
    cVar3 = FUN_140342800(this,param_2,param_3);
    if (cVar3 != '\0') {
      (*this->vftablePtr->vfunction20)(this);
      pcVar1 = (code *)(this->seSlideBar_data).offset_0xb90;
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
      }
      plVar2 = (longlong *)(this->seSlideBar_data).offset_0xb98;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))();
      }
    }
  }
  return 1;
}



/* 140342700  seSlideBar::vfunction8  size=240 */

/* [analysis] engine; 240 bytes, 60 instrs, 8 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seSlideBar::vfunction8
          (seSlideBar *this,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
          int param_6)

{
  byte *pbVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 in_R9;
  undefined4 in_stack_ffffffffffffffcc;
  
  seWidget::vfunction8
            ((seWidget *)this,param_2,param_3,in_R9,CONCAT44(in_stack_ffffffffffffffcc,param_5),
             param_6);
  if (param_3 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6)) {
    uVar5 = 0;
  }
  else {
    if (param_2 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6) = param_3;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfb;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 | param_3 << 2;
      if (param_3 == '\0') {
        DAT_140eaf190 = (seSlideBar *)0x0;
      }
      else {
        DAT_140eaf190 = this;
        cVar4 = FUN_140342800(this,param_4,param_5);
        if (cVar4 != '\0') {
          (*this->vftablePtr->vfunction20)(this);
          pcVar2 = (code *)(this->seSlideBar_data).offset_0xb90;
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)();
          }
          plVar3 = (longlong *)(this->seSlideBar_data).offset_0xb98;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x18))();
          }
        }
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* 140342800  FUN_140342800  size=325 */

/* [analysis] engine; 325 bytes, 80 instrs, 9 branches; callers: 2, callees: 1 */

ulonglong FUN_140342800(longlong param_1,float param_2,float param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0xe14);
  fVar4 = (float)(*(int *)(param_1 + 0xe10) * 2);
  if ((bVar1 & 2) == 0) {
    fVar4 = *(float *)(param_1 + 0x1b8) - fVar4;
    uVar2 = (uint)(param_2 - *(float *)(param_1 + 0x1b0));
    uVar3 = (ulonglong)uVar2;
    if (((int)uVar2 < 0) || (fVar5 = (float)(int)uVar2, fVar4 <= fVar5)) goto LAB_14034293d;
    if ((bVar1 & 4) == 0) goto LAB_1403428a3;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x1bc) - fVar4;
    uVar2 = (uint)(param_3 - *(float *)(param_1 + 0x1b4));
    uVar3 = (ulonglong)uVar2;
    if (((int)uVar2 < 1) || (fVar5 = (float)(int)uVar2, fVar4 <= fVar5)) {
LAB_14034293d:
      return uVar3 & 0xffffffffffffff00;
    }
    if ((bVar1 & 4) != 0) goto LAB_1403428a3;
  }
  uVar3 = (ulonglong)(uint)(int)((fVar4 - 1.0) - fVar5);
LAB_1403428a3:
  if ((bVar1 & 1) == 0) {
    fVar4 = (float)FUN_1405eb2b0((((float)*(int *)(param_1 + 0xe0c) * 0.5 + (float)(int)uVar3) *
                                 (float)(*(int *)(param_1 + 0xe08) - *(int *)(param_1 + 0xe04))) /
                                 fVar4 + (float)*(int *)(param_1 + 0xe04) + 0.5);
    *(int *)(param_1 + 0xe00) = (int)fVar4;
    return CONCAT71((uint7)(uint3)((uint)(int)fVar4 >> 8),1);
  }
  *(float *)(param_1 + 0xdf0) =
       ((*(float *)(param_1 + 0xdf8) - *(float *)(param_1 + 0xdf4)) * (float)(int)uVar3) / fVar4 +
       *(float *)(param_1 + 0xdf4);
  return CONCAT71((int7)(uVar3 >> 8),1);
}



/* 140342950  FUN_140342950  size=126 */

/* [analysis] engine; 126 bytes, 31 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140342950(longlong *param_1,float param_2)

{
  if ((*(byte *)((longlong)param_1 + 0xe14) & 1) == 0) {
    *(int *)(param_1 + 0x1c0) =
         (int)param_1[0x1c0] - (int)((float)*(int *)((longlong)param_1 + 0xe0c) * param_2);
  }
  else {
    *(float *)(param_1 + 0x1be) =
         *(float *)(param_1 + 0x1be) - param_2 * *(float *)((longlong)param_1 + 0xdfc);
  }
  (**(code **)(*param_1 + 0x98))();
  if ((code *)param_1[0x1bc] != (code *)0x0) {
    (*(code *)param_1[0x1bc])();
  }
  if ((longlong *)param_1[0x1bd] == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403429c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[0x1bd] + 0x18))();
  return;
}



/* 1403429e0  FUN_1403429e0  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_1403429e0(longlong *param_1,float param_2)

{
  if ((*(byte *)((longlong)param_1 + 0xe14) & 1) == 0) {
    *(int *)(param_1 + 0x1c0) =
         (int)param_1[0x1c0] + (int)((float)*(int *)((longlong)param_1 + 0xe0c) * param_2);
  }
  else {
    *(float *)(param_1 + 0x1be) =
         param_2 * *(float *)((longlong)param_1 + 0xdfc) + *(float *)(param_1 + 0x1be);
  }
  (**(code **)(*param_1 + 0x98))();
  if ((code *)param_1[0x1bc] != (code *)0x0) {
    (*(code *)param_1[0x1bc])();
  }
  if ((longlong *)param_1[0x1bd] == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140342a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[0x1bd] + 0x18))();
  return;
}



/* 140342a60  seSlideBar::vfunction2  size=1650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1650 bytes, 386 instrs, 40 branches; api: FUN_14014aa00; text: "SlideBar "" ""
   ("" "SlideBar ("" "SlideBar"; callers: 0, callees: 8 */

undefined8 * __thiscall seSlideBar::vfunction2(seSlideBar *this,undefined8 *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  wchar_t ******ppppppwVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  byte bVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  undefined1 auStackY_e8 [32];
  wchar_t ******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  bVar2 = (this->seSlideBar_data).offset_0xbc4;
  bVar12 = bVar2 & 8;
  if ((char)bVar2 < '\0') {
    puVar13 = &(this->seSlideBar_data).field_0x280;
    lVar3 = *(longlong *)&(this->seSlideBar_data).field_0x290;
    if (bVar12 == 0) {
      if (0x7ffffffffffffffeU - lVar3 < 10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < *(ulonglong *)&(this->seSlideBar_data).field_0x298) {
        puVar13 = *(undefined1 **)puVar13;
      }
      local_a8 = (wchar_t ******)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      uVar1 = lVar3 + 10;
      uVar14 = 7;
      ppppppwVar8 = (wchar_t ******)&local_a8;
      if (7 < uVar1) {
        uVar14 = uVar1 | 7;
        if (uVar14 < 0x7fffffffffffffff) {
          if (uVar14 < 10) {
            uVar14 = 10;
          }
          uVar11 = uVar14 + 1;
          if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar14 = 0x7ffffffffffffffe;
          uVar11 = 0x7fffffffffffffff;
        }
        ppppppwVar8 = (wchar_t ******)FUN_14001ae20(uVar11 * 2);
        local_a8 = ppppppwVar8;
      }
      local_98 = uVar1;
      uStack_90 = uVar14;
      *ppppppwVar8 = (wchar_t *****)0x640069006c0053;
      ppppppwVar8[1] = (wchar_t *****)0x72006100420065;
      *(undefined4 *)(ppppppwVar8 + 2) = 0x220020;
      FUN_1405f3b80((wchar_t *)((longlong)ppppppwVar8 + 0x14),puVar13,lVar3 * 2);
      *(wchar_t *)((longlong)ppppppwVar8 + uVar1 * 2) = L'\0';
      puVar10 = (undefined8 *)FUN_1400225a0(&local_a8,&DAT_14068acf8);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = puVar10[1];
      *param_1 = *puVar10;
      param_1[1] = uVar7;
      uVar7 = puVar10[3];
      param_1[2] = puVar10[2];
      param_1[3] = uVar7;
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      if (uStack_90 < 8) {
        return param_1;
      }
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      if (0x7ffffffffffffffeU - lVar3 < 10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < *(ulonglong *)&(this->seSlideBar_data).field_0x298) {
        puVar13 = *(undefined1 **)puVar13;
      }
      local_a8 = (wchar_t ******)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      uVar1 = lVar3 + 10;
      uVar14 = 7;
      ppppppwVar8 = (wchar_t ******)&local_a8;
      if (7 < uVar1) {
        uVar14 = uVar1 | 7;
        if (uVar14 < 0x7fffffffffffffff) {
          if (uVar14 < 10) {
            uVar14 = 10;
          }
          uVar11 = uVar14 + 1;
          if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar14 = 0x7ffffffffffffffe;
          uVar11 = 0x7fffffffffffffff;
        }
        ppppppwVar8 = (wchar_t ******)FUN_14001ae20(uVar11 * 2);
        local_a8 = ppppppwVar8;
      }
      local_98 = uVar1;
      uStack_90 = uVar14;
      *ppppppwVar8 = (wchar_t *****)0x640069006c0053;
      ppppppwVar8[1] = (wchar_t *****)0x72006100420065;
      *(undefined4 *)(ppppppwVar8 + 2) = 0x220020;
      FUN_1405f3b80((wchar_t *)((longlong)ppppppwVar8 + 0x14),puVar13,lVar3 * 2);
      *(wchar_t *)((longlong)ppppppwVar8 + uVar1 * 2) = L'\0';
      puVar9 = (ulonglong *)FUN_1400225a0(&local_a8,L"\" (\"",4);
      local_68 = *puVar9;
      uStack_60 = puVar9[1];
      local_58 = puVar9[2];
      uStack_50 = puVar9[3];
      puVar9[2] = 0;
      puVar9[3] = 7;
      *(undefined2 *)puVar9 = 0;
      puVar13 = &(this->seSlideBar_data).field_0x840;
      if (7 < *(ulonglong *)&(this->seSlideBar_data).field_0x858) {
        puVar13 = *(undefined1 **)puVar13;
      }
      puVar9 = (ulonglong *)
               FUN_1400225a0(&local_68,puVar13,*(undefined8 *)&(this->seSlideBar_data).field_0x850);
      local_88 = *puVar9;
      uStack_80 = puVar9[1];
      local_78 = puVar9[2];
      uStack_70 = puVar9[3];
      puVar9[2] = 0;
      puVar9[3] = 7;
      *(undefined2 *)puVar9 = 0;
      puVar10 = (undefined8 *)FUN_1400225a0(&local_88,&DAT_1406a1dd0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = puVar10[1];
      *param_1 = *puVar10;
      param_1[1] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar10 + 0x14);
      uVar5 = *(undefined4 *)(puVar10 + 3);
      uVar6 = *(undefined4 *)((longlong)puVar10 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar10 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
      *(undefined4 *)(param_1 + 3) = uVar5;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      if (7 < uStack_70) {
        if ((0xfff < uStack_70 * 2 + 2) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 7;
      local_88 = local_88 & 0xffffffffffff0000;
      if (7 < uStack_50) {
        if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_58 = 0;
      uStack_50 = 7;
      local_68 = local_68 & 0xffffffffffff0000;
      if (uStack_90 < 8) {
        return param_1;
      }
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    if (bVar12 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      FUN_14001f2d0(param_1,L"SlideBar",8);
      return param_1;
    }
    puVar13 = &(this->seSlideBar_data).field_0x840;
    lVar3 = *(longlong *)&(this->seSlideBar_data).field_0x850;
    if (0x7ffffffffffffffeU - lVar3 < 0xb) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < *(ulonglong *)&(this->seSlideBar_data).field_0x858) {
      puVar13 = *(undefined1 **)puVar13;
    }
    local_a8 = (wchar_t ******)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar1 = lVar3 + 0xb;
    uVar14 = 7;
    ppppppwVar8 = (wchar_t ******)&local_a8;
    if (7 < uVar1) {
      uVar14 = uVar1 | 7;
      if (uVar14 < 0x7fffffffffffffff) {
        if (uVar14 < 10) {
          uVar14 = 10;
        }
        uVar11 = uVar14 + 1;
        if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar14 = 0x7ffffffffffffffe;
        uVar11 = 0x7fffffffffffffff;
      }
      ppppppwVar8 = (wchar_t ******)FUN_14001ae20(uVar11 * 2);
      local_a8 = ppppppwVar8;
    }
    local_98 = uVar1;
    uStack_90 = uVar14;
    *ppppppwVar8 = (wchar_t *****)0x640069006c0053;
    ppppppwVar8[1] = (wchar_t *****)0x72006100420065;
    *(undefined4 *)(ppppppwVar8 + 2) = 0x280020;
    *(wchar_t *)((longlong)ppppppwVar8 + 0x14) = L'\"';
    FUN_1405f3b80((wchar_t *)((longlong)ppppppwVar8 + 0x16),puVar13,lVar3 * 2);
    *(wchar_t *)((longlong)ppppppwVar8 + uVar1 * 2) = L'\0';
    puVar10 = (undefined8 *)FUN_1400225a0(&local_a8,&DAT_1406a1dd0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar7 = puVar10[1];
    *param_1 = *puVar10;
    param_1[1] = uVar7;
    uVar7 = puVar10[3];
    param_1[2] = puVar10[2];
    param_1[3] = uVar7;
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    if (uStack_90 < 8) {
      return param_1;
    }
    if ((0xfff < uStack_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 1403430f0  FUN_1403430f0  size=239 */

/* [analysis] engine; 239 bytes, 57 instrs, 5 branches; callers: 5, callees: 0 */

undefined8 FUN_1403430f0(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  
  if ((*(byte *)(param_1 + 0x1400) & 0xc) == 0) {
    iVar4 = *(int *)(param_1 + 0x13f0);
    iVar5 = *(int *)(param_1 + 0x13e0);
    iVar6 = *(int *)(param_1 + 0x13e8);
    iVar7 = (iVar6 - iVar5) - iVar4;
    if (*(int *)(param_1 + 0x13d8) < iVar5 + iVar4) {
      *(int *)(param_1 + 0x13e8) = iVar6 - iVar7;
      *(int *)(param_1 + 0x13e0) = iVar5 - iVar7;
      return 1;
    }
    if (iVar6 - iVar4 < *(int *)(param_1 + 0x13d8)) {
      *(int *)(param_1 + 0x13e8) = iVar6 + iVar7;
      *(int *)(param_1 + 0x13e0) = iVar5 + iVar7;
      return 1;
    }
  }
  else {
    dVar1 = *(double *)(param_1 + 0x13e0);
    dVar2 = *(double *)(param_1 + 0x13f0);
    dVar3 = *(double *)(param_1 + 0x13e8);
    dVar8 = (dVar3 - dVar1) - dVar2;
    if (*(double *)(param_1 + 0x13d8) < dVar1 + dVar2) {
      *(double *)(param_1 + 0x13e8) = dVar3 - dVar8;
      *(double *)(param_1 + 0x13e0) = dVar1 - dVar8;
      return 1;
    }
    if (dVar3 - dVar2 < *(double *)(param_1 + 0x13d8)) {
      *(double *)(param_1 + 0x13e8) = dVar3 + dVar8;
      *(double *)(param_1 + 0x13e0) = dVar1 + dVar8;
      return 1;
    }
  }
  return 0;
}



/* 1403431f0  FUN_1403431f0  size=189 */

/* [analysis] engine; 189 bytes, 44 instrs, 3 branches; callers: 4, callees: 0 */

void FUN_1403431f0(longlong param_1)

{
  if ((byte)(*(byte *)(param_1 + 0x1401) & 1) == (byte)-(*(char *)(param_1 + 0x1400) >> 7)) {
    return;
  }
  return;
}



/* 1403432c0  FUN_1403432c0  size=1089 */

/* [analysis] engine; 1089 bytes, 269 instrs, 52 branches; callers: 2, callees: 4 */

undefined8 FUN_1403432c0(longlong param_1,float param_2,float param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  bool bVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  
  bVar1 = *(byte *)(param_1 + 0x1400);
  if ((char)bVar1 < '\0') {
    param_3 = param_3 - *(float *)(param_1 + 0x1b4);
    if (param_3 <= 0.0) {
      return 0;
    }
    fVar10 = *(float *)(param_1 + 0x1bc);
    if (fVar10 <= param_3) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x1401) & 1) == 0) {
      param_3 = fVar10 - param_3;
    }
    param_3 = param_3 - *(float *)(param_1 + 0x13c0) * 0.5;
    fVar10 = fVar10 - *(float *)(param_1 + 0x13c0);
    if ((bVar1 & 0xc) == 0) {
      fVar10 = (float)FUN_1405eb2b0(((float)(*(int *)(param_1 + 0x13e8) - *(int *)(param_1 + 0x13e0)
                                            ) * param_3) / fVar10 +
                                    (float)*(int *)(param_1 + 0x13e0) + 0.5);
      *(int *)(param_1 + 0x13d8) = (int)fVar10;
    }
    else {
      *(double *)(param_1 + 0x13d8) =
           ((*(double *)(param_1 + 0x13e8) - *(double *)(param_1 + 0x13e0)) * (double)param_3) /
           (double)fVar10 + *(double *)(param_1 + 0x13e0);
    }
    *(byte *)(param_1 + 0x1400) = bVar1 & 0xcf;
    dVar9 = (double)FUN_1403444c0(param_1);
    plVar7 = (longlong *)(param_1 + 0x188);
    bVar8 = false;
    iVar6 = 0;
    lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
    if (lVar4 == lVar5) {
      return 1;
    }
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x35) {
      iVar6 = iVar6 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
        return 1;
      }
    }
    lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
    if (lVar5 == 0) {
      return 1;
    }
    plVar3 = (longlong *)(lVar5 + 0x48);
    if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
      plVar7 = (longlong *)*plVar7;
    }
    if (7 < *(ulonglong *)(lVar5 + 0x60)) {
      plVar3 = (longlong *)*plVar3;
    }
    if (*(longlong *)(lVar5 + 0x58) == *(longlong *)(param_1 + 0x198)) {
      if (*(longlong *)(lVar5 + 0x58) != 0) {
        iVar6 = FUN_14001eda0(plVar3,plVar7);
        bVar8 = iVar6 != 0;
      }
    }
    else {
      bVar8 = true;
    }
    if (bVar8) {
      return 1;
    }
    fVar10 = *(float *)(lVar5 + 0x98);
    if ((fVar10 == 0.0) && (*(float *)(lVar5 + 0x9c) == 0.0)) {
      if (*(double *)(lVar5 + 0x68) == dVar9) {
        FUN_140276120(*(double *)(lVar5 + 0x68),lVar5);
        return 1;
      }
      return 1;
    }
  }
  else {
    iVar6 = (int)(param_2 - *(float *)(param_1 + 0x1b0));
    if (iVar6 < 1) {
      return 0;
    }
    fVar10 = *(float *)(param_1 + 0x1b8);
    fVar11 = (float)iVar6;
    if (fVar10 <= fVar11) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x1401) & 1) != 0) {
      fVar11 = fVar10 - fVar11;
    }
    fVar10 = fVar10 - *(float *)(param_1 + 0x13c0);
    iVar6 = (int)(fVar11 - *(float *)(param_1 + 0x13c0) * 0.5);
    if ((bVar1 & 0xc) == 0) {
      fVar10 = (float)FUN_1405eb2b0(((float)(*(int *)(param_1 + 0x13e8) - *(int *)(param_1 + 0x13e0)
                                            ) * (float)iVar6) / fVar10 +
                                    (float)*(int *)(param_1 + 0x13e0) + 0.5);
      *(int *)(param_1 + 0x13d8) = (int)fVar10;
    }
    else {
      *(double *)(param_1 + 0x13d8) =
           ((*(double *)(param_1 + 0x13e8) - *(double *)(param_1 + 0x13e0)) * (double)iVar6) /
           (double)fVar10 + *(double *)(param_1 + 0x13e0);
    }
    *(byte *)(param_1 + 0x1400) = bVar1 & 0xcf;
    dVar9 = (double)FUN_1403444c0(param_1);
    plVar7 = (longlong *)(param_1 + 0x188);
    bVar8 = false;
    iVar6 = 0;
    lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
    if (lVar4 == lVar5) {
      return 1;
    }
    lVar2 = 0;
    while (*(int *)(DAT_140d93920 + 0x20 + lVar2) != 0x35) {
      iVar6 = iVar6 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
        return 1;
      }
    }
    lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
    if (lVar5 == 0) {
      return 1;
    }
    plVar3 = (longlong *)(lVar5 + 0x48);
    if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
      plVar7 = (longlong *)*plVar7;
    }
    if (7 < *(ulonglong *)(lVar5 + 0x60)) {
      plVar3 = (longlong *)*plVar3;
    }
    if (*(longlong *)(lVar5 + 0x58) == *(longlong *)(param_1 + 0x198)) {
      if (*(longlong *)(lVar5 + 0x58) != 0) {
        iVar6 = FUN_14001eda0(plVar3,plVar7);
        bVar8 = iVar6 != 0;
      }
    }
    else {
      bVar8 = true;
    }
    if (bVar8) {
      return 1;
    }
    fVar10 = *(float *)(lVar5 + 0x98);
    if ((fVar10 == 0.0) && (*(float *)(lVar5 + 0x9c) == 0.0)) {
      if (*(double *)(lVar5 + 0x68) == dVar9) {
        FUN_140276120(*(double *)(lVar5 + 0x68),lVar5);
        return 1;
      }
      return 1;
    }
  }
  if ((fVar10 <= (float)dVar9) && ((float)dVar9 < *(float *)(lVar5 + 0x9c))) {
    FUN_140276120();
  }
  return 1;
}



/* 140343710  FUN_140343710  size=483 */

/* [analysis] engine; 483 bytes, 127 instrs, 27 branches; callers: 3, callees: 6 */

void FUN_140343710(longlong param_1,float param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 extraout_XMM0_Qa;
  double dVar9;
  
  if ((*(byte *)(param_1 + 0x1400) & 0x10) == 0) {
    if ((*(byte *)(param_1 + 0x1400) & 0xc) == 0) {
      param_2 = (float)*(int *)(param_1 + 0x13f0) * param_2;
      dVar9 = (double)(ulonglong)(uint)param_2;
      *(int *)(param_1 + 0x13d8) = *(int *)(param_1 + 0x13d8) - (int)param_2;
    }
    else {
      dVar9 = *(double *)(param_1 + 0x13d8) - (double)param_2 * *(double *)(param_1 + 0x13f0);
      *(double *)(param_1 + 0x13d8) = dVar9;
    }
    FUN_14034ed60(dVar9,1);
    if (((*(byte *)(param_1 + 0x1402) & 2) != 0) && (cVar1 = FUN_1403430f0(param_1), cVar1 != '\0'))
    {
      FUN_14034ed60(extraout_XMM0_Qa,1);
    }
    if (*(code **)(param_1 + 0x260) != (code *)0x0) {
      (**(code **)(param_1 + 0x260))();
    }
    if (*(longlong **)(param_1 + 0x268) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x268) + 0x18))();
    }
    if ((*(byte *)(param_1 + 0x1402) & 1) != 0) {
      FUN_140343b30(param_1);
    }
    dVar9 = (double)FUN_1403444c0(param_1);
    plVar7 = (longlong *)(param_1 + 0x188);
    bVar8 = false;
    iVar6 = 0;
    lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
    if (lVar4 != lVar5) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x35) {
        iVar6 = iVar6 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
          return;
        }
      }
      lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
      if (lVar5 != 0) {
        plVar3 = (longlong *)(lVar5 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
          plVar7 = (longlong *)*plVar7;
        }
        if (7 < *(ulonglong *)(lVar5 + 0x60)) {
          plVar3 = (longlong *)*plVar3;
        }
        if (*(longlong *)(lVar5 + 0x58) == *(longlong *)(param_1 + 0x198)) {
          if (*(longlong *)(lVar5 + 0x58) != 0) {
            iVar6 = FUN_14001eda0(plVar3,plVar7);
            bVar8 = iVar6 != 0;
          }
        }
        else {
          bVar8 = true;
        }
        if (!bVar8) {
          if ((*(float *)(lVar5 + 0x98) == 0.0) && (*(float *)(lVar5 + 0x9c) == 0.0)) {
            if (*(double *)(lVar5 + 0x68) != dVar9) {
              return;
            }
          }
          else {
            if ((float)dVar9 < *(float *)(lVar5 + 0x98)) {
              return;
            }
            if (*(float *)(lVar5 + 0x9c) <= (float)dVar9) {
              return;
            }
          }
          FUN_140276120();
        }
      }
    }
  }
  return;
}



/* 140343900  FUN_140343900  size=550 */

/* [analysis] engine; 550 bytes, 143 instrs, 28 branches; callers: 1, callees: 6 */

void FUN_140343900(longlong param_1,float param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  bool bVar9;
  undefined8 extraout_XMM0_Qa;
  double dVar10;
  
  bVar4 = *(byte *)(param_1 + 0x1400);
  if ((bVar4 & 0x20) != 0) {
    bVar4 = bVar4 & 0xcf;
    *(undefined8 *)(param_1 + 0x13d8) = *(undefined8 *)(param_1 + 0x13e0);
    *(byte *)(param_1 + 0x1400) = bVar4;
  }
  if ((bVar4 & 0x10) == 0) {
    if ((bVar4 & 0xc) == 0) {
      param_2 = (float)*(int *)(param_1 + 0x13f0) * param_2;
      dVar10 = (double)(ulonglong)(uint)param_2;
      *(int *)(param_1 + 0x13d8) = *(int *)(param_1 + 0x13d8) + (int)param_2;
    }
    else {
      dVar10 = (double)param_2 * *(double *)(param_1 + 0x13f0) + *(double *)(param_1 + 0x13d8);
      *(double *)(param_1 + 0x13d8) = dVar10;
    }
    FUN_14034ed60(dVar10,1);
    if (((*(byte *)(param_1 + 0x1402) & 2) != 0) && (cVar1 = FUN_1403430f0(param_1), cVar1 != '\0'))
    {
      FUN_14034ed60(extraout_XMM0_Qa,1);
    }
    if (*(code **)(param_1 + 0x260) != (code *)0x0) {
      (**(code **)(param_1 + 0x260))();
    }
    if (*(longlong **)(param_1 + 0x268) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x268) + 0x18))();
    }
    if ((*(byte *)(param_1 + 0x1402) & 1) != 0) {
      FUN_140343b30(param_1);
    }
    dVar10 = (double)FUN_1403444c0(param_1);
    plVar8 = (longlong *)(param_1 + 0x188);
    bVar9 = false;
    iVar7 = 0;
    lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
    if (lVar5 != lVar6) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x35) {
        iVar7 = iVar7 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar5 - lVar6) <= (ulonglong)(longlong)iVar7) {
          return;
        }
      }
      lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
      if (lVar6 != 0) {
        plVar3 = (longlong *)(lVar6 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
          plVar8 = (longlong *)*plVar8;
        }
        if (7 < *(ulonglong *)(lVar6 + 0x60)) {
          plVar3 = (longlong *)*plVar3;
        }
        if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(param_1 + 0x198)) {
          if (*(longlong *)(lVar6 + 0x58) != 0) {
            iVar7 = FUN_14001eda0(plVar3,plVar8);
            bVar9 = iVar7 != 0;
          }
        }
        else {
          bVar9 = true;
        }
        if (!bVar9) {
          if ((*(float *)(lVar6 + 0x98) == 0.0) && (*(float *)(lVar6 + 0x9c) == 0.0)) {
            if (*(double *)(lVar6 + 0x68) != dVar10) {
              return;
            }
          }
          else {
            if ((float)dVar10 < *(float *)(lVar6 + 0x98)) {
              return;
            }
            if (*(float *)(lVar6 + 0x9c) <= (float)dVar10) {
              return;
            }
          }
          FUN_140276120();
        }
      }
    }
  }
  return;
}



/* 140343b30  FUN_140343b30  size=485 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 485 bytes, 102 instrs, 9 branches; api: FUN_14014aa00; callers: 6, callees: 8
    */

void FUN_140343b30(longlong param_1)

{
  undefined8 ****ppppuVar1;
  longlong *plVar2;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_70 [3];
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_140343e80(param_1,local_30);
  plVar2 = (longlong *)(param_1 + 0xab0);
  if (0x7ffffffffffffffeU - *(longlong *)(param_1 + 0xac0) < DAT_140eb3330) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)(param_1 + 0xac8)) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140025080(local_50,*(longlong *)(param_1 + 0xac0),DAT_140eb3330,plVar2);
  FUN_140023d30(local_70);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar1 = local_70;
    if (7 < local_58) {
      ppppuVar1 = local_70[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar1);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_70);
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_18) {
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140343d20  FUN_140343d20  size=346 */

/* [analysis] engine; 346 bytes, 97 instrs, 7 branches; text: "Log(0)" "NO_DATA"; callers: 1,
   callees: 7 */

undefined8 * FUN_140343d20(longlong param_1,undefined8 *param_2)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  
  if ((*(byte *)(param_1 + 0x1401) & 0xc) == 0xc) {
    FUN_14001a040(param_2,param_1 + 0x1070);
    return param_2;
  }
  bVar1 = *(byte *)(param_1 + 0x1400);
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 4) == 0) {
      FUN_140435310(param_2,*(int *)(param_1 + 0x13d8) -
                            *(int *)(param_1 + 0x13d8) % *(int *)(param_1 + 0x13f8));
      return param_2;
    }
    if ((bVar1 & 0x20) == 0) {
      if ((bVar1 & 0x10) == 0) {
        fVar3 = (float)FUN_140344530(param_1);
        FUN_14042ee20(param_2,(float)((double)fVar3 * *(double *)(param_1 + 0x13f8)),1,4);
        return param_2;
      }
      goto LAB_140343da4;
    }
  }
  else if ((bVar1 & 0x20) == 0) {
    if ((bVar1 & 0x10) == 0) {
      dVar2 = (double)FUN_1403444c0(param_1);
      FUN_14042ed80(param_2,dVar2 * *(double *)(param_1 + 0x13f8));
      return param_2;
    }
LAB_140343da4:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,L"NO_DATA",7);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_14001f2d0(param_2,L"Log(0)",6);
  return param_2;
}



/* 140343e80  FUN_140343e80  size=328 */

/* [analysis] engine; 328 bytes, 94 instrs, 7 branches; text: "Log(0)" "NO_DATA"; callers: 2,
   callees: 7 */

undefined8 * FUN_140343e80(longlong param_1,undefined8 *param_2)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  
  if ((*(byte *)(param_1 + 0x1401) & 0xc) == 0xc) {
    FUN_14001a040(param_2,param_1 + 0x1070);
    return param_2;
  }
  bVar1 = *(byte *)(param_1 + 0x1400);
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 4) == 0) {
      FUN_140435310(param_2,*(int *)(param_1 + 0x13d8) -
                            *(int *)(param_1 + 0x13d8) % *(int *)(param_1 + 0x13f8));
      return param_2;
    }
    if ((bVar1 & 0x20) == 0) {
      if ((bVar1 & 0x10) == 0) {
        fVar3 = (float)FUN_140344530(param_1);
        FUN_140433390(param_2,(float)((double)fVar3 * *(double *)(param_1 + 0x13f8)));
        return param_2;
      }
      goto LAB_140343f04;
    }
  }
  else if ((bVar1 & 0x20) == 0) {
    if ((bVar1 & 0x10) == 0) {
      dVar2 = (double)FUN_1403444c0(param_1);
      FUN_14042ecf0(param_2,dVar2 * *(double *)(param_1 + 0x13f8));
      return param_2;
    }
LAB_140343f04:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,L"NO_DATA",7);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_14001f2d0(param_2,L"Log(0)",6);
  return param_2;
}



/* 140343fd0  FUN_140343fd0  size=227 */

/* [analysis] engine; 227 bytes, 57 instrs, 9 branches; text: "CheckBox ""; callers: 0, callees: 3
    */

void FUN_140343fd0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  double local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x1400) & 0xc) == 0) {
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14002a070(param_2,&DAT_140686df0,local_res8);
    *(int *)(param_1 + 0x13d8) =
         (local_res8[0]._0_4_ / *(int *)(param_1 + 0x13f8)) * *(int *)(param_1 + 0x13f8);
  }
  else {
    uVar1 = 0x20000000;
    local_res8[0] = -9.999999680285692e+37;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14002a070(param_2,&DAT_1406a1dc8,local_res8);
    if (local_res8[0] != -9.999999680285692e+37) {
      uVar1 = SUB84(local_res8[0] / *(double *)(param_1 + 0x13f8),0);
    }
    FUN_140344360(param_1,uVar1);
  }
  FUN_14034ed60(param_1,1);
  if (*(code **)(param_1 + 0x260) != (code *)0x0) {
    (**(code **)(param_1 + 0x260))();
  }
  if (*(longlong **)(param_1 + 0x268) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403440aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x268) + 0x18))();
  return;
}



/* 1403440c0  FUN_1403440c0  size=467 */

/* [analysis] engine; 467 bytes, 123 instrs, 21 branches; text: "Attempt to change read-only
   variable %s " "seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s "; callers: 2,
   callees: 6 */

void FUN_1403440c0(longlong param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  double *pdVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  puVar2 = *(undefined8 **)(param_1 + 0x250);
  if (puVar2 != (undefined8 *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x1400);
    bVar8 = bVar1 & 0x40;
    if ((bVar1 & 8) == 0) {
      if ((bVar1 & 4) == 0) {
        uVar3 = (longlong)*(int *)(param_1 + 0x13d8) / (longlong)*(int *)(param_1 + 0x13f8);
        if (bVar8 == 0) {
          *(int *)puVar2 = (int)uVar3;
          return;
        }
        FUN_140032530(puVar2,uVar3 & 0xffffffff);
        return;
      }
      if (bVar8 == 0) {
        uVar9 = FUN_140344530();
        *(undefined4 *)puVar2 = uVar9;
        return;
      }
      uVar9 = FUN_140344530();
      FUN_1400241f0(puVar2,uVar9);
      return;
    }
    if (bVar8 == 0) {
      uVar10 = FUN_1403444c0();
      *puVar2 = uVar10;
      return;
    }
    uVar10 = FUN_1403444c0();
    if ((*(byte *)(puVar2 + 0x21) & 1) == 0) {
      if (puVar2[6] == 0) {
        if (((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) ||
           (puVar2[(longlong)DAT_14075ebb0 * 5 + 0xc] = uVar10, (*(byte *)(puVar2 + 0x21) & 4) != 0)
           ) {
          puVar2[7] = uVar10;
        }
      }
      else {
        if (*(int *)PTR_DAT_14075eba8 == 0) {
          lVar4 = FUN_1405e85cc(puVar2,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                                &seVariable::RTTI_Type_Descriptor,0);
          plVar7 = (longlong *)(lVar4 + 0x30);
          if (0xf < *(ulonglong *)(lVar4 + 0x48)) {
            plVar7 = (longlong *)*plVar7;
          }
          FUN_14029dfe0("seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s\n",plVar7);
        }
        *(undefined8 *)puVar2[6] = uVar10;
      }
      *(undefined4 *)((longlong)puVar2 + 0x54) = 0;
      if ((code *)puVar2[0x20] != (code *)0x0) {
        pdVar5 = (double *)puVar2[6];
        if (pdVar5 == (double *)0x0) {
          pdVar5 = (double *)(puVar2 + 7);
        }
        if ((double)puVar2[4] != *pdVar5) {
          (*(code *)puVar2[0x20])();
          puVar6 = (undefined8 *)puVar2[6];
          if (puVar6 == (undefined8 *)0x0) {
            puVar6 = puVar2 + 7;
          }
          puVar2[4] = *puVar6;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00014034422b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar2)(puVar2);
      return;
    }
    lVar4 = FUN_1405e85cc(puVar2,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar7 = (longlong *)(lVar4 + 0x30);
    if (0xf < *(ulonglong *)(lVar4 + 0x48)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar7);
  }
  return;
}



/* 1403442a0  FUN_1403442a0  size=186 */

/* [analysis] engine; 186 bytes, 55 instrs, 6 branches; callers: 1, callees: 5 */

void FUN_1403442a0(longlong param_1)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = *(int **)(param_1 + 0x250);
  if (piVar2 != (int *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x1400);
    bVar3 = bVar1 & 0x40;
    if ((bVar1 & 8) != 0) {
      if (bVar3 == 0) {
        FUN_140344360(param_1,(int)*(undefined8 *)piVar2);
        return;
      }
      uVar5 = FUN_14004cae0();
      FUN_140344360(param_1,uVar5);
      return;
    }
    if ((bVar1 & 4) != 0) {
      if (bVar3 == 0) {
        FUN_140344400(param_1,*piVar2);
        return;
      }
      uVar5 = FUN_140024340();
      FUN_140344400(param_1,uVar5);
      return;
    }
    if (bVar3 != 0) {
      iVar4 = FUN_140032670();
      *(int *)(param_1 + 0x13d8) = iVar4 * *(int *)(param_1 + 0x13f8);
      return;
    }
    *(int *)(param_1 + 0x13d8) = *(int *)(param_1 + 0x13f8) * *piVar2;
  }
  return;
}



/* 140344360  FUN_140344360  size=139 */

/* [analysis] engine; 139 bytes, 34 instrs, 6 branches; callers: 4, callees: 1 */

void FUN_140344360(longlong param_1,double param_2)

{
  byte bVar1;
  double dVar2;
  
  bVar1 = *(byte *)(param_1 + 0x1400);
  if (param_2 == -9.999999680285692e+37) {
    bVar1 = bVar1 | 0x10;
LAB_1403443ae:
    *(byte *)(param_1 + 0x1400) = bVar1;
    *(undefined8 *)(param_1 + 0x13d8) = 0;
    return;
  }
  param_2 = param_2 * *(double *)(param_1 + 0x13f8);
  *(byte *)(param_1 + 0x1400) = bVar1 & 0xef;
  *(double *)(param_1 + 0x13d8) = param_2;
  if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
    if (param_2 == 0.0) {
      bVar1 = bVar1 & 0xef | 0x30;
      goto LAB_1403443ae;
    }
    *(byte *)(param_1 + 0x1400) = bVar1 & 0xcf;
    dVar2 = (double)FUN_14014e5e0(param_2);
    *(double *)(param_1 + 0x13d8) = dVar2 * *(double *)(param_1 + 0x13d0);
  }
  return;
}



/* 140344400  FUN_140344400  size=142 */

/* [analysis] engine; 142 bytes, 35 instrs, 6 branches; callers: 6, callees: 1 */

void FUN_140344400(longlong param_1,float param_2)

{
  byte bVar1;
  double dVar2;
  
  bVar1 = *(byte *)(param_1 + 0x1400);
  if (param_2 == -1e+38) {
    bVar1 = bVar1 | 0x10;
LAB_140344451:
    *(byte *)(param_1 + 0x1400) = bVar1;
    *(undefined8 *)(param_1 + 0x13d8) = 0;
    return;
  }
  *(byte *)(param_1 + 0x1400) = bVar1 & 0xef;
  dVar2 = (double)param_2 * *(double *)(param_1 + 0x13f8);
  *(double *)(param_1 + 0x13d8) = dVar2;
  if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
    if (dVar2 == 0.0) {
      bVar1 = bVar1 & 0xef | 0x30;
      goto LAB_140344451;
    }
    *(byte *)(param_1 + 0x1400) = bVar1 & 0xcf;
    dVar2 = (double)FUN_14014e5e0(dVar2);
    *(double *)(param_1 + 0x13d8) = dVar2 * *(double *)(param_1 + 0x13d0);
  }
  return;
}



/* 1403444c0  FUN_1403444c0  size=94 */

/* [analysis] engine; 94 bytes, 26 instrs, 3 branches; callers: 14, callees: 1 */

double FUN_1403444c0(longlong param_1)

{
  double dVar1;
  
  if ((*(byte *)(param_1 + 0x1400) & 0x20) != 0) {
    return 0.0;
  }
  if ((*(byte *)(param_1 + 0x1400) & 0x10) != 0) {
    return -9.999999680285692e+37;
  }
  dVar1 = *(double *)(param_1 + 0x13d8);
  if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
    dVar1 = (double)FUN_1405ec200(*(undefined8 *)(param_1 + 0x13c8),SUB84(dVar1,0));
  }
  return dVar1 / *(double *)(param_1 + 0x13f8);
}



/* 140344530  FUN_140344530  size=98 */

/* [analysis] engine; 98 bytes, 27 instrs, 3 branches; callers: 8, callees: 1 */

undefined8 FUN_140344530(longlong param_1)

{
  double dVar1;
  
  if ((*(byte *)(param_1 + 0x1400) & 0x20) != 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x1400) & 0x10) != 0) {
    return 0xfe967699;
  }
  dVar1 = *(double *)(param_1 + 0x13d8);
  if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
    dVar1 = (double)FUN_1405ec200(*(undefined8 *)(param_1 + 0x13c8),SUB84(dVar1,0));
  }
  dVar1 = dVar1 / *(double *)(param_1 + 0x13f8);
  return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
}



/* 1403445c0  FUN_1403445c0  size=123 */

/* [analysis] engine; 123 bytes, 26 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403445c0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  undefined8 in_stack_00000040;
  
  *(undefined8 *)(param_1 + 0x13c8) = in_stack_00000040;
  dVar1 = (double)FUN_14014e5e0();
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | 0x20;
  *(double *)(param_1 + 0x13d0) = 1.0 / dVar1;
  FUN_14034a900(param_1,param_2,param_3,param_4);
  return;
}



/* 140344650  FUN_140344650  size=126 */

/* [analysis] engine; 126 bytes, 27 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140344650(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  float in_stack_00000040;
  
  *(double *)(param_1 + 0x13c8) = (double)in_stack_00000040;
  dVar1 = (double)FUN_14014e5e0();
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | 0x20;
  *(double *)(param_1 + 0x13d0) = 1.0 / dVar1;
  FUN_1403446e0(param_1,param_2,param_3,param_4);
  return;
}



/* 1403446e0  FUN_1403446e0  size=330 */

/* [analysis] engine; 330 bytes, 76 instrs, 9 branches; callers: 7, callees: 1 */

void FUN_1403446e0(longlong param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  byte bVar1;
  double dVar2;
  double dVar3;
  
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(double *)(param_1 + 0x13f8) = (double)param_6;
  if (param_2 == -1e+38) {
    dVar2 = 0.0;
    *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 199 | 0x14;
  }
  else {
    *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 199 | 4;
    dVar2 = (double)param_2 * (double)param_6;
    if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
      dVar2 = (double)FUN_14014e5e0();
      dVar2 = dVar2 * *(double *)(param_1 + 0x13d0);
    }
  }
  *(double *)(param_1 + 0x13d8) = dVar2;
  dVar2 = (double)param_3;
  bVar1 = *(byte *)(param_1 + 0x1401);
  if ((bVar1 & 0x20) == 0) {
    *(double *)(param_1 + 0x13e0) = dVar2;
    dVar3 = (double)param_4;
  }
  else {
    dVar2 = (double)FUN_14014e5e0(dVar2);
    dVar2 = dVar2 * *(double *)(param_1 + 0x13d0);
    *(double *)(param_1 + 0x13e0) = dVar2;
    dVar3 = (double)FUN_14014e5e0((double)param_4);
    dVar3 = dVar3 * *(double *)(param_1 + 0x13d0);
  }
  *(double *)(param_1 + 0x13e8) = dVar3;
  if (param_5 == 0.0) {
    dVar2 = (dVar3 - dVar2) / 40.0;
  }
  else {
    dVar2 = (double)param_5;
  }
  *(byte *)(param_1 + 0x1401) = bVar1 | 0x80;
  *(double *)(param_1 + 0x13f0) = dVar2;
  return;
}



/* 140344830  FUN_140344830  size=597 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 597 bytes, 118 instrs, 7 branches; api: FUN_14014aa00; text: "Value"; callers:
   3, callees: 7 */

void FUN_140344830(ulonglong param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined4 in_stack_00000048;
  undefined4 in_stack_00000050;
  char in_stack_00000068;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000078;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000088;
  undefined1 auStackY_88 [32];
  longlong local_48 [8];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  uVar2 = param_1;
  uVar3 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(uVar2 + 0x1b0) = in_stack_00000070;
  *(undefined4 *)(uVar2 + 0x1b4) = in_stack_00000078;
  *(undefined4 *)(uVar2 + 0x1b8) = in_stack_00000080;
  *(undefined4 *)(uVar2 + 0x1bc) = in_stack_00000088;
  *(byte *)(uVar2 + 0x1400) = *(byte *)(uVar2 + 0x1400) & 0x7f;
  bVar1 = *(byte *)(uVar2 + 0x1401);
  *(byte *)(uVar2 + 0x1401) = bVar1 & 0xfc | in_stack_00000068 * '\x02' | 4;
  *(byte *)(param_1 + 0x1401) =
       -(*(longlong *)(uVar3 + 0x10) != 0) & 0x40U |
       (bVar1 & 0xfd | in_stack_00000068 * '\x02') & 0xbe | 4;
  FUN_140364300(param_1);
  if ((*(byte *)(param_1 + 0x1401) & 0x40) != 0) {
    param_3 = param_1;
    FUN_140350780(param_1 + 0x840,param_1,param_4,param_5);
    *(undefined1 *)(param_1 + 0xa7e) = 0x21;
  }
  if ((*(byte *)(param_1 + 0x1401) & 4) != 0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    uVar3 = 5;
    FUN_14001f2d0(local_48,L"Value");
    FUN_140350780(param_1 + 0xe00,param_1,in_stack_00000048,in_stack_00000050);
    param_3 = local_48[3];
    if (7 < (ulonglong)local_48[3]) {
      param_3 = local_48[3] * 2 + 2;
      if (0xfff < param_3) {
        param_3 = local_48[3] * 2 + 0x29;
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    *(undefined1 *)(param_1 + 0x103e) = 0x24;
  }
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) & 0xdf;
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) | (DAT_14075c67f & 1) << 5;
  *(undefined8 *)(param_1 + 600) = DAT_14080b518;
  if ((*(byte *)(param_1 + 0x1401) & 2) != 0) {
    seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::
    seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor
              (param_1,param_3,uVar3,in_R9);
  }
  return;
}



/* 140344a90  seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor  size=1648 */

/* [analysis] engine; 1648 bytes, 321 instrs, 18 branches; api: FUN_14014aa00; text: "ArrowUp"
   "ArrowDown" "ArrowLeft" "ArrowRight"; callers: 4, callees: 3 */

void seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::
     seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  float *pfVar2;
  longlong *plVar3;
  byte bVar4;
  float *pfVar5;
  undefined8 *puVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  
  pfVar1 = (float *)(param_1 + 0x1b8);
  pfVar2 = (float *)(param_1 + 0x1bc);
  pfVar5 = pfVar1;
  if (-1 < *(char *)(param_1 + 0x1400)) {
    pfVar5 = pfVar2;
  }
  *(float *)(param_1 + 0x13c0) = *pfVar5 * 1.5;
  bVar4 = *(byte *)(param_1 + 0x1401);
  if ((bVar4 & 2) != 0) {
    plVar3 = (longlong *)(param_1 + 0x558);
    if (*(char *)(param_1 + 0x1400) < '\0') {
      uVar10 = *(undefined4 *)(param_1 + 0x1b0);
      if ((bVar4 & 1) == 0) {
        fVar7 = *pfVar1;
        fVar9 = ((*pfVar2 + *(float *)(param_1 + 0x1b4)) - fVar7) - 1.0;
        if (*(longlong *)(param_1 + 0x640) == 0) {
          *(longlong *)(param_1 + 0x640) = param_1;
          fVar9 = (float)FUN_140362120(plVar3);
        }
        *(undefined4 *)(param_1 + 0x708) = uVar10;
        *(float *)(param_1 + 0x70c) = fVar9;
        *(float *)(param_1 + 0x710) = fVar7;
        *(float *)(param_1 + 0x714) = fVar7;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) & 0xffffffef;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) | 0xf;
        FUN_1403629f0(plVar3,L"ArrowDown");
        (**(code **)(*plVar3 + 0x98))(plVar3);
        plVar3 = (longlong *)(param_1 + 0x270);
        fVar7 = *pfVar1;
        uVar10 = *(undefined4 *)(param_1 + 0x1b4);
        uVar8 = *(undefined4 *)(param_1 + 0x1b0);
        if (*(longlong *)(param_1 + 0x358) == 0) {
          *(longlong *)(param_1 + 0x358) = param_1;
          fVar7 = (float)FUN_140362120(plVar3);
        }
        *(undefined4 *)(param_1 + 0x420) = uVar8;
        *(undefined4 *)(param_1 + 0x424) = uVar10;
        *(float *)(param_1 + 0x428) = fVar7;
        *(float *)(param_1 + 0x42c) = fVar7;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) & 0xffffffee;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) | 0xe;
        FUN_1403629f0(plVar3,L"ArrowUp");
        (**(code **)(*plVar3 + 0x98))(plVar3);
      }
      else {
        fVar7 = *pfVar1;
        uVar8 = *(undefined4 *)(param_1 + 0x1b4);
        if (*(longlong *)(param_1 + 0x640) == 0) {
          *(longlong *)(param_1 + 0x640) = param_1;
          fVar7 = (float)FUN_140362120(plVar3);
        }
        *(undefined4 *)(param_1 + 0x708) = uVar10;
        *(undefined4 *)(param_1 + 0x70c) = uVar8;
        *(float *)(param_1 + 0x710) = fVar7;
        *(float *)(param_1 + 0x714) = fVar7;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) & 0xffffffee;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) | 0xe;
        FUN_1403629f0(plVar3,L"ArrowUp");
        (**(code **)(*plVar3 + 0x98))(plVar3);
        plVar3 = (longlong *)(param_1 + 0x270);
        fVar7 = *pfVar1;
        fVar9 = ((*pfVar2 + *(float *)(param_1 + 0x1b4)) - fVar7) - 1.0;
        uVar10 = *(undefined4 *)(param_1 + 0x1b0);
        if (*(longlong *)(param_1 + 0x358) == 0) {
          *(longlong *)(param_1 + 0x358) = param_1;
          fVar7 = (float)FUN_140362120(plVar3);
        }
        *(undefined4 *)(param_1 + 0x420) = uVar10;
        *(float *)(param_1 + 0x424) = fVar9;
        *(float *)(param_1 + 0x428) = fVar7;
        *(float *)(param_1 + 0x42c) = fVar7;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) & 0xffffffef;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) | 0xf;
        FUN_1403629f0(plVar3,L"ArrowDown");
        (**(code **)(*plVar3 + 0x98))(plVar3);
      }
      fVar7 = *pfVar1;
      *(float *)(param_1 + 0x1b4) = fVar7 + *(float *)(param_1 + 0x1b4);
      *pfVar2 = *pfVar2 - (fVar7 + fVar7);
    }
    else {
      if ((bVar4 & 1) == 0) {
        fVar7 = *pfVar2;
        uVar10 = *(undefined4 *)(param_1 + 0x1b4);
        uVar8 = *(undefined4 *)(param_1 + 0x1b0);
        if (*(longlong *)(param_1 + 0x640) == 0) {
          *(longlong *)(param_1 + 0x640) = param_1;
          fVar7 = (float)FUN_140362120(plVar3);
        }
        *(undefined4 *)(param_1 + 0x708) = uVar8;
        *(undefined4 *)(param_1 + 0x70c) = uVar10;
        *(float *)(param_1 + 0x710) = fVar7;
        *(float *)(param_1 + 0x714) = fVar7;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) & 0xffffffec;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) | 0xc;
        FUN_1403629f0(plVar3,L"ArrowLeft");
        (**(code **)(*plVar3 + 0x98))(plVar3);
        plVar3 = (longlong *)(param_1 + 0x270);
        fVar7 = *pfVar2;
        uVar10 = *(undefined4 *)(param_1 + 0x1b4);
        fVar9 = ((*pfVar1 + *(float *)(param_1 + 0x1b0)) - fVar7) - 1.0;
        if (*(longlong *)(param_1 + 0x358) == 0) {
          *(longlong *)(param_1 + 0x358) = param_1;
          fVar7 = (float)FUN_140362120(plVar3);
        }
        *(float *)(param_1 + 0x420) = fVar9;
        *(undefined4 *)(param_1 + 0x424) = uVar10;
        *(float *)(param_1 + 0x428) = fVar7;
        *(float *)(param_1 + 0x42c) = fVar7;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) & 0xffffffed;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) | 0xd;
        FUN_1403629f0(plVar3,L"ArrowRight");
        (**(code **)(*plVar3 + 0x98))(plVar3);
      }
      else {
        fVar7 = *pfVar2;
        uVar10 = *(undefined4 *)(param_1 + 0x1b4);
        fVar9 = ((*pfVar1 + *(float *)(param_1 + 0x1b0)) - fVar7) - 1.0;
        if (*(longlong *)(param_1 + 0x640) == 0) {
          *(longlong *)(param_1 + 0x640) = param_1;
          fVar9 = (float)FUN_140362120(plVar3);
        }
        *(float *)(param_1 + 0x708) = fVar9;
        *(undefined4 *)(param_1 + 0x70c) = uVar10;
        *(float *)(param_1 + 0x710) = fVar7;
        *(float *)(param_1 + 0x714) = fVar7;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) & 0xffffffec;
        *(uint *)(param_1 + 0x7d4) = *(uint *)(param_1 + 0x7d4) | 0xc;
        FUN_1403629f0(plVar3,L"ArrowLeft");
        (**(code **)(*plVar3 + 0x98))(plVar3);
        plVar3 = (longlong *)(param_1 + 0x270);
        fVar7 = *pfVar2;
        uVar10 = *(undefined4 *)(param_1 + 0x1b4);
        uVar8 = *(undefined4 *)(param_1 + 0x1b0);
        if (*(longlong *)(param_1 + 0x358) == 0) {
          *(longlong *)(param_1 + 0x358) = param_1;
          fVar7 = (float)FUN_140362120(plVar3);
        }
        *(undefined4 *)(param_1 + 0x420) = uVar8;
        *(undefined4 *)(param_1 + 0x424) = uVar10;
        *(float *)(param_1 + 0x428) = fVar7;
        *(float *)(param_1 + 0x42c) = fVar7;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) & 0xffffffed;
        *(uint *)(param_1 + 0x4ec) = *(uint *)(param_1 + 0x4ec) | 0xd;
        FUN_1403629f0(plVar3,L"ArrowRight");
        (**(code **)(*plVar3 + 0x98))(plVar3);
      }
      fVar7 = *pfVar2;
      *(float *)(param_1 + 0x1b0) = fVar7 + *(float *)(param_1 + 0x1b0);
      *pfVar1 = *pfVar1 - (fVar7 + fVar7);
    }
    if (*(longlong *)(param_1 + 0x3c0) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x3c0),8);
    }
    puVar6 = operator_new(0x20);
    *puVar6 = &vftable;
    puVar6[1] = param_1;
    *(undefined4 *)(puVar6 + 2) = 0x40349650;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 1;
    *(undefined4 *)(puVar6 + 3) = 0;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined8 **)(param_1 + 0x3c0) = puVar6;
    if (*(longlong *)(param_1 + 0x6a8) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x6a8),8);
    }
    puVar6 = operator_new(0x20);
    *puVar6 = &vftable;
    puVar6[1] = param_1;
    puVar6[2] = FUN_140349870;
    puVar6[3] = 0;
    *(undefined8 **)(param_1 + 0x6a8) = puVar6;
  }
  return;
}



/* 140345110  seListBox::vfunction21  size=3480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3480 bytes, 650 instrs, 64 branches; callers: 0, callees: 15 */

void __thiscall seListBox::vfunction21(seListBox *this)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_158 [32];
  undefined8 *local_138;
  undefined1 local_130;
  float local_128 [2];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined1 local_10c [4];
  float local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  
  local_d0 = DAT_140759980 ^ (ulonglong)auStack_158;
  if (((this->seWidget_data).offset_0x238 & 8) == 0) {
    return;
  }
  FUN_1403469f0();
  (*this->vftablePtr->vfunction20)(this);
  fVar20 = *(float *)&(this->seWidget_data).offset_0x1a0;
  local_110 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  bVar1 = (this->seListBox_data).offset_0x38;
  fVar18 = local_110 + *(float *)&(this->seWidget_data).offset_0x1ac;
  fVar16 = fVar20 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a8 +
                              (ulonglong)((uint)((longlong)(char)bVar1 >> 0x3f) & 0x6bc));
  if (((byte)(this->seListBox_data).offset_0x34 & 3) == 2) {
    local_110 = local_110 + (float)(this->seListBox_data).offset_0x62c;
  }
  fVar21 = local_110;
  if ((((this->seWidget_data).offset_0x239 & 0x10) != 0) && (-1 < (char)bVar1)) {
    sVar3 = *(short *)&(this->seWidget_data).offset_0x1c4;
    if (fVar16 < (float)(int)sVar3) {
      return;
    }
    if ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) < fVar20) {
      return;
    }
    if (fVar18 < (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2)) {
      return;
    }
    if ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) < local_110) {
      return;
    }
    DAT_140eb2658._0_2_ = sVar3 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    DAT_140eb2658._6_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
         DAT_140eb266a;
  }
  bVar1 = (this->seListBox_data).offset_0x38;
  bVar2 = (this->seWidget_data).offset_0x238;
  (this->seWidget_data).offset_0x238 = (bVar1 ^ bVar2) & 0x7f ^ bVar1;
  local_108 = fVar20;
  FUN_140362eb0(this);
  local_120 = *(float *)&this[1].vftablePtr;
  local_11c = *(float *)((longlong)&this[1].vftablePtr + 4);
  local_118 = local_120 + (float)(this->seWidget_data).offset_0x1a8;
  local_114 = local_11c + (float)(this->seListBox_data).offset_0x62c;
  FUN_14036f4c0(&DAT_140eac970,this,3,&local_120);
  if ((char)(this->seListBox_data).offset_0x38 < '\0') {
    local_120 = fVar20;
    local_11c = fVar21;
    local_118 = fVar16;
    local_114 = fVar18;
    FUN_14036f4c0(&DAT_140eac970,this,3,&local_120);
  }
  FUN_140345eb0(this);
  iVar11 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
  if ((iVar11 != *(int *)&(this->seListBox_data).field_0x61c) &&
     (iVar11 != *(int *)&(this->seListBox_data).field_0x620)) {
    FUN_140345eb0(this);
  }
  bVar1 = *(byte *)((longlong)&(this->seWidget_data).offset_0x22c + 2);
  if ((bVar1 & 0x10) == 0) {
    if ((bVar1 & 0x20) == 0) {
      if ((bVar1 & 0x40) == 0) goto LAB_14034541c;
      fVar16 = (float)(this->seListBox_data).offset_0x62c - DAT_140c7a2d8;
    }
    else {
      fVar16 = ((float)(this->seListBox_data).offset_0x62c - DAT_140c7a2d8) * 0.5;
    }
  }
  else {
LAB_14034541c:
    fVar16 = 0.0;
  }
  if (((char)(this->seListBox_data).offset_0x38 < '\0') &&
     (((byte)(this->seListBox_data).offset_0x34 & 3) == 1)) {
    FUN_140362eb0(this);
    fVar18 = *(float *)&(this->seWidget_data).offset_0x1a0;
    local_138 = (undefined8 *)CONCAT71(local_138._1_7_,1);
    FUN_1403703b0(&DAT_140eac970,fVar18 + 3.0,
                  (fVar18 + (float)(this->seWidget_data).offset_0x1a8) - 3.0,
                  (float)(this->seListBox_data).offset_0x62c +
                  *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4));
  }
  if ((this->seListBox_data).offset_0x0 != (void *)0x0) {
    FUN_140362e40(this);
    FUN_140363340(this);
    fVar18 = (float)(this->seListBox_data).offset_0x24 + 5.0;
    if ((((this->seListBox_data).offset_0x34 & 3) == 0) &&
       ((char)(this->seListBox_data).offset_0x38 < '\0')) {
LAB_140345606:
      fVar21 = fVar16 + fVar21;
      if (((byte)(this->seListBox_data).offset_0x34 & 3) == 1) {
        fVar21 = fVar21 + (float)(this->seListBox_data).offset_0x62c;
      }
      iVar11 = 0;
      uVar12 = 0;
      if (*(int *)&(this->seListBox_data).offset_0x608 != 0) {
        do {
          if (*(int *)&(this->seListBox_data).offset_0x8 <= iVar11) break;
          uVar10 = 0;
          if (*(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4) != 0) {
            do {
              iVar4 = *(int *)&(this->seListBox_data).offset_0x8;
              if ((iVar4 <= iVar11) ||
                 (iVar11 = uVar12 * *(int *)((longlong)&(this->seListBox_data).offset_0x608 + 4) +
                           *(int *)&(this->seListBox_data).field_0x14 + uVar10, iVar4 <= iVar11))
              break;
              if ((iVar11 != *(int *)&(this->seListBox_data).field_0x61c) &&
                 (iVar11 != *(int *)&(this->seListBox_data).field_0x620)) {
                lVar7 = (longlong)iVar11;
                pvVar5 = (this->seListBox_data).offset_0x0;
                plVar9 = (longlong *)((longlong)pvVar5 + lVar7 * 0x28);
                if (7 < *(ulonglong *)((longlong)pvVar5 + lVar7 * 0x28 + 0x18)) {
                  plVar9 = (longlong *)*plVar9;
                }
                local_138 = (undefined8 *)((ulonglong)local_138 & 0xffffffff00000000);
                FUN_140209c80(&DAT_14087a0c0,plVar9,local_128,local_10c);
                uVar6 = (this->seListBox_data).offset_0x34;
                fVar17 = *(float *)&(this->seListBox_data).field_0x628;
                (this->seWidget_data).offset_0x1d4 = fVar17;
                if (((uVar6 & 3) == 0) &&
                   (iVar11 == *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4))) {
                  (this->seWidget_data).offset_0x1d4 = fVar17 - DAT_140eaf56c;
                }
                pvVar5 = (this->seListBox_data).offset_0x0;
                puVar8 = (undefined8 *)((longlong)pvVar5 + lVar7 * 0x28);
                if (*(int *)((longlong)pvVar5 + lVar7 * 0x28 + 0x20) == -1) {
                  fVar19 = 0.0;
                }
                else {
                  local_128[0] = local_128[0] - fVar18;
                  fVar19 = fVar18;
                }
                uVar13 = FUN_140363220(this);
                auVar14._8_4_ = (int)extraout_XMM0_Qb;
                auVar14._0_8_ = uVar13;
                auVar14._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
                auVar15._4_12_ = auVar14._4_12_;
                auVar15._0_4_ = (float)uVar13 + (float)uVar12 * fVar17 + fVar19 + fVar20 + 5.0;
                if (7 < (ulonglong)puVar8[3]) {
                  puVar8 = (undefined8 *)*puVar8;
                }
                local_130 = 0;
                local_138 = puVar8;
                FUN_140207370(&DAT_14087a0c0,auVar15._0_8_);
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)((longlong)&(this->seListBox_data).offset_0x614 + 4));
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)&(this->seListBox_data).offset_0x608);
      }
      fVar18 = *(float *)&(this->seListBox_data).field_0x628;
      fVar17 = (fVar18 - 8.0) * 0.5;
      if (-1 < *(int *)&(this->seListBox_data).field_0x61c) {
        local_130 = 0;
        local_138 = (undefined8 *)&DAT_14067885a;
        FUN_140207370(&DAT_14087a0c0,fVar17 + fVar20 + 5.0,fVar21 + 2.0,fVar18 - 10.0);
      }
      if (-1 < *(int *)&(this->seListBox_data).field_0x620) {
        fVar18 = *(float *)&(this->seListBox_data).field_0x628;
        local_130 = 0;
        local_138 = (undefined8 *)&DAT_140678864;
        FUN_140207370(&DAT_14087a0c0,
                      (float)(*(int *)&(this->seListBox_data).offset_0x608 + -1) * fVar18 + fVar20 +
                      fVar17 + 5.0,
                      (float)(*(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4) + -1) *
                      (float)(this->seListBox_data).offset_0x62c + fVar21 + 2.0,fVar18 - 10.0);
      }
      fVar21 = local_110;
    }
    else {
      iVar11 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
      if ((-1 < iVar11) && (iVar11 < *(int *)&(this->seListBox_data).offset_0x8)) {
        pvVar5 = (this->seListBox_data).offset_0x0;
        plVar9 = (longlong *)((longlong)pvVar5 + (longlong)iVar11 * 0x28);
        if (7 < *(ulonglong *)((longlong)pvVar5 + (longlong)iVar11 * 0x28 + 0x18)) {
          plVar9 = (longlong *)*plVar9;
        }
        local_138 = (undefined8 *)((ulonglong)local_138 & 0xffffffff00000000);
        FUN_140209c80(&DAT_14087a0c0,plVar9,local_128,local_10c);
        lVar7 = (longlong)*(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
        pvVar5 = (this->seListBox_data).offset_0x0;
        puVar8 = (undefined8 *)((longlong)pvVar5 + lVar7 * 0x28);
        if (*(int *)((longlong)pvVar5 + lVar7 * 0x28 + 0x20) != -1) {
          local_128[0] = local_128[0] - fVar18;
        }
        FUN_140363220(this,local_128[0] + DAT_140eaf56c);
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        local_130 = 0;
        local_138 = puVar8;
        FUN_140207370(&DAT_14087a0c0);
      }
      if ((char)(this->seListBox_data).offset_0x38 < '\0') goto LAB_140345606;
    }
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 0;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a3a0 = 1;
  }
  FUN_140362eb0(this);
  pvVar5 = (this->seListBox_data).offset_0x0;
  if (pvVar5 == (void *)0x0) goto LAB_140345d45;
  uStack_f8 = 0;
  local_100 = 0;
  local_f0 = _DAT_1406d6270;
  local_e0 = 0;
  uStack_d8 = 0;
  if ((((this->seListBox_data).offset_0x34 & 3) == 0) &&
     ((char)(this->seListBox_data).offset_0x38 < '\0')) {
LAB_140345aa2:
    fVar16 = fVar16 + fVar21;
    if (((byte)(this->seListBox_data).offset_0x34 & 3) == 1) {
      fVar16 = fVar16 + (float)(this->seListBox_data).offset_0x62c;
    }
    iVar11 = 0;
    uVar12 = 0;
    if (*(int *)&(this->seListBox_data).offset_0x608 != 0) {
      do {
        if (*(int *)&(this->seListBox_data).offset_0x8 <= iVar11) break;
        uVar10 = 0;
        if (*(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4) != 0) {
          do {
            iVar4 = *(int *)&(this->seListBox_data).offset_0x8;
            if ((iVar4 <= iVar11) ||
               (iVar11 = uVar12 * *(int *)((longlong)&(this->seListBox_data).offset_0x608 + 4) +
                         *(int *)&(this->seListBox_data).field_0x14 + uVar10, iVar4 <= iVar11))
            break;
            if ((iVar11 != *(int *)&(this->seListBox_data).field_0x61c) &&
               (iVar11 != *(int *)&(this->seListBox_data).field_0x620)) {
              pvVar5 = (this->seListBox_data).offset_0x0;
              if (*(int *)((longlong)pvVar5 + (longlong)iVar11 * 0x28 + 0x20) != -1) {
                fVar18 = (float)(this->seListBox_data).offset_0x24;
                local_120 = (float)uVar12 * *(float *)&(this->seListBox_data).field_0x628 + fVar20 +
                            *(float *)&(this->seWidget_data).offset_0x1cc + 5.0;
                local_118 = local_120 + fVar18;
                fVar17 = (float)uVar10 * (float)(this->seListBox_data).offset_0x62c + fVar16 + 1.0;
                fVar18 = fVar17 + fVar18;
                uVar6 = *(uint *)((longlong)pvVar5 + (longlong)iVar11 * 0x28 + 0x20);
                fVar20 = (float)(int)(DAT_140eaf590 - 1U & uVar6) * _DAT_140eaf59c;
                fVar21 = (float)((int)uVar6 / DAT_140eaf590) * _DAT_140eaf5a0 +
                         DAT_140eaf0cc * 640.0;
                local_e0 = CONCAT44(fVar20 + _DAT_140eaf59c,fVar20);
                uStack_d8 = CONCAT44(fVar21 + _DAT_140eaf5a0,fVar21);
                local_11c = fVar17;
                local_114 = fVar18;
                local_138._0_4_ = fVar17;
                FUN_1403694d0(&DAT_140eac970,
                              (longlong)(int)uVar6 % (longlong)DAT_140eaf590 & 0xffffffff,
                              DAT_140eaf590,local_118);
                local_138._0_4_ = fVar17;
                FUN_1403694d0(&DAT_140eac970);
                local_138._0_4_ = fVar18;
                FUN_1403694d0(&DAT_140eac970);
                local_138._0_4_ = fVar18;
                FUN_1403694d0(&DAT_140eac970);
                local_138._0_4_ = fVar18;
                FUN_1403694d0(&DAT_140eac970);
                local_138 = (undefined8 *)CONCAT44(local_138._4_4_,fVar17);
                FUN_1403694d0(&DAT_140eac970);
                fVar20 = local_108;
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)((longlong)&(this->seListBox_data).offset_0x614 + 4));
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)&(this->seListBox_data).offset_0x608);
    }
  }
  else {
    iVar11 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
    if ((-1 < iVar11) &&
       ((iVar11 < *(int *)&(this->seListBox_data).offset_0x8 &&
        (*(int *)((longlong)pvVar5 + (longlong)iVar11 * 0x28 + 0x20) != -1)))) {
      local_118 = (float)(this->seListBox_data).offset_0x24;
      local_11c = fVar16 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      local_120 = *(float *)&this[1].vftablePtr + *(float *)&(this->seWidget_data).offset_0x1cc +
                  5.0;
      local_114 = local_11c + local_118;
      local_118 = local_120 + local_118;
      uVar12 = *(uint *)((longlong)pvVar5 + (longlong)iVar11 * 0x28 + 0x20);
      fVar17 = (float)(int)(DAT_140eaf590 - 1U & uVar12) * _DAT_140eaf59c;
      fVar18 = (float)((int)uVar12 / DAT_140eaf590) * _DAT_140eaf5a0 + DAT_140eaf0cc * 640.0;
      local_e0 = CONCAT44(fVar17 + _DAT_140eaf59c,fVar17);
      uStack_d8 = CONCAT44(fVar18 + _DAT_140eaf5a0,fVar18);
      FUN_140370120(&DAT_140eac970,this,&local_100,&local_120);
    }
    if ((char)(this->seListBox_data).offset_0x38 < '\0') goto LAB_140345aa2;
  }
  FUN_14001b7b0(&local_100);
LAB_140345d45:
  local_120 = ((*(float *)&this[1].vftablePtr + (float)(this->seWidget_data).offset_0x1a8) -
              DAT_140eaf56c) - 3.0;
  local_11c = ((float)(this->seListBox_data).offset_0x62c - DAT_140eaf56c) * 0.5 +
              *(float *)((longlong)&this[1].vftablePtr + 4);
  local_118 = local_120 + DAT_140eaf56c;
  local_114 = local_11c + DAT_140eaf56c;
  FUN_14036ff60(&DAT_140eac970,this,8,&local_120);
  (this->seWidget_data).offset_0x238 = (bVar2 ^ (this->seWidget_data).offset_0x238) & 0x7f ^ bVar2;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
                    /* WARNING: Read-only address (ram,0x0001406d6270) is written */
  return;
}



/* 140345eb0  FUN_140345eb0  size=277 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 277 bytes, 58 instrs, 8 branches; callers: 2, callees: 2 */

void FUN_140345eb0(longlong param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (((*(char *)(param_1 + 0x288) < '\0') && (-1 < *(int *)(param_1 + 0x25c))) &&
     (*(int *)(param_1 + 0x25c) < *(int *)(param_1 + 600))) {
    iVar1 = param_4 / *(int *)(param_1 + 0x85c);
    iVar2 = param_4 % *(int *)(param_1 + 0x85c) - *(int *)(param_1 + 0x264);
    if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x858))) &&
       ((-1 < iVar2 && (iVar2 < *(int *)(param_1 + 0x868))))) {
      param_2 = (float)iVar1 * *(float *)(param_1 + 0x878) + param_2;
      param_3 = (float)iVar2 * *(float *)(param_1 + 0x87c) + param_3;
      if (((byte)*(undefined4 *)(param_1 + 0x284) & 3) == 1) {
        param_3 = param_3 + *(float *)(param_1 + 0x87c);
      }
      fStack_2c = *(float *)(param_1 + 0x234);
      local_38 = _DAT_140eaf2e4 * fStack_2c;
      fStack_34 = fRam0000000140eaf2e8 * fStack_2c;
      fStack_30 = fRam0000000140eaf2ec * fStack_2c;
      fStack_2c = _DAT_140eaf2f0 * fStack_2c;
      FUN_140375ae0(&DAT_140eac970,&local_38);
      FUN_140375c30(&DAT_140eac970,param_2,param_3,param_2 + *(float *)(param_1 + 0x878),
                    param_3 + *(float *)(param_1 + 0x87c));
    }
  }
  return;
}



/* 140345fd0  seListBox::vfunction20  size=418 */

/* [analysis] engine; 418 bytes, 84 instrs, 9 branches; callers: 0, callees: 0 */

void __thiscall seListBox::vfunction20(seListBox *this)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  
  bVar3 = (this->seListBox_data).offset_0x38;
  if (-1 < (char)bVar3) {
    *(undefined4 *)&(this->seWidget_data).offset_0x1a0 = *(undefined4 *)&this[1].vftablePtr;
    *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) =
         *(undefined4 *)((longlong)&this[1].vftablePtr + 4);
    *(undefined4 *)&(this->seWidget_data).offset_0x1ac = (this->seListBox_data).offset_0x62c;
    goto LAB_1403460f4;
  }
  uVar6 = (this->seListBox_data).offset_0x34 & 3;
  if (uVar6 == 0) {
    fVar1 = (float)(this->seListBox_data).offset_0x62c;
    iVar7 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
    fVar2 = *(float *)((longlong)&this[1].vftablePtr + 4);
    *(undefined4 *)&(this->seWidget_data).offset_0x1a0 = *(undefined4 *)&this[1].vftablePtr;
    iVar4 = *(int *)&(this->seListBox_data).offset_0x8;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = fVar2 - (float)iVar7 * fVar1;
    *(float *)&(this->seWidget_data).offset_0x1ac = (float)iVar4 * fVar1;
  }
  else {
    if (uVar6 == 1) {
      *(undefined4 *)&(this->seWidget_data).offset_0x1a0 = *(undefined4 *)&this[1].vftablePtr;
      *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) =
           *(undefined4 *)((longlong)&this[1].vftablePtr + 4);
      iVar7 = *(int *)&(this->seListBox_data).offset_0x8;
    }
    else {
      if (uVar6 != 2) goto LAB_1403460a4;
      *(undefined4 *)&(this->seWidget_data).offset_0x1a0 = *(undefined4 *)&this[1].vftablePtr;
      *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) =
           *(undefined4 *)((longlong)&this[1].vftablePtr + 4);
      iVar7 = *(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4);
    }
    *(float *)&(this->seWidget_data).offset_0x1ac =
         (float)(iVar7 + 1) * (float)(this->seListBox_data).offset_0x62c;
  }
LAB_1403460a4:
  if ((bVar3 & 0x20) != 0) {
    *(float *)&(this->seWidget_data).offset_0x1a0 =
         *(float *)&(this->seWidget_data).offset_0x1a0 -
         (*(float *)&(this->seListBox_data).field_0x624 - (float)(this->seWidget_data).offset_0x1a8)
    ;
  }
LAB_1403460f4:
  iVar7 = *(int *)&(this->seListBox_data).field_0x14;
  iVar10 = -1000;
  iVar4 = *(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4);
  iVar5 = *(int *)((longlong)&(this->seListBox_data).offset_0x608 + 4);
  iVar8 = -1000;
  if (0 < iVar7) {
    iVar8 = iVar7;
  }
  *(int *)&(this->seListBox_data).field_0x61c = iVar8;
  if (iVar7 < iVar5 - iVar4) {
    iVar10 = (*(int *)&(this->seListBox_data).offset_0x608 + -1) *
             *(int *)((longlong)&(this->seListBox_data).offset_0x608 + 4) + -1 + iVar4 + iVar7;
  }
  bVar9 = (this->seListBox_data).field_0x288;
  *(int *)&(this->seListBox_data).field_0x620 = iVar10;
  bVar9 = (bVar3 >> 1 ^ bVar9) & 8 ^ bVar9;
  (this->seListBox_data).field_0x288 = (bVar9 ^ (this->seWidget_data).offset_0x238) & 4 ^ bVar9;
  return;
}



/* 140346180  seListBox::vfunction16  size=130 */

/* [analysis] engine; 130 bytes, 26 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seListBox::vfunction16(seListBox *this,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_res8 [6];
  float local_res20 [2];
  
  if (((this->seWidget_data).offset_0x238 & 0x10) != 0) {
    (*this->vftablePtr->vfunction15)(this,param_2,param_3,local_res8,local_res20);
    fVar1 = *(float *)&this[1].vftablePtr;
    *(float *)&(this->seWidget_data).offset_0x1a0 =
         local_res8[0] + *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar3 = *(float *)((longlong)&this[1].vftablePtr + 4);
    *(float *)&this[1].vftablePtr = local_res8[0] + fVar1;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res20[0] + fVar2;
    *(float *)((longlong)&this[1].vftablePtr + 4) = local_res20[0] + fVar3;
  }
  return;
}



/* 140346210  seListBox::vfunction8  size=985 */

/* [analysis] engine; 985 bytes, 248 instrs, 53 branches; callers: 0, callees: 11 */

undefined8 __thiscall
seListBox::vfunction8
          (seListBox *this,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  byte *pbVar1;
  byte bVar2;
  seListBox_vftable *psVar3;
  int *piVar4;
  seListBox *psVar5;
  seListBox *psVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong *plVar11;
  byte bVar12;
  longlong lVar13;
  longlong lVar14;
  longlong in_R9;
  undefined2 *puVar15;
  bool bVar16;
  float fVar17;
  undefined4 in_stack_ffffffffffffffac;
  
  if ((this->seListBox_data).offset_0x0 == (void *)0x0) {
    pbVar1 = &(this->seListBox_data).offset_0x38;
    *pbVar1 = *pbVar1 & 0x7f;
    return 0;
  }
  if (param_3 == '\0') goto LAB_1403465ab;
  if ((this->seWidget_data).offset_0xe0 != 0) {
    FUN_140362060();
    FUN_140362120(this);
    psVar6 = (seListBox *)(this->seWidget_data).offset_0xd8;
    DAT_140eaf1b0 = this;
    while ((psVar5 = psVar6, psVar5 != (seListBox *)0x0 && (psVar5 != (seListBox *)&DAT_140eae960)))
    {
      DAT_140eaf1b0 = psVar5;
      psVar6 = (seListBox *)(psVar5->seWidget_data).offset_0xd8;
    }
  }
  lVar14 = (this->seWidget_data).offset_0xd8;
  if (lVar14 != 0) {
    FUN_140363a30(lVar14,1);
  }
  bVar2 = (this->seListBox_data).offset_0x38;
  if (-1 < (char)bVar2) {
    psVar3 = this->vftablePtr;
    pbVar1 = &(this->seListBox_data).offset_0x38;
    DAT_140eaf150 = this;
    *pbVar1 = *pbVar1 | 0x80;
    (*psVar3->vfunction20)(this);
    goto LAB_1403465ab;
  }
  iVar7 = FUN_140346870(this,param_4,param_5);
  (this->seListBox_data).offset_0x10 = iVar7;
  if (iVar7 == *(int *)&(this->seListBox_data).field_0x61c) {
    iVar7 = *(int *)&(this->seListBox_data).field_0x14 + -1;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else {
LAB_140346349:
      iVar8 = *(int *)((longlong)&(this->seListBox_data).offset_0x608 + 4) -
              *(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4);
      if (iVar8 < iVar7) {
        iVar7 = iVar8;
      }
    }
  }
  else {
    if (iVar7 != *(int *)&(this->seListBox_data).field_0x620) {
      if ((-1 < iVar7) && (iVar7 < *(int *)&(this->seListBox_data).offset_0x8)) {
        piVar4 = *(int **)&(this->seListBox_data).field_0x28;
        iVar8 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
        *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4) = iVar7;
        if (piVar4 != (int *)0x0) {
          bVar12 = bVar2 & 3;
          if (bVar12 == 1) {
            if ((bVar2 & 4) == 0) {
              *piVar4 = *(int *)&(this->seListBox_data).field_0x30 + iVar7;
            }
            else {
              *(bool *)piVar4 = iVar7 != 0;
            }
          }
          else if (bVar12 == 2) {
            if ((bVar2 & 4) == 0) {
              FUN_140038ab0(piVar4,*(int *)&(this->seListBox_data).field_0x30 + iVar7);
            }
            else {
              FUN_14004c880(piVar4,iVar7 != 0);
            }
          }
          else if (bVar12 == 3) {
            if ((bVar2 & 4) == 0) {
              FUN_14059ea60(piVar4,*(int *)&(this->seListBox_data).field_0x30 + iVar7);
            }
            else {
              FUN_14059eae0(piVar4,iVar7 != 0);
            }
          }
        }
        if ((iVar8 != iVar7) &&
           (plVar11 = (longlong *)(this->seListBox_data).offset_0x600, plVar11 != (longlong *)0x0))
        {
          (**(code **)(*plVar11 + 0x18))();
        }
        puVar15 = &(this->seWidget_data).offset_0x178;
        iVar7 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
        iVar8 = 0;
        lVar14 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
        lVar13 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar14;
        in_R9 = DAT_140d93920;
        if (lVar13 != lVar14) {
          lVar10 = 0;
          do {
            if (*(int *)(DAT_140d93920 + 0x20 + lVar10) == 0x35) {
              lVar14 = (longlong)iVar8 * 0x140 + DAT_140d93920;
              if (lVar14 == 0) break;
              plVar11 = (longlong *)(lVar14 + 0x48);
              if (7 < (ulonglong)(this->seWidget_data).offset_0x190) {
                puVar15 = *(undefined2 **)puVar15;
              }
              if (7 < *(ulonglong *)(lVar14 + 0x60)) {
                plVar11 = (longlong *)*plVar11;
              }
              if (*(longlong *)(lVar14 + 0x58) == (this->seWidget_data).offset_0x188) {
                if (*(longlong *)(lVar14 + 0x58) == 0) {
                  bVar16 = false;
                }
                else {
                  iVar8 = FUN_14001eda0(plVar11,puVar15);
                  bVar16 = iVar8 != 0;
                }
              }
              else {
                bVar16 = true;
              }
              if (bVar16) break;
              if ((*(float *)(lVar14 + 0x98) == 0.0) && (*(float *)(lVar14 + 0x9c) == 0.0)) {
                if (*(double *)(lVar14 + 0x68) != (double)iVar7) break;
              }
              else {
                fVar17 = (float)iVar7;
                if ((fVar17 < *(float *)(lVar14 + 0x98)) || (*(float *)(lVar14 + 0x9c) <= fVar17))
                break;
              }
              FUN_140276120(0,lVar14);
              break;
            }
            iVar8 = iVar8 + 1;
            lVar10 = lVar10 + 0x140;
          } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar13 - lVar14));
        }
      }
      DAT_140eaf582 = 1;
      DAT_140eaf150 = (seListBox *)0x0;
      psVar3 = this->vftablePtr;
      pbVar1 = &(this->seListBox_data).offset_0x38;
      *pbVar1 = *pbVar1 & 0x7f;
      (*psVar3->vfunction20)(this);
      goto LAB_1403465ab;
    }
    iVar7 = *(int *)&(this->seListBox_data).field_0x14 + 1;
    if (-1 < iVar7) goto LAB_140346349;
    iVar7 = 0;
  }
  *(int *)&(this->seListBox_data).field_0x14 = iVar7;
  uVar9 = FUN_140346870(this,param_4,param_5);
  (this->seListBox_data).offset_0x10 = uVar9;
LAB_1403465ab:
  seWidget::vfunction8
            ((seWidget *)this,param_2,param_3,in_R9,CONCAT44(in_stack_ffffffffffffffac,param_5),
             param_6);
  return 1;
}



/* 1403465f0  seListBox::vfunction7  size=246 */

/* [analysis] engine; 246 bytes, 60 instrs, 4 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seListBox::vfunction7
          (seListBox *this,undefined8 param_1,undefined8 param_2,float param_3,float param_4,
          undefined4 param_5)

{
  code *pcVar1;
  longlong *plVar2;
  undefined4 uVar3;
  seArguments<int,int,int>_vftable *local_58;
  int local_50;
  int local_4c;
  undefined4 local_48;
  
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  pcVar1 = (code *)(this->seWidget_data).offset_0x100;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)((int)param_3,(int)param_4,param_5);
  }
  plVar2 = (longlong *)(this->seWidget_data).offset_0x130;
  if (plVar2 != (longlong *)0x0) {
    local_58 = &seArguments<int,int,int>::vftable;
    local_48 = param_5;
    local_50 = (int)param_3;
    local_4c = (int)param_4;
    (**(code **)(*plVar2 + 0x10))(plVar2,&local_58);
  }
  if (((char)(this->seListBox_data).offset_0x38 < '\0') &&
     ((this->seListBox_data).offset_0x0 != (void *)0x0)) {
    uVar3 = FUN_140346870(this);
    (this->seListBox_data).offset_0x10 = uVar3;
  }
  return 0;
}



/* 1403466f0  seListBox::vfunction9  size=125 */

/* [analysis] engine; 125 bytes, 36 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seListBox::vfunction9(seListBox *this,undefined8 param_1,undefined8 param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)&(this->seListBox_data).offset_0x614;
  iVar4 = (int)param_3;
  iVar1 = 5;
  if (iVar3 < 5) {
    iVar1 = iVar3;
  }
  iVar3 = -iVar1;
  if ((-iVar1 <= iVar4) && (iVar3 = iVar4, iVar1 < iVar4)) {
    iVar3 = iVar1;
  }
  iVar3 = *(int *)&(this->seListBox_data).field_0x14 - iVar3;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = *(int *)((longlong)&(this->seListBox_data).offset_0x608 + 4) -
            *(int *)((longlong)&(this->seListBox_data).offset_0x614 + 4);
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
  }
  *(int *)&(this->seListBox_data).field_0x14 = iVar3;
  if (((char)(this->seListBox_data).offset_0x38 < '\0') &&
     ((this->seListBox_data).offset_0x0 != (void *)0x0)) {
    uVar2 = FUN_140346870(this);
    (this->seListBox_data).offset_0x10 = uVar2;
  }
  return 1;
}



/* 1403467d0  seListBox::vfunction3  size=146 */

/* [analysis] engine; 146 bytes, 39 instrs, 12 branches; callers: 0, callees: 0 */

ulonglong __thiscall seListBox::vfunction3(seListBox *this,float param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint7 uVar6;
  ulonglong uVar5;
  
  bVar2 = (this->seListBox_data).offset_0x38;
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
  uVar4 = (uint)((longlong)(char)bVar2 >> 0x3f) & 0x6bc;
  uVar6 = (uint7)(uint3)(uVar4 >> 8);
  if ((((param_1 < fVar1) ||
       (fVar1 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a8 + (ulonglong)uVar4) <=
        param_1)) ||
      (fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4), param_2 < fVar1)) ||
     (fVar1 + *(float *)&(this->seWidget_data).offset_0x1ac <= param_2)) {
    uVar5 = (ulonglong)uVar6 << 8;
  }
  else {
    uVar5 = CONCAT71(uVar6,1);
  }
  if ((((this->seWidget_data).offset_0x239 & 0x10) != 0) && (-1 < (char)bVar2)) {
    if ((char)uVar5 != '\0') {
      uVar5 = (ulonglong)(uint)(int)param_1;
      sVar3 = (short)(int)param_1;
      if ((*(short *)&(this->seWidget_data).offset_0x1c4 <= sVar3) &&
         (sVar3 < *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4))) {
        uVar4 = (uint)param_2;
        uVar5 = (ulonglong)uVar4;
        if ((*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) <= (short)uVar4) &&
           ((short)uVar4 < *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6))) {
          return CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
        }
      }
    }
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}



/* 140346870  FUN_140346870  size=198 */

/* [analysis] engine; 198 bytes, 46 instrs, 8 branches; callers: 4, callees: 1 */

int FUN_140346870(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if ((*(byte *)(param_1 + 0x284) & 3) == 0) {
    fVar4 = *(float *)(param_1 + 0x1b4);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x87c) + *(float *)(param_1 + 0x1b4);
  }
  fVar3 = (float)FUN_1405eb2b0((param_2 - *(float *)(param_1 + 0x1b0)) / *(float *)(param_1 + 0x878)
                              );
  iVar2 = (int)fVar3;
  fVar4 = (float)FUN_1405eb2b0((param_3 - fVar4) / *(float *)(param_1 + 0x87c));
  iVar1 = (int)fVar4;
  if ((((iVar2 < 0) || (*(int *)(param_1 + 0x858) <= iVar2)) || (iVar1 < 0)) ||
     (((*(int *)(param_1 + 0x868) <= iVar1 ||
       (iVar1 = iVar1 + iVar2 * *(int *)(param_1 + 0x85c) + *(int *)(param_1 + 0x264), iVar1 < 0))
      || (*(int *)(param_1 + 600) <= iVar1)))) {
    return -1;
  }
  return iVar1;
}



/* 1403469f0  FUN_1403469f0  size=198 */

/* [analysis] engine; 198 bytes, 57 instrs, 13 branches; callers: 8, callees: 4 */

void FUN_1403469f0(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  pbVar1 = *(byte **)(param_1 + 0x278);
  if (pbVar1 == (byte *)0x0) {
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x288);
  bVar6 = bVar2 & 3;
  if (bVar6 == 1) {
    if ((bVar2 & 4) == 0) {
      iVar3 = *(int *)pbVar1;
      goto LAB_140346a79;
    }
    uVar4 = (uint)*pbVar1;
  }
  else if (bVar6 == 2) {
    if ((bVar2 & 4) == 0) {
      iVar3 = *(int *)(param_1 + 0x280);
      iVar5 = FUN_140032670();
      uVar4 = iVar5 - iVar3;
    }
    else {
      bVar2 = FUN_14001f1c0();
      uVar4 = (uint)bVar2;
    }
  }
  else {
    if (bVar6 != 3) goto LAB_140346a85;
    if ((bVar2 & 4) != 0) {
      bVar2 = FUN_14059f6b0();
      *(uint *)(param_1 + 0x25c) = (uint)bVar2;
      goto LAB_140346a85;
    }
    iVar3 = FUN_14059f6f0();
LAB_140346a79:
    uVar4 = iVar3 - *(int *)(param_1 + 0x280);
  }
  *(uint *)(param_1 + 0x25c) = uVar4;
LAB_140346a85:
  iVar3 = *(int *)(param_1 + 0x25c);
  if (iVar3 < 0) {
    *(undefined4 *)(param_1 + 0x25c) = 0;
    return;
  }
  iVar5 = *(int *)(param_1 + 600) + -1;
  if (iVar5 < iVar3) {
    iVar3 = iVar5;
  }
  *(int *)(param_1 + 0x25c) = iVar3;
  return;
}



/* 140346ac0  seListBox::vfunction2  size=1258 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1258 bytes, 308 instrs, 34 branches; api: FUN_14014aa00; text: "ListBox ""
   "(empty)"; callers: 0, callees: 7 */

ulonglong * __thiscall seListBox::vfunction2(seListBox *this,ulonglong *param_1)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  void *pvVar5;
  wchar_t ****ppppwVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  undefined1 auStackY_108 [32];
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  ulonglong *local_b0;
  wchar_t ****local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 ****local_88;
  longlong lStack_80;
  longlong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_108;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  local_b0 = param_1;
  if (((this->seListBox_data).offset_0x38 & 0x10) != 0) {
    puVar13 = &(this->seListBox_data).field_0x2b0;
    lVar3 = *(longlong *)&(this->seListBox_data).field_0x2c0;
    if (0x7ffffffffffffffeU - lVar3 < 9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < *(ulonglong *)&(this->seListBox_data).field_0x2c8) {
      puVar13 = *(undefined1 **)puVar13;
    }
    local_a8 = (wchar_t ****)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar1 = lVar3 + 9;
    uVar14 = 7;
    ppppwVar6 = (wchar_t ****)&local_a8;
    if (7 < uVar1) {
      uVar14 = uVar1 | 7;
      if (uVar14 < 0x7fffffffffffffff) {
        if (uVar14 < 10) {
          uVar14 = 10;
        }
        uVar9 = uVar14 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar14 = 0x7ffffffffffffffe;
        uVar9 = 0x7fffffffffffffff;
      }
      ppppwVar6 = (wchar_t ****)FUN_14001ae20(uVar9 * 2);
      local_a8 = ppppwVar6;
    }
    local_98 = uVar1;
    uStack_90 = uVar14;
    *ppppwVar6 = (wchar_t ***)0x7400730069004c;
    ppppwVar6[1] = (wchar_t ***)0x200078006f0042;
    *(wchar_t *)(ppppwVar6 + 2) = L'\"';
    FUN_1405f3b80((wchar_t *)((longlong)ppppwVar6 + 0x12),puVar13,lVar3 * 2);
    *(wchar_t *)((longlong)ppppwVar6 + uVar1 * 2) = L'\0';
    puVar7 = (ulonglong *)FUN_1400225a0(&local_a8,&DAT_140689dd8);
    uVar1 = *puVar7;
    uVar14 = puVar7[1];
    uVar9 = puVar7[2];
    uVar11 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    local_d0 = uVar1;
    uStack_c8 = uVar14;
    local_c0 = uVar9;
    uStack_b8 = uVar11;
    if (param_1 != &local_d0) {
      if (7 < param_1[3]) {
        uVar4 = *param_1;
        uVar10 = uVar4;
        if ((0xfff < param_1[3] * 2 + 2) &&
           (uVar10 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar10) - 8)) goto LAB_140346f6d;
        thunk_FUN_14014aa00(uVar10);
      }
      *param_1 = uVar1;
      param_1[1] = uVar14;
      param_1[2] = uVar9;
      param_1[3] = uVar11;
      uVar11 = 7;
      local_d0 = local_d0 & 0xffffffffffff0000;
    }
    if (7 < uVar11) {
      if ((0xfff < uVar11 * 2 + 2) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8)) {
LAB_140346f6d:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_90) {
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  iVar2 = *(int *)((longlong)&(this->seListBox_data).offset_0x8 + 4);
  if (((iVar2 < 0) || (*(int *)&(this->seListBox_data).offset_0x8 <= iVar2)) ||
     (pvVar5 = (this->seListBox_data).offset_0x0, pvVar5 == (void *)0x0)) {
    FUN_1400225a0(param_1,L"(empty)",7);
  }
  else {
    plVar8 = (longlong *)((longlong)pvVar5 + (longlong)iVar2 * 0x28);
    lVar3 = plVar8[2];
    if (lVar3 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)plVar8[3]) {
      plVar8 = (longlong *)*plVar8;
    }
    local_a8 = (wchar_t ****)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar1 = lVar3 + 1;
    uVar14 = 7;
    ppppwVar6 = (wchar_t ****)&local_a8;
    if (7 < uVar1) {
      uVar14 = uVar1 | 7;
      if (uVar14 < 0x7fffffffffffffff) {
        if (uVar14 < 10) {
          uVar14 = 10;
        }
        uVar9 = uVar14 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar14 = 0x7ffffffffffffffe;
        uVar9 = 0x7fffffffffffffff;
      }
      ppppwVar6 = (wchar_t ****)FUN_14001ae20(uVar9 * 2);
      local_a8 = ppppwVar6;
    }
    local_98 = uVar1;
    uStack_90 = uVar14;
    *(undefined2 *)ppppwVar6 = 0x22;
    FUN_1405f3b80((undefined2 *)((longlong)ppppwVar6 + 2),plVar8,lVar3 * 2);
    *(undefined2 *)((longlong)ppppwVar6 + uVar1 * 2) = 0;
    plVar8 = (longlong *)FUN_1400225a0(&local_a8,&DAT_14068acf8,1);
    local_88 = (undefined8 ****)*plVar8;
    lStack_80 = plVar8[1];
    local_78 = plVar8[2];
    uStack_70 = plVar8[3];
    plVar8[2] = 0;
    plVar8[3] = 7;
    *(undefined2 *)plVar8 = 0;
    ppppuVar12 = &local_88;
    if (7 < uStack_70) {
      ppppuVar12 = local_88;
    }
    FUN_1400225a0(param_1,ppppuVar12);
    if (7 < uStack_70) {
      if ((0xfff < uStack_70 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_90) {
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 140346fc0  FUN_140346fc0  size=108 */

/* [analysis] engine; 108 bytes, 21 instrs, 1 branches; callers: 8, callees: 3 */

void FUN_140346fc0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  longlong lVar1;
  
  lVar1 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar1 + 0x1b8) = param_5;
  *(undefined4 *)(lVar1 + 0x1bc) = param_6;
  *(undefined4 *)(lVar1 + 0x1b0) = param_3;
  *(undefined4 *)(lVar1 + 0x1b4) = param_4;
  FUN_140347040(param_5,param_7,1);
  FUN_1403629f0(param_1,param_9);
  return;
}



/* 140347040  FUN_140347040  size=349 */

/* [analysis] engine; 349 bytes, 71 instrs, 5 branches; callers: 28, callees: 3 */

void FUN_140347040(longlong *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  
  *(int *)(param_1 + 0x110) = (int)param_1[0x36];
  *(undefined4 *)((longlong)param_1 + 0x884) = *(undefined4 *)((longlong)param_1 + 0x1b4);
  *(undefined4 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x864) = 0x19;
  uVar1 = (undefined4)param_1[0x37];
  *(undefined4 *)(param_1 + 0x10f) = uVar1;
  *(float *)((longlong)param_1 + 0x87c) = *(float *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x4d) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x26c) = uVar1;
  *(float *)(param_1 + 0x4e) = *(float *)((longlong)param_1 + 0x1bc) * 25.0;
  *(undefined4 *)((longlong)param_1 + 0x874) = uVar1;
  *(int *)(param_1 + 0x4b) = param_2;
  if ((param_1[0x4a] == 0) && (param_2 != 0)) {
    uVar6 = (ulonglong)param_2;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar6;
    uVar3 = SUB168(ZEXT816(0x28) * auVar2,0);
    if (SUB168(ZEXT816(0x28) * auVar2,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    lVar4 = uVar3 + 8;
    if (0xfffffffffffffff7 < uVar3) {
      lVar4 = -1;
    }
    puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
    if (puVar5 == (ulonglong *)0x0) {
      puVar5 = (ulonglong *)0x0;
    }
    else {
      *puVar5 = uVar6;
      puVar5 = puVar5 + 1;
      _eh_vector_constructor_iterator_
                (puVar5,0x28,uVar6,(_func_void_void_ptr *)&LAB_14004cb90,thunk_FUN_14001b890);
    }
    param_1[0x4a] = (longlong)puVar5;
  }
  *(byte *)(param_1 + 0x9b) =
       (*(byte *)(param_1 + 0x51) >> 1 ^ *(byte *)(param_1 + 0x9b)) & 8 ^ *(byte *)(param_1 + 0x9b);
  *(undefined1 *)((longlong)param_1 + 0x4ce) = 0x21;
  FUN_140349d80(param_1,param_3);
                    /* WARNING: Could not recover jumptable at 0x000140347196. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 1403471b0  seColorBar::vfunction21  size=1238 */

/* [analysis] engine; 1238 bytes, 230 instrs, 25 branches; callers: 0, callees: 6 */

void __thiscall seColorBar::vfunction21(seColorBar *this,ulonglong param_1)

{
  undefined8 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *local_res8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
  if (((this->seWidget_data).offset_0x238 & 8) == 0) {
    return;
  }
  puVar1 = &(this->seWidget_data).offset_0x1a0;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    sVar2 = *(short *)&(this->seWidget_data).offset_0x1c4;
    if (*(float *)puVar1 + (float)(this->seWidget_data).offset_0x1a8 < (float)(int)sVar2) {
      return;
    }
    if ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) < *(float *)puVar1
       ) {
      return;
    }
    fVar5 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    if (fVar5 + *(float *)&(this->seWidget_data).offset_0x1ac <
        (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2)) {
      return;
    }
    if ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) < fVar5) {
      return;
    }
    DAT_140eb2658._0_2_ = sVar2 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar2 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar2 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar2 / DAT_140eac97a + DAT_140eb266a;
  }
  if (((this->seColorBar_data).offset_0x0 & 1) == 0) {
    fVar5 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    puVar8 = &(this->seColorBar_data).offset_0x1c;
    FUN_140370a50(&DAT_140eac970,param_1,fVar5,
                  *(float *)puVar1 + (float)(this->seWidget_data).offset_0x1a8,
                  fVar5 + *(float *)&(this->seWidget_data).offset_0x1ac,puVar8,
                  (this->seWidget_data).offset_0x224);
    uVar4 = (undefined4)((ulonglong)puVar8 >> 0x20);
  }
  else {
    local_24 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    uVar10 = (this->seWidget_data).offset_0x224;
    local_28 = *(float *)puVar1;
    local_1c = local_24 + *(float *)&(this->seWidget_data).offset_0x1ac;
    local_20 = local_28 + (float)(this->seWidget_data).offset_0x1a8;
    FUN_140370950(&DAT_140eac970,uVar10,uVar10,uVar10,uVar10);
    FUN_140370260(&DAT_140eac970,&(this->seWidget_data).offset_0x1f0,&local_28,
                  *(undefined4 *)&(this->seColorBar_data).field_0x5c);
  }
  iVar3 = (this->seColorBar_data).offset_0x4;
  if (iVar3 - 1U < 8) {
    fStack_c = (float)(this->seWidget_data).offset_0x224;
    local_18 = *(float *)&(this->seColorBar_data).offset_0xc * fStack_c;
    fStack_14 = *(float *)((longlong)&(this->seColorBar_data).offset_0xc + 4) * fStack_c;
    fStack_10 = *(float *)&(this->seColorBar_data).offset_0x14 * fStack_c;
    fStack_c = *(float *)((longlong)&(this->seColorBar_data).offset_0x14 + 4) * fStack_c;
    FUN_140375ae0(&DAT_140eac970,&local_18);
    fVar5 = (float)(this->seColorBar_data).offset_0x8;
    local_24 = *(float *)((longlong)&this[1].vftablePtr + 4) +
               *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    local_20 = *(float *)&this[1].vftablePtr + *(float *)puVar1;
    local_1c = local_24 + fVar5;
    local_24 = local_24 - fVar5;
    local_28 = local_20 - fVar5;
    local_20 = local_20 + fVar5;
    switch((this->seColorBar_data).offset_0x4) {
    case 1:
      local_res8 = &DAT_140eb0168;
      break;
    case 2:
      local_res8 = &DAT_140eb0198;
      break;
    case 3:
      local_res8 = &DAT_140eb01c8;
      break;
    case 4:
      local_res8 = &DAT_140eb01f8;
      break;
    case 5:
      local_res8 = &DAT_140eb0228;
      break;
    case 6:
      local_res8 = &DAT_140eb0258;
      break;
    case 7:
      local_res8 = &DAT_140eb0288;
      break;
    case 8:
      local_res8 = &DAT_140eb02b8;
      break;
    default:
    }
    FUN_140370e90(&DAT_140eac970,local_res8,&local_28);
  }
  else if (iVar3 - 9U < 2) {
    fStack_c = (float)(this->seWidget_data).offset_0x224;
    local_18 = *(float *)&(this->seColorBar_data).offset_0xc * fStack_c;
    fStack_14 = *(float *)((longlong)&(this->seColorBar_data).offset_0xc + 4) * fStack_c;
    fStack_10 = *(float *)&(this->seColorBar_data).offset_0x14 * fStack_c;
    fStack_c = *(float *)((longlong)&(this->seColorBar_data).offset_0x14 + 4) * fStack_c;
    FUN_140375ae0(&DAT_140eac970,&local_18);
    iVar3 = (this->seColorBar_data).offset_0x4;
    if (iVar3 == 9) {
      fVar5 = (float)(this->seColorBar_data).offset_0x8;
      uVar9 = CONCAT44(uVar4,fVar5);
      FUN_140370f90(&DAT_140eac970,&DAT_140eb01f8,*(float *)puVar1 - fVar5,
                    *(float *)((longlong)&this[1].vftablePtr + 4) +
                    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),fVar5,uVar9,
                    0x3fc90fdb);
      uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
      fVar5 = (float)(this->seColorBar_data).offset_0x8;
      fVar7 = *(float *)((longlong)&this[1].vftablePtr + 4) +
              *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      uVar4 = 0xbfc90fdb;
      fVar6 = *(float *)puVar1 + (float)(this->seWidget_data).offset_0x1a8 + fVar5;
    }
    else {
      if (iVar3 != 10) goto LAB_14034762a;
      fVar5 = (float)(this->seColorBar_data).offset_0x8;
      uVar9 = CONCAT44(uVar4,fVar5);
      FUN_140370f90(&DAT_140eac970,&DAT_140eb01f8,*(float *)puVar1 + *(float *)&this[1].vftablePtr,
                    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) - fVar5,fVar5,
                    uVar9,0);
      uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
      fVar5 = (float)(this->seColorBar_data).offset_0x8;
      fVar6 = *(float *)puVar1 + *(float *)&this[1].vftablePtr;
      uVar4 = 0x40490fdb;
      fVar7 = *(float *)&(this->seWidget_data).offset_0x1ac +
              *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) + fVar5;
    }
    FUN_140370f90(&DAT_140eac970,&DAT_140eb01f8,fVar6,fVar7,fVar5,CONCAT44(uVar10,fVar5),uVar4);
  }
LAB_14034762a:
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 1403476b0  seColorBar::vfunction20  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seColorBar::vfunction20(void)

{
  return;
}



/* 1403476c0  seColorBar::vfunction8  size=229 */

/* [analysis] engine; 229 bytes, 54 instrs, 7 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seColorBar::vfunction8
          (seColorBar *this,int param_1,char param_2,float param_3,float param_4,int param_5)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 in_R9;
  float fVar3;
  float fVar4;
  undefined4 in_stack_ffffffffffffffec;
  
  if (param_1 == 1) {
    fVar3 = param_3 - *(float *)&(this->seWidget_data).offset_0x1a0;
    if (0.0 <= fVar3) {
      fVar4 = (float)(this->seWidget_data).offset_0x1a8;
      if (fVar3 <= fVar4) {
        fVar4 = fVar3;
      }
    }
    else {
      fVar4 = 0.0;
    }
    *(float *)&this[1].vftablePtr = fVar4;
    fVar4 = param_4 - *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar3 = 0.0;
    if ((0.0 <= fVar4) && (fVar3 = *(float *)&(this->seWidget_data).offset_0x1ac, fVar4 <= fVar3)) {
      fVar3 = fVar4;
    }
    *(float *)((longlong)&this[1].vftablePtr + 4) = fVar3;
  }
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,in_R9,CONCAT44(in_stack_ffffffffffffffec,param_4),
             param_5);
  if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfb;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 | param_2 << 2;
      DAT_140eaf190 = (seColorBar *)0x0;
      if (param_2 != '\0') {
        DAT_140eaf190 = this;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 1403477b0  seColorBar::vfunction7  size=218 */

/* [analysis] engine; 218 bytes, 52 instrs, 6 branches; callers: 0, callees: 0 */

undefined8 __thiscall
seColorBar::vfunction7
          (seColorBar *this,float param_1,float param_2,float param_3,float param_4,int param_5)

{
  code *pcVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  seArguments<int,int,int>_vftable *local_28;
  int local_20;
  int local_1c;
  int local_18;
  
  if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) != '\0') {
    fVar3 = (float)(this->seWidget_data).offset_0x1a8;
    fVar4 = param_1 - *(float *)&(this->seWidget_data).offset_0x1a0;
    if (0.0 <= fVar4) {
      if (fVar4 <= fVar3) {
        fVar3 = fVar4;
      }
    }
    else {
      fVar3 = 0.0;
    }
    *(float *)&this[1].vftablePtr = fVar3;
    fVar4 = param_2 - *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar3 = 0.0;
    if ((0.0 <= fVar4) && (fVar3 = *(float *)&(this->seWidget_data).offset_0x1ac, fVar4 <= fVar3)) {
      fVar3 = fVar4;
    }
    *(float *)((longlong)&this[1].vftablePtr + 4) = fVar3;
    pcVar1 = (code *)(this->seWidget_data).offset_0x100;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)((int)param_3,(int)param_4,param_5);
    }
    plVar2 = (longlong *)(this->seWidget_data).offset_0x130;
    if (plVar2 != (longlong *)0x0) {
      local_28 = &seArguments<int,int,int>::vftable;
      local_18 = param_5;
      local_20 = (int)param_3;
      local_1c = (int)param_4;
      (**(code **)(*plVar2 + 0x10))(plVar2,&local_28);
    }
  }
  return 0;
}



/* 140347890  seColorBar::vfunction2  size=92 */

/* [analysis] engine; 92 bytes, 23 instrs, 1 branches; text: "ColorBar (textured)" "ColorBar";
   callers: 0, callees: 1 */

undefined8 * __thiscall seColorBar::vfunction2(seColorBar *this,undefined8 *param_1)

{
  byte bVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  
  pwVar2 = L"ColorBar";
  bVar1 = (this->seColorBar_data).offset_0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((bVar1 & 1) != 0) {
    pwVar2 = L"ColorBar (textured)";
  }
  param_1[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (pwVar2[lVar3] != L'\0');
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140347900  seHint::vfunction21  size=1015 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1015 bytes, 195 instrs, 26 branches; callers: 0, callees: 5 */

void __thiscall seHint::vfunction21(seHint *this,ulonglong param_1)

{
  byte bVar1;
  short sVar2;
  undefined1 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar2 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar2 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar2 / DAT_140eac97a + DAT_140eb266a;
  }
  bVar1 = (this->seWidget_data).offset_0x230;
  fVar7 = 0.0;
  fVar6 = 0.0;
  if ((bVar1 & 1) == 0) {
    if (((bVar1 & 2) != 0) || ((bVar1 & 4) != 0)) {
      fVar7 = *(float *)&(this->seWidget_data).offset_0x1a0;
    }
  }
  else {
    fVar7 = *(float *)&(this->seWidget_data).offset_0x1a0 -
            (float)(this->seWidget_data).offset_0x1a8;
  }
  if ((bVar1 & 0x10) == 0) {
    if (((bVar1 & 0x20) != 0) || ((bVar1 & 0x40) != 0)) {
      fVar6 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    }
  }
  else {
    fVar6 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) -
            *(float *)&(this->seWidget_data).offset_0x1ac;
  }
  fVar8 = (float)(this->seWidget_data).offset_0x1a8;
  fVar10 = 0.0;
  if (0.0 <= fVar7) {
    fVar10 = fVar7;
  }
  fVar7 = 0.0;
  if (0.0 <= fVar6) {
    fVar7 = fVar6;
  }
  if ((float)(DAT_140eac970 + -0x32) < fVar10 + fVar8) {
    fVar10 = ((float)DAT_140eac970 - fVar8) - 50.0;
  }
  fVar6 = *(float *)&(this->seWidget_data).offset_0x1ac;
  if ((float)DAT_140eac974 < fVar6 + fVar7) {
    fVar7 = (float)DAT_140eac974 - fVar6;
  }
  if (((this->seHint_data).offset_0x10 & 1) != 0) {
    FUN_140362eb0(this,param_1);
    FUN_140375c30(&DAT_140eac970);
  }
  FUN_140362e40(this);
  FUN_140363340(this);
  uVar5 = 0;
  if (*(int *)&this[2].vftablePtr != 0) {
    do {
      bVar1 = *(byte *)((longlong)&(this->seWidget_data).offset_0x22c + 2);
      fVar6 = *(float *)(&this[1].seWidget_data.offset_0x8 + uVar5 * 5);
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          if ((bVar1 & 4) == 0) {
            auVar9 = ZEXT816(0);
          }
          else {
            if (fVar6 == -1e+38) {
              fVar6 = (float)(this->seWidget_data).offset_0x1d4;
            }
            fVar8 = *(float *)&(this->seWidget_data).offset_0x1cc;
            fVar6 = ((float)(this->seWidget_data).offset_0x1a8 - fVar6) - fVar8;
            if (fVar6 <= fVar8) {
              fVar6 = fVar8;
            }
            auVar9 = ZEXT416((uint)fVar6);
          }
        }
        else {
          if (fVar6 == -1e+38) {
            fVar6 = (float)(this->seWidget_data).offset_0x1d4;
          }
          fVar8 = ((float)(this->seWidget_data).offset_0x1a8 - fVar6) * 0.5;
          fVar6 = *(float *)&(this->seWidget_data).offset_0x1cc;
          if (fVar8 <= fVar6) {
            fVar8 = fVar6;
          }
          auVar9 = ZEXT416((uint)fVar8);
        }
      }
      else {
        auVar9 = ZEXT416(*(uint *)&(this->seWidget_data).offset_0x1cc);
      }
      auVar9._0_4_ = auVar9._0_4_ + fVar10;
      puVar3 = &(&this->seHint_data)[uVar5].field_0x20;
      if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x0)[uVar5 * 5]) {
        puVar3 = *(undefined1 **)puVar3;
      }
      _DAT_140c7a2d4 = auVar9._0_4_;
      FUN_140207370(&DAT_14087a0c0,auVar9._0_8_,
                    fVar7 + *(float *)((longlong)&(this->seWidget_data).offset_0x1cc + 4),0x7e967699
                    ,puVar3,0);
      fVar7 = fVar7 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 + uVar5 * 0x28 + 4);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)&this[2].vftablePtr);
  }
  _DAT_140c7a2d4 = 0.0;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e8 = DAT_14087a234;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140c7a394 = 0x3f800000;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 140347d00  seHint::vfunction20  size=283 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 283 bytes, 62 instrs, 4 branches; callers: 0, callees: 2 */

void __thiscall seHint::vfunction20(seHint *this)

{
  byte *pbVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  float *pfVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  
  lVar4 = (this->seHint_data).offset_0x0;
  if ((lVar4 == 0) || (*(longlong *)(lVar4 + 0x10) == 0)) {
    pbVar1 = &(this->seWidget_data).offset_0x238;
    *pbVar1 = *pbVar1 & 0xf7;
    (this->seHint_data).offset_0x8 = 0;
    return;
  }
  FUN_140362e40();
  _DAT_140c7a2d4 = 0;
  fVar8 = 0.0;
  FUN_14042e6a0((this->seHint_data).offset_0x0);
  uVar3 = *(uint *)&this[2].vftablePtr;
  uVar6 = (ulonglong)uVar3;
  fVar7 = 0.0;
  *(undefined8 *)&(this->seHint_data).field_0x14 = 0;
  if (0 < (int)uVar3) {
    fVar8 = 0.0;
    pfVar5 = (float *)((longlong)&this[1].seWidget_data.offset_0x8 + 4);
    do {
      fVar2 = pfVar5[-1];
      if (pfVar5[-1] <= fVar8) {
        fVar2 = fVar8;
      }
      fVar8 = fVar2;
      *(float *)&(this->seHint_data).field_0x14 = fVar8;
      fVar7 = fVar7 + *pfVar5;
      pfVar5 = pfVar5 + 10;
      *(float *)&(this->seHint_data).field_0x18 = fVar7;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  fVar2 = *(float *)&(this->seWidget_data).offset_0x1cc;
  *(float *)&(this->seWidget_data).offset_0x1ac = fVar7;
  (this->seWidget_data).offset_0x1a8 = fVar2 + fVar2 + fVar8;
  return;
}



/* 140347e30  seHint::vfunction8  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seHint::vfunction8(seHint *this,int param_1,char param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(this->seHint_data).offset_0x8;
  if (plVar1 == (longlong *)0x0) {
    seWidget::vfunction8((seWidget *)this,param_1,param_2,this,param_4,param_5);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140347e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x38))(plVar1,param_1,param_2,*(code **)(*plVar1 + 0x38));
  return;
}



/* 140347e70  seHint::vfunction2  size=468 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 468 bytes, 114 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

undefined8 * __thiscall seHint::vfunction2(seHint *this,undefined8 *param_1)

{
  ulonglong uVar1;
  seWidgetProperties sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 ****ppppuVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  puVar10 = &(this->seHint_data).field_0x20;
  sVar2 = this[1].seWidgetProperties;
  if (0x7ffffffffffffffeU - (longlong)sVar2 < 5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)this[1].seWidget_data.offset_0x0) {
    puVar10 = *(undefined1 **)puVar10;
  }
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = (longlong)sVar2 + 5;
  uVar9 = 7;
  ppppuVar6 = &local_58;
  if (7 < uVar1) {
    uVar9 = uVar1 | 7;
    if (uVar9 < 0x7fffffffffffffff) {
      if (uVar9 < 10) {
        uVar9 = 10;
      }
      uVar8 = uVar9 + 1;
      if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar9 = 0x7ffffffffffffffe;
      uVar8 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar8 * 2);
    local_58 = ppppuVar6;
  }
  local_48 = uVar1;
  uStack_40 = uVar9;
  *ppppuVar6 = (undefined8 ***)0x20007000690054;
  *(undefined2 *)(ppppuVar6 + 1) = 0x22;
  FUN_1405f3b80((longlong)ppppuVar6 + 10,puVar10,(longlong)sVar2 * 2);
  *(undefined2 *)((longlong)ppppuVar6 + uVar1 * 2) = 0;
  puVar7 = (undefined4 *)FUN_1400225a0(&local_58,&DAT_14068acf8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = puVar7[1];
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  *(undefined4 *)param_1 = *puVar7;
  *(undefined4 *)((longlong)param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 1) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar5;
  uVar3 = puVar7[5];
  uVar4 = puVar7[6];
  uVar5 = puVar7[7];
  *(undefined4 *)(param_1 + 2) = puVar7[4];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 3) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar5;
  *(undefined8 *)(puVar7 + 4) = 0;
  *(undefined8 *)(puVar7 + 6) = 7;
  *(undefined2 *)puVar7 = 0;
  if (7 < uStack_40) {
    if ((0xfff < uStack_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 140348050  FUN_140348050  size=92 */

/* [analysis] engine; 92 bytes, 15 instrs, 1 branches; text: "Global hint"; callers: 0, callees: 2
    */

void FUN_140348050(longlong param_1,undefined8 param_2)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(byte *)(param_1 + 0x260) = *(byte *)(param_1 + 0x260) | 1;
  *(byte *)(param_1 + 0x248) = *(byte *)(param_1 + 0x248) & 0xf7;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0x40800000;
  *(undefined4 *)(param_1 + 0x1e0) = 0x40000000;
  FUN_1403629f0();
  return;
}



/* 1403480c0  seHint::~seHint  size=62 */

/* [analysis] engine; 62 bytes, 14 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seHint::~seHint(seHint *this)

{
  this->vftablePtr = &vftable;
  _eh_vector_destructor_iterator_(&(this->seHint_data).field_0x20,0x28,0x10,thunk_FUN_14001b890);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140348110  seHint::seHint  size=127 */

/* [analysis] engine; 127 bytes, 26 instrs, 0 branches; callers: 0, callees: 2 */

seHint * __thiscall seHint::seHint(seHint *this)

{
  byte *pbVar1;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  _eh_vector_constructor_iterator_
            (&(this->seHint_data).field_0x20,0x28,0x10,FUN_14001b4f0,thunk_FUN_14001b890);
  (this->seWidget_data).offset_0x170 = 0xd;
  pbVar1 = &(this->seHint_data).offset_0x10;
  *pbVar1 = *pbVar1 | 1;
  (this->seHint_data).offset_0x8 = 0;
  (this->seWidget_data).offset_0x230 = 0x11;
  *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x22c + 2) = 1;
  (this->seHint_data).offset_0x0 = 0;
  return this;
}



/* 140348270  seCheckBox::vfunction21  size=1050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1050 bytes, 218 instrs, 26 branches; api: FUN_14014aa00; callers: 0, callees:
   12 */

void __thiscall seCheckBox::vfunction21(seCheckBox *this)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  longlong *plVar5;
  byte bVar6;
  uint uVar7;
  undefined1 auStackY_68 [32];
  seCheckBox_vftable *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_140348f70();
  if (((this->seCheckBox_data).offset_0x39 & 4) != 0) {
    plVar5 = (longlong *)(this->seCheckBox_data).offset_0x30;
    if (plVar5 == (longlong *)0x0) {
LAB_1403482ee:
      local_30 = (seCheckBox_vftable *)0x0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      FUN_14001f2d0(&local_30,&DAT_140682e1c);
    }
    else {
      bVar3 = (this->seCheckBox_data).offset_0x38;
      bVar6 = bVar3 & 3;
      if (bVar6 == 2) {
        if ((bVar3 & 0x20) == 0) {
          FUN_1405a4090(plVar5,&local_30);
        }
        else {
          FUN_1405a3dd0();
        }
      }
      else {
        if (bVar6 != 3) goto LAB_1403482ee;
        (**(code **)(*plVar5 + 8))(plVar5,&local_30);
      }
    }
    FUN_14001cba0(&(this->seCheckBox_data).offset_0x10,&local_30);
    if (7 < uStack_18) {
      if ((0xfff < uStack_18 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1].vfunction25)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    DAT_140eb2658._6_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
         DAT_140eb266a;
  }
  FUN_140362eb0(this);
  fVar1 = *(float *)&(this->seCheckBox_data).field_0x4c;
  local_30 = this[1].vftablePtr;
  bVar3 = (this->seCheckBox_data).offset_0x38;
  uStack_28 = CONCAT44(fVar1 + *(float *)((longlong)&this[1].vftablePtr + 4),
                       fVar1 + *(float *)&this[1].vftablePtr);
  if ((bVar3 & 8) == 0) {
    if ((bVar3 & 0x20) == 0) {
      uVar7 = (bVar3 & 4 | 0x30) >> 2;
    }
    else {
      iVar4 = *(int *)&(this->seCheckBox_data).offset_0x3c;
      if (iVar4 == 0) {
        uVar7 = ~(uint)(bVar3 >> 5) & 2;
      }
      else {
        if (iVar4 == 1) {
          uVar7 = 0xd;
          goto LAB_140348482;
        }
        uVar7 = bVar3 >> 5 & 0x7fffff2;
      }
      uVar7 = uVar7 | 0xc;
    }
  }
  else {
    uVar7 = ((bVar3 & 4) != 0) + 0xf;
  }
LAB_140348482:
  FUN_14036ff60(&DAT_140eac970,this,uVar7,&local_30);
  FUN_140362e40(this);
  if ((char)(this->seCheckBox_data).offset_0x38 < '\0') {
    fVar1 = *(float *)&(this->seWidget_data).offset_0x38;
    fVar2 = (float)(this->seWidget_data).offset_0x224;
    if (0.0 <= fVar1) {
      _DAT_140c7a388 =
           fVar2 * *(float *)((longlong)&(this->seWidget_data).offset_0x38 + 4) * DAT_140c7a394;
      _DAT_140c7a38c = fVar2 * *(float *)&(this->seWidget_data).offset_0x40 * DAT_140c7a394;
      _DAT_140c7a390 =
           fVar2 * *(float *)((longlong)&(this->seWidget_data).offset_0x40 + 4) * DAT_140c7a394;
      _DAT_140c7a384 = fVar2 * fVar1 * DAT_140c7a394;
    }
    else {
      _DAT_140c7a384 = _DAT_140eaf234 * fVar2 * DAT_140c7a394;
      _DAT_140c7a388 = fRam0000000140eaf238 * fVar2 * DAT_140c7a394;
      _DAT_140c7a38c = fRam0000000140eaf23c * fVar2 * DAT_140c7a394;
      _DAT_140c7a390 = _DAT_140eaf240 * fVar2 * DAT_140c7a394;
    }
  }
  else {
    FUN_140363340(this);
  }
  FUN_140207370(&DAT_14087a0c0,*(float *)&this[1].seWidgetProperties + 4.0,
                *(undefined4 *)&this[1].seWidgetProperties.field_0x4,
                ((float)(this->seWidget_data).offset_0x1a8 -
                *(float *)&(this->seCheckBox_data).field_0x4c) - 4.0);
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e8 = DAT_14087a234;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 1403486a0  seCheckBox::vfunction20  size=57 */

/* [analysis] engine; 57 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seCheckBox::vfunction20(seCheckBox *this)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
  uVar2 = *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  *(float *)&this[1].vftablePtr = fVar1;
  fVar3 = *(float *)&(this->seCheckBox_data).field_0x4c;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar2;
  *(undefined4 *)&this[1].seWidgetProperties.field_0x4 = uVar2;
  *(float *)&this[1].seWidgetProperties = fVar1 + fVar3;
  return;
}



/* 1403486e0  seCheckBox::vfunction16  size=172 */

/* [analysis] engine; 172 bytes, 32 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seCheckBox::vfunction16(seCheckBox *this,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_res8 [6];
  float local_res20 [2];
  
  if (((this->seWidget_data).offset_0x238 & 0x10) != 0) {
    (*this->vftablePtr->vfunction15)(this,param_2,param_3,local_res8,local_res20);
    fVar1 = *(float *)&this[1].seWidgetProperties;
    fVar2 = *(float *)&this[1].vftablePtr;
    *(float *)&(this->seWidget_data).offset_0x1a0 =
         local_res8[0] + *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar3 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    *(float *)&this[1].seWidgetProperties = local_res8[0] + fVar1;
    *(float *)&this[1].vftablePtr = local_res8[0] + fVar2;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res20[0] + fVar3;
    *(float *)&this[1].seWidgetProperties.field_0x4 =
         local_res20[0] + *(float *)&this[1].seWidgetProperties.field_0x4;
    *(float *)((longlong)&this[1].vftablePtr + 4) =
         local_res20[0] + *(float *)((longlong)&this[1].vftablePtr + 4);
  }
  return;
}



/* 1403487a0  seCheckBox::vfunction8  size=727 */

/* [analysis] engine; 727 bytes, 189 instrs, 45 branches; callers: 0, callees: 8 */

undefined8 __thiscall
seCheckBox::vfunction8
          (seCheckBox *this,int param_1,char param_2,undefined8 param_3,undefined4 param_4,
          int param_5)

{
  undefined8 *puVar1;
  byte *pbVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  longlong lVar8;
  longlong *plVar9;
  byte bVar10;
  longlong lVar11;
  longlong lVar12;
  undefined2 *puVar13;
  int iVar14;
  bool bVar15;
  double dVar16;
  undefined4 in_stack_ffffffffffffffdc;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,param_3,CONCAT44(in_stack_ffffffffffffffdc,param_4),
             param_5);
  if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
    uVar6 = 0;
  }
  else {
    if (param_1 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
      pbVar2 = &(this->seWidget_data).offset_0x239;
      *pbVar2 = *pbVar2 & 0xfb;
      pbVar2 = &(this->seWidget_data).offset_0x239;
      *pbVar2 = *pbVar2 | param_2 << 2;
      if (param_2 == '\0') {
        bVar15 = false;
        DAT_140eaf190 = (seCheckBox *)0x0;
        bVar10 = (this->seCheckBox_data).offset_0x38;
        if ((bVar10 & 0x20) == 0) {
          bVar10 = bVar10 ^ 4;
          (this->seCheckBox_data).offset_0x38 = bVar10;
        }
        else {
          puVar1 = &(this->seCheckBox_data).offset_0x3c;
          *(int *)puVar1 =
               *(int *)puVar1 + *(int *)((longlong)&(this->seCheckBox_data).offset_0x44 + 4);
          if (*(int *)&(this->seCheckBox_data).offset_0x44 <
              *(int *)&(this->seCheckBox_data).offset_0x3c) {
            *(undefined4 *)&(this->seCheckBox_data).offset_0x3c =
                 *(undefined4 *)((longlong)&(this->seCheckBox_data).offset_0x3c + 4);
          }
        }
        pbVar2 = (byte *)(this->seCheckBox_data).offset_0x30;
        if (pbVar2 != (byte *)0x0) {
          bVar4 = ~(bVar10 >> 2);
          if ((bVar10 & 0x10) == 0) {
            bVar4 = bVar10 >> 2;
          }
          bVar7 = bVar10 & 3;
          bVar4 = bVar4 & 1;
          if (bVar7 == 1) {
            if ((bVar10 & 0x20) == 0) {
              *pbVar2 = bVar4;
            }
            else {
              *(undefined4 *)pbVar2 = *(undefined4 *)&(this->seCheckBox_data).offset_0x3c;
            }
          }
          else if (bVar7 == 2) {
            if ((bVar10 & 0x20) == 0) {
              FUN_14004c880(pbVar2,bVar4);
            }
            else {
              FUN_140038ab0(pbVar2,*(undefined4 *)&(this->seCheckBox_data).offset_0x3c);
            }
          }
          else if (bVar7 == 3) {
            if ((bVar10 & 0x20) == 0) {
              FUN_14059eae0(pbVar2,bVar4);
            }
            else {
              FUN_14059ea60(pbVar2,*(undefined4 *)&(this->seCheckBox_data).offset_0x3c);
            }
          }
        }
        pcVar3 = (code *)(this->seCheckBox_data).offset_0x0;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        plVar9 = (longlong *)(this->seCheckBox_data).offset_0x8;
        if (plVar9 != (longlong *)0x0) {
          (**(code **)(*plVar9 + 0x18))();
        }
        if (((this->seCheckBox_data).offset_0x39 & 3) != 0) {
          FUN_140348ac0(this);
        }
        bVar10 = (this->seCheckBox_data).offset_0x38;
        if ((bVar10 & 0x20) == 0) {
          uVar5 = bVar10 >> 2 & 1;
        }
        else {
          uVar5 = *(uint *)&(this->seCheckBox_data).offset_0x3c;
        }
        puVar13 = &(this->seWidget_data).offset_0x178;
        iVar14 = 0;
        lVar12 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
        lVar11 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar12;
        if (lVar11 != lVar12) {
          lVar8 = 0;
          do {
            if (*(int *)(DAT_140d93920 + 0x20 + lVar8) == 0x35) {
              lVar12 = (longlong)iVar14 * 0x140 + DAT_140d93920;
              if (lVar12 == 0) break;
              plVar9 = (longlong *)(lVar12 + 0x48);
              if (7 < (ulonglong)(this->seWidget_data).offset_0x190) {
                puVar13 = *(undefined2 **)puVar13;
              }
              if (7 < *(ulonglong *)(lVar12 + 0x60)) {
                plVar9 = (longlong *)*plVar9;
              }
              if (*(longlong *)(lVar12 + 0x58) == (this->seWidget_data).offset_0x188) {
                if (*(longlong *)(lVar12 + 0x58) != 0) {
                  iVar14 = FUN_14001eda0(plVar9,puVar13);
                  bVar15 = iVar14 != 0;
                }
              }
              else {
                bVar15 = true;
              }
              if (bVar15) break;
              if ((*(float *)(lVar12 + 0x98) == 0.0) && (*(float *)(lVar12 + 0x9c) == 0.0)) {
                dVar16 = *(double *)(lVar12 + 0x68);
                if (dVar16 != (double)(int)uVar5) break;
              }
              else if (((float)(int)uVar5 < *(float *)(lVar12 + 0x98)) ||
                      (dVar16 = (double)(ulonglong)(uint)*(float *)(lVar12 + 0x9c),
                      *(float *)(lVar12 + 0x9c) <= (float)(int)uVar5)) break;
              FUN_140276120(dVar16,lVar12);
              break;
            }
            iVar14 = iVar14 + 1;
            lVar8 = lVar8 + 0x140;
          } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar11 - lVar12));
        }
      }
      else {
        DAT_140eaf190 = this;
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}



/* 140348a80  seCheckBox::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seCheckBox::vfunction7
          (seCheckBox *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined4 param_5)

{
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  return 0;
}



/* 140348ac0  FUN_140348ac0  size=399 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 399 bytes, 86 instrs, 8 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void FUN_140348ac0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auStackY_98 [32];
  undefined1 local_50 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (0x7ffffffffffffffeU - *(longlong *)(param_1 + 0x270) < DAT_140eb3330) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_30);
  puVar1 = (undefined8 *)FUN_140028b40(local_50,local_30);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    if (puVar1 != (undefined8 *)&DAT_1407f4020) {
      puVar2 = puVar1;
      if (7 < (ulonglong)puVar1[3]) {
        puVar2 = (undefined8 *)*puVar1;
      }
      FUN_140018ff0(&DAT_1407f4020,puVar2);
    }
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(puVar1);
  if (7 < local_18) {
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140348c60  seCheckBox::vfunction2  size=434 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 434 bytes, 109 instrs, 9 branches; api: FUN_14014aa00; text: "" (checked)" ""
   (unchecked)" "CheckBox ""; callers: 0, callees: 7 */

undefined8 __thiscall seCheckBox::vfunction2(seCheckBox *this,undefined8 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  wchar_t ****ppppwVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  undefined1 auStackY_a8 [32];
  wchar_t ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  puVar6 = &(this->seCheckBox_data).offset_0x10;
  lVar2 = (this->seCheckBox_data).offset_0x20;
  if (0x7ffffffffffffffeU - lVar2 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seCheckBox_data).offset_0x28) {
    puVar6 = *(undefined2 **)puVar6;
  }
  local_68 = (wchar_t ****)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar1 = lVar2 + 10;
  uVar5 = 7;
  ppppwVar3 = (wchar_t ****)&local_68;
  if (7 < uVar1) {
    uVar5 = uVar1 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar4 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar4 = 0x7fffffffffffffff;
    }
    ppppwVar3 = (wchar_t ****)FUN_14001ae20(uVar4 * 2);
    local_68 = ppppwVar3;
  }
  local_58 = uVar1;
  uStack_50 = uVar5;
  *(undefined4 *)ppppwVar3 = 0x680043;
  ((wchar_t *)((longlong)ppppwVar3 + 4))[0] = L'e';
  ((wchar_t *)((longlong)ppppwVar3 + 4))[1] = L'c';
  *(undefined4 *)(ppppwVar3 + 1) = 0x42006b;
  ((wchar_t *)((longlong)ppppwVar3 + 0xc))[0] = L'o';
  ((wchar_t *)((longlong)ppppwVar3 + 0xc))[1] = L'x';
  *(undefined4 *)(ppppwVar3 + 2) = 0x220020;
  FUN_1405f3b80((wchar_t *)((longlong)ppppwVar3 + 0x14),puVar6,lVar2 * 2);
  *(wchar_t *)((longlong)ppppwVar3 + uVar1 * 2) = L'\0';
  FUN_140025010(param_1,&local_68);
  if (7 < uStack_50) {
    if ((0xfff < uStack_50 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 140348e20  FUN_140348e20  size=163 */

/* [analysis] engine; 163 bytes, 52 instrs, 5 branches; callers: 0, callees: 3 */

undefined8 * FUN_140348e20(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  byte bVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x280);
  if (plVar1 == (longlong *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x288) & 3;
    if (bVar2 == 2) {
      if ((*(byte *)(param_1 + 0x288) & 0x20) == 0) {
        FUN_1405a4090(plVar1,param_2);
        return param_2;
      }
      FUN_1405a3dd0();
      return param_2;
    }
    if (bVar2 == 3) {
      (**(code **)(*plVar1 + 8))(plVar1,param_2);
      return param_2;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  return param_2;
}



/* 140348f70  FUN_140348f70  size=280 */

/* [analysis] engine; 280 bytes, 70 instrs, 13 branches; callers: 74, callees: 4 */

void FUN_140348f70(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  byte bVar5;
  ulonglong uVar6;
  char *pcVar7;
  
  pcVar7 = *(char **)(param_1 + 0x280);
  if (pcVar7 == (char *)0x0) {
    return;
  }
  bVar3 = *(byte *)(param_1 + 0x288);
  uVar6 = (ulonglong)bVar3;
  bVar5 = bVar3 & 3;
  if (bVar5 == 1) {
    if ((bVar3 & 0x20) != 0) {
      *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)pcVar7;
      goto LAB_140349074;
    }
    bVar3 = (*pcVar7 << 2 ^ bVar3) & 4 ^ bVar3;
  }
  else {
    if (bVar5 == 2) {
      if ((bVar3 & 0x20) == 0) {
        cVar2 = FUN_14001f1c0(pcVar7);
        bVar3 = *(byte *)(param_1 + 0x288) & 0xfb | cVar2 << 2;
        uVar6 = (ulonglong)bVar3;
        *(byte *)(param_1 + 0x288) = bVar3;
      }
      else {
        uVar4 = FUN_140032670();
        lVar1 = *(longlong *)(param_1 + 0x280);
        uVar6 = (ulonglong)*(byte *)(param_1 + 0x288);
        *(undefined4 *)(param_1 + 0x28c) = uVar4;
        *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(lVar1 + 8);
        *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(lVar1 + 0xc);
        *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(lVar1 + 0x18);
      }
      goto LAB_140349074;
    }
    if (bVar5 != 3) goto LAB_140349074;
    if ((bVar3 & 0x20) != 0) {
      uVar4 = FUN_14059f6f0();
      *(undefined4 *)(param_1 + 0x28c) = uVar4;
      *(undefined4 *)(param_1 + 0x290) = 0;
      *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(pcVar7 + 0x98);
      *(undefined4 *)(param_1 + 0x298) = 1;
      goto LAB_140349074;
    }
    cVar2 = FUN_14059f6b0(pcVar7);
    bVar3 = cVar2 << 2 | bVar3 & 0xfb;
  }
  uVar6 = (ulonglong)bVar3;
  *(byte *)(param_1 + 0x288) = bVar3;
LAB_140349074:
  if ((uVar6 & 0x10) != 0) {
    *(byte *)(param_1 + 0x288) = (byte)uVar6 ^ 4;
  }
  return;
}



/* 140349090  seCheckBox::vfunction25  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 259 bytes, 63 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seCheckBox::vfunction25(seCheckBox *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&(this->seCheckBox_data).offset_0x10,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 1403491e0  FUN_1403491e0  size=89 */

/* [analysis] engine; 89 bytes, 15 instrs, 1 branches; callers: 12, callees: 2 */

void FUN_1403491e0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(param_1 + 0x1b8) = param_5;
  *(undefined4 *)(param_1 + 0x1bc) = param_6;
  *(undefined4 *)(param_1 + 0x1b0) = param_3;
  *(undefined4 *)(param_1 + 0x1b4) = param_4;
  FUN_1403492f0(param_5,param_7,param_8);
  return;
}



/* 140349240  FUN_140349240  size=159 */

/* [analysis] engine; 159 bytes, 37 instrs, 4 branches; callers: 26, callees: 3 */

void FUN_140349240(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  
  param_1[0x50] = param_3;
  if (param_3 != 0) {
    *(byte *)(param_1 + 0x51) = *(byte *)(param_1 + 0x51) & 0xfd;
    *(byte *)(param_1 + 0x51) = *(byte *)(param_1 + 0x51) | 1;
  }
  FUN_140348f70();
  *(int *)(param_1 + 3) = (int)param_1[5];
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_1 + 0x2c);
  *(int *)(param_1 + 4) = (int)param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_1 + 0x34);
  *(int *)(param_1 + 1) = (int)param_1[5];
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_1 + 0x2c);
  *(int *)(param_1 + 2) = (int)param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)((longlong)param_1 + 0x34);
  *(undefined4 *)((longlong)param_1 + 0x29c) = DAT_140eaf56c;
  param_1[0x4a] = 0;
  param_1[0x35] = 0;
  if (param_1 + 0x4c != param_2) {
    plVar1 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      plVar1 = (longlong *)*param_2;
    }
    FUN_140018ff0(param_1 + 0x4c,plVar1,param_2[2]);
  }
  FUN_140364300(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x0001403492d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 1403492f0  FUN_1403492f0  size=471 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 471 bytes, 114 instrs, 12 branches; api: FUN_14014aa00; callers: 132, callees:
   6 */

void FUN_1403492f0(longlong *param_1,longlong *param_2,longlong param_3)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_98 [32];
  longlong local_60 [9];
  
  local_60[8] = DAT_140759980 ^ (ulonglong)auStackY_98;
  param_1[0x50] = param_3;
  if (param_3 != 0) {
    *(byte *)(param_1 + 0x51) = *(byte *)(param_1 + 0x51) & 0xfd;
    *(byte *)(param_1 + 0x51) = *(byte *)(param_1 + 0x51) | 1;
  }
  FUN_140348f70();
  param_1[3] = param_1[5];
  param_1[4] = param_1[6];
  param_1[1] = param_1[5];
  param_1[2] = param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x29c) = DAT_140eaf56c;
  param_1[0x4a] = 0;
  param_1[0x35] = (longlong)param_2;
  if (param_2 == (longlong *)0x0) {
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    FUN_14001f2d0(local_60,&DAT_140682e1c);
    plVar3 = local_60;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_2 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_60 + 4);
    plVar3 = local_60 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4c,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_60[3]) {
      if (0xfff < local_60[3] * 2 + 2U) {
        if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_60[7])) {
    if (0xfff < local_60[7] * 2 + 2U) {
      if (0x1f < (local_60[4] - *(longlong *)(local_60[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_140362570(param_1,param_2);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 1403494d0  FUN_1403494d0  size=257 */

/* [analysis] engine; 257 bytes, 57 instrs, 10 branches; text: "Minimize" "Maximize" "Close"
   "ArrowLeft" "ArrowRight" "ArrowUp"; callers: 0, callees: 2 */

void FUN_1403494d0(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,uint param_7)

{
  longlong *plVar1;
  wchar_t *pwVar2;
  
  plVar1 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar1 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar1 + 0x1b4) = param_4;
  *(undefined4 *)(plVar1 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar1 + 0x1bc) = param_6;
  *(uint *)((longlong)param_1 + 0x27c) =
       (*(uint *)((longlong)plVar1 + 0x27c) ^ param_7) & 0x1f ^ *(uint *)((longlong)plVar1 + 0x27c);
  switch(param_7) {
  case 6:
    pwVar2 = L"Minimize";
    break;
  case 7:
    pwVar2 = L"Maximize";
    break;
  case 8:
    pwVar2 = L"Close";
    break;
  case 9:
  case 10:
  case 0xb:
    pwVar2 = L"Pin";
    break;
  case 0xc:
    pwVar2 = L"ArrowLeft";
    break;
  case 0xd:
    pwVar2 = L"ArrowRight";
    break;
  case 0xe:
    pwVar2 = L"ArrowUp";
    break;
  case 0xf:
    pwVar2 = L"ArrowDown";
    break;
  default:
    goto switchD_14034956e_default;
  }
  FUN_1403629f0(param_1,pwVar2);
switchD_14034956e_default:
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140349650  FUN_140349650  size=531 */

/* [analysis] engine; 531 bytes, 139 instrs, 28 branches; callers: 1, callees: 6 */

void FUN_140349650(double param_1)

{
  char cVar1;
  longlong in_RCX;
  longlong lVar2;
  longlong *plVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  bool bVar9;
  undefined8 extraout_XMM0_Qa;
  double dVar10;
  double dVar11;
  
  bVar4 = *(byte *)(in_RCX + 0x1400);
  if ((bVar4 & 0x20) != 0) {
    bVar4 = bVar4 & 0xcf;
    *(undefined8 *)(in_RCX + 0x13d8) = *(undefined8 *)(in_RCX + 0x13e0);
    *(byte *)(in_RCX + 0x1400) = bVar4;
  }
  if ((bVar4 & 0x10) == 0) {
    if ((bVar4 & 0xc) == 0) {
      *(int *)(in_RCX + 0x13d8) = *(int *)(in_RCX + 0x13d8) + *(int *)(in_RCX + 0x13f0);
    }
    else {
      param_1 = *(double *)(in_RCX + 0x13f0) + *(double *)(in_RCX + 0x13d8);
      *(double *)(in_RCX + 0x13d8) = param_1;
    }
    FUN_14034ed60(param_1,1);
    if (((*(byte *)(in_RCX + 0x1402) & 2) != 0) && (cVar1 = FUN_1403430f0(in_RCX), cVar1 != '\0')) {
      FUN_14034ed60(extraout_XMM0_Qa,1);
    }
    if (*(code **)(in_RCX + 0x260) != (code *)0x0) {
      (**(code **)(in_RCX + 0x260))();
    }
    if (*(longlong **)(in_RCX + 0x268) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(in_RCX + 0x268) + 0x18))();
    }
    if ((*(byte *)(in_RCX + 0x1402) & 1) != 0) {
      FUN_140343b30(in_RCX);
    }
    dVar10 = (double)FUN_1403444c0(in_RCX);
    plVar8 = (longlong *)(in_RCX + 0x188);
    bVar9 = false;
    iVar7 = 0;
    lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
    if (lVar5 != lVar6) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x35) {
        iVar7 = iVar7 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar5 - lVar6) <= (ulonglong)(longlong)iVar7) {
          return;
        }
      }
      lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
      if (lVar6 != 0) {
        plVar3 = (longlong *)(lVar6 + 0x48);
        if (7 < *(ulonglong *)(in_RCX + 0x1a0)) {
          plVar8 = (longlong *)*plVar8;
        }
        if (7 < *(ulonglong *)(lVar6 + 0x60)) {
          plVar3 = (longlong *)*plVar3;
        }
        if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(in_RCX + 0x198)) {
          if (*(longlong *)(lVar6 + 0x58) != 0) {
            iVar7 = FUN_14001eda0(plVar3,plVar8);
            bVar9 = iVar7 != 0;
          }
        }
        else {
          bVar9 = true;
        }
        if (!bVar9) {
          if ((*(float *)(lVar6 + 0x98) == 0.0) && (*(float *)(lVar6 + 0x9c) == 0.0)) {
            dVar11 = *(double *)(lVar6 + 0x68);
            if (dVar11 != dVar10) {
              return;
            }
          }
          else {
            if ((float)dVar10 < *(float *)(lVar6 + 0x98)) {
              return;
            }
            dVar11 = (double)(ulonglong)(uint)*(float *)(lVar6 + 0x9c);
            if (*(float *)(lVar6 + 0x9c) <= (float)dVar10) {
              return;
            }
          }
          FUN_140276120(dVar11,lVar6);
        }
      }
    }
  }
  return;
}



/* 140349870  FUN_140349870  size=468 */

/* [analysis] engine; 468 bytes, 123 instrs, 27 branches; callers: 1, callees: 6 */

void FUN_140349870(double param_1)

{
  char cVar1;
  longlong in_RCX;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 extraout_XMM0_Qa;
  double dVar9;
  double dVar10;
  
  if ((*(byte *)(in_RCX + 0x1400) & 0x10) == 0) {
    if ((*(byte *)(in_RCX + 0x1400) & 0xc) == 0) {
      *(int *)(in_RCX + 0x13d8) = *(int *)(in_RCX + 0x13d8) - *(int *)(in_RCX + 0x13f0);
    }
    else {
      param_1 = *(double *)(in_RCX + 0x13d8) - *(double *)(in_RCX + 0x13f0);
      *(double *)(in_RCX + 0x13d8) = param_1;
    }
    FUN_14034ed60(param_1,1);
    if (((*(byte *)(in_RCX + 0x1402) & 2) != 0) && (cVar1 = FUN_1403430f0(in_RCX), cVar1 != '\0')) {
      FUN_14034ed60(extraout_XMM0_Qa,1);
    }
    if (*(code **)(in_RCX + 0x260) != (code *)0x0) {
      (**(code **)(in_RCX + 0x260))();
    }
    if (*(longlong **)(in_RCX + 0x268) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(in_RCX + 0x268) + 0x18))();
    }
    if ((*(byte *)(in_RCX + 0x1402) & 1) != 0) {
      FUN_140343b30(in_RCX);
    }
    dVar9 = (double)FUN_1403444c0(in_RCX);
    plVar7 = (longlong *)(in_RCX + 0x188);
    bVar8 = false;
    iVar6 = 0;
    lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
    if (lVar4 != lVar5) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x35) {
        iVar6 = iVar6 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
          return;
        }
      }
      lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
      if (lVar5 != 0) {
        plVar3 = (longlong *)(lVar5 + 0x48);
        if (7 < *(ulonglong *)(in_RCX + 0x1a0)) {
          plVar7 = (longlong *)*plVar7;
        }
        if (7 < *(ulonglong *)(lVar5 + 0x60)) {
          plVar3 = (longlong *)*plVar3;
        }
        if (*(longlong *)(lVar5 + 0x58) == *(longlong *)(in_RCX + 0x198)) {
          if (*(longlong *)(lVar5 + 0x58) != 0) {
            iVar6 = FUN_14001eda0(plVar3,plVar7);
            bVar8 = iVar6 != 0;
          }
        }
        else {
          bVar8 = true;
        }
        if (!bVar8) {
          if ((*(float *)(lVar5 + 0x98) == 0.0) && (*(float *)(lVar5 + 0x9c) == 0.0)) {
            dVar10 = *(double *)(lVar5 + 0x68);
            if (dVar10 != dVar9) {
              return;
            }
          }
          else {
            if ((float)dVar9 < *(float *)(lVar5 + 0x98)) {
              return;
            }
            dVar10 = (double)(ulonglong)(uint)*(float *)(lVar5 + 0x9c);
            if (*(float *)(lVar5 + 0x9c) <= (float)dVar9) {
              return;
            }
          }
          FUN_140276120(dVar10,lVar5);
        }
      }
    }
  }
  return;
}



/* 140349a50  FUN_140349a50  size=36 */

/* [analysis] engine; 36 bytes, 7 instrs, 0 branches; callers: 23, callees: 1 */

void FUN_140349a50(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  *(undefined8 *)(param_1 + 0x278) = param_2;
  *(undefined4 *)(param_1 + 0x280) = param_3;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) & 0xfa | 2;
  FUN_1403469f0();
  return;
}



/* 140349a80  FUN_140349a80  size=29 */

/* [analysis] engine; 29 bytes, 6 instrs, 0 branches; callers: 34, callees: 1 */

void FUN_140349a80(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x280) = param_2;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) & 0xdf | 3;
  FUN_140348f70();
  return;
}



/* 140349ab0  FUN_140349ab0  size=110 */

/* [analysis] engine; 110 bytes, 18 instrs, 1 branches; callers: 5, callees: 2 */

void FUN_140349ab0(undefined4 param_1,longlong param_2,float param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  longlong in_RCX;
  
  if (*(longlong *)(in_RCX + 0xe8) == 0) {
    *(longlong *)(in_RCX + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(in_RCX + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(in_RCX + 0x1b8) = param_5;
    *(undefined4 *)(in_RCX + 0x1bc) = param_6;
    *(float *)(in_RCX + 0x1b4) = param_4 + fVar1;
    param_1 = param_5;
  }
  FUN_1403492f0(param_1,param_7,param_8);
  return;
}



/* 140349b30  FUN_140349b30  size=128 */

/* [analysis] engine; 128 bytes, 24 instrs, 1 branches; callers: 3, callees: 3 */

void FUN_140349b30(undefined4 param_1,longlong param_2,float param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined8 param_9)

{
  float fVar1;
  longlong in_RCX;
  longlong lVar2;
  
  if (*(longlong *)(in_RCX + 0xe8) == 0) {
    *(longlong *)(in_RCX + 0xe8) = param_2;
    lVar2 = in_RCX;
    FUN_140362120();
    *(float *)(lVar2 + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(lVar2 + 0x1b8) = param_5;
    *(undefined4 *)(lVar2 + 0x1bc) = param_6;
    *(float *)(lVar2 + 0x1b4) = param_4 + fVar1;
    param_1 = param_5;
  }
  FUN_140347040(param_1,param_7,param_8);
  FUN_1403629f0(in_RCX,param_9);
  return;
}



/* 140349bc0  FUN_140349bc0  size=84 */

/* [analysis] engine; 84 bytes, 19 instrs, 0 branches; callers: 13, callees: 2 */

void FUN_140349bc0(longlong param_1,undefined8 param_2,float param_3)

{
  double dVar1;
  
  *(double *)(param_1 + 0x13c8) = (double)param_3;
  dVar1 = (double)FUN_14014e5e0();
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | 0x20;
  *(double *)(param_1 + 0x13d0) = 1.0 / dVar1;
  FUN_14034a2f0(param_1,param_2);
  return;
}



/* 140349c20  FUN_140349c20  size=46 */

/* [analysis] engine; 46 bytes, 8 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_140349c20(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) & 0xfb | 3;
  *(undefined8 **)(param_1 + 0x278) = &DAT_1419fcda0;
  FUN_1403469f0();
  return;
}



/* 140349c60  FUN_140349c60  size=26 */

/* [analysis] engine; 26 bytes, 4 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_140349c60(longlong param_1)

{
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) | 99;
  *(undefined8 **)(param_1 + 0x280) = &DAT_1419fccd0;
  FUN_140348f70();
  return;
}



/* 140349c80  FUN_140349c80  size=139 */

/* [analysis] engine; 139 bytes, 23 instrs, 1 branches; callers: 18, callees: 2 */

void FUN_140349c80(float param_1,longlong param_2)

{
  longlong in_RCX;
  float fVar1;
  
  if (*(longlong *)(in_RCX + 0xe8) == 0) {
    *(longlong *)(in_RCX + 0xe8) = param_2;
    fVar1 = DAT_140eaf56c;
    FUN_140362120();
    *(float *)(in_RCX + 0x1b0) = *(float *)(param_2 + 0xe0) + 0.0;
    param_1 = *(float *)(param_2 + 0xe4);
    *(float *)(in_RCX + 0x1b8) = fVar1;
    param_1 = param_1 + 0.0;
    *(float *)(in_RCX + 0x1bc) = fVar1;
    *(float *)(in_RCX + 0x1b4) = param_1;
    *(float *)(param_2 + 0xe4) = fVar1 + *(float *)(param_2 + 0xdc) + *(float *)(param_2 + 0xe4);
  }
  FUN_1403492f0(param_1,0,0);
  return;
}



/* 140349d20  FUN_140349d20  size=86 */

/* [analysis] engine; 86 bytes, 23 instrs, 1 branches; callers: 5, callees: 3 */

void FUN_140349d20(longlong param_1,undefined8 param_2,undefined4 param_3,uint param_4,
                  undefined8 param_5)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_4;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362500(param_2,param_1);
  }
  FUN_140347040(param_1,param_3,uVar1 & 0xffffffff);
  FUN_1403629f0(param_1,param_5);
  return;
}



/* 140349d80  FUN_140349d80  size=460 */

/* [analysis] engine; 460 bytes, 103 instrs, 6 branches; callers: 8, callees: 1 */

void FUN_140349d80(longlong param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  *(undefined4 *)(param_1 + 0x264) = 0;
  if (2 < (int)param_2) {
    param_2 = param_2 - 3;
  }
  *(uint *)(param_1 + 0x284) =
       (param_2 ^ *(uint *)(param_1 + 0x284)) & 3 ^ *(uint *)(param_1 + 0x284);
  if ((((byte)param_2 & 3) != 2) || (iVar1 = *(int *)(param_1 + 600), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x85c) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x868) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x858) = 1;
    *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(param_1 + 0x1b8);
    *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(param_1 + 0x1b8);
    return;
  }
  fVar6 = (float)FUN_1405e9fe0(((float)iVar1 * *(float *)(param_1 + 0x87c)) /
                               *(float *)(param_1 + 0x270));
  iVar3 = *(int *)(param_1 + 0x860);
  iVar5 = 1;
  if (1 < (int)fVar6) {
    iVar5 = (int)fVar6;
  }
  if (iVar3 <= iVar5) {
    iVar5 = iVar3;
  }
  iVar2 = iVar1 / iVar5;
  *(int *)(param_1 + 0x858) = iVar5;
  *(int *)(param_1 + 0x85c) = iVar2;
  if (iVar1 % iVar5 != 0) {
    iVar2 = iVar2 + 1;
    *(int *)(param_1 + 0x85c) = iVar2;
  }
  iVar4 = *(int *)(param_1 + 0x864);
  if (iVar4 <= iVar2) {
    iVar2 = iVar4;
  }
  *(int *)(param_1 + 0x868) = iVar2;
  fVar6 = (float)iVar5 * *(float *)(param_1 + 0x268);
  if ((*(byte *)(param_1 + 0x288) & 0x40) == 0) {
    *(float *)(param_1 + 0x874) = fVar6;
    if (*(float *)(param_1 + 0x26c) < fVar6) {
      fVar6 = (float)FUN_1405e9fe0();
      iVar5 = iVar3;
      if ((int)fVar6 < iVar3) {
        iVar5 = (int)fVar6;
      }
      iVar3 = iVar1 / iVar5;
      *(int *)(param_1 + 0x858) = iVar5;
      *(int *)(param_1 + 0x85c) = iVar3;
      if (iVar1 % iVar5 != 0) {
        iVar3 = iVar3 + 1;
        *(int *)(param_1 + 0x85c) = iVar3;
      }
      if (iVar3 < iVar4) {
        iVar4 = iVar3;
      }
      *(int *)(param_1 + 0x868) = iVar4;
      fVar6 = (float)iVar5 * *(float *)(param_1 + 0x268);
    }
  }
  fVar7 = *(float *)(param_1 + 0x1b8);
  if (*(float *)(param_1 + 0x1b8) <= fVar6) {
    fVar7 = fVar6;
  }
  *(float *)(param_1 + 0x874) = fVar7;
  *(float *)(param_1 + 0x878) = fVar7 / (float)iVar5;
  return;
}



/* 140349f60  FUN_140349f60  size=544 */

/* [analysis] engine; 544 bytes, 119 instrs, 11 branches; callers: 24, callees: 0 */

void FUN_140349f60(longlong param_1,char param_2,char param_3)

{
  float fVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar8 = *(uint *)(param_1 + 0x294);
  uVar4 = 0;
  fVar1 = *(float *)(param_1 + 0x1b8);
  fVar13 = *(float *)(param_1 + 0x1b4);
  uVar2 = (ulonglong)uVar8;
  fVar14 = *(float *)(param_1 + 0x1bc) / (float)*(uint *)(param_1 + 0x290);
  if (*(uint *)(param_1 + 0x290) != 0) {
    do {
      if ((*(byte *)(param_1 + 0x2c0) & 4) == 0) {
        iVar9 = (int)uVar4;
      }
      else {
        iVar9 = *(int *)(*(longlong *)(param_1 + 600) + uVar4 * 4);
      }
      fVar12 = *(float *)(param_1 + 0x1b0);
      uVar6 = 0;
      if (uVar8 != 0) {
        do {
          plVar7 = (longlong *)
                   ((ulonglong)((int)uVar6 + uVar8 * iVar9) * 0x5d8 + *(longlong *)(param_1 + 0x250)
                   );
          *(float *)(plVar7 + 0x36) = fVar12 + *(float *)(param_1 + 0x2c4);
          *(float *)((longlong)plVar7 + 0x1b4) = fVar13 + *(float *)(param_1 + 0x2c8);
          if (*(longlong *)(param_1 + 0x268) == 0) {
            if (param_2 == '\0') {
              fVar10 = *(float *)(plVar7 + 0x37);
              goto LAB_14034a087;
            }
            fVar10 = fVar1 / (float)uVar2;
          }
          else {
            fVar10 = *(float *)(*(longlong *)(param_1 + 0x268) + uVar6 * 4);
LAB_14034a087:
          }
          fVar12 = fVar10 + fVar12;
          fVar10 = fVar10 - (*(float *)(param_1 + 0x2c4) + *(float *)(param_1 + 0x2c4));
          fVar11 = 0.0;
          if (0.0 <= fVar10) {
            fVar11 = fVar10;
          }
          *(float *)(plVar7 + 0x37) = fVar11;
          fVar10 = *(float *)(param_1 + 0x2c8);
          *(float *)((longlong)plVar7 + 0x1e4) = fVar11;
          fVar11 = fVar14 - (fVar10 + fVar10);
          fVar10 = 0.0;
          if (0.0 <= fVar11) {
            fVar10 = fVar11;
          }
          *(float *)((longlong)plVar7 + 0x1bc) = fVar10;
          *(float *)(plVar7 + 0x3d) = fVar10;
          (**(code **)(*plVar7 + 0x98))(plVar7);
          if (param_3 != '\0') {
            lVar3 = *(longlong *)(param_1 + 0x50);
            plVar7[9] = *(longlong *)(param_1 + 0x48);
            plVar7[10] = lVar3;
            lVar3 = *(longlong *)(param_1 + 0x60);
            plVar7[0xb] = *(longlong *)(param_1 + 0x58);
            plVar7[0xc] = lVar3;
            lVar3 = *(longlong *)(param_1 + 0x70);
            plVar7[0xd] = *(longlong *)(param_1 + 0x68);
            plVar7[0xe] = lVar3;
            lVar3 = *(longlong *)(param_1 + 0x80);
            plVar7[0xf] = *(longlong *)(param_1 + 0x78);
            plVar7[0x10] = lVar3;
          }
          uVar8 = *(uint *)(param_1 + 0x294);
          uVar5 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar5;
        } while (uVar5 < uVar8);
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
      fVar13 = fVar13 + fVar14;
    } while (uVar5 < *(uint *)(param_1 + 0x290));
  }
  return;
}



/* 14034a190  FUN_14034a190  size=181 */

/* [analysis] engine; 181 bytes, 39 instrs, 4 branches; callers: 19, callees: 3 */

void FUN_14034a190(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7,longlong *param_8)

{
  longlong *plVar1;
  
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362dc0(param_2,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  param_1[0x35] = 0;
  if (param_1 + 0x4a != param_8) {
    plVar1 = param_8;
    if (7 < (ulonglong)param_8[3]) {
      plVar1 = (longlong *)*param_8;
    }
    FUN_140018ff0(param_1 + 0x4a,plVar1,param_8[2]);
  }
  *(uint *)((longlong)param_1 + 0x27c) = *(uint *)((longlong)param_1 + 0x27c) & 0xffffffe0;
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0x7f;
  FUN_140364300(param_1,param_8);
                    /* WARNING: Could not recover jumptable at 0x00014034a23e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 14034a250  FUN_14034a250  size=147 */

/* [analysis] engine; 147 bytes, 35 instrs, 2 branches; callers: 9, callees: 1 */

void FUN_14034a250(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  
  *(longlong *)(param_1 + 0x250) = param_2;
  *(undefined4 *)(param_1 + 0x13f8) = 1;
  *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xeb | 0x40;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x13e8) = 100;
    *(undefined4 *)(param_1 + 0x13d8) = 0;
    *(undefined4 *)(param_1 + 0x13e0) = 0;
    uVar1 = 2;
  }
  else {
    uVar1 = FUN_140032670(param_2);
    *(undefined4 *)(param_1 + 0x13d8) = uVar1;
    *(undefined4 *)(param_1 + 0x13e0) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x13e8) = *(undefined4 *)(param_2 + 0xc);
    uVar1 = *(undefined4 *)(param_2 + 0x18);
  }
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | 0x80;
  *(undefined4 *)(param_1 + 0x13f0) = uVar1;
  return;
}



/* 14034a2f0  FUN_14034a2f0  size=357 */

/* [analysis] engine; 357 bytes, 81 instrs, 13 branches; callers: 43, callees: 2 */

void FUN_14034a2f0(longlong param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  *(undefined8 *)(param_1 + 0x13f8) = 0x3ff0000000000000;
  *(longlong *)(param_1 + 0x250) = param_2;
  *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xe7 | 0x44;
  if (((*(byte *)(param_1 + 0x1401) & 0x20) == 0) ||
     (fVar3 = (float)FUN_140024340(param_2), fVar3 != 0.0)) {
    *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xdf;
    if (param_2 == 0) {
      dVar4 = 0.0;
    }
    else if ((*(byte *)(param_1 + 0x1401) & 0x20) == 0) {
      fVar3 = (float)FUN_140024340(param_2);
      dVar4 = (double)fVar3;
    }
    else {
      fVar3 = (float)FUN_140024340(param_2);
      dVar4 = (double)FUN_14014e5e0((double)fVar3);
      dVar4 = dVar4 * *(double *)(param_1 + 0x13d0);
    }
  }
  else {
    *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) | 0x30;
    dVar4 = 0.0;
  }
  *(double *)(param_1 + 0x13d8) = dVar4;
  bVar1 = *(byte *)(param_1 + 0x1401);
  dVar4 = (double)*(float *)(param_2 + 8);
  bVar2 = bVar1 & 0x20;
  if (bVar2 == 0) {
    *(double *)(param_1 + 0x13e0) = dVar4;
    dVar5 = (double)*(float *)(param_2 + 0xc);
  }
  else {
    dVar4 = (double)FUN_14014e5e0(dVar4);
    dVar4 = dVar4 * *(double *)(param_1 + 0x13d0);
    *(double *)(param_1 + 0x13e0) = dVar4;
    dVar5 = (double)FUN_14014e5e0((double)*(float *)(param_2 + 0xc));
    dVar5 = dVar5 * *(double *)(param_1 + 0x13d0);
  }
  *(double *)(param_1 + 0x13e8) = dVar5;
  if ((param_2 == 0) || (bVar2 != 0)) {
    dVar4 = (dVar5 - dVar4) / 40.0;
  }
  else {
    dVar4 = (double)*(float *)(param_2 + 0x18);
  }
  *(byte *)(param_1 + 0x1401) = bVar1 | 0x80;
  *(double *)(param_1 + 0x13f0) = dVar4;
  return;
}



/* 14034a460  FUN_14034a460  size=624 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 624 bytes, 117 instrs, 6 branches; api: FUN_14014aa00; text: "Value"; callers:
   5, callees: 6 */

void FUN_14034a460(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,char param_8,
                  undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStackY_88 [32];
  longlong local_48 [8];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar1 = param_1;
  lVar2 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar1 + 0x1b0) = param_13;
  *(undefined4 *)(lVar1 + 0x1b4) = param_14;
  *(undefined4 *)(lVar1 + 0x1b8) = param_15;
  *(undefined4 *)(lVar1 + 0x1bc) = param_16;
  *(byte *)(lVar1 + 0xe14) = *(byte *)(lVar1 + 0xe14) & 0xf9;
  *(byte *)(lVar1 + 0xe14) = *(byte *)(lVar1 + 0xe14) | 1;
  *(undefined8 *)(lVar1 + 0xdf0) = 0x3f000000;
  *(undefined4 *)(lVar1 + 0xdf8) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0xdfc) = 0x3dcccccd;
  *(undefined8 *)(lVar1 + 0xe00) = 0x32;
  *(undefined4 *)(lVar1 + 0xe08) = 100;
  *(undefined4 *)(lVar1 + 0xe0c) = 5;
  *(byte *)(param_1 + 0xe14) =
       -(*(longlong *)(lVar2 + 0x10) != 0) & 0x80U | *(byte *)(lVar1 + 0xe14) & 0x77 | param_8 << 3;
  *(byte *)(param_1 + 0xe15) = *(byte *)(param_1 + 0xe15) & 0xfe;
  *(undefined8 *)(param_1 + 0x250) = 0;
  FUN_140364300(param_1,param_3);
  if ((*(byte *)(param_1 + 0xe14) & 8) != 0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    FUN_14001f2d0(local_48,L"Value");
    FUN_140350780(param_1 + 0x820,param_1,param_9,param_10);
    if (7 < (ulonglong)local_48[3]) {
      if (0xfff < local_48[3] * 2 + 2U) {
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    *(undefined1 *)(param_1 + 0xa5e) = 0x24;
  }
  if (*(char *)(param_1 + 0xe14) < '\0') {
    FUN_140350780(param_1 + 0x260,param_1,param_4,param_5);
    *(undefined1 *)(param_1 + 0x49e) = 0x21;
  }
  return;
}



/* 14034a6e0  FUN_14034a6e0  size=528 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 528 bytes, 116 instrs, 12 branches; api: FUN_14014aa00; callers: 6, callees: 6
    */

void FUN_14034a6e0(longlong *param_1,longlong param_2)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 in_stack_00000040;
  longlong *in_stack_00000048;
  undefined1 auStackY_98 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362dc0(param_2,param_1);
  }
  param_1[0x35] = (longlong)in_stack_00000048;
  if (in_stack_00000048 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*in_stack_00000048 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4a,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(uint *)((longlong)param_1 + 0x27c) = *(uint *)((longlong)param_1 + 0x27c) & 0xfffffff0;
  *(uint *)((longlong)param_1 + 0x27c) = *(uint *)((longlong)param_1 + 0x27c) | 0x10;
  *(undefined4 *)(param_1 + 0x4e) = in_stack_00000040;
  FUN_140362570(param_1,in_stack_00000048);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 14034a900  FUN_14034a900  size=330 */

/* [analysis] engine; 330 bytes, 72 instrs, 9 branches; callers: 9, callees: 1 */

void FUN_14034a900(longlong param_1,double param_2,double param_3,double param_4,double param_5,
                  double param_6)

{
  byte bVar1;
  
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(double *)(param_1 + 0x13f8) = param_6;
  if (param_2 == -9.999999680285692e+37) {
    param_2 = 0.0;
    *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xdb | 0x18;
  }
  else {
    param_2 = param_2 * param_6;
    *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xcb | 8;
    if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
      param_2 = (double)FUN_14014e5e0();
      param_2 = param_2 * *(double *)(param_1 + 0x13d0);
    }
  }
  *(double *)(param_1 + 0x13d8) = param_2;
  bVar1 = *(byte *)(param_1 + 0x1401);
  if ((bVar1 & 0x20) == 0) {
    *(double *)(param_1 + 0x13e0) = param_3;
  }
  else {
    param_3 = (double)FUN_14014e5e0(param_3);
    param_3 = param_3 * *(double *)(param_1 + 0x13d0);
    *(double *)(param_1 + 0x13e0) = param_3;
    param_4 = (double)FUN_14014e5e0(param_4);
    param_4 = param_4 * *(double *)(param_1 + 0x13d0);
  }
  *(double *)(param_1 + 0x13e8) = param_4;
  if (param_5 == 0.0) {
    param_5 = (param_4 - param_3) / 40.0;
  }
  *(byte *)(param_1 + 0x1401) = bVar1 & 0x7f;
  *(double *)(param_1 + 0x13f0) = param_5;
  return;
}



/* 14034aa50  FUN_14034aa50  size=74 */

/* [analysis] engine; 74 bytes, 20 instrs, 1 branches; callers: 30, callees: 2 */

void FUN_14034aa50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362500(param_2,param_1);
  }
  FUN_140349240(param_1,param_3,param_4);
  return;
}



/* 14034aaa0  FUN_14034aaa0  size=253 */

/* [analysis] engine; 253 bytes, 49 instrs, 2 branches; callers: 9, callees: 4 */

void FUN_14034aaa0(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1;
  lVar2 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar1 + 0x1b0) = param_10;
  *(undefined4 *)(lVar1 + 0x1b4) = param_11;
  *(undefined4 *)(lVar1 + 0x1b8) = param_12;
  *(undefined4 *)(lVar1 + 0x1bc) = param_13;
  lVar2 = *(longlong *)(lVar2 + 0x10);
  *(byte *)(lVar1 + 0x288) = *(byte *)(lVar1 + 0x288) & 0xef;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) | -(lVar2 != 0) & 0x10U;
  if (lVar2 != 0) {
    FUN_140350780(param_1 + 0x290,param_1,param_6,param_7,param_8,param_9,param_3);
  }
  FUN_140347040(param_1,param_4,param_5);
  FUN_140364300(param_1,param_3);
  return;
}



/* 14034abb0  FUN_14034abb0  size=126 */

/* [analysis] engine; 126 bytes, 27 instrs, 0 branches; callers: 3, callees: 2 */

void FUN_14034abb0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  undefined8 in_stack_00000040;
  
  *(undefined8 *)(param_1 + 0x13c8) = in_stack_00000040;
  dVar1 = (double)FUN_14014e5e0();
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | 0x20;
  *(double *)(param_1 + 0x13d0) = 1.0 / dVar1;
  FUN_14034ac40(param_1,param_2,param_3,param_4);
  return;
}



/* 14034ac40  FUN_14034ac40  size=377 */

/* [analysis] engine; 377 bytes, 87 instrs, 14 branches; callers: 30, callees: 1 */

void FUN_14034ac40(longlong param_1,double *param_2,double param_3,double param_4,double param_5,
                  double param_6,char param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = *(byte *)(param_1 + 0x1400);
  *(byte *)(param_1 + 0x1400) = bVar1 & 0xfb | 8;
  *(double *)(param_1 + 0x13f8) = param_6;
  *(double **)(param_1 + 0x250) = param_2;
  if (*param_2 == -9.999999680285692e+37) {
    bVar3 = 0x10;
  }
  else {
    bVar3 = 0;
  }
  bVar2 = bVar1 & 0xeb | 8 | bVar3;
  *(byte *)(param_1 + 0x1400) = bVar2;
  if ((*param_2 == 0.0) && ((*(byte *)(param_1 + 0x1401) & 0x20) != 0)) {
    *(byte *)(param_1 + 0x1400) = bVar2 | 0x30;
  }
  else {
    *(byte *)(param_1 + 0x1400) = bVar1 & 0xcb | 8 | bVar3;
    if (bVar3 == 0) {
      param_6 = param_6 * *param_2;
      if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
        param_6 = (double)FUN_14014e5e0(param_6);
        param_6 = param_6 * *(double *)(param_1 + 0x13d0);
      }
      goto LAB_14034acd3;
    }
  }
  param_6 = 0.0;
LAB_14034acd3:
  *(double *)(param_1 + 0x13d8) = param_6;
  bVar1 = *(byte *)(param_1 + 0x1401);
  if ((bVar1 & 0x20) == 0) {
    *(double *)(param_1 + 0x13e0) = param_3;
  }
  else {
    param_3 = (double)FUN_14014e5e0(param_3);
    param_3 = param_3 * *(double *)(param_1 + 0x13d0);
    *(double *)(param_1 + 0x13e0) = param_3;
    param_4 = (double)FUN_14014e5e0(param_4);
    param_4 = param_4 * *(double *)(param_1 + 0x13d0);
  }
  *(double *)(param_1 + 0x13e8) = param_4;
  if (param_5 == 0.0) {
    param_5 = (param_4 - param_3) / 40.0;
  }
  *(double *)(param_1 + 0x13f0) = param_5;
  *(byte *)(param_1 + 0x1401) = bVar1 & 0x7f | param_7 << 7;
  return;
}



/* 14034adc0  FUN_14034adc0  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 3 branches; callers: 5, callees: 0 */

void FUN_14034adc0(longlong param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                  undefined8 param_6,char param_7)

{
  undefined4 uVar1;
  
  *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xe3;
  *(undefined4 **)(param_1 + 0x250) = param_2;
  *(undefined4 *)(param_1 + 0x13f8) = 1;
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_2;
  }
  *(undefined4 *)(param_1 + 0x13d8) = uVar1;
  *(int *)(param_1 + 0x13e0) = param_3;
  *(int *)(param_1 + 0x13e8) = param_4;
  if (param_5 == 0) {
    param_5 = (param_4 - param_3) / 0x28;
    if (param_5 < 1) {
      param_5 = 1;
    }
  }
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) & 0x7f;
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | param_7 << 7;
  *(int *)(param_1 + 0x13f0) = param_5;
  return;
}



/* 14034ae70  seSlideBar::~seSlideBar  size=78 */

/* [analysis] engine; 78 bytes, 18 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

void __thiscall seSlideBar::~seSlideBar(seSlideBar *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  lVar1 = (this->seSlideBar_data).offset_0xb98;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&(this->seSlideBar_data).field_0x5d0);
  seLabel::~seLabel((seLabel *)&(this->seSlideBar_data).field_0x10);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 14034aed0  seSlideBar::seSlideBar  size=255 */

/* [analysis] engine; 255 bytes, 44 instrs, 0 branches; callers: 7, callees: 2 */

seSlideBar * __thiscall seSlideBar::seSlideBar(seSlideBar *this)

{
  byte *pbVar1;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  seLabel::seLabel((seLabel *)&(this->seSlideBar_data).field_0x10);
  seLabel::seLabel((seLabel *)&(this->seSlideBar_data).field_0x5d0);
  (this->seSlideBar_data).offset_0xb98 = 0;
  (this->seWidget_data).offset_0x170 = 0xf;
  (this->seWidget_data).offset_0x1a8 = *(float *)&(this->seWidget_data).offset_0x1ac * 6.0;
  (this->seSlideBar_data).offset_0xbc8 = 0x3f8000003f800000;
  (this->seSlideBar_data).offset_0xbd0 = 0x3f8000003f800000;
  (this->seSlideBar_data).offset_0xbc0 = 2;
  (this->seSlideBar_data).offset_0xba0 = 0x3f000000;
  (this->seSlideBar_data).offset_0xba8 = 0x3f800000;
  (this->seSlideBar_data).offset_0xbac = 0x3dcccccd;
  (this->seSlideBar_data).offset_0xbb0 = 0x32;
  (this->seSlideBar_data).offset_0xbb8 = 100;
  (this->seSlideBar_data).offset_0xbbc = 5;
  (this->seSlideBar_data).offset_0xbc4 = (this->seSlideBar_data).offset_0xbc4 & 0x89 | 1;
  (this->seSlideBar_data).offset_0xbc5 = (this->seSlideBar_data).offset_0xbc5 & 0xfa | 2;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 | 0x20;
  (this->seSlideBar_data).offset_0x0 = 0;
  (this->seSlideBar_data).offset_0x8 = 0;
  (this->seSlideBar_data).offset_0xb90 = 0;
  return this;
}



/* 14034afe0  FUN_14034afe0  size=193 */

/* [analysis] engine; 193 bytes, 48 instrs, 4 branches; callers: 9, callees: 3 */

void FUN_14034afe0(longlong *param_1,longlong param_2,longlong *param_3,uint param_4)

{
  longlong *plVar1;
  byte bVar2;
  
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362500(param_2,param_1);
  }
  param_1[0x35] = 0;
  if (param_1 + 0x4a != param_3) {
    plVar1 = param_3;
    if (7 < (ulonglong)param_3[3]) {
      plVar1 = (longlong *)*param_3;
    }
    FUN_140018ff0(param_1 + 0x4a,plVar1,param_3[2]);
  }
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0x7f;
  *(uint *)((longlong)param_1 + 0x27c) =
       (*(uint *)((longlong)param_1 + 0x27c) ^ param_4) & 0x1f ^
       *(uint *)((longlong)param_1 + 0x27c);
  bVar2 = 0;
  if (param_4 == 4) {
    bVar2 = 0x80;
  }
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) | bVar2;
  FUN_140364300(param_1,param_3);
                    /* WARNING: Could not recover jumptable at 0x00014034b09a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 14034b0b0  FUN_14034b0b0  size=346 */

/* [analysis] engine; 346 bytes, 79 instrs, 14 branches; callers: 1, callees: 5 */

void FUN_14034b0b0(longlong param_1,undefined8 *param_2)

{
  size_t _Size;
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *_Buf2;
  
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0xfa;
  _Buf2 = (undefined8 *)(param_1 + 0x298);
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) | 2;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  puVar2 = _Buf2;
  if (0xf < *(ulonglong *)(param_1 + 0x2b0)) {
    puVar2 = (undefined8 *)*_Buf2;
  }
  *(undefined1 *)puVar2 = 0;
  *(undefined8 *)(param_1 + 0x290) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0x40000000;
  if (_Buf2 != param_2) {
    puVar2 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140019160(_Buf2,param_2,*puVar2);
  }
  if (*(int *)(param_1 + 0x290) == -2) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x288);
  if (lVar3 != 0) {
    puVar2 = (undefined8 *)(lVar3 + 0x40);
    if (0xf < *(ulonglong *)(param_1 + 0x2b0)) {
      _Buf2 = (undefined8 *)*_Buf2;
    }
    _Size = *(size_t *)(lVar3 + 0x50);
    if (0xf < *(ulonglong *)(lVar3 + 0x58)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    if ((_Size == *(size_t *)(param_1 + 0x2a8)) &&
       (((_Size == 0 || (iVar1 = memcmp(puVar2,_Buf2,_Size), iVar1 == 0)) &&
        (*(int *)(lVar3 + 8) == *(int *)(param_1 + 0x2b8))))) {
      FUN_1402e7df0(&DAT_1407ecb20,lVar3);
      goto LAB_14034b1d3;
    }
    *(undefined8 *)(param_1 + 0x288) = 0;
  }
  lVar3 = FUN_1402e7a80();
  *(longlong *)(param_1 + 0x288) = lVar3;
  if (lVar3 == 0) {
    return;
  }
LAB_14034b1d3:
  if ((*(uint *)(param_1 + 0x2b8) & 0x200) == 0) {
    FUN_1405d2f90(*(longlong *)(param_1 + 0x288) + 0x30);
  }
  return;
}



/* 14034b210  seLabel::vfunction20  size=659 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 659 bytes, 135 instrs, 13 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void __thiscall seLabel::vfunction20(seLabel *this)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  longlong *plVar4;
  float *pfVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStackY_88 [32];
  float local_48;
  undefined1 local_44 [4];
  longlong local_40 [7];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  plVar4 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar4 != (longlong *)0x0) {
    lVar9 = -1;
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(*plVar4 + lVar9 * 2) != 0);
    FUN_14001f2d0(local_40);
    FUN_14001cba0(&(this->seLabel_data).offset_0x20,local_40);
    if (7 < (ulonglong)local_40[3]) {
      if ((0xfff < local_40[3] * 2 + 2U) &&
         (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  bVar2 = (this->seLabel_data).offset_0x84;
  puVar8 = &(this->seLabel_data).offset_0x20;
  if ((bVar2 & 0x10) == 0) {
    FUN_140362e40(this);
    puVar7 = puVar8;
    if (7 < (ulonglong)(this->seLabel_data).offset_0x38) {
      puVar7 = *(undefined2 **)puVar8;
    }
    FUN_140209c80(&DAT_14087a0c0,puVar7,local_44,&local_48);
    local_48 = (float)(this->seWidget_data).offset_0x1d8 - local_48;
    fVar10 = (float)(this->seWidget_data).offset_0x1d4 - 8.0;
    fVar13 = 0.0;
    fVar11 = 0.0;
    if (0.0 <= local_48) {
      fVar11 = local_48;
    }
    fVar12 = 0.0;
    if (0.0 <= fVar10) {
      fVar12 = fVar10;
    }
    FUN_14042e6a0(puVar8,fVar10,fVar12,fVar11);
    uVar3 = (this->seLabel_data).offset_0x368;
    uVar6 = (ulonglong)uVar3;
    (this->seLabel_data).offset_0x88 = 0;
    (this->seLabel_data).offset_0x8c = 0;
    if (0 < (int)uVar3) {
      pfVar5 = (float *)&(this->seLabel_data).field_0x10c;
      fVar11 = 0.0;
      do {
        fVar10 = pfVar5[-1];
        if (pfVar5[-1] <= fVar11) {
          fVar10 = fVar11;
        }
        (this->seLabel_data).offset_0x88 = fVar10;
        fVar13 = fVar13 + *pfVar5;
        pfVar5 = pfVar5 + 10;
        (this->seLabel_data).offset_0x8c = fVar13;
        uVar6 = uVar6 - 1;
        fVar11 = fVar10;
      } while (uVar6 != 0);
    }
  }
  else {
    (this->seLabel_data).offset_0x84 = bVar2 | 0x10;
    (this->seLabel_data).offset_0x368 = 1;
    FUN_140362e40(this);
    puVar7 = puVar8;
    if (7 < (ulonglong)(this->seLabel_data).offset_0x38) {
      puVar7 = *(undefined2 **)puVar8;
    }
    FUN_140209c80(&DAT_14087a0c0,puVar7,&(this->seLabel_data).offset_0x88,
                  &(this->seLabel_data).offset_0x8c);
    puVar1 = &(this->seLabel_data).field_0xe8;
    if ((undefined2 *)puVar1 != puVar8) {
      if (7 < (ulonglong)(this->seLabel_data).offset_0x38) {
        puVar8 = *(undefined2 **)puVar8;
      }
      FUN_140018ff0(puVar1,puVar8,(this->seLabel_data).offset_0x30);
    }
    *(undefined4 *)&(this->seLabel_data).field_0x108 = (this->seLabel_data).offset_0x88;
    *(undefined4 *)&(this->seLabel_data).field_0x10c = (this->seLabel_data).offset_0x8c;
  }
  return;
}



/* 14034b4b0  seButton::vfunction20  size=319 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 319 bytes, 70 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall seButton::vfunction20(seButton *this)

{
  longlong *plVar1;
  seButton_data *psVar2;
  longlong lVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar3 = -1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*plVar1 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(&this->seButton_data,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_140362e40(this);
  psVar2 = &this->seButton_data;
  if (7 < (ulonglong)(this->seButton_data).offset_0x18) {
    psVar2 = *(seButton_data **)psVar2;
  }
  FUN_140209c80(&DAT_14087a0c0,psVar2,&(this->seWidget_data).offset_0x1d4,
                &(this->seWidget_data).offset_0x1d8);
  if (((byte)(this->seButton_data).offset_0x2c & 0x1f) == 1) {
    (this->seWidget_data).offset_0x1d4 = (float)(this->seWidget_data).offset_0x1d4 + 8.0;
  }
  return;
}



/* 14034b600  seLabel::vfunction19  size=264 */

/* [analysis] engine; 264 bytes, 58 instrs, 9 branches; callers: 0, callees: 0 */

void __thiscall seLabel::vfunction19(seLabel *this,float param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *(float *)((longlong)&(this->seWidget_data).offset_0x1ac + 4);
  if ((fVar5 <= param_1) && (fVar5 = (float)(this->seWidget_data).offset_0x1b4, param_1 <= fVar5)) {
    fVar5 = param_1;
  }
  fVar4 = (float)(this->seWidget_data).offset_0x1b8;
  if ((fVar4 <= param_2) && (fVar4 = (float)(this->seWidget_data).offset_0x1bc, param_2 <= fVar4)) {
    fVar4 = param_2;
  }
  fVar7 = fVar5 - (float)(this->seWidget_data).offset_0x1a8;
  fVar6 = fVar4 - *(float *)&(this->seWidget_data).offset_0x1ac;
  if ((fVar7 != 0.0) || (fVar6 != 0.0)) {
    plVar3 = (longlong *)(this->seWidget_data).offset_0xf0;
    (this->seWidget_data).offset_0x1a8 = fVar5;
    *(float *)&(this->seWidget_data).offset_0x1ac = fVar4;
    for (; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[0x1e]) {
      if (*(char *)((longlong)plVar3 + 0x242) != '\0') {
        (**(code **)(*plVar3 + 0x88))(plVar3,fVar7,fVar6);
      }
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  uVar1 = (this->seWidget_data).offset_0x1a8;
  uVar2 = *(undefined4 *)&(this->seWidget_data).offset_0x1ac;
  (this->seWidget_data).offset_0x1d4 = uVar1;
  *(undefined4 *)&(this->seWidget_data).offset_0x1e4 = uVar1;
  (this->seWidget_data).offset_0x1d8 = uVar2;
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4) = uVar2;
  return;
}



/* 14034b710  FUN_14034b710  size=650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 650 bytes, 128 instrs, 11 branches; api: FUN_14014aa00; text: "Value";
   callers: 2, callees: 7 */

void FUN_14034b710(longlong param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,char param_8,
                  undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 auStackY_88 [32];
  longlong local_48 [8];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar3 = param_1;
  plVar4 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar3 + 0x1b0) = param_13;
  *(undefined4 *)(lVar3 + 0x1b4) = param_14;
  *(undefined4 *)(lVar3 + 0x1b8) = param_15;
  *(undefined4 *)(lVar3 + 0x1bc) = param_16;
  bVar1 = *(byte *)(lVar3 + 0xe14);
  *(byte *)(param_1 + 0xe14) = bVar1 & 0xf9 | 1;
  *(undefined8 *)(param_1 + 0xdf0) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xdf8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xdfc) = 0x3dcccccd;
  *(undefined8 *)(param_1 + 0xe00) = 0x32;
  *(undefined4 *)(param_1 + 0xe08) = 100;
  *(undefined4 *)(param_1 + 0xe0c) = 5;
  if ((param_3 != (longlong *)0x0) && (*plVar4 != 0)) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*plVar4 + lVar3 * 2) != 0);
    if (lVar3 != 0) {
      bVar2 = 0x80;
      goto LAB_14034b814;
    }
  }
  bVar2 = 0;
LAB_14034b814:
  *(byte *)(param_1 + 0xe14) = bVar1 & 0x71 | 1 | bVar2 | param_8 << 3;
  *(byte *)(param_1 + 0xe15) = *(byte *)(param_1 + 0xe15) & 0xfe;
  *(undefined8 *)(param_1 + 0x250) = 0;
  FUN_140362570(param_1,param_3);
  if ((*(byte *)(param_1 + 0xe14) & 8) != 0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    FUN_14001f2d0(local_48,L"Value");
    FUN_140350780(param_1 + 0x820,param_1,param_9,param_10);
    if (7 < (ulonglong)local_48[3]) {
      if (0xfff < local_48[3] * 2 + 2U) {
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    *(undefined1 *)(param_1 + 0xa5e) = 0x24;
  }
  if (*(char *)(param_1 + 0xe14) < '\0') {
    FUN_140350300(param_1 + 0x260,param_1,param_4,param_5);
    *(undefined1 *)(param_1 + 0x49e) = 0x21;
  }
  return;
}



/* 14034b9b0  seButton::vfunction2  size=3252 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3252 bytes, 756 instrs, 85 branches; api: FUN_14014aa00; text: "Button ""
   "TEXT_BUTTON" "TEXT_SORT_BUTTON" "TEXT_TAB_HOR_BUTTON" "TEXT_TAB_VER_BUTTON" "TEXT_MENU_BUTTON";
   callers: 0, callees: 9 */

undefined8 * __thiscall seButton::vfunction2(seButton *this,undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *******pppppppuVar3;
  wchar_t *******pppppppwVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *******pppppppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *******pppppppuVar11;
  seButton_data *psVar12;
  undefined1 auStackY_f8 [32];
  undefined8 *******local_a8;
  longlong lStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  wchar_t *******local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  psVar12 = &this->seButton_data;
  lVar2 = (this->seButton_data).offset_0x10;
  if (0x7ffffffffffffffeU - lVar2 < 8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seButton_data).offset_0x18) {
    psVar12 = *(seButton_data **)psVar12;
  }
  local_80 = (wchar_t *******)0x0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  uVar1 = lVar2 + 8;
  uVar9 = 7;
  uVar10 = 7;
  pppppppwVar4 = (wchar_t *******)&local_80;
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
    pppppppwVar4 = (wchar_t *******)FUN_14001ae20(uVar7 * 2);
    local_80 = pppppppwVar4;
  }
  local_70 = uVar1;
  uStack_68 = uVar10;
  *pppppppwVar4 = (wchar_t ******)0x74007400750042;
  pppppppwVar4[1] = (wchar_t ******)0x220020006e006f;
  FUN_1405f3b80(pppppppwVar4 + 2,psVar12,lVar2 * 2);
  *(wchar_t *)((longlong)pppppppwVar4 + uVar1 * 2) = L'\0';
  plVar5 = (longlong *)FUN_1400225a0(&local_80,&DAT_140689dd8);
  pppppppuVar3 = (undefined8 *******)*plVar5;
  lStack_a0 = plVar5[1];
  lVar2 = plVar5[2];
  uVar1 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 7;
  *(undefined2 *)plVar5 = 0;
  local_a8 = pppppppuVar3;
  local_98 = lVar2;
  uStack_90 = uVar1;
  if (7 < uStack_68) {
    if ((0xfff < uStack_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 7;
  local_80 = (wchar_t *******)((ulonglong)local_80 & 0xffffffffffff0000);
  pppppppuVar11 = pppppppuVar3;
  puVar6 = param_1;
  switch((this->seButton_data).offset_0x2c & 0x1f) {
  case 0:
    if (0x7ffffffffffffffeU - lVar2 < 0xb) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0xb;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) {
LAB_14034c649:
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2),L"TEXT_BUT",8);
    *(undefined4 *)((longlong)puVar6 + lVar2 + 0x10) = 0x4f0054;
    *(undefined2 *)((longlong)puVar6 + lVar2 + 0x14) = 0x4e;
    break;
  case 1:
    if (0x7ffffffffffffffeU - lVar2 < 0x10) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0x10;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 * 2),L"TEXT_SOR",8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 * 2 + 0x10),L"T_BUTTON",8);
    break;
  case 2:
    if (0x7ffffffffffffffeU - lVar2 < 0x13) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0x13;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2),L"TEXT_TAB",8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 + 0x10),L"_HOR_BUT",8);
    *(undefined4 *)((longlong)puVar6 + lVar2 + 0x20) = 0x4f0054;
    *(undefined2 *)((longlong)puVar6 + lVar2 + 0x24) = 0x4e;
    break;
  case 3:
    if (0x7ffffffffffffffeU - lVar2 < 0x13) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0x13;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2),L"TEXT_TAB",8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 + 0x10),L"_VER_BUT",8);
    *(undefined4 *)((longlong)puVar6 + lVar2 + 0x20) = 0x4f0054;
    *(undefined2 *)((longlong)puVar6 + lVar2 + 0x24) = 0x4e;
    break;
  case 4:
    if (0x7ffffffffffffffeU - lVar2 < 0x10) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0x10;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 * 2),L"TEXT_MEN",8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 * 2 + 0x10),L"U_BUTTON",8);
    break;
  case 5:
    if (0x7ffffffffffffffeU - lVar2 < 0xf) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0xf;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)(lVar2 + (longlong)puVar6),L"TEXTURED",8);
    *(undefined8 *)(lVar2 + 0x10 + (longlong)puVar6) = 0x5400550042005f;
    *(undefined4 *)(lVar2 + 0x18 + (longlong)puVar6) = 0x4f0054;
    *(undefined2 *)(lVar2 + 0x1c + (longlong)puVar6) = 0x4e;
    break;
  case 6:
    if (0x7ffffffffffffffeU - lVar2 < 0xf) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0xf;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)(lVar2 + (longlong)puVar6),L"MINIMIZE",8);
    *(undefined8 *)(lVar2 + 0x10 + (longlong)puVar6) = 0x5400550042005f;
    *(undefined4 *)(lVar2 + 0x18 + (longlong)puVar6) = 0x4f0054;
    *(undefined2 *)(lVar2 + 0x1c + (longlong)puVar6) = 0x4e;
    break;
  case 7:
    if (0x7ffffffffffffffeU - lVar2 < 0xf) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0xf;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)(lVar2 + (longlong)puVar6),L"MAXIMIZE",8);
    *(undefined8 *)(lVar2 + 0x10 + (longlong)puVar6) = 0x5400550042005f;
    *(undefined4 *)(lVar2 + 0x18 + (longlong)puVar6) = 0x4f0054;
    *(undefined2 *)(lVar2 + 0x1c + (longlong)puVar6) = 0x4e;
    break;
  case 8:
    if (0x7ffffffffffffffeU - lVar2 < 0xc) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0xc;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)((longlong)puVar6 + lVar2 * 2),L"CLOSE_BU",8);
    *(undefined8 *)((longlong)puVar6 + lVar2 * 2 + 0x10) = 0x4e004f00540054;
    break;
  default:
    if (0x7ffffffffffffffeU - lVar2 < 0xe) goto LAB_14034c628;
    pppppppuVar8 = &local_a8;
    if (7 < uVar1) {
      pppppppuVar8 = pppppppuVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = lVar2 + 0xe;
    if (7 < uVar10) {
      uVar9 = uVar10 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar7 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar7) goto LAB_14034c649;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar7 = 0x7fffffffffffffff;
      }
      puVar6 = (undefined8 *)FUN_14001ae20(uVar7 * 2);
      *param_1 = puVar6;
    }
    param_1[2] = uVar10;
    param_1[3] = uVar9;
    lVar2 = lVar2 * 2;
    FUN_1405f3b80(puVar6,pppppppuVar8);
    builtin_wcsncpy((wchar_t *)(lVar2 + (longlong)puVar6),L"(Unknown",8);
    *(undefined8 *)(lVar2 + 0x10 + (longlong)puVar6) = 0x70007900740020;
    *(undefined4 *)(lVar2 + 0x18 + (longlong)puVar6) = 0x290065;
    *(undefined2 *)((longlong)puVar6 + uVar10 * 2) = 0;
    if (uVar1 < 8) {
      return param_1;
    }
    if (0xfff < uVar1 * 2 + 2) {
      pppppppuVar11 = (undefined8 *******)pppppppuVar3[-1];
      goto joined_r0x00014034c5fc;
    }
    goto LAB_14034bc8f;
  case 0xc:
    goto joined_r0x00014034c4a2;
  case 0xd:
    if (0x7ffffffffffffffeU - lVar2 < 0x12) goto LAB_14034c628;
    goto code_r0x00014034c4c6;
  case 0xe:
    if (0xe < 0x7ffffffffffffffeU - lVar2) goto code_r0x00014034c4c6;
    goto LAB_14034c628;
  case 0xf:
joined_r0x00014034c4a2:
    if (0x10 < 0x7ffffffffffffffeU - lVar2) {
code_r0x00014034c4c6:
      FUN_140025080(param_1);
      if (uStack_90 < 8) {
        return param_1;
      }
      FUN_14001b830(&local_a8,local_a8);
      return param_1;
    }
LAB_14034c628:
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  *(undefined2 *)((longlong)puVar6 + uVar10 * 2) = 0;
  if (7 < uVar1) {
    if (0xfff < uVar1 * 2 + 2) {
      pppppppuVar11 = (undefined8 *******)pppppppuVar3[-1];
joined_r0x00014034c5fc:
      if (0x1f < (ulonglong)((longlong)pppppppuVar3 + (-8 - (longlong)pppppppuVar11))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
LAB_14034bc8f:
    thunk_FUN_14014aa00(pppppppuVar11);
  }
  return param_1;
}



/* 14034c6c0  seButton::vfunction6  size=147 */

/* [analysis] engine; 147 bytes, 36 instrs, 4 branches; callers: 0, callees: 0 */

undefined8 __thiscall seButton::vfunction6(seButton *this)

{
  float fVar1;
  code *pcVar2;
  longlong *plVar3;
  
  fVar1 = (float)(this->seButton_data).offset_0x24;
  if (fVar1 <= 0.0) {
    return 0;
  }
  if (DAT_140eaf180 != this) {
    *(undefined4 *)((longlong)&(this->seButton_data).offset_0x88 + 4) = 0;
    (this->seButton_data).offset_0x78 = DAT_1408550c0;
    *(undefined4 *)&(this->seButton_data).offset_0x80 = 0;
    *(undefined4 *)&(this->seButton_data).offset_0x88 = (this->seButton_data).offset_0x28;
    *(float *)((longlong)&(this->seButton_data).offset_0x80 + 4) = 1.0 / fVar1;
    pcVar2 = (code *)(this->seWidget_data).offset_0x128;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    plVar3 = (longlong *)(this->seWidget_data).offset_0x160;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x18))();
    }
  }
  return 1;
}



/* 14034c760  seButton::vfunction7  size=76 */

/* [analysis] engine; 76 bytes, 19 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seButton::vfunction7
          (seButton *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,int param_5)

{
  seButton_data *psVar1;
  
  if ((*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) == '\0') &&
     (((byte)(this->seButton_data).offset_0x2c & 0x1f) == 0x10)) {
    psVar1 = &this->seButton_data;
  }
  else {
    psVar1 = (seButton_data *)0x0;
  }
  FUN_14036f1a0(&DAT_140eac970,(longlong)param_5,param_2,this,psVar1,param_5);
  return 1;
}



/* 14034c7c0  seButton::vfunction8  size=144 */

/* [analysis] engine; 144 bytes, 35 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seButton::vfunction8
          (seButton *this,int param_1,char param_2,undefined8 param_3,undefined4 param_4,int param_5
          )

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined4 in_stack_ffffffffffffffec;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,param_3,CONCAT44(in_stack_ffffffffffffffec,param_4),
             param_5);
  if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfb;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 | param_2 << 2;
      DAT_140eaf190 = (seButton *)0x0;
      if (param_2 != '\0') {
        DAT_140eaf190 = this;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 14034c860  seButton::vfunction21  size=3229 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3229 bytes, 703 instrs, 107 branches; api: FUN_14014aa00; callers: 0, callees:
   19 */

void __thiscall seButton::vfunction21(seButton *this,ulonglong param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  code *pcVar6;
  longlong *plVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  byte bVar13;
  int *piVar14;
  char *pcVar15;
  byte bVar16;
  undefined8 uVar17;
  byte bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStackY_e8 [32];
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_88 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  bVar16 = (this->seButton_data).offset_0x30;
  if ((((bVar16 & 0x20) != 0) && (-1 < (char)(this->seWidget_data).offset_0x238)) &&
     (((this->seWidget_data).offset_0x239 & 7) == 0)) {
    return;
  }
  bVar18 = (this->seWidget_data).offset_0x239;
  if ((bVar18 & 0x10) != 0) {
    fVar21 = *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar22 = fVar21 + *(float *)&(this->seWidget_data).offset_0x1cc;
    fVar24 = fVar21;
    if (fVar22 <= fVar21) {
      fVar24 = fVar22;
    }
    fVar22 = fVar22 + (float)(this->seWidget_data).offset_0x1d4;
    fVar19 = fVar21 + (float)(this->seWidget_data).offset_0x1a8;
    if (fVar22 <= fVar19) {
      fVar22 = fVar19;
    }
    fVar19 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar23 = fVar19 + *(float *)((longlong)&(this->seWidget_data).offset_0x1cc + 4);
    fVar25 = fVar19;
    if (fVar23 <= fVar19) {
      fVar25 = fVar23;
    }
    fVar23 = fVar23 + (float)(this->seWidget_data).offset_0x1d8;
    fVar20 = fVar19 + *(float *)&(this->seWidget_data).offset_0x1ac;
    if (fVar23 <= fVar20) {
      fVar23 = fVar20;
    }
    fVar20 = fVar22;
    if ((bVar16 & 7) != 0) {
      fVar21 = fVar21 + *(float *)&(this->seWidget_data).offset_0x1dc;
      if (fVar21 <= fVar24) {
        fVar24 = fVar21;
      }
      fVar20 = fVar21 + *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4);
      if (fVar20 <= fVar22) {
        fVar20 = fVar22;
      }
      fVar21 = *(float *)((longlong)&(this->seWidget_data).offset_0x1dc + 4);
      fVar19 = fVar21 + fVar19;
      if (fVar19 <= fVar25) {
        fVar25 = fVar19;
      }
      fVar21 = fVar21 + fVar19;
      if (fVar21 <= fVar23) {
        fVar21 = fVar23;
      }
      fVar23 = fVar21;
    }
    sVar4 = *(short *)&(this->seWidget_data).offset_0x1c4;
    if (fVar20 < (float)(int)sVar4) {
      return;
    }
    if ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) < fVar24) {
      return;
    }
    if (fVar23 < (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2)) {
      return;
    }
    if ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) < fVar25) {
      return;
    }
    DAT_140eb2658._0_2_ = sVar4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar4 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar4 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar4 / DAT_140eac97a + DAT_140eb266a;
    bVar18 = (this->seWidget_data).offset_0x239;
    bVar16 = (this->seButton_data).offset_0x30;
  }
  fVar21 = 0.0;
  if ((((float)(this->seButton_data).offset_0x24 <= 0.0) || (DAT_140eaf178 != this)) ||
     (*(float *)((longlong)&(this->seButton_data).offset_0x80 + 4) == 0.0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  bVar3 = (this->seWidget_data).offset_0x238;
  if ((bVar16 & 0x10) != 0) {
    (this->seWidget_data).offset_0x239 = bVar18 | 4;
  }
  local_a0 = 0;
  uStack_98 = 0;
  FUN_140362eb0(this,param_1);
  switch((this->seButton_data).offset_0x2c & 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    if (bVar8) {
      pbVar1 = &(this->seWidget_data).offset_0x238;
      *pbVar1 = *pbVar1 | 0x80;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfc;
    }
    FUN_140362eb0(this);
    if (((byte)(this->seButton_data).offset_0x2c & 0x1f) == 4) {
      piVar14 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar14 = DAT_140e64010;
      }
      if (*piVar14 == 1) goto LAB_14034cb9f;
      piVar14 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar14 = DAT_140e63ee0;
      }
      if (*piVar14 == 2) {
        pcVar15 = &DAT_140e66ae0;
        if (DAT_140e66ad8 != (char *)0x0) {
          pcVar15 = DAT_140e66ad8;
        }
        if (*pcVar15 != '\0') goto LAB_14034cb9f;
      }
      if (DAT_140eb0050 <= 0.0) goto LAB_14034cb9f;
      bVar9 = true;
      FUN_14036f390(&DAT_140eac970,1,0);
      DAT_140eb2660._3_1_ = FUN_140028df0();
    }
    else {
LAB_14034cb9f:
      bVar9 = false;
    }
    uVar10 = (this->seButton_data).offset_0x2c & 0x1f;
    if (uVar10 == 0) {
      uVar17 = 8;
LAB_14034cbe7:
      FUN_14036f4c0(&DAT_140eac970,this,uVar17,0);
    }
    else {
      if (uVar10 == 1) {
        uVar17 = 9;
        goto LAB_14034cbe7;
      }
      if (uVar10 == 2) {
        uVar17 = 10;
        goto LAB_14034cbe7;
      }
      if (uVar10 == 3) {
        uVar17 = 0xb;
        goto LAB_14034cbe7;
      }
      if (uVar10 == 4) {
        uVar17 = 0xc;
        goto LAB_14034cbe7;
      }
    }
    if (bVar9) {
      FUN_14036f390(&DAT_140eac970,0,0,0);
    }
    if (bVar8) {
      FUN_140444430(&(this->seButton_data).offset_0x78);
      (this->seWidget_data).offset_0x238 =
           (bVar3 ^ (this->seWidget_data).offset_0x238) & 0x7f ^ bVar3;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 | 6;
      FUN_140362eb0(this);
      puVar2 = &(this->seWidget_data).offset_0x1a0;
      local_a0 = *puVar2;
      uStack_98 = CONCAT44(*(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) +
                           *(float *)&(this->seWidget_data).offset_0x1ac,
                           (float)(this->seWidget_data).offset_0x1a8 *
                           *(float *)((longlong)&(this->seButton_data).offset_0x88 + 4) +
                           *(float *)puVar2);
      uVar10 = (this->seButton_data).offset_0x2c & 0x1f;
      if (uVar10 == 0) {
        uVar17 = 8;
LAB_14034ccd4:
        FUN_14036f4c0(&DAT_140eac970,this,uVar17,&local_a0);
      }
      else {
        if (uVar10 == 1) {
          uVar17 = 9;
          goto LAB_14034ccd4;
        }
        if (uVar10 == 2) {
          uVar17 = 10;
          goto LAB_14034ccd4;
        }
        if (uVar10 == 3) {
          uVar17 = 0xb;
          goto LAB_14034ccd4;
        }
        if (uVar10 == 4) {
          uVar17 = 0xc;
          goto LAB_14034ccd4;
        }
      }
      if (*(float *)((longlong)&(this->seButton_data).offset_0x88 + 4) == 1.0) {
        pcVar6 = (code *)(this->seWidget_data).offset_0x110;
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)();
        }
        plVar7 = (longlong *)(this->seWidget_data).offset_0x148;
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x18))();
        }
        *(undefined4 *)((longlong)&(this->seButton_data).offset_0x88 + 4) = 0;
        *(undefined4 *)((longlong)&(this->seButton_data).offset_0x80 + 4) = 0;
      }
      bVar13 = (bVar3 ^ (this->seWidget_data).offset_0x238) & 0x7f ^ bVar3;
      bVar16 = (this->seWidget_data).offset_0x239;
      bVar16 = (bVar16 ^ bVar18) & 1 ^ bVar16;
      (this->seWidget_data).offset_0x238 = ((bVar3 >> 2) << 2 ^ bVar13) & 4 ^ bVar13;
      bVar16 = ((bVar18 >> 2) << 2 ^ bVar16) & 4 ^ bVar16;
      (this->seWidget_data).offset_0x239 = ((bVar18 >> 3) << 3 ^ bVar16) & 8 ^ bVar16;
    }
    if ((this->seButton_data).offset_0x10 == 0) goto switchD_14034cadd_caseD_6;
    FUN_140363220(this);
    FUN_1403632b0();
    FUN_140362e40();
    FUN_140363340(this);
    uVar10 = (this->seButton_data).offset_0x2c;
    if ((((byte)uVar10 & 0x1f) == 1) && (uVar10 = uVar10 >> 5 & 3, uVar10 != 0)) {
      if (uVar10 == 1) {
        uVar11 = 0xffffffffffffffff;
        do {
          uVar11 = uVar11 + 1;
        } while ((&DAT_14067885a)[uVar11] != 0);
        if (0x7ffffffffffffffe - (this->seButton_data).offset_0x10 < uVar11) {
LAB_14034d4e0:
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140025080(local_88);
        FUN_140207370(&DAT_14087a0c0);
        if (7 < (ulonglong)local_88[3]) {
          if (0xfff < local_88[3] * 2 + 2U) {
            local_88[0] = local_88[0] - *(longlong *)(local_88[0] + -8);
joined_r0x00014034cfb4:
            if (0x1f < local_88[0] - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
LAB_14034ced6:
          thunk_FUN_14014aa00();
        }
      }
      else if (uVar10 == 2) {
        uVar11 = 0xffffffffffffffff;
        do {
          uVar11 = uVar11 + 1;
        } while ((&DAT_140678864)[uVar11] != 0);
        if (0x7ffffffffffffffe - (this->seButton_data).offset_0x10 < uVar11) goto LAB_14034d4e0;
        FUN_140025080(local_88);
        FUN_140207370(&DAT_14087a0c0);
        if (7 < (ulonglong)local_88[3]) {
          if (0xfff < local_88[3] * 2 + 2U) {
            local_88[0] = local_88[0] - *(longlong *)(local_88[0] + -8);
            goto joined_r0x00014034cfb4;
          }
          goto LAB_14034ced6;
        }
      }
    }
    else {
      FUN_140207370(&DAT_14087a0c0);
    }
    goto LAB_14034d04a;
  case 5:
    if (((this->seButton_data).offset_0x30 & 7) == 0) {
      FUN_140370120(&DAT_140eac970,this,&(this->seWidget_data).offset_0x1f0,0);
      goto switchD_14034cadd_caseD_6;
    }
    bVar16 = *(byte *)((longlong)&(this->seWidget_data).offset_0x22c + 3);
    if ((bVar16 & 1) == 0) {
      if ((bVar16 & 2) == 0) {
        if ((bVar16 & 4) == 0) {
          fVar22 = 0.0;
        }
        else {
          fVar22 = ((float)(this->seWidget_data).offset_0x1a8 -
                   (float)(this->seWidget_data).offset_0x1d4) -
                   *(float *)&(this->seWidget_data).offset_0x1dc;
        }
      }
      else {
        fVar22 = ((float)(this->seWidget_data).offset_0x1a8 -
                 *(float *)&(this->seWidget_data).offset_0x1e4) * 0.5;
      }
    }
    else {
      fVar22 = *(float *)&(this->seWidget_data).offset_0x1dc;
    }
    fVar22 = fVar22 + *(float *)&(this->seWidget_data).offset_0x1a0;
    if ((bVar16 & 0x10) == 0) {
      if ((bVar16 & 0x20) == 0) {
        if ((bVar16 & 0x40) == 0) goto LAB_14034d33f;
        fVar21 = (*(float *)&(this->seWidget_data).offset_0x1ac -
                 *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4)) -
                 *(float *)((longlong)&(this->seWidget_data).offset_0x1dc + 4);
      }
      else {
        fVar21 = (*(float *)&(this->seWidget_data).offset_0x1ac -
                 *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4)) * 0.5;
      }
      fVar21 = fVar21 + 1.0;
    }
    else {
      fVar21 = *(float *)((longlong)&(this->seWidget_data).offset_0x1dc + 4);
    }
LAB_14034d33f:
    fVar21 = fVar21 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    local_a0 = CONCAT44(fVar21,fVar22);
    uStack_98 = CONCAT44(fVar21 + *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4),
                         fVar22 + *(float *)&(this->seWidget_data).offset_0x1e4);
    FUN_140363650(this);
    bVar16 = (this->seButton_data).offset_0x30 & 7;
    if (bVar16 == 1) {
      uVar5 = (this->seButton_data).offset_0x70;
    }
    else {
      if ((bVar16 != 2) || (lVar12 = FUN_1402e8cc0(&(this->seButton_data).offset_0x38), lVar12 == 0)
         ) goto switchD_14034cadd_caseD_6;
      uVar5 = *(undefined4 *)(lVar12 + 4);
    }
    FUN_140370260(&DAT_140eac970,&(this->seWidget_data).offset_0x1f0,&local_a0,uVar5);
  default:
    goto switchD_14034cadd_caseD_6;
  case 8:
    uVar17 = 3;
    break;
  case 9:
    uVar17 = 10;
    break;
  case 10:
    uVar17 = 9;
    break;
  case 0xb:
    uVar17 = 0xb;
    break;
  case 0xc:
    uVar17 = 4;
    break;
  case 0xd:
    uVar17 = 5;
    break;
  case 0xe:
    uVar17 = 6;
    break;
  case 0xf:
    uVar17 = 7;
    break;
  case 0x10:
    bVar16 = (this->seWidget_data).offset_0x238;
    bVar13 = (this->seWidget_data).offset_0x239;
    if ((bVar16 & 4) == 0) {
      (this->seWidget_data).offset_0x239 = bVar13 & 0xfb;
      (this->seWidget_data).offset_0x238 = bVar16 & 0x7b | 4;
    }
    else if ((bVar13 & 4) != 0) {
      (this->seWidget_data).offset_0x238 = (~(bVar16 >> 5) ^ bVar16) & 4 ^ bVar16;
    }
    if (((this->seButton_data).offset_0x30 & 8) == 0) {
      FUN_14036ff60(&DAT_140eac970,this,2,0);
    }
    uVar10 = (this->seButton_data).offset_0x20;
    if (uVar10 != 0xffffffff) {
      local_88[1] = 0;
      local_88[2] = 0;
      local_88[3] = 0xf;
      local_88[0] = 0;
      local_68 = (float)(int)(DAT_140eaf58c - 1U & uVar10) * _DAT_140eaf594;
      local_60 = (float)((int)uVar10 / DAT_140eaf58c) * _DAT_140eaf598 + DAT_140eaf0cc * 128.0;
      local_64 = local_68 + _DAT_140eaf594;
      local_5c = local_60 + _DAT_140eaf598;
      FUN_140370120(&DAT_140eac970,this,local_88,0);
    }
    if (((this->seButton_data).offset_0x20 != -1) || ((this->seButton_data).offset_0x10 == 0))
    goto switchD_14034cadd_caseD_6;
    FUN_140363220(this);
    FUN_1403632b0();
    FUN_140362e40();
    FUN_140363340(this);
    FUN_140207370(&DAT_14087a0c0);
LAB_14034d04a:
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2e0 = 0x3f800000;
    _DAT_140c7a2dc = 0x3f800000;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2f4 = 1;
    DAT_140c7a2ec = 0;
    DAT_140c7a2f0 = 1;
    DAT_140c7a3a0 = 1;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    goto switchD_14034cadd_caseD_6;
  }
  FUN_14036ff60(&DAT_140eac970,this,uVar17,0);
switchD_14034cadd_caseD_6:
  bVar13 = (bVar3 ^ (this->seWidget_data).offset_0x238) & 0x7f ^ bVar3;
  bVar16 = (this->seWidget_data).offset_0x239;
  bVar16 = (bVar16 ^ bVar18) & 1 ^ bVar16;
  (this->seWidget_data).offset_0x238 = ((bVar3 >> 2) << 2 ^ bVar13) & 4 ^ bVar13;
  bVar16 = ((bVar18 >> 2) << 2 ^ bVar16) & 4 ^ bVar16;
  bVar16 = ((bVar18 >> 3) << 3 ^ bVar16) & 8 ^ bVar16;
  (this->seWidget_data).offset_0x239 = bVar16;
  if ((bVar16 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 14034d550  seButton::vfunction25  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 259 bytes, 63 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seButton::vfunction25(seButton *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&this->seButton_data,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 14034d660  seLabel::vfunction2  size=447 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 447 bytes, 111 instrs, 9 branches; api: FUN_14014aa00; text: "" (textured)";
   callers: 0, callees: 7 */

undefined8 __thiscall seLabel::vfunction2(seLabel *this,undefined8 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  puVar6 = &(this->seLabel_data).offset_0x20;
  lVar2 = (this->seLabel_data).offset_0x30;
  if (0x7ffffffffffffffeU - lVar2 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seLabel_data).offset_0x38) {
    puVar6 = *(undefined2 **)puVar6;
  }
  local_68 = (undefined8 ****)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar1 = lVar2 + 7;
  uVar5 = 7;
  ppppuVar3 = &local_68;
  if (7 < uVar1) {
    uVar5 = uVar1 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar4 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 * 2);
    local_68 = ppppuVar3;
  }
  local_58 = uVar1;
  uStack_50 = uVar5;
  *ppppuVar3 = (undefined8 ***)0x6500620061004c;
  *(undefined4 *)(ppppuVar3 + 1) = 0x20006c;
  *(undefined2 *)((longlong)ppppuVar3 + 0xc) = 0x22;
  FUN_1405f3b80((longlong)ppppuVar3 + 0xe,puVar6,lVar2 * 2);
  *(undefined2 *)((longlong)ppppuVar3 + uVar1 * 2) = 0;
  FUN_140025010(param_1,&local_68);
  if (7 < uStack_50) {
    if ((0xfff < uStack_50 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 14034d830  seLabel::vfunction7  size=182 */

/* [analysis] engine; 182 bytes, 44 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seLabel::vfunction7(seLabel *this,undefined8 param_1,undefined8 param_2,float param_3,float param_4,
                   undefined4 param_5)

{
  code *pcVar1;
  longlong *plVar2;
  seArguments<int,int,int>_vftable *local_38;
  int local_30;
  int local_2c;
  undefined4 local_28;
  
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,&this->seLabel_data,param_5);
  pcVar1 = (code *)(this->seWidget_data).offset_0x100;
  local_30 = (int)param_3;
  local_2c = (int)param_4;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(local_30,local_2c,param_5);
  }
  plVar2 = (longlong *)(this->seWidget_data).offset_0x130;
  if (plVar2 != (longlong *)0x0) {
    local_38 = &seArguments<int,int,int>::vftable;
    local_28 = param_5;
    (**(code **)(*plVar2 + 0x10))(plVar2,&local_38);
  }
  return 0;
}



/* 14034d8f0  seLabel::vfunction8  size=171 */

/* [analysis] engine; 171 bytes, 43 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seLabel::vfunction8(seLabel *this,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                   undefined4 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 in_R9;
  undefined4 in_stack_ffffffffffffffcc;
  
  seWidget::vfunction8
            ((seWidget *)this,param_2,param_3,in_R9,CONCAT44(in_stack_ffffffffffffffcc,param_5),
             param_6);
  plVar1 = (longlong *)(this->seWidget_data).offset_0xd8;
  if (((plVar1 == (longlong *)0x0) || (((this->seLabel_data).offset_0x85 & 1) == 0)) ||
     ((DAT_140807ed6 != '\0' && (DAT_140eaf57d != '\0')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



/* 14034d9b0  seLabel::vfunction9  size=65 */

/* [analysis] engine; 65 bytes, 16 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 __thiscall
seLabel::vfunction9(seLabel *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  seArguments<float,float,float>_vftable *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  plVar1 = (longlong *)(this->seWidget_data).offset_0x138;
  if (plVar1 != (longlong *)0x0) {
    local_28 = &seArguments<float,float,float>::vftable;
    local_20 = param_2;
    local_1c = param_3;
    local_18 = param_4;
    (**(code **)(*plVar1 + 0x10))(plVar1,&local_28);
  }
  return 0;
}



/* 14034da00  seLabel::vfunction21  size=1965 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1965 bytes, 382 instrs, 47 branches; callers: 0, callees: 13 */

void __thiscall seLabel::vfunction21(seLabel *this,ulonglong param_1)

{
  short sVar1;
  byte bVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  if (((this->seWidget_data).offset_0x238 & 8) == 0) {
    return;
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    fVar9 = *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar10 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar8 = fVar9 + (float)(this->seWidget_data).offset_0x1a8;
    fVar13 = fVar9 + *(float *)&(this->seWidget_data).offset_0x1cc;
    fVar14 = fVar10 + *(float *)((longlong)&(this->seWidget_data).offset_0x1cc + 4);
    fVar11 = fVar9;
    if (fVar13 <= fVar9) {
      fVar11 = fVar13;
    }
    fVar13 = fVar13 + (float)(this->seWidget_data).offset_0x1d4;
    fVar12 = fVar10;
    if (fVar14 <= fVar10) {
      fVar12 = fVar14;
    }
    fVar14 = fVar14 + (float)(this->seWidget_data).offset_0x1d8;
    if (fVar13 <= fVar8) {
      fVar13 = fVar8;
    }
    fVar8 = fVar10 + *(float *)&(this->seWidget_data).offset_0x1ac;
    bVar4 = (this->seLabel_data).offset_0x84;
    if (fVar14 <= fVar8) {
      fVar14 = fVar8;
    }
    fVar8 = fVar14;
    if ((bVar4 & 7) != 0) {
      fVar9 = fVar9 + *(float *)&(this->seWidget_data).offset_0x1dc;
      fVar8 = *(float *)((longlong)&(this->seWidget_data).offset_0x1dc + 4);
      fVar10 = fVar10 + fVar8;
      if (fVar9 <= fVar11) {
        fVar11 = fVar9;
      }
      fVar9 = fVar9 + *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4);
      if (fVar10 <= fVar12) {
        fVar12 = fVar10;
      }
      fVar8 = fVar10 + fVar8;
      if (fVar9 <= fVar13) {
        fVar9 = fVar13;
      }
      fVar13 = fVar9;
      if (fVar8 <= fVar14) {
        fVar8 = fVar14;
      }
    }
    sVar1 = *(short *)&(this->seWidget_data).offset_0x1c4;
    if ((((fVar13 < (float)(int)sVar1) ||
         ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) < fVar11)) ||
        (fVar8 < (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2))) ||
       ((float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) < fVar12)) {
      bVar2 = 0x80;
    }
    else {
      bVar2 = 0;
    }
    (this->seLabel_data).offset_0x84 = bVar4 & 0x7f | bVar2;
    if (bVar2 != 0) {
      return;
    }
    DAT_140eb2658._0_2_ = sVar1 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    DAT_140eb2658._6_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
         DAT_140eb266a;
  }
  fVar9 = *(float *)&(this->seWidget_data).offset_0x1a0;
  (*this->vftablePtr->vfunction20)(this);
  FUN_140362e40(this);
  DAT_140c7a394 = (this->seWidget_data).offset_0x224;
  _DAT_140c7a2d4 = fVar9;
  FUN_140363220(this);
  FUN_1403632b0();
  if (((DAT_140807ed6 == '\0') || (DAT_140eaf57d == '\0')) ||
     ((this != DAT_140eaf1b8 || (DAT_140855130 == '\0')))) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  if ((((this->seLabel_data).offset_0x84 & 0x20) != 0) || (cVar6 != '\0')) {
    FUN_140362eb0();
    if (cVar6 == '\0') {
      FUN_140375c30(&DAT_140eac970);
    }
    else {
      FUN_1403703b0();
      FUN_1403703b0(&DAT_140eac970);
      FUN_140370680(&DAT_140eac970);
      FUN_140370680(&DAT_140eac970);
    }
  }
  fVar9 = 0.0;
  if (((this->seLabel_data).offset_0x84 & 7) == 0) goto LAB_14034dfa1;
  local_68 = *(float *)&(this->seWidget_data).offset_0x1dc +
             *(float *)&(this->seWidget_data).offset_0x1a0;
  local_64 = *(float *)((longlong)&(this->seWidget_data).offset_0x1dc + 4) +
             *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  local_60 = local_68 + *(float *)&(this->seWidget_data).offset_0x1e4;
  local_5c = local_64 + *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4);
  FUN_140363650(this);
  bVar4 = (this->seLabel_data).offset_0x84 & 7;
  if (bVar4 == 1) {
    uVar7 = (this->seLabel_data).offset_0xe0;
  }
  else if (bVar4 == 2) {
    lVar3 = FUN_1402e8cc0(&(this->seLabel_data).offset_0xa8);
    if (lVar3 == 0) goto LAB_14034dfa1;
    bVar4 = (this->seWidget_data).offset_0x238;
    if ((bVar4 & 3) != 0) {
      bVar4 = bVar4 & 3;
      fVar13 = *(float *)&(this->seWidget_data).offset_0x1e4 /
               *(float *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4);
      fVar10 = (float)*(int *)(lVar3 + 0xc) / (float)*(int *)(lVar3 + 0x10);
      if (bVar4 == 1) {
        fVar10 = fVar13 / fVar10;
LAB_14034df41:
        fVar13 = 1.0;
        fVar11 = 0.5 - fVar10 * 0.5;
      }
      else {
        if (bVar4 == 2) {
          fVar13 = fVar10 / fVar13;
        }
        else {
          if (bVar4 != 3) goto LAB_14034df7c;
          if (fVar10 < fVar13) {
            fVar10 = fVar10 / fVar13;
            goto LAB_14034df41;
          }
          fVar13 = fVar13 / fVar10;
        }
        fVar11 = 0.0;
        fVar10 = 1.0;
        fVar9 = 0.5 - fVar13 * 0.5;
      }
      (this->seWidget_data).offset_0x210 = fVar11;
      *(float *)((longlong)&(this->seWidget_data).offset_0x214 + 4) = fVar9;
      *(float *)&(this->seWidget_data).offset_0x214 = fVar10 + fVar11;
      (this->seWidget_data).offset_0x21c = fVar13 + fVar9;
    }
LAB_14034df7c:
    uVar7 = *(undefined4 *)(lVar3 + 4);
  }
  else {
    if (bVar4 != 3) {
      if (bVar4 == 4) {
        FUN_14036f390(&DAT_140eac970,2,&(this->seLabel_data).offset_0x90,0);
        FUN_140370260(&DAT_140eac970,&(this->seWidget_data).offset_0x1f0,&local_68,
                      (this->seLabel_data).offset_0xe0);
        FUN_14036f390(&DAT_140eac970,0,0,0);
      }
      goto LAB_14034dfa1;
    }
    lVar3 = (this->seLabel_data).offset_0xa0;
    if ((lVar3 == 0) || (*(char *)(lVar3 + 0x17f0) != '\0')) goto LAB_14034dfa1;
    uVar7 = *(undefined4 *)(lVar3 + 0x1798);
  }
  FUN_140370260(&DAT_140eac970,&(this->seWidget_data).offset_0x1f0,&local_68,uVar7);
LAB_14034dfa1:
  bVar4 = (this->seWidget_data).offset_0x238;
  if (((this->seLabel_data).offset_0x85 & 2) != 0) {
    (this->seWidget_data).offset_0x238 = bVar4 & 0xfb;
  }
  FUN_140363340(this);
  bVar2 = (this->seWidget_data).offset_0x238;
  fVar9 = *(float *)&(this->seWidget_data).offset_0x1a0;
  uVar5 = 0;
  (this->seWidget_data).offset_0x238 = (bVar4 & 0xfc ^ bVar2) & 4 ^ bVar2;
  if ((this->seLabel_data).offset_0x368 != 0) {
    do {
      _DAT_140c7a2d4 = (float)FUN_140363220(this);
      _DAT_140c7a2d4 = _DAT_140c7a2d4 + fVar9;
      FUN_140207370(&DAT_14087a0c0);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(this->seLabel_data).offset_0x368);
  }
  _DAT_140c7a2d4 = 0.0;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140c7a394 = 0x3f800000;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  DAT_140c7a2d8 = (float)DAT_14087a260;
  return;
}



/* 14034e1c0  seLabel::vfunction25  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 259 bytes, 63 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seLabel::vfunction25(seLabel *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&(this->seLabel_data).offset_0x20,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 14034e2d0  seSlider::vfunction2  size=1619 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1619 bytes, 380 instrs, 40 branches; api: FUN_14014aa00; text: "Slider "" ""
   ("" "Slider ("" "Slider"; callers: 0, callees: 8 */

undefined8 * __thiscall seSlider::vfunction2(seSlider *this,undefined8 *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  wchar_t ******ppppppwVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  byte bVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  undefined1 auStackY_e8 [32];
  wchar_t ******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  bVar2 = this[1].seSlider_data.field_0x3a9;
  bVar12 = bVar2 & 4;
  if ((bVar2 & 0x40) == 0) {
    if (bVar12 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      FUN_14001f2d0(param_1,L"Slider",6);
      return param_1;
    }
    plVar13 = &this[1].seSlider_data.offset_0x18;
    lVar3 = *(longlong *)&this[1].seSlider_data.field_0x28;
    if (0x7ffffffffffffffeU - lVar3 < 9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < *(ulonglong *)&this[1].seSlider_data.field_0x30) {
      plVar13 = (longlong *)*plVar13;
    }
    local_a8 = (wchar_t ******)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar1 = lVar3 + 9;
    uVar15 = 7;
    ppppppwVar8 = (wchar_t ******)&local_a8;
    if (7 < uVar1) {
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
      ppppppwVar8 = (wchar_t ******)FUN_14001ae20(uVar11 * 2);
      local_a8 = ppppppwVar8;
    }
    local_98 = uVar1;
    uStack_90 = uVar15;
    *ppppppwVar8 = (wchar_t *****)0x640069006c0053;
    ppppppwVar8[1] = (wchar_t *****)0x28002000720065;
    *(wchar_t *)(ppppppwVar8 + 2) = L'\"';
    FUN_1405f3b80((wchar_t *)((longlong)ppppppwVar8 + 0x12),plVar13,lVar3 * 2);
    *(wchar_t *)((longlong)ppppppwVar8 + uVar1 * 2) = L'\0';
    puVar10 = (undefined8 *)FUN_1400225a0(&local_a8,&DAT_1406a1dd0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar7 = puVar10[1];
    *param_1 = *puVar10;
    param_1[1] = uVar7;
    uVar7 = puVar10[3];
    param_1[2] = puVar10[2];
    param_1[3] = uVar7;
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    if (uStack_90 < 8) {
      return param_1;
    }
    if ((0xfff < uStack_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    puVar14 = &(this->seSlider_data).field_0x860;
    lVar3 = *(longlong *)&(this->seSlider_data).field_0x870;
    if (bVar12 == 0) {
      if (0x7ffffffffffffffeU - lVar3 < 8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < *(ulonglong *)&(this->seSlider_data).field_0x878) {
        puVar14 = *(undefined1 **)puVar14;
      }
      local_a8 = (wchar_t ******)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      uVar1 = lVar3 + 8;
      uVar15 = 7;
      ppppppwVar8 = (wchar_t ******)&local_a8;
      if (7 < uVar1) {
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
        ppppppwVar8 = (wchar_t ******)FUN_14001ae20(uVar11 * 2);
        local_a8 = ppppppwVar8;
      }
      local_98 = uVar1;
      uStack_90 = uVar15;
      *ppppppwVar8 = (wchar_t *****)0x640069006c0053;
      ppppppwVar8[1] = (wchar_t *****)0x22002000720065;
      FUN_1405f3b80(ppppppwVar8 + 2,puVar14,lVar3 * 2);
      *(wchar_t *)((longlong)ppppppwVar8 + uVar1 * 2) = L'\0';
      puVar10 = (undefined8 *)FUN_1400225a0(&local_a8,&DAT_14068acf8);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = puVar10[1];
      *param_1 = *puVar10;
      param_1[1] = uVar7;
      uVar7 = puVar10[3];
      param_1[2] = puVar10[2];
      param_1[3] = uVar7;
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      if (uStack_90 < 8) {
        return param_1;
      }
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      if (0x7ffffffffffffffeU - lVar3 < 8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < *(ulonglong *)&(this->seSlider_data).field_0x878) {
        puVar14 = *(undefined1 **)puVar14;
      }
      local_a8 = (wchar_t ******)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      uVar1 = lVar3 + 8;
      uVar15 = 7;
      ppppppwVar8 = (wchar_t ******)&local_a8;
      if (7 < uVar1) {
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
        ppppppwVar8 = (wchar_t ******)FUN_14001ae20(uVar11 * 2);
        local_a8 = ppppppwVar8;
      }
      local_98 = uVar1;
      uStack_90 = uVar15;
      *ppppppwVar8 = (wchar_t *****)0x640069006c0053;
      ppppppwVar8[1] = (wchar_t *****)0x22002000720065;
      FUN_1405f3b80(ppppppwVar8 + 2,puVar14,lVar3 * 2);
      *(wchar_t *)((longlong)ppppppwVar8 + uVar1 * 2) = L'\0';
      puVar9 = (ulonglong *)FUN_1400225a0(&local_a8,L"\" (\"",4);
      local_68 = *puVar9;
      uStack_60 = puVar9[1];
      local_58 = puVar9[2];
      uStack_50 = puVar9[3];
      puVar9[2] = 0;
      puVar9[3] = 7;
      *(undefined2 *)puVar9 = 0;
      plVar13 = &this[1].seSlider_data.offset_0x18;
      if (7 < *(ulonglong *)&this[1].seSlider_data.field_0x30) {
        plVar13 = (longlong *)*plVar13;
      }
      puVar9 = (ulonglong *)
               FUN_1400225a0(&local_68,plVar13,*(undefined8 *)&this[1].seSlider_data.field_0x28);
      local_88 = *puVar9;
      uStack_80 = puVar9[1];
      local_78 = puVar9[2];
      uStack_70 = puVar9[3];
      puVar9[2] = 0;
      puVar9[3] = 7;
      *(undefined2 *)puVar9 = 0;
      puVar10 = (undefined8 *)FUN_1400225a0(&local_88,&DAT_1406a1dd0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = puVar10[1];
      *param_1 = *puVar10;
      param_1[1] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar10 + 0x14);
      uVar5 = *(undefined4 *)(puVar10 + 3);
      uVar6 = *(undefined4 *)((longlong)puVar10 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar10 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
      *(undefined4 *)(param_1 + 3) = uVar5;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      if (7 < uStack_70) {
        if ((0xfff < uStack_70 * 2 + 2) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 7;
      local_88 = local_88 & 0xffffffffffff0000;
      if (7 < uStack_50) {
        if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_58 = 0;
      uStack_50 = 7;
      local_68 = local_68 & 0xffffffffffff0000;
      if (uStack_90 < 8) {
        return param_1;
      }
      if ((0xfff < uStack_90 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 14034e940  seSlider::vfunction7  size=178 */

/* [analysis] engine; 178 bytes, 45 instrs, 5 branches; callers: 0, callees: 4 */

undefined8 __thiscall
seSlider::vfunction7
          (seSlider *this,undefined8 param_2,undefined4 param_3,undefined8 param_4,
          undefined8 param_5,int param_6)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  
  FUN_14036f1a0(&DAT_140eac970,param_2,param_3,this,0,param_6);
  if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6) != '\0') {
    cVar3 = FUN_1403432c0(this);
    if (cVar3 != '\0') {
      FUN_14034ed60(this,0);
      pcVar1 = (code *)(this->seSlider_data).offset_0x10;
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
      }
      plVar2 = (longlong *)(this->seSlider_data).offset_0x18;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x18))();
      }
      if ((this[1].seSlider_data.field_0x3aa & 1) != 0) {
        FUN_140343b30(this);
      }
    }
  }
  return 1;
}



/* 14034ea00  seSlider::vfunction8  size=409 */

/* [analysis] engine; 409 bytes, 99 instrs, 17 branches; callers: 0, callees: 7 */

undefined8 __thiscall
seSlider::vfunction8
          (seSlider *this,int param_2,char param_3,float param_4,float param_5,int param_6)

{
  byte *pbVar1;
  undefined1 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  undefined8 in_R9;
  undefined4 in_stack_ffffffffffffffcc;
  
  lVar6 = (longlong)param_6;
  seWidget::vfunction8
            ((seWidget *)this,param_2,param_3,in_R9,CONCAT44(in_stack_ffffffffffffffcc,param_5),
             param_6);
  if (param_3 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + lVar6)) {
    return 0;
  }
  if (param_2 == 1) {
    if (param_3 == '\0') {
      if (((this[1].seSlider_data.field_0x3aa & 2) != 0) &&
         (cVar5 = FUN_1403430f0(this), cVar5 != '\0')) {
        FUN_14034ed60();
      }
      if ((this[1].seSlider_data.field_0x3aa & 4) != 0) {
        FUN_1403440c0(this);
      }
      *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x23b + lVar6) = 0;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfb;
      DAT_140eaf190 = (seSlider *)0x0;
    }
    else {
      cVar5 = (*this->vftablePtr->vfunction3)(this,param_4,param_5);
      if (cVar5 != '\0') {
        *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x23b + lVar6) = 1;
        pbVar1 = &(this->seWidget_data).offset_0x239;
        *pbVar1 = *pbVar1 | 4;
        DAT_140eaf190 = this;
        cVar5 = FUN_1403432c0(this,param_4,param_5);
        if (cVar5 != '\0') {
          FUN_14034ed60(this,0);
          pcVar3 = (code *)(this->seSlider_data).offset_0x10;
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)();
          }
          plVar4 = (longlong *)(this->seSlider_data).offset_0x18;
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x18))();
          }
          if ((this[1].seSlider_data.field_0x3aa & 1) == 0) {
            return 1;
          }
          FUN_140343b30(this);
          return 1;
        }
      }
      if ((((this[1].seSlider_data.field_0x3a9 & 4) != 0) && ((this->seSlider_data).offset_0x8 != 0)
          ) && (puVar2 = &(this->seSlider_data).field_0xbb0,
               cVar5 = (**(code **)(*(longlong *)puVar2 + 0x10))(puVar2,param_4,param_5),
               cVar5 != '\0')) {
        FUN_140360e70((this->seSlider_data).offset_0x8,1,1,this);
      }
    }
  }
  return 1;
}



/* 14034eba0  seSlider::vfunction9  size=55 */

/* [analysis] engine; 55 bytes, 14 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seSlider::vfunction9(seSlider *this,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  if (((this->seWidget_data).offset_0x239 & 0x20) != 0) {
    if ((this[1].seSlider_data.field_0x3a9 & 1) != 0) {
      FUN_140343710();
      return 1;
    }
    FUN_140343900(this,param_4);
  }
  return 1;
}



/* 14034ebe0  seSlider::vfunction19  size=378 */

/* [analysis] engine; 378 bytes, 71 instrs, 8 branches; callers: 0, callees: 0 */

void __thiscall seSlider::vfunction19(seSlider *this,float param_1,float param_2)

{
  undefined4 uVar1;
  seSlider_vftable *psVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  bVar3 = this[1].seSlider_data.field_0x3a9;
  (this->seWidget_data).offset_0x1a8 = param_1;
  *(float *)&(this->seWidget_data).offset_0x1ac = param_2;
  if ((bVar3 & 2) != 0) {
    fVar6 = *(float *)&(this->seWidget_data).offset_0x1a0;
    bVar3 = bVar3 & 1;
    if ((char)this[1].seSlider_data.field_0x3a8 < '\0') {
      fVar7 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) - param_1;
      fVar8 = param_1 + param_1 + param_2;
      fVar4 = ((fVar8 + fVar7) - param_1) - 1.0;
      if (bVar3 == 0) {
        fVar5 = fVar4;
        fVar4 = fVar7;
      }
      else {
        fVar5 = fVar7;
      }
      *(float *)&(this->seSlider_data).field_0x4b8 = fVar6;
      *(float *)&(this->seSlider_data).field_0x4bc = fVar5;
      *(float *)&(this->seSlider_data).field_0x4c0 = param_1;
      *(float *)&(this->seSlider_data).field_0x4c4 = param_1;
      *(float *)&(this->seSlider_data).field_0x1d0 = fVar6;
      *(float *)&(this->seSlider_data).field_0x1d4 = fVar4;
      *(float *)&(this->seSlider_data).field_0x1d8 = param_1;
      *(float *)&(this->seSlider_data).field_0x1dc = param_1;
      psVar2 = this->vftablePtr;
      *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = fVar7 + param_1;
      *(float *)&(this->seWidget_data).offset_0x1ac = fVar8 - (param_1 + param_1);
                    /* WARNING: Could not recover jumptable at 0x00014034ecb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*psVar2->vfunction20)(this);
      return;
    }
    fVar6 = fVar6 - param_2;
    fVar7 = param_2 + param_2 + param_1;
    fVar4 = ((fVar6 + fVar7) - param_2) - 1.0;
    if (bVar3 == 0) {
      fVar8 = fVar6;
    }
    else {
      fVar8 = fVar4;
      fVar4 = fVar6;
    }
    uVar1 = *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    *(float *)&(this->seSlider_data).field_0x4b8 = fVar8;
    *(undefined4 *)&(this->seSlider_data).field_0x4bc = uVar1;
    *(float *)&(this->seSlider_data).field_0x4c0 = param_2;
    *(float *)&(this->seSlider_data).field_0x4c4 = param_2;
    *(float *)&(this->seSlider_data).field_0x1d0 = fVar4;
    *(undefined4 *)&(this->seSlider_data).field_0x1d4 = uVar1;
    *(float *)&(this->seSlider_data).field_0x1d8 = param_2;
    *(float *)&(this->seSlider_data).field_0x1dc = param_2;
    *(float *)&(this->seWidget_data).offset_0x1a0 = fVar6 + param_2;
    (this->seWidget_data).offset_0x1a8 = fVar7 - (param_2 + param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x00014034ed53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction20)(this);
  return;
}



/* 14034ed60  FUN_14034ed60  size=992 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 992 bytes, 223 instrs, 31 branches; api: FUN_14014aa00; callers: 14, callees:
   8 */

void FUN_14034ed60(longlong param_1,char param_2)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  ulonglong uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  undefined1 auStackY_98 [32];
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_98;
  bVar2 = *(byte *)(param_1 + 0x1400);
  if ((bVar2 & 0x10) == 0) {
    if (((bVar2 & 8) == 0) && ((bVar2 & 4) == 0)) {
      iVar3 = *(int *)(param_1 + 0x13e0);
      iVar7 = *(int *)(param_1 + 0x13d8);
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      else if (*(int *)(param_1 + 0x13e8) < iVar7) {
        iVar7 = *(int *)(param_1 + 0x13e8);
      }
      *(int *)(param_1 + 0x13d8) = iVar7;
      if (*(char *)(param_1 + 0x1401) < '\0') {
        *(int *)(param_1 + 0x13d8) =
             ((iVar7 - iVar3) - (iVar7 - iVar3) % *(int *)(param_1 + 0x13f0)) + iVar3;
      }
    }
    else {
      dVar1 = *(double *)(param_1 + 0x13d8);
      dVar11 = *(double *)(param_1 + 0x13e0);
      if (dVar11 <= dVar1) {
        dVar12 = *(double *)(param_1 + 0x13e8);
        if (dVar1 <= *(double *)(param_1 + 0x13e8)) {
          dVar12 = dVar1;
        }
      }
      else {
        dVar12 = dVar11;
      }
      *(double *)(param_1 + 0x13d8) = dVar12;
      if (*(char *)(param_1 + 0x1401) < '\0') {
        dVar1 = *(double *)(param_1 + 0x13f0);
        if ((bVar2 & 4) == 0) {
          dVar12 = (double)FUN_1405eb1f0((dVar12 - dVar11) / dVar1 + 0.5);
          dVar11 = dVar12 * dVar1 + dVar11;
        }
        else {
          fVar13 = (float)FUN_1405eb2b0((float)(dVar12 - dVar11) / (float)dVar1 + 0.5);
          dVar11 = (double)(fVar13 * (float)dVar1 + (float)dVar11);
        }
        *(double *)(param_1 + 0x13d8) = dVar11;
      }
    }
  }
  if ((param_2 != '\0') || ((*(byte *)(param_1 + 0x1402) & 4) == 0)) {
    FUN_1403440c0(param_1);
  }
  if (((*(byte *)(param_1 + 0x1401) & 4) != 0) && ((*(byte *)(param_1 + 0x1401) & 8) == 0)) {
    uVar5 = FUN_140343d20(param_1,local_68);
    FUN_14001cba0(param_1 + 0x1070,uVar5);
    if (7 < local_50) {
      if ((0xfff < local_50 * 2 + 2) &&
         (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  uVar9 = (ulonglong)*(byte *)(param_1 + 0x1401);
  if ((*(byte *)(param_1 + 0x1401) & 0x14) == 0x14) {
    if (*(char *)(param_1 + 0x1400) < '\0') {
      fVar13 = *(float *)(param_1 + 0x1b0);
      fVar10 = (float)FUN_1403431f0(param_1);
      if ((*(byte *)(param_1 + 0x103e) & 4) == 0) {
        fVar13 = fVar13 + 8.0 + *(float *)(param_1 + 0x1b8);
      }
      else {
        fVar13 = (fVar13 - 8.0) - *(float *)(param_1 + 0xfb8);
      }
      *(float *)(param_1 + 0xfb0) = fVar13;
      *(float *)(param_1 + 0xfb4) =
           (*(float *)(param_1 + 0x13c0) - 16.0) * 0.5 + fVar10 + *(float *)(param_1 + 0x1b4);
    }
    else {
      fVar13 = (float)FUN_1403431f0(param_1);
      *(float *)(param_1 + 0xfb4) = *(float *)(param_1 + 0x1b4) - 20.0;
      *(float *)(param_1 + 0xfb0) = fVar13 + *(float *)(param_1 + 0x1b0);
    }
  }
  if ((uVar9 & 4) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xe00) + 0x98))();
  }
  bVar2 = *(byte *)(param_1 + 0x248);
  bVar6 = (*(byte *)(param_1 + 0x1401) >> 3 ^ *(byte *)(param_1 + 0xa88)) & 8 ^
          *(byte *)(param_1 + 0xa88);
  *(byte *)(param_1 + 0xa88) = (bVar6 ^ bVar2) & 4 ^ bVar6;
  bVar6 = (*(byte *)(param_1 + 0x1401) * '\x02' ^ *(byte *)(param_1 + 0x1048)) & 8 ^
          *(byte *)(param_1 + 0x1048);
  *(byte *)(param_1 + 0x1048) = (bVar6 ^ bVar2) & 4 ^ bVar6;
  *(byte *)(param_1 + 0x10d5) =
       (*(byte *)(param_1 + 0x1400) >> 3 ^ *(byte *)(param_1 + 0x10d5)) & 2 ^
       *(byte *)(param_1 + 0x10d5);
  bVar6 = (*(byte *)(param_1 + 0x7a0) ^ bVar2) & 4 ^ *(byte *)(param_1 + 0x7a0);
  *(byte *)(param_1 + 0x7a0) = bVar6;
  bVar8 = (*(byte *)(param_1 + 0x4b8) ^ bVar2) & 4 ^ *(byte *)(param_1 + 0x4b8);
  *(byte *)(param_1 + 0x4b8) = bVar8;
  if (((DAT_140eaf57f == '\0') || ((char)bVar2 < '\0')) || ((*(byte *)(param_1 + 0x249) & 0xf) != 0)
     ) {
    bVar4 = 0;
  }
  else {
    bVar4 = 0x20;
  }
  *(byte *)(param_1 + 0x7d8) = *(byte *)(param_1 + 0x7d8) & 0xdf;
  *(byte *)(param_1 + 0x4f0) = *(byte *)(param_1 + 0x4f0) & 0xdf;
  *(byte *)(param_1 + 0x7d8) = *(byte *)(param_1 + 0x7d8) | bVar4;
  *(byte *)(param_1 + 0x4f0) = *(byte *)(param_1 + 0x4f0) | bVar4;
  if ((char)bVar2 < '\0') {
    *(byte *)(param_1 + 0x7a0) = bVar6 | 0x80;
    *(byte *)(param_1 + 0x4b8) = bVar8 | 0x80;
  }
  if ((*(byte *)(param_1 + 0x249) & 1) != 0) {
    *(byte *)(param_1 + 0x7a1) = *(byte *)(param_1 + 0x7a1) | 1;
    *(byte *)(param_1 + 0x4b9) = *(byte *)(param_1 + 0x4b9) | 1;
  }
  return;
}



/* 14034f150  seSlider::vfunction21  size=621 */

/* [analysis] engine; 621 bytes, 127 instrs, 16 branches; callers: 0, callees: 5 */

void __thiscall seSlider::vfunction21(seSlider *this,ulonglong param_1)

{
  float fVar1;
  short sVar2;
  byte bVar3;
  undefined8 uVar4;
  bool bVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  
  bVar3 = (this->seWidget_data).offset_0x239;
  if ((bVar3 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar2 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar2 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar2 / DAT_140eac97a + DAT_140eb266a;
    bVar3 = (this->seWidget_data).offset_0x239;
  }
  if (((this[1].seSlider_data.field_0x3aa & 4) == 0) || ((bVar3 & 4) == 0)) {
    FUN_1403442a0(this,param_1);
  }
  (*this->vftablePtr->vfunction20)(this);
  FUN_140362eb0(this);
  bVar3 = this[1].seSlider_data.field_0x3a8;
  local_28 = 0;
  uStack_20 = 0;
  if ((bVar3 & 0xc) == 0) {
    bVar5 = *(int *)&this[1].seSlider_data.field_0x390 == *(int *)&this[1].seSlider_data.field_0x388
    ;
  }
  else if ((*(double *)&this[1].seSlider_data.field_0x390 ==
            *(double *)&this[1].seSlider_data.field_0x388) || ((bVar3 & 0x10) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((char)bVar3 < '\0') {
    if (!bVar5) {
      fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
      local_28 = (ulonglong)(uint)fVar1;
      fVar6 = (float)FUN_1403431f0(this);
      fVar6 = fVar6 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      local_28 = CONCAT44(fVar6,(undefined4)local_28);
      uStack_20 = CONCAT44(fVar6 + *(float *)&this[1].seSlider_data.field_0x368,
                           fVar1 + (float)(this->seWidget_data).offset_0x1a8);
      FUN_14036f4c0(&DAT_140eac970,this,7,0);
      FUN_1403713b0(&DAT_140eac970,this,1,&local_28);
      goto LAB_14034f372;
    }
    uVar4 = 7;
  }
  else {
    if (!bVar5) {
      fVar6 = (float)FUN_1403431f0(this);
      fVar6 = fVar6 + *(float *)&(this->seWidget_data).offset_0x1a0;
      fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      local_28 = CONCAT44(fVar1,fVar6);
      uStack_20 = CONCAT44(fVar1 + *(float *)&(this->seWidget_data).offset_0x1ac,
                           fVar6 + *(float *)&this[1].seSlider_data.field_0x368);
      FUN_14036f4c0(&DAT_140eac970,this,6,0);
      FUN_1403713b0(&DAT_140eac970,this,0,&local_28);
      goto LAB_14034f372;
    }
    uVar4 = 6;
  }
  FUN_14036f4c0(&DAT_140eac970,this,uVar4,0);
LAB_14034f372:
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 14034f3d0  FUN_14034f3d0  size=1622 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1622 bytes, 357 instrs, 39 branches; api: FUN_14014aa00; text: "Cell ";
   callers: 29, callees: 8 */

void FUN_14034f3d0(longlong param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  float fVar17;
  undefined1 auStackY_a8 [32];
  longlong local_60 [5];
  longlong lStack_38;
  longlong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = param_2;
  }
  *(int *)(param_1 + 0x290) = iVar3;
  iVar11 = 0;
  if (param_3 != 0) {
    iVar11 = param_3;
  }
  *(int *)(param_1 + 0x294) = iVar11;
  uVar12 = iVar11 * iVar3;
  if (uVar12 == 0) {
    uVar16 = 0;
  }
  else {
    uVar13 = uVar12 % *(uint *)(param_1 + 0x298);
    uVar16 = (*(uint *)(param_1 + 0x298) - uVar13) + uVar12;
    if (uVar13 == 0) {
      uVar16 = uVar12;
    }
  }
  uVar12 = *(uint *)(param_1 + 0x29c);
  if ((*(longlong *)(param_1 + 0x250) != 0) && (uVar16 != uVar12)) {
    if (*(longlong *)(param_1 + 600) != 0) {
      thunk_FUN_14014aa00();
      *(undefined8 *)(param_1 + 600) = 0;
    }
    if (*(longlong *)(param_1 + 0x260) != 0) {
      thunk_FUN_14014aa00();
      *(undefined8 *)(param_1 + 0x260) = 0;
    }
    puVar10 = *(undefined8 **)(param_1 + 0x250);
    if (puVar10 != (undefined8 *)0x0) {
      if (puVar10[-1] == 0) {
        thunk_FUN_14014aa00(puVar10 + -1,8);
      }
      else {
        (**(code **)*puVar10)(puVar10,3);
      }
    }
    *(undefined8 *)(param_1 + 0x250) = 0;
  }
  uVar13 = *(uint *)(param_1 + 0x2cc);
  if (uVar13 != 0xffffffff) {
    uVar4 = *(int *)(param_1 + 0x290) - 1;
    if (uVar13 < uVar4) {
      uVar4 = uVar13;
    }
    *(uint *)(param_1 + 0x2cc) = uVar4;
  }
  uVar13 = *(uint *)(param_1 + 0x2d0);
  if (uVar13 != 0xffffffff) {
    uVar4 = *(int *)(param_1 + 0x294) - 1;
    if (uVar13 < uVar4) {
      uVar4 = uVar13;
    }
    *(uint *)(param_1 + 0x2d0) = uVar4;
  }
  *(uint *)(param_1 + 0x29c) = uVar16;
  if (uVar16 != 0) {
    if (uVar16 != uVar12) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = CONCAT44(0,uVar16);
      uVar5 = SUB168(ZEXT816(0x5d8) * auVar2,0);
      if (SUB168(ZEXT816(0x5d8) * auVar2,8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      lVar6 = uVar5 + 8;
      if (0xfffffffffffffff7 < uVar5) {
        lVar6 = -1;
      }
      puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
      if (puVar7 == (ulonglong *)0x0) {
        puVar7 = (ulonglong *)0x0;
      }
      else {
        *puVar7 = CONCAT44(0,uVar16);
        puVar7 = puVar7 + 1;
        _eh_vector_constructor_iterator_
                  (puVar7,0x5d8,(ulonglong)uVar16,seTableCell::seTableCell,seTableCell::~seTableCell
                  );
      }
      *(ulonglong **)(param_1 + 0x250) = puVar7;
      if ((*(byte *)(param_1 + 0x2c0) & 4) != 0) {
        auVar2 = ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x29c));
        uVar8 = auVar2._0_8_;
        if (auVar2._8_8_ != 0) {
          uVar8 = 0xffffffffffffffff;
        }
        uVar8 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
        *(undefined8 *)(param_1 + 600) = uVar8;
        auVar2 = ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x29c));
        uVar8 = auVar2._0_8_;
        if (auVar2._8_8_ != 0) {
          uVar8 = 0xffffffffffffffff;
        }
        uVar8 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
        *(undefined8 *)(param_1 + 0x260) = uVar8;
        uVar12 = 0;
        if (*(int *)(param_1 + 0x29c) != 0) {
          do {
            *(uint *)(*(longlong *)(param_1 + 600) + (ulonglong)uVar12 * 4) = uVar12;
            *(uint *)(*(longlong *)(param_1 + 0x260) + (ulonglong)uVar12 * 4) = uVar12;
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(param_1 + 0x29c));
        }
      }
      uVar5 = 0;
      if (*(int *)(param_1 + 0x29c) != 0) {
        do {
          lVar6 = uVar5 * 0x5d8 + *(longlong *)(param_1 + 0x250);
          if ((*(byte *)(param_1 + 0x2c0) & 2) != 0) {
            *(byte *)(lVar6 + 0x2d4) = *(byte *)(lVar6 + 0x2d4) | 0x10;
          }
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,uVar5);
          local_60[0] = 0;
          local_60[1] = 0;
          local_60[2] = 0;
          local_60[3] = 0;
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar14 * 2) != 0);
          FUN_14001f2d0(local_60);
          plVar9 = (longlong *)FUN_140023f10(local_60,0);
          local_60[4] = *plVar9;
          lStack_38 = plVar9[1];
          local_30 = plVar9[2];
          uStack_28 = plVar9[3];
          plVar9[2] = 0;
          plVar9[3] = 7;
          *(undefined2 *)plVar9 = 0;
          FUN_140350780(lVar6,param_1,*(undefined4 *)(param_1 + 0x1b0),
                        *(undefined4 *)(param_1 + 0x1b4));
          if (7 < uStack_28) {
            if ((0xfff < uStack_28 * 2 + 2) &&
               (0x1f < (local_60[4] - *(longlong *)(local_60[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < (ulonglong)local_60[3]) {
            if ((0xfff < local_60[3] * 2 + 2U) &&
               (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(undefined4 *)(lVar6 + 0x5d0) = *(undefined4 *)(param_1 + 0x2d4);
          uVar12 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(param_1 + 0x29c));
      }
    }
    uVar5 = 0;
    uVar16 = 0;
    uVar12 = 0;
    if (*(int *)(param_1 + 0x290) != 0) {
      do {
        uVar15 = 0;
        if (*(int *)(param_1 + 0x294) != 0) {
          do {
            lVar14 = uVar5 * 0x5d8;
            lVar6 = *(longlong *)(param_1 + 0x250);
            uVar5 = (ulonglong)((int)uVar5 + 1);
            *(undefined4 *)(lVar14 + 0x1b0 + lVar6) = *(undefined4 *)(param_1 + 0x1b0);
            *(undefined4 *)(lVar14 + 0x1b4 + lVar6) = *(undefined4 *)(param_1 + 0x1b4);
            if (*(longlong *)(param_1 + 0x268) == 0) {
              fVar17 = *(float *)(param_1 + 0x1b8) / (float)*(uint *)(param_1 + 0x294);
            }
            else {
              fVar17 = *(float *)(*(longlong *)(param_1 + 0x268) + uVar15 * 4);
            }
            *(float *)(lVar14 + 0x1b8 + lVar6) = fVar17;
            *(float *)(lVar14 + 0x1bc + lVar6) =
                 *(float *)(param_1 + 0x1bc) / (float)*(uint *)(param_1 + 0x290);
            if ((*(byte *)(param_1 + 0x2c0) & 2) != 0) {
              pbVar1 = (byte *)(lVar14 + 0x2d4 + lVar6);
              *pbVar1 = *pbVar1 | 0x10;
            }
            *(undefined8 *)(lVar14 + 0x280 + lVar6) = 0;
            puVar10 = (undefined8 *)(lVar6 + 0x270 + lVar14);
            if (7 < *(ulonglong *)(lVar14 + 0x288 + lVar6)) {
              puVar10 = (undefined8 *)*puVar10;
            }
            *(undefined2 *)puVar10 = 0;
            *(undefined1 *)(lVar14 + 0x23e + lVar6) = 0x21;
            *(undefined1 *)(lVar14 + 0x240 + lVar6) = 0x22;
            uVar8 = *(undefined8 *)(param_1 + 0x50);
            puVar10 = (undefined8 *)(lVar14 + 0x48 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x48);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x60);
            puVar10 = (undefined8 *)(lVar14 + 0x58 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x58);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x70);
            puVar10 = (undefined8 *)(lVar14 + 0x68 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x68);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x80);
            puVar10 = (undefined8 *)(lVar14 + 0x78 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x78);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x10);
            puVar10 = (undefined8 *)(lVar14 + 8 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 8);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x20);
            puVar10 = (undefined8 *)(lVar14 + 0x18 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x18);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x30);
            puVar10 = (undefined8 *)(lVar14 + 0x28 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x28);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x40);
            puVar10 = (undefined8 *)(lVar14 + 0x38 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x38);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0x90);
            puVar10 = (undefined8 *)(lVar14 + 0x88 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x88);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0xa0);
            puVar10 = (undefined8 *)(lVar14 + 0x98 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0x98);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0xb0);
            puVar10 = (undefined8 *)(lVar14 + 0xa8 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0xa8);
            puVar10[1] = uVar8;
            uVar8 = *(undefined8 *)(param_1 + 0xc0);
            puVar10 = (undefined8 *)(lVar14 + 0xb8 + lVar6);
            *puVar10 = *(undefined8 *)(param_1 + 0xb8);
            puVar10[1] = uVar8;
            pbVar1 = (byte *)(lVar14 + 0x2d4 + lVar6);
            *pbVar1 = *pbVar1 & 0xf7;
            pbVar1 = (byte *)(lVar14 + 0x248 + lVar6);
            *pbVar1 = *pbVar1 | 0xc;
            uVar12 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(param_1 + 0x294));
        }
        uVar16 = uVar16 + 1;
        uVar12 = *(uint *)(param_1 + 0x290);
      } while (uVar16 < uVar12);
    }
    uVar12 = uVar12 * *(int *)(param_1 + 0x294);
    if (uVar12 < *(uint *)(param_1 + 0x29c)) {
      do {
        lVar6 = (ulonglong)uVar12 * 0x5d8 + *(longlong *)(param_1 + 0x250);
        if ((*(byte *)(param_1 + 0x2c0) & 2) != 0) {
          pbVar1 = (byte *)(lVar6 + 0x2d4);
          *pbVar1 = *pbVar1 | 0x10;
        }
        pbVar1 = (byte *)(lVar6 + 0x248);
        *pbVar1 = *pbVar1 & 0xf3;
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0x29c));
    }
  }
  return;
}



/* 14034fa30  FUN_14034fa30  size=639 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 639 bytes, 129 instrs, 11 branches; api: FUN_14014aa00; text: "Value";
   callers: 11, callees: 8 */

void FUN_14034fa30(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,char param_8,
                  undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                  byte param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                  undefined4 param_17,byte param_18,char param_19)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 in_R9;
  undefined1 auStackY_88 [32];
  longlong local_48 [3];
  undefined8 *puStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
  puVar2 = param_1;
  puVar3 = param_3;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(puVar2 + 0x36) = param_14;
  *(undefined4 *)((longlong)puVar2 + 0x1b4) = param_15;
  *(undefined4 *)(puVar2 + 0x37) = param_16;
  *(undefined4 *)((longlong)puVar2 + 0x1bc) = param_17;
  *(byte *)(puVar2 + 0x280) = *(byte *)(puVar2 + 0x280) & 0x7f;
  *(byte *)(puVar2 + 0x280) = *(byte *)(puVar2 + 0x280) | param_19 << 7;
  param_18 = (param_8 * '\x02' | param_13) * '\x02' | *(byte *)((longlong)param_1 + 0x1401) & 0xf8 |
             param_18;
  *(byte *)((longlong)param_1 + 0x1401) = param_18;
  if (((param_3 == (undefined8 *)0x0) || ((short *)*puVar3 == (short *)0x0)) ||
     (*(short *)*puVar3 == 0)) {
    bVar1 = 0;
  }
  else {
    bVar1 = 0x40;
  }
  *(byte *)((longlong)param_1 + 0x1401) = param_18 & 0xbf | bVar1;
  FUN_140362570(param_1);
  if ((*(byte *)((longlong)param_1 + 0x1401) & 0x40) != 0) {
    param_3 = param_1;
    FUN_140350300(param_1 + 0x108,param_1,param_4,param_5);
    *(undefined1 *)((longlong)param_1 + 0xa7e) = 0x21;
  }
  if ((*(byte *)((longlong)param_1 + 0x1401) & 4) != 0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    puStack_30 = (undefined8 *)0x0;
    puVar3 = (undefined8 *)0x5;
    FUN_14001f2d0(local_48,L"Value");
    FUN_140350780(param_1 + 0x1c0,param_1,param_9,param_10);
    param_3 = puStack_30;
    if ((undefined8 *)0x7 < puStack_30) {
      param_3 = (undefined8 *)((longlong)puStack_30 * 2 + 2);
      if ((undefined8 *)0xfff < param_3) {
        param_3 = (undefined8 *)((longlong)puStack_30 * 2 + 0x29);
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    *(undefined1 *)((longlong)param_1 + 0x103e) = 0x24;
  }
  *(byte *)((longlong)param_1 + 0x249U) = *(byte *)((longlong)param_1 + 0x249U) & 0xdf;
  *(byte *)((longlong)param_1 + 0x249U) =
       *(byte *)((longlong)param_1 + 0x249U) | (DAT_14075c67f & 1) << 5;
  param_1[0x4b] = DAT_14080b518;
  if ((*(byte *)((longlong)param_1 + 0x1401) & 2) != 0) {
    seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::
    seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor
              ((longlong)param_1,param_3,puVar3,in_R9);
  }
  return;
}



/* 14034fcc0  FUN_14034fcc0  size=80 */

/* [analysis] engine; 80 bytes, 13 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_14034fcc0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,char param_7)

{
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) & 0x7f;
  *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0xc3;
  *(undefined4 *)(param_1 + 0x13f0) = param_5;
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | param_7 << 7;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x13f8) = 1;
  *(undefined4 *)(param_1 + 0x13d8) = param_2;
  *(undefined4 *)(param_1 + 0x13e0) = param_3;
  *(undefined4 *)(param_1 + 0x13e8) = param_4;
  return;
}



/* 14034fd20  FUN_14034fd20  size=78 */

/* [analysis] engine; 78 bytes, 24 instrs, 2 branches; callers: 246, callees: 2 */

undefined8 FUN_14034fd20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_140353890();
  if (iVar1 != -1) {
    lVar2 = (longlong)iVar1 * 0x5d8 + *(longlong *)(param_1 + 0x250);
    if (lVar2 != 0) {
      FUN_140353650(lVar2,param_4);
      return 1;
    }
  }
  return 0;
}



/* 14034fd80  FUN_14034fd80  size=552 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 552 bytes, 121 instrs, 12 branches; api: FUN_14014aa00; callers: 28, callees:
   6 */

void FUN_14034fd80(longlong *param_1,longlong param_2,longlong *param_3)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362500(param_2,param_1);
  }
  param_1[0x35] = (longlong)param_3;
  if (param_3 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_3 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4e,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(int *)((longlong)param_1 + 0x1e4) = (int)param_1[0x37];
  *(int *)((longlong)param_1 + 500) = (int)param_1[0x37];
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(int *)(param_1 + 9) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 10) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x74);
  *(int *)(param_1 + 0xb) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_1 + 0x74);
  param_1[0x17] = 0x3f8000003f800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x11] = 0x3f8000003f800000;
  param_1[0x12] = 0x3f8000003f800000;
  FUN_140362570(param_1,param_3);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 14034ffb0  FUN_14034ffb0  size=74 */

/* [analysis] engine; 74 bytes, 20 instrs, 1 branches; callers: 117, callees: 2 */

void FUN_14034ffb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362500(param_2,param_1);
  }
  FUN_1403492f0(param_1,param_3,param_4);
  return;
}



