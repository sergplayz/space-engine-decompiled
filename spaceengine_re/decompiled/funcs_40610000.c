/* SpaceEngine decompilation, addresses 0x140610000-0x14061ffff */

/* 140610974  FUN_140610974  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140610974(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x5a800),0x2b8,0x13,seColorBar::~seColorBar);
  return;
}



/* 140611b29  FUN_140611b29  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140611b29(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x169ec8),0x5c0,4,seLabel::~seLabel);
  return;
}



/* 140611d41  FUN_140611d41  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140611d41(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140611d67  FUN_140611d67  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140611d67(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x58);
  }
  return;
}



/* 140611d8d  FUN_140611d8d  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140611d8d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140611db3  FUN_140611db3  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140611db3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x58);
  }
  return;
}



/* 1406126e0  FUN_1406126e0  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406126e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 140612709  FUN_140612709  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612709(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0xa0);
  }
  return;
}



/* 14061285e  FUN_14061285e  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061285e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 140612884  FUN_140612884  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612884(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 8) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 1406128e9  FUN_1406128e9  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406128e9(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x10) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 14061290f  FUN_14061290f  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061290f(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x20) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0xa0);
  }
  return;
}



/* 140612950  FUN_140612950  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612950(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 140612979  FUN_140612979  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612979(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x80);
  }
  return;
}



/* 140612ace  FUN_140612ace  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612ace(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0xa0);
  }
  return;
}



/* 140612af7  FUN_140612af7  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612af7(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 8) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 140612d88  FUN_140612d88  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612d88(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x1c0);
  }
  return;
}



/* 140612db1  FUN_140612db1  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612db1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x180);
  }
  return;
}



/* 140612dda  FUN_140612dda  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612dda(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x160);
  }
  return;
}



/* 140612e03  FUN_140612e03  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612e03(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 8) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 140612e2c  FUN_140612e2c  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612e2c(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x10) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0x180);
  }
  return;
}



/* 140612e55  FUN_140612e55  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612e55(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x20) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 140612e7e  FUN_140612e7e  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612e7e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x40) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffffbf;
    thunk_FUN_14001b890(param_2 + 0x180);
  }
  return;
}



/* 140612ea7  FUN_140612ea7  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612ea7(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x80) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffff7f;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 140612ed5  FUN_140612ed5  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612ed5(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x100) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffeff;
    thunk_FUN_14001b890(param_2 + 0x180);
  }
  return;
}



/* 140612f03  FUN_140612f03  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612f03(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x200) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffdff;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 140612f3d  FUN_140612f3d  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612f3d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x400) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffbff;
    thunk_FUN_14001b890(param_2 + 0x180);
  }
  return;
}



/* 140612f6b  FUN_140612f6b  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612f6b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x800) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffff7ff;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 140612f99  FUN_140612f99  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612f99(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffefff;
    thunk_FUN_14001b890(param_2 + 0x180);
  }
  return;
}



/* 140612fc7  FUN_140612fc7  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140612fc7(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffdfff;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 14061306d  FUN_14061306d  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061306d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x4000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffbfff;
    thunk_FUN_14001b890(param_2 + 0x200);
  }
  return;
}



/* 14061309b  FUN_14061309b  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061309b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x8000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffff7fff;
    thunk_FUN_14001b890(param_2 + 0x160);
  }
  return;
}



/* 1406130ed  FUN_1406130ed  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406130ed(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x10000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffeffff;
    thunk_FUN_14001b890(param_2 + 0x200);
  }
  return;
}



/* 14061311b  FUN_14061311b  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061311b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x20000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffdffff;
    thunk_FUN_14001b890(param_2 + 0x160);
  }
  return;
}



/* 1406131d9  FUN_1406131d9  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406131d9(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x40000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffbffff;
    thunk_FUN_14001b890(param_2 + 0x160);
  }
  return;
}



/* 140613207  FUN_140613207  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613207(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x80000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfff7ffff;
    thunk_FUN_14001b890(param_2 + 0x1a0);
  }
  return;
}



/* 140613385  FUN_140613385  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613385(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x100000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffefffff;
    thunk_FUN_14001b890(param_2 + 0x200);
  }
  return;
}



/* 1406133b3  FUN_1406133b3  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406133b3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x200000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffdfffff;
    thunk_FUN_14001b890(param_2 + 0x160);
  }
  return;
}



/* 140613405  FUN_140613405  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613405(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x400000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffbfffff;
    thunk_FUN_14001b890(param_2 + 0x200);
  }
  return;
}



/* 140613433  FUN_140613433  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613433(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 0x800000) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xff7fffff;
    thunk_FUN_14001b890(param_2 + 0x160);
  }
  return;
}



/* 1406137d0  FUN_1406137d0  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1406137d0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x1c90),0x1658,2,seCatObject<seGalaxy>::vfunction4);
  return;
}



/* 140613b58  FUN_140613b58  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140613b58(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xa0),&PTR_14062d8a0);
  return;
}



/* 140613d77  FUN_140613d77  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613d77(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613d9d  FUN_140613d9d  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613d9d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613dc3  FUN_140613dc3  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613dc3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613de9  FUN_140613de9  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613de9(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613e0f  FUN_140613e0f  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613e0f(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613e35  FUN_140613e35  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613e35(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613e5b  FUN_140613e5b  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613e5b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613e81  FUN_140613e81  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613e81(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x80) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffff7f;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613eac  FUN_140613eac  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613eac(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x100) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffeff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613ed7  FUN_140613ed7  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613ed7(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x200) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffdff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613f02  FUN_140613f02  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613f02(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x400) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffbff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613f2d  FUN_140613f2d  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613f2d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x800) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffff7ff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613f58  FUN_140613f58  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613f58(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613f7e  FUN_140613f7e  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613f7e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613fa4  FUN_140613fa4  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613fa4(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613fca  FUN_140613fca  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613fca(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140613ff0  FUN_140613ff0  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140613ff0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140614016  FUN_140614016  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140614016(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 14061403c  FUN_14061403c  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061403c(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 140614062  FUN_140614062  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140614062(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x80) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffff7f;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 14061408d  FUN_14061408d  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061408d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x100) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffeff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 1406140b8  FUN_1406140b8  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406140b8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x200) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffdff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 1406140e3  FUN_1406140e3  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406140e3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x400) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffbff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 14061410e  FUN_14061410e  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061410e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x800) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffff7ff;
    thunk_FUN_14001b890(param_2 + 0x38);
  }
  return;
}



/* 1406144d0  FUN_1406144d0  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1406144d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}



/* 1406144f9  FUN_1406144f9  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406144f9(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}



/* 14061466f  FUN_14061466f  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061466f(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}



/* 1406146a1  FUN_1406146a1  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1406146a1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}



/* 1406146d6  FUN_1406146d6  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1406146d6(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b7b0(param_2 + 0x60);
  }
  return;
}



/* 1406149e4  FUN_1406149e4  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_1406149e4(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}



/* 140614a16  FUN_140614a16  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_140614a16(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}



/* 140614a48  FUN_140614a48  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_140614a48(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}



/* 140614a7a  FUN_140614a7a  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_140614a7a(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}



/* 140614aac  FUN_140614aac  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_140614aac(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}



/* 140614f1c  FUN_140614f1c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140614f1c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140615160  FUN_140615160  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615160(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x128),&PTR_14062d8a0);
  return;
}



/* 140615182  FUN_140615182  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615182(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x128),&PTR_14062d8a0);
  return;
}



/* 140615270  FUN_140615270  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615270(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061528f  FUN_14061528f  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061528f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406152ae  FUN_1406152ae  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406152ae(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406152cd  FUN_1406152cd  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406152cd(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140615394  FUN_140615394  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615394(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406153b3  FUN_1406153b3  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406153b3(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 1406153d2  FUN_1406153d2  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406153d2(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 1406153f1  FUN_1406153f1  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406153f1(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 140615420  FUN_140615420  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615420(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 14061543f  FUN_14061543f  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061543f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xf0),&PTR_14062d8a0);
  return;
}



/* 140615461  FUN_140615461  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615461(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 1406154a4  FUN_1406154a4  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406154a4(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406154c3  FUN_1406154c3  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406154c3(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406154e2  FUN_1406154e2  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406154e2(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140615501  FUN_140615501  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615501(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 140615644  FUN_140615644  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615644(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 14061570b  FUN_14061570b  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061570b(undefined8 param_1,longlong param_2)

{
  FUN_1400583f0(*(undefined8 *)(param_2 + 0x68),0xfc0);
  return;
}



/* 140615728  FUN_140615728  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140615728(undefined8 param_1,longlong param_2)

{
  FUN_1400583f0(*(undefined8 *)(param_2 + 0x68),0xfc0);
  return;
}



/* 140615745  FUN_140615745  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140615745(undefined8 param_1,longlong param_2)

{
  FUN_1400583f0(*(undefined8 *)(param_2 + 0x68),0xfc0);
  return;
}



/* 14061598c  FUN_14061598c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061598c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x70),&PTR_14062d8a0);
  return;
}



/* 140615a76  FUN_140615a76  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140615a76(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x550),0x28,10,thunk_FUN_14001b7b0);
  return;
}



/* 140615cd8  FUN_140615cd8  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615cd8(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x60),&PTR_14062d8a0);
  return;
}



/* 140615d90  FUN_140615d90  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615d90(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x130),&PTR_14062d8a0);
  return;
}



/* 140615e20  FUN_140615e20  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615e20(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x70),&PTR_14062d8a0);
  return;
}



/* 140615f40  FUN_140615f40  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615f40(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140615f9b  FUN_140615f9b  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615f9b(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140615fba  FUN_140615fba  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140615fba(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 140616024  FUN_140616024  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616024(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140616043  FUN_140616043  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616043(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140616062  FUN_140616062  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616062(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x38),&PTR_14062d8a0);
  return;
}



/* 140616099  FUN_140616099  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616099(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406160c4  FUN_1406160c4  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406160c4(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406160fb  FUN_1406160fb  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406160fb(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061611a  FUN_14061611a  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061611a(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140616145  FUN_140616145  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616145(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 140616164  FUN_140616164  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616164(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406161a7  FUN_1406161a7  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406161a7(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 1406161c6  FUN_1406161c6  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406161c6(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 1406161e5  FUN_1406161e5  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1406161e5(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xf0),&PTR_14062d8a0);
  return;
}



/* 140616207  FUN_140616207  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616207(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xf0),&PTR_14062d8a0);
  return;
}



/* 14061625c  FUN_14061625c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061625c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061630b  FUN_14061630b  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061630b(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0xe0);
  }
  return;
}



/* 140616334  FUN_140616334  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616334(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x40);
  }
  return;
}



/* 1406164b6  FUN_1406164b6  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406164b6(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x140);
  }
  return;
}



/* 1406164df  FUN_1406164df  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_1406164df(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0x40);
  }
  return;
}



/* 140616535  FUN_140616535  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616535(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0x120);
  }
  return;
}



/* 14061655e  FUN_14061655e  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061655e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0x40);
  }
  return;
}



/* 140616652  FUN_140616652  size=42 */

