/* SpaceEngine decompilation, addresses 0x1402f0000-0x1402fffff */

/* 1402f00e0  FUN_1402f00e0  size=1943 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1943 bytes, 357 instrs, 27 branches; api: glDeleteTextures
   (OPENGL32.DLL), FUN_14014aa00; callers: 1, callees: 5 */

void FUN_1402f00e0(void)

{
  __uint64 *p_Var1;
  
  if (DAT_140807baa != '\0') {
    (*DAT_140804438)(1,&DAT_140e61ce8);
    FUN_1402cc690(&DAT_140e60b40);
    FUN_1402cc690(&DAT_140e60f60);
    FUN_1402cc690(&DAT_140e60d50);
    FUN_1402cc690(&DAT_140e60e58);
    FUN_1402cc690(&DAT_140e60c48);
    FUN_1402cc690(&DAT_140e61068);
    FUN_1402cc690(&DAT_140e61180);
    FUN_1402cc690(&DAT_140e61288);
    FUN_1402cc690(&DAT_140e61390);
    FUN_1402cc690(&DAT_140e61498);
    FUN_1402cc690(&DAT_140e615b0);
    FUN_1402cc690(&DAT_140e616b8);
    FUN_1402cc690(&DAT_140e617c0);
    FUN_1402cc690(&DAT_140e618c8);
    FUN_1402cc690(&DAT_140e619d0);
    FUN_1402cc690(&DAT_140e61ad8);
    if (DAT_140807c25 != '\0') {
      glDeleteTextures(DAT_140e61fc8,DAT_140e61fd0);
      glDeleteTextures(DAT_140e61fc8,DAT_140e61fd8);
      (*DAT_140802030)(1,&DAT_140e61f98);
    }
    if (DAT_140e61fe0 != 0) {
      thunk_FUN_14014aa00();
    }
    FUN_1402e6c30(&DAT_140e61e3c);
    FUN_1402e6c30(&DAT_140e61ee4);
    if (DAT_140e62704 != 0) {
      glDeleteTextures(1,&DAT_140e62704);
      DAT_140e62704 = 0;
      DAT_140e6272f = 0;
    }
    FUN_1402e58f0(&DAT_140e62788);
    _DAT_140e62718 = 0;
    FUN_1402e4210(&DAT_140e62700);
    if (DAT_140e627b4 != 0) {
      glDeleteTextures(1,&DAT_140e627b4);
      DAT_140e627b4 = 0;
      DAT_140e627df = 0;
    }
    FUN_1402e58f0(&DAT_140e62838);
    _DAT_140e627c8 = 0;
    FUN_1402e4210(&DAT_140e627b0);
    if (DAT_140e62864 != 0) {
      glDeleteTextures(1,&DAT_140e62864);
      DAT_140e62864 = 0;
      DAT_140e6288f = 0;
    }
    FUN_1402e58f0(&DAT_140e628e8);
    _DAT_140e62878 = 0;
    FUN_1402e4210(&DAT_140e62860);
    if (DAT_140e629c4 != 0) {
      glDeleteTextures(1,&DAT_140e629c4);
      DAT_140e629c4 = 0;
      DAT_140e629ef = 0;
    }
    FUN_1402e58f0(&DAT_140e62a48);
    _DAT_140e629d8 = 0;
    FUN_1402e4210(&DAT_140e629c0);
    if (DAT_140e62a74 != 0) {
      glDeleteTextures(1,&DAT_140e62a74);
      DAT_140e62a74 = 0;
      DAT_140e62a9f = 0;
    }
    FUN_1402e58f0(&DAT_140e62af8);
    _DAT_140e62a88 = 0;
    FUN_1402e4210(&DAT_140e62a70);
    if (DAT_140e62b24 != 0) {
      glDeleteTextures(1,&DAT_140e62b24);
      DAT_140e62b24 = 0;
      DAT_140e62b4f = 0;
    }
    FUN_1402e58f0(&DAT_140e62ba8);
    _DAT_140e62b38 = 0;
    FUN_1402e4210(&DAT_140e62b20);
    if (DAT_140e62bd4 != 0) {
      glDeleteTextures(1,&DAT_140e62bd4);
      DAT_140e62bd4 = 0;
      DAT_140e62bff = 0;
    }
    FUN_1402e58f0(&DAT_140e62c58);
    _DAT_140e62be8 = 0;
    FUN_1402e4210(&DAT_140e62bd0);
    if (DAT_140e62c84 != 0) {
      glDeleteTextures(1,&DAT_140e62c84);
      DAT_140e62c84 = 0;
      DAT_140e62caf = 0;
    }
    FUN_1402e58f0(&DAT_140e62d08);
    _DAT_140e62c98 = 0;
    FUN_1402e4210(&DAT_140e62c80);
    if (DAT_140e62024 != 0) {
      glDeleteTextures(1,&DAT_140e62024);
      DAT_140e62024 = 0;
      DAT_140e6204f = 0;
    }
    FUN_1402e58f0(&DAT_140e620a8);
    _DAT_140e62038 = 0;
    FUN_1402e4210(&DAT_140e62020);
    if (DAT_140e620d4 != 0) {
      glDeleteTextures(1,&DAT_140e620d4);
      DAT_140e620d4 = 0;
      DAT_140e620ff = 0;
    }
    FUN_1402e58f0(&DAT_140e62158);
    _DAT_140e620e8 = 0;
    FUN_1402e4210(&DAT_140e620d0);
    if (DAT_140e62184 != 0) {
      glDeleteTextures(1,&DAT_140e62184);
      DAT_140e62184 = 0;
      DAT_140e621af = 0;
    }
    FUN_1402e58f0(&DAT_140e62208);
    _DAT_140e62198 = 0;
    FUN_1402e4210(&DAT_140e62180);
    if (DAT_140e622e4 != 0) {
      glDeleteTextures(1,&DAT_140e622e4);
      DAT_140e622e4 = 0;
      DAT_140e6230f = 0;
    }
    FUN_1402e58f0(&DAT_140e62368);
    _DAT_140e622f8 = 0;
    FUN_1402e4210(&DAT_140e622e0);
    if (DAT_140e62394 != 0) {
      glDeleteTextures(1,&DAT_140e62394);
      DAT_140e62394 = 0;
      DAT_140e623bf = 0;
    }
    FUN_1402e58f0(&DAT_140e62418);
    _DAT_140e623a8 = 0;
    FUN_1402e4210(&DAT_140e62390);
    if (DAT_140e62444 != 0) {
      glDeleteTextures(1,&DAT_140e62444);
      DAT_140e62444 = 0;
      DAT_140e6246f = 0;
    }
    FUN_1402e58f0(&DAT_140e624c8);
    _DAT_140e62458 = 0;
    FUN_1402e4210(&DAT_140e62440);
    if (DAT_140e624f4 != 0) {
      glDeleteTextures(1,&DAT_140e624f4);
      DAT_140e624f4 = 0;
      DAT_140e6251f = 0;
    }
    FUN_1402e58f0(&DAT_140e62578);
    _DAT_140e62508 = 0;
    FUN_1402e4210(&DAT_140e624f0);
    if (DAT_140e625a4 != 0) {
      glDeleteTextures(1,&DAT_140e625a4);
      DAT_140e625a4 = 0;
      DAT_140e625cf = 0;
    }
    FUN_1402e58f0(&DAT_140e62628);
    _DAT_140e625b8 = 0;
    FUN_1402e4210(&DAT_140e625a0);
    if (DAT_140e62654 != 0) {
      glDeleteTextures(1,&DAT_140e62654);
      DAT_140e62654 = 0;
      DAT_140e6267f = 0;
    }
    FUN_1402e58f0(&DAT_140e626d8);
    _DAT_140e62668 = 0;
    FUN_1402e4210(&DAT_140e62650);
    if (DAT_140e62d34 != 0) {
      glDeleteTextures(1,&DAT_140e62d34);
      DAT_140e62d34 = 0;
      DAT_140e62d5f = 0;
    }
    FUN_1402e58f0(&DAT_140e62db8);
    _DAT_140e62d48 = 0;
    FUN_1402e4210(&DAT_140e62d30);
    if (DAT_140e62de4 != 0) {
      glDeleteTextures(1,&DAT_140e62de4);
      DAT_140e62de4 = 0;
      DAT_140e62e0f = 0;
    }
    FUN_1402e58f0(&DAT_140e62e68);
    _DAT_140e62df8 = 0;
    FUN_1402e4210(&DAT_140e62de0);
    thunk_FUN_14014aa00(DAT_140e61f90);
    if (DAT_140e61170 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_140e61170 + -8);
      _eh_vector_destructor_iterator_(DAT_140e61170,0x108,*p_Var1,FUN_1402d3150);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x108 + 8);
    }
    if (DAT_140e61178 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_140e61178 + -8);
      _eh_vector_destructor_iterator_(DAT_140e61178,0x108,*p_Var1,FUN_1402d3150);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x108 + 8);
    }
    if (DAT_140e615a0 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_140e615a0 + -8);
      _eh_vector_destructor_iterator_(DAT_140e615a0,0x108,*p_Var1,FUN_1402d3150);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x108 + 8);
    }
    if (DAT_140e615a8 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_140e615a8 + -8);
      _eh_vector_destructor_iterator_(DAT_140e615a8,0x108,*p_Var1,FUN_1402d3150);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x108 + 8);
    }
    if (DAT_140e61fa0 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_140e61fa0 + -8);
      _eh_vector_destructor_iterator_(DAT_140e61fa0,0x2c,*p_Var1,FUN_140049bb0);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x2c + 8);
    }
  }
  return;
}



/* 1402f0880  FUN_1402f0880  size=10638 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 10638 bytes, 2221 instrs, 174 branches; api: glGenTextures
   (OPENGL32.DLL), FUN_14014aa00; text: "seextureGenerator::Init(): PlanetTextureRes is not power of
   two, value..." "seextureGenerator::Init(): Invalid PlanetTextureBorder, value of 2 wil..."
   "seTextureGenerator::Init" "INITIALIZING ENGINE:  Loading shaders" "MipmapDownUniforms"
   "mipmap_down.glsl"; callers: 1, callees: 26 */