/* [analysis] engine; 42 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140616652(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x14,0x10,FUN_140057870);
  return;
}



/* 14061667c  FUN_14061667c  size=46 */

/* [analysis] engine; 46 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061667c(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x5c),0xf8,10,FUN_140062ba0);
  return;
}



/* 14061699c  FUN_14061699c  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061699c(undefined8 param_1,longlong param_2)

{
  FUN_1400583f0(*(undefined8 *)(param_2 + 0x40),0xfc0);
  return;
}



/* 140616ad0  FUN_140616ad0  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140616ad0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x1df8),0xcc0,2,FUN_140057940);
  return;
}



/* 140616b01  FUN_140616b01  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140616b01(undefined8 param_1,longlong param_2)

{
  FUN_1400583f0(*(undefined8 *)(param_2 + 0x50),0xfc0);
  return;
}



/* 140616b1e  FUN_140616b1e  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616b1e(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 140616b44  FUN_140616b44  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140616b44(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x80),0x20,5,thunk_FUN_14001b890);
  return;
}



/* 140616b71  FUN_140616b71  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616b71(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x40);
  }
  return;
}



/* 140616b97  FUN_140616b97  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616b97(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x40);
  }
  return;
}



/* 140616be1  FUN_140616be1  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616be1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}



/* 140616d63  FUN_140616d63  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616d63(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 140616e49  FUN_140616e49  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616e49(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 140616edb  FUN_140616edb  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_140616edb(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}



/* 140616f62  FUN_140616f62  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616f62(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x80),&PTR_14062d8a0);
  return;
}



/* 140616fcc  FUN_140616fcc  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140616fcc(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061a00f  FUN_14061a00f  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a00f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061a052  FUN_14061a052  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a052(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061a071  FUN_14061a071  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a071(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061a090  FUN_14061a090  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a090(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061a0af  FUN_14061a0af  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a0af(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061a0ce  FUN_14061a0ce  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a0ce(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061a0ed  FUN_14061a0ed  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a0ed(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061a10c  FUN_14061a10c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a10c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x38),&PTR_14062d8a0);
  return;
}



/* 14061a143  FUN_14061a143  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a143(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x48),&PTR_14062d8a0);
  return;
}



/* 14061a162  FUN_14061a162  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a162(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x48),&PTR_14062d8a0);
  return;
}



/* 14061a3cd  FUN_14061a3cd  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061a3cd(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 14061a42f  FUN_14061a42f  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061a42f(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 14061a54c  FUN_14061a54c  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061a54c(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 14061a722  FUN_14061a722  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061a722(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 14061a780  FUN_14061a780  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a780(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061a79f  FUN_14061a79f  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a79f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061a82a  FUN_14061a82a  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061a82a(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061a909  FUN_14061a909  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061a909(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}



/* 14061aecf  FUN_14061aecf  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061aecf(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb0) & 1) != 0) {
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0xc0));
  }
  return;
}



/* 14061b06e  FUN_14061b06e  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061b06e(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x90) + 0x11cc),0xcc0,2,FUN_140057940);
  return;
}



/* 14061b0e0  FUN_14061b0e0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061b0e0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061b13b  FUN_14061b13b  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061b13b(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x58),&PTR_14062d8a0);
  return;
}



/* 14061b172  FUN_14061b172  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061b172(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xa0),&PTR_14062d8a0);
  return;
}



/* 14061b194  FUN_14061b194  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061b194(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061b3ac  FUN_14061b3ac  size=45 */

/* [analysis] engine; 45 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061b3ac(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xc0),0x20,2,thunk_FUN_14001b7b0);
  return;
}



/* 14061ba14  FUN_14061ba14  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061ba14(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061ba4c  FUN_14061ba4c  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061ba4c(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x30);
  uVar2 = SUB168(ZEXT816(0x28) * auVar1,0);
  if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),uVar2);
  return;
}



/* 14061ba7b  FUN_14061ba7b  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061ba7b(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x30);
  uVar2 = SUB168(ZEXT816(0x28) * auVar1,0);
  if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),uVar2);
  return;
}



/* 14061bd9c  FUN_14061bd9c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061bd9c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x38),&PTR_14062d8a0);
  return;
}



/* 14061be00  FUN_14061be00  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061be00(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061be1f  FUN_14061be1f  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061be1f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061be3e  FUN_14061be3e  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061be3e(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x30),&PTR_14062d8a0);
  return;
}



/* 14061be5d  FUN_14061be5d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061be5d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061be7c  FUN_14061be7c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061be7c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c120  FUN_14061c120  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c120(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c13f  FUN_14061c13f  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c13f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c15e  FUN_14061c15e  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c15e(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c17d  FUN_14061c17d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c17d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c19c  FUN_14061c19c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c19c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c20f  FUN_14061c20f  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c20f(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c22e  FUN_14061c22e  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c22e(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c24d  FUN_14061c24d  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c24d(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c26c  FUN_14061c26c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061c26c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061c31c  FUN_14061c31c  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061c31c(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0x2c0);
  }
  return;
}



/* 14061c345  FUN_14061c345  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061c345(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0x300);
  }
  return;
}



/* 14061c738  FUN_14061c738  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061c738(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b7b0(param_2 + 0x2d0);
  }
  return;
}



/* 14061c761  FUN_14061c761  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061c761(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b7b0(param_2 + 0x290);
  }
  return;
}



/* 14061c78a  FUN_14061c78a  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061c78a(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b7b0(param_2 + 0x2b0);
  }
  return;
}



/* 14061cfe0  FUN_14061cfe0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061cfe0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 14061d017  FUN_14061d017  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061d017(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 14061d05a  FUN_14061d05a  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061d05a(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 14061d085  FUN_14061d085  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061d085(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x50),&PTR_14062d8a0);
  return;
}



/* 14061d164  FUN_14061d164  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d164(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 14061d18d  FUN_14061d18d  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d18d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x100);
  }
  return;
}



/* 14061d1fe  FUN_14061d1fe  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d1fe(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0xe0);
  }
  return;
}



/* 14061d227  FUN_14061d227  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d227(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0x140);
  }
  return;
}



/* 14061d298  FUN_14061d298  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d298(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0xa0);
  }
  return;
}



/* 14061d2c1  FUN_14061d2c1  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d2c1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0x120);
  }
  return;
}



/* 14061d482  FUN_14061d482  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061d482(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_14001b890(*(undefined8 *)(param_2 + 0x48));
  }
  return;
}



/* 14061d4b0  FUN_14061d4b0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061d4b0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x70),&PTR_14062d8a0);
  return;
}



/* 14061d625  FUN_14061d625  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061d625(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061da4c  FUN_14061da4c  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061da4c(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_14001b890(param_2 + 0x120);
  }
  return;
}



/* 14061da75  FUN_14061da75  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061da75(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 14061dab6  FUN_14061dab6  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061dab6(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    thunk_FUN_14001b890(param_2 + 0x60);
  }
  return;
}



/* 14061dadc  FUN_14061dadc  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061dadc(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 14061db1d  FUN_14061db1d  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061db1d(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    thunk_FUN_14001b890(param_2 + 0x120);
  }
  return;
}



/* 14061db46  FUN_14061db46  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b890; callers: 0, callees: 0 */

void FUN_14061db46(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    thunk_FUN_14001b890(param_2 + 0xc0);
  }
  return;
}



/* 14061db87  FUN_14061db87  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061db87(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    thunk_FUN_14001b7b0(*(undefined8 *)(param_2 + 0x88));
  }
  return;
}



/* 14061dd84  FUN_14061dd84  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061dd84(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x68),&PTR_14062d8a0);
  return;
}



/* 14061ddf7  FUN_14061ddf7  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061ddf7(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x3638),0x100,0x40,FUN_14006c210);
  return;
}



/* 14061df12  FUN_14061df12  size=41 */

/* [analysis] engine; 41 bytes, 13 instrs, 1 branches; api: FUN_14001b7b0; callers: 0, callees: 0 */

void FUN_14061df12(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x6c) & 1) != 0) {
    *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xfffffffe;
    thunk_FUN_14001b7b0(param_2 + 0x130);
  }
  return;
}



/* 14061e158  FUN_14061e158  size=52 */

/* [analysis] engine; 52 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e158(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xa0) + 0x1898),0x1d0,2,thunk_FUN_14001b7b0);
  return;
}



/* 14061e211  FUN_14061e211  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061e211(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061e23c  FUN_14061e23c  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14061e23c(undefined8 param_1,longlong param_2)

{
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0x40),&PTR_14062d8a0);
  return;
}



/* 14061e28b  FUN_14061e28b  size=31 */

/* [analysis] engine; 31 bytes, 11 instrs, 0 branches; callers: 0, callees: 0 */

bool FUN_14061e28b(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



/* 14061e2b0  FUN_14061e2b0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_14061e2b0(void)

{
  FUN_14001b920(&DAT_14080b7f0);
  FUN_14001b3e0(&DAT_14080b7d8);
  FUN_14001b360(&DAT_14080b7c0);
  return;
}



/* 14061e2e0  FUN_14061e2e0  size=52 */

/* [analysis] engine; 52 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061e2e0(void)

{
  FUN_140041f40(&DAT_140829520);
  _eh_vector_destructor_iterator_(&DAT_14080d510,0x70,0x400,thunk_FUN_14001b7b0);
  return;
}



/* 14061e320  seGalaxyCatalog::~seGalaxyCatalog  size=46 */

/* [analysis] engine; 46 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seGalaxyCatalog::~seGalaxyCatalog(void)

{
  DAT_1408295a0 = &vftable;
  FUN_14001b9c0(&DAT_1408297b0);
  seCatalog<seGalaxy>::~seCatalog<seGalaxy>((seCatalog<seGalaxy> *)&DAT_1408295a0);
  return;
}



/* 14061e350  seCatalog<seCatNebula>::seCatalog<seCatNebula>_Constructor_or_Destructor  size=58 */

/* [analysis] engine; 58 bytes, 10 instrs, 0 branches; callers: 0, callees: 3 */

void seCatalog<seCatNebula>::seCatalog<seCatNebula>_Constructor_or_Destructor(void)

{
  DAT_140762730 = &vftable;
  FUN_14001ce40(&DAT_1407628c0);
  FUN_140021aa0(&DAT_1407628a8);
  FUN_140021a40(&PTR_vftable_140762750);
  return;
}



/* 14061e390  FUN_14061e390  size=56 */

/* [analysis] engine; 56 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061e390(void)

{
  FUN_14001b890(&DAT_140762a58);
  FUN_14001b7b0(&DAT_140762a38);
  FUN_14001b7b0(&DAT_140762a18);
  FUN_14001b7b0(&DAT_140762930);
  return;
}



/* 14061e3d0  FUN_14061e3d0  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e3d0(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_1408298d0 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_140829a38,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_1408298d0 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e420  FUN_14061e420  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e420(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_140829b50 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_140829cb8,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_140829b50 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e470  FUN_14061e470  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e470(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_140829dd0 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_140829f38,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_140829dd0 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e4c0  FUN_14061e4c0  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e4c0(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_14082a050 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_14082a1b8,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_14082a050 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e510  FUN_14061e510  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e510(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_14082a2d0 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_14082a438,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_14082a2d0 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e560  FUN_14061e560  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e560(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_14082a550 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_14082a6b8,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_14082a550 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e5b0  FUN_14061e5b0  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e5b0(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_14082a7d0 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_14082a938,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_14082a7d0 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e600  FUN_14061e600  size=67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e600(void)

{
                    /* inlined constructor or destructor (approx location) for seOrbitDEA */
  _DAT_14082aa50 = &seOrbitDEA::vftable;
  _eh_vector_destructor_iterator_(&DAT_14082abb8,0x18,6,FUN_1400220a0);
                    /* inlined constructor or destructor (approx location) for seiAnalyticalOrbit */
  _DAT_14082aa50 = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  return;
}