undefined8 FUN_1402f0880(longlong param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  char *****pppppcVar12;
  undefined1 uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  byte *pbVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  char cVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  undefined1 auStackY_138 [32];
  char *****local_108;
  undefined1 *local_100;
  char *****local_f8;
  char *pcStack_f0;
  ulonglong local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  char *****local_c0;
  char *pcStack_b8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  char *****local_a0;
  char *pcStack_98;
  ulonglong local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  
  local_80 = DAT_140759980 ^ (ulonglong)auStackY_138;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar19 = *(uint *)(param_1 + 0x14a8);
    if ((uVar19 & uVar19 - 1) != 0) {
      FUN_14029dfe0(
                   "seextureGenerator::Init(): PlanetTextureRes is not power of two, value 256 will be used\n"
                   );
      *(undefined4 *)(param_1 + 0x14a8) = 0x100;
      uVar19 = 0x100;
    }
    iVar8 = *(int *)(param_1 + 0x14b0);
    if ((iVar8 < 0) || ((int)uVar19 <= iVar8 * 2)) {
      FUN_14029dfe0(
                   "seextureGenerator::Init(): Invalid PlanetTextureBorder, value of 2 will be used\n"
                   );
      *(undefined4 *)(param_1 + 0x14b0) = 2;
      iVar8 = 2;
    }
    uVar19 = *(uint *)(param_1 + 0x14a8);
    *(uint *)(param_1 + 0x14b8) = uVar19;
    *(int *)(param_1 + 0x14c0) = iVar8;
    iVar21 = uVar19 + iVar8 * -2;
    *(int *)(param_1 + 0x14bc) = iVar21;
    iVar14 = 0;
    for (uVar7 = uVar19; 1 < uVar7; uVar7 = uVar7 >> 1) {
      iVar14 = iVar14 + 1;
    }
    *(int *)(param_1 + 0x14c4) = iVar14 + 1;
    *(float *)(param_1 + 0x14d0) = (float)iVar8 / (float)(int)uVar19;
    fVar29 = (float)iVar21;
    *(float *)(param_1 + 0x14d4) = (float)iVar8 / fVar29;
    fVar29 = fVar29 / (float)(int)uVar19;
    *(float *)(param_1 + 0x14cc) = fVar29;
    FUN_1401f7200(&DAT_141a08760,fVar29,uVar19 * uVar19 * 8,DAT_141a076fc * 2);
    DAT_141a087b4 = 0;
    _DAT_141a087c0 = 0;
    if (DAT_140807c25 != '\0') {
      *(int *)(param_1 + 0x1488) = DAT_141a076fc * 2 + 1;
      iVar8 = *(int *)(param_1 + 0x14c4) + -2;
      DAT_141a087a0 = 1;
      if (1 < iVar8) {
        DAT_141a087a0 = iVar8;
      }
      *(int *)(param_1 + 0x14c8) = DAT_141a087a0;
      iVar8 = *(int *)(param_1 + 0x14b8) * *(int *)(param_1 + 0x14b8);
      DAT_141a0879c = DAT_141a076fc * 2;
      auVar5 = ZEXT816(4) * ZEXT416((uint)(DAT_141a087a0 * DAT_141a0879c));
      uVar9 = auVar5._0_8_;
      if (auVar5._8_8_ != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      _DAT_141a08794 = iVar8;
      DAT_141a08788 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
      if (DAT_141a08788 != 0) {
        (*DAT_140802078)(DAT_141a087a0 * DAT_141a0879c,DAT_141a08788);
        uVar19 = 0;
        if (DAT_141a087a0 * DAT_141a0879c != 0) {
          lVar16 = 0;
          do {
            (*DAT_140801fe0)(0x88eb,*(undefined4 *)(lVar16 + DAT_141a08788));
            (*DAT_140802000)(0x88eb,iVar8,0,0x88e2);
            uVar19 = uVar19 + 1;
            lVar16 = lVar16 + 4;
          } while (uVar19 < (uint)(DAT_141a087a0 * DAT_141a0879c));
        }
        (*DAT_140801fe0)(0x88eb,0);
        _DAT_141a087a8 = 0;
      }
      DAT_141a087b8 = 0;
      _DAT_141a087c4 = 0;
      lVar16 = (longlong)iVar8;
      uVar9 = FUN_1400ca748(lVar16,&PTR_14062d8a0);
      *(undefined8 *)(param_1 + 0x14a0) = uVar9;
      FUN_1405f43a0(uVar9,0,lVar16);
      (*DAT_140802078)(1,param_1 + 0x1458);
      (*DAT_140801fe0)(0x88eb,*(undefined4 *)(param_1 + 0x1458));
      (*DAT_140802000)(0x88eb,lVar16,0,0x88e2);
      (*DAT_140801fe0)(0x88eb,0);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = (longlong)*(int *)(param_1 + 0x1488);
      uVar9 = SUB168(ZEXT816(4) * auVar5,0);
      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      uVar9 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
      *(undefined8 *)(param_1 + 0x1490) = uVar9;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)*(int *)(param_1 + 0x1488);
      uVar9 = SUB168(ZEXT816(4) * auVar4,0);
      if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      uVar9 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
      *(undefined8 *)(param_1 + 0x1498) = uVar9;
      glGenTextures(*(undefined4 *)(param_1 + 0x1488),*(undefined8 *)(param_1 + 0x1490));
      glGenTextures(*(undefined4 *)(param_1 + 0x1488),*(undefined8 *)(param_1 + 0x1498));
      iVar8 = 0;
      if (0 < *(int *)(param_1 + 0x1488)) {
        do {
          FUN_1402ee920(param_1,iVar8);
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(param_1 + 0x1488));
      }
      FUN_14030fb00(L"seTextureGenerator::Init");
    }
    (*DAT_1408044b8)(1,param_1 + 0x11a8);
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading shaders");
    local_c0 = (char *****)0x14069b6a0;
    pcStack_b8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_b0 = 0;
    uStack_a8 = CONCAT44(uStack_e0._4_4_,0x10);
    local_a0 = (char *****)0x0;
    pcStack_98 = (char *)0x0;
    local_a0 = (char *****)FUN_14001ae20(0x20);
    local_90 = 0x10;
    uStack_88 = 0x1f;
    *local_a0 = (char ****)0x645f70616d70696d;
    local_a0[1] = (char ****)0x6c736c672e6e776f;
    *(char *)(local_a0 + 2) = '\0';
    local_f8 = local_c0;
    pcStack_f0 = pcStack_b8;
    local_e8 = local_b0;
    uStack_e0 = uStack_a8;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1,&local_a0,&local_108,&DAT_14068aab8);
    FUN_14001b7b0(&local_a0);
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14d9) = 1;
    }
    local_c0 = (char *****)0x14069b6a0;
    pcStack_b8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_b0 = 0;
    uStack_a8 = CONCAT44(uStack_e0._4_4_,0x10);
    local_a0 = (char *****)0x0;
    pcStack_98 = (char *)0x0;
    local_a0 = (char *****)FUN_14001ae20(0x20);
    local_90 = 0x10;
    uStack_88 = 0x1f;
    *local_a0 = (char ****)0x645f70616d70696d;
    local_a0[1] = (char ****)0x6c736c672e6e776f;
    *(char *)(local_a0 + 2) = '\0';
    local_f8 = local_c0;
    pcStack_f0 = pcStack_b8;
    local_e8 = local_b0;
    uStack_e0 = uStack_a8;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x108,&local_a0,&local_108);
    if (0xf < uStack_88) {
      pppppcVar12 = local_a0;
      if ((0xfff < uStack_88 + 1) &&
         (pppppcVar12 = (char *****)local_a0[-1],
         (char *)0x1f < (char *)((longlong)local_a0 + (-8 - (longlong)pppppcVar12))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00(pppppcVar12);
    }
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14d9) = 1;
    }
    local_c0 = (char *****)0x14069b6a0;
    pcStack_b8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_b0 = 0;
    uStack_a8 = CONCAT44(uStack_e0._4_4_,0x10);
    local_a0 = (char *****)0x0;
    pcStack_98 = (char *)0x0;
    local_a0 = (char *****)FUN_14001ae20(0x20);
    local_90 = 0x10;
    uStack_88 = 0x1f;
    *local_a0 = (char ****)0x645f70616d70696d;
    local_a0[1] = (char ****)0x6c736c672e6e776f;
    *(char *)(local_a0 + 2) = '\0';
    local_f8 = local_c0;
    pcStack_f0 = pcStack_b8;
    local_e8 = local_b0;
    uStack_e0 = uStack_a8;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x210,&local_a0,&local_108);
    if (0xf < uStack_88) {
      pppppcVar12 = local_a0;
      if ((0xfff < uStack_88 + 1) &&
         (pppppcVar12 = (char *****)local_a0[-1],
         (char *)0x1f < (char *)((longlong)local_a0 + (-8 - (longlong)pppppcVar12))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00(pppppcVar12);
    }
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14d9) = 1;
    }
    local_c0 = (char *****)0x14069b6a0;
    pcStack_b8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_b0 = 0;
    uStack_a8 = CONCAT44(uStack_e0._4_4_,0x10);
    local_a0 = (char *****)0x0;
    pcStack_98 = (char *)0x0;
    local_a0 = (char *****)FUN_14001ae20(0x20);
    local_90 = 0x10;
    uStack_88 = 0x1f;
    *local_a0 = (char ****)0x645f70616d70696d;
    local_a0[1] = (char ****)0x6c736c672e6e776f;
    *(char *)(local_a0 + 2) = '\0';
    local_f8 = local_c0;
    pcStack_f0 = pcStack_b8;
    local_e8 = local_b0;
    uStack_e0 = uStack_a8;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x318,&local_a0,&local_108);
    if (0xf < uStack_88) {
      pppppcVar12 = local_a0;
      if ((0xfff < uStack_88 + 1) &&
         (pppppcVar12 = (char *****)local_a0[-1],
         (char *)0x1f < (char *)((longlong)local_a0 + (-8 - (longlong)pppppcVar12))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00(pppppcVar12);
    }
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14d9) = 1;
    }
    local_c0 = (char *****)0x14069b6a0;
    pcStack_b8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_b0 = 0;
    uStack_a8 = CONCAT44(uStack_e0._4_4_,0x10);
    local_a0 = (char *****)0x0;
    pcStack_98 = (char *)0x0;
    local_a0 = (char *****)FUN_14001ae20(0x20);
    local_90 = 0x10;
    uStack_88 = 0x1f;
    *local_a0 = (char ****)0x645f70616d70696d;
    local_a0[1] = (char ****)0x6c736c672e6e776f;
    *(char *)(local_a0 + 2) = '\0';
    local_f8 = local_c0;
    pcStack_f0 = pcStack_b8;
    local_e8 = local_b0;
    uStack_e0 = uStack_a8;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x420,&local_a0,&local_108);
    if (0xf < uStack_88) {
      pppppcVar12 = local_a0;
      if ((0xfff < uStack_88 + 1) &&
         (pppppcVar12 = (char *****)local_a0[-1],
         (char *)0x1f < (char *)((longlong)local_a0 + (-8 - (longlong)pppppcVar12))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00(pppppcVar12);
    }
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14d9) = 1;
    }
    local_c0 = (char *****)0x14069b6a0;
    pcStack_b8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_b0 = 0;
    uStack_a8 = CONCAT44(uStack_e0._4_4_,0x10);
    local_a0 = (char *****)0x0;
    pcStack_98 = (char *)0x0;
    local_a0 = (char *****)FUN_14001ae20(0x20);
    local_90 = 0x10;
    uStack_88 = 0x1f;
    *local_a0 = (char ****)0x645f70616d70696d;
    local_a0[1] = (char ****)0x6c736c672e6e776f;
    *(char *)(local_a0 + 2) = '\0';
    local_f8 = local_c0;
    pcStack_f0 = pcStack_b8;
    local_e8 = local_b0;
    uStack_e0 = uStack_a8;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x528,&local_a0,&local_108,&DAT_14068aab8);
    if (0xf < uStack_88) {
      FUN_14001b750(&local_a0,local_a0);
    }
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14d9) = 1;
    }
    local_a0 = (char *****)0x14069b5d0;
    pcStack_98 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BumpToNormUniforms {\n    vec4 Scale; vec4 FaceParams;\n};\n"
    ;
    local_90 = 0;
    uStack_88 = CONCAT44(uStack_e0._4_4_,0x20);
    local_c0 = (char *****)0x0;
    pcStack_b8 = (char *)0x0;
    local_c0 = (char *****)FUN_14001ae20(0x20);
    local_b0 = 0x11;
    uStack_a8 = 0x1f;
    *local_c0 = (char ****)0x5f6f745f706d7562;
    local_c0[1] = (char ****)0x736c672e6d726f6e;
    *(char *)(local_c0 + 2) = 'l';
    *(char *)((longlong)local_c0 + 0x11) = '\0';
    local_f8 = local_a0;
    pcStack_f0 = pcStack_98;
    local_e8 = local_90;
    uStack_e0 = uStack_88;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x640,&local_c0,&local_108,"BumpMap");
    FUN_14001b7b0(&local_c0);
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14da) = 1;
    }
    local_a0 = (char *****)0x14069b5d0;
    pcStack_98 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BumpToNormUniforms {\n    vec4 Scale; vec4 FaceParams;\n};\n"
    ;
    local_90 = 0;
    uStack_88 = CONCAT44(uStack_e0._4_4_,0x20);
    local_c0 = (char *****)0x0;
    pcStack_b8 = (char *)0x0;
    local_c0 = (char *****)FUN_14001ae20(0x20);
    local_b0 = 0x11;
    uStack_a8 = 0x1f;
    *local_c0 = (char ****)0x5f6f745f706d7562;
    local_c0[1] = (char ****)0x736c672e6d726f6e;
    *(char *)(local_c0 + 2) = 'l';
    *(char *)((longlong)local_c0 + 0x11) = '\0';
    local_f8 = local_a0;
    pcStack_f0 = pcStack_98;
    local_e8 = local_90;
    uStack_e0 = uStack_88;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x748,&local_c0,&local_108);
    if (0xf < uStack_a8) {
      pppppcVar12 = local_c0;
      if ((0xfff < uStack_a8 + 1) &&
         (pppppcVar12 = (char *****)local_c0[-1],
         (char *)0x1f < (char *)((longlong)local_c0 + (-8 - (longlong)pppppcVar12))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00(pppppcVar12);
    }
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14da) = 1;
    }
    local_a0 = (char *****)0x14069b5d0;
    pcStack_98 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BumpToNormUniforms {\n    vec4 Scale; vec4 FaceParams;\n};\n"
    ;
    local_90 = 0;
    uStack_88 = CONCAT44(uStack_e0._4_4_,0x20);
    local_c0 = (char *****)0x0;
    pcStack_b8 = (char *)0x0;
    local_c0 = (char *****)FUN_14001ae20(0x20);
    local_b0 = 0x18;
    uStack_a8 = 0x1f;
    *local_c0 = (char ****)0x5f6f745f706d7562;
    local_c0[1] = (char ****)0x616c705f6d726f6e;
    local_c0[2] = (char ****)0x6c736c672e74656e;
    *(char *)(local_c0 + 3) = '\0';
    local_f8 = local_a0;
    pcStack_f0 = pcStack_98;
    local_e8 = local_90;
    uStack_e0 = uStack_88;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x850,&local_c0,&local_108,"BumpMap");
    FUN_14001b7b0(&local_c0);
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14da) = 1;
    }
    local_a0 = (char *****)0x14069b5d0;
    pcStack_98 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BumpToNormUniforms {\n    vec4 Scale; vec4 FaceParams;\n};\n"
    ;
    local_90 = 0;
    uStack_88 = CONCAT44(uStack_e0._4_4_,0x20);
    local_c0 = (char *****)0x0;
    pcStack_b8 = (char *)0x0;
    local_c0 = (char *****)FUN_14001ae20(0x20);
    local_b0 = 0x18;
    uStack_a8 = 0x1f;
    *local_c0 = (char ****)0x5f6f745f706d7562;
    local_c0[1] = (char ****)0x616c705f6d726f6e;
    local_c0[2] = (char ****)0x6c736c672e74656e;
    *(char *)(local_c0 + 3) = '\0';
    local_f8 = local_a0;
    pcStack_f0 = pcStack_98;
    local_e8 = local_90;
    uStack_e0 = uStack_88;
    local_108 = (char *****)&local_f8;
    local_100 = local_d8;
    cVar6 = FUN_1402ccf50(param_1 + 0x958,&local_c0,&local_108,"BumpMap");
    FUN_14001b7b0(&local_c0);
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x14da) = 1;
    }
    cVar6 = DAT_140807c25;
    *(bool *)(param_1 + 0x14db) = DAT_140807c25 == '\0';
    if (cVar6 != '\0') {
      local_a0 = (char *****)0x14069b508;
      pcStack_98 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_90 = 0;
      uStack_88 = CONCAT44(uStack_e0._4_4_,0x10);
      local_b0 = 0xd;
      uStack_a8 = 0xf;
      local_c0 = (char *****)0x73736572706d6f63;
      pcStack_b8 = (char *)0x6c736c672e;
      local_f8 = (char *****)0x14069b508;
      pcStack_f0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_e8 = 0;
      uStack_e0 = uStack_88;
      local_108 = (char *****)&local_f8;
      local_100 = local_d8;
      cVar6 = FUN_1402ccf50(param_1 + 0xa70,&local_c0,&local_108,&DAT_14068aab8);
      FUN_14001b7b0(&local_c0);
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 0x14db) = 1;
      }
      local_a0 = (char *****)0x14069b508;
      pcStack_98 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_90 = 0;
      uStack_88 = CONCAT44(uStack_e0._4_4_,0x10);
      local_b0 = 0xd;
      uStack_a8 = 0xf;
      local_c0 = (char *****)0x73736572706d6f63;
      pcStack_b8 = (char *)0x6c736c672e;
      local_f8 = (char *****)0x14069b508;
      pcStack_f0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_e8 = 0;
      uStack_e0 = uStack_88;
      local_108 = (char *****)&local_f8;
      local_100 = local_d8;
      cVar6 = FUN_1402ccf50(param_1 + 0xb78,&local_c0,&local_108,&DAT_14068aab8);
      FUN_14001b7b0(&local_c0);
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 0x14db) = 1;
      }
      local_a0 = (char *****)0x14069b508;
      pcStack_98 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_90 = 0;
      uStack_88 = CONCAT44(uStack_e0._4_4_,0x10);
      local_b0 = 0xd;
      uStack_a8 = 0xf;
      local_c0 = (char *****)0x73736572706d6f63;
      pcStack_b8 = (char *)0x6c736c672e;
      local_f8 = (char *****)0x14069b508;
      pcStack_f0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_e8 = 0;
      uStack_e0 = uStack_88;
      local_108 = (char *****)&local_f8;
      local_100 = local_d8;
      cVar6 = FUN_1402ccf50(param_1 + 0xc80,&local_c0,&local_108,&DAT_14068aab8);
      FUN_14001b7b0(&local_c0);
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 0x14db) = 1;
      }
      local_a0 = (char *****)0x14069b508;
      pcStack_98 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_90 = 0;
      uStack_88 = CONCAT44(uStack_e0._4_4_,0x10);
      local_b0 = 0xd;
      uStack_a8 = 0xf;
      local_c0 = (char *****)0x73736572706d6f63;
      pcStack_b8 = (char *)0x6c736c672e;
      local_f8 = (char *****)0x14069b508;
      pcStack_f0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_e8 = 0;
      uStack_e0 = uStack_88;
      local_108 = (char *****)&local_f8;
      local_100 = local_d8;
      cVar6 = FUN_1402ccf50(param_1 + 0xd88,&local_c0,&local_108,&DAT_14068aab8);
      FUN_14001b7b0(&local_c0);
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 0x14db) = 1;
      }
      local_a0 = (char *****)0x14069b508;
      pcStack_98 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_90 = 0;
      uStack_88 = CONCAT44(uStack_e0._4_4_,0x10);
      local_b0 = 0xd;
      uStack_a8 = 0xf;
      local_c0 = (char *****)0x73736572706d6f63;
      pcStack_b8 = (char *)0x6c736c672e;
      local_f8 = (char *****)0x14069b508;
      pcStack_f0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CompressUniforms {\n    vec3Packed Size; int _padding;\n};\n"
      ;
      local_e8 = 0;
      uStack_e0 = uStack_88;
      local_108 = (char *****)&local_f8;
      local_100 = local_d8;
      cVar6 = FUN_1402ccf50(param_1 + 0xe90,&local_c0,&local_108,&DAT_14068aab8);
      FUN_14001b7b0(&local_c0);
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 0x14db) = 1;
      }
    }
    if (DAT_14075a68c != '\0') {
      local_a0 = (char *****)0x14069b3c0;
      pcStack_98 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform TgDetailMapsUniforms {\n    vec4 faceParams; vec4 noiseScaleParams; vec4 normScaleParams; vec4 diffScaleParams; vec4 detScaleParams; vec4 detOffsParams; ivec4 MaterialIndices;\n};\n"
      ;
      local_90 = 0;
      uStack_88 = CONCAT44(uStack_e0._4_4_,0x70);
      local_c0 = (char *****)0x0;
      pcStack_b8 = (char *)0x0;
      local_c0 = (char *****)FUN_14001ae20(0x20);
      local_b0 = 0x13;
      uStack_a8 = 0x1f;
      *local_c0 = (char ****)0x69617465645f6774;
      local_c0[1] = (char ****)0x672e7370616d5f6c;
      *(undefined2 *)(local_c0 + 2) = 0x736c;
      *(char *)((longlong)local_c0 + 0x12) = 'l';
      *(char *)((longlong)local_c0 + 0x13) = '\0';
      local_f8 = local_a0;
      pcStack_f0 = pcStack_98;
      local_e8 = local_90;
      uStack_e0 = uStack_88;
      local_108 = (char *****)&local_f8;
      local_100 = local_d8;
      FUN_1402ccf50(param_1 + 0xf98,&local_c0,&local_108,
                    "HeightMap,NormalMap,ColorMap,SoilTexTable,DetDiffMap,DetNormMap,DetRhaoMap,NoiseMap,NoiseMapShuffle"
                   );
      FUN_14001b7b0(&local_c0);
    }
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading generator textures");
    puVar1 = (undefined4 *)(param_1 + 0x12fc);
    bVar23 = (byte)*(undefined4 *)(param_1 + 0x14c4);
    *(undefined4 *)(param_1 + 0x1308) = *(undefined4 *)(param_1 + 0x14b8);
    *(undefined4 *)(param_1 + 0x130c) = *(undefined4 *)(param_1 + 0x14b8);
    *(undefined4 *)(param_1 + 0x1310) = 1;
    *puVar1 = 4;
    FUN_1402e4030(puVar1);
    *(byte *)(param_1 + 0x132b) = bVar23;
    if (bVar23 < 2) {
      bVar23 = 1;
    }
    lVar16 = FUN_1402e6910(puVar1,0,bVar23);
    *(longlong *)(param_1 + 0x1314) = lVar16;
    if (lVar16 != 0) {
      FUN_1402e5a30(param_1 + 0x1384,lVar16);
      FUN_1405f43a0(*(undefined8 *)(param_1 + 0x139c),0,*(undefined8 *)(param_1 + 0x1314));
    }
    FUN_1402e6ef0(puVar1,2);
    FUN_1402e58f0(param_1 + 0x1384);
    *(undefined8 *)(param_1 + 0x1314) = 0;
    puVar1 = (undefined4 *)(param_1 + 0x13a4);
    bVar23 = (byte)*(undefined4 *)(param_1 + 0x14c4);
    *(undefined4 *)(param_1 + 0x13b0) = *(undefined4 *)(param_1 + 0x14b8);
    *(undefined4 *)(param_1 + 0x13b4) = *(undefined4 *)(param_1 + 0x14b8);
    *(undefined4 *)(param_1 + 0x13b8) = 1;
    *puVar1 = 4;
    FUN_1402e4030(puVar1);
    *(byte *)(param_1 + 0x13d3) = bVar23;
    if (bVar23 < 2) {
      bVar23 = 1;
    }
    lVar16 = FUN_1402e6910(puVar1,0,bVar23);
    *(longlong *)(param_1 + 0x13bc) = lVar16;
    if (lVar16 != 0) {
      FUN_1402e5a30(param_1 + 0x142c,lVar16);
      FUN_1405f43a0(*(undefined8 *)(param_1 + 0x1444),0,*(undefined8 *)(param_1 + 0x13bc));
    }
    FUN_1402e6ef0(puVar1,2);
    FUN_1402e58f0(param_1 + 0x142c);
    *(undefined8 *)(param_1 + 0x13bc) = 0;
    DAT_140e6270c = 0x10;
    DAT_140e62710 = 0x10;
    _DAT_140e62714 = 1;
    _DAT_140e62700 = 4;
    FUN_1402e4030(&DAT_140e62700);
    DAT_140e6272f = 0;
    _DAT_140e62718 = FUN_1402e6910(&DAT_140e62700,0,1);
    if (_DAT_140e62718 != 0) {
      FUN_1402e5a30(&DAT_140e62788,_DAT_140e62718);
    }
    lVar16 = DAT_140e627a0;
    iVar14 = (uint)DAT_140e6272c * DAT_140e62710 * DAT_140e6270c;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        *(undefined4 *)(iVar8 + lVar16) = 0xffffffff;
        iVar8 = iVar8 + (uint)DAT_140e6272c;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(&DAT_140e62700,1);
    FUN_1402e58f0(&DAT_140e62788);
    _DAT_140e62718 = 0;
    DAT_140e627bc = 0x10;
    DAT_140e627c0 = 0x10;
    _DAT_140e627c4 = 1;
    _DAT_140e627b0 = 4;
    FUN_1402e4030(&DAT_140e627b0);
    DAT_140e627df = 0;
    _DAT_140e627c8 = FUN_1402e6910(&DAT_140e627b0,0,1);
    if (_DAT_140e627c8 != 0) {
      FUN_1402e5a30(&DAT_140e62838,_DAT_140e627c8);
    }
    lVar16 = DAT_140e62850;
    iVar14 = (uint)DAT_140e627dc * DAT_140e627c0 * DAT_140e627bc;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        *(undefined4 *)(iVar8 + lVar16) = 0x7f7f7f7f;
        iVar8 = iVar8 + (uint)DAT_140e627dc;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(&DAT_140e627b0,1);
    FUN_1402e58f0(&DAT_140e62838);
    _DAT_140e627c8 = 0;
    DAT_140e6286c = 0x10;
    DAT_140e62870 = 0x10;
    _DAT_140e62874 = 1;
    _DAT_140e62860 = 4;
    FUN_1402e4030(&DAT_140e62860);
    DAT_140e6288f = 0;
    _DAT_140e62878 = FUN_1402e6910(&DAT_140e62860,0,1);
    if (_DAT_140e62878 != 0) {
      FUN_1402e5a30(&DAT_140e628e8,_DAT_140e62878);
    }
    lVar16 = DAT_140e62900;
    iVar14 = (uint)DAT_140e6288c * DAT_140e62870 * DAT_140e6286c;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        *(undefined4 *)(iVar8 + lVar16) = 0;
        iVar8 = iVar8 + (uint)DAT_140e6288c;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(&DAT_140e62860,1);
    FUN_1402e58f0(&DAT_140e628e8);
    _DAT_140e62878 = 0;
    DAT_140e6291c = 0x10;
    DAT_140e62920 = 0x10;
    _DAT_140e62924 = 1;
    _DAT_140e62910 = 4;
    FUN_1402e4030(&DAT_140e62910);
    DAT_140e6293f = 0;
    _DAT_140e62928 = FUN_1402e6910(&DAT_140e62910,0,1);
    if (_DAT_140e62928 != 0) {
      FUN_1402e5a30(&DAT_140e62998,_DAT_140e62928);
    }
    lVar16 = DAT_140e629b0;
    iVar14 = (uint)DAT_140e6293c * DAT_140e62920 * DAT_140e6291c;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        *(undefined4 *)(iVar8 + lVar16) = 0xff000000;
        iVar8 = iVar8 + (uint)DAT_140e6293c;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(&DAT_140e62910,1);
    FUN_1402e58f0(&DAT_140e62998);
    _DAT_140e62928 = 0;
    DAT_140e629cc = 0x10;
    DAT_140e629d0 = 0x10;
    _DAT_140e629d4 = 1;
    _DAT_140e629c0 = 4;
    FUN_1402e4030(&DAT_140e629c0);
    DAT_140e629ef = 0;
    _DAT_140e629d8 = FUN_1402e6910(&DAT_140e629c0,0,1);
    if (_DAT_140e629d8 != 0) {
      FUN_1402e5a30(&DAT_140e62a48,_DAT_140e629d8);
    }
    lVar16 = DAT_140e62a60;
    iVar14 = (uint)DAT_140e629ec * DAT_140e629d0 * DAT_140e629cc;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        *(undefined4 *)(iVar8 + lVar16) = 0xff7f7f;
        iVar8 = iVar8 + (uint)DAT_140e629ec;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(&DAT_140e629c0,0x400001);
    FUN_1402e58f0(&DAT_140e62a48);
    _DAT_140e629d8 = 0;
    DAT_140e62a7c = 0x10;
    DAT_140e62a80 = 0x10;
    _DAT_140e62a84 = 1;
    _DAT_140e62a70 = 4;
    FUN_1402e4030(&DAT_140e62a70);
    DAT_140e62a9f = 0;
    _DAT_140e62a88 = FUN_1402e6910(&DAT_140e62a70,0,1);
    if (_DAT_140e62a88 != 0) {
      FUN_1402e5a30(&DAT_140e62af8,_DAT_140e62a88);
    }
    lVar16 = DAT_140e62b10;
    iVar14 = (uint)DAT_140e62a9c * DAT_140e62a80 * DAT_140e62a7c;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        *(undefined4 *)(iVar8 + lVar16) = 0x7f0000;
        iVar8 = iVar8 + (uint)DAT_140e62a9c;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(&DAT_140e62a70,1);
    FUN_1402e58f0(&DAT_140e62af8);
    _DAT_140e62a88 = 0;
    DAT_140e62b2c = 0x10;
    _DAT_140e62b30 = 0x10;
    _DAT_140e62b20 = 4;
    FUN_1402e4030(&DAT_140e62b20);
    DAT_140e62b4f = 0;
    _DAT_140e62b38 = FUN_1402e6910(&DAT_140e62b20,0,1);
    if (_DAT_140e62b38 != 0) {
      FUN_1402e5a30(&DAT_140e62ba8,_DAT_140e62b38);
    }
    lVar16 = DAT_140e62bc0;
    iVar8 = 0;
    uVar7 = 0;
    uVar20 = _DAT_140e62b30 & 0xffffffff;
    uVar19 = DAT_140e62b2c;
    if (DAT_140e62b30 != 0) {
      lVar15 = 0;
      do {
        uVar25 = 0;
        if (uVar19 != 0) {
          do {
            *(undefined1 *)(lVar16 + lVar15) = 0;
            *(undefined2 *)(lVar15 + 1 + lVar16) = 0;
            *(undefined1 *)(lVar15 + 3 + lVar16) = 0;
            iVar8 = iVar8 + 4;
            lVar15 = lVar15 + 4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < DAT_140e62b2c);
          uVar20 = _DAT_140e62b30 & 0xffffffff;
          uVar19 = DAT_140e62b2c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)uVar20);
    }
    uVar7 = 0;
    if ((int)uVar20 != 0) {
      lVar15 = (longlong)iVar8;
      do {
        uVar25 = 0;
        if (uVar19 != 0) {
          do {
            *(undefined1 *)(lVar16 + lVar15) = 0;
            *(undefined2 *)(lVar15 + 1 + lVar16) = 0;
            *(undefined1 *)(lVar15 + 3 + lVar16) = 0;
            iVar8 = iVar8 + 4;
            lVar15 = lVar15 + 4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < DAT_140e62b2c);
          uVar20 = _DAT_140e62b30 & 0xffffffff;
          uVar19 = DAT_140e62b2c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)uVar20);
    }
    uVar7 = 0;
    if ((int)uVar20 != 0) {
      lVar15 = (longlong)iVar8;
      do {
        uVar25 = 0;
        if (uVar19 != 0) {
          do {
            *(undefined1 *)(lVar16 + lVar15) = 0;
            *(undefined2 *)(lVar15 + 1 + lVar16) = 0;
            *(undefined1 *)(lVar15 + 3 + lVar16) = 0;
            iVar8 = iVar8 + 4;
            lVar15 = lVar15 + 4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < DAT_140e62b2c);
          uVar20 = _DAT_140e62b30 & 0xffffffff;
          uVar19 = DAT_140e62b2c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)uVar20);
    }
    uVar7 = 0;
    if ((int)uVar20 != 0) {
      lVar15 = (longlong)iVar8;
      do {
        uVar25 = 0;
        if (uVar19 != 0) {
          do {
            *(undefined1 *)(lVar16 + lVar15) = 0;
            *(undefined2 *)(lVar15 + 1 + lVar16) = 0;
            *(undefined1 *)(lVar15 + 3 + lVar16) = 0;
            iVar8 = iVar8 + 4;
            lVar15 = lVar15 + 4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < DAT_140e62b2c);
          uVar20 = _DAT_140e62b30 & 0xffffffff;
          uVar19 = DAT_140e62b2c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)uVar20);
    }
    uVar7 = 0;
    if ((int)uVar20 != 0) {
      lVar15 = (longlong)iVar8;
      do {
        uVar25 = 0;
        if (uVar19 != 0) {
          do {
            *(undefined1 *)(lVar16 + lVar15) = 0;
            *(undefined2 *)(lVar15 + 1 + lVar16) = 0;
            *(undefined1 *)(lVar15 + 3 + lVar16) = 0;
            iVar8 = iVar8 + 4;
            lVar15 = lVar15 + 4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < DAT_140e62b2c);
          uVar20 = _DAT_140e62b30 & 0xffffffff;
          uVar19 = DAT_140e62b2c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)uVar20);
    }
    uVar7 = 0;
    if ((int)uVar20 != 0) {
      lVar15 = (longlong)iVar8;
      do {
        uVar25 = 0;
        if (uVar19 != 0) {
          do {
            *(undefined1 *)(lVar16 + lVar15) = 0;
            *(undefined2 *)(lVar15 + 1 + lVar16) = 0;
            *(undefined1 *)(lVar15 + 3 + lVar16) = 0;
            lVar15 = lVar15 + 4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < DAT_140e62b2c);
          uVar20 = _DAT_140e62b30 & 0xffffffff;
          uVar19 = DAT_140e62b2c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)uVar20);
    }
    FUN_1402e46d0(&DAT_140e62b20,0);
    FUN_1402e58f0(&DAT_140e62ba8);
    _DAT_140e62b38 = 0;
    DAT_140e62bdc = 1;
    DAT_140e62be0 = 0x100;
    _DAT_140e62be4 = 1;
    _DAT_140e62bd0 = 4;
    FUN_1402e4030(&DAT_140e62bd0);
    DAT_140e62bff = 0;
    _DAT_140e62be8 = FUN_1402e6910(&DAT_140e62bd0,0,1);
    if (_DAT_140e62be8 != 0) {
      FUN_1402e5a30(&DAT_140e62c58,_DAT_140e62be8);
    }
    lVar16 = DAT_140e62c70;
    iVar14 = DAT_140e62bfc * DAT_140e62be0 * DAT_140e62bdc;
    fVar29 = (float)DAT_140e62be0;
    iVar8 = 0;
    if (0 < iVar14) {
      do {
        puVar10 = (undefined8 *)FUN_1404434a0();
        uVar9 = *puVar10;
        fVar29 = *(float *)(puVar10 + 1);
        fVar28 = (float)uVar9;
        if (fVar28 < 1.0) {
          if (0.0 <= fVar28) {
            uVar13 = (undefined1)(int)(fVar28 * 255.0);
          }
          else {
            uVar13 = 0;
          }
        }
        else {
          uVar13 = 0xff;
        }
        lVar15 = (longlong)iVar8;
        *(undefined1 *)(lVar15 + lVar16) = uVar13;
        local_d0._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
        if (local_d0._4_4_ < 1.0) {
          if (0.0 <= local_d0._4_4_) {
            uVar13 = (undefined1)(int)(local_d0._4_4_ * 255.0);
          }
          else {
            uVar13 = 0;
          }
        }
        else {
          uVar13 = 0xff;
        }
        *(undefined1 *)(lVar15 + 1 + lVar16) = uVar13;
        if (fVar29 < 1.0) {
          if (0.0 <= fVar29) {
            fVar29 = fVar29 * 255.0;
            uVar13 = (undefined1)(int)fVar29;
          }
          else {
            uVar13 = 0;
          }
        }
        else {
          uVar13 = 0xff;
        }
        *(undefined1 *)(lVar15 + 2 + lVar16) = uVar13;
        *(undefined1 *)(lVar15 + 3 + lVar16) = 0xff;
        iVar8 = iVar8 + (uint)DAT_140e62bfc;
        local_d0 = uVar9;
      } while (iVar8 < iVar14);
    }
    FUN_1402e6ef0(fVar29,1);
    FUN_1402e58f0(&DAT_140e62c58);
    _DAT_140e62be8 = 0;
    DAT_140e62c8c = 0x40;
    DAT_140e62c90 = 0x40;
    _DAT_140e62c94 = 1;
    _DAT_140e62c80 = 4;
    FUN_1402e4030(&DAT_140e62c80);
    DAT_140e62caf = 0;
    _DAT_140e62c98 = FUN_1402e6910(&DAT_140e62c80,0,1);
    if (_DAT_140e62c98 != 0) {
      FUN_1402e5a30(&DAT_140e62d08,_DAT_140e62c98);
    }
    lVar16 = DAT_140e62d20;
    uVar19 = 0;
    if (DAT_140e62c90 != 0) {
      lVar15 = 0;
      uVar27 = 0;
      uVar7 = DAT_140e62c90;
      uVar25 = DAT_140e62c8c;
      do {
        uVar26 = 0;
        if (uVar25 != 0) {
          uVar22 = 0;
          do {
            cVar6 = ((uVar27 < uVar7 != uVar22 < uVar25) + '\x03') * '\x10';
            *(char *)(lVar16 + lVar15) = cVar6;
            *(char *)(lVar15 + 1 + lVar16) = cVar6;
            *(char *)(lVar15 + 2 + lVar16) = cVar6;
            *(char *)(lVar15 + 3 + lVar16) = cVar6;
            lVar15 = lVar15 + 4;
            uVar26 = uVar26 + 1;
            uVar22 = uVar22 + 2;
            uVar7 = DAT_140e62c90;
            uVar25 = DAT_140e62c8c;
          } while (uVar26 < DAT_140e62c8c);
        }
        uVar19 = uVar19 + 1;
        uVar27 = uVar27 + 2;
      } while (uVar19 < uVar7);
    }
    FUN_1402e6ef0(&DAT_140e62c80,0x41);
    lVar16 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined4 *)(lVar16 + 0x24) = 0x7178d;
    *(undefined4 *)(lVar16 + 0x20) = 0x7178d;
    DAT_140e6202c = 0x200;
    DAT_140e62030 = 0x200;
    _DAT_140e62034 = 1;
    _DAT_140e62020 = 4;
    FUN_1402e4030(&DAT_140e62020);
    DAT_140e6204f = 0;
    _DAT_140e62038 = FUN_1402e6910(&DAT_140e62020,0,1);
    if (_DAT_140e62038 != 0) {
      FUN_1402e5a30(&DAT_140e620a8,_DAT_140e62038);
    }
    lVar16 = DAT_140e620c0;
    iVar8 = (uint)DAT_140e6204c * DAT_140e62030 * DAT_140e6202c;
    if (0 < iVar8) {
      lVar15 = 0;
      do {
        uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
        *(char *)(lVar16 + lVar15) = (char)((ulonglong)uVar19 / 0xff) + (char)uVar19;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar8);
    }
    FUN_1402e6ef0(&DAT_140e62020,1);
    FUN_1402e58f0(&DAT_140e620a8);
    _DAT_140e62038 = 0;
    DAT_140e620dc = 0x200;
    DAT_140e620e0 = 0x200;
    _DAT_140e620e4 = 1;
    _DAT_140e620d0 = 1;
    FUN_1402e4030(&DAT_140e620d0);
    DAT_140e620ff = 0;
    _DAT_140e620e8 = FUN_1402e6910(&DAT_140e620d0,0,1);
    if (_DAT_140e620e8 != 0) {
      FUN_1402e5a30(&DAT_140e62158,_DAT_140e620e8);
    }
    lVar16 = DAT_140e62170;
    iVar8 = (uint)DAT_140e620fc * DAT_140e620e0 * DAT_140e620dc;
    if (0 < iVar8) {
      lVar15 = 0;
      do {
        uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
        *(char *)(lVar16 + lVar15) = (char)((ulonglong)uVar19 / 0xff) + (char)uVar19;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar8);
    }
    FUN_1402fa550(param_1,&DAT_140e620d0);
    FUN_1402e58f0(&DAT_140e62158);
    _DAT_140e620e8 = 0;
    DAT_140e6218c = 0x40;
    DAT_140e62190 = 0x40;
    _DAT_140e62194 = 1;
    _DAT_140e62180 = 1;
    FUN_1402e4030(&DAT_140e62180);
    DAT_140e621af = 0;
    _DAT_140e62198 = FUN_1402e6910(&DAT_140e62180,0,1);
    if (_DAT_140e62198 != 0) {
      FUN_1402e5a30(&DAT_140e62208,_DAT_140e62198);
    }
    lVar16 = DAT_140e62220;
    iVar8 = (uint)DAT_140e621ac * DAT_140e62190 * DAT_140e6218c;
    if (0 < iVar8) {
      lVar15 = 0;
      do {
        uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
        *(char *)(lVar16 + lVar15) = (char)((ulonglong)uVar19 / 0xff) + (char)uVar19;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar8);
    }
    FUN_1402e6ef0(&DAT_140e62180,9);
    FUN_1402e58f0(&DAT_140e62208);
    _DAT_140e62198 = 0;
    DAT_140e622ec = 0x100;
    DAT_140e622f0 = 0x100;
    _DAT_140e622f4 = 1;
    _DAT_140e622e0 = 4;
    FUN_1402e4030(&DAT_140e622e0);
    DAT_140e6230f = 0;
    _DAT_140e622f8 = FUN_1402e6910(&DAT_140e622e0,0,1);
    if (_DAT_140e622f8 != 0) {
      FUN_1402e5a30(&DAT_140e62368,_DAT_140e622f8);
    }
    lVar16 = DAT_140e62380;
    uVar19 = 0;
    if (DAT_140e622ec != 0) {
      uVar7 = DAT_140e622ec;
      uVar25 = DAT_140e622f0;
      do {
        uVar27 = 0;
        if (uVar25 != 0) {
          do {
            uVar25 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f
            ;
            uVar26 = uVar25 * 0x19660d + 0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar26;
            lVar15 = (longlong)(int)((uVar27 * uVar7 + uVar19) * 4);
            cVar6 = (char)(uVar25 / 0xff) + (char)uVar25;
            *(char *)(lVar15 + lVar16) = cVar6;
            cVar24 = (char)uVar26 + (char)(uVar26 / 0xff);
            *(char *)(lVar15 + 2 + lVar16) = cVar24;
            lVar15 = (longlong)
                     (int)(((uVar19 + 0x25) % DAT_140e622ec +
                           ((uVar27 + 0x11) % DAT_140e622f0) * DAT_140e622ec) * 4);
            *(char *)(lVar15 + 1 + lVar16) = cVar6;
            *(char *)(lVar15 + 3 + lVar16) = cVar24;
            uVar27 = uVar27 + 1;
            uVar7 = DAT_140e622ec;
            uVar25 = DAT_140e622f0;
          } while (uVar27 < DAT_140e622f0);
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar7);
    }
    FUN_1402e6ef0(&DAT_140e622e0,0x89);
    FUN_1402e58f0(&DAT_140e62368);
    _DAT_140e622f8 = 0;
    DAT_140e6239c = 0x10;
    DAT_140e623a0 = 0x10;
    _DAT_140e623a4 = 1;
    _DAT_140e62390 = 4;
    FUN_1402e4030(&DAT_140e62390);
    DAT_140e623bf = 0;
    _DAT_140e623a8 = FUN_1402e6910(&DAT_140e62390,0,1);
    if (_DAT_140e623a8 != 0) {
      FUN_1402e5a30(&DAT_140e62418,_DAT_140e623a8);
    }
    lVar16 = DAT_140e62430;
    uVar19 = 0;
    if (DAT_140e6239c != 0) {
      uVar7 = DAT_140e6239c;
      uVar25 = DAT_140e623a0;
      do {
        uVar27 = 0;
        if (uVar25 != 0) {
          do {
            uVar25 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f
            ;
            uVar26 = uVar25 * 0x19660d + 0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar26;
            lVar15 = (longlong)(int)((uVar27 * uVar7 + uVar19) * 4);
            cVar6 = (char)(uVar25 / 0xff) + (char)uVar25;
            *(char *)(lVar15 + lVar16) = cVar6;
            cVar24 = (char)uVar26 + (char)(uVar26 / 0xff);
            *(char *)(lVar15 + 2 + lVar16) = cVar24;
            lVar15 = (longlong)
                     (int)(((uVar19 + 0xb) % DAT_140e6239c +
                           ((uVar27 + 5) % DAT_140e623a0) * DAT_140e6239c) * 4);
            *(char *)(lVar15 + 1 + lVar16) = cVar6;
            *(char *)(lVar15 + 3 + lVar16) = cVar24;
            uVar27 = uVar27 + 1;
            uVar7 = DAT_140e6239c;
            uVar25 = DAT_140e623a0;
          } while (uVar27 < DAT_140e623a0);
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar7);
    }
    FUN_1402e6ef0(&DAT_140e62390,0x89);
    FUN_1402e58f0(&DAT_140e62418);
    _DAT_140e623a8 = 0;
    DAT_140e6244c = 0x40;
    DAT_140e62450 = 0x40;
    DAT_140e62454 = 0x40;
    _DAT_140e62440 = 4;
    FUN_1402e4030(&DAT_140e62440);
    DAT_140e6246f = 0;
    _DAT_140e62458 = FUN_1402e6910(&DAT_140e62440,0,1);
    if (_DAT_140e62458 != 0) {
      FUN_1402e5a30(&DAT_140e624c8,_DAT_140e62458);
    }
    lVar16 = DAT_140e624e0;
    iVar8 = (uint)DAT_140e6246c * DAT_140e62454 * DAT_140e62450 * DAT_140e6244c;
    if (0 < iVar8) {
      lVar15 = 0;
      do {
        uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
        *(char *)(lVar16 + lVar15) = (char)((ulonglong)uVar19 / 0xff) + (char)uVar19;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar8);
    }
    FUN_1402e3b50(&DAT_140e62440,0x49);
    FUN_1402e58f0(&DAT_140e624c8);
    _DAT_140e62458 = 0;
    DAT_140e624fc = 0x40;
    DAT_140e62500 = 0x40;
    DAT_140e62504 = 0x40;
    _DAT_140e624f0 = 4;
    FUN_1402e4030(&DAT_140e624f0);
    DAT_140e6251f = 0;
    _DAT_140e62508 = FUN_1402e6910(&DAT_140e624f0,0,1);
    if (_DAT_140e62508 != 0) {
      FUN_1402e5a30(&DAT_140e62578,_DAT_140e62508);
    }
    lVar16 = DAT_140e62590;
    iVar8 = (uint)DAT_140e6251c * DAT_140e62504 * DAT_140e62500 * DAT_140e624fc;
    if (0 < iVar8) {
      lVar15 = 0;
      do {
        uVar19 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar19;
        *(char *)(lVar15 + lVar16) = (char)((ulonglong)uVar19 / 0xff) + (char)uVar19;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar8);
    }
    FUN_1402e3b50(&DAT_140e624f0,9);
    FUN_1402e58f0(&DAT_140e62578);
    _DAT_140e62508 = 0;
    DAT_140e625ac = 0x100;
    DAT_140e625b0 = 0x100;
    _DAT_140e625b4 = 1;
    _DAT_140e625a0 = 4;
    FUN_1402e4030(&DAT_140e625a0);
    DAT_140e625cf = 0;
    _DAT_140e625b8 = FUN_1402e6910(&DAT_140e625a0,0,1);
    if (_DAT_140e625b8 != 0) {
      FUN_1402e5a30(&DAT_140e62628,_DAT_140e625b8);
    }
    lVar16 = DAT_140e62640;
    uVar19 = 0;
    pbVar17 = &DAT_14069b2c0;
    if (DAT_140e625ac != 0) {
      lVar15 = 0;
      uVar7 = DAT_140e625ac;
      uVar25 = DAT_140e625b0;
      do {
        uVar27 = 0;
        if (uVar25 != 0) {
          do {
            uVar7 = uVar27 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            bVar23 = (&DAT_14069b2c0)[(int)uVar7];
            uVar27 = uVar27 + 1;
            uVar7 = uVar27 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            bVar3 = (&DAT_14069b2c0)[(int)uVar7];
            uVar7 = bVar23 + uVar19 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            *(undefined1 *)(lVar16 + lVar15) = (&DAT_14069b2c0)[(int)uVar7];
            uVar7 = bVar23 + uVar19 + 1 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            *(undefined1 *)(lVar15 + 1 + lVar16) = (&DAT_14069b2c0)[(int)uVar7];
            uVar7 = bVar3 + uVar19 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            *(undefined1 *)(lVar15 + 2 + lVar16) = (&DAT_14069b2c0)[(int)uVar7];
            uVar7 = bVar3 + uVar19 + 1 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            *(undefined1 *)(lVar15 + 3 + lVar16) = (&DAT_14069b2c0)[(int)uVar7];
            lVar15 = lVar15 + 4;
          } while (uVar27 < DAT_140e625b0);
          uVar7 = DAT_140e625ac;
          uVar25 = DAT_140e625b0;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar7);
    }
    FUN_1402e6ef0(&DAT_140e625a0,0x49);
    FUN_1402e58f0(&DAT_140e62628);
    _DAT_140e625b8 = 0;
    DAT_140e6265c = 0x100;
    _DAT_140e62660 = 1;
    _DAT_140e62664 = 1;
    uVar20 = 0xf;
    _DAT_140e62650 = 0xf;
    FUN_1402e4030(&DAT_140e62650);
    DAT_140e6267f = 0;
    _DAT_140e62668 = FUN_1402e6910(&DAT_140e62650,0,1);
    if (_DAT_140e62668 != 0) {
      FUN_1402e5a30(&DAT_140e626d8,_DAT_140e62668);
    }
    lVar16 = DAT_140e626f0;
    uVar19 = 0;
    if (DAT_140e6265c != 0) {
      lVar15 = 0;
      do {
        uVar11 = (ulonglong)(*pbVar17 & 0xf);
        *(undefined4 *)(lVar16 + lVar15 * 4) = (&DAT_1407fc070)[uVar11 * 3];
        *(undefined4 *)(lVar16 + 4 + lVar15 * 4) = (&DAT_1407fc074)[uVar11 * 3];
        *(undefined4 *)(lVar16 + 8 + lVar15 * 4) = (&DAT_1407fc078)[uVar11 * 3];
        lVar15 = lVar15 + 3;
        uVar19 = uVar19 + 1;
        pbVar17 = pbVar17 + 1;
      } while (uVar19 < DAT_140e6265c);
    }
    FUN_1402e4ab0(&DAT_140e62650,0x49);
    FUN_1402e58f0(&DAT_140e626d8);
    lVar16 = DAT_140d94c48;
    _DAT_140e62668 = 0;
    if (0x7fffffffffffffffU - DAT_140d94c48 < 7) {
LAB_1402f320a:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar10 = &DAT_140d94c38;
    if (0xf < DAT_140d94c50) {
      puVar10 = DAT_140d94c38;
    }
    local_c0 = (char *****)0x0;
    pcStack_b8 = (char *)0x0;
    uVar11 = DAT_140d94c48 + 7;
    uVar18 = 0xf;
    pppppcVar12 = (char *****)&local_c0;
    if (0xf < uVar11) {
      uVar18 = uVar11 | 0xf;
      if (uVar18 < 0x8000000000000000) {
        if (uVar18 < 0x16) {
          uVar18 = 0x16;
        }
      }
      else {
        uVar18 = 0x7fffffffffffffff;
      }
      pppppcVar12 = (char *****)FUN_14001ae20(uVar18 + 1);
      local_c0 = pppppcVar12;
    }
    local_b0 = uVar11;
    uStack_a8 = uVar18;
    FUN_1405f3b80(pppppcVar12,puVar10,lVar16);
    builtin_strncpy((char *)((longlong)pppppcVar12 + lVar16),"note",4);
    pcVar2 = (char *)((longlong)pppppcVar12 + lVar16 + 4);
    pcVar2[0] = 'x';
    pcVar2[1] = '.';
    *(char *)((longlong)pppppcVar12 + lVar16 + 6) = '*';
    *(char *)((longlong)pppppcVar12 + uVar11) = '\0';
    FUN_1402e8f80(0x2a2e7865746f6e,&DAT_140e62d30);
    if (0xf < uStack_a8) {
      if ((0xfff < uStack_a8 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00();
    }
    lVar16 = DAT_140d94c48;
    if (0x7fffffffffffffffU - DAT_140d94c48 < 0x12) goto LAB_1402f320a;
    puVar10 = &DAT_140d94c38;
    if (0xf < DAT_140d94c50) {
      puVar10 = DAT_140d94c38;
    }
    local_c0 = (char *****)0x0;
    pcStack_b8 = (char *)0x0;
    uVar11 = DAT_140d94c48 + 0x12;
    uVar18 = 0xf;
    pppppcVar12 = (char *****)&local_c0;
    if (0xf < uVar11) {
      uVar18 = uVar11 | 0xf;
      if (uVar18 < 0x8000000000000000) {
        if (uVar18 < 0x16) {
          uVar18 = 0x16;
        }
      }
      else {
        uVar18 = 0x7fffffffffffffff;
      }
      pppppcVar12 = (char *****)FUN_14001ae20(uVar18 + 1);
      local_c0 = pppppcVar12;
    }
    local_b0 = uVar11;
    uStack_a8 = uVar18;
    FUN_1405f3b80(pppppcVar12,puVar10,lVar16);
    builtin_strncpy((char *)((longlong)pppppcVar12 + lVar16),"stbn_scalar_3d.d",0x10);
    pcVar2 = (char *)((longlong)pppppcVar12 + lVar16 + 0x10);
    pcVar2[0] = 'd';
    pcVar2[1] = 's';
    *(char *)((longlong)pppppcVar12 + uVar11) = '\0';
    FUN_1402e8f80();
    if (0xf < uStack_a8) {
      if ((0xfff < uStack_a8 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))))
      goto LAB_1402f31f5;
      thunk_FUN_14014aa00();
    }
    lVar16 = DAT_140d94c48;
    if (DAT_14082c21d != '\0') {
      if (0x7fffffffffffffffU - DAT_140d94c48 < 0xe) goto LAB_1402f320a;
      puVar10 = &DAT_140d94c38;
      if (0xf < DAT_140d94c50) {
        puVar10 = DAT_140d94c38;
      }
      local_c0 = (char *****)0x0;
      pcStack_b8 = (char *)0x0;
      uVar11 = DAT_140d94c48 + 0xe;
      pppppcVar12 = (char *****)&local_c0;
      if (0xf < uVar11) {
        uVar20 = uVar11 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        pppppcVar12 = (char *****)FUN_14001ae20(uVar20 + 1);
        local_c0 = pppppcVar12;
      }
      local_b0 = uVar11;
      uStack_a8 = uVar20;
      FUN_1405f3b80(pppppcVar12,puVar10,lVar16);
      builtin_strncpy((char *)((longlong)pppppcVar12 + lVar16),"ibl_brdf",8);
      builtin_strncpy((char *)((longlong)pppppcVar12 + lVar16 + 8),"_lut",4);
      pcVar2 = (char *)((longlong)pppppcVar12 + lVar16 + 0xc);
      pcVar2[0] = '.';
      pcVar2[1] = '*';
      *(char *)((longlong)pppppcVar12 + uVar11) = '\0';
      FUN_1402e8f80(0x666472625f6c6269,&DAT_140e62de0);
      if (0xf < uStack_a8) {
        if ((0xfff < uStack_a8 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
LAB_1402f31f5:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}



/* 1402f3220  FUN_1402f3220  size=628 */

/* [analysis] engine; 628 bytes, 147 instrs, 11 branches; callers: 1, callees: 2 */

undefined8 FUN_1402f3220(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_141a07504;
    uVar7 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar7 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 0x1450) = uVar7;
    uVar12 = (ulonglong)DAT_141a07504;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar12;
    uVar8 = SUB168(ZEXT816(0x2c) * auVar2,0);
    if (SUB168(ZEXT816(0x2c) * auVar2,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar9 = -1;
    }
    puVar10 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    puVar11 = (ulonglong *)0x0;
    if (puVar10 == (ulonglong *)0x0) {
      puVar10 = (ulonglong *)0x0;
    }
    else {
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
      _eh_vector_constructor_iterator_
                (puVar10,0x2c,uVar12,(_func_void_void_ptr *)&LAB_140049b90,FUN_140049bb0);
    }
    *(ulonglong **)(param_1 + 0x1460) = puVar10;
    uVar12 = (ulonglong)DAT_141a07504;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar12;
    uVar8 = SUB168(ZEXT816(0x108) * auVar3,0);
    if (SUB168(ZEXT816(0x108) * auVar3,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar9 = -1;
    }
    puVar10 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    if (puVar10 == (ulonglong *)0x0) {
      puVar10 = (ulonglong *)0x0;
    }
    else {
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
      _eh_vector_constructor_iterator_(puVar10,0x108,uVar12,FUN_1402d31c0,FUN_1402d3150);
    }
    *(ulonglong **)(param_1 + 0x630) = puVar10;
    uVar12 = (ulonglong)DAT_141a07504;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar12;
    uVar8 = SUB168(ZEXT816(0x108) * auVar4,0);
    if (SUB168(ZEXT816(0x108) * auVar4,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar9 = -1;
    }
    puVar10 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    if (puVar10 == (ulonglong *)0x0) {
      puVar10 = (ulonglong *)0x0;
    }
    else {
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
      _eh_vector_constructor_iterator_(puVar10,0x108,uVar12,FUN_1402d31c0,FUN_1402d3150);
    }
    *(ulonglong **)(param_1 + 0x638) = puVar10;
    uVar12 = (ulonglong)DAT_141a07504;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar12;
    uVar8 = SUB168(ZEXT816(0x108) * auVar5,0);
    if (SUB168(ZEXT816(0x108) * auVar5,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar9 = -1;
    }
    puVar10 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    if (puVar10 == (ulonglong *)0x0) {
      puVar10 = (ulonglong *)0x0;
    }
    else {
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
      _eh_vector_constructor_iterator_(puVar10,0x108,uVar12,FUN_1402d31c0,FUN_1402d3150);
    }
    *(ulonglong **)(param_1 + 0xa60) = puVar10;
    uVar12 = (ulonglong)DAT_141a07504;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    uVar8 = SUB168(ZEXT816(0x108) * auVar6,0);
    if (SUB168(ZEXT816(0x108) * auVar6,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar9 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar9 = -1;
    }
    puVar10 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    if (puVar10 != (ulonglong *)0x0) {
      *puVar10 = uVar12;
      puVar11 = puVar10 + 1;
      _eh_vector_constructor_iterator_(puVar11,0x108,uVar12,FUN_1402d31c0,FUN_1402d3150);
    }
    *(ulonglong **)(param_1 + 0xa68) = puVar11;
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}



/* 1402f34a0  FUN_1402f34a0  size=354 */

/* [analysis] engine; 354 bytes, 66 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_1402f34a0(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0x142c);
  *(undefined8 *)(param_1 + 0x13bc) = 0;
  FUN_14001b7b0(param_1 + 0x13e4);
  if (*(longlong *)(param_1 + 0x13d4) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x1384);
  *(undefined8 *)(param_1 + 0x1314) = 0;
  FUN_14001b7b0(param_1 + 0x133c);
  if (*(longlong *)(param_1 + 0x132c) != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x11ac),0xa8,2,FUN_1402e6c90);
  FUN_1402d3150(param_1 + 0x10a0);
  FUN_1402d3150(param_1 + 0xf98);
  FUN_1402d3150(param_1 + 0xe90);
  FUN_1402d3150(param_1 + 0xd88);
  FUN_1402d3150(param_1 + 0xc80);
  FUN_1402d3150(param_1 + 0xb78);
  FUN_1402d3150(param_1 + 0xa70);
  FUN_1402d3150(param_1 + 0x958);
  FUN_1402d3150(param_1 + 0x850);
  FUN_1402d3150(param_1 + 0x748);
  FUN_1402d3150(param_1 + 0x640);
  FUN_1402d3150(param_1 + 0x528);
  FUN_1402d3150(param_1 + 0x420);
  FUN_1402d3150(param_1 + 0x318);
  FUN_1402d3150(param_1 + 0x210);
  FUN_1402d3150(param_1 + 0x108);
  FUN_1402d3150(param_1);
  return;
}



/* 1402f3610  FUN_1402f3610  size=418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 418 bytes, 87 instrs, 0 branches; callers: 1, callees: 3 */

undefined * FUN_1402f3610(void)

{
  FUN_1402d31c0(&DAT_140e60b40);
  FUN_1402d31c0(&DAT_140e60c48);
  FUN_1402d31c0(&DAT_140e60d50);
  FUN_1402d31c0(&DAT_140e60e58);
  FUN_1402d31c0(&DAT_140e60f60);
  FUN_1402d31c0(&DAT_140e61068);
  FUN_1402d31c0(&DAT_140e61180);
  FUN_1402d31c0(&DAT_140e61288);
  FUN_1402d31c0(&DAT_140e61390);
  FUN_1402d31c0(&DAT_140e61498);
  FUN_1402d31c0(&DAT_140e615b0);
  FUN_1402d31c0(&DAT_140e616b8);
  FUN_1402d31c0(&DAT_140e617c0);
  FUN_1402d31c0(&DAT_140e618c8);
  FUN_1402d31c0(&DAT_140e619d0);
  FUN_1402d31c0(&DAT_140e61ad8);
  FUN_1402d31c0(&DAT_140e61be0);
  _eh_vector_constructor_iterator_(&DAT_140e61cec,0xa8,2,FUN_1402e6ce0,FUN_1402e6c90);
  FUN_1402e6ce0(&DAT_140e61e3c);
  FUN_1402e6ce0();
  DAT_140e61fe0 = 0;
  _DAT_140e62019 = 0x1000000;
  DAT_140e62018 = 0;
  DAT_140e6201d = 0;
  _DAT_140e61fe8 = 0x100;
  _DAT_140e61fec = 0x100;
  _DAT_140e61ff0 = 2;
  _DAT_140e61ff4 = 2;
  DAT_140e61fc8 = 0;
  _DAT_140e61fa8 = 0;
  _DAT_140e61fb0 = 0;
  _DAT_140e61fb8 = 0;
  _DAT_140e61fc0 = 0;
  return &DAT_140e60b40;
}



/* 1402f37c0  FUN_1402f37c0  size=26385 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 26385 bytes, 5515 instrs, 1258 branches; api: FUN_1405eb800, FUN_1405eb2b0;
   callers: 2, callees: 21 */

void FUN_1402f37c0(float *param_1,int param_2,undefined8 *param_3,char param_4)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  float *pfVar8;
  int iVar9;
  undefined8 *puVar10;
  longlong lVar11;
  float *pfVar12;
  char *pcVar13;
  undefined8 *puVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  double dVar23;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 extraout_XMM0_Qb_03;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 extraout_XMM0_Qb_04;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [12];
  undefined1 auVar40 [12];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float local_res10;
  float local_304;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2dc;
  float local_2d0;
  float local_2cc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  undefined4 local_2a8;
  undefined1 local_2a4 [12];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 uStack_270;
  int iStack_26c;
  undefined8 local_268 [4];
  float fStack_244;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float local_1dc;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c0;
  float local_1b4;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_164;
  float local_160;
  float local_154;
  float local_128;
  
  lVar16 = (longlong)param_2 * 0x37a0 + param_3[0x1c];
  if (*(int *)(lVar16 + 0x20) < 3) {
    return;
  }
  lVar11 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar11 + 0x24) = *(undefined4 *)(lVar16 + 0x48);
  *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)(lVar16 + 0x4c);
  local_2ec = param_1[0x3d];
  local_304 = 1.0;
  local_2f4 = 30.0;
  if (local_2ec == -1e+38) {
    fVar18 = (float)FUN_1405ec030();
    if (*(int *)(lVar16 + 0x3c) == 0) {
      fVar19 = *(float *)(lVar16 + 0x1110) / 0.015;
    }
    else {
      fVar19 = *(float *)(lVar16 + 0x1110) / _DAT_14075f7c8;
    }
    auVar26._0_8_ = FUN_1405ec030(fVar19);
    auVar26._8_8_ = extraout_XMM0_Qb;
    auVar27._4_12_ = auVar26._4_12_;
    auVar27._0_4_ = (float)auVar26._0_8_ / fVar18;
    fVar18 = (float)FUN_1405e9fe0(auVar27._0_8_);
    if (1.0 <= fVar18) {
      auVar39 = ZEXT812(0x41f00000);
      if (fVar18 <= auVar39._0_4_) {
        auVar39._4_8_ = auVar39._4_8_;
        auVar39._0_4_ = fVar18;
      }
      local_2ec = auVar39._0_4_;
    }
    else {
      local_2ec = 1.0;
    }
  }
  if (param_1[0x59] == -1e+38) {
    param_1[0x59] = (float)(1 << (*(char *)(lVar16 + 0x119d) + 2U & 0x1f)) * _DAT_14075f7cc;
  }
  iVar9 = 5;
  fVar44 = 12.0;
  fVar18 = 100.0;
  fVar19 = 0.35;
  if (((*(float *)(lVar16 + 0x11e0) == 1.0) && (*(float *)(lVar16 + 0x11e4) == 1.0)) &&
     (*(float *)(lVar16 + 0x11e8) == 1.0)) {
    iVar2 = *(int *)(lVar16 + 0x3c);
    if (((iVar2 == 0) || (iVar2 == 1)) || ((iVar2 == 2 || (iVar2 == 3)))) {
      fVar20 = (float)FUN_140444850();
      fVar42 = (fVar20 + 15.0) / 360.0;
      fVar20 = (float)FUN_140444850();
      fVar41 = (fVar20 + 10.0) / 100.0;
      fVar20 = (float)FUN_140444850();
      fVar20 = (fVar20 + 40.0) / 100.0;
    }
    else {
      if (iVar2 != 4) goto LAB_1402f3c32;
      fVar20 = (float)FUN_140444850();
      fVar42 = (fVar20 + 12.0) / 360.0;
      fVar20 = (float)FUN_140444850();
      fVar41 = (fVar20 + 10.0) / 100.0;
      fVar20 = (float)FUN_140444850();
      fVar20 = (fVar20 + 40.0) / 100.0;
      if (*(float *)(lVar16 + 0x1250) <= 100.0 && *(float *)(lVar16 + 0x1250) != 100.0) {
        fVar19 = 0.6;
      }
    }
    fVar21 = (float)FUN_140444850();
    if (fVar19 <= fVar21) {
      fVar41 = fVar41 * 0.05;
    }
    local_2b8 = fVar42;
    local_2b4 = fVar41;
    local_2b0 = fVar20;
    puVar10 = (undefined8 *)FUN_140442b00(local_2a4,&local_2b8);
    *(undefined8 *)(lVar16 + 0x11e0) = *puVar10;
    *(undefined4 *)(lVar16 + 0x11e8) = *(undefined4 *)(puVar10 + 1);
  }
LAB_1402f3c32:
  if (param_1[0x5a] == -1e+38) {
    fVar19 = (float)FUN_140444850();
    param_1[0x5a] = fVar19;
  }
  if (((param_4 == '\0') || (*(int *)(lVar16 + 0x1d0) == -1)) && (*(int *)(lVar16 + 0x3c) < 9)) {
    local_298 = *param_3;
    uStack_290 = param_3[1];
    local_288 = param_3[2];
    uStack_280 = param_3[3];
    local_278 = param_3[4];
    _uStack_270 = CONCAT44(param_2,(int)param_3[5]);
    FUN_140160c00(&DAT_14080b7c0);
  }
  FUN_1402f9f30(param_1,*(undefined2 *)(lVar16 + 0x11be));
  if (param_4 == '\0') {
    return;
  }
  local_res10 = 0.0;
  fVar19 = 2.0;
  if (((*param_1 == 0.0) && (param_1[1] == 0.0)) && (param_1[2] == 0.0)) {
    fVar20 = (float)FUN_140444850();
    *param_1 = fVar20 - 1.0;
    fVar20 = (float)FUN_140444850();
    param_1[1] = fVar20 - 1.0;
    fVar20 = (float)FUN_140444850();
    param_1[2] = fVar20 - 1.0;
  }
  local_2a8 = 0x3f8ccccd;
  if (*(int *)(lVar16 + 0x20) == 3) {
    uVar15 = *(uint *)(lVar16 + 0x1620) & 0x7800;
    if ((uVar15 < 0x2801) || (uVar15 == 0x4800)) {
      bVar3 = true;
      FUN_1404d7840(lVar16);
      fVar20 = 1.0;
    }
    else {
      bVar3 = false;
      FUN_1404d7840(lVar16);
      fVar41 = (*(float *)(lVar16 + 0x1248) - 1500.0) / 2500.0;
      if (0.0 <= fVar41) {
        fVar20 = 1.0;
        if (fVar41 <= 1.0) {
          fVar20 = fVar41;
        }
      }
      else {
        fVar20 = 0.0;
      }
    }
    fVar21 = (float)FUN_1404d7840(lVar16);
    fVar41 = *(float *)(lVar16 + 0x1248);
    fVar42 = *(float *)(lVar16 + 0x11f8);
    if (fVar41 < 0.0) {
      fVar22 = (float)FUN_1405eeca0();
    }
    else {
      fVar22 = SQRT(fVar41);
    }
    fVar22 = ((fVar42 / ((fVar21 / 6371.0) * (fVar21 / 6371.0))) * 4.0) / fVar22;
    fVar42 = 5e-05;
    if (5e-05 <= fVar22) {
      fVar42 = fVar22;
    }
    if (!bVar3) {
      fVar42 = (float)FUN_1404d7840(lVar16);
      if (30000.0 <= fVar41) {
        fVar41 = 30000.0;
      }
      if (fVar41 / 6000.0 < 0.0) {
        fVar41 = (float)FUN_1405eeca0();
      }
      else {
        fVar41 = SQRT(fVar41 / 6000.0);
      }
      fVar42 = (*(float *)(lVar16 + 0x11f8) / ((fVar42 / 6371.0) * (fVar42 / 6371.0))) / 28.0;
      if (fVar42 < 0.0) {
        fVar42 = (float)FUN_1405eeca0();
      }
      else {
        fVar42 = SQRT(fVar42);
      }
      fVar42 = (fVar41 * fVar20 * fVar20) / fVar42;
    }
    if (param_1[0x27] == -1e+38) {
      fVar41 = (float)FUN_140443fd0();
      param_1[0x27] = fVar41 * fVar42;
    }
    if (param_1[0x26] == -1e+38) {
      if (bVar3) {
        fVar41 = 7.5e-05 / fVar42;
        if (1.0 <= fVar41) {
          fVar41 = 1.0;
        }
      }
      else {
        fVar41 = 0.03;
      }
      param_1[0x26] = fVar41;
    }
    fVar41 = param_1[0x23];
    if (fVar41 == -1e+38) {
      if (bVar3) {
        fVar41 = 0.00025 / fVar42;
        if (5.0 <= 0.00025 / fVar42) {
          fVar41 = 5.0;
        }
        param_1[0x23] = fVar41;
      }
      else {
        if (fVar20 < 0.0) {
          fVar41 = (float)FUN_1405eeca0();
        }
        else {
          fVar41 = SQRT(fVar20);
        }
        auVar24 = ZEXT812(0x3dcccccd);
        if (auVar24._0_4_ <= fVar41) {
          auVar24._4_8_ = auVar24._4_8_;
          auVar24._0_4_ = fVar41;
        }
        fVar41 = 0.5 / auVar24._0_4_;
        param_1[0x23] = fVar41;
      }
    }
    fVar21 = 5.0;
    if (param_1[0x34] == -1e+38) {
      if (!bVar3) {
        fVar41 = (float)FUN_140443fd0();
      }
      param_1[0x34] = fVar41;
    }
    if (param_1[0x39] == -1e+38) {
      if (bVar3) {
        fVar21 = 15.0;
      }
      param_1[0x39] = fVar21;
    }
    if (param_1[0x1c] == -1e+38) {
      fVar42 = fVar42 * 250.0;
      if (0.0 <= fVar42) {
        fVar41 = 1.0;
        if (fVar42 <= 1.0) {
          fVar41 = fVar42;
        }
      }
      else {
        fVar41 = local_res10;
      }
      param_1[0x1c] = fVar41;
    }
    if (param_1[9] == -1e+38) {
      if (bVar3) {
        if (param_1[0x27] < 0.0) {
          fVar41 = (float)FUN_1405eeca0();
          param_1[9] = fVar41 * 0.015;
        }
        else {
          param_1[9] = SQRT(param_1[0x27]) * 0.015;
        }
      }
      else {
        param_1[9] = 0.0;
      }
    }
    if (param_1[8] == -1e+38) {
      fVar41 = local_res10;
      if (bVar3) {
        fVar41 = param_1[0x26];
      }
      param_1[8] = fVar41;
    }
    if (param_1[0x1f] == -1e+38) {
      fVar41 = param_1[0x26];
      if (bVar3) {
        fVar41 = fVar41 * 0.1;
      }
      param_1[0x1f] = fVar41;
    }
    if (bVar3) {
      param_1[0xf] = 0.9;
      param_1[0x19] = 1.1;
    }
    else {
      param_1[0xf] = 0.95;
      param_1[0x19] = 1.05;
      if (uVar15 != 0x5800) {
        if ((float)((*(uint *)(lVar16 + 0x1620) >> 7 & 0xf) * 100 +
                   (*(uint *)(lVar16 + 0x1620) & 0x7f)) / 420.0 < 0.0) {
          FUN_1405eeca0();
        }
        auVar25 = ZEXT812(0x3e4ccccd);
        if (auVar25._0_4_ <= fVar20) {
          auVar25._4_8_ = auVar25._4_8_;
          auVar25._0_4_ = fVar20;
        }
        if (param_1[0x1e] == -1e+38) {
          fVar20 = (float)FUN_140443fd0();
          dVar23 = (double)FUN_1405ec200();
          param_1[0x1e] = (float)((double)fVar20 * dVar23 * (double)auVar25._0_4_ * 4.0);
        }
        if (param_1[0x1d] == -1e+38) {
          fVar20 = (float)FUN_140443fd0();
          dVar23 = (double)FUN_1405ec200();
          param_1[0x1d] = (float)((double)fVar20 * dVar23 * (double)auVar25._0_4_);
        }
        if (param_1[0x20] == -1e+38) {
          fVar20 = param_1[0x27];
          if (537.0 <= fVar20) {
            fVar20 = 537.0;
          }
          param_1[0x20] = fVar20;
        }
        fVar20 = (*(float *)(lVar16 + 0x1248) - 2700.0) / 300.0;
        if (0.0 <= fVar20) {
          fVar41 = 1.0;
          if (fVar20 <= 1.0) {
            fVar41 = fVar20;
          }
        }
        else {
          fVar41 = local_res10;
        }
        if (param_1[0xb] == -1e+38) {
          fVar20 = (float)FUN_140444850();
          fVar20 = fVar20 + 0.3;
          if (0.0 <= fVar41) {
            if (fVar41 <= 1.0) {
              fVar20 = (fVar20 - 1.0) * fVar41 + 1.0;
            }
          }
          else {
            fVar20 = 1.0;
          }
          param_1[0xb] = fVar20;
        }
        if (param_1[0xc] == -1e+38) {
          fVar20 = (float)FUN_140444850();
          param_1[0xc] = (fVar20 + 0.05) * fVar41;
        }
        goto LAB_1402f4456;
      }
    }
    if (param_1[0x1e] == -1e+38) {
      param_1[0x1e] = 0.0;
    }
    if (param_1[0x1d] == -1e+38) {
      param_1[0x1d] = 0.0;
    }
    if (param_1[0x20] == -1e+38) {
      param_1[0x20] = 0.0;
    }
  }
LAB_1402f4456:
  if (((*(int *)(lVar16 + 0x20) < 4) || (9 < *(int *)(lVar16 + 0x20))) &&
     (*(int *)(lVar16 + 0x3c) != 8)) {
    return;
  }
  fVar41 = (*(float *)(lVar16 + 0x1250) - 400.0) / 100.0;
  auVar28._0_8_ = (double)FUN_140515e50(param_3,lVar16,&DAT_140855480);
  auVar28._8_8_ = extraout_XMM0_Qb_00;
  auVar29._4_12_ = auVar28._4_12_;
  auVar29._0_4_ = (float)auVar28._0_8_;
  fVar20 = (float)FUN_1405ee1b0(auVar29._0_8_);
  if (0.0 <= fVar20) {
    fVar42 = 1.0;
    if (fVar20 <= 1.0) {
      fVar42 = fVar20;
    }
  }
  else {
    fVar42 = local_res10;
  }
  iVar2 = *(int *)(lVar16 + 0x3c);
  if (4 < iVar2) {
    fVar18 = param_1[0xf];
    if (param_1[0xf] == -1e+38) {
      param_1[0xf] = fVar42;
      fVar18 = fVar42;
    }
    if (param_1[0x19] == -1e+38) {
      fVar18 = fVar18 + 0.9;
      if (0.0 <= fVar18) {
        fVar20 = 1.0;
        if (fVar18 <= 1.0) {
          fVar20 = fVar18;
        }
      }
      else {
        fVar20 = local_res10;
      }
      param_1[0x19] = fVar20;
    }
    iVar2 = *(int *)(lVar16 + 0x3c);
    if ((iVar2 == 8) || (0.0 <= fVar41)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((100.0 < *(float *)(lVar16 + 0x1248)) ||
       (fVar18 = (float)FUN_140444850(), DAT_14075f854 <= fVar18)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (*(int *)(lVar16 + 0x38) == 1) {
      fVar18 = param_1[0x4b];
      if (fVar18 == -1e+38) {
        fVar18 = (float)FUN_140444850();
        fVar18 = fVar18 + 1.0;
        param_1[0x4b] = fVar18;
      }
      if (param_1[0x4d] == -1e+38) {
        param_1[0x4d] = 3.5 / fVar18;
      }
      if (param_1[0x51] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x51] = fVar18 * 2.5132742;
      }
      if (param_1[0x52] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x52] = fVar18 * 0.8;
      }
      if (param_1[0x53] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x53] = fVar18 * 0.36;
      }
      if (param_1[0x54] == -1e+38) {
        iVar9 = FUN_140443910(3);
        param_1[0x54] = (float)(iVar9 + 2);
      }
      if (param_1[0x4e] == -1e+38) {
        fVar18 = *(float *)(lVar16 + 0x1110) / 6378.14;
        if (0.5 <= fVar18) {
          if (fVar18 <= 2.0) {
            fVar19 = fVar18;
          }
        }
        else {
          fVar19 = 0.5;
        }
        fVar18 = (float)FUN_140443fd0();
        param_1[0x4e] = fVar18 * 0.1 * (fVar19 * 0.25 + 0.75);
      }
      if (param_1[0x4f] == -1e+38) {
        param_1[0x4f] = 10.0;
      }
    }
    else {
      if (param_1[0x4e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x4e] = fVar18;
        if (bVar3) {
          param_1[0x4e] = fVar18 + fVar18;
        }
      }
      if (param_1[0x4f] == -1e+38) {
        if (bVar6) {
          fVar44 = 5.0;
        }
        param_1[0x4f] = fVar44;
      }
      if ((*(byte *)(lVar16 + 0x165c) & 6) == 0) {
        if (param_1[0x4b] == -1e+38) {
          fVar19 = (float)FUN_140443fd0();
          param_1[0x4b] = fVar19;
          fVar44 = *(float *)(lVar16 + 0x1110) * 2.55e-05;
          fVar18 = 0.2;
          if ((0.2 <= fVar44) && (fVar18 = 1.5, fVar44 <= 1.5)) {
            fVar18 = fVar44;
          }
          param_1[0x4b] = fVar19 * fVar18;
        }
        if (param_1[0x4d] == -1e+38) {
          fVar18 = (float)FUN_140443fd0();
          param_1[0x4d] = fVar18;
          if (bVar3) {
            param_1[0x4d] = fVar18 * 0.5;
          }
        }
        if (param_1[0x54] == -1e+38) {
          if (bVar3) {
            iVar9 = (int)(5.0 - fVar41);
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            else if (5 < iVar9) {
              iVar9 = 5;
            }
          }
          else if ((iVar2 == 5) || (bVar6)) {
            iVar9 = FUN_140443910(2);
          }
          param_1[0x54] = (float)iVar9;
        }
      }
      else {
        if (param_1[0x4b] == -1e+38) {
          param_1[0x4b] = 1.0;
        }
        if (param_1[0x4d] == -1e+38) {
          param_1[0x4d] = 3.5;
        }
        if (param_1[0x54] == -1e+38) {
          param_1[0x54] = 0.0;
        }
      }
      if (param_1[0x51] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x51] = fVar18 * 6.2831855;
      }
      if (param_1[0x52] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x52] = fVar18 * 0.8;
        if (bVar3) {
          param_1[0x52] = fVar18 * 0.8 * 0.5;
        }
      }
      if (param_1[0x53] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x53] = fVar18;
      }
      if (param_1[0x55] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x55] = fVar18 * 0.5;
      }
      if (param_1[0x56] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x56] = fVar18 * 0.8;
        if (bVar3) {
          param_1[0x56] = fVar18 * 0.8 * 0.5;
        }
      }
      fVar18 = param_1[0x57];
      if (fVar18 == -1e+38) {
        if (0.0 <= fVar42) {
          if (fVar42 <= 0.34) {
            fVar18 = ((fVar42 - 0.0) * 0.14999998) / 0.34 + 0.85;
          }
          else {
            fVar18 = 1.0;
          }
        }
        else {
          fVar18 = 0.85;
        }
        param_1[0x57] = fVar18;
      }
      if (param_1[0x58] == -1e+38) {
        if (bVar3) {
          iVar9 = (int)(5.0 - fVar41);
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          else if (4 < iVar9) {
            iVar9 = 4;
          }
        }
        else if ((iVar2 == 5) || (bVar6)) {
          iVar9 = 0;
        }
        else {
          iVar9 = FUN_140443910(3);
          iVar9 = iVar9 + 2;
          fVar18 = param_1[0x57];
        }
        param_1[0x58] = (float)iVar9;
        if (0.95 <= fVar18) {
          param_1[0x58] = 0.0;
        }
      }
    }
    if (param_1[0x4c] == -1e+38) {
      fVar18 = (float)FUN_140443fd0();
      fVar18 = fVar18 + fVar18;
      param_1[0x4c] = fVar18;
      if (bVar3) {
        fVar18 = fVar18 + fVar18;
      }
      else {
        if (!bVar6) goto LAB_1402f4bca;
        fVar18 = fVar18 * 0.01;
      }
      param_1[0x4c] = fVar18;
    }
LAB_1402f4bca:
    if (param_1[0x50] == -1e+38) {
      if (*(int *)(lVar16 + 0x3c) == 8) {
        param_1[0x50] = 1.0 - param_1[0x1c];
      }
      else {
        if ((*(int *)(lVar16 + 0x28) == 2) || (*(int *)(lVar16 + 0x28) == 6)) {
          if (*(int *)(lVar16 + 0x38) == 1) {
            fVar18 = (float)FUN_140444850();
            fVar18 = fVar18 + 0.2;
          }
          else {
            fVar18 = (float)FUN_140444850();
            fVar18 = fVar18 + 0.05;
          }
        }
        else if (*(int *)(lVar16 + 0x38) == 1) {
          fVar18 = (float)FUN_140444850();
          fVar18 = fVar18 + 0.5;
        }
        else {
          fVar18 = (float)FUN_140444850();
          fVar18 = fVar18 + 0.4;
        }
        param_1[0x50] = fVar18;
      }
    }
    if (param_1[0x1e] <= 0.0 && param_1[0x1e] != 0.0) {
      param_1[0x1e] = 0.0;
    }
    if (param_1[0x3c] <= 0.0 && param_1[0x3c] != 0.0) {
      param_1[0x3c] = 0.0;
    }
    goto LAB_1402f9e68;
  }
  fVar44 = 0.5625;
  if (*(char *)(lVar16 + 0x11b9) == '\0') {
    fVar21 = 0.3125;
    local_2cc = 0.5625;
    fVar41 = 0.5;
    fVar20 = local_res10;
    local_2d0 = 0.25;
  }
  else {
    fVar20 = 0.3125;
    fVar21 = 0.5625;
    local_2d0 = 0.5;
    local_2cc = 0.6875;
    fVar41 = 0.625;
  }
  local_2f0 = 0.0;
  local_2dc = 0.0;
  fVar22 = 0.9375;
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) {
    if ((*(float *)(lVar16 + 0x1828) < 1e-09) || (*(float *)(lVar16 + 0x1828) < 0.2)) {
      local_2f0 = 0.0;
    }
    else {
      local_2f0 = ((1.0 - 258.15 / *(float *)(lVar16 + 0x1834)) * *(float *)(lVar16 + 0x1814)) /
                  *(float *)(lVar16 + 0x1844);
      if (*(float *)(lVar16 + 0x181c) <= local_2f0) {
        local_2f0 = *(float *)(lVar16 + 0x181c);
      }
    }
    fVar22 = *(float *)(lVar16 + 0x1250);
    if (213.0 <= fVar22) {
      if (fVar22 <= 333.0) {
        local_2dc = 1.0 - (fVar22 - 213.0) / 120.0;
      }
      else {
        local_2dc = 0.0;
      }
    }
    else {
      local_2dc = 1.0;
    }
    fVar18 = 353.0;
LAB_1402f4f03:
    if (fVar18 <= fVar22) {
      fVar22 = 0.4375;
    }
    else {
      fVar22 = 0.9375;
    }
  }
  else if (iVar2 == 4) {
    if ((*(float *)(lVar16 + 0x1828) < 1e-09) || (*(float *)(lVar16 + 0x1828) < 0.2)) {
      local_2f0 = 0.0;
    }
    else {
      local_2f0 = ((1.0 - 90.65 / *(float *)(lVar16 + 0x1834)) * *(float *)(lVar16 + 0x1814)) /
                  *(float *)(lVar16 + 0x1844);
      if (*(float *)(lVar16 + 0x181c) <= local_2f0) {
        local_2f0 = *(float *)(lVar16 + 0x181c);
      }
    }
    fVar22 = *(float *)(lVar16 + 0x1250);
    if (50.0 <= fVar22) {
      if (fVar22 <= 90.0) {
        local_2dc = 1.0 - (fVar22 - 50.0) / 40.0;
      }
      else {
        local_2dc = 0.0;
      }
    }
    else {
      local_2dc = 1.0;
    }
    goto LAB_1402f4f03;
  }
  fVar18 = *(float *)(lVar16 + 0x1828);
  if (0.0 < fVar18) {
    fVar43 = *(float *)(lVar16 + 0x1250);
    fVar38 = (float)FUN_1405eb800();
    if (180.0 <= fVar43) {
      fVar38 = fVar38 + fVar38;
    }
    else {
      fVar38 = fVar38 * 6.0;
    }
    fVar43 = fVar43 - 350.0;
    fVar4 = local_res10;
    if (0.0 <= fVar43) {
      fVar4 = fVar43;
    }
    fVar38 = fVar4 * fVar18 * 10.0 + fVar38;
    if (fVar38 <= 0.0) {
      fVar38 = local_res10;
    }
  }
  else {
    fVar38 = local_res10;
  }
  if ((*(uint *)(lVar16 + 0x15f8) & 0x200) != 0) {
    fVar44 = 0.9375;
  }
  if (param_1[0xf] == -1e+38) {
    param_1[0xf] = fVar42;
  }
  if (param_1[0xb] == -1e+38) {
    fVar18 = fVar38 - 1.0;
    if (0.0 <= fVar18) {
      if (fVar18 <= 1.0) {
        fVar22 = (fVar44 - fVar22) * fVar18 + fVar22;
      }
      else {
        fVar22 = fVar44;
      }
    }
    param_1[0xb] = fVar22;
  }
  if (param_1[0xc] == -1e+38) {
    fVar18 = 0.3125;
    if (0.0 <= fVar38) {
      if (fVar38 <= 1.0) {
        fVar18 = (fVar44 - 0.3125) * fVar38 + 0.3125;
      }
      else {
        fVar18 = fVar44;
      }
    }
    param_1[0xc] = fVar18;
  }
  if (param_1[0xd] == -1e+38) {
    fVar18 = 0.6875;
    if (0.0 <= fVar38) {
      if (fVar38 <= 1.0) {
        fVar44 = (fVar44 - 0.6875) * fVar38 + 0.6875;
      }
      fVar18 = fVar44;
    }
    param_1[0xd] = fVar18;
  }
  if (param_1[0xe] == -1e+38) {
    fVar38 = fVar38 * fVar38;
    if (0.0 <= fVar38) {
      if (fVar38 <= 1.0) {
        fVar18 = fVar38 * 0.43 + 0.07;
      }
      else {
        fVar18 = 0.5;
      }
    }
    else {
      fVar18 = 0.07;
    }
    param_1[0xe] = fVar18;
  }
  uVar1 = *(ushort *)(lVar16 + 0x11be);
  fVar18 = -1.0;
  if (param_1[0x10] == -1e+38) {
    if ((uVar1 & 0x1010) == 0) {
      fVar20 = -1.0;
    }
    param_1[0x10] = fVar20;
  }
  if (param_1[0x11] == -1e+38) {
    if ((uVar1 & 0x1010) == 0) {
      fVar21 = -1.0;
    }
    param_1[0x11] = fVar21;
  }
  if (param_1[0x14] == -1e+38) {
    if ((uVar1 & 0x1010) == 0) {
      local_2d0 = -1.0;
    }
    param_1[0x14] = local_2d0;
  }
  if (param_1[0x15] == -1e+38) {
    if ((uVar1 & 0x1010) == 0) {
      local_2cc = -1.0;
    }
    param_1[0x15] = local_2cc;
  }
  if (param_1[0x12] == -1e+38) {
    if ((uVar1 & 0x1010) == 0) {
      fVar41 = -1.0;
    }
    param_1[0x12] = fVar41;
  }
  if (param_1[0x13] == -1e+38) {
    if ((uVar1 & 0x1010) == 0) {
      fVar44 = -1.0;
    }
    else {
      fVar44 = 0.8125;
    }
    param_1[0x13] = fVar44;
  }
  if (param_1[0x16] == -1e+38) {
    if (*(char *)(lVar16 + 0x11b9) == '\0') {
      fVar44 = (float)FUN_140444850();
      param_1[0x16] = fVar44 + 0.1;
    }
    else {
      fVar44 = *(float *)(lVar16 + 0x15e4) / 5.0;
      if (0.0 <= fVar44) {
        fVar20 = local_304;
        if (fVar44 <= 1.0) {
          fVar20 = fVar44;
        }
      }
      else {
        fVar20 = local_res10;
      }
      param_1[0x16] = fVar20;
      fVar44 = (float)FUN_140444850();
      fVar44 = fVar44 + fVar20;
      if (0.0 <= fVar44) {
        fVar20 = local_304;
        if (fVar44 <= 1.0) {
          fVar20 = fVar44;
        }
        param_1[0x16] = fVar20;
      }
      else {
        param_1[0x16] = 0.0;
      }
    }
  }
  if (param_1[0x17] == -1e+38) {
    fVar44 = (float)FUN_140443d50();
    if (0.1 <= fVar44) {
      fVar20 = fVar19;
      if (fVar44 <= 2.0) {
        fVar20 = fVar44;
      }
    }
    else {
      fVar20 = 0.1;
    }
    param_1[0x17] = fVar20 * 0.001;
  }
  bVar7 = false;
  bVar6 = false;
  bVar3 = false;
  if ((*(int *)(lVar16 + 0x3c) < 5) &&
     (*(float *)(lVar16 + 0x1828) <= 0.005 && *(float *)(lVar16 + 0x1828) != 0.005)) {
    fVar44 = local_res10;
    if ((*(int *)(lVar16 + 0x20) == 5) || (*(int *)(lVar16 + 0x20) == 7)) {
      lVar11 = FUN_140515ad0(param_3,lVar16);
      bVar6 = bVar7;
      if (*(int *)(lVar11 + 0x18a4) == 1) {
        fVar44 = ((float)(*(double *)(lVar16 + 0x16e0) /
                         ((double)*(float *)(lVar11 + 0x1af4) * 3.240779289444365e-14)) - 5.0) *
                 -0.25;
        if (0.0 <= fVar44) {
          fVar20 = local_304;
          if (fVar44 <= 1.0) {
            fVar20 = fVar44;
          }
        }
        else {
          fVar20 = local_res10;
        }
        fVar44 = DAT_14075f850 * (3.0 - (fVar20 + fVar20)) * fVar20 * fVar20;
        if ((*(int *)(lVar16 + 0x20) == 7) && (0.0 < fVar44)) {
          bVar6 = true;
        }
      }
      if ((500.0 <= *(float *)(lVar16 + 0x1110)) &&
         (*(float *)(lVar16 + 0x1110) * 5.0 * 3.2407792e-14 <= *(float *)(lVar16 + 0x1d50))) {
        fVar44 = fVar44 + _DAT_14075f84c;
      }
    }
    else {
      bVar6 = false;
      if (*(int *)(lVar16 + 0x18a4) == 1) {
        fVar44 = DAT_14075f848;
      }
    }
    fVar20 = (float)FUN_140444850();
    bVar3 = fVar20 < fVar44;
  }
  lVar11 = 3;
  pfVar8 = param_1;
  puVar10 = local_268;
  do {
    puVar14 = puVar10;
    pfVar12 = pfVar8;
    uVar5 = *(undefined8 *)(pfVar12 + 2);
    *puVar14 = *(undefined8 *)pfVar12;
    puVar14[1] = uVar5;
    uVar5 = *(undefined8 *)(pfVar12 + 6);
    puVar14[2] = *(undefined8 *)(pfVar12 + 4);
    puVar14[3] = uVar5;
    uVar5 = *(undefined8 *)(pfVar12 + 10);
    puVar14[4] = *(undefined8 *)(pfVar12 + 8);
    puVar14[5] = uVar5;
    uVar5 = *(undefined8 *)(pfVar12 + 0xe);
    puVar14[6] = *(undefined8 *)(pfVar12 + 0xc);
    puVar14[7] = uVar5;
    uVar5 = *(undefined8 *)(pfVar12 + 0x12);
    puVar14[8] = *(undefined8 *)(pfVar12 + 0x10);
    puVar14[9] = uVar5;
    uVar5 = *(undefined8 *)(pfVar12 + 0x16);
    puVar14[10] = *(undefined8 *)(pfVar12 + 0x14);
    puVar14[0xb] = uVar5;
    uVar5 = *(undefined8 *)(pfVar12 + 0x1a);
    puVar14[0xc] = *(undefined8 *)(pfVar12 + 0x18);
    puVar14[0xd] = uVar5;
    puVar10 = puVar14 + 0x10;
    uVar5 = *(undefined8 *)(pfVar12 + 0x1e);
    puVar14[0xe] = *(undefined8 *)(pfVar12 + 0x1c);
    puVar14[0xf] = uVar5;
    pfVar8 = pfVar12 + 0x20;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *puVar10 = *(undefined8 *)pfVar8;
  *(float *)(puVar14 + 0x11) = pfVar12[0x22];
  if (*(char *)(lVar16 + 0x11b8) != '\0') {
    if ((*(byte *)(lVar16 + 0x165c) & 6) == 0) {
      if (param_1[0x4b] == -1e+38) {
        fVar20 = (float)FUN_140443fd0(pfVar8,puVar10,0x3f000000,0x40a00000);
        fVar44 = local_304;
        if (1.0 <= fVar20) {
          fVar44 = fVar20;
        }
        param_1[0x4b] = fVar44;
      }
      if (param_1[0x4d] == -1e+38) {
        fVar44 = (float)FUN_1405eb800();
        param_1[0x4d] = ABS(fVar44 * 0.15 + 0.15);
      }
      if (param_1[0x51] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[0x51] = fVar44 * 2.5132742;
      }
      if (param_1[0x52] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[0x52] = fVar44 * 0.8;
      }
      if (param_1[0x53] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[0x53] = fVar44 * 0.36;
      }
      if (param_1[0x54] == -1e+38) {
        iVar9 = FUN_140443910(3);
        param_1[0x54] = (float)(iVar9 + 2);
      }
    }
    else {
      if (param_1[0x4b] == -1e+38) {
        param_1[0x4b] = 1.0;
      }
      if (param_1[0x4d] == -1e+38) {
        param_1[0x4d] = 3.5;
      }
      if (param_1[0x51] == -1e+38) {
        fVar44 = (float)FUN_140443fd0(pfVar8,puVar10,0x3f000000,0x3fc00000);
        param_1[0x51] = fVar44 * 0.9424778;
      }
      if (param_1[0x53] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[0x53] = fVar44 * 0.36;
      }
      if (param_1[0x54] == -1e+38) {
        param_1[0x54] = 0.0;
      }
    }
    if (param_1[0x4e] == -1e+38) {
      fVar44 = *(float *)(lVar16 + 0x1110) / 6378.14;
      if (0.5 <= fVar44) {
        fVar20 = fVar19;
        if (fVar44 <= 2.0) {
          fVar20 = fVar44;
        }
      }
      else {
        fVar20 = 0.5;
      }
      fVar44 = (float)FUN_140443fd0();
      param_1[0x4e] = fVar44 * (fVar20 * 0.25 + 0.75);
    }
    if (param_1[0x4f] == -1e+38) {
      param_1[0x4f] = 10.0;
    }
    if (param_1[0x50] == -1e+38) {
      fVar44 = (float)FUN_140444850();
      param_1[0x50] = fVar44 + 0.2;
    }
  }
  uVar15 = *(int *)(lVar16 + 0x40) - 1;
  if (uVar15 < 7) {
    pcVar13 = IMAGE_DOS_HEADER_140000000.e_magic +
              (&switchD_1402f57cc::switchdataD_1402f9f04)[(int)uVar15];
    switch(*(int *)(lVar16 + 0x40)) {
    case 1:
      if (param_1[3] == -1e+38) {
        fVar44 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3e4ccccd,0x3fc00000);
        param_1[3] = fVar44;
      }
      if (param_1[5] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[5] = fVar44;
      }
      if (param_1[4] == -1e+38) {
        fVar44 = (float)FUN_140444850();
        if (fVar44 < 0.66) {
          fVar44 = (float)FUN_140443fd0();
          param_1[4] = fVar44 + fVar44;
        }
        else {
          param_1[4] = 0.0;
        }
      }
      if (*(longlong *)(lVar16 + 0x11a8) != 0) {
        fVar18 = ((*(float *)(*(longlong *)(lVar16 + 0x11a8) + 0xf30) - *(float *)(lVar16 + 0x1110))
                 + *(float *)(lVar16 + 0x1118)) / *(float *)(lVar16 + 0x1114);
      }
      param_1[6] = fVar18;
      if (param_1[0x1a] == -1e+38) {
        fVar44 = *(float *)(lVar16 + 0x1114);
        fVar20 = (float)FUN_140443fd0();
        param_1[0x1a] = fVar20 / fVar44 + fVar18;
      }
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      if (param_1[10] == -1e+38) {
        param_1[10] = 0.0;
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        param_1[0x1c] = 0.0;
      }
      if (param_1[0x1d] == -1e+38) {
        param_1[0x1d] = 0.0;
      }
      if (param_1[0x1e] == -1e+38) {
        param_1[0x1e] = 0.0;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18 * 0.75;
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18 * 0.75;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x23] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x23] = fVar18;
      }
      if (param_1[0x24] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x24] = fVar18;
      }
      if (param_1[0x25] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x25] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x26] = fVar18 * 0.5;
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18 * 1.8;
      }
      if (param_1[0x28] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x28] = fVar18;
      }
      if (param_1[0x29] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x29] = fVar18;
      }
      if (param_1[0x34] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x34] = fVar18;
      }
      if (param_1[0x35] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x35] = fVar18 * 3.0;
      }
      if (param_1[0x36] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x36] = fVar18;
      }
      if (param_1[0x37] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x37] = fVar18;
      }
      if (param_1[0x38] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x38] = fVar18;
      }
      if (param_1[0x39] == -1e+38) {
        iVar9 = FUN_140443910(4);
        param_1[0x39] = (float)(iVar9 + 1);
        auVar30._0_8_ = FUN_1405eb800();
        auVar30._8_8_ = extraout_XMM0_Qb_01;
        auVar31._4_12_ = auVar30._4_12_;
        auVar31._0_4_ = ((float)auVar30._0_8_ + 3.0) * (float)(iVar9 + 1) * 0.25;
        fVar44 = (float)FUN_1405eb2b0(auVar31._0_8_);
        fVar18 = local_res10;
        if (0.0 <= fVar44) {
          fVar18 = fVar44;
        }
        param_1[0x39] = fVar18;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18;
      }
      if (param_1[0x3c] == -1e+38) {
        param_1[0x3c] = 0.0;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = 0.0;
      }
      if (param_1[0x3f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3f] = fVar18;
      }
      if (param_1[0x40] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x40] = fVar18;
      }
      if (param_1[0x41] == -1e+38) {
        param_1[0x41] = 0.0;
      }
      if (param_1[0x42] == -1e+38) {
        param_1[0x42] = 0.0;
      }
      if (param_1[0x44] == -1e+38) {
        param_1[0x44] = 0.0;
      }
      if (param_1[0x2a] == -1e+38) {
        param_1[0x2a] = 0.0;
      }
      if (param_1[0x2b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2b] = fVar18;
      }
      if (param_1[0x2c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2c] = fVar18;
      }
      if (param_1[0x2d] == -1e+38) {
        param_1[0x2d] = 0.0;
      }
      if (param_1[0x2e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2e] = fVar18;
      }
      if (param_1[0x2f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2f] = fVar18;
      }
      break;
    case 2:
      if (param_1[3] == -1e+38) {
        fVar44 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3e4ccccd,0x3fc00000);
        param_1[3] = fVar44;
      }
      if (param_1[5] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[5] = fVar44;
      }
      if (param_1[4] == -1e+38) {
        fVar44 = (float)FUN_140444850();
        if (0.2 <= fVar44) {
          param_1[4] = 0.0;
        }
        else {
          fVar44 = (float)FUN_140443fd0();
          param_1[4] = fVar44 + fVar44;
        }
      }
      if (*(longlong *)(lVar16 + 0x11a8) != 0) {
        fVar18 = ((*(float *)(*(longlong *)(lVar16 + 0x11a8) + 0xf30) - *(float *)(lVar16 + 0x1110))
                 + *(float *)(lVar16 + 0x1118)) / *(float *)(lVar16 + 0x1114);
      }
      param_1[6] = fVar18;
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      if (param_1[10] == -1e+38) {
        param_1[10] = 0.0;
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1c] = fVar18;
      }
      if (param_1[0x1d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1d] = fVar18 * 3.0;
      }
      if (param_1[0x1e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1e] = fVar18 * 0.3;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18 * 0.75;
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18 * 0.75;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x23] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x23] = fVar18;
      }
      if (param_1[0x24] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x24] = fVar18;
      }
      if (param_1[0x25] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x25] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x26] = fVar18 * 0.5;
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18 * 0.25714284;
      }
      if (param_1[0x28] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x28] = fVar18;
      }
      if (param_1[0x29] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x29] = fVar18;
      }
      if (param_1[0x34] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x34] = fVar18;
      }
      if (param_1[0x35] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x35] = fVar18 * 3.0;
      }
      if (param_1[0x36] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x36] = fVar18;
      }
      if (param_1[0x37] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x37] = fVar18;
      }
      if (param_1[0x38] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x38] = fVar18;
      }
      if (param_1[0x39] == -1e+38) {
        param_1[0x39] = 0.0;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18;
      }
      if (param_1[0x3c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3c] = fVar18;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = local_2ec;
      }
      if (param_1[0x3f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3f] = fVar18;
      }
      if (param_1[0x40] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x40] = fVar18;
      }
      if (param_1[0x41] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x41] = fVar18;
      }
      if (param_1[0x42] == -1e+38) {
        param_1[0x42] = 3.0;
      }
      if (param_1[0x44] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x44] = fVar18;
      }
      if (param_1[0x2a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2a] = fVar18;
      }
      if (param_1[0x2b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2b] = fVar18;
      }
      if (param_1[0x2c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2c] = fVar18;
      }
      if (param_1[0x2d] == -1e+38) {
        param_1[0x2d] = 0.0;
      }
      if (param_1[0x2e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2e] = fVar18;
      }
      if (param_1[0x2f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2f] = fVar18;
      }
      break;
    case 3:
      if (param_1[3] == -1e+38) {
        fVar44 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3fc00000,0x40066666);
        param_1[3] = fVar44;
      }
      if (param_1[5] == -1e+38) {
        fVar44 = (float)FUN_140443fd0();
        param_1[5] = fVar44;
      }
      if (param_1[4] == -1e+38) {
        fVar44 = (float)FUN_140444850();
        if (0.25 <= fVar44) {
          param_1[4] = -1.0;
        }
        else {
          fVar44 = (float)FUN_140443fd0();
          param_1[4] = fVar44 + fVar44;
        }
      }
      if (*(longlong *)(lVar16 + 0x11a8) != 0) {
        fVar18 = ((*(float *)(*(longlong *)(lVar16 + 0x11a8) + 0xf30) - *(float *)(lVar16 + 0x1110))
                 + *(float *)(lVar16 + 0x1118)) / *(float *)(lVar16 + 0x1114);
      }
      param_1[6] = fVar18;
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      if (param_1[10] == -1e+38) {
        param_1[10] = 0.0;
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1c] = fVar18;
      }
      if (param_1[0x1d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1d] = fVar18;
      }
      if (param_1[0x1e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1e] = fVar18;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18 * 0.75;
        auVar34._0_8_ = thunk_FUN_1405eb800();
        auVar34._8_8_ = extraout_XMM0_Qb_03;
        auVar35._4_12_ = auVar34._4_12_;
        auVar35._0_4_ = ((float)auVar34._0_8_ + 2.0) * 0.5;
        fVar18 = (float)FUN_140028dd0(auVar35._0_8_);
        param_1[0x1f] = fVar18 * param_1[0x1f];
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18 * 0.75;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x23] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x23] = fVar18;
      }
      if (param_1[0x24] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x24] = fVar18;
      }
      if (param_1[0x25] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x25] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x26] = fVar18 * 0.5;
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18 * 1.8;
      }
      if (param_1[0x28] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x28] = fVar18;
      }
      if (param_1[0x29] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x29] = fVar18;
      }
      if (param_1[0x34] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x34] = fVar18;
      }
      if (param_1[0x35] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x35] = fVar18 * 3.0;
      }
      if (param_1[0x36] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x36] = fVar18;
      }
      if (param_1[0x37] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x37] = fVar18;
      }
      if (param_1[0x38] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x38] = fVar18;
      }
      if (param_1[0x39] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x39] = fVar18 + 4.0;
        auVar36._0_8_ = thunk_FUN_1405eb800();
        auVar36._8_8_ = extraout_XMM0_Qb_04;
        auVar37._4_12_ = auVar36._4_12_;
        auVar37._0_4_ = ((float)auVar36._0_8_ + 3.0) * (fVar18 + 4.0) * 0.25;
        thunk_FUN_1405eb2b0(auVar37._0_8_);
        fVar18 = (float)FUN_140443fc0();
        param_1[0x39] = fVar18;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18;
      }
      if (param_1[0x3c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3c] = fVar18;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = local_2ec;
      }
      if (param_1[0x3e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3e] = fVar18 * 0.5;
      }
      if (param_1[0x3f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3f] = fVar18;
      }
      if (param_1[0x40] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x40] = fVar18;
      }
      if (param_1[0x41] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x41] = fVar18;
      }
      if (param_1[0x42] == -1e+38) {
        param_1[0x42] = 3.0;
      }
      if (param_1[0x44] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x44] = fVar18;
      }
      if (param_1[0x2a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2a] = fVar18;
      }
      if (param_1[0x2b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2b] = fVar18;
      }
      if (param_1[0x2c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2c] = fVar18;
      }
      if (param_1[0x2d] == -1e+38) {
        param_1[0x2d] = 0.0;
      }
      if (param_1[0x2e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2e] = fVar18;
      }
      if (param_1[0x2f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2f] = fVar18;
      }
      break;
    case 4:
      if (param_1[3] == -1e+38) {
        fVar18 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3e4ccccd,0x3fc00000);
        param_1[3] = fVar18;
      }
      if (param_1[5] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[5] = fVar18;
      }
      if (param_1[4] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        if (fVar18 < 0.33) {
          fVar18 = (float)FUN_140443fd0();
          param_1[4] = fVar18 + fVar18;
        }
        else {
          param_1[4] = 0.0;
        }
      }
      if (param_1[6] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[6] = fVar18;
      }
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      if (param_1[10] == -1e+38) {
        param_1[10] = 0.0;
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        param_1[0x1c] = 0.0;
      }
      if (param_1[0x1d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1d] = fVar18;
      }
      if (param_1[0x1e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1e] = fVar18;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18 * 0.75;
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18 * 0.75;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x23] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x23] = fVar18;
      }
      if (param_1[0x24] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x24] = fVar18;
      }
      if (param_1[0x25] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x25] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x26] = fVar18 * 0.5;
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18 * 1.8;
      }
      if (param_1[0x28] == -1e+38) {
        param_1[0x28] = 0.0;
      }
      if (param_1[0x29] == -1e+38) {
        param_1[0x29] = 0.0;
      }
      if (param_1[0x34] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x34] = fVar18;
      }
      if (param_1[0x35] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x35] = fVar18 * 3.0;
      }
      if (param_1[0x36] == -1e+38) {
        iVar9 = FUN_140443910(1);
        param_1[0x36] = (float)iVar9;
      }
      if (param_1[0x37] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x37] = fVar18;
      }
      if (param_1[0x38] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x38] = fVar18;
      }
      if (param_1[0x39] == -1e+38) {
        param_1[0x39] = 0.0;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18;
      }
      if (param_1[0x3c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3c] = fVar18;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = local_2ec;
      }
      if (param_1[0x3f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3f] = fVar18;
      }
      if (param_1[0x40] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x40] = fVar18;
      }
      if (param_1[0x41] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x41] = fVar18;
      }
      if (param_1[0x42] == -1e+38) {
        param_1[0x42] = 3.0;
      }
      if (param_1[0x44] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x44] = fVar18;
      }
      if (param_1[0x2a] == -1e+38) {
        param_1[0x2a] = 0.0;
      }
      if (param_1[0x2b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2b] = fVar18;
      }
      if (param_1[0x2c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2c] = fVar18;
      }
      if (param_1[0x2d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2d] = fVar18;
      }
      if (param_1[0x2e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2e] = fVar18;
      }
      if (param_1[0x2f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2f] = fVar18;
      }
      break;
    case 5:
      if (param_1[3] == -1e+38) {
        fVar18 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3fc00000,0x40066666);
        param_1[3] = fVar18;
      }
      if (param_1[5] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[5] = fVar18;
      }
      if (param_1[4] == -1e+38) {
        param_1[4] = 0.0;
      }
      if (param_1[6] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[6] = fVar18;
      }
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      if (param_1[10] == -1e+38) {
        param_1[10] = 0.0;
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        param_1[0x1c] = 0.0;
      }
      if (param_1[0x1d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1d] = fVar18;
      }
      if (param_1[0x1e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1e] = fVar18;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18 * 0.75;
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18 * 0.75;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x23] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x23] = fVar18;
      }
      if (param_1[0x24] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x24] = fVar18;
      }
      if (param_1[0x25] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x25] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x26] = fVar18;
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18;
      }
      if (param_1[0x28] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x28] = fVar18;
      }
      if (param_1[0x29] == -1e+38) {
        param_1[0x29] = 0.0;
      }
      if (param_1[0x34] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x34] = fVar18;
      }
      if (param_1[0x35] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x35] = fVar18;
      }
      if (param_1[0x36] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x36] = fVar18;
      }
      if (param_1[0x37] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x37] = fVar18;
      }
      if (param_1[0x38] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x38] = fVar18;
      }
      if (param_1[0x39] == -1e+38) {
        param_1[0x39] = 0.0;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18;
      }
      if (param_1[0x3c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3c] = fVar18;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = local_2ec;
      }
      if (param_1[0x3e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3e] = fVar18 * 0.5;
      }
      if (param_1[0x3f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3f] = fVar18;
      }
      if (param_1[0x40] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x40] = fVar18;
      }
      if (param_1[0x41] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x41] = fVar18;
      }
      if (param_1[0x42] == -1e+38) {
        param_1[0x42] = 3.0;
      }
      if (param_1[0x44] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x44] = fVar18;
      }
      if (param_1[0x2a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2a] = fVar18;
      }
      if (param_1[0x2b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2b] = fVar18;
      }
      if (param_1[0x2c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2c] = fVar18;
      }
      if (param_1[0x2d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2d] = fVar18;
      }
      if (param_1[0x2e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2e] = fVar18;
      }
      if (param_1[0x2f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2f] = fVar18;
      }
      break;
    case 6:
      if (param_1[3] == -1e+38) {
        fVar18 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3fc00000,0x40066666);
        param_1[3] = fVar18;
      }
      if (param_1[5] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[5] = fVar18;
      }
      if (param_1[4] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        if (0.25 <= fVar18) {
          param_1[4] = 0.0;
        }
        else {
          fVar18 = (float)FUN_140443fd0();
          param_1[4] = fVar18;
        }
      }
      if (param_1[6] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[6] = fVar18;
      }
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      pfVar8 = param_1 + 10;
      if (*pfVar8 == -1e+38) {
        if (((*(int *)(lVar16 + 0x20) == 5) || (*(int *)(lVar16 + 0x20) == 7)) &&
           (*(float *)(lVar16 + 0x1828) == 0.0)) {
          lVar17 = (longlong)*(int *)(lVar16 + 0x1d08) * 0x37a0;
          lVar11 = param_3[0x1c];
          if (*(int *)(lVar17 + 0x3c + lVar11) < 5) {
            *pfVar8 = 0.0;
          }
          else {
            fVar18 = (float)FUN_140028dd0();
            *pfVar8 = fVar18 * 0.7;
            dVar23 = *(double *)(lVar17 + 0x164c + lVar11);
            if ((*(double *)(lVar16 + 0x16d8) <= dVar23 && dVar23 != *(double *)(lVar16 + 0x16d8))
               || (dVar23 = (double)FUN_1405ea080(*(undefined8 *)(lVar16 + 0x16f0)), dVar23 < 0.0))
            {
              param_1[10] = -(fVar18 * 0.7);
            }
          }
        }
        else {
          param_1[10] = 0.0;
        }
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        param_1[0x1c] = 0.0;
      }
      if (param_1[0x1d] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1d] = fVar18;
      }
      if (param_1[0x1e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1e] = fVar18;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18 * 0.75;
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18 * 0.75;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x23] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x23] = fVar18;
      }
      if (param_1[0x24] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x24] = fVar18;
      }
      if (param_1[0x25] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x25] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x26] = fVar18;
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18 * 0.25;
      }
      if (param_1[0x28] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x28] = fVar18;
      }
      if (param_1[0x29] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x29] = fVar18;
      }
      if (param_1[0x34] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x34] = fVar18;
      }
      if (param_1[0x35] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x35] = fVar18;
      }
      if (param_1[0x36] == -1e+38) {
        param_1[0x36] = 0.0;
      }
      if (param_1[0x37] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x37] = fVar18;
      }
      if (param_1[0x38] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x38] = fVar18;
      }
      if (param_1[0x39] == -1e+38) {
        fVar18 = (float)FUN_140444850();
        param_1[0x39] = fVar18 + 4.0;
        auVar32._0_8_ = thunk_FUN_1405eb800();
        auVar32._8_8_ = extraout_XMM0_Qb_02;
        auVar33._4_12_ = auVar32._4_12_;
        auVar33._0_4_ = ((float)auVar32._0_8_ + 3.0) * (fVar18 + 4.0) * 0.25;
        thunk_FUN_1405eb2b0(auVar33._0_8_);
        fVar18 = (float)FUN_140443fc0();
        param_1[0x39] = fVar18;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18;
      }
      if (param_1[0x3c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3c] = fVar18;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = local_2ec;
      }
      if (param_1[0x3e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3e] = fVar18 * 0.5;
      }
      if (param_1[0x3f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3f] = fVar18;
      }
      if (param_1[0x40] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x40] = fVar18;
      }
      if (param_1[0x41] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x41] = fVar18;
      }
      if (param_1[0x42] == -1e+38) {
        param_1[0x42] = 3.0;
      }
      if (param_1[0x44] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x44] = fVar18;
      }
      if (param_1[0x2a] == -1e+38) {
        param_1[0x2a] = 0.0;
      }
      if (param_1[0x2b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2b] = fVar18;
      }
      if (param_1[0x2c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2c] = fVar18;
      }
      if (param_1[0x2d] == -1e+38) {
        param_1[0x2d] = 0.0;
      }
      if (param_1[0x2e] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2e] = fVar18;
      }
      if (param_1[0x2f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x2f] = fVar18;
      }
      break;
    case 7:
      if (param_1[3] == -1e+38) {
        fVar18 = (float)FUN_140443fd0(pcVar13,&IMAGE_DOS_HEADER_140000000,0x3cd1b717,0x3d9d4952);
        param_1[3] = fVar18 * 10.0;
      }
      if (param_1[5] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[5] = fVar18;
      }
      if (param_1[4] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[4] = fVar18;
        if (bVar6) {
          fVar18 = *(float *)(lVar16 + 0x1110) / 30.0;
          fVar18 = (float)FUN_140028dd0(fVar18 * fVar18);
          param_1[4] = fVar18 * param_1[4];
        }
      }
      if (param_1[8] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[8] = fVar18;
      }
      if (param_1[9] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[9] = fVar18;
      }
      if (param_1[10] == -1e+38) {
        param_1[10] = 0.0;
      }
      if (param_1[0x1b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1b] = fVar18;
      }
      if (param_1[0x1c] == -1e+38) {
        param_1[0x1c] = 0.0;
      }
      if (param_1[0x1e] == -1e+38) {
        param_1[0x1e] = 0.0;
      }
      if (param_1[0x1f] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x1f] = fVar18;
      }
      if (param_1[0x20] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x20] = fVar18;
      }
      if (param_1[0x21] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x21] = fVar18;
      }
      if (param_1[0x22] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x22] = fVar18;
      }
      if (param_1[0x26] == -1e+38) {
        if ((*(float *)(lVar16 + 0x1110) <= 250.0) ||
           (fVar18 = (float)FUN_140444850(), 0.01 < fVar18)) {
          param_1[0x26] = 0.0;
        }
        else {
          fVar18 = (float)FUN_140443fd0();
          param_1[0x26] = fVar18;
        }
      }
      if (param_1[0x27] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x27] = fVar18 * 15.0;
      }
      if (param_1[0x28] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x28] = fVar18 * 0.64;
      }
      if (param_1[0x3a] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3a] = fVar18 * 0.2;
      }
      if (param_1[0x3b] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3b] = fVar18 * 0.014;
      }
      if (param_1[0x3c] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x3c] = fVar18;
      }
      if (param_1[0x3d] == -1e+38) {
        param_1[0x3d] = local_2ec;
      }
      if (param_1[0x44] == -1e+38) {
        param_1[0x44] = 0.0;
      }
    }
  }
  if (bVar3) {
    if (*(int *)(lVar16 + 0x3c) == 0) {
      if (param_1[0x30] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x30] = fVar18;
      }
      if (param_1[0x31] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x31] = fVar18;
      }
      if (param_1[0x32] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x32] = fVar18;
      }
      if (param_1[0x33] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x33] = fVar18;
      }
    }
    else {
      if (param_1[0x30] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x30] = fVar18;
      }
      if (param_1[0x31] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x31] = fVar18;
      }
      if (param_1[0x32] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x32] = fVar18;
      }
      if (param_1[0x33] == -1e+38) {
        fVar18 = (float)FUN_140443fd0();
        param_1[0x33] = fVar18;
      }
    }
  }
  pfVar8 = param_1 + 7;
  if (*pfVar8 == -1e+38) {
    if (local_2f0 == 0.0) {
      *pfVar8 = 2.0;
    }
    else {
      if (local_2f0 <= 0.0) {
        local_2f0 = local_res10;
      }
      fVar18 = local_2f0 / *(float *)(lVar16 + 0x1114) + param_1[6];
      *pfVar8 = fVar18;
      if (((*(uint *)(lVar16 + 0x15f8) & 0x200) == 0) && (fVar18 < 0.85)) {
        fVar44 = (param_1[6] - 0.3) / 0.3;
        if (0.0 <= fVar44) {
          if (fVar44 <= 1.0) {
            fVar18 = (fVar18 - 0.85) * fVar44 + 0.85;
          }
        }
        else {
          fVar18 = 0.85;
        }
        param_1[7] = fVar18;
      }
      if (fVar18 < 0.999) goto LAB_1402f92dd;
    }
    param_1[7] = 2.0;
  }
LAB_1402f92dd:
  if (param_1[0x18] == -1e+38) {
    param_1[0x18] = 0.9375 - param_1[0xc];
  }
  fVar18 = param_1[0x19];
  if (fVar18 == -1e+38) {
    if (*(int *)(lVar16 + 0x2c) < 2) {
      fVar18 = (float)FUN_140444850();
      fVar44 = fVar18 + 0.4 + param_1[0xf];
      if (0.25 <= fVar44) {
        fVar18 = local_304;
        if (fVar44 <= 1.0) {
          fVar18 = fVar44;
        }
      }
      else {
        fVar18 = 0.25;
      }
      param_1[0x19] = fVar18;
      fVar44 = (*(float *)(lVar16 + 0x1250) - 200.0) / 30.0;
      if (0.0 <= fVar44) {
        fVar20 = local_304;
        if (fVar44 <= 1.0) {
          fVar20 = fVar44;
        }
        if (0.0 <= fVar20) {
          if (fVar20 <= 1.0) goto LAB_1402f9373;
          fVar18 = fVar19;
        }
      }
      else {
        fVar20 = local_res10;
LAB_1402f9373:
        fVar18 = (2.0 - fVar18) * fVar20 + fVar18;
      }
LAB_1402f93fb:
      param_1[0x19] = fVar18;
      goto LAB_1402f9400;
    }
    if (0.9375 < param_1[0xb] || param_1[0xb] == 0.9375) {
      fVar18 = param_1[6] + param_1[6];
      if (0.0 <= fVar18) {
        fVar19 = local_304;
        if (fVar18 <= 1.0) {
          fVar19 = fVar18;
        }
      }
      else {
        fVar19 = local_res10;
      }
      fVar18 = 1.0 - ((1.0 - param_1[0xf]) - param_1[0xe]) * fVar19 * local_2dc;
      goto LAB_1402f93fb;
    }
    param_1[0x19] = 2.0;
  }
  else {
LAB_1402f9400:
    fVar19 = fVar18;
  }
  if (param_1[0x1a] == -1e+38) {
    fVar18 = 1.0 - param_1[6];
    if (0.0 <= fVar18) {
      fVar44 = local_304;
      if (fVar18 <= 1.0) {
        fVar44 = fVar18;
      }
    }
    else {
      fVar44 = local_res10;
    }
    if (1.0 < fVar19) {
      fVar18 = (float)FUN_140443fd0();
      param_1[0x1a] = (fVar18 / 5.0) * fVar44;
    }
    else {
      fVar19 = 1.0 - fVar19;
      if (0.0 <= fVar19) {
        fVar18 = local_304;
        if (fVar19 <= 1.0) {
          fVar18 = fVar19;
        }
      }
      else {
        fVar18 = local_res10;
      }
      fVar19 = (float)FUN_140443fd0();
      param_1[0x1a] = fVar19 * 0.5 * fVar44 * fVar18;
    }
  }
  fVar18 = *(float *)(lVar16 + 0x1110);
  if (*(int *)(lVar16 + 0x3c) == 0) {
    fVar19 = (fVar18 / 80.0) * (fVar18 / 80.0);
    fVar44 = local_304;
    if (1.0 <= fVar19) {
      fVar44 = fVar19;
    }
    fVar20 = local_304;
  }
  else {
    auVar40 = ZEXT812(0x42a00000);
    if (auVar40._0_4_ <= fVar18) {
      auVar40._4_8_ = auVar40._4_8_;
      auVar40._0_4_ = fVar18;
    }
    fVar44 = auVar40._0_4_ / 5700.0;
    fVar20 = fVar44;
    fVar19 = fVar44;
  }
  fVar18 = (fVar18 - 600.0) / 2400.0;
  if (0.0 <= fVar18) {
    fVar41 = local_304;
    if (fVar18 <= 1.0) {
      fVar41 = fVar18;
    }
  }
  else {
    fVar41 = local_res10;
  }
  if ((param_1[9] != -1e+38) && (fStack_244 == -1e+38)) {
    param_1[9] = param_1[9] * fVar19;
  }
  if ((param_1[0x24] != -1e+38) && (local_1d8 == -1e+38)) {
    param_1[0x24] = param_1[0x24] * fVar19;
  }
  if ((param_1[0x27] != -1e+38) && (local_1cc == -1e+38)) {
    param_1[0x27] = param_1[0x27] * fVar19;
  }
  if ((param_1[0x20] != -1e+38) && (local_1e8 == -1e+38)) {
    param_1[0x20] = param_1[0x20] * fVar20;
  }
  if ((param_1[0x35] != -1e+38) && (local_194 == -1e+38)) {
    param_1[0x35] = param_1[0x35] * fVar19;
  }
  if ((param_1[0x3b] != -1e+38) && (local_17c == -1e+38)) {
    param_1[0x3b] = param_1[0x3b] * fVar44;
  }
  if ((param_1[0x38] != -1e+38) && (local_188 == -1e+38)) {
    param_1[0x38] = param_1[0x38] * fVar19;
  }
  if ((param_1[0x1d] != -1e+38) && (fStack_1f4 == -1e+38)) {
    param_1[0x1d] = param_1[0x1d] * fVar41;
  }
  fVar18 = param_1[0x1e];
  if ((fVar18 != -1e+38) && (fStack_1f0 == -1e+38)) {
    fVar18 = (float)FUN_1404d7840(lVar16);
    fVar18 = (*(float *)(lVar16 + 0x11f8) / ((fVar18 / 6371.0) * (fVar18 / 6371.0)) - 0.7) /
             -0.19999999;
    if (0.0 <= fVar18) {
      fVar19 = local_304;
      if (fVar18 <= 1.0) {
        fVar19 = fVar18;
      }
    }
    else {
      fVar19 = local_res10;
    }
    fVar18 = (3.0 - (fVar19 + fVar19)) * fVar19 * fVar19 * param_1[0x1e];
    param_1[0x1e] = fVar18;
  }
  if (((param_1[0x3c] != -1e+38) && (local_178 == -1e+38)) && (*(char *)(lVar16 + 0x11b9) != '\0'))
  {
    fVar19 = 0.5 - param_1[6];
    fVar19 = fVar19 + fVar19;
    if (0.0 <= fVar19) {
      fVar44 = local_304;
      if (fVar19 <= 1.0) {
        fVar44 = fVar19;
      }
    }
    else {
      fVar44 = local_res10;
    }
    param_1[0x3c] = param_1[0x3c] * fVar44;
    fVar19 = (0.2 - param_1[6]) / 0.2;
    if (0.0 <= fVar19) {
      fVar44 = local_304;
      if (fVar19 <= 1.0) {
        fVar44 = fVar19;
      }
    }
    else {
      fVar44 = local_res10;
    }
    param_1[0x1e] = fVar18 * fVar44;
  }
  fVar18 = local_res10;
  if (0.0 < *(float *)(lVar16 + 0x1828)) {
    fVar18 = (float)FUN_1405eb800();
    fVar18 = (fVar18 + 3.0) / 3.0;
    if (((param_1[0x50] != -1e+38) && (local_128 == -1e+38)) && (*(char *)(lVar16 + 0x11b8) != '\0')
       ) {
      if (0.0 <= fVar18) {
        fVar19 = local_304;
        if (fVar18 <= 1.0) {
          fVar19 = fVar18;
        }
      }
      else {
        fVar19 = local_res10;
      }
      fVar19 = fVar19 * fVar19 * param_1[0x50];
      param_1[0x50] = fVar19;
      if ((*(int *)(lVar16 + 0x34) == 2) || (*(int *)(lVar16 + 0x34) - 3U < 3)) {
        fVar44 = param_1[6] + param_1[6];
        if (1.0 <= fVar44) {
          fVar44 = local_304;
        }
        param_1[0x50] = fVar44 * fVar19;
      }
      fVar19 = (float)FUN_140444850();
      if (*(int *)(lVar16 + 0x3c) == 4) {
LAB_1402f98c5:
        if ((fVar19 < DAT_14075f858) && (1.0 < *(float *)(lVar16 + 0x1828))) {
          param_1[0x50] = 1.0;
        }
      }
      else {
        if ((((*(int *)(lVar16 + 0x34) == 1) && (fVar19 < DAT_14075f85c)) &&
            (40.0 < *(float *)(lVar16 + 0x1828))) && (400.0 < *(float *)(lVar16 + 0x1250))) {
          param_1[0x50] = 1.0;
        }
        if (*(int *)(lVar16 + 0x3c) == 4) goto LAB_1402f98c5;
      }
      if (param_1[0x50] <= 0.1 && param_1[0x50] != 0.1) {
        param_1[0x50] = 0.1;
      }
    }
  }
  fVar18 = 1.0 - fVar18;
  if (0.0 <= fVar18) {
    fVar19 = local_304;
    if (fVar18 <= 1.0) {
      fVar19 = fVar18;
    }
  }
  else {
    fVar19 = local_res10;
  }
  fVar18 = param_1[0x47];
  if (0.0 <= fVar18) {
    fVar44 = local_304;
    if (fVar18 <= 1.0) {
      fVar44 = fVar18;
    }
  }
  else {
    fVar44 = local_res10;
  }
  fVar19 = (1.0 - fVar44 * 0.9) * fVar19;
  if ((param_1[0x3c] != -1e+38) && (local_178 == -1e+38)) {
    param_1[0x3c] = param_1[0x3c] * fVar19;
  }
  fVar18 = param_1[0x3d];
  if ((fVar18 != -1e+38) && (local_174 == -1e+38)) {
    fVar18 = fVar18 * fVar19;
    param_1[0x3d] = fVar18;
  }
  if ((param_1[0x3e] != -1e+38) && (local_170 == -1e+38)) {
    param_1[0x3e] = param_1[0x3e] * fVar19;
  }
  if (*(int *)(lVar16 + 0x3c) == 0) {
    fVar19 = 1.0 - param_1[0x47];
    if (0.0 <= fVar19) {
      fVar44 = local_304;
      if (fVar19 <= 1.0) {
        fVar44 = fVar19;
      }
    }
    else {
      fVar44 = local_res10;
    }
    if ((fVar18 != -1e+38) && (local_174 == -1e+38)) {
      param_1[0x3d] = fVar18 * fVar44;
    }
  }
  else if ((param_1[0x3a] != -1e+38) && (local_180 == -1e+38)) {
    param_1[0x3a] = (10.0 / *(float *)(lVar16 + 0x1114)) * param_1[0x3a];
  }
  if (1000.0 <= *(float *)(lVar16 + 0x1248)) {
    fVar18 = (*(float *)(lVar16 + 0x1248) - 1000.0) / 200.0;
    if (0.0 <= fVar18) {
      fVar19 = local_304;
      if (fVar18 <= 1.0) {
        fVar19 = fVar18;
      }
    }
    else {
      fVar19 = local_res10;
    }
    fVar19 = 1.0 - fVar19;
    if ((param_1[0x23] != -1e+38) && (local_1dc == -1e+38)) {
      param_1[0x23] = param_1[0x23] * fVar19;
    }
    if ((param_1[0x26] != -1e+38) && (local_1d0 == -1e+38)) {
      param_1[0x26] = param_1[0x26] * fVar19;
    }
    if ((param_1[0x1f] != -1e+38) && (fStack_1ec == -1e+38)) {
      param_1[0x1f] = param_1[0x1f] * fVar19;
    }
    if ((param_1[0x34] != -1e+38) && (local_198 == -1e+38)) {
      param_1[0x34] = param_1[0x34] * fVar19;
    }
    if ((param_1[0x3a] != -1e+38) && (local_180 == -1e+38)) {
      param_1[0x3a] = param_1[0x3a] * fVar19;
    }
    if ((param_1[0x37] != -1e+38) && (local_18c == -1e+38)) {
      param_1[0x37] = param_1[0x37] * fVar19;
    }
    if ((param_1[0x1d] != -1e+38) && (fStack_1f4 == -1e+38)) {
      param_1[0x1d] = param_1[0x1d] * fVar19;
    }
    if ((param_1[0x3f] != -1e+38) && (local_16c == -1e+38)) {
      param_1[0x3f] = param_1[0x3f] * fVar19;
    }
    if ((param_1[0x2a] != -1e+38) && (local_1c0 == -1e+38)) {
      param_1[0x2a] = param_1[0x2a] * fVar19;
    }
    if ((param_1[0x2d] != -1e+38) && (local_1b4 == -1e+38)) {
      param_1[0x2d] = param_1[0x2d] * fVar19;
    }
  }
  if (((param_1[0x3c] != -1e+38) && (local_178 == -1e+38)) && (param_1[0x3c] < 0.0025)) {
    param_1[0x3c] = 0.0;
    param_1[0x3d] = 0.0;
  }
  if (((param_1[0x3d] != -1e+38) && (local_174 == -1e+38)) && (param_1[0x3d] < 1.0)) {
    param_1[0x3c] = 0.0;
  }
  if (((param_1[0x3e] != -1e+38) && (local_170 == -1e+38)) && (param_1[0x3e] < 0.05)) {
    param_1[0x3e] = 0.0;
  }
  fVar18 = param_1[0x45];
  if (fVar18 == -1e+38) {
    fVar18 = (float)FUN_140443fd0();
    param_1[0x45] = fVar18;
  }
  if (*(int *)(lVar16 + 0x3c) != 0) {
    fVar44 = (*(float *)(lVar16 + 0x1110) - 1500.0) / 1500.0;
    fVar19 = 0.3;
    if (0.0 <= fVar44) {
      if (fVar44 <= 1.0) {
        fVar19 = fVar44 * 0.7 + 0.3;
      }
      else {
        fVar19 = local_304;
      }
    }
    if ((param_1[0x1f] != -1e+38) && (fStack_1ec == -1e+38)) {
      param_1[0x1f] = param_1[0x1f] * fVar19;
    }
    if ((param_1[0x3f] != -1e+38) && (local_16c == -1e+38)) {
      param_1[0x3f] = param_1[0x3f] * fVar19;
    }
    if ((fVar18 != -1e+38) && (local_154 == -1e+38)) {
      param_1[0x45] = fVar18 * fVar19;
    }
  }
  if (param_1[0x46] == -1e+38) {
    fVar18 = (float)FUN_140443d50();
    param_1[0x46] = fVar18;
  }
  fVar18 = param_1[0x41];
  if ((fVar18 != -1e+38) && (local_164 == -1e+38)) {
    fVar19 = (param_1[0x43] + 1.0) * fVar18;
    if (0.0 <= fVar19) {
      fVar18 = 0.4;
      if (fVar19 <= 0.4) {
        fVar18 = fVar19;
      }
    }
    else {
      fVar18 = 0.0;
    }
    param_1[0x41] = fVar18;
  }
  if (((param_1[0x42] != -1e+38) && (local_160 == -1e+38)) &&
     ((param_1[0x40] == 0.0 || (fVar18 == 0.0)))) {
    param_1[0x42] = 0.0;
  }
  FUN_1402f9fa0(param_1);