/* 14061e650  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_140763870 = (undefined *)&vftable;
  return;
}



/* 14061e660  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_140763940 = (undefined *)&vftable;
  return;
}



/* 14061e670  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_140763a10 = (undefined *)&vftable;
  return;
}



/* 14061e680  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_140764100 = (undefined *)&vftable;
  return;
}



/* 14061e690  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_140764230 = (undefined *)&vftable;
  return;
}



/* 14061e6d0  FUN_14061e6d0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061e6d0(void)

{
  FUN_14001b890(&DAT_14082bd00);
  FUN_14001b7b0(&DAT_14082bce0);
  FUN_14001b7b0(&DAT_14082bcc0);
  return;
}



/* 14061e700  FUN_14061e700  size=152 */

/* [analysis] engine; 152 bytes, 26 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061e700(void)

{
  FUN_14001b890(&DAT_14082c188);
  FUN_14001b7b0(&DAT_14082c168);
  FUN_14001b7b0(&DAT_14082c148);
  FUN_14001b890(&DAT_14082c090);
  FUN_14001b7b0(&DAT_14082c070);
  FUN_14001b7b0(&DAT_14082c050);
  FUN_14001b890(&DAT_14082bf98);
  FUN_14001b7b0(&DAT_14082bf78);
  FUN_14001b7b0(&DAT_14082bf58);
  FUN_14001b890(&DAT_14082be68);
  FUN_14001b7b0(&DAT_14082be48);
  FUN_14001b7b0(&DAT_14082be28);
  return;
}



/* 14061e7b0  FUN_14061e7b0  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14061e7b0(void)

{
  return;
}



/* 14061e7c0  FUN_14061e7c0  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e7c0(void)

{
  _eh_vector_destructor_iterator_(&DAT_140830270,0x110,10,FUN_1401959f0);
  return;
}



/* 14061e7f0  FUN_14061e7f0  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e7f0(void)

{
  _eh_vector_destructor_iterator_(&DAT_140830d10,0x18,2,(_func_void_void_ptr *)&LAB_140024a90);
  return;
}



/* 14061e820  FUN_14061e820  size=12 */

/* [analysis] engine; 12 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061e820(void)

{
  FUN_140198f20(&DAT_140830d60);
  return;
}



/* 14061e860  FUN_14061e860  size=152 */

/* [analysis] engine; 152 bytes, 26 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061e860(void)

{
  FUN_14001b890(&DAT_140764be8);
  FUN_14001b7b0(&DAT_140764bc8);
  FUN_14001b7b0(&DAT_140764ba8);
  FUN_14001b890(&DAT_140764af0);
  FUN_14001b7b0(&DAT_140764ad0);
  FUN_14001b7b0(&DAT_140764ab0);
  FUN_14001b890(&DAT_1407649c0);
  FUN_14001b7b0(&DAT_1407649a0);
  FUN_14001b7b0(&DAT_140764980);
  FUN_14001b890(&DAT_140764890);
  FUN_14001b7b0(&DAT_140764870);
  FUN_14001b7b0(&DAT_140764850);
  return;
}



/* 14061e900  FUN_14061e900  size=122 */