LAB_1402f9e68:
  fVar18 = param_1[0x3d];
  if (0.0 <= fVar18) {
    fVar19 = local_2f4;
    if (fVar18 <= 30.0) {
      fVar19 = fVar18;
    }
  }
  else {
    fVar19 = local_res10;
  }
  param_1[0x3d] = fVar19;
  fVar18 = param_1[0x4f];
  if ((0.0 <= fVar18) && (local_res10 = 15.0, fVar18 <= 15.0)) {
    local_res10 = fVar18;
  }
  param_1[0x4f] = local_res10;
  return;
}



/* 1402f9f30  FUN_1402f9f30  size=101 */

/* [analysis] engine; 101 bytes, 22 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1402f9f30(longlong param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x10) != 0) {
    uVar1 = 9;
    if ((param_2 & 1) == 0) {
      uVar1 = 0xc;
    }
    *(undefined4 *)(param_1 + 0x184) = uVar1;
    *(uint *)(param_1 + 0x188) = (param_2 & 1 ^ 1) + 1;
    return;
  }
  if ((param_2 >> 0xc & 1) != 0) {
    if ((param_2 >> 8 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x184) = 0xf;
      *(undefined4 *)(param_1 + 0x188) = 3;
      return;
    }
    *(undefined4 *)(param_1 + 0x184) = 0x12;
    *(undefined4 *)(param_1 + 0x188) = 4;
  }
  return;
}



/* 1402f9fa0  FUN_1402f9fa0  size=252 */

/* [analysis] engine; 252 bytes, 60 instrs, 12 branches; callers: 2, callees: 0 */

void FUN_1402f9fa0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *(float *)(param_1 + 0x94);
  if (fVar7 == -1e+38) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    fVar7 = 0.0;
  }
  fVar4 = *(float *)(param_1 + 0xa0);
  if (fVar4 == -1e+38) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    fVar4 = 0.0;
  }
  fVar3 = *(float *)(param_1 + 0xa4);
  if (fVar3 == -1e+38) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    fVar3 = 0.0;
  }
  fVar2 = *(float *)(param_1 + 0xd8);
  if (fVar2 == -1e+38) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    fVar2 = 0.0;
  }
  fVar6 = *(float *)(param_1 + 0x84);
  if (fVar6 == -1e+38) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    fVar6 = 0.0;
  }
  fVar1 = fVar4 + fVar7 + fVar3 + fVar2 + fVar6;
  if (fVar1 != 0.0) {
    fVar5 = fVar4 / fVar1 + fVar7 / fVar1;
    *(float *)(param_1 + 0x170) = fVar7 / fVar1;
    fVar4 = fVar3 / fVar1 + fVar5;
    *(float *)(param_1 + 0x174) = fVar5;
    fVar7 = fVar2 / fVar1 + fVar4;
    *(float *)(param_1 + 0x178) = fVar4;
    *(float *)(param_1 + 0x17c) = fVar7;
    *(float *)(param_1 + 0x16c) = fVar6 / fVar1 + fVar7;
  }
  return;
}



/* 1402fa1f0  FUN_1402fa1f0  size=848 */

/* [analysis] engine; 848 bytes, 98 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_1402fa1f0(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[3] = 0xfe967699;
  param_1[4] = 0xfe967699;
  param_1[5] = 0xfe967699;
  param_1[6] = 0xfe967699;
  param_1[7] = 0xfe967699;
  param_1[8] = 0xfe967699;
  param_1[9] = 0xfe967699;
  param_1[10] = 0xfe967699;
  param_1[0xb] = 0xfe967699;
  param_1[0xc] = 0xfe967699;
  param_1[0xd] = 0xfe967699;
  param_1[0xe] = 0xfe967699;
  param_1[0xf] = 0xfe967699;
  param_1[0x10] = 0xfe967699;
  param_1[0x11] = 0xfe967699;
  param_1[0x12] = 0xfe967699;
  param_1[0x13] = 0xfe967699;
  param_1[0x14] = 0xfe967699;
  param_1[0x15] = 0xfe967699;
  param_1[0x16] = 0xfe967699;
  param_1[0x17] = 0xfe967699;
  param_1[0x18] = 0xfe967699;
  param_1[0x19] = 0xfe967699;
  param_1[0x1a] = 0xfe967699;
  param_1[0x1b] = 0xfe967699;
  param_1[0x1c] = 0xfe967699;
  param_1[0x1d] = 0xfe967699;
  param_1[0x1e] = 0xfe967699;
  param_1[0x1f] = 0xfe967699;
  param_1[0x20] = 0xfe967699;
  param_1[0x21] = 0xfe967699;
  param_1[0x22] = 0xfe967699;
  param_1[0x23] = 0xfe967699;
  param_1[0x24] = 0xfe967699;
  param_1[0x25] = 0xfe967699;
  param_1[0x26] = 0xfe967699;
  param_1[0x27] = 0xfe967699;
  param_1[0x28] = 0xfe967699;
  param_1[0x29] = 0xfe967699;
  param_1[0x2a] = 0xfe967699;
  param_1[0x2b] = 0xfe967699;
  param_1[0x2c] = 0xfe967699;
  param_1[0x2d] = 0xfe967699;
  param_1[0x2e] = 0xfe967699;
  param_1[0x2f] = 0xfe967699;
  param_1[0x30] = 0xfe967699;
  param_1[0x31] = 0xfe967699;
  param_1[0x32] = 0xfe967699;
  param_1[0x33] = 0xfe967699;
  param_1[0x34] = 0xfe967699;
  param_1[0x35] = 0xfe967699;
  param_1[0x36] = 0xfe967699;
  param_1[0x37] = 0xfe967699;
  param_1[0x38] = 0xfe967699;
  param_1[0x39] = 0xfe967699;
  param_1[0x3a] = 0xfe967699;
  param_1[0x3b] = 0xfe967699;
  param_1[0x3c] = 0xfe967699;
  param_1[0x3d] = 0xfe967699;
  param_1[0x3e] = 0xfe967699;
  param_1[0x3f] = 0xfe967699;
  param_1[0x40] = 0xfe967699;
  param_1[0x41] = 0xfe967699;
  param_1[0x42] = 0xfe967699;
  param_1[0x43] = 0xfe967699;
  param_1[0x44] = 0xfe967699;
  param_1[0x45] = 0xfe967699;
  param_1[0x46] = 0xfe967699;
  param_1[0x47] = 0xfe967699;
  param_1[0x48] = 0xfe967699;
  param_1[0x49] = 0xfe967699;
  param_1[0x4a] = 0xfe967699;
  param_1[0x4b] = 0xfe967699;
  param_1[0x4c] = 0xfe967699;
  param_1[0x4d] = 0xfe967699;
  param_1[0x4e] = 0xfe967699;
  param_1[0x4f] = 0xfe967699;
  param_1[0x50] = 0xfe967699;
  param_1[0x51] = 0xfe967699;
  param_1[0x52] = 0xfe967699;
  param_1[0x53] = 0xfe967699;
  param_1[0x54] = 0xfe967699;
  param_1[0x55] = 0xfe967699;
  param_1[0x56] = 0xfe967699;
  param_1[0x57] = 0xfe967699;
  param_1[0x58] = 0xfe967699;
  param_1[0x59] = 0xfe967699;
  param_1[0x5a] = 0xfe967699;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5b] = 0;
  param_1[0x60] = 0xffffffff;
  param_1[0x61] = 0;
  param_1[0x62] = 0xffffffff;
  return;
}



/* 1402fa550  FUN_1402fa550  size=256 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 256 bytes, 58 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 2, callees: 6 */

void FUN_1402fa550(undefined8 param_1,longlong param_2,undefined4 param_3,uint param_4)

{
  undefined1 auStack_118 [32];
  uint local_f8;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined1 local_d8 [4];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_c0;
  undefined1 local_a9;
  longlong local_a8;
  undefined1 local_98 [72];
  undefined1 local_50 [40];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_118;
  FUN_1402e6ef0(param_2,param_4 & 0xffffefff | 8);
  FUN_1402e6ce0(local_d8);
  local_e8 = 0;
  local_f0 = 0x80;
  local_f8 = param_4;
  FUN_1402fd4e0(param_1,param_2,local_d8,param_3);
  glDeleteTextures(1,param_2 + 4);
  *(undefined4 *)(param_2 + 4) = local_d4;
  *(undefined4 *)(param_2 + 8) = local_d0;
  *(undefined1 *)(param_2 + 0x2f) = local_a9;
  FUN_1402e58f0(local_50);
  local_c0 = 0;
  FUN_14001b7b0(local_98);
  if (local_a8 != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 1402fa660  FUN_1402fa660  size=475 */

/* [analysis] opengl-renderer; 475 bytes, 126 instrs, 19 branches; api: glTexParameteri
   (OPENGL32.DLL); text: "seTextureGenerator::CreateMipmaps(): Can't create mipmaps for a single..."
   "seTextureGenerator::CreateMipmapsDefault" "seTextureGenerator::CreateMipmaps(): Can't generate
   mipmaps of the com..."; callers: 3, callees: 7 */

void FUN_1402fa660(longlong param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (((param_2[2] < 0) && (1 < (uint)param_2[5])) && (1 < (uint)param_2[4])) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (*(char *)(param_1 + 0x14d9) == '\0') {
    piVar3 = &DAT_1419b3b88;
    if (DAT_1419b3b80 != (int *)0x0) {
      piVar3 = DAT_1419b3b80;
    }
    if ((*piVar3 != 0) && (5 < *param_2 - 0x11U)) {
      if (*(char *)(param_1 + 0x14dc) == '\0') {
        piVar3 = &DAT_1419b3b88;
        if (DAT_1419b3b80 != (int *)0x0) {
          piVar3 = DAT_1419b3b80;
        }
        if (*piVar3 != 1) {
          FUN_1402ef150(param_1,param_2);
          return;
        }
      }
      if ((!bVar1) || (param_3 == -1)) {
        (*DAT_1408043f8)(0x8d40,0);
        if ((param_2[2] < 0) && ((1 < (uint)param_2[5] && (1 < (uint)param_2[4])))) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        uVar5 = 0xde1;
        if (bVar1) {
          uVar5 = 0x8c1a;
        }
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,uVar5,param_2[1]);
        uVar2 = FUN_1402e6b30(param_2);
        *(undefined1 *)((longlong)param_2 + 0x2f) = uVar2;
        glTexParameteri(uVar5,0x813c,0);
        glTexParameteri(uVar5,0x813d,*(byte *)((longlong)param_2 + 0x2f) - 1);
        if ((*(byte *)(param_2 + 2) & 0x40) == 0) {
          glTexParameteri(uVar5,0x2801,0x2703);
          uVar6 = 0x2601;
        }
        else {
          glTexParameteri(uVar5,0x2801,0x2700);
          uVar6 = 0x2600;
        }
        glTexParameteri(uVar5,0x2800,uVar6);
        (*DAT_1408044d8)(uVar5);
        FUN_14030fb00(L"seTextureGenerator::CreateMipmapsDefault");
        return;
      }
      FUN_14029dca0(
                   "seTextureGenerator::CreateMipmaps(): Can\'t create mipmaps for a single texture array layer in the useGlGenerateMipmap mode\n"
                   );
      uVar4 = param_2[2] | 8;
      goto LAB_1402fa718;
    }
  }
  if (*param_2 - 0x11U < 6) {
    FUN_14029dca0(
                 "seTextureGenerator::CreateMipmaps(): Can\'t generate mipmaps of the compressed texture\n"
                 );
  }
  uVar4 = param_2[2] | 8;
  if (!bVar1) {
    FUN_1402e3690(param_2,uVar4,1);
    return;
  }
LAB_1402fa718:
  FUN_1402e3130(param_2,uVar4,1);
  return;
}



/* 1402fa850  FUN_1402fa850  size=733 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 733 bytes, 200 instrs, 25 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 1, callees: 10 */

undefined8 FUN_1402fa850(undefined8 param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_118 [32];
  undefined1 local_f8;
  undefined4 local_e8 [2];
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  undefined8 local_d0;
  char local_b9;
  longlong local_b8;
  undefined1 local_a8 [72];
  undefined1 local_60 [24];
  undefined8 local_48;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_118;
  if (DAT_140e6201b != '\0') {
    return 0;
  }
  if ((param_2[2] & 0x400000U) == 0) {
    iVar7 = *param_2;
    if (iVar7 == 1) {
      uVar6 = 0x11;
    }
    else if (iVar7 == 3) {
      uVar6 = 0x13;
    }
    else {
      if (iVar7 != 4) {
        return 0;
      }
      uVar6 = 0x16;
    }
  }
  else {
    uVar6 = 0x12;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x28);
  uVar2 = param_2[6];
  FUN_1402e6ce0(local_e8);
  local_dc = param_2[3];
  local_d8 = param_2[4];
  local_d4 = 1;
  local_e8[0] = uVar6;
  FUN_1402e4030(local_e8);
  local_48 = DAT_140e61fe0;
  uVar9 = local_d4;
  if ((local_e0 & 0x80000000) != 0) {
    uVar9 = 0;
  }
  iVar7 = 1;
  uVar5 = local_dc >> 1;
  uVar8 = local_d8 >> 1;
  uVar9 = uVar9 >> 1;
  uVar10 = uVar5;
  uVar11 = uVar8;
  if (uVar9 + uVar8 + uVar5 == 0) {
LAB_1402fa9ab:
    local_b9 = '\0';
  }
  else {
    do {
      if (uVar10 == 0) {
        uVar10 = 0;
      }
      if (uVar11 == 0) {
        uVar11 = 0;
      }
      if (uVar9 == 0) {
        uVar9 = 0;
      }
      iVar7 = iVar7 + 1;
      uVar10 = uVar10 >> 1;
      uVar11 = uVar11 >> 1;
      uVar9 = uVar9 >> 1;
    } while (uVar9 + uVar11 + uVar10 != 0);
    if (iVar7 != 0) goto LAB_1402fa9ab;
    uVar9 = local_d4;
    if ((local_e0 & 0x80000000) != 0) {
      uVar9 = 0;
    }
    local_b9 = '\x01';
    uVar9 = uVar9 >> 1;
    iVar7 = uVar9 + uVar8 + uVar5;
    while (iVar7 != 0) {
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      if (uVar9 == 0) {
        uVar9 = 0;
      }
      local_b9 = local_b9 + '\x01';
      uVar5 = uVar5 >> 1;
      uVar8 = uVar8 >> 1;
      uVar9 = uVar9 >> 1;
      iVar7 = uVar9 + uVar8 + uVar5;
    }
  }
  local_d0 = 0;
  FUN_1402e57d0(local_60);
  local_b9 = *(undefined1 *)((longlong)param_2 + 0x2f);
  FUN_1402e6ef0(local_e8,param_2[2] | 0x20000,0xffffffff);
  bVar1 = *(byte *)((longlong)param_2 + 0x2f);
  iVar7 = 0;
  if (bVar1 < 2) {
    uVar9 = 1;
  }
  else {
    uVar9 = (uint)bVar1;
    if (bVar1 == 0) goto LAB_1402faa54;
  }
  do {
    pcVar4 = &DAT_140e80880;
    if (DAT_140e80878 != (char *)0x0) {
      pcVar4 = DAT_140e80878;
    }
    if ((*pcVar4 == '\0') || (iVar7 != 0)) {
      local_f8 = 0;
    }
    else {
      local_f8 = 1;
    }
    FUN_1402edca0(&DAT_140e60b40,param_2,local_e8,iVar7);
    iVar7 = iVar7 + 1;
  } while (iVar7 < (int)uVar9);
LAB_1402faa54:
  pcVar4 = &DAT_140e80880;
  if (DAT_140e80878 != (char *)0x0) {
    pcVar4 = DAT_140e80878;
  }
  if (*pcVar4 != '\0') {
    FUN_1402ee0a0(&DAT_140e60b40,param_2,local_e8);
  }
  if (param_2[1] != 0) {
    glDeleteTextures(1,param_2 + 1);
    param_2[1] = 0;
    *(undefined1 *)((longlong)param_2 + 0x2f) = 0;
  }
  FUN_14003cf10(param_2,local_e8);
  param_2[2] = param_2[2] | 0x1000;
  FUN_1402e57d0(param_2 + 0x22);
  *(undefined8 *)(param_2 + 0x28) = uVar3;
  *(ulonglong *)(param_2 + 6) = (ulonglong)uVar2;
  FUN_1402e57d0(local_60);
  local_d0 = 0;
  FUN_1402e58f0(local_60);
  local_d0 = 0;
  FUN_14001b7b0(local_a8);
  if (local_b8 != 0) {
    (*DAT_140800db8)();
  }
  return 1;
}



/* 1402fab70  FUN_1402fab70  size=3080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 3080 bytes, 578 instrs, 55 branches; api: glDrawBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL),
   glReadPixels (OPENGL32.DLL); text: "seTexture::StartAsyncGetPixelsFromTexture(): invalid PBO
   index (%i) " "seTexture::StartAsyncGetPixelsFromTexture"
   "seTextureGenerator::CreatePlanetHeightMap"; callers: 3, callees: 18 */

undefined8
FUN_1402fab70(longlong param_1,longlong param_2,longlong param_3,int param_4,longlong param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  float fVar15;
  undefined8 extraout_XMM0_Qa;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 local_res8;
  undefined4 *local_2b0;
  undefined *local_2a8;
  float local_298;
  float local_294;
  float local_290;
  undefined4 local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  float local_20c;
  undefined4 local_208;
  undefined4 local_204;
  float local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_170;
  undefined4 local_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  float local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  longlong local_d8;
  undefined4 local_cc;
  
  if (((*(char *)(param_1 + 0x14d8) != '\0') || (param_3 == 0)) || (param_2 == 0)) {
    return 0;
  }
  if ((param_4 < 1) || ((int)(uint)*(byte *)(param_3 + 0x11b8) < param_4)) {
    iVar14 = 0;
  }
  else {
    iVar14 = 1;
  }
  cVar8 = (char)iVar14;
  iVar9 = FUN_1402ef870(param_1,param_3,iVar14);
  if (iVar9 == -1) {
    return 0;
  }
  local_2b0 = (undefined4 *)0x0;
  FUN_1402d2ed0(extraout_XMM0_Qa,&local_2b0,iVar9);
  if (local_2b0 == (undefined4 *)0x0) {
    return 0;
  }
  iVar9 = *(int *)(param_3 + 0x1d0);
  if ((iVar9 < 0) ||
     (lVar13 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
               (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar13 >> 0xc) - (lVar13 >> 0x3f)) <= (ulonglong)(longlong)iVar9)) {
    local_2a8 = &DAT_14080b7f0;
  }
  else {
    local_2a8 = (undefined *)((longlong)iVar9 * 0x1d18 + DAT_14080b7d8);
  }
  if ((*(char *)(param_1 + 0x14dd) == '\0') &&
     (cVar7 = FUN_1401949f0(&DAT_140830100,0,param_2), cVar7 == '\0')) {
    return 0;
  }
  local_d8 = FUN_1404df570(param_3,param_4);
  iVar9 = *(int *)(param_3 + 0x3c);
  if ((iVar9 != 5) || (bVar6 = true, *(int *)(param_3 + 0x38) < 2)) {
    bVar6 = false;
  }
  uVar20 = 0;
  fVar19 = 1.0;
  fVar15 = 0.0;
  fVar18 = 0.0;
  if ((*(byte *)(param_2 + 0x4e) & 7) < 6) {
    iVar2 = *(int *)(param_2 + 0x48);
    iVar3 = *(int *)(param_2 + 0x44);
    fVar15 = (float)FUN_14013f560();
    fVar17 = (float)iVar2;
    fVar18 = (float)iVar3;
    fVar19 = fVar15;
    if (*(char *)(param_1 + 0x14dd) == '\0') {
      fVar17 = fVar17 - *(float *)(param_1 + 0x14d4);
      fVar18 = fVar18 - *(float *)(param_1 + 0x14d4);
      fVar19 = fVar15 / *(float *)(param_1 + 0x14cc);
    }
    fVar18 = fVar18 * fVar15 - 1.0;
    fVar15 = fVar17 * fVar15 - 1.0;
  }
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
  glDrawBuffer(0x8ce0);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    (*DAT_1408044a8)(0x8d40,0x8ce0,DAT_1408302d8,0,*(undefined4 *)(param_2 + 0x60));
    uVar4 = *(undefined4 *)(param_1 + 0x14b8);
    uVar5 = uVar4;
  }
  else {
    (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(*(longlong *)(param_1 + 0x1468) + 4),0,0);
    uVar4 = *(undefined4 *)(*(longlong *)(param_1 + 0x1468) + 0xc);
    uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0x1468) + 0x10);
  }
  glViewport(0,0,uVar4,uVar5);
  glClear(0x4000);
  puVar1 = local_2b0;
  if ((cVar8 == '\0') || (*(byte *)(param_3 + 0x11b8) == 1)) {
    fVar17 = 0.0;
    if (cVar8 == '\0') {
      fVar21 = 1.0;
    }
    else {
      fVar21 = *(float *)(param_3 + 400);
    }
  }
  else {
    fVar21 = *(float *)(param_3 + 400);
    fVar17 = (float)(param_4 + -1) / (float)*(byte *)(param_3 + 0x11b8);
  }
  if ((bVar6) || (iVar9 == 6)) {
    fVar21 = (float)param_4 / (float)(*(byte *)(param_3 + 0x11b8) + 1);
LAB_1402faf25:
    if ((cVar8 != '\0') && (iVar9 == 8)) {
      fVar22 = *(float *)(param_3 + 0xc0) * 0.2;
      goto LAB_1402faee6;
    }
  }
  else {
    if (iVar9 != 8) goto LAB_1402faf25;
    if (cVar8 != '\0') {
      fVar21 = 0.2;
      fVar22 = *(float *)(param_3 + 0xc0) * 0.2;
      goto LAB_1402faee6;
    }
    fVar21 = 1.0;
  }
  fVar22 = *(float *)(param_3 + 0xc0);