/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061e900(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (7 < DAT_1408505a0) {
    lVar1 = CONCAT62(DAT_140850588._2_6_,(undefined2)DAT_140850588);
    lVar2 = lVar1;
    if ((0xfff < DAT_1408505a0 * 2 + 2) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  DAT_140850598 = 0;
  DAT_1408505a0 = 7;
  DAT_140850588._0_2_ = 0;
  return;
}



/* 14061e980  FUN_14061e980  size=122 */

/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061e980(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (7 < DAT_1408505c0) {
    lVar1 = CONCAT62(DAT_1408505a8._2_6_,(undefined2)DAT_1408505a8);
    lVar2 = lVar1;
    if ((0xfff < DAT_1408505c0 * 2 + 2) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  DAT_1408505b8 = 0;
  DAT_1408505c0 = 7;
  DAT_1408505a8._0_2_ = 0;
  return;
}



/* 14061ea00  FUN_14061ea00  size=122 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061ea00(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (7 < DAT_1408505e0) {
    lVar1 = CONCAT62(DAT_1408505c8._2_6_,(undefined2)DAT_1408505c8);
    lVar2 = lVar1;
    if ((0xfff < DAT_1408505e0 * 2 + 2) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  _DAT_1408505d8 = 0;
  DAT_1408505e0 = 7;
  DAT_1408505c8._0_2_ = 0;
  return;
}



/* 14061ea80  FUN_14061ea80  size=122 */

/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061ea80(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (7 < DAT_140850600) {
    lVar1 = CONCAT62(DAT_1408505e8._2_6_,(undefined2)DAT_1408505e8);
    lVar2 = lVar1;
    if ((0xfff < DAT_140850600 * 2 + 2) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  DAT_1408505f8 = 0;
  DAT_140850600 = 7;
  DAT_1408505e8._0_2_ = 0;
  return;
}



/* 14061eb00  FUN_14061eb00  size=122 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061eb00(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if (7 < DAT_140850620) {
    lVar1 = CONCAT62(DAT_140850608._2_6_,(undefined2)DAT_140850608);
    lVar2 = lVar1;
    if ((0xfff < DAT_140850620 * 2 + 2) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  _DAT_140850618 = 0;
  DAT_140850620 = 7;
  DAT_140850608._0_2_ = 0;
  return;
}



/* 14061eb80  FUN_14061eb80  size=263 */

/* [analysis] engine; 263 bytes, 57 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_14061eb80(void)

{
  void *pvVar1;
  longlong lVar2;
  longlong lVar3;
  
  pvVar1 = DAT_140798e24;
  if (DAT_140798e24 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_140798e24,0x4c,*(__uint64 *)((longlong)DAT_140798e24 + -8),FUN_140024d40);
    thunk_FUN_14014aa00((longlong)pvVar1 + -8,*(longlong *)((longlong)pvVar1 + -8) * 0x4c + 8);
  }
  if (DAT_140798e30 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140798e3c != 0) {
    thunk_FUN_14014aa00();
  }
  DAT_140798e24 = (void *)0x0;
  DAT_140798e30 = 0;
  DAT_140798e3c = 0;
  if (DAT_140798e68 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140798e70 != 0) {
    thunk_FUN_14014aa00();
  }
  lVar2 = DAT_140798e58;
  DAT_140798e68 = 0;
  DAT_140798e70 = 0;
  DAT_140798e4c = 0;
  lVar3 = DAT_140798e50;
  if (DAT_140798e50 != DAT_140798e58) {
    do {
      FUN_14002a0d0(lVar3);
      lVar3 = lVar3 + 0x118;
    } while (lVar3 != lVar2);
    DAT_140798e58 = DAT_140798e50;
  }
  FUN_140041f40(&DAT_140798eb8);
  FUN_14002a140(&DAT_140798e50);
  return;
}



/* 14061ec90  FUN_14061ec90  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061ec90(void)

{
  FUN_14001b890(&DAT_141a0c3e0);
  FUN_14001b890(&DAT_141a0c3c0);
  return;
}



/* 14061ecb0  FUN_14061ecb0  size=122 */

/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061ecb0(void)

{
  if (7 < DAT_141a0c3b0) {
    if (0xfff < DAT_141a0c3b0 * 2 + 2) {
      if (0x1f < (CONCAT62(DAT_141a0c398._2_6_,(undefined2)DAT_141a0c398) -
                 *(longlong *)(CONCAT62(DAT_141a0c398._2_6_,(undefined2)DAT_141a0c398) + -8)) - 8U)
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  DAT_141a0c3a8 = 0;
  DAT_141a0c3b0 = 7;
  DAT_141a0c398._0_2_ = 0;
  return;
}



/* 14061ed30  FUN_14061ed30  size=122 */

/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061ed30(void)

{
  if (7 < DAT_141a0c428) {
    if (0xfff < DAT_141a0c428 * 2 + 2) {
      if (0x1f < (CONCAT62(DAT_141a0c410._2_6_,(undefined2)DAT_141a0c410) -
                 *(longlong *)(CONCAT62(DAT_141a0c410._2_6_,(undefined2)DAT_141a0c410) + -8)) - 8U)
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  DAT_141a0c420 = 0;
  DAT_141a0c428 = 7;
  DAT_141a0c410._0_2_ = 0;
  return;
}



/* 14061edb0  FUN_14061edb0  size=122 */

/* [analysis] engine; 122 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14061edb0(void)

{
  if (7 < DAT_141a0c450) {
    if (0xfff < DAT_141a0c450 * 2 + 2) {
      if (0x1f < (CONCAT62(DAT_141a0c438._2_6_,(undefined2)DAT_141a0c438) -
                 *(longlong *)(CONCAT62(DAT_141a0c438._2_6_,(undefined2)DAT_141a0c438) + -8)) - 8U)
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  DAT_141a0c448 = 0;
  DAT_141a0c450 = 7;
  DAT_141a0c438._0_2_ = 0;
  return;
}



/* 14061ee30  FUN_14061ee30  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061ee30(void)

{
  FUN_14001b890(&DAT_140850660);
  FUN_14001b890(&DAT_140850640);
  return;
}



/* 14061ee50  FUN_14061ee50  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061ee50(void)

{
  FUN_14001b890(&DAT_140851e70);
  FUN_14001b890(&DAT_140851e50);
  return;
}



/* 14061ee70  FUN_14061ee70  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061ee70(void)

{
  FUN_14001b890(&DAT_140853680);
  FUN_14001b890(&DAT_140853660);
  return;
}



/* 14061ee90  seNamedObjectList<seSplinePath>::seNamedObjectList<seSplinePath>_Constructor_or_Destructor  size=62 */

/* [analysis] engine; 62 bytes, 10 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void seNamedObjectList<seSplinePath>::seNamedObjectList<seSplinePath>_Constructor_or_Destructor
               (void)

{
  undefined8 uVar1;
  
  PTR_vftable_140798f70 = (undefined *)&vftable;
  FUN_14002f890(&DAT_140798f78);
  uVar1 = DAT_140798f78;
  DAT_140798f78 = 0;
  thunk_FUN_14014aa00(uVar1,0x10);
  return;
}



/* 14061eed0  FUN_14061eed0  size=56 */

/* [analysis] engine; 56 bytes, 10 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_14061eed0(void)

{
  FUN_14002fa50(&DAT_141a0be68);
  FUN_140024aa0(&DAT_141a0be50);
  FUN_14002fae0(&DAT_141a0be38);
  FUN_14002fae0(&DAT_141a0be20);
  return;
}



/* 14061ef10  FUN_14061ef10  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ef10(void)

{
  FUN_14001b890(&DAT_140855278);
  FUN_14001b7b0(&DAT_140855258);
  FUN_14001b7b0(&DAT_140855238);
  return;
}



/* 14061ef40  FUN_14061ef40  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ef40(void)

{
  FUN_14001b890(&DAT_140855410);
  FUN_14001b7b0(&DAT_1408553f0);
  FUN_14001b7b0(&DAT_1408553d0);
  return;
}



/* 14061ef70  FUN_14061ef70  size=37 */

/* [analysis] engine; 37 bytes, 8 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_14061ef70(void)

{
  if (DAT_140855568 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14001b7b0(&DAT_140855ae8);
  return;
}



/* 14061efa0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a4a0 = (undefined *)&vftable;
  return;
}



/* 14061efb0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a560 = (undefined *)&vftable;
  return;
}



/* 14061efc0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a620 = (undefined *)&vftable;
  return;
}



/* 14061efd0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a6e0 = (undefined *)&vftable;
  return;
}



/* 14061efe0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a7a0 = (undefined *)&vftable;
  return;
}



/* 14061eff0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a860 = (undefined *)&vftable;
  return;
}



/* 14061f000  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a920 = (undefined *)&vftable;
  return;
}



/* 14061f010  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079a9e0 = (undefined *)&vftable;
  return;
}



/* 14061f020  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079aaa0 = (undefined *)&vftable;
  return;
}



/* 14061f030  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079ab60 = (undefined *)&vftable;
  return;
}



/* 14061f040  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079ac20 = (undefined *)&vftable;
  return;
}



/* 14061f050  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079ace0 = (undefined *)&vftable;
  return;
}



/* 14061f060  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079ada0 = (undefined *)&vftable;
  return;
}



/* 14061f070  seiAnalyticalRotation::seiAnalyticalRotation_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalRotation::seiAnalyticalRotation_Constructor_or_Destructor(void)

{
  PTR_vftable_14079ae60 = (undefined *)&vftable;
  return;
}



/* 14061f080  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079b880 = (undefined *)&vftable;
  return;
}



/* 14061f090  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079b980 = (undefined *)&vftable;
  return;
}



/* 14061f0a0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079ba80 = (undefined *)&vftable;
  return;
}



/* 14061f0b0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079bb80 = (undefined *)&vftable;
  return;
}



/* 14061f0c0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079bc80 = (undefined *)&vftable;
  return;
}



/* 14061f0d0  FUN_14061f0d0  size=88 */

/* [analysis] win32-platform; 88 bytes, 21 instrs, 4 branches; api: FUN_14014aa00,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14061f0d0(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_1407fbc80;
  if (DAT_1407fbc80 != (longlong *)0x0) {
    if (*DAT_1407fbc80 != 0) {
      FUN_140030350();
    }
    if (plVar1[1] != 0) {
      thunk_FUN_14014aa00();
    }
    thunk_FUN_14014aa00(plVar1,0x10);
  }
  DAT_1407fbc80 = (longlong *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00014061f121. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
  return;
}



/* 14061f130  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079f6a0 = (undefined *)&vftable;
  return;
}



/* 14061f140  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079f7b0 = (undefined *)&vftable;
  return;
}



/* 14061f150  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079f8c0 = (undefined *)&vftable;
  return;
}



/* 14061f160  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079f9d0 = (undefined *)&vftable;
  return;
}



/* 14061f170  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_14079fc00 = (undefined *)&vftable;
  return;
}



/* 14061f180  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407a10c0 = (undefined *)&vftable;
  return;
}



/* 14061f190  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407a11d0 = (undefined *)&vftable;
  return;
}



/* 14061f1a0  FUN_14061f1a0  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061f1a0(void)

{
  _eh_vector_destructor_iterator_(&DAT_140855b10,0x388,0x37,FUN_1400304b0);
  return;
}



/* 14061f1d0  FUN_14061f1d0  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061f1d0(void)

{
  _eh_vector_destructor_iterator_(&DAT_140861d60,0x130,1,FUN_140030680);
  return;
}



/* 14061f200  FUN_14061f200  size=88 */

/* [analysis] win32-platform; 88 bytes, 21 instrs, 4 branches; api: FUN_14014aa00,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14061f200(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_1407fbcf0;
  if (DAT_1407fbcf0 != (longlong *)0x0) {
    if (*DAT_1407fbcf0 != 0) {
      FUN_140030350();
    }
    if (plVar1[1] != 0) {
      thunk_FUN_14014aa00();
    }
    thunk_FUN_14014aa00(plVar1,0x10);
  }
  DAT_1407fbcf0 = (longlong *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00014061f251. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbd30);
  return;
}



/* 14061f260  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407ac3c0 = (undefined *)&vftable;
  return;
}



/* 14061f270  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407ac4e0 = (undefined *)&vftable;
  return;
}



/* 14061f280  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407ac600 = (undefined *)&vftable;
  return;
}



/* 14061f290  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407ac720 = (undefined *)&vftable;
  return;
}



/* 14061f2a0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407ac840 = (undefined *)&vftable;
  return;
}



/* 14061f2b0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407ac960 = (undefined *)&vftable;
  return;
}



/* 14061f2c0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407acba0 = (undefined *)&vftable;
  return;
}



/* 14061f2d0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407aca80 = (undefined *)&vftable;
  return;
}



/* 14061f2e0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e93b0 = (undefined *)&vftable;
  return;
}



/* 14061f2f0  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e9450 = (undefined *)&vftable;
  return;
}



/* 14061f300  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e94f0 = (undefined *)&vftable;
  return;
}



/* 14061f310  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e9590 = (undefined *)&vftable;
  return;
}



/* 14061f320  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e9630 = (undefined *)&vftable;
  return;
}



/* 14061f330  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e96d0 = (undefined *)&vftable;
  return;
}



/* 14061f340  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e9770 = (undefined *)&vftable;
  return;
}



/* 14061f350  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e9810 = (undefined *)&vftable;
  return;
}



/* 14061f360  seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void seiAnalyticalOrbit::seiAnalyticalOrbit_Constructor_or_Destructor(void)

{
  PTR_vftable_1407e98b0 = (undefined *)&vftable;
  return;
}



/* 14061f370  FUN_14061f370  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14061f370(void)

{
  return;
}



/* 14061f380  FUN_14061f380  size=250 */

/* [analysis] engine; 250 bytes, 55 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14061f380(void)

{
  void *pvVar1;
  
  FUN_140031340(&DAT_1407e99d8,&DAT_1407e99d8);
  FUN_140031870(&DAT_1407e99f0,&DAT_1407e99f0);
  pvVar1 = DAT_1407e9d58;
  if (DAT_1407e9d58 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1407e9d58,0x108,*(__uint64 *)((longlong)DAT_1407e9d58 + -8),FUN_1402d3150);
    thunk_FUN_14014aa00((longlong)pvVar1 + -8,*(longlong *)((longlong)pvVar1 + -8) * 0x108 + 8);
  }
  FUN_140041f40(&DAT_1407e9d68);
  if (DAT_1407e9d38 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_1407e9d20 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_1407e9d10 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_1407e9d00 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14002fae0(&DAT_1407e9a08);
  FUN_140031870(&DAT_1407e99f0,&DAT_1407e99f0);
  FUN_140031340(&DAT_1407e99d8,&DAT_1407e99d8);
  return;
}



/* 14061f480  FUN_14061f480  size=88 */

/* [analysis] win32-platform; 88 bytes, 21 instrs, 4 branches; api: FUN_14014aa00,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14061f480(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_1407fbd60;
  if (DAT_1407fbd60 != (longlong *)0x0) {
    if (*DAT_1407fbd60 != 0) {
      FUN_140030350();
    }
    if (plVar1[1] != 0) {
      thunk_FUN_14014aa00();
    }
    thunk_FUN_14014aa00(plVar1,0x10);
  }
  DAT_1407fbd60 = (longlong *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00014061f4d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  return;
}



/* 14061f4e0  FUN_14061f4e0  size=88 */

/* [analysis] win32-platform; 88 bytes, 21 instrs, 4 branches; api: FUN_14014aa00,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14061f4e0(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_1407fbe40;
  if (DAT_1407fbe40 != (longlong *)0x0) {
    if (*DAT_1407fbe40 != 0) {
      FUN_140030350();
    }
    if (plVar1[1] != 0) {
      thunk_FUN_14014aa00();
    }
    thunk_FUN_14014aa00(plVar1,0x10);
  }
  DAT_1407fbe40 = (longlong *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00014061f531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
  return;
}



/* 14061f540  FUN_14061f540  size=88 */

/* [analysis] win32-platform; 88 bytes, 21 instrs, 4 branches; api: FUN_14014aa00,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14061f540(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_1407fbdd0;
  if (DAT_1407fbdd0 != (longlong *)0x0) {
    if (*DAT_1407fbdd0 != 0) {
      FUN_140030350();
    }
    if (plVar1[1] != 0) {
      thunk_FUN_14014aa00();
    }
    thunk_FUN_14014aa00(plVar1,0x10);
  }
  DAT_1407fbdd0 = (longlong *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00014061f591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
  return;
}



/* 14061f5a0  FUN_14061f5a0  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061f5a0(void)

{
  seGallery::~seGallery((seGallery *)&DAT_140862478);
  seDialog::~seDialog((seDialog *)&DAT_140861eb0);
  return;
}



/* 14061f5d0  seExportPlanetScriptDialog::~seExportPlanetScriptDialog  size=258 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 258 bytes, 48 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall seExportPlanetScriptDialog::~seExportPlanetScriptDialog(void)

{
  _DAT_14086a580 = &vftable;
                    /* inlined destructor: seButton::~seButton */
  _DAT_14086b9c0 = &seButton::vftable;
  if (DAT_14086bca0 != 0) {
    thunk_FUN_14014aa00(DAT_14086bca0,8);
  }
  FUN_14001b7b0(&DAT_14086bc58);
  FUN_14001b890(&DAT_14086bc10);
  seWidget::~seWidget((seWidget *)&DAT_14086b9c0);
  _DAT_14086b6d8 = &seButton::vftable;
  if (DAT_14086b9b8 != 0) {
    thunk_FUN_14014aa00(DAT_14086b9b8,8);
  }
  FUN_14001b7b0(&DAT_14086b970);
  FUN_14001b890(&DAT_14086b928);
  seWidget::~seWidget((seWidget *)&DAT_14086b6d8);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  _DAT_14086b428 = &seCheckBox::vftable;
  FUN_14001b890(&DAT_14086b688);
  if (DAT_14086b680 != 0) {
    thunk_FUN_14014aa00(DAT_14086b680,8);
  }
  seWidget::~seWidget((seWidget *)&DAT_14086b428);
  seInput::~seInput((seInput *)&DAT_14086b100);
  seLabel::~seLabel((seLabel *)&DAT_14086ab40);
  seDialog::~seDialog((seDialog *)&DAT_14086a590);
  return;
}



/* 14061f710  FUN_14061f710  size=107 */

/* [analysis] engine; 107 bytes, 22 instrs, 1 branches; callers: 0, callees: 4 */

void FUN_14061f710(void)

{
  FUN_14020c230(&DAT_14087a0c0);
  FUN_1402e58f0(&DAT_14087a210);
  DAT_14087a1a0 = 0;
  FUN_14001b7b0(&DAT_14087a1c8);
  if (DAT_14087a1b8 != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_(&DAT_14087a0c8,0x20,6,thunk_FUN_14001b7b0);
  return;
}



/* 14061f780  FUN_14061f780  size=88 */

/* [analysis] win32-platform; 88 bytes, 21 instrs, 4 branches; api: FUN_14014aa00,
   DeleteCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14061f780(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_1407fbeb0;
  if (DAT_1407fbeb0 != (longlong *)0x0) {
    if (*DAT_1407fbeb0 != 0) {
      FUN_140030350();
    }
    if (plVar1[1] != 0) {
      thunk_FUN_14014aa00();
    }
    thunk_FUN_14014aa00(plVar1,0x10);
  }
  DAT_1407fbeb0 = (longlong *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00014061f7d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  return;
}



/* 14061f7e0  FUN_14061f7e0  size=76 */

/* [analysis] engine; 76 bytes, 16 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_14061f7e0(void)

{
  FUN_1402d3150(&DAT_140c7a460);
  FUN_1402e58f0(&DAT_140c7a440);
  DAT_140c7a3d0 = 0;
  FUN_14001b7b0(&DAT_140c7a3f8);
  if (DAT_140c7a3e8 != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14061f830  seMainMenu::~seMainMenu  size=187 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 187 bytes, 36 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void __thiscall seMainMenu::~seMainMenu(void)

{
  *(seMainMenu_vftable **)((longlong)&PTR_DAT_1407eab00 + (longlong)*(int *)(PTR_DAT_1407eab00 + 4))
       = &vftable;
  *(int *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eaafc) =
       *(int *)(PTR_DAT_1407eab00 + 4) + -0xe70;
  if (DAT_1407eb960 != 0) {
    thunk_FUN_14014aa00(DAT_1407eb960,8);
  }
  if (DAT_1407eb958 != 0) {
    thunk_FUN_14014aa00(DAT_1407eb958,8);
  }
                    /* inlined destructor: seSlideBar::~seSlideBar */
  _DAT_1407eab08 = &seSlideBar::vftable;
  if (DAT_1407eb8f0 != 0) {
    thunk_FUN_14014aa00(DAT_1407eb8f0,8);
  }
  seLabel::~seLabel((seLabel *)&DAT_1407eb328);
  seLabel::~seLabel((seLabel *)&DAT_1407ead68);
  seWidget::~seWidget((seWidget *)&DAT_1407eab08);
  seProgrammableMenu::~seProgrammableMenu((seProgrammableMenu *)&DAT_1407eb970);
  return;
}



/* 14061f8f0  seDomeMenu::~seDomeMenu  size=60 */

/* [analysis] engine; 60 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seDomeMenu::~seDomeMenu(seDomeMenu *this)

{
  *(seDomeMenu_vftable **)((longlong)&PTR_DAT_1407e9d90 + (longlong)*(int *)(PTR_DAT_1407e9d90 + 4))
       = &vftable;
  *(int *)((longlong)*(int *)(PTR_DAT_1407e9d90 + 4) + 0x1407e9d8c) =
       *(int *)(PTR_DAT_1407e9d90 + 4) + -0x10;
  seProgrammableMenu::~seProgrammableMenu((seProgrammableMenu *)&DAT_1407e9da0);
  return;
}



/* 14061f960  FUN_14061f960  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061f960(void)

{
  FUN_14001b890(&DAT_140ca9e00);
  FUN_14001b7b0(&DAT_140ca9de0);
  FUN_14001b7b0(&DAT_140ca9dc0);
  return;
}



/* 14061f9f0  seMenu::~seMenu  size=81 */

/* [analysis] engine; 81 bytes, 20 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void __thiscall seMenu::~seMenu(void)

{
  DAT_140d7f2f0 = &vftable;
  if (DAT_140d7f540 != (undefined8 *)0x0) {
    if (DAT_140d7f540[-1] == 0) {
      thunk_FUN_14014aa00(DAT_140d7f540 + -1,8);
    }
    else {
      (**(code **)*DAT_140d7f540)(DAT_140d7f540,3);
    }
  }
  seWidget::~seWidget((seWidget *)&DAT_140d7f2f0);
  return;
}



/* 14061fa50  seButton::~seButton  size=172 */

/* [analysis] engine; 172 bytes, 33 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void __thiscall seButton::~seButton(void)

{
  DAT_140d803c8 = &vftable;
  if (DAT_140d806a8 != 0) {
    thunk_FUN_14014aa00(DAT_140d806a8,8);
  }
  FUN_14001b7b0(&DAT_140d80660);
  FUN_14001b890(&DAT_140d80618);
  seWidget::~seWidget((seWidget *)&DAT_140d803c8);
  DAT_140d800e0 = &vftable;
  if (DAT_140d803c0 != 0) {
    thunk_FUN_14014aa00(DAT_140d803c0,8);
  }
  FUN_14001b7b0(&DAT_140d80378);
  FUN_14001b890(&DAT_140d80330);
  seWidget::~seWidget((seWidget *)&DAT_140d800e0);
  seLabel::~seLabel((seLabel *)&DAT_140d7fb20);
  seDialog::~seDialog((seDialog *)&DAT_140d7f570);
  return;
}



/* 14061fb00  seButton::~seButton  size=218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 218 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall seButton::~seButton(void)

{
  if (DAT_140d81b78 != 0) {
    thunk_FUN_14014aa00(DAT_140d81b78,8);
  }
  FUN_14001b890(&DAT_140d81b50);
  _DAT_140d81860 = &vftable;
  if (DAT_140d81b40 != 0) {
    thunk_FUN_14014aa00(DAT_140d81b40,8);
  }
  FUN_14001b7b0(&DAT_140d81af8);
  FUN_14001b890(&DAT_140d81ab0);
  seWidget::~seWidget((seWidget *)&DAT_140d81860);
  _DAT_140d81578 = &vftable;
  if (DAT_140d81858 != 0) {
    thunk_FUN_14014aa00(DAT_140d81858,8);
  }
  FUN_14001b7b0(&DAT_140d81810);
  FUN_14001b890(&DAT_140d817c8);
  seWidget::~seWidget((seWidget *)&DAT_140d81578);
  seInput::~seInput((seInput *)&DAT_140d81250);
  seLabel::~seLabel((seLabel *)&DAT_140d80c90);
  seDialog::~seDialog((seDialog *)&DAT_140d806e0);
  return;
}



/* 14061fbf0  seButton::~seButton  size=216 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 216 bytes, 43 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void __thiscall seButton::~seButton(void)

{
  if (DAT_140d8aca0 != 0) {
    thunk_FUN_14014aa00(DAT_140d8aca0,8);
  }
  if (DAT_140d8ac98 != 0) {
    thunk_FUN_14014aa00(DAT_140d8ac98,8);
  }
  seGallery::~seGallery((seGallery *)&DAT_140d87c30);
  _DAT_140d87940 = &vftable;
  if (DAT_140d87c20 != 0) {
    thunk_FUN_14014aa00(DAT_140d87c20,8);
  }
  FUN_14001b7b0(&DAT_140d87bd8);
  FUN_14001b890(&DAT_140d87b90);
  seWidget::~seWidget((seWidget *)&DAT_140d87940);
  _DAT_140d87658 = &vftable;
  if (DAT_140d87938 != 0) {
    thunk_FUN_14014aa00(DAT_140d87938,8);
  }
  FUN_14001b7b0(&DAT_140d878f0);
  FUN_14001b890(&DAT_140d878a8);
  seWidget::~seWidget((seWidget *)&DAT_140d87658);
  seDialog::~seDialog((seDialog *)&DAT_140d870a0);
  return;
}



/* 14061fcd0  FUN_14061fcd0  size=56 */

/* [analysis] engine; 56 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fcd0(void)

{
  FUN_14001b360(&DAT_140d8acf8);
  FUN_14001b360(&DAT_140d8ace0);
  FUN_14001b360(&DAT_140d8acc8);
  FUN_14003b9a0(&DAT_140d8acb0);
  return;
}



/* 14061fd10  FUN_14061fd10  size=161 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 161 bytes, 30 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_14061fd10(void)

{
  if ((DAT_140d8b284 != 0) && (DAT_140d8b270 != 0)) {
    (*DAT_140802030)(DAT_140d8b284 * DAT_140d8b288);
    thunk_FUN_14014aa00(DAT_140d8b270);
    DAT_140d8b270 = 0;
    DAT_140d8b284 = 0;
    _DAT_140d8b290 = 0;
  }
  FUN_140300610(&DAT_140d8afb0);
  FUN_14001b890(&DAT_140d8af60);
  FUN_14001b7b0(&DAT_140d8af40);
  FUN_14001b7b0(&DAT_140d8af20);
  FUN_14001b890(&DAT_140d8ae30);
  FUN_14001b7b0(&DAT_140d8ae10);
  FUN_14001b7b0(&DAT_140d8adf0);
  return;
}



/* 14061fdd0  FUN_14061fdd0  size=12 */

/* [analysis] engine; 12 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14061fdd0(void)

{
  FUN_14003c0d0(&DAT_1407ec748);
  return;
}



/* 14061fde0  FUN_14061fde0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fde0(void)

{
  FUN_14001b890(&DAT_140d8bfa8);
  FUN_14001b7b0(&DAT_140d8bf88);
  FUN_14001b7b0(&DAT_140d8bf68);
  return;
}



/* 14061fe10  FUN_14061fe10  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fe10(void)

{
  FUN_14001b890(&DAT_140d8c0a8);
  FUN_14001b7b0(&DAT_140d8c088);
  FUN_14001b7b0(&DAT_140d8c068);
  return;
}



/* 14061fe40  FUN_14061fe40  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fe40(void)

{
  FUN_14001b890(&DAT_140d8c1e0);
  FUN_14001b7b0(&DAT_140d8c1c0);
  FUN_14001b7b0(&DAT_140d8c1a0);
  return;
}



/* 14061fe70  FUN_14061fe70  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fe70(void)

{
  FUN_14001b890(&DAT_140d8c310);
  FUN_14001b7b0(&DAT_140d8c2f0);
  FUN_14001b7b0(&DAT_140d8c2d0);
  return;
}



/* 14061fea0  FUN_14061fea0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fea0(void)

{
  FUN_14001b890(&DAT_140d8c440);
  FUN_14001b7b0(&DAT_140d8c420);
  FUN_14001b7b0(&DAT_140d8c400);
  return;
}



/* 14061fed0  FUN_14061fed0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fed0(void)

{
  FUN_14001b890(&DAT_140d8c570);
  FUN_14001b7b0(&DAT_140d8c550);
  FUN_14001b7b0(&DAT_140d8c530);
  return;
}



/* 14061ff00  FUN_14061ff00  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ff00(void)

{
  FUN_14001b890(&DAT_140d8c6a0);
  FUN_14001b7b0(&DAT_140d8c680);
  FUN_14001b7b0(&DAT_140d8c660);
  return;
}



/* 14061ff30  FUN_14061ff30  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ff30(void)

{
  FUN_14001b890(&DAT_140d8c798);
  FUN_14001b7b0(&DAT_140d8c778);
  FUN_14001b7b0(&DAT_140d8c758);
  return;
}



/* 14061ff60  FUN_14061ff60  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ff60(void)

{
  FUN_14001b890(&DAT_140d8c898);
  FUN_14001b7b0(&DAT_140d8c878);
  FUN_14001b7b0(&DAT_140d8c858);
  return;
}



/* 14061ff90  FUN_14061ff90  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ff90(void)

{
  FUN_14001b890(&DAT_140d8c998);
  FUN_14001b7b0(&DAT_140d8c978);
  FUN_14001b7b0(&DAT_140d8c958);
  return;
}



/* 14061ffc0  FUN_14061ffc0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061ffc0(void)

{
  FUN_14001b890(&DAT_140d8ca98);
  FUN_14001b7b0(&DAT_140d8ca78);
  FUN_14001b7b0(&DAT_140d8ca58);
  return;
}



/* 14061fff0  FUN_14061fff0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14061fff0(void)

{
  FUN_14001b890(&DAT_140d8cb98);
  FUN_14001b7b0(&DAT_140d8cb78);
  FUN_14001b7b0(&DAT_140d8cb58);
  return;
}