LAB_1402faee6:
  if ((*(uint *)(param_3 + 0x165c) & iVar14 * 2 + 2U) == 0) {
    local_res8 = 0xbf800000;
  }
  else {
    local_res8 = 0x3f800000;
  }
  fVar16 = *(float *)(param_3 + 0x16c);
  if (0.0 <= fVar16) {
    fVar23 = 1.0;
    if (fVar16 <= 1.0) {
      fVar23 = fVar16;
    }
  }
  else {
    fVar23 = 0.0;
  }
  if (*(int *)(param_3 + 0x34) == 5) {
    uVar20 = 0x3f800000;
  }
  else if (1 < *(int *)(param_3 + 0x34)) {
    uVar20 = 0x3f000000;
  }
  fVar16 = (float)param_4;
  (*DAT_1408026a0)(*local_2b0);
  local_28c = local_cc;
  local_298 = fVar16 * 0.716 + *(float *)(param_3 + 0x50);
  local_290 = fVar16 * 0.381 + *(float *)(param_3 + 0x58);
  local_294 = *(float *)(param_3 + 0x54) - fVar16 * 0.239;
  local_278 = 0;
  uStack_270 = 0x3f800000;
  local_258 = *(undefined4 *)(param_3 + 0x5c);
  local_24c = local_res8;
  local_244 = *(undefined4 *)(param_3 + 0x74);
  local_23c = *(undefined4 *)(param_3 + 0x8c);
  local_214 = *(undefined4 *)(param_3 + 0x94);
  local_27c = (float)(*(byte *)(param_2 + 0x4e) & 7);
  local_20c = (float)*(int *)(param_3 + 0x1d4);
  local_268 = 0;
  uStack_260 = 0;
  local_254 = *(undefined4 *)(param_3 + 0xbc);
  local_248 = *(undefined4 *)(param_3 + 0x70);
  local_240 = *(undefined4 *)(param_3 + 0xb4);
  local_238 = *(undefined8 *)(param_3 + 0x7c);
  uStack_230 = *(undefined8 *)(param_3 + 0x84);
  local_204 = *(undefined4 *)(param_3 + 0xc4);
  local_228 = *(undefined8 *)(param_3 + 0x98);
  uStack_220 = *(undefined8 *)(param_3 + 0xa0);
  local_218 = *(undefined4 *)(param_3 + 0x90);
  local_210 = *(undefined4 *)(param_3 + 0xa8);
  local_208 = *(undefined4 *)(param_3 + 0x68);
  local_288 = fVar18;
  local_284 = fVar15;
  local_280 = fVar19;
  local_250 = uVar20;
  if (*(float *)(param_3 + 200) < 0.0) {
    local_200 = (float)FUN_1405eeca0();
  }
  else {
    local_200 = SQRT(*(float *)(param_3 + 200));
  }
  local_1f8 = *(undefined4 *)(param_3 + 0xcc);
  local_1f0 = *(undefined4 *)(param_3 + 0x1bc);
  local_1fc = *(undefined4 *)(param_3 + 0xb8);
  local_1e8 = *(undefined4 *)(param_3 + 0xdc);
  local_1f4 = *(undefined4 *)(param_3 + 0xd0);
  local_1e0 = *(undefined4 *)(param_3 + 0x1c0);
  local_1ec = *(undefined4 *)(param_3 + 0xd8);
  local_1d8 = *(undefined4 *)(param_3 + 0xe8);
  local_1e4 = *(undefined4 *)(param_3 + 0xe0);
  local_1d0 = *(undefined4 *)(param_3 + 0x1c4);
  local_1dc = *(undefined4 *)(param_3 + 0x78);
  local_1c8 = *(undefined4 *)(param_3 + 0x120);
  local_1d4 = *(undefined4 *)(param_3 + 0xec);
  local_1c0 = *(undefined4 *)(param_3 + 0x1cc);
  local_1cc = *(undefined4 *)(param_3 + 0x1c8);
  local_1b4 = *(undefined4 *)(param_3 + 0xfc);
  local_1c4 = *(undefined4 *)(param_3 + 0x124);
  local_1ac = *(undefined4 *)(param_3 + 0xac);
  local_1b8 = *(undefined4 *)(param_3 + 0xf8);
  local_1a4 = *(undefined4 *)(param_3 + 0x108);
  local_1b0 = *(undefined4 *)(param_3 + 0x100);
  local_198 = *(undefined8 *)(param_3 + 0x110);
  uStack_190 = *(undefined8 *)(param_3 + 0x118);
  local_19c = 0;
  local_1a8 = *(undefined4 *)(param_3 + 0x104);
  local_188 = *(undefined4 *)(param_3 + 300);
  local_1a0 = *(undefined4 *)(param_3 + 0x10c);
  local_180 = *(undefined4 *)(param_3 + 0x134);
  local_184 = *(undefined4 *)(param_3 + 0x130);
  local_178 = *(undefined4 *)(param_3 + 0x138);
  local_17c = *(undefined4 *)(param_3 + 0x148);
  local_174 = *(undefined4 *)(param_3 + 0x13c);
  local_1bc = fVar22;
  if (*(float *)(param_3 + 0x140) < 0.0) {
    local_170 = (float)FUN_1405eeca0();
  }
  else {
    local_170 = SQRT(*(float *)(param_3 + 0x140));
  }
  local_168 = *(undefined8 *)(param_3 + 0x14c);
  uStack_160 = *(undefined8 *)(param_3 + 0x154);
  local_16c = *(undefined4 *)(param_3 + 0x144);
  local_154 = *(undefined4 *)(param_3 + 0x160);
  local_14c = *(float *)(param_3 + 0x168) * 0.001;
  local_140 = 0;
  local_158 = *(undefined4 *)(param_3 + 0x15c);
  local_144 = *(undefined4 *)(param_3 + 0x6c);
  local_150 = *(undefined4 *)(param_3 + 0x164);
  local_138 = *(undefined4 *)(param_3 + 0x1b4);
  local_13c = *(undefined4 *)(param_3 + 0xb0);
  local_12c = *(undefined4 *)(param_3 + 100);
  local_130 = *(undefined4 *)(param_3 + 0x60);
  local_124 = *(undefined4 *)(param_3 + 0x18c);
  local_128 = *(undefined4 *)(param_3 + 0x188);
  local_134 = 0;
  local_120 = *(float *)(param_3 + 0x17c) * 1.5707964;
  local_11c = *(undefined4 *)(param_3 + 0x184);
  local_114 = (float)*(byte *)(param_3 + 0x11b8);
  local_110 = *(undefined4 *)(param_3 + 0x180);
  local_108 = *(undefined8 *)(param_3 + 0x194);
  uStack_100 = *(undefined8 *)(param_3 + 0x19c);
  local_e4 = *(undefined4 *)(local_2a8 + 0x504);
  local_f8 = *(undefined8 *)(param_3 + 0x1a4);
  uStack_f0 = *(undefined8 *)(param_3 + 0x1ac);
  local_e8 = *(undefined4 *)(local_2a8 + 0x500);
  local_e0 = *(undefined4 *)(local_2a8 + 0x508);
  local_dc = 1.0 / *(float *)(local_d8 + 0xf44);
  local_148 = fVar23;
  local_118 = fVar17;
  local_10c = fVar21;
  FUN_140049740();
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,DAT_140e62444);
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_140e62024);
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,DAT_140e625a4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde0,DAT_140e62654);
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(puVar1);
  if ((param_5 != 0) && ((*(byte *)(param_2 + 0x4c) & 0x40) != 0)) {
    uVar12 = DAT_141a076fc * DAT_141a087b4 + _DAT_141a087c0;
    uVar10 = 0xffffffff;
    if (uVar12 < DAT_141a08774) {
      uVar10 = uVar12;
    }
    *(uint *)(param_5 + 0x48) = uVar10;
    if (uVar10 != 0xffffffff) {
      FUN_1405d27b0(param_2 + 0xa54);
      uVar20 = DAT_1408302d4;
      if (*(longlong *)(param_2 + 0xac4) == 0) {
        puVar1 = (undefined4 *)(param_2 + 0xa24);
        uVar4 = *(undefined4 *)(param_1 + 0x14b8);
        *(undefined4 *)(param_2 + 0xa30) = uVar4;
        *(undefined4 *)(param_2 + 0xa34) = uVar4;
        *(undefined4 *)(param_2 + 0xa38) = 1;
        *puVar1 = uVar20;
        FUN_1402e4030(puVar1);
        *(undefined1 *)(param_2 + 0xa53) = 1;
        lVar13 = FUN_1402e6910(puVar1,0,1);
        *(longlong *)(param_2 + 0xa3c) = lVar13;
        if (lVar13 != 0) {
          FUN_1402e5a30(param_2 + 0xaac,lVar13);
        }
      }
      uVar10 = *(uint *)(param_5 + 0x48);
      if (uVar10 < DAT_141a08774) {
        (*DAT_140801fe0)(DAT_141a08770,*(undefined4 *)(DAT_141a08760 + (ulonglong)uVar10 * 4));
        glReadBuffer(0x8ce0);
        glReadPixels(0,0,*(undefined4 *)(param_2 + 0xa30),*(undefined4 *)(param_2 + 0xa34),
                     *(undefined4 *)(&DAT_140677c50 + (longlong)*(int *)(param_2 + 0xa24) * 4),
                     *(undefined4 *)(&DAT_140677b90 + (longlong)*(int *)(param_2 + 0xa24) * 4),0);
        (*DAT_140801fe0)(DAT_141a08770,0);
        FUN_14030fb00(L"seTexture::StartAsyncGetPixelsFromTexture");
        cVar8 = FUN_1405d2a80(&DAT_141a07500,10,param_5);
        if (cVar8 != '\0') {
          *(uint *)(param_2 + 0xa5c) = *(uint *)(param_2 + 0xa5c) & 0xf8000080;
          *(uint *)(param_2 + 0xa5c) = *(uint *)(param_2 + 0xa5c) | 0x80;
        }
      }
      else {
        FUN_14029dca0("seTexture::StartAsyncGetPixelsFromTexture(): invalid PBO index (%i)\n",uVar10
                     );
      }
    }
  }
  FUN_14030fb00(L"seTextureGenerator::CreatePlanetHeightMap");
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    pcVar11 = &DAT_1419b3ca8;
    if (DAT_1419b3ca0 != (char *)0x0) {
      pcVar11 = DAT_1419b3ca0;
    }
    if (*pcVar11 != '\0') {
      FUN_1402eeed0(param_1,0,param_2 + 0x5c,1);
    }
  }
  *(undefined4 *)(param_2 + 0x134) = 0x3f800000;
  *(undefined8 *)(param_2 + 300) = 0;
  *(undefined8 *)(param_2 + 0x11c) = 0;
  *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xffffffe3;
  *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) | 2;
  *(byte *)(param_2 + 0x70) = *(byte *)(param_2 + 0x70) & 0xfe;
  return 1;
}



/* 1402fb780  FUN_1402fb780  size=631 */

/* [analysis] engine; 631 bytes, 135 instrs, 14 branches; callers: 4, callees: 4 */

undefined8 FUN_1402fb780(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  lVar2 = FUN_1404df570(param_3,param_4);
  if (lVar2 == 0) {
    fVar4 = *(float *)(param_3 + 0x1114) / *(float *)(param_3 + 0x1110);
  }
  else {
    fVar4 = *(float *)(lVar2 + 0xf34) / *(float *)(lVar2 + 0xf30);
  }
  fVar5 = 0.0;
  fVar6 = 1.0;
  fVar7 = 0.0;
  if ((*(byte *)(param_2 + 0x4e) & 7) < 6) {
    fVar6 = 2.0 / (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x40) & 0x1f));
    fVar5 = (float)*(int *)(param_2 + 0x48) * fVar6 - 1.0;
    fVar7 = (float)*(int *)(param_2 + 0x44) * fVar6 - 1.0;
  }
  if (*(char *)(param_1 + 0x14db) == '\0') {
    if (*(char *)(param_1 + 0x14dd) != '\0') goto LAB_1402fb986;
    pcVar3 = &DAT_1419fa568;
    if (DAT_1419fa560 != (char *)0x0) {
      pcVar3 = DAT_1419fa560;
    }
    if ((*pcVar3 != '\0') && (DAT_140830164 != '\0')) {
      cVar1 = FUN_1401949f0(&DAT_140830100,1,param_2);
      if (cVar1 == '\0') {
        return 0;
      }
      FUN_1402eeb80(param_1,param_2 + 0x5c,param_1 + 0x13a4,0,CONCAT44(uVar8,fVar4),fVar5,fVar7,
                    fVar6);
      cVar1 = FUN_1402ed700(param_1,param_2,1,1,param_1 + 0x13a4,*(undefined4 *)(param_2 + 0x158),
                            (uint)fVar7 & 0xffffff00);
      if (cVar1 == '\0') {
        return 0;
      }
      return 1;
    }
  }
  if ((*(char *)(param_1 + 0x14dd) == '\0') &&
     (cVar1 = FUN_1401949f0(&DAT_140830100,1,param_2), cVar1 == '\0')) {
    return 0;
  }
LAB_1402fb986:
  FUN_1402eeb80(param_1,param_2 + 0x5c,param_2 + 0x154,1,CONCAT44(uVar8,fVar4),fVar5,fVar7,fVar6);
  *(undefined4 *)(param_2 + 0x22c) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x224) = 0;
  *(undefined8 *)(param_2 + 0x214) = 0;
  *(uint *)(param_2 + 0x164) = *(uint *)(param_2 + 0x164) & 0xffffffe3;
  *(uint *)(param_2 + 0x164) = *(uint *)(param_2 + 0x164) | 2;
  *(byte *)(param_2 + 0x168) = *(byte *)(param_2 + 0x168) & 0xfe;
  return 1;
}



/* 1402fba00  FUN_1402fba00  size=3581 */

/* [analysis] opengl-renderer; 3581 bytes, 671 instrs, 72 branches; api: glDrawBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seTextureGenerator::CreatePlanetColorMapArray"; callers: 3, callees: 14 */

undefined8 FUN_1402fba00(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  int iVar18;
  float fVar19;
  undefined8 extraout_XMM0_Qa;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 in_stack_fffffffffffffd08;
  uint uVar28;
  float local_2d4;
  float local_2d0;
  int local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined4 *local_2b8;
  undefined *local_2b0;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  undefined4 local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  undefined4 local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_21c;
  undefined4 local_218;
  undefined4 local_214;
  float local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  float local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  longlong local_e8;
  undefined4 local_dc;
  
  uVar28 = (uint)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
  if (*(char *)(param_1 + 0x14d8) != '\0') {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if ((param_4 < 1) || ((int)(uint)*(byte *)(param_3 + 0x11b8) < param_4)) {
    iVar18 = 0;
  }
  else {
    iVar18 = 1;
  }
  cVar11 = (char)iVar18;
  uVar12 = FUN_1402ef870(param_1,param_3,iVar18);
  if (uVar12 == 0xffffffff) {
    return 0;
  }
  local_2b8 = (undefined4 *)0x0;
  FUN_1402d2ed0(extraout_XMM0_Qa,&local_2b8,uVar12 | 8,9);
  if (local_2b8 == (undefined4 *)0x0) {
    return 0;
  }
  iVar13 = *(int *)(param_3 + 0x1d0);
  if ((iVar13 < 0) ||
     (lVar15 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
               (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar15 >> 0xc) - (lVar15 >> 0x3f)) <= (ulonglong)(longlong)iVar13)) {
    local_2b0 = &DAT_14080b7f0;
  }
  else {
    local_2b0 = (undefined *)((longlong)iVar13 * 0x1d18 + DAT_14080b7d8);
  }
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    local_2cc = FUN_1404badd0(param_2 + 0x138);
  }
  else {
    local_2cc = 0;
  }
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    iVar13 = FUN_1404badd0(param_2 + 0x230);
  }
  else {
    iVar13 = 0;
  }
  cVar10 = *(char *)(param_1 + 0x14dd);
  if (cVar10 == '\0') {
    if (local_2cc == -1) {
      return 0;
    }
    if (iVar13 == -1) {
      return 0;
    }
  }
  if ((*(char *)(param_1 + 0x14db) == '\0') && (cVar10 == '\0')) {
    pcVar14 = &DAT_1419fa568;
    if (DAT_1419fa560 != (char *)0x0) {
      pcVar14 = DAT_1419fa560;
    }
    if ((*pcVar14 == '\0') || (DAT_140830184 == '\0')) goto LAB_1402fbbbe;
    bVar7 = true;
    cVar10 = FUN_1401949f0(&DAT_140830100,2,param_2);
    if (cVar10 == '\0') {
      return 0;
    }
    uVar16 = 3;
LAB_1402fbbce:
    cVar10 = FUN_1401949f0(&DAT_140830100,uVar16,param_2);
    if (cVar10 == '\0') {
      return 0;
    }
  }
  else {
LAB_1402fbbbe:
    bVar7 = false;
    if (cVar10 == '\0') {
      uVar16 = 2;
      goto LAB_1402fbbce;
    }
  }
  local_e8 = FUN_1404df570(param_3,param_4);
  iVar1 = *(int *)(param_3 + 0x3c);
  if ((iVar1 != 5) || (bVar6 = true, *(int *)(param_3 + 0x38) < 2)) {
    bVar6 = false;
  }
  uVar23 = 0;
  fVar25 = 1.0;
  local_2c8 = 0x3f800000;
  local_2d0 = 0.0;
  fVar19 = 0.0;
  fVar22 = 0.0;
  fVar24 = 0.0;
  if ((*(byte *)(param_2 + 0x4e) & 7) < 6) {
    local_2c8 = *(undefined4 *)(param_2 + 0x150);
    local_2d0 = *(float *)(param_2 + 0x148);
    fVar24 = *(float *)(param_2 + 0x14c);
    iVar2 = *(int *)(param_2 + 0x48);
    iVar3 = *(int *)(param_2 + 0x44);
    fVar19 = (float)FUN_14013f560();
    fVar21 = (float)iVar2;
    fVar22 = (float)iVar3;
    fVar25 = fVar19;
    if (*(char *)(param_1 + 0x14dd) == '\0') {
      fVar21 = fVar21 - *(float *)(param_1 + 0x14d4);
      fVar22 = fVar22 - *(float *)(param_1 + 0x14d4);
      fVar25 = fVar19 / *(float *)(param_1 + 0x14cc);
    }
    fVar22 = fVar22 * fVar19 - 1.0;
    fVar19 = fVar21 * fVar19 - 1.0;
    if ((int)(uint)*(byte *)(local_e8 + 0xfbd) < *(int *)(param_2 + 0x40)) {
      fVar21 = 1.0 - 1.0 / (float)(1 << ((char)*(int *)(param_2 + 0x40) -
                                         *(byte *)(local_e8 + 0xfbd) & 0x1f));
      local_2d0 = (fVar21 - (local_2d0 + local_2d0)) * *(float *)(param_1 + 0x14d0) + local_2d0;
      fVar24 = (fVar21 - (fVar24 + fVar24)) * *(float *)(param_1 + 0x14d0) + fVar24;
    }
  }
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
  glDrawBuffer(0x8ce0);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    if (bVar7) {
      (*DAT_140804478)(0x8d40,0x8ce0,0xde1,*(undefined4 *)(param_1 + 0x1300),
                       (ulonglong)uVar28 << 0x20);
    }
    else {
      (*DAT_1408044a8)(0x8d40,0x8ce0,DAT_1408304f8,0,
                       CONCAT44(uVar28,*(undefined4 *)(param_2 + 0x250)));
    }
    uVar4 = *(undefined4 *)(param_1 + 0x14b8);
    uVar5 = uVar4;
  }
  else {
    (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(*(longlong *)(param_1 + 0x1478) + 4),0,
                     (ulonglong)uVar28 << 0x20);
    uVar4 = *(undefined4 *)(*(longlong *)(param_1 + 0x1478) + 0xc);
    uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0x1478) + 0x10);
  }
  glViewport(0,0,uVar4,uVar5);
  glClear(0x4000);
  puVar8 = local_2b8;
  if ((cVar11 == '\0') || (*(byte *)(param_3 + 0x11b8) == 1)) {
    local_2d4 = 0.0;
    if (cVar11 == '\0') {
      local_2d4 = 0.0;
      fVar21 = 1.0;
    }
    else {
      fVar21 = *(float *)(param_3 + 400);
    }
  }
  else {
    fVar21 = *(float *)(param_3 + 400);
    local_2d4 = (float)(param_4 + -1) / (float)*(byte *)(param_3 + 0x11b8);
  }
  if ((bVar6) || (iVar1 == 6)) {
    fVar21 = (float)param_4 / (float)(*(byte *)(param_3 + 0x11b8) + 1);
LAB_1402fbf60:
    if ((cVar11 == '\0') || (iVar1 != 8)) {
LAB_1402fbf1a:
      fVar26 = *(float *)(param_3 + 0xc0);
    }
    else {
      fVar26 = *(float *)(param_3 + 0xc0) * 0.2;
    }
  }
  else {
    if (iVar1 != 8) goto LAB_1402fbf60;
    if (cVar11 == '\0') {
      fVar21 = 1.0;
      goto LAB_1402fbf1a;
    }
    fVar21 = 0.2;
    fVar26 = *(float *)(param_3 + 0xc0) * 0.2;
  }
  if ((*(uint *)(param_3 + 0x165c) & iVar18 * 2 + 2U) == 0) {
    local_2c0 = 0xbf800000;
  }
  else {
    local_2c0 = 0x3f800000;
  }
  fVar20 = *(float *)(param_3 + 0x16c);
  if (0.0 <= fVar20) {
    fVar27 = 1.0;
    if (fVar20 <= 1.0) {
      fVar27 = fVar20;
    }
  }
  else {
    fVar27 = 0.0;
  }
  if (*(int *)(param_3 + 0x34) == 5) {
    uVar23 = 0x3f800000;
  }
  else if (1 < *(int *)(param_3 + 0x34)) {
    uVar23 = 0x3f000000;
  }
  fVar20 = (float)param_4;
  (*DAT_1408026a0)(*local_2b8);
  local_29c = local_dc;
  local_2a8 = fVar20 * 0.716 + *(float *)(param_3 + 0x50);
  local_2a0 = fVar20 * 0.381 + *(float *)(param_3 + 0x58);
  local_2a4 = *(float *)(param_3 + 0x54) - fVar20 * 0.239;
  local_288 = local_2d0;
  local_274 = (float)iVar13;
  local_27c = 0;
  local_270 = 0;
  local_28c = (float)(*(byte *)(param_2 + 0x4e) & 7);
  local_264 = *(undefined4 *)(param_3 + 0xbc);
  local_280 = local_2c8;
  local_278 = (float)local_2cc;
  local_254 = *(undefined4 *)(param_3 + 0x74);
  local_268 = *(undefined4 *)(param_3 + 0x5c);
  local_25c = local_2c0;
  local_258 = *(undefined4 *)(param_3 + 0x70);
  local_250 = *(undefined4 *)(param_3 + 0xb4);
  local_248 = *(undefined8 *)(param_3 + 0x7c);
  uStack_240 = *(undefined8 *)(param_3 + 0x84);
  local_24c = *(undefined4 *)(param_3 + 0x8c);
  local_238 = *(undefined8 *)(param_3 + 0x98);
  uStack_230 = *(undefined8 *)(param_3 + 0xa0);
  local_224 = *(undefined4 *)(param_3 + 0x94);
  local_228 = *(undefined4 *)(param_3 + 0x90);
  local_220 = *(undefined4 *)(param_3 + 0xa8);
  local_21c = (float)*(int *)(param_3 + 0x1d4);
  local_218 = *(undefined4 *)(param_3 + 0x68);
  local_214 = *(undefined4 *)(param_3 + 0xc4);
  local_298 = fVar22;
  local_294 = fVar19;
  local_290 = fVar25;
  local_284 = fVar24;
  local_260 = uVar23;
  if (*(float *)(param_3 + 200) < 0.0) {
    local_210 = (float)FUN_1405eeca0();
  }
  else {
    local_210 = SQRT(*(float *)(param_3 + 200));
  }
  local_208 = *(undefined4 *)(param_3 + 0xcc);
  local_200 = *(undefined4 *)(param_3 + 0x1bc);
  local_20c = *(undefined4 *)(param_3 + 0xb8);
  local_1f8 = *(undefined4 *)(param_3 + 0xdc);
  local_204 = *(undefined4 *)(param_3 + 0xd0);
  local_1f0 = *(undefined4 *)(param_3 + 0x1c0);
  local_1fc = *(undefined4 *)(param_3 + 0xd8);
  local_1e8 = *(undefined4 *)(param_3 + 0xe8);
  local_1f4 = *(undefined4 *)(param_3 + 0xe0);
  local_1e0 = *(undefined4 *)(param_3 + 0x1c4);
  local_1ec = *(undefined4 *)(param_3 + 0x78);
  local_1d8 = *(undefined4 *)(param_3 + 0x120);
  local_1e4 = *(undefined4 *)(param_3 + 0xec);
  local_1d0 = *(undefined4 *)(param_3 + 0x1cc);
  local_1dc = *(undefined4 *)(param_3 + 0x1c8);
  local_1c4 = *(undefined4 *)(param_3 + 0xfc);
  local_1d4 = *(undefined4 *)(param_3 + 0x124);
  local_1bc = *(undefined4 *)(param_3 + 0xac);
  local_1c8 = *(undefined4 *)(param_3 + 0xf8);
  local_1b4 = *(undefined4 *)(param_3 + 0x108);
  local_1c0 = *(undefined4 *)(param_3 + 0x100);
  local_1a8 = *(undefined8 *)(param_3 + 0x110);
  uStack_1a0 = *(undefined8 *)(param_3 + 0x118);
  local_1ac = 0;
  local_1b8 = *(undefined4 *)(param_3 + 0x104);
  local_198 = *(undefined4 *)(param_3 + 300);
  local_1b0 = *(undefined4 *)(param_3 + 0x10c);
  local_190 = *(undefined4 *)(param_3 + 0x134);
  local_194 = *(undefined4 *)(param_3 + 0x130);
  local_188 = *(undefined4 *)(param_3 + 0x138);
  local_18c = *(undefined4 *)(param_3 + 0x148);
  local_184 = *(undefined4 *)(param_3 + 0x13c);
  local_1cc = fVar26;
  if (*(float *)(param_3 + 0x140) < 0.0) {
    local_180 = (float)FUN_1405eeca0();
  }
  else {
    local_180 = SQRT(*(float *)(param_3 + 0x140));
  }
  puVar9 = local_2b0;
  local_178 = *(undefined8 *)(param_3 + 0x14c);
  uStack_170 = *(undefined8 *)(param_3 + 0x154);
  local_17c = *(undefined4 *)(param_3 + 0x144);
  local_164 = *(undefined4 *)(param_3 + 0x160);
  local_15c = *(float *)(param_3 + 0x168) * 0.001;
  local_150 = 0;
  local_168 = *(undefined4 *)(param_3 + 0x15c);
  local_154 = *(undefined4 *)(param_3 + 0x6c);
  local_148 = *(undefined4 *)(param_3 + 0x1b4);
  local_160 = *(undefined4 *)(param_3 + 0x164);
  local_13c = *(undefined4 *)(param_3 + 100);
  local_14c = *(undefined4 *)(param_3 + 0xb0);
  local_134 = *(undefined4 *)(param_3 + 0x18c);
  local_140 = *(undefined4 *)(param_3 + 0x60);
  local_138 = *(undefined4 *)(param_3 + 0x188);
  local_144 = 0;
  local_130 = *(float *)(param_3 + 0x17c) * 1.5707964;
  local_12c = *(undefined4 *)(param_3 + 0x184);
  local_128 = local_2d4;
  local_124 = (float)*(byte *)(param_3 + 0x11b8);
  local_ec = 1.0 / *(float *)(local_e8 + 0xf44);
  local_118 = *(undefined8 *)(param_3 + 0x194);
  uStack_110 = *(undefined8 *)(param_3 + 0x19c);
  local_120 = *(undefined4 *)(param_3 + 0x180);
  local_108 = *(undefined8 *)(param_3 + 0x1a4);
  uStack_100 = *(undefined8 *)(param_3 + 0x1ac);
  local_f4 = *(undefined4 *)(local_2b0 + 0x504);
  local_f8 = *(undefined4 *)(local_2b0 + 0x500);
  local_f0 = *(undefined4 *)(local_2b0 + 0x508);
  local_158 = fVar27;
  local_11c = fVar21;
  FUN_140049740();
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,DAT_140e62444);
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_140e62024);
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,DAT_140e625a4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde0,DAT_140e62654);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    puVar17 = &DAT_1408302d8;
  }
  else {
    puVar17 = (undefined4 *)(*(longlong *)(param_1 + 0x1468) + 4);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c4,0x8c1a,*puVar17);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    puVar17 = &DAT_1408303e8;
  }
  else {
    puVar17 = (undefined4 *)(*(longlong *)(param_1 + 0x1470) + 4);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c5,0x8c1a,*puVar17);
  (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8c1a,DAT_14082afdc);
  (*(code *)PTR_FUN_14075f6a8)(0x84c7,0xde1,*(undefined4 *)(puVar9 + 0x1bcc));
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(puVar8);
  FUN_14030fb00(L"seTextureGenerator::CreatePlanetColorMapArray");
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    pcVar14 = &DAT_1419b3ca8;
    if (DAT_1419b3ca0 != (char *)0x0) {
      pcVar14 = DAT_1419b3ca0;
    }
    if (*pcVar14 != '\0') {
      if (!bVar7) {
        FUN_1402eeed0(param_1,2,param_2 + 0x24c,1);
        goto LAB_1402fc718;
      }
      FUN_1402eeed0(param_1,2,param_1 + 0x12fc,0);
      goto LAB_1402fc781;
    }
  }
  if (!bVar7) {
LAB_1402fc718:
    *(undefined4 *)(param_2 + 0x324) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x31c) = 0;
    *(undefined8 *)(param_2 + 0x30c) = 0;
    *(uint *)(param_2 + 0x25c) = *(uint *)(param_2 + 0x25c) & 0xffffffe3;
    *(uint *)(param_2 + 0x25c) = *(uint *)(param_2 + 0x25c) | 2;
    *(byte *)(param_2 + 0x260) = *(byte *)(param_2 + 0x260) & 0xfe;
    *(undefined4 *)(param_2 + 0x41c) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x414) = 0;
    *(undefined8 *)(param_2 + 0x404) = 0;
    *(uint *)(param_2 + 0x354) = *(uint *)(param_2 + 0x354) & 0xffffffe3;
    *(uint *)(param_2 + 0x354) = *(uint *)(param_2 + 0x354) | 2;
    *(byte *)(param_2 + 0x358) = *(byte *)(param_2 + 0x358) & 0xfe;
    return 1;
  }
LAB_1402fc781:
  cVar11 = FUN_1402ed700(param_1,param_2,2,2,param_1 + 0x12fc,*(undefined4 *)(param_2 + 0x250),0);
  if ((cVar11 == '\0') ||
     (cVar11 = FUN_1402ed700(param_1,param_2,3,3,param_1 + 0x12fc,*(undefined4 *)(param_2 + 0x348),0
                            ), cVar11 == '\0')) {
    return 0;
  }
  return 1;
}



/* 1402fc810  FUN_1402fc810  size=3223 */

/* [analysis] opengl-renderer; 3223 bytes, 608 instrs, 61 branches; api: glDrawBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seTextureGenerator::CreatePlanetThermalMap"; callers: 3, callees: 13 */

ulonglong FUN_1402fc810(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int iVar10;
  ulonglong in_RAX;
  char *pcVar11;
  longlong lVar12;
  undefined4 *puVar13;
  char cVar14;
  int iVar15;
  float fVar16;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar17 [12];
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 local_res8;
  int local_2d8;
  float local_2d4;
  undefined4 local_2d0;
  undefined4 local_2c8;
  undefined4 *local_2c0;
  longlong local_2b8;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  undefined4 local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  undefined4 local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_21c;
  undefined4 local_218;
  undefined4 local_214;
  float local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  float local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined *local_e8;
  undefined4 local_dc;
  
  if (((*(char *)(param_1 + 0x14d8) != '\0') || (param_3 == 0)) || (param_2 == 0)) {
LAB_1402fd48a:
    return in_RAX & 0xffffffffffffff00;
  }
  if ((param_4 < 1) || ((int)(uint)*(byte *)(param_3 + 0x11b8) < param_4)) {
    iVar15 = 0;
  }
  else {
    iVar15 = 1;
  }
  cVar14 = (char)iVar15;
  in_RAX = FUN_1402ef870(param_1,param_3,iVar15);
  if ((uint)in_RAX == 0xffffffff) goto LAB_1402fd48a;
  local_2c0 = (undefined4 *)0x0;
  in_RAX = FUN_1402d2ed0(extraout_XMM0_Qa,&local_2c0,(uint)in_RAX | 0x10);
  if (local_2c0 == (undefined4 *)0x0) goto LAB_1402fd48a;
  iVar10 = *(int *)(param_3 + 0x1d0);
  if ((iVar10 < 0) ||
     (lVar12 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
               (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar12 >> 0xc) - (lVar12 >> 0x3f)) <= (ulonglong)(longlong)iVar10)) {
    local_e8 = &DAT_14080b7f0;
  }
  else {
    local_e8 = (undefined *)((longlong)iVar10 * 0x1d18 + DAT_14080b7d8);
  }
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    local_2d8 = FUN_1404badd0(param_2 + 0x138);
  }
  else {
    local_2d8 = 0;
  }
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    in_RAX = FUN_1404badd0(param_2 + 0x230);
  }
  else {
    in_RAX = 0;
  }
  iVar10 = (int)in_RAX;
  if ((*(char *)(param_1 + 0x14dd) == '\0') &&
     (((local_2d8 == -1 || (iVar10 == -1)) ||
      (in_RAX = FUN_1401949f0(&DAT_140830100,8,param_2), (char)in_RAX == '\0'))))
  goto LAB_1402fd48a;
  local_2b8 = FUN_1404df570(param_3,param_4);
  iVar2 = *(int *)(param_3 + 0x3c);
  if ((iVar2 != 5) || (bVar7 = true, *(int *)(param_3 + 0x38) < 2)) {
    bVar7 = false;
  }
  uVar21 = 0;
  fVar23 = 1.0;
  local_2d0 = 0x3f800000;
  fVar16 = 0.0;
  fVar20 = 0.0;
  fVar24 = 0.0;
  fVar22 = 0.0;
  if ((*(byte *)(param_2 + 0x4e) & 7) < 6) {
    local_2d0 = *(undefined4 *)(param_2 + 0x150);
    fVar24 = *(float *)(param_2 + 0x148);
    fVar22 = *(float *)(param_2 + 0x14c);
    iVar3 = *(int *)(param_2 + 0x48);
    iVar4 = *(int *)(param_2 + 0x44);
    fVar16 = (float)FUN_14013f560();
    fVar19 = (float)iVar3;
    fVar20 = (float)iVar4;
    fVar23 = fVar16;
    if (*(char *)(param_1 + 0x14dd) == '\0') {
      fVar19 = fVar19 - *(float *)(param_1 + 0x14d4);
      fVar20 = fVar20 - *(float *)(param_1 + 0x14d4);
      fVar23 = fVar16 / *(float *)(param_1 + 0x14cc);
    }
    fVar20 = fVar20 * fVar16 - 1.0;
    fVar16 = fVar19 * fVar16 - 1.0;
    if ((int)(uint)*(byte *)(local_2b8 + 0xfbd) < *(int *)(param_2 + 0x40)) {
      fVar19 = 1.0 - 1.0 / (float)(1 << ((char)*(int *)(param_2 + 0x40) -
                                         *(byte *)(local_2b8 + 0xfbd) & 0x1f));
      fVar24 = (fVar19 - (fVar24 + fVar24)) * *(float *)(param_1 + 0x14d0) + fVar24;
      fVar22 = (fVar19 - (fVar22 + fVar22)) * *(float *)(param_1 + 0x14d0) + fVar22;
    }
  }
  lVar12 = local_2b8;
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
  glDrawBuffer(0x8ce0);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    (*DAT_1408044a8)(0x8d40,0x8ce0,DAT_140830b58,0,*(undefined4 *)(param_2 + 0x820));
    uVar5 = *(undefined4 *)(param_1 + 0x14b8);
    uVar6 = uVar5;
  }
  else {
    (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(*(longlong *)(param_1 + 0x1480) + 4),0,0);
    uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0x1480) + 0xc);
    uVar6 = *(undefined4 *)(*(longlong *)(param_1 + 0x1480) + 0x10);
  }
  glViewport(0,0,uVar5,uVar6);
  glClear(0x4000);
  puVar8 = local_2c0;
  if ((cVar14 == '\0') || (*(byte *)(param_3 + 0x11b8) == 1)) {
    local_2d4 = 0.0;
    if (cVar14 == '\0') {
      local_2d4 = 0.0;
      fVar19 = 1.0;
    }
    else {
      fVar19 = *(float *)(param_3 + 400);
    }
  }
  else {
    fVar19 = *(float *)(param_3 + 400);
    local_2d4 = (float)(param_4 + -1) / (float)*(byte *)(param_3 + 0x11b8);
  }
  if ((bVar7) || (iVar2 == 6)) {
    fVar19 = (float)param_4 / (float)(*(byte *)(param_3 + 0x11b8) + 1);
LAB_1402fccd8:
    if ((cVar14 != '\0') && (iVar2 == 8)) {
      fVar25 = *(float *)(param_3 + 0xc0) * 0.2;
      goto LAB_1402fcc9a;
    }
  }
  else {
    if (iVar2 != 8) goto LAB_1402fccd8;
    if (cVar14 != '\0') {
      fVar19 = 0.2;
      fVar25 = *(float *)(param_3 + 0xc0) * 0.2;
      goto LAB_1402fcc9a;
    }
    fVar19 = 1.0;
  }
  fVar25 = *(float *)(param_3 + 0xc0);
LAB_1402fcc9a:
  if ((*(uint *)(param_3 + 0x165c) & iVar15 * 2 + 2U) == 0) {
    local_res8 = 0xbf800000;
  }
  else {
    local_res8 = 0x3f800000;
  }
  fVar1 = *(float *)(param_3 + 0x16c);
  if (0.0 <= fVar1) {
    auVar17 = ZEXT812(0x3f800000);
    if (fVar1 <= auVar17._0_4_) {
      auVar17._4_8_ = auVar17._4_8_;
      auVar17._0_4_ = fVar1;
    }
    local_2c8 = auVar17._0_4_;
  }
  else {
    local_2c8 = 0;
  }
  if (cVar14 == '\0') {
    fVar1 = *(float *)(param_3 + 0x1250);
  }
  else {
    fVar1 = *(float *)(lVar12 + 0xfb0);
  }
  if (*(int *)(param_3 + 0x34) == 5) {
    uVar21 = 0x3f800000;
  }
  else if (1 < *(int *)(param_3 + 0x34)) {
    uVar21 = 0x3f000000;
  }
  fVar18 = (float)param_4;
  (*DAT_1408026a0)(*local_2c0);
  local_29c = local_dc;
  local_2a8 = fVar18 * 0.716 + *(float *)(param_3 + 0x50);
  local_2a0 = fVar18 * 0.381 + *(float *)(param_3 + 0x58);
  local_2a4 = *(float *)(param_3 + 0x54) - fVar18 * 0.239;
  local_274 = (float)iVar10;
  local_27c = 0;
  local_270 = 0;
  local_264 = *(undefined4 *)(param_3 + 0xbc);
  local_254 = *(undefined4 *)(param_3 + 0x74);
  local_24c = *(undefined4 *)(param_3 + 0x8c);
  local_224 = *(undefined4 *)(param_3 + 0x94);
  local_28c = (float)(*(byte *)(param_2 + 0x4e) & 7);
  local_21c = (float)*(int *)(param_3 + 0x1d4);
  local_280 = local_2d0;
  local_278 = (float)local_2d8;
  local_214 = *(undefined4 *)(param_3 + 0xc4);
  local_268 = *(undefined4 *)(param_3 + 0x5c);
  local_25c = local_res8;
  local_258 = *(undefined4 *)(param_3 + 0x70);
  local_250 = *(undefined4 *)(param_3 + 0xb4);
  local_248 = *(undefined8 *)(param_3 + 0x7c);
  uStack_240 = *(undefined8 *)(param_3 + 0x84);
  local_238 = *(undefined8 *)(param_3 + 0x98);
  uStack_230 = *(undefined8 *)(param_3 + 0xa0);
  local_228 = *(undefined4 *)(param_3 + 0x90);
  local_220 = *(undefined4 *)(param_3 + 0xa8);
  local_218 = *(undefined4 *)(param_3 + 0x68);
  local_298 = fVar20;
  local_294 = fVar16;
  local_290 = fVar23;
  local_288 = fVar24;
  local_284 = fVar22;
  local_260 = uVar21;
  if (*(float *)(param_3 + 200) < 0.0) {
    local_210 = (float)FUN_1405eeca0();
  }
  else {
    local_210 = SQRT(*(float *)(param_3 + 200));
  }
  local_208 = *(undefined4 *)(param_3 + 0xcc);
  local_200 = *(undefined4 *)(param_3 + 0x1bc);
  local_20c = *(undefined4 *)(param_3 + 0xb8);
  local_1f8 = *(undefined4 *)(param_3 + 0xdc);
  local_204 = *(undefined4 *)(param_3 + 0xd0);
  local_1f0 = *(undefined4 *)(param_3 + 0x1c0);
  local_1fc = *(undefined4 *)(param_3 + 0xd8);
  local_1e8 = *(undefined4 *)(param_3 + 0xe8);
  local_1f4 = *(undefined4 *)(param_3 + 0xe0);
  local_1e0 = *(undefined4 *)(param_3 + 0x1c4);
  local_1ec = *(undefined4 *)(param_3 + 0x78);
  local_1d8 = *(undefined4 *)(param_3 + 0x120);
  local_1e4 = *(undefined4 *)(param_3 + 0xec);
  local_1d0 = *(undefined4 *)(param_3 + 0x1cc);
  local_1dc = *(undefined4 *)(param_3 + 0x1c8);
  local_1c4 = *(undefined4 *)(param_3 + 0xfc);
  local_1d4 = *(undefined4 *)(param_3 + 0x124);
  local_1bc = *(undefined4 *)(param_3 + 0xac);
  local_1c8 = *(undefined4 *)(param_3 + 0xf8);
  local_1b4 = *(undefined4 *)(param_3 + 0x108);
  local_1c0 = *(undefined4 *)(param_3 + 0x100);
  local_1a8 = *(undefined8 *)(param_3 + 0x110);
  uStack_1a0 = *(undefined8 *)(param_3 + 0x118);
  local_1ac = 0;
  local_1b8 = *(undefined4 *)(param_3 + 0x104);
  local_198 = *(undefined4 *)(param_3 + 300);
  local_1b0 = *(undefined4 *)(param_3 + 0x10c);
  local_190 = *(undefined4 *)(param_3 + 0x134);
  local_194 = *(undefined4 *)(param_3 + 0x130);
  local_188 = *(undefined4 *)(param_3 + 0x138);
  local_18c = *(undefined4 *)(param_3 + 0x148);
  local_184 = *(undefined4 *)(param_3 + 0x13c);
  local_1cc = fVar25;
  if (*(float *)(param_3 + 0x140) < 0.0) {
    local_180 = (float)FUN_1405eeca0();
  }
  else {
    local_180 = SQRT(*(float *)(param_3 + 0x140));
  }
  puVar9 = local_e8;
  local_178 = *(undefined8 *)(param_3 + 0x14c);
  uStack_170 = *(undefined8 *)(param_3 + 0x154);
  local_17c = *(undefined4 *)(param_3 + 0x144);
  local_164 = *(undefined4 *)(param_3 + 0x160);
  local_15c = *(float *)(param_3 + 0x168) * 0.001;
  local_144 = 0;
  local_168 = *(undefined4 *)(param_3 + 0x15c);
  local_154 = *(undefined4 *)(param_3 + 0x6c);
  local_150 = fVar1 * 0.001;
  local_160 = *(undefined4 *)(param_3 + 0x164);
  local_14c = *(undefined4 *)(param_3 + 0xb0);
  local_140 = *(undefined4 *)(param_3 + 0x60);
  local_138 = *(undefined4 *)(param_3 + 0x188);
  local_130 = *(float *)(param_3 + 0x17c) * 1.5707964;
  local_158 = local_2c8;
  local_148 = *(undefined4 *)(param_3 + 0x1b4);
  local_13c = *(undefined4 *)(param_3 + 100);
  local_128 = local_2d4;
  local_134 = *(undefined4 *)(param_3 + 0x18c);
  local_124 = (float)*(byte *)(param_3 + 0x11b8);
  local_ec = 1.0 / *(float *)(local_2b8 + 0xf44);
  local_118 = *(undefined8 *)(param_3 + 0x194);
  uStack_110 = *(undefined8 *)(param_3 + 0x19c);
  local_12c = *(undefined4 *)(param_3 + 0x184);
  local_108 = *(undefined8 *)(param_3 + 0x1a4);
  uStack_100 = *(undefined8 *)(param_3 + 0x1ac);
  local_120 = *(undefined4 *)(param_3 + 0x180);
  local_f8 = *(undefined4 *)(local_e8 + 0x500);
  local_f4 = *(undefined4 *)(local_e8 + 0x504);
  local_f0 = *(undefined4 *)(local_e8 + 0x508);
  local_11c = fVar19;
  FUN_140049740();
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,DAT_140e62444);
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_140e62024);
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,DAT_140e625a4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde0,DAT_140e62654);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    puVar13 = &DAT_1408302d8;
  }
  else {
    puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x1468) + 4);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c4,0x8c1a,*puVar13);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    puVar13 = &DAT_1408303e8;
  }
  else {
    puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x1470) + 4);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c5,0x8c1a,*puVar13);
  (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8c1a,DAT_14082afdc);
  (*(code *)PTR_FUN_14075f6a8)(0x84c7,0xde1,*(undefined4 *)(puVar9 + 0x1bcc));
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(puVar8);
  FUN_14030fb00(L"seTextureGenerator::CreatePlanetThermalMap");
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    pcVar11 = &DAT_1419b3ca8;
    if (DAT_1419b3ca0 != (char *)0x0) {
      pcVar11 = DAT_1419b3ca0;
    }
    if (*pcVar11 != '\0') {
      FUN_1402eeed0(param_1,8,param_2 + 0x81c,1);
    }
  }
  *(undefined4 *)(param_2 + 0x8f4) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x8ec) = 0;
  *(undefined8 *)(param_2 + 0x8dc) = 0;
  *(uint *)(param_2 + 0x82c) = *(uint *)(param_2 + 0x82c) & 0xffffffe3;
  *(uint *)(param_2 + 0x82c) = *(uint *)(param_2 + 0x82c) | 2;
  *(byte *)(param_2 + 0x830) = *(byte *)(param_2 + 0x830) & 0xfe;
  return 1;
}



/* 1402fd4e0  FUN_1402fd4e0  size=1051 */

/* [analysis] opengl-renderer; 1051 bytes, 243 instrs, 29 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), glDrawBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL);
   text: "seTextureGenerator::CreateNormalMap(): BUMP_TO_NORM_ARRAY mode is unsu..."
   "seTextureGenerator::ConvertToNormalMap" "seShader::Unbind"; callers: 2, callees: 14 */

void FUN_1402fd4e0(longlong param_1,longlong param_2,undefined4 *param_3,float param_4,uint param_5,
                  int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  DWORD DVar4;
  uint uVar5;
  float *pfVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined *puVar11;
  undefined4 uVar12;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  if (DAT_141a08224 != '\0') {
    DVar4 = GetCurrentThreadId();
    iVar10 = 0;
    if (0 < DAT_141a076bc) {
      lVar7 = 0;
      do {
        if (DVar4 == *(DWORD *)(lVar7 + 0x10 + DAT_141a07688)) {
          if (iVar10 != -1) {
            lVar7 = (longlong)iVar10;
            uVar12 = *(undefined4 *)(*(longlong *)(param_1 + 0x1450) + lVar7 * 4);
            puVar11 = (undefined *)(lVar7 * 0x2c + *(longlong *)(param_1 + 0x1460));
            if (param_6 == 0x80) {
              puVar8 = (undefined4 *)(lVar7 * 0x108 + *(longlong *)(param_1 + 0xa60));
            }
            else {
              if (param_6 == 0x81) {
                FUN_14029dca0(
                             "seTextureGenerator::CreateNormalMap(): BUMP_TO_NORM_ARRAY mode is unsupported in threads\n"
                             );
              }
              puVar8 = (undefined4 *)(lVar7 * 0x108 + *(longlong *)(param_1 + 0xa68));
            }
            goto LAB_1402fd5ef;
          }
          break;
        }
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 0xe0;
      } while (iVar10 < DAT_141a076bc);
    }
  }
  puVar11 = &DAT_140e63498;
  uVar12 = *(undefined4 *)(param_1 + 0x11a8);
  if (param_6 == 0x80) {
    lVar7 = 0x640;
  }
  else if (param_6 == 0x81) {
    lVar7 = 0x748;
  }
  else {
    lVar7 = 0x850;
  }
  puVar8 = (undefined4 *)(lVar7 + param_1);
LAB_1402fd5ef:
  if ((puVar8 != (undefined4 *)0x0) && (cVar3 = FUN_1405d2f90(puVar8 + 0x10), cVar3 != '\0')) {
    *param_3 = 4;
    uVar9 = 0xde1;
    if (param_6 == 0x81) {
      uVar9 = 0x8c1a;
    }
    param_3[3] = *(undefined4 *)(param_2 + 0xc);
    param_3[4] = *(undefined4 *)(param_2 + 0x10);
    param_3[5] = *(undefined4 *)(param_2 + 0x14);
    FUN_1402e4030(param_3);
    param_3[0xe] = param_3[0xe] & 0xf8000008;
    param_3[0xe] = param_3[0xe] | 8;
    if (param_6 == 0x81) {
      FUN_1402e6590();
    }
    else {
      FUN_1402e6ef0(param_3,param_5 | 0x2008);
    }
    uVar5 = *(uint *)(param_2 + 0xc);
    uVar1 = *(uint *)(param_2 + 0x10);
    (*DAT_1408043f8)(0x8d40,uVar12);
    glDrawBuffer(0x8ce0);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,uVar9,*(undefined4 *)(param_2 + 4));
    (*DAT_1408026a0)(*puVar8);
    if (param_7 == -1) {
      iVar10 = param_3[5];
      iVar2 = 0;
    }
    else {
      iVar10 = param_7 + 1;
      iVar2 = param_7;
    }
    for (; iVar2 < iVar10; iVar2 = iVar2 + 1) {
      if (param_6 == 0x81) {
        (*DAT_1408044a8)(0x8d40,0x8ce0,param_3[1],0,iVar2);
      }
      else {
        (*DAT_140804478)(0x8d40,0x8ce0,0xde1,param_3[1],0);
      }
      glViewport(0,0,*(undefined4 *)(param_2 + 0xc));
      glClear(0x4000);
      uVar12 = FUN_14030f760(L"seTextureGenerator::ConvertToNormalMap");
      pfVar6 = (float *)FUN_140195db0(uVar12,0x20,0);
      *pfVar6 = 1.0 / (float)uVar5;
      pfVar6[1] = 1.0 / (float)uVar1;
      pfVar6[2] = param_4;
      pfVar6[3] = (float)iVar2;
      pfVar6[4] = local_78;
      pfVar6[5] = fStack_74;
      pfVar6[6] = fStack_70;
      pfVar6[7] = fStack_6c;
      FUN_140331400(puVar11 + 4);
    }
    if ((puVar8[4] & 4) != 0) {
      puVar8[4] = puVar8[4] & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(puVar8 + 4) & 0x10) != 0) {
      lVar7 = FUN_1402d2860(puVar8);
      if (lVar7 != *(longlong *)(puVar8 + 0xe)) {
        *(longlong *)(puVar8 + 0xe) = lVar7;
        FUN_1402cc690(puVar8);
        puVar8[0x12] = puVar8[0x12] & 0xf8000008;
        puVar8[0x12] = puVar8[0x12] | 8;
        FUN_1402cd450(puVar8);
      }
      puVar8[4] = puVar8[4] & 0xffffffef;
    }
    if (param_6 == 0x81) {
      (*DAT_1408044a8)(0x8d40,0x8ce0,param_3[1]);
      FUN_14030fb00(L"seTextureGenerator::ConvertToNormalMap");
      param_3[2] = param_5;
      uVar5 = param_5 | 0x80000000;
    }
    else {
      (*DAT_140804478)(0x8d40,0x8ce0,0xde1,0,0);
      FUN_14030fb00(L"seTextureGenerator::ConvertToNormalMap");
      uVar5 = param_5;
    }
    param_3[2] = uVar5;
    if ((param_5 & 8) == 0) {
      iVar10 = -1;
      if (param_6 == 0x81) {
        iVar10 = param_7;
      }
      FUN_1402fa660(param_1,param_3,iVar10);
    }
  }
  return;
}



/* 1402fd900  FUN_1402fd900  size=1151 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1151 bytes, 229 instrs, 13 branches; api: FUN_14014aa00; text: "Pass ";
   callers: 1, callees: 6 */

void FUN_1402fd900(longlong param_1)

{
  float *pfVar1;
  longlong *plVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  float fVar7;
  float fVar8;
  undefined1 auStackY_118 [32];
  longlong local_e0 [5];
  longlong lStack_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  
  local_a0 = DAT_140759980 ^ (ulonglong)auStackY_118;
  DAT_140c7a2f4 = 2;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2d8 = (float)DAT_14087a264;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a3a0 = 2;
  if (DAT_140c7a2f0 != 1) {
    DAT_140c7a3a0 = 1;
  }
  iVar4 = 0;
  plVar6 = &DAT_14080b610;
  pfVar3 = (float *)(param_1 + 0x1dac);
  do {
    fVar7 = (*(float *)(param_1 + 0x1dc4) * 0.5 + pfVar3[-6]) * (float)DAT_1407fba58 * DAT_14087a234
    ;
    fVar8 = (*pfVar3 - *(float *)(param_1 + 0x1dc8) * 0.5) * (float)DAT_1407fba5c * DAT_14087a234;
    pfVar1 = (float *)*plVar6;
    _DAT_140c7a384 = *pfVar1 * DAT_140c7a394;
    _DAT_140c7a388 = pfVar1[1] * DAT_140c7a394;
    _DAT_140c7a38c = pfVar1[2] * DAT_140c7a394;
    _DAT_140c7a390 = pfVar1[3] * DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,&PTR_u_neg_x__back__140677ef0,fVar8 - 12.0);
    if (DAT_140807ed4 != '\0') {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,iVar4);
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
      FUN_14001f2d0(local_e0);
      plVar2 = (longlong *)FUN_140023f10(local_e0,0);
      local_e0[4] = *plVar2;
      lStack_b8 = plVar2[1];
      local_b0 = plVar2[2];
      uStack_a8 = plVar2[3];
      plVar2[2] = 0;
      plVar2[3] = 7;
      *(undefined2 *)plVar2 = 0;
      FUN_140207370(&DAT_14087a0c0,fVar7 - 64.0,fVar8 + 10.0);
      if (7 < uStack_a8) {
        if ((0xfff < uStack_a8 * 2 + 2) &&
           (0x1f < (local_e0[4] - *(longlong *)(local_e0[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_e0[3]) {
        if ((0xfff < local_e0[3] * 2 + 2U) &&
           (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    iVar4 = iVar4 + 1;
    pfVar3 = pfVar3 + 1;
    plVar6 = plVar6 + 1;
    if (5 < iVar4) {
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a2d8 = (float)DAT_14087a260;
      _DAT_140c7a2dc = 0x3f800000;
      DAT_140c7a2e0 = 0x3f800000;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a3a0 = 1;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      return;
    }
  } while( true );
}



/* 1402fdd90  FUN_1402fdd90  size=257 */

/* [analysis] engine; 257 bytes, 60 instrs, 8 branches; callers: 0, callees: 1 */

void FUN_1402fdd90(void)

{
  FUN_1403074f0();
  return;
}



/* 1402fdea0  FUN_1402fdea0  size=594 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 594 bytes, 114 instrs, 3 branches; text: "seShader::Unbind"; callers: 2,
   callees: 10 */

void FUN_1402fdea0(longlong param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_138 [32];
  int local_118;
  float afStack_114 [13];
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_138;
  _local_118 = 0;
  afStack_114[1] = 1.4013e-45;
  afStack_114[2] = 0.0;
  afStack_114[3] = 4.2039e-45;
  afStack_114[4] = 90.0;
  afStack_114[5] = 2.8026e-45;
  afStack_114[6] = 270.0;
  afStack_114[7] = 7.00649e-45;
  afStack_114[8] = 0.0;
  afStack_114[9] = 5.60519e-45;
  afStack_114[10] = 0.0;
  fVar1 = afStack_114[(longlong)param_2 * 2];
  uVar5 = FUN_1405ea8a0(fVar1 * 0.017453292);
  uVar6 = FUN_1405ee1b0(fVar1 * 0.017453292);
  iVar2 = *(int *)(auStack_138 + (longlong)param_2 * 8 + 0x20);
  uStack_e0 = 0;
  uStack_d0 = 0;
  local_a8 = DAT_1407fb840;
  uStack_a4 = DAT_1407fb844;
  uStack_a0 = DAT_1407fb848;
  uStack_9c = DAT_1407fb84c;
  uStack_94 = 0;
  uStack_8c = 0;
  puVar3 = (undefined4 *)FUN_140195db0(DAT_1407fb840,0x70,0);
  *puVar3 = uVar5;
  puVar3[1] = uVar6 ^ 0x80000000;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = uVar6;
  puVar3[5] = uVar5;
  puVar3[6] = 0;
  puVar3[7] = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  *(undefined8 *)(puVar3 + 10) = 0x3f800000;
  *(undefined8 *)(puVar3 + 0xc) = 0;
  *(undefined8 *)(puVar3 + 0xe) = 0x3f80000000000000;
  *(ulonglong *)(puVar3 + 0x10) = CONCAT44(uStack_a4,local_a8);
  *(ulonglong *)(puVar3 + 0x12) = CONCAT44(uStack_9c,uStack_a0);
  puVar3[0x14] = (float)iVar2;
  puVar3[0x15] = (undefined4)uStack_94;
  puVar3[0x16] = uStack_94._4_4_;
  puVar3[0x17] = uStack_8c;
  puVar3[0x18] = local_88;
  puVar3[0x19] = uStack_84;
  puVar3[0x1a] = uStack_80;
  puVar3[0x1b] = uStack_7c;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1670));
  (*DAT_1408026a0)(DAT_1407ee350);
  FUN_140331400(&DAT_140e6349c);
  if ((DAT_1407ee360 & 4) != 0) {
    DAT_1407ee360 = DAT_1407ee360 & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((DAT_1407ee360 & 0x10) != 0) {
    lVar4 = FUN_1402d2860(&DAT_1407ee350);
    if (lVar4 != DAT_1407ee388) {
      DAT_1407ee388 = lVar4;
      FUN_1402cc690(&DAT_1407ee350);
      DAT_1407ee398 = DAT_1407ee398 & 0xf8000008 | 8;
      FUN_1402cd450(&DAT_1407ee350);
    }
    DAT_1407ee360 = DAT_1407ee360 & 0xffffffef;
  }
  return;
}



/* 1402fe100  FUN_1402fe100  size=43 */

/* [analysis] engine; 43 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1402fe100(longlong param_1)

{
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1670));
  FUN_140331400(&DAT_140e6349c);
  return;
}



/* 1402fe140  FUN_1402fe140  size=824 */

/* [analysis] opengl-renderer; 824 bytes, 180 instrs, 13 branches; api: glDrawBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::GenerateCustomCubeMipmaps";
   callers: 2, callees: 8 */

void FUN_1402fe140(longlong param_1,longlong param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  int iVar2;
  char cVar3;
  ulonglong *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  double dVar12;
  float fVar13;
  undefined4 uStack_d0;
  undefined4 local_cc;
  float fStack_b0;
  
  piVar11 = (int *)(param_1 + 0x16d0);
  lVar8 = 6;
  do {
    if (((piVar11[-1] == 0x8513) && (param_2 != 0)) && (*(int *)(param_2 + 0x16cc) == 0x8513)) {
      if (param_4 == 0) {
        puVar10 = (undefined4 *)&DAT_1407ef730;
      }
      else {
        if (param_4 != 1) goto LAB_1402fe419;
        puVar10 = &DAT_1407ef840;
      }
      cVar3 = FUN_1405d2f90(puVar10 + 0x10);
      if (cVar3 != '\0') {
        (*DAT_1408043f8)(0x8d40,piVar11[-6]);
        glDrawBuffer(0x8ce0);
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_2 + 0x1670));
        (*DAT_1408026a0)(*puVar10);
        iVar6 = 0;
        iVar2 = piVar11[3];
        iVar5 = piVar11[1];
        iVar9 = piVar11[2];
        fVar1 = *(float *)(param_2 + 0x1d90);
        fVar13 = (float)*(int *)(param_2 + 0x16d4);
        if (0 < iVar2) {
          do {
            if (iVar9 + iVar5 == 0) break;
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            iVar7 = iVar6 + 1;
            if (iVar9 == 0) {
              iVar9 = 1;
            }
            if (param_4 == 0) {
              dVar12 = (double)FUN_1405ec200((double)((float)iVar7 / (float)iVar2));
              fStack_b0 = (float)dVar12;
            }
            else {
              fStack_b0 = (float)(*(int *)(param_2 + 0x16dc) + -3);
            }
            iVar2 = *piVar11;
            puVar4 = (ulonglong *)FUN_140195db0();
            *puVar4 = (ulonglong)(iVar2 - 0x8515);
            puVar4[1] = CONCAT44(local_cc,uStack_d0);
            puVar4[2] = CONCAT44((fVar13 * fVar13 * 6.0) / 12.566371,fVar13);
            puVar4[3] = CONCAT44(1.0 / fVar1,fStack_b0);
            (*DAT_140804478)(0x8d40,0x8ce0,*piVar11,piVar11[0xe],iVar6);
            glViewport(0,0,iVar5,iVar9);
            glClear(0x4000);
            FUN_140331400(&DAT_140e6349c);
            iVar2 = piVar11[3];
            iVar5 = iVar5 >> 1;
            iVar9 = iVar9 >> 1;
            iVar6 = iVar7;
          } while (iVar7 < iVar2);
        }
        FUN_1402d3300(puVar10);
        (*DAT_140804478)(0x8d40,0x8ce0,*piVar11,piVar11[0xe],0);
        (*DAT_1408043f8)(0x8d40,0);
        FUN_14030f760(L"seFBO::GenerateCustomCubeMipmaps");
        FUN_14030fb00(L"seFBO::GenerateCustomCubeMipmaps");
      }
    }
LAB_1402fe419:
    piVar11 = piVar11 + 0x38;
    lVar8 = lVar8 + -1;
    if (lVar8 == 0) {
      return;
    }
  } while( true );
}



/* 1402fe480  FUN_1402fe480  size=197 */

/* [analysis] engine; 197 bytes, 46 instrs, 4 branches; text: "seSkybox::GenerateMipmaps"; callers:
   2, callees: 3 */

void FUN_1402fe480(longlong param_1,undefined8 param_2,int param_3)

{
  longlong lVar1;
  
  if ((*(uint *)(param_1 + 0x1668) >> 8 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x1668) & 0x40) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1670));
      (*DAT_1408044d8)(0x8513);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,0);
      FUN_14030fb00(L"seSkybox::GenerateMipmaps");
      return;
    }
    if (-1 < param_3) {
      FUN_1402ffaa0((longlong)param_3 * 0xe0 + 0x16b8 + param_1,0xffffffff);
      return;
    }
    param_1 = param_1 + 0x16b8;
    lVar1 = 6;
    do {
      FUN_1402ffaa0(param_1,0xffffffff);
      param_1 = param_1 + 0xe0;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  return;
}



/* 1402fe550  FUN_1402fe550  size=1110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1110 bytes, 214 instrs, 17 branches; api: glDisable (OPENGL32.DLL),
   glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glEnable
   (OPENGL32.DLL); text: "RenderPostProcessTime" "sePerfCounterStorage::StartCounter(): Attempt to
   start already running..." "seFBO::Bind" "seShader::Unbind" "seFBO::Unbind"
   "seSkybox::ResolveRenderFBOtoCubeFace"; callers: 2, callees: 11 */

void FUN_1402fe550(longlong param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float *pfVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  longlong lVar16;
  float fVar17;
  undefined4 uVar18;
  float fStack_8c;
  
  if (DAT_140807ed4 != '\0') {
    if (DAT_1407993d0 == '\0') {
      lVar16 = (longlong)DAT_1407993c8;
      if (*(longlong *)(&DAT_141a0be88 + lVar16 * 8) == 0) {
        _DAT_140799410 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799410 = *(undefined8 *)(&DAT_141a0be88 + lVar16 * 8);
      }
      _DAT_140799418 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar16 * 8) = &PTR_s_RenderPostProcessTime_1407993c0;
      FUN_1401e2790(&PTR_s_RenderPostProcessTime_1407993c0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderPostProcessTime_1407993c0);
    }
  }
  glDisable(0xbe2);
  lVar16 = (longlong)param_2 * 0xe0;
  if ((*(uint *)(param_1 + 0x1be8) & 0x200) == 0) {
    (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar16 + 0x16b8 + param_1));
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    if (param_3 == (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(lVar16 + 0x16d8 + param_1);
      uVar18 = 0;
      uVar6 = *(undefined4 *)(lVar16 + 0x16d4 + param_1);
      uVar15 = 0;
    }
    else {
      uVar5 = param_3[3];
      uVar6 = param_3[2];
      uVar18 = param_3[1];
      uVar15 = *param_3;
    }
    glViewport(uVar15,uVar18,uVar6,uVar5);
    glClear(0x4000);
    uVar18 = FUN_14030fb00(L"seFBO::Bind");
    uVar10 = *(undefined8 *)(param_3 + 8);
    uVar11 = *(undefined8 *)(param_3 + 10);
    puVar14 = (undefined8 *)FUN_140195db0(uVar18,0x10,0);
    *puVar14 = uVar10;
    puVar14[1] = uVar11;
    (*DAT_1408026a0)(DAT_1407efa60);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x1bd4),*(undefined4 *)(param_1 + 0x1c10));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407efa70 & 4) != 0) {
      DAT_1407efa70 = DAT_1407efa70 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407efa70 & 0x10) != 0) {
      lVar16 = FUN_1402d2860(&DAT_1407efa60);
      if (lVar16 != DAT_1407efa98) {
        DAT_1407efa98 = lVar16;
        FUN_1402cc690(&DAT_1407efa60);
        DAT_1407efaa8 = DAT_1407efaa8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407efa60);
      }
      DAT_1407efa70 = DAT_1407efa70 & 0xffffffef;
    }
  }
  else {
    (*DAT_1408043f8)();
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    if (param_3 == (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(lVar16 + 0x16d8 + param_1);
      uVar18 = 0;
      uVar6 = *(undefined4 *)(lVar16 + 0x16d4 + param_1);
      uVar15 = 0;
    }
    else {
      uVar5 = param_3[3];
      uVar6 = param_3[2];
      uVar18 = param_3[1];
      uVar15 = *param_3;
    }
    glViewport(uVar15,uVar18,uVar6,uVar5);
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
    fVar12 = DAT_140e67370;
    fVar7 = *(float *)(param_1 + 0x1bd0);
    iVar8 = *(int *)(param_1 + 0x1bdc);
    iVar9 = *(int *)(param_1 + 0x1be0);
    fVar1 = (float)param_3[10];
    fVar2 = (float)param_3[8];
    fVar3 = (float)param_3[9];
    fVar4 = (float)param_3[0xb];
    fVar17 = (float)(uint)fVar7;
    pfVar13 = (float *)FUN_140195db0(fVar17,0x20,0);
    *pfVar13 = 1.0 / fVar17;
    pfVar13[1] = fVar12;
    pfVar13[2] = fVar7;
    pfVar13[3] = fStack_8c;
    pfVar13[4] = (float)iVar8 * fVar2;
    pfVar13[5] = (float)iVar9 * fVar3;
    pfVar13[6] = (float)iVar8 * fVar1;
    pfVar13[7] = (float)iVar9 * fVar4;
    (*DAT_1408026a0)(DAT_1407ef950);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x1bd4),*(undefined4 *)(param_1 + 0x1c10));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407ef960 & 4) != 0) {
      DAT_1407ef960 = DAT_1407ef960 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ef960 & 0x10) != 0) {
      lVar16 = FUN_1402d2860(&DAT_1407ef950);
      if (lVar16 != DAT_1407ef988) {
        DAT_1407ef988 = lVar16;
        FUN_1402cc690(&DAT_1407ef950);
        DAT_1407ef998 = DAT_1407ef998 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ef950);
      }
      DAT_1407ef960 = DAT_1407ef960 & 0xffffffef;
    }
  }
  FUN_14030fb00(L"seFBO::Unbind");
  glEnable(0xbe2);
  FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
  FUN_14030fb00(L"seSkybox::ResolveRenderFBOtoCubeFace");
  return;
}



/* 1402feaa0  FUN_1402feaa0  size=217 */

/* [analysis] engine; 217 bytes, 58 instrs, 12 branches; callers: 0, callees: 4 */

void FUN_1402feaa0(longlong param_1)

{
  size_t _Size;
  int iVar1;
  longlong lVar2;
  undefined8 *_Buf1;
  longlong *_Buf2;
  longlong *plVar3;
  longlong lVar4;
  
  plVar3 = (longlong *)(param_1 + 0x1680);
  lVar4 = 6;
  do {
    if ((int)plVar3[1] != -2) {
      lVar2 = *plVar3;
      if (lVar2 == 0) {
LAB_1402feb24:
        lVar2 = FUN_1402e7a80();
        *plVar3 = lVar2;
        if (lVar2 == 0) goto LAB_1402feb53;
      }
      else {
        _Buf1 = (undefined8 *)(lVar2 + 0x40);
        _Buf2 = plVar3 + 2;
        if (0xf < (ulonglong)plVar3[5]) {
          _Buf2 = (longlong *)*_Buf2;
        }
        _Size = *(size_t *)(lVar2 + 0x50);
        if (0xf < *(ulonglong *)(lVar2 + 0x58)) {
          _Buf1 = (undefined8 *)*_Buf1;
        }
        if (_Size != plVar3[4]) {
LAB_1402feb21:
          *plVar3 = 0;
          goto LAB_1402feb24;
        }
        if (_Size != 0) {
          iVar1 = memcmp(_Buf1,_Buf2,_Size);
          if (iVar1 != 0) goto LAB_1402feb21;
        }
        if (*(int *)(lVar2 + 8) != (int)plVar3[6]) goto LAB_1402feb21;
        FUN_1402e7df0(&DAT_1407ecb20,lVar2);
      }
      if ((*(uint *)(plVar3 + 6) & 0x200) == 0) {
        FUN_1405d2f90(*plVar3 + 0x30);
      }
    }
LAB_1402feb53:
    plVar3 = plVar3 + 0x1c;
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      return;
    }
  } while( true );
}



/* 1402feb80  FUN_1402feb80  size=866 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 866 bytes, 221 instrs, 22 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_1402feb80(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong *puVar12;
  undefined1 auStackY_128 [32];
  int local_f8;
  undefined **local_f0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  undefined8 ****local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_128;
  *(undefined4 *)(param_1 + 0x1668) = 0;
  local_f8 = 0;
  local_f0 = &PTR_DAT_1406781b0;
  puVar12 = (ulonglong *)(param_1 + 0x1690);
  do {
    puVar2 = *local_f0;
    lVar10 = param_2[2];
    if (lVar10 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar11 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar11 = (undefined8 *)*param_2;
    }
    local_98 = (undefined8 ****)0x0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    uVar1 = lVar10 + 1;
    uVar9 = 0xf;
    ppppuVar5 = &local_98;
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
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
      local_98 = ppppuVar5;
    }
    local_88 = uVar1;
    uStack_80 = uVar9;
    FUN_1405f3b80(ppppuVar5,puVar11,lVar10);
    *(undefined1 *)((longlong)ppppuVar5 + lVar10) = 0x5f;
    *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (puVar2[lVar10] != '\0');
    puVar6 = (ulonglong *)FUN_14001a5f0(&local_98,puVar2);
    local_b8 = *puVar6;
    uStack_b0 = puVar6[1];
    local_a8 = puVar6[2];
    uStack_a0 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    puVar6 = (ulonglong *)FUN_14001a5f0(&local_b8,&DAT_140680448);
    uVar1 = *puVar6;
    uVar9 = puVar6[1];
    uVar4 = puVar6[2];
    uVar8 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    local_d8 = uVar1;
    uStack_d0 = uVar9;
    local_c8 = uVar4;
    uStack_c0 = uVar8;
    if ((ulonglong *)(param_1 + 0x1690 + (longlong)local_f8 * 0xe0) != &local_d8) {
      if (0xf < puVar12[3]) {
        uVar3 = *puVar12;
        uVar7 = uVar3;
        if ((0xfff < puVar12[3] + 1) &&
           (uVar7 = *(ulonglong *)(uVar3 - 8), 0x1f < (uVar3 - uVar7) - 8)) goto LAB_1402feebc;
        thunk_FUN_14014aa00(uVar7);
      }
      *puVar12 = uVar1;
      puVar12[1] = uVar9;
      puVar12[2] = uVar4;
      puVar12[3] = uVar8;
      uVar8 = 0xf;
      local_d8 = local_d8 & 0xffffffffffffff00;
    }
    if (0xf < uVar8) {
      if ((0xfff < uVar8 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
LAB_1402feebc:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = local_b8 & 0xffffffffffffff00;
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(undefined4 *)(puVar12 + 4) = 0;
    local_f8 = local_f8 + 1;
    local_f0 = local_f0 + 1;
    puVar12 = puVar12 + 0x1c;
    if (5 < local_f8) {
      *(byte *)(param_1 + 0x1e38) = *(byte *)(param_1 + 0x1e38) | 3;
      return;
    }
  } while( true );
}



/* 1402feef0  FUN_1402feef0  size=108 */

/* [analysis] engine; 108 bytes, 31 instrs, 2 branches; callers: 2, callees: 0 */

longlong FUN_1402feef0(longlong param_1,int param_2,int param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = 0;
  if ((*(uint *)(param_1 + 0x1668) & 0x100) == 0) {
    return (longlong)param_4 * (longlong)(param_2 * param_3) * 6;
  }
  uVar1 = (ulonglong)param_3;
  uVar4 = (ulonglong)param_2;
  do {
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar2 = uVar1;
    if (uVar1 == 0) {
      uVar2 = 1;
    }
    uVar1 = uVar2 >> 1;
    lVar3 = uVar2 * uVar4;
    uVar4 = uVar4 >> 1;
    lVar5 = lVar5 + lVar3;
  } while (uVar1 + uVar4 != 0);
  return param_4 * lVar5 * 6;
}



/* 1402fef70  FUN_1402fef70  size=49 */

/* [analysis] engine; 49 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1402fef70(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x1e38) & 1) == 0) {
    FUN_140306780();
    return;
  }
  FUN_140307070();
  return;
}



/* 1402fefb0  FUN_1402fefb0  size=76 */

/* [analysis] engine; 76 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402fefb0(longlong param_1)

{
  FUN_140574b10(&DAT_1419d46d0);
  *(undefined1 *)(param_1 + 0x17f1) = 1;
  return;
}



/* 1402ff050  FUN_1402ff050  size=71 */

/* [analysis] engine; 71 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402ff050(longlong param_1)

{
  FUN_140300420(param_1 + 0x38);
  FUN_140300420(param_1 + 0xa0);
  FUN_140300420(param_1 + 0x108);
  FUN_140300420(param_1 + 0x170);
  FUN_140300420(param_1 + 0x1d8);
  return;
}



/* 1402ff0a0  FUN_1402ff0a0  size=126 */

/* [analysis] engine; 126 bytes, 25 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402ff0a0(longlong param_1)

{
  FUN_1402ffed0(param_1 + 0x38,0x2901,0x8370);
  FUN_1402ffed0(param_1 + 0xa0,0x2901,0x8370);
  FUN_1402ffed0(param_1 + 0x108,0x2901,0x8370);
  FUN_1402ffed0(param_1 + 0x170,0x2901,0x8370);
  FUN_1402ffed0(param_1 + 0x1d8,0x2901,0x8370);
  return;
}



/* 1402ff170  FUN_1402ff170  size=243 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 243 bytes, 50 instrs, 3 branches; text: "seShader::Unbind"; callers: 7,
   callees: 7 */

void FUN_1402ff170(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  uVar2 = uRam00000001407ecc28;
  uVar1 = _DAT_1407ecc20;
  puVar3 = (undefined8 *)FUN_140195db0(param_1,0x10,0);
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  (*DAT_1408026a0)(DAT_1407efa60);
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x50));
  FUN_140331400(&DAT_140e6349c);
  if ((DAT_1407efa70 & 4) != 0) {
    DAT_1407efa70 = DAT_1407efa70 & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((DAT_1407efa70 & 0x10) != 0) {
    lVar4 = FUN_1402d2860(&DAT_1407efa60);
    if (lVar4 != DAT_1407efa98) {
      DAT_1407efa98 = lVar4;
      FUN_1402cc690(&DAT_1407efa60);
      DAT_1407efaa8 = DAT_1407efaa8 & 0xf8000008 | 8;
      FUN_1402cd450(&DAT_1407efa60);
    }
    DAT_1407efa70 = DAT_1407efa70 & 0xffffffef;
  }
  return;
}



/* 1402ff270  FUN_1402ff270  size=38 */

/* [analysis] engine; 38 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1402ff270(longlong param_1)

{
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x54));
  FUN_140331400(&DAT_140e6349c);
  return;
}



/* 1402ff2a0  FUN_1402ff2a0  size=38 */

/* [analysis] engine; 38 bytes, 8 instrs, 0 branches; callers: 1, callees: 2 */

void FUN_1402ff2a0(longlong param_1)

{
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x50));
  FUN_140331400(&DAT_140e6349c);
  return;
}



/* 1402ff2d0  FUN_1402ff2d0  size=103 */

/* [analysis] engine; 103 bytes, 27 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1402ff2d0(longlong param_1,uint param_2,int *param_3,uint *param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  if (1 < DAT_140855110 - *(int *)(param_1 + 0x60)) {
    *(uint *)(param_1 + 0x5c) = DAT_140855110;
  }
  *(uint *)(param_1 + 0x60) = DAT_140855110;
  pcVar1 = DAT_140e81e38;
  param_2 = DAT_140855110 % param_2;
  *param_3 = DAT_140855110 - *(uint *)(param_1 + 0x5c);
  *param_4 = param_2;
  pcVar2 = &DAT_140e81e40;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  if (*pcVar2 != '\0') {
    *param_3 = 0;
  }
  return;
}



/* 1402ff340  FUN_1402ff340  size=235 */

/* [analysis] opengl-renderer; 235 bytes, 58 instrs, 6 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL); callers: 0, callees: 1 */

void FUN_1402ff340(longlong param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14));
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x813c,0);
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x813d,*(int *)(param_1 + 0x24) + -1);
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2801,0x2703);
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2800,0x2601);
  glTexParameterf(*(undefined4 *)(param_1 + 0x14),0x84fe);
                    /* WARNING: Could not recover jumptable at 0x0001402ff41e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14),0);
  return;
}



/* 1402ff440  FUN_1402ff440  size=790 */

/* [analysis] opengl-renderer; 790 bytes, 161 instrs, 12 branches; api: glDrawBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::GenerateCustomCubeMipmaps";
   callers: 0, callees: 8 */

void FUN_1402ff440(undefined4 *param_1,longlong param_2,int param_3)

{
  float fVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  double dVar10;
  float fVar11;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_80;
  
  if (((param_1[5] == 0x8513) && (param_2 != 0)) && (*(int *)(param_2 + 0x16cc) == 0x8513)) {
    if (param_3 == 0) {
      puVar8 = (undefined4 *)&DAT_1407ef730;
    }
    else {
      if (param_3 != 1) {
        return;
      }
      puVar8 = &DAT_1407ef840;
    }
    cVar3 = FUN_1405d2f90(puVar8 + 0x10);
    if (cVar3 != '\0') {
      (*DAT_1408043f8)(0x8d40,*param_1);
      glDrawBuffer(0x8ce0);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_2 + 0x1670));
      (*DAT_1408026a0)(*puVar8);
      iVar9 = 0;
      iVar2 = param_1[9];
      iVar5 = param_1[7];
      iVar7 = param_1[8];
      fVar1 = *(float *)(param_2 + 0x1d90);
      fVar11 = (float)*(int *)(param_2 + 0x16d4);
      if (0 < iVar2) {
        do {
          if (iVar7 + iVar5 == 0) break;
          iVar6 = iVar9 + 1;
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          if (iVar7 == 0) {
            iVar7 = 1;
          }
          if (param_3 == 0) {
            dVar10 = (double)FUN_1405ec200((double)((float)iVar6 / (float)iVar2));
            fStack_80 = (float)dVar10;
          }
          else {
            fStack_80 = (float)(*(int *)(param_2 + 0x16dc) + -3);
          }
          iVar2 = param_1[6];
          puVar4 = (undefined8 *)FUN_140195db0();
          *puVar4 = CONCAT44(uStack_94,iVar2 + -0x8515);
          puVar4[1] = CONCAT44(uStack_8c,uStack_90);
          puVar4[2] = CONCAT44((fVar11 * fVar11 * 6.0) / 12.566371,fVar11);
          puVar4[3] = CONCAT44(1.0 / fVar1,fStack_80);
          (*DAT_140804478)(0x8d40,0x8ce0,param_1[6],param_1[0x14],iVar9);
          glViewport(0,0,iVar5,iVar7);
          glClear(0x4000);
          FUN_140331400(&DAT_140e6349c);
          iVar2 = param_1[9];
          iVar5 = iVar5 >> 1;
          iVar7 = iVar7 >> 1;
          iVar9 = iVar6;
        } while (iVar6 < iVar2);
      }
      FUN_1402d3300(puVar8);
      (*DAT_140804478)(0x8d40,0x8ce0,param_1[6],param_1[0x14],0);
      (*DAT_1408043f8)(0x8d40,0);
      FUN_14030f760(L"seFBO::GenerateCustomCubeMipmaps");
      FUN_14030fb00(L"seFBO::GenerateCustomCubeMipmaps");
    }
  }
  return;
}



/* 1402ff760  FUN_1402ff760  size=41 */

/* [analysis] engine; 41 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1402ff760(longlong param_1)

{
  (*DAT_140804478)(0x8d40,0x8ce0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x50),0);
  return;
}



/* 1402ff790  FUN_1402ff790  size=202 */

/* [analysis] opengl-renderer; 202 bytes, 49 instrs, 4 branches; api: glDrawBuffer (OPENGL32.DLL),
   glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear
   (OPENGL32.DLL); text: "seFBO::BindMipmapLevel(): Trying to bind a mipmap level of FBO without..."
   "seFBO::BindMipmapLevel"; callers: 0, callees: 2 */

void FUN_1402ff790(undefined4 *param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  (*DAT_1408043f8)(0x8d40,*param_1);
  if ((param_1[10] & 0x100) == 0) {
    FUN_14029dfe0("seFBO::BindMipmapLevel(): Trying to bind a mipmap level of FBO without mipmaps\n"
                 );
  }
  else {
    (*DAT_140804478)(0x8d40,0x8ce0,param_1[5],param_1[0x14],param_4);
  }
  glDrawBuffer(0x8ce0);
  glReadBuffer(0x8ce0);
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = param_1[8];
    uVar4 = 0;
    uVar2 = param_1[7];
    uVar3 = 0;
  }
  else {
    uVar1 = param_3[3];
    uVar2 = param_3[2];
    uVar4 = param_3[1];
    uVar3 = *param_3;
  }
  glViewport(uVar3,uVar4,uVar2,uVar1);
  glDepthMask(1);
  glClear(0x4000);
  glDepthMask(0);
  FUN_14030fb00(L"seFBO::BindMipmapLevel");
  return;
}



/* 1402ff8d0  FUN_1402ff8d0  size=447 */

/* [analysis] engine; 447 bytes, 108 instrs, 9 branches; text: "seFBO::AttachCubeFace"; callers: 6,
   callees: 2 */

void FUN_1402ff8d0(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4 & 0xfffffeff;
  if ((param_4 >> 9 & 1) == 0) {
    uVar4 = param_4;
  }
  param_1[10] = uVar4;
  uVar2 = 1;
  if (1 < (int)param_2) {
    uVar2 = param_2;
  }
  param_1[7] = uVar2;
  uVar1 = 1;
  if (1 < (int)param_3) {
    uVar1 = param_3;
  }
  param_1[8] = uVar1;
  if ((uVar4 >> 8 & 1) == 0) {
    iVar3 = 1;
  }
  else {
    if ((int)uVar1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    iVar3 = 0;
    for (; 1 < uVar1; uVar1 = uVar1 >> 1) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 + 1;
  }
  param_1[9] = iVar3;
  param_1[6] = param_5 + 0x8515;
  param_1[5] = 0x8513;
  (*DAT_1408044b8)(1,param_1);
  (*DAT_1408043f8)(0x8d40,*param_1);
  param_1[0x14] = param_6;
  (*DAT_140804478)(0x8d40,0x8ce0,param_1[6],param_6,0);
  if ((DAT_14075c679 != '\0') && ((*(byte *)(param_1 + 10) & 8) != 0)) {
    param_1[0x15] = param_7;
    (*DAT_140804478)(0x8d40,0x8ce1,param_1[6],param_7,0);
  }
  if ((param_1[10] & 1) != 0) {
    param_1[1] = param_8;
    if ((param_1[10] & 0x40) == 0) {
      (*DAT_140804478)(0x8d40,0x8d00,param_1[6],param_8,0);
    }
    else {
      iVar3 = 4;
      if (DAT_14075f6b8 == 0x81a5) {
        iVar3 = 2;
      }
      (*DAT_1408044c8)(1,param_1 + 2);
      (*DAT_140804408)(0x8d41,param_1[2]);
      (*DAT_140804528)(0x8d41,DAT_14075f6b8,param_1[7],param_1[8]);
      (*DAT_140804458)(0x8d40,0x8d00,0x8d41,param_1[2]);
      *(longlong *)(param_1 + 0x10) =
           *(longlong *)(param_1 + 0x10) + (longlong)(param_1[8] * param_1[7] * iVar3);
    }
  }
  FUN_14030f760(L"seFBO::AttachCubeFace");
  FUN_14030fb00(L"seFBO::AttachCubeFace");
  return;
}



/* 1402ffaa0  FUN_1402ffaa0  size=1064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1064 bytes, 235 instrs, 14 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL), glViewport
   (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seShader::Unbind" "seFBO::GenerateMipmaps";
   callers: 4, callees: 9 */

void FUN_1402ffaa0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uStack_7c;
  
  iVar1 = param_1[5];
  puVar17 = &DAT_1407efa60;
  if (iVar1 == 0x8513) {
    puVar17 = &DAT_1407efb70;
  }
  cVar5 = FUN_1405d2f90(puVar17 + 0x10);
  if (cVar5 != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_1[5],param_1[0x14]);
    glTexParameteri(param_1[5],0x813c,0);
    glTexParameteri(param_1[5],0x813d,0);
    glTexParameteri(param_1[5],0x2801,0x2601);
    glTexParameteri(param_1[5],0x2800);
    fVar20 = 1.0;
    glTexParameterf(param_1[5],0x84fe,0x3f800000);
    (*DAT_1408043f8)(0x8d40,*param_1);
    uVar19 = glDrawBuffer(0x8ce0);
    uVar4 = uRam00000001407ecc28;
    uVar3 = _DAT_1407ecc20;
    if (param_1[5] == 0x8513) {
      iVar15 = param_1[6];
      puVar6 = (undefined4 *)FUN_140195db0(uVar19,0x10);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = (float)(iVar15 - 0x8515);
      puVar6[3] = uStack_7c;
    }
    else {
      puVar7 = (undefined8 *)FUN_140195db0(uVar19,0x10);
      *puVar7 = uVar3;
      puVar7[1] = uVar4;
    }
    if (param_2 < 0) {
      param_2 = param_1[9] + -1;
    }
    iVar15 = param_1[9] + -1;
    if (param_2 < param_1[9] + -1) {
      iVar15 = param_2;
    }
    (*DAT_1408026a0)(*puVar17);
    iVar12 = param_1[7];
    iVar18 = 1;
    iVar13 = param_1[8];
    iVar16 = 1;
    if (0 < iVar15) {
      do {
        iVar14 = iVar13 >> 1;
        iVar13 = iVar12 >> 1;
        if (iVar14 + iVar13 == 0) break;
        iVar2 = param_1[5];
        iVar12 = 1;
        if (iVar13 != 0) {
          iVar12 = iVar13;
        }
        iVar13 = 1;
        if (iVar14 != 0) {
          iVar13 = iVar14;
        }
        if (iVar2 == 0x8513) {
          iVar2 = param_1[6];
        }
        (*DAT_140804478)(0x8d40,0x8ce0,iVar2,param_1[0x14],iVar16);
        glTexParameteri(param_1[5],0x813c,iVar16 + -1);
        glTexParameteri(param_1[5],0x813d,iVar16 + -1);
        glViewport(0,0,iVar12,iVar13);
        glClear(0x4000);
        FUN_140331400(&DAT_140e6349c);
        iVar16 = iVar16 + 1;
      } while (iVar16 <= iVar15);
    }
    if ((puVar17[4] & 4) != 0) {
      puVar17[4] = puVar17[4] & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(puVar17 + 4) & 0x10) != 0) {
      lVar8 = FUN_1402d2860(puVar17);
      if (lVar8 != *(longlong *)(puVar17 + 0xe)) {
        *(longlong *)(puVar17 + 0xe) = lVar8;
        FUN_1402cc690(puVar17);
        puVar9 = &DAT_1407efaa8;
        uVar11 = DAT_1407efaa8;
        if (iVar1 == 0x8513) {
          uVar11 = DAT_1407efbb8;
        }
        if (iVar1 == 0x8513) {
          puVar9 = &DAT_1407efbb8;
        }
        *puVar9 = uVar11 & 0xf8000008 | 8;
        FUN_1402cd450(puVar17);
      }
      puVar17[4] = puVar17[4] & 0xffffffef;
    }
    iVar1 = param_1[5];
    if (iVar1 == 0x8513) {
      iVar1 = param_1[6];
    }
    (*DAT_140804478)(0x8d40,0x8ce0,iVar1,param_1[0x14],0);
    (*DAT_1408043f8)(0x8d40,0);
    glTexParameteri(param_1[5],0x813c,0);
    glTexParameteri(param_1[5],0x813d,iVar15);
    glTexParameteri(param_1[5],0x2801,0x2703);
    glTexParameteri(param_1[5],0x2800,0x2601);
    if ((param_1[10] & 0x80000) != 0) {
      piVar10 = &DAT_140e659a0;
      if (DAT_140e65998 != (int *)0x0) {
        piVar10 = DAT_140e65998;
      }
      if (1 < *piVar10) {
        piVar10 = &DAT_140e659a0;
        if (DAT_140e65998 != (int *)0x0) {
          piVar10 = DAT_140e65998;
        }
        iVar18 = *piVar10;
      }
      fVar20 = (float)iVar18;
    }
    glTexParameterf(param_1[5],0x84fe,fVar20);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_1[5],0);
    FUN_14030f760(L"seFBO::GenerateMipmaps");
    FUN_14030fb00(L"seFBO::GenerateMipmaps");
  }
  return;
}



/* 1402ffed0  FUN_1402ffed0  size=113 */

/* [analysis] opengl-renderer; 113 bytes, 30 instrs, 1 branches; api: glTexParameteri
   (OPENGL32.DLL); callers: 6, callees: 1 */

void FUN_1402ffed0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14));
    glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2802,param_2);
    glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2803,param_3);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14),0);
  }
  return;
}



/* 1402fff50  FUN_1402fff50  size=764 */

/* [analysis] opengl-renderer; 764 bytes, 170 instrs, 16 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL); callers: 4, callees: 1 */

void FUN_1402fff50(longlong param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  if ((*(uint *)(param_1 + 0x1668) >> 8 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x1668) & 0x40) == 0) {
      puVar1 = (undefined4 *)(param_1 + 0x16cc);
      lVar2 = 6;
      do {
        if (puVar1[0xf] != 0) {
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,*puVar1);
          glTexParameteri(*puVar1,0x813c,0);
          glTexParameteri(*puVar1,0x813d,puVar1[4] + -1);
          glTexParameteri(*puVar1,0x2801,0x2703);
          glTexParameteri(*puVar1,0x2800,0x2601);
          glTexParameterf(*puVar1,0x84fe);
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,*puVar1,0);
        }
        puVar1 = puVar1 + 0x38;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    else {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1670));
      glTexParameteri(0x8513,0x813c,0);
      glTexParameteri(0x8513,0x813d,*(int *)(param_1 + 0x16dc) + -1);
      glTexParameteri(0x8513,0x2801,0x2703);
      glTexParameteri(0x8513,0x2800,0x2601);
      glTexParameterf(0x8513,0x84fe);
      if ((*(byte *)(param_1 + 0x1668) & 8) != 0) {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1674));
        glTexParameteri(0x8513,0x813c,0);
        glTexParameteri(0x8513,0x813d,*(int *)(param_1 + 0x16dc) + -1);
        glTexParameteri(0x8513,0x2801,0x2703);
        glTexParameteri(0x8513,0x2800,0x2601);
        glTexParameterf(0x8513,0x84fe);
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,0);
    }
  }
  return;
}



