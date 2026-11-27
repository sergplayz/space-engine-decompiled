/* SpaceEngine decompilation, addresses 0x1400b0000-0x1400bffff */

/* 1400b00d0  FUN_1400b00d0  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glArrayElementEXT, glColorPointerEXT, glDrawArraysEXT,
   glEdgeFlagPointerEXT, glIndexPointerEXT, glNormalPointerEXT; text: "glArrayElementEXT"
   "glColorPointerEXT" "glDrawArraysEXT" "glEdgeFlagPointerEXT" "glIndexPointerEXT"
   "glNormalPointerEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b00d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804b20 = wglGetProcAddress("glArrayElementEXT");
  bVar2 = _DAT_140804b20 == (PROC)0x0;
  _DAT_140804b30 = wglGetProcAddress("glColorPointerEXT");
  if ((_DAT_140804b30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b50 = wglGetProcAddress("glDrawArraysEXT");
  if ((_DAT_140804b50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804b60 = wglGetProcAddress("glEdgeFlagPointerEXT");
  if ((_DAT_140804b60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b80 = wglGetProcAddress("glIndexPointerEXT");
  if ((_DAT_140804b80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804b98 = wglGetProcAddress("glNormalPointerEXT");
  if ((_DAT_140804b98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804bb0 = wglGetProcAddress("glTexCoordPointerEXT");
  if ((_DAT_140804bb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804bd0 = wglGetProcAddress("glVertexPointerEXT");
  if ((_DAT_140804bd0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b01e0  FUN_1400b01e0  size=356 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 356 bytes, 94 instrs, 20 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetVertexAttribLdvEXT, glVertexArrayVertexAttribLOffsetEXT,
   glVertexAttribL1dEXT, glVertexAttribL1dvEXT, glVertexAttribL2dEXT, glVertexAttribL2dvEXT; text:
   "glGetVertexAttribLdvEXT" "glVertexArrayVertexAttribLOffsetEXT" "glVertexAttribL1dEXT"
   "glVertexAttribL1dvEXT" "glVertexAttribL2dEXT" "glVertexAttribL2dvEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b01e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804be8 = wglGetProcAddress("glGetVertexAttribLdvEXT");
  bVar2 = _DAT_140804be8 == (PROC)0x0;
  _DAT_140804bf8 = wglGetProcAddress("glVertexArrayVertexAttribLOffsetEXT");
  if ((_DAT_140804bf8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c18 = wglGetProcAddress("glVertexAttribL1dEXT");
  if ((_DAT_140804c18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804c28 = wglGetProcAddress("glVertexAttribL1dvEXT");
  if ((_DAT_140804c28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c40 = wglGetProcAddress("glVertexAttribL2dEXT");
  if ((_DAT_140804c40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804c70 = wglGetProcAddress("glVertexAttribL2dvEXT");
  if ((_DAT_140804c70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c78 = wglGetProcAddress("glVertexAttribL3dEXT");
  if ((_DAT_140804c78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ca0 = wglGetProcAddress("glVertexAttribL3dvEXT");
  if ((_DAT_140804ca0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804cb0 = wglGetProcAddress("glVertexAttribL4dEXT");
  if ((_DAT_140804cb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804cc8 = wglGetProcAddress("glVertexAttribL4dvEXT");
  if ((_DAT_140804cc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804cd8 = wglGetProcAddress("glVertexAttribLPointerEXT");
  if ((_DAT_140804cd8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b0350  FUN_1400b0350  size=1317 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1317 bytes, 342 instrs, 82 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginVertexShaderEXT, glBindLightParameterEXT,
   glBindMaterialParameterEXT, glBindParameterEXT, glBindTexGenParameterEXT,
   glBindTextureUnitParameterEXT; text: "glBeginVertexShaderEXT" "glBindLightParameterEXT"
   "glBindMaterialParameterEXT" "glBindParameterEXT" "glBindTexGenParameterEXT"
   "glBindTextureUnitParameterEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b0350(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804d00 = wglGetProcAddress("glBeginVertexShaderEXT");
  bVar2 = _DAT_140804d00 == (PROC)0x0;
  _DAT_140804d08 = wglGetProcAddress("glBindLightParameterEXT");
  if ((_DAT_140804d08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d30 = wglGetProcAddress("glBindMaterialParameterEXT");
  if ((_DAT_140804d30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804d40 = wglGetProcAddress("glBindParameterEXT");
  if ((_DAT_140804d40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d60 = wglGetProcAddress("glBindTexGenParameterEXT");
  if ((_DAT_140804d60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804d80 = wglGetProcAddress("glBindTextureUnitParameterEXT");
  if ((_DAT_140804d80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d88 = wglGetProcAddress("glBindVertexShaderEXT");
  if ((_DAT_140804d88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804db0 = wglGetProcAddress("glDeleteVertexShaderEXT");
  if ((_DAT_140804db0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804dc8 = wglGetProcAddress("glDisableVariantClientStateEXT");
  if ((_DAT_140804dc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804dd8 = wglGetProcAddress("glEnableVariantClientStateEXT");
  if ((_DAT_140804dd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804df0 = wglGetProcAddress("glEndVertexShaderEXT");
  if ((_DAT_140804df0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e18 = wglGetProcAddress("glExtractComponentEXT");
  if ((_DAT_140804e18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e30 = wglGetProcAddress("glGenSymbolsEXT");
  if ((_DAT_140804e30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e48 = wglGetProcAddress("glGenVertexShadersEXT");
  if ((_DAT_140804e48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e58 = wglGetProcAddress("glGetInvariantBooleanvEXT");
  if ((_DAT_140804e58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e70 = wglGetProcAddress("glGetInvariantFloatvEXT");
  if ((_DAT_140804e70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e90 = wglGetProcAddress("glGetInvariantIntegervEXT");
  if ((_DAT_140804e90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e98 = wglGetProcAddress("glGetLocalConstantBooleanvEXT");
  if ((_DAT_140804e98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804eb0 = wglGetProcAddress("glGetLocalConstantFloatvEXT");
  if ((_DAT_140804eb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ed0 = wglGetProcAddress("glGetLocalConstantIntegervEXT");
  if ((_DAT_140804ed0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ef0 = wglGetProcAddress("glGetVariantBooleanvEXT");
  if ((_DAT_140804ef0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804f08 = wglGetProcAddress("glGetVariantFloatvEXT");
  if ((_DAT_140804f08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f18 = wglGetProcAddress("glGetVariantIntegervEXT");
  if ((_DAT_140804f18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804f40 = wglGetProcAddress("glGetVariantPointervEXT");
  if ((_DAT_140804f40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f48 = wglGetProcAddress("glInsertComponentEXT");
  if ((_DAT_140804f48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804f68 = wglGetProcAddress("glIsVariantEnabledEXT");
  if ((_DAT_140804f68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f90 = wglGetProcAddress("glSetInvariantEXT");
  if ((_DAT_140804f90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804fa8 = wglGetProcAddress("glSetLocalConstantEXT");
  if ((_DAT_140804fa8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804fb8 = wglGetProcAddress("glShaderOp1EXT");
  if ((_DAT_140804fb8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804fc8 = wglGetProcAddress("glShaderOp2EXT");
  if ((_DAT_140804fc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804fe0 = wglGetProcAddress("glShaderOp3EXT");
  if ((_DAT_140804fe0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805008 = wglGetProcAddress("glSwizzleEXT");
  if ((_DAT_140805008 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805010 = wglGetProcAddress("glVariantPointerEXT");
  if ((_DAT_140805010 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805038 = wglGetProcAddress("glVariantbvEXT");
  if ((_DAT_140805038 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805050 = wglGetProcAddress("glVariantdvEXT");
  if ((_DAT_140805050 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805068 = wglGetProcAddress("glVariantfvEXT");
  if ((_DAT_140805068 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805088 = wglGetProcAddress("glVariantivEXT");
  if ((_DAT_140805088 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805098 = wglGetProcAddress("glVariantsvEXT");
  if ((_DAT_140805098 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050b0 = wglGetProcAddress("glVariantubvEXT");
  if ((_DAT_1408050b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408050c8 = wglGetProcAddress("glVariantuivEXT");
  if ((_DAT_1408050c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050e8 = wglGetProcAddress("glVariantusvEXT");
  if ((_DAT_1408050e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408050f8 = wglGetProcAddress("glWriteMaskEXT");
  if ((_DAT_1408050f8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b0880  FUN_1400b0880  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glVertexWeightPointerEXT, glVertexWeightfEXT, glVertexWeightfvEXT;
   text: "glVertexWeightPointerEXT" "glVertexWeightfEXT" "glVertexWeightfvEXT"; callers: 1, callees:
   0 */

undefined1 FUN_1400b0880(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805110 = wglGetProcAddress("glVertexWeightPointerEXT");
  bVar2 = _DAT_140805110 == (PROC)0x0;
  _DAT_140805128 = wglGetProcAddress("glVertexWeightfEXT");
  if ((_DAT_140805128 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805148 = wglGetProcAddress("glVertexWeightfvEXT");
  if ((_DAT_140805148 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b08f0  FUN_1400b08f0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glWindowRectanglesEXT; text: "glWindowRectanglesEXT"; callers: 1,
   callees: 0 */

bool FUN_1400b08f0(void)

{
  _DAT_140805168 = wglGetProcAddress("glWindowRectanglesEXT");
  return _DAT_140805168 == (PROC)0x0;
}



/* 1400b0920  FUN_1400b0920  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glImportSyncEXT; text: "glImportSyncEXT"; callers: 1, callees: 0 */

bool FUN_1400b0920(void)

{
  _DAT_140805178 = wglGetProcAddress("glImportSyncEXT");
  return _DAT_140805178 == (PROC)0x0;
}



/* 1400b0950  FUN_1400b0950  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFrameTerminatorGREMEDY; text: "glFrameTerminatorGREMEDY"; callers: 1,
   callees: 0 */

bool FUN_1400b0950(void)

{
  _DAT_140805190 = wglGetProcAddress("glFrameTerminatorGREMEDY");
  return _DAT_140805190 == (PROC)0x0;
}



/* 1400b0980  FUN_1400b0980  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glStringMarkerGREMEDY; text: "glStringMarkerGREMEDY"; callers: 1,
   callees: 0 */

bool FUN_1400b0980(void)

{
  _DAT_1408051a8 = wglGetProcAddress("glStringMarkerGREMEDY");
  return _DAT_1408051a8 == (PROC)0x0;
}



/* 1400b09b0  FUN_1400b09b0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetImageTransformParameterfvHP, glGetImageTransformParameterivHP,
   glImageTransformParameterfHP, glImageTransformParameterfvHP, glImageTransformParameteriHP,
   glImageTransformParameterivHP; text: "glGetImageTransformParameterfvHP"
   "glGetImageTransformParameterivHP" "glImageTransformParameterfHP" "glImageTransformParameterfvHP"
   "glImageTransformParameteriHP" "glImageTransformParameterivHP"; callers: 1, callees: 0 */

undefined1 FUN_1400b09b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408051c8 = wglGetProcAddress("glGetImageTransformParameterfvHP");
  bVar2 = _DAT_1408051c8 == (PROC)0x0;
  _DAT_1408051e0 = wglGetProcAddress("glGetImageTransformParameterivHP");
  if ((_DAT_1408051e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408051f8 = wglGetProcAddress("glImageTransformParameterfHP");
  if ((_DAT_1408051f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805218 = wglGetProcAddress("glImageTransformParameterfvHP");
  if ((_DAT_140805218 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805230 = wglGetProcAddress("glImageTransformParameteriHP");
  if ((_DAT_140805230 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805238 = wglGetProcAddress("glImageTransformParameterivHP");
  if ((_DAT_140805238 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b0a80  FUN_1400b0a80  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiModeDrawArraysIBM, glMultiModeDrawElementsIBM; text:
   "glMultiModeDrawArraysIBM" "glMultiModeDrawElementsIBM"; callers: 1, callees: 0 */

undefined1 FUN_1400b0a80(void)

{
  bool bVar1;
  
  _DAT_140805250 = wglGetProcAddress("glMultiModeDrawArraysIBM");
  bVar1 = _DAT_140805250 == (PROC)0x0;
  _DAT_140805270 = wglGetProcAddress("glMultiModeDrawElementsIBM");
  if ((_DAT_140805270 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b0ad0  FUN_1400b0ad0  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorPointerListIBM, glEdgeFlagPointerListIBM,
   glFogCoordPointerListIBM, glIndexPointerListIBM, glNormalPointerListIBM,
   glSecondaryColorPointerListIBM; text: "glColorPointerListIBM" "glEdgeFlagPointerListIBM"
   "glFogCoordPointerListIBM" "glIndexPointerListIBM" "glNormalPointerListIBM"
   "glSecondaryColorPointerListIBM"; callers: 1, callees: 0 */

undefined1 FUN_1400b0ad0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805290 = wglGetProcAddress("glColorPointerListIBM");
  bVar2 = _DAT_140805290 == (PROC)0x0;
  _DAT_140805298 = wglGetProcAddress("glEdgeFlagPointerListIBM");
  if ((_DAT_140805298 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408052b8 = wglGetProcAddress("glFogCoordPointerListIBM");
  if ((_DAT_1408052b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408052d8 = wglGetProcAddress("glIndexPointerListIBM");
  if ((_DAT_1408052d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408052f0 = wglGetProcAddress("glNormalPointerListIBM");
  if ((_DAT_1408052f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805300 = wglGetProcAddress("glSecondaryColorPointerListIBM");
  if ((_DAT_140805300 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805318 = wglGetProcAddress("glTexCoordPointerListIBM");
  if ((_DAT_140805318 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805340 = wglGetProcAddress("glVertexPointerListIBM");
  if ((_DAT_140805340 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b0be0  FUN_1400b0be0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMapTexture2DINTEL, glSyncTextureINTEL, glUnmapTexture2DINTEL; text:
   "glMapTexture2DINTEL" "glSyncTextureINTEL" "glUnmapTexture2DINTEL"; callers: 1, callees: 0 */

undefined1 FUN_1400b0be0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805358 = wglGetProcAddress("glMapTexture2DINTEL");
  bVar2 = _DAT_140805358 == (PROC)0x0;
  _DAT_140805378 = wglGetProcAddress("glSyncTextureINTEL");
  if ((_DAT_140805378 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805388 = wglGetProcAddress("glUnmapTexture2DINTEL");
  if ((_DAT_140805388 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b0c50  FUN_1400b0c50  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorPointervINTEL, glNormalPointervINTEL, glTexCoordPointervINTEL,
   glVertexPointervINTEL; text: "glColorPointervINTEL" "glNormalPointervINTEL"
   "glTexCoordPointervINTEL" "glVertexPointervINTEL"; callers: 1, callees: 0 */

undefined1 FUN_1400b0c50(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805398 = wglGetProcAddress("glColorPointervINTEL");
  bVar2 = _DAT_140805398 == (PROC)0x0;
  _DAT_1408053b0 = wglGetProcAddress("glNormalPointervINTEL");
  if ((_DAT_1408053b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408053c8 = wglGetProcAddress("glTexCoordPointervINTEL");
  if ((_DAT_1408053c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408053d0 = wglGetProcAddress("glVertexPointervINTEL");
  if ((_DAT_1408053d0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b0ce0  FUN_1400b0ce0  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginPerfQueryINTEL, glCreatePerfQueryINTEL, glDeletePerfQueryINTEL,
   glEndPerfQueryINTEL, glGetFirstPerfQueryIdINTEL, glGetNextPerfQueryIdINTEL; text:
   "glBeginPerfQueryINTEL" "glCreatePerfQueryINTEL" "glDeletePerfQueryINTEL" "glEndPerfQueryINTEL"
   "glGetFirstPerfQueryIdINTEL" "glGetNextPerfQueryIdINTEL"; callers: 1, callees: 0 */

undefined1 FUN_1400b0ce0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408053e8 = wglGetProcAddress("glBeginPerfQueryINTEL");
  bVar2 = _DAT_1408053e8 == (PROC)0x0;
  _DAT_1408053f8 = wglGetProcAddress("glCreatePerfQueryINTEL");
  if ((_DAT_1408053f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805410 = wglGetProcAddress("glDeletePerfQueryINTEL");
  if ((_DAT_140805410 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805418 = wglGetProcAddress("glEndPerfQueryINTEL");
  if ((_DAT_140805418 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805430 = wglGetProcAddress("glGetFirstPerfQueryIdINTEL");
  if ((_DAT_140805430 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805448 = wglGetProcAddress("glGetNextPerfQueryIdINTEL");
  if ((_DAT_140805448 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805458 = wglGetProcAddress("glGetPerfCounterInfoINTEL");
  if ((_DAT_140805458 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805470 = wglGetProcAddress("glGetPerfQueryDataINTEL");
  if ((_DAT_140805470 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805478 = wglGetProcAddress("glGetPerfQueryIdByNameINTEL");
  if ((_DAT_140805478 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805488 = wglGetProcAddress("glGetPerfQueryInfoINTEL");
  if ((_DAT_140805488 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b0e30  FUN_1400b0e30  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexScissorFuncINTEL, glTexScissorINTEL; text: "glTexScissorFuncINTEL"
   "glTexScissorINTEL"; callers: 1, callees: 0 */

undefined1 FUN_1400b0e30(void)

{
  bool bVar1;
  
  _DAT_1408054a0 = wglGetProcAddress("glTexScissorFuncINTEL");
  bVar1 = _DAT_1408054a0 == (PROC)0x0;
  _DAT_1408054a8 = wglGetProcAddress("glTexScissorINTEL");
  if ((_DAT_1408054a8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b0e80  FUN_1400b0e80  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendBarrierKHR; text: "glBlendBarrierKHR"; callers: 1, callees: 0 */

bool FUN_1400b0e80(void)

{
  _DAT_1408054c8 = wglGetProcAddress("glBlendBarrierKHR");
  return _DAT_1408054c8 == (PROC)0x0;
}



/* 1400b0eb0  FUN_1400b0eb0  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDebugMessageCallback, glDebugMessageControl, glDebugMessageInsert,
   glGetDebugMessageLog, glGetObjectLabel, glGetObjectPtrLabel; text: "glDebugMessageCallback"
   "glDebugMessageControl" "glDebugMessageInsert" "glGetDebugMessageLog" "glGetObjectLabel"
   "glGetObjectPtrLabel"; callers: 1, callees: 0 */

undefined1 FUN_1400b0eb0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408054d8 = wglGetProcAddress("glDebugMessageCallback");
  bVar2 = _DAT_1408054d8 == (PROC)0x0;
  _DAT_1408054e8 = wglGetProcAddress("glDebugMessageControl");
  if ((_DAT_1408054e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408054f8 = wglGetProcAddress("glDebugMessageInsert");
  if ((_DAT_1408054f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805508 = wglGetProcAddress("glGetDebugMessageLog");
  if ((_DAT_140805508 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805520 = wglGetProcAddress("glGetObjectLabel");
  if ((_DAT_140805520 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805530 = wglGetProcAddress("glGetObjectPtrLabel");
  if ((_DAT_140805530 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140805548 = wglGetProcAddress("glObjectLabel");
  if ((DAT_140805548 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805550 = wglGetProcAddress("glObjectPtrLabel");
  if ((_DAT_140805550 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805568 = wglGetProcAddress("glPopDebugGroup");
  if ((_DAT_140805568 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805570 = wglGetProcAddress("glPushDebugGroup");
  if ((_DAT_140805570 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b1000  FUN_1400b1000  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetnUniformfv, glGetnUniformiv, glGetnUniformuiv, glReadnPixels;
   text: "glGetnUniformfv" "glGetnUniformiv" "glGetnUniformuiv" "glReadnPixels"; callers: 1,
   callees: 0 */

undefined1 FUN_1400b1000(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805580 = wglGetProcAddress("glGetnUniformfv");
  bVar2 = _DAT_140805580 == (PROC)0x0;
  _DAT_1408055a0 = wglGetProcAddress("glGetnUniformiv");
  if ((_DAT_1408055a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408055b0 = wglGetProcAddress("glGetnUniformuiv");
  if ((_DAT_1408055b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408055b8 = wglGetProcAddress("glReadnPixels");
  if ((DAT_1408055b8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b1090  FUN_1400b1090  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBufferRegionEnabled, glDeleteBufferRegion, glDrawBufferRegion,
   glNewBufferRegion, glReadBufferRegion; text: "glBufferRegionEnabled" "glDeleteBufferRegion"
   "glDrawBufferRegion" "glNewBufferRegion" "glReadBufferRegion"; callers: 1, callees: 0 */

undefined1 FUN_1400b1090(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408055d8 = wglGetProcAddress("glBufferRegionEnabled");
  bVar2 = _DAT_1408055d8 == (PROC)0x0;
  _DAT_1408055e8 = wglGetProcAddress("glDeleteBufferRegion");
  if ((_DAT_1408055e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408055f0 = wglGetProcAddress("glDrawBufferRegion");
  if ((_DAT_1408055f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805608 = wglGetProcAddress("glNewBufferRegion");
  if ((_DAT_140805608 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805610 = wglGetProcAddress("glReadBufferRegion");
  if ((_DAT_140805610 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1140  FUN_1400b1140  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glResizeBuffersMESA; text: "glResizeBuffersMESA"; callers: 1, callees:
   0 */

bool FUN_1400b1140(void)

{
  _DAT_140805630 = wglGetProcAddress("glResizeBuffersMESA");
  return _DAT_140805630 == (PROC)0x0;
}



/* 1400b1170  FUN_1400b1170  size=759 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 759 bytes, 198 instrs, 46 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glWindowPos2dMESA, glWindowPos2dvMESA, glWindowPos2fMESA,
   glWindowPos2fvMESA, glWindowPos2iMESA, glWindowPos2ivMESA; text: "glWindowPos2dMESA"
   "glWindowPos2dvMESA" "glWindowPos2fMESA" "glWindowPos2fvMESA" "glWindowPos2iMESA"
   "glWindowPos2ivMESA"; callers: 1, callees: 0 */

undefined1 FUN_1400b1170(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800480 = wglGetProcAddress("glWindowPos2dMESA");
  bVar2 = _DAT_140800480 == (PROC)0x0;
  _DAT_140800490 = wglGetProcAddress("glWindowPos2dvMESA");
  if ((_DAT_140800490 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408004a0 = wglGetProcAddress("glWindowPos2fMESA");
  if ((_DAT_1408004a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408004a8 = wglGetProcAddress("glWindowPos2fvMESA");
  if ((_DAT_1408004a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408004c0 = wglGetProcAddress("glWindowPos2iMESA");
  if ((_DAT_1408004c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408004d0 = wglGetProcAddress("glWindowPos2ivMESA");
  if ((_DAT_1408004d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408004e8 = wglGetProcAddress("glWindowPos2sMESA");
  if ((_DAT_1408004e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408004f8 = wglGetProcAddress("glWindowPos2svMESA");
  if ((_DAT_1408004f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800508 = wglGetProcAddress("glWindowPos3dMESA");
  if ((_DAT_140800508 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800518 = wglGetProcAddress("glWindowPos3dvMESA");
  if ((_DAT_140800518 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800528 = wglGetProcAddress("glWindowPos3fMESA");
  if ((_DAT_140800528 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800538 = wglGetProcAddress("glWindowPos3fvMESA");
  if ((_DAT_140800538 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800558 = wglGetProcAddress("glWindowPos3iMESA");
  if ((_DAT_140800558 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800560 = wglGetProcAddress("glWindowPos3ivMESA");
  if ((_DAT_140800560 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800570 = wglGetProcAddress("glWindowPos3sMESA");
  if ((_DAT_140800570 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800580 = wglGetProcAddress("glWindowPos3svMESA");
  if ((_DAT_140800580 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408005a0 = wglGetProcAddress("glWindowPos4dMESA");
  if ((_DAT_1408005a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408005b0 = wglGetProcAddress("glWindowPos4dvMESA");
  if ((_DAT_1408005b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408005b8 = wglGetProcAddress("glWindowPos4fMESA");
  if ((_DAT_1408005b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408005d0 = wglGetProcAddress("glWindowPos4fvMESA");
  if ((_DAT_1408005d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408005e0 = wglGetProcAddress("glWindowPos4iMESA");
  if ((_DAT_1408005e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408005f0 = wglGetProcAddress("glWindowPos4ivMESA");
  if ((_DAT_1408005f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408005f8 = wglGetProcAddress("glWindowPos4sMESA");
  if ((_DAT_1408005f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800618 = wglGetProcAddress("glWindowPos4svMESA");
  if ((_DAT_140800618 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b1470  FUN_1400b1470  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginConditionalRenderNVX, glEndConditionalRenderNVX; text:
   "glBeginConditionalRenderNVX" "glEndConditionalRenderNVX"; callers: 1, callees: 0 */

undefined1 FUN_1400b1470(void)

{
  bool bVar1;
  
  _DAT_140800620 = wglGetProcAddress("glBeginConditionalRenderNVX");
  bVar1 = _DAT_140800620 == (PROC)0x0;
  _DAT_140800630 = wglGetProcAddress("glEndConditionalRenderNVX");
  if ((_DAT_140800630 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b14c0  FUN_1400b14c0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glLGPUCopyImageSubDataNVX, glLGPUInterlockNVX,
   glLGPUNamedBufferSubDataNVX; text: "glLGPUCopyImageSubDataNVX" "glLGPUInterlockNVX"
   "glLGPUNamedBufferSubDataNVX"; callers: 1, callees: 0 */

undefined1 FUN_1400b14c0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800640 = wglGetProcAddress("glLGPUCopyImageSubDataNVX");
  bVar2 = _DAT_140800640 == (PROC)0x0;
  _DAT_140800658 = wglGetProcAddress("glLGPUInterlockNVX");
  if ((_DAT_140800658 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800660 = wglGetProcAddress("glLGPUNamedBufferSubDataNVX");
  if ((_DAT_140800660 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1530  FUN_1400b1530  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiDrawArraysIndirectBindlessNV,
   glMultiDrawElementsIndirectBindlessNV; text: "glMultiDrawArraysIndirectBindlessNV"
   "glMultiDrawElementsIndirectBindlessNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1530(void)

{
  bool bVar1;
  
  _DAT_140800678 = wglGetProcAddress("glMultiDrawArraysIndirectBindlessNV");
  bVar1 = _DAT_140800678 == (PROC)0x0;
  _DAT_140800688 = wglGetProcAddress("glMultiDrawElementsIndirectBindlessNV");
  if ((_DAT_140800688 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1580  FUN_1400b1580  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiDrawArraysIndirectBindlessCountNV,
   glMultiDrawElementsIndirectBindlessCountNV; text: "glMultiDrawArraysIndirectBindlessCountNV"
   "glMultiDrawElementsIndirectBindlessCountNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1580(void)

{
  bool bVar1;
  
  _DAT_1408006a0 = wglGetProcAddress("glMultiDrawArraysIndirectBindlessCountNV");
  bVar1 = _DAT_1408006a0 == (PROC)0x0;
  _DAT_1408006b0 = wglGetProcAddress("glMultiDrawElementsIndirectBindlessCountNV");
  if ((_DAT_1408006b0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b15d0  FUN_1400b15d0  size=418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 418 bytes, 110 instrs, 24 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetImageHandleNV, glGetTextureHandleNV, glGetTextureSamplerHandleNV,
   glIsImageHandleResidentNV, glIsTextureHandleResidentNV, glMakeImageHandleNonResidentNV; text:
   "glGetImageHandleNV" "glGetTextureHandleNV" "glGetTextureSamplerHandleNV"
   "glIsImageHandleResidentNV" "glIsTextureHandleResidentNV" "glMakeImageHandleNonResidentNV";
   callers: 1, callees: 0 */

undefined1 FUN_1400b15d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408006b8 = wglGetProcAddress("glGetImageHandleNV");
  bVar2 = _DAT_1408006b8 == (PROC)0x0;
  _DAT_1408006d0 = wglGetProcAddress("glGetTextureHandleNV");
  if ((_DAT_1408006d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408006e0 = wglGetProcAddress("glGetTextureSamplerHandleNV");
  if ((_DAT_1408006e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408006f0 = wglGetProcAddress("glIsImageHandleResidentNV");
  if ((_DAT_1408006f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800700 = wglGetProcAddress("glIsTextureHandleResidentNV");
  if ((_DAT_140800700 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800718 = wglGetProcAddress("glMakeImageHandleNonResidentNV");
  if ((_DAT_140800718 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800728 = wglGetProcAddress("glMakeImageHandleResidentNV");
  if ((_DAT_140800728 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800738 = wglGetProcAddress("glMakeTextureHandleNonResidentNV");
  if ((_DAT_140800738 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800740 = wglGetProcAddress("glMakeTextureHandleResidentNV");
  if ((_DAT_140800740 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800750 = wglGetProcAddress("glProgramUniformHandleui64NV");
  if ((_DAT_140800750 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800760 = wglGetProcAddress("glProgramUniformHandleui64vNV");
  if ((_DAT_140800760 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800770 = wglGetProcAddress("glUniformHandleui64NV");
  if ((_DAT_140800770 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800788 = wglGetProcAddress("glUniformHandleui64vNV");
  if ((_DAT_140800788 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1780  FUN_1400b1780  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendBarrierNV, glBlendParameteriNV; text: "glBlendBarrierNV"
   "glBlendParameteriNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1780(void)

{
  bool bVar1;
  
  _DAT_1408007a0 = wglGetProcAddress("glBlendBarrierNV");
  bVar1 = _DAT_1408007a0 == (PROC)0x0;
  _DAT_1408007a8 = wglGetProcAddress("glBlendParameteriNV");
  if ((_DAT_1408007a8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b17d0  FUN_1400b17d0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glViewportPositionWScaleNV; text: "glViewportPositionWScaleNV";
   callers: 1, callees: 0 */

bool FUN_1400b17d0(void)

{
  _DAT_1408007b8 = wglGetProcAddress("glViewportPositionWScaleNV");
  return _DAT_1408007b8 == (PROC)0x0;
}



/* 1400b1800  FUN_1400b1800  size=542 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 542 bytes, 142 instrs, 32 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCallCommandListNV, glCommandListSegmentsNV, glCompileCommandListNV,
   glCreateCommandListsNV, glCreateStatesNV, glDeleteCommandListsNV; text: "glCallCommandListNV"
   "glCommandListSegmentsNV" "glCompileCommandListNV" "glCreateCommandListsNV" "glCreateStatesNV"
   "glDeleteCommandListsNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1800(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408007c8 = wglGetProcAddress("glCallCommandListNV");
  bVar2 = _DAT_1408007c8 == (PROC)0x0;
  _DAT_1408007d8 = wglGetProcAddress("glCommandListSegmentsNV");
  if ((_DAT_1408007d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408007e8 = wglGetProcAddress("glCompileCommandListNV");
  if ((_DAT_1408007e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408007f8 = wglGetProcAddress("glCreateCommandListsNV");
  if ((_DAT_1408007f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800808 = wglGetProcAddress("glCreateStatesNV");
  if ((_DAT_140800808 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800820 = wglGetProcAddress("glDeleteCommandListsNV");
  if ((_DAT_140800820 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800830 = wglGetProcAddress("glDeleteStatesNV");
  if ((_DAT_140800830 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800840 = wglGetProcAddress("glDrawCommandsAddressNV");
  if ((_DAT_140800840 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800858 = wglGetProcAddress("glDrawCommandsNV");
  if ((_DAT_140800858 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800860 = wglGetProcAddress("glDrawCommandsStatesAddressNV");
  if ((_DAT_140800860 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800878 = wglGetProcAddress("glDrawCommandsStatesNV");
  if ((_DAT_140800878 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800880 = wglGetProcAddress("glGetCommandHeaderNV");
  if ((_DAT_140800880 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800898 = wglGetProcAddress("glGetStageIndexNV");
  if ((_DAT_140800898 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408008b0 = wglGetProcAddress("glIsCommandListNV");
  if ((_DAT_1408008b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408008b8 = wglGetProcAddress("glIsStateNV");
  if ((_DAT_1408008b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408008d0 = wglGetProcAddress("glListDrawCommandsStatesClientNV");
  if ((_DAT_1408008d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408008d8 = wglGetProcAddress("glStateCaptureNV");
  if ((_DAT_1408008d8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1a20  FUN_1400b1a20  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginConditionalRenderNV, glEndConditionalRenderNV; text:
   "glBeginConditionalRenderNV" "glEndConditionalRenderNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1a20(void)

{
  bool bVar1;
  
  _DAT_1408008e8 = wglGetProcAddress("glBeginConditionalRenderNV");
  bVar1 = _DAT_1408008e8 == (PROC)0x0;
  _DAT_1408008f8 = wglGetProcAddress("glEndConditionalRenderNV");
  if ((_DAT_1408008f8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1a70  FUN_1400b1a70  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSubpixelPrecisionBiasNV; text: "glSubpixelPrecisionBiasNV"; callers:
   1, callees: 0 */

bool FUN_1400b1a70(void)

{
  _DAT_140800910 = wglGetProcAddress("glSubpixelPrecisionBiasNV");
  return _DAT_140800910 == (PROC)0x0;
}



/* 1400b1aa0  FUN_1400b1aa0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glConservativeRasterParameterfNV; text:
   "glConservativeRasterParameterfNV"; callers: 1, callees: 0 */

bool FUN_1400b1aa0(void)

{
  _DAT_140800918 = wglGetProcAddress("glConservativeRasterParameterfNV");
  return _DAT_140800918 == (PROC)0x0;
}



/* 1400b1ad0  FUN_1400b1ad0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glConservativeRasterParameteriNV; text:
   "glConservativeRasterParameteriNV"; callers: 1, callees: 0 */

bool FUN_1400b1ad0(void)

{
  _DAT_140800938 = wglGetProcAddress("glConservativeRasterParameteriNV");
  return _DAT_140800938 == (PROC)0x0;
}



/* 1400b1b00  FUN_1400b1b00  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCopyImageSubDataNV; text: "glCopyImageSubDataNV"; callers: 1,
   callees: 0 */

bool FUN_1400b1b00(void)

{
  _DAT_140800948 = wglGetProcAddress("glCopyImageSubDataNV");
  return _DAT_140800948 == (PROC)0x0;
}



/* 1400b1b30  FUN_1400b1b30  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClearDepthdNV, glDepthBoundsdNV, glDepthRangedNV; text:
   "glClearDepthdNV" "glDepthBoundsdNV" "glDepthRangedNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1b30(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800958 = wglGetProcAddress("glClearDepthdNV");
  bVar2 = _DAT_140800958 == (PROC)0x0;
  _DAT_140800968 = wglGetProcAddress("glDepthBoundsdNV");
  if ((_DAT_140800968 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140800978 = wglGetProcAddress("glDepthRangedNV");
  if ((DAT_140800978 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1ba0  FUN_1400b1ba0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawTextureNV; text: "glDrawTextureNV"; callers: 1, callees: 0 */

bool FUN_1400b1ba0(void)

{
  _DAT_140800988 = wglGetProcAddress("glDrawTextureNV");
  return _DAT_140800988 == (PROC)0x0;
}



/* 1400b1bd0  FUN_1400b1bd0  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawVkImageNV, glGetVkProcAddrNV, glSignalVkFenceNV,
   glSignalVkSemaphoreNV, glWaitVkSemaphoreNV; text: "glDrawVkImageNV" "glGetVkProcAddrNV"
   "glSignalVkFenceNV" "glSignalVkSemaphoreNV" "glWaitVkSemaphoreNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1bd0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800998 = wglGetProcAddress("glDrawVkImageNV");
  bVar2 = _DAT_140800998 == (PROC)0x0;
  _DAT_1408009a0 = wglGetProcAddress("glGetVkProcAddrNV");
  if ((_DAT_1408009a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408009b0 = wglGetProcAddress("glSignalVkFenceNV");
  if ((_DAT_1408009b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408009d0 = wglGetProcAddress("glSignalVkSemaphoreNV");
  if ((_DAT_1408009d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408009d8 = wglGetProcAddress("glWaitVkSemaphoreNV");
  if ((_DAT_1408009d8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1c80  FUN_1400b1c80  size=294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 294 bytes, 78 instrs, 16 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glEvalMapsNV, glGetMapAttribParameterfvNV, glGetMapAttribParameterivNV,
   glGetMapControlPointsNV, glGetMapParameterfvNV, glGetMapParameterivNV; text: "glEvalMapsNV"
   "glGetMapAttribParameterfvNV" "glGetMapAttribParameterivNV" "glGetMapControlPointsNV"
   "glGetMapParameterfvNV" "glGetMapParameterivNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1c80(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408009e8 = wglGetProcAddress("glEvalMapsNV");
  bVar2 = _DAT_1408009e8 == (PROC)0x0;
  _DAT_140800a00 = wglGetProcAddress("glGetMapAttribParameterfvNV");
  if ((_DAT_140800a00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a10 = wglGetProcAddress("glGetMapAttribParameterivNV");
  if ((_DAT_140800a10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a18 = wglGetProcAddress("glGetMapControlPointsNV");
  if ((_DAT_140800a18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a28 = wglGetProcAddress("glGetMapParameterfvNV");
  if ((_DAT_140800a28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a40 = wglGetProcAddress("glGetMapParameterivNV");
  if ((_DAT_140800a40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a50 = wglGetProcAddress("glMapControlPointsNV");
  if ((_DAT_140800a50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a68 = wglGetProcAddress("glMapParameterfvNV");
  if ((_DAT_140800a68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a78 = wglGetProcAddress("glMapParameterivNV");
  if ((_DAT_140800a78 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1db0  FUN_1400b1db0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetMultisamplefvNV, glSampleMaskIndexedNV, glTexRenderbufferNV; text:
   "glGetMultisamplefvNV" "glSampleMaskIndexedNV" "glTexRenderbufferNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1db0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800a80 = wglGetProcAddress("glGetMultisamplefvNV");
  bVar2 = _DAT_140800a80 == (PROC)0x0;
  _DAT_140800a98 = wglGetProcAddress("glSampleMaskIndexedNV");
  if ((_DAT_140800a98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800aa8 = wglGetProcAddress("glTexRenderbufferNV");
  if ((_DAT_140800aa8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1e20  FUN_1400b1e20  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDeleteFencesNV, glFinishFenceNV, glGenFencesNV, glGetFenceivNV,
   glIsFenceNV, glSetFenceNV; text: "glDeleteFencesNV" "glFinishFenceNV" "glGenFencesNV"
   "glGetFenceivNV" "glIsFenceNV" "glSetFenceNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1e20(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800ab0 = wglGetProcAddress("glDeleteFencesNV");
  bVar2 = _DAT_140800ab0 == (PROC)0x0;
  _DAT_140800ad0 = wglGetProcAddress("glFinishFenceNV");
  if ((_DAT_140800ad0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ad8 = wglGetProcAddress("glGenFencesNV");
  if ((_DAT_140800ad8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800af0 = wglGetProcAddress("glGetFenceivNV");
  if ((_DAT_140800af0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800af8 = wglGetProcAddress("glIsFenceNV");
  if ((_DAT_140800af8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b08 = wglGetProcAddress("glSetFenceNV");
  if ((_DAT_140800b08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b18 = wglGetProcAddress("glTestFenceNV");
  if ((_DAT_140800b18 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b1f10  FUN_1400b1f10  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFragmentCoverageColorNV; text: "glFragmentCoverageColorNV"; callers:
   1, callees: 0 */

bool FUN_1400b1f10(void)

{
  _DAT_140800b30 = wglGetProcAddress("glFragmentCoverageColorNV");
  return _DAT_140800b30 == (PROC)0x0;
}



/* 1400b1f40  FUN_1400b1f40  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetProgramNamedParameterdvNV, glGetProgramNamedParameterfvNV,
   glProgramNamedParameter4dNV, glProgramNamedParameter4dvNV, glProgramNamedParameter4fNV,
   glProgramNamedParameter4fvNV; text: "glGetProgramNamedParameterdvNV"
   "glGetProgramNamedParameterfvNV" "glProgramNamedParameter4dNV" "glProgramNamedParameter4dvNV"
   "glProgramNamedParameter4fNV" "glProgramNamedParameter4fvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b1f40(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800b40 = wglGetProcAddress("glGetProgramNamedParameterdvNV");
  bVar2 = _DAT_140800b40 == (PROC)0x0;
  _DAT_140800b48 = wglGetProcAddress("glGetProgramNamedParameterfvNV");
  if ((_DAT_140800b48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b68 = wglGetProcAddress("glProgramNamedParameter4dNV");
  if ((_DAT_140800b68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b70 = wglGetProcAddress("glProgramNamedParameter4dvNV");
  if ((_DAT_140800b70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b88 = wglGetProcAddress("glProgramNamedParameter4fNV");
  if ((_DAT_140800b88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b90 = wglGetProcAddress("glProgramNamedParameter4fvNV");
  if ((_DAT_140800b90 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b2010  FUN_1400b2010  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glRenderbufferStorageMultisampleCoverageNV; text:
   "glRenderbufferStorageMultisampleCoverageNV"; callers: 1, callees: 0 */

bool FUN_1400b2010(void)

{
  _DAT_140800ba8 = wglGetProcAddress("glRenderbufferStorageMultisampleCoverageNV");
  return _DAT_140800ba8 == (PROC)0x0;
}



/* 1400b2040  FUN_1400b2040  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glProgramVertexLimitNV; text: "glProgramVertexLimitNV"; callers: 1,
   callees: 0 */

bool FUN_1400b2040(void)

{
  _DAT_140800bb8 = wglGetProcAddress("glProgramVertexLimitNV");
  return _DAT_140800bb8 == (PROC)0x0;
}



/* 1400b2070  FUN_1400b2070  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMulticastBarrierNV, glMulticastBlitFramebufferNV,
   glMulticastBufferSubDataNV, glMulticastCopyBufferSubDataNV, glMulticastCopyImageSubDataNV,
   glMulticastFramebufferSampleLocationsfvNV; text: "glMulticastBarrierNV"
   "glMulticastBlitFramebufferNV" "glMulticastBufferSubDataNV" "glMulticastCopyBufferSubDataNV"
   "glMulticastCopyImageSubDataNV" "glMulticastFramebufferSampleLocationsfvNV"; callers: 1, callees:
   0 */

undefined1 FUN_1400b2070(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800bc8 = wglGetProcAddress("glMulticastBarrierNV");
  bVar2 = _DAT_140800bc8 == (PROC)0x0;
  _DAT_140800be0 = wglGetProcAddress("glMulticastBlitFramebufferNV");
  if ((_DAT_140800be0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800bf0 = wglGetProcAddress("glMulticastBufferSubDataNV");
  if ((_DAT_140800bf0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800bf8 = wglGetProcAddress("glMulticastCopyBufferSubDataNV");
  if ((_DAT_140800bf8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c08 = wglGetProcAddress("glMulticastCopyImageSubDataNV");
  if ((_DAT_140800c08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c20 = wglGetProcAddress("glMulticastFramebufferSampleLocationsfvNV");
  if ((_DAT_140800c20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c30 = wglGetProcAddress("glMulticastGetQueryObjecti64vNV");
  if ((_DAT_140800c30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c38 = wglGetProcAddress("glMulticastGetQueryObjectivNV");
  if ((_DAT_140800c38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c50 = wglGetProcAddress("glMulticastGetQueryObjectui64vNV");
  if ((_DAT_140800c50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c68 = wglGetProcAddress("glMulticastGetQueryObjectuivNV");
  if ((_DAT_140800c68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c70 = wglGetProcAddress("glMulticastWaitSyncNV");
  if ((_DAT_140800c70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c80 = wglGetProcAddress("glRenderGpuMaskNV");
  if ((_DAT_140800c80 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b2200  FUN_1400b2200  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glProgramEnvParameterI4iNV, glProgramEnvParameterI4ivNV,
   glProgramEnvParameterI4uiNV, glProgramEnvParameterI4uivNV, glProgramEnvParametersI4ivNV,
   glProgramEnvParametersI4uivNV; text: "glProgramEnvParameterI4iNV" "glProgramEnvParameterI4ivNV"
   "glProgramEnvParameterI4uiNV" "glProgramEnvParameterI4uivNV" "glProgramEnvParametersI4ivNV"
   "glProgramEnvParametersI4uivNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b2200(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800c90 = wglGetProcAddress("glProgramEnvParameterI4iNV");
  bVar2 = _DAT_140800c90 == (PROC)0x0;
  _DAT_140800ca8 = wglGetProcAddress("glProgramEnvParameterI4ivNV");
  if ((_DAT_140800ca8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800cb0 = wglGetProcAddress("glProgramEnvParameterI4uiNV");
  if ((_DAT_140800cb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800cc0 = wglGetProcAddress("glProgramEnvParameterI4uivNV");
  if ((_DAT_140800cc0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800cd0 = wglGetProcAddress("glProgramEnvParametersI4ivNV");
  if ((_DAT_140800cd0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800cf0 = wglGetProcAddress("glProgramEnvParametersI4uivNV");
  if ((_DAT_140800cf0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800d00 = wglGetProcAddress("glProgramLocalParameterI4iNV");
  if ((_DAT_140800d00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800d08 = wglGetProcAddress("glProgramLocalParameterI4ivNV");
  if ((_DAT_140800d08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800d18 = wglGetProcAddress("glProgramLocalParameterI4uiNV");
  if ((_DAT_140800d18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800d30 = wglGetProcAddress("glProgramLocalParameterI4uivNV");
  if ((_DAT_140800d30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800d38 = wglGetProcAddress("glProgramLocalParametersI4ivNV");
  if ((_DAT_140800d38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800d48 = wglGetProcAddress("glProgramLocalParametersI4uivNV");
  if ((_DAT_140800d48 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b2390  FUN_1400b2390  size=1069 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1069 bytes, 278 instrs, 66 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetUniformi64vNV, glGetUniformui64vNV, glProgramUniform1i64NV,
   glProgramUniform1i64vNV, glProgramUniform1ui64NV, glProgramUniform1ui64vNV; text:
   "glGetUniformi64vNV" "glGetUniformui64vNV" "glProgramUniform1i64NV" "glProgramUniform1i64vNV"
   "glProgramUniform1ui64NV" "glProgramUniform1ui64vNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b2390(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800d60 = wglGetProcAddress("glGetUniformi64vNV");
  bVar2 = _DAT_140800d60 == (PROC)0x0;
  _DAT_140800d70 = wglGetProcAddress("glGetUniformui64vNV");
  if ((_DAT_140800d70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800d88 = wglGetProcAddress("glProgramUniform1i64NV");
  if ((_DAT_140800d88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800d98 = wglGetProcAddress("glProgramUniform1i64vNV");
  if ((_DAT_140800d98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800da8 = wglGetProcAddress("glProgramUniform1ui64NV");
  if ((_DAT_140800da8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800db0 = wglGetProcAddress("glProgramUniform1ui64vNV");
  if ((_DAT_140800db0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800dc8 = wglGetProcAddress("glProgramUniform2i64NV");
  if ((_DAT_140800dc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800dd0 = wglGetProcAddress("glProgramUniform2i64vNV");
  if ((_DAT_140800dd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800de0 = wglGetProcAddress("glProgramUniform2ui64NV");
  if ((_DAT_140800de0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800df8 = wglGetProcAddress("glProgramUniform2ui64vNV");
  if ((_DAT_140800df8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800e10 = wglGetProcAddress("glProgramUniform3i64NV");
  if ((_DAT_140800e10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800e20 = wglGetProcAddress("glProgramUniform3i64vNV");
  if ((_DAT_140800e20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800e30 = wglGetProcAddress("glProgramUniform3ui64NV");
  if ((_DAT_140800e30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800e40 = wglGetProcAddress("glProgramUniform3ui64vNV");
  if ((_DAT_140800e40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800e50 = wglGetProcAddress("glProgramUniform4i64NV");
  if ((_DAT_140800e50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800e58 = wglGetProcAddress("glProgramUniform4i64vNV");
  if ((_DAT_140800e58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800e68 = wglGetProcAddress("glProgramUniform4ui64NV");
  if ((_DAT_140800e68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800e78 = wglGetProcAddress("glProgramUniform4ui64vNV");
  if ((_DAT_140800e78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800e98 = wglGetProcAddress("glUniform1i64NV");
  if ((_DAT_140800e98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ea0 = wglGetProcAddress("glUniform1i64vNV");
  if ((_DAT_140800ea0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800eb8 = wglGetProcAddress("glUniform1ui64NV");
  if ((_DAT_140800eb8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ec8 = wglGetProcAddress("glUniform1ui64vNV");
  if ((_DAT_140800ec8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ed8 = wglGetProcAddress("glUniform2i64NV");
  if ((_DAT_140800ed8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ee8 = wglGetProcAddress("glUniform2i64vNV");
  if ((_DAT_140800ee8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ef8 = wglGetProcAddress("glUniform2ui64NV");
  if ((_DAT_140800ef8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f00 = wglGetProcAddress("glUniform2ui64vNV");
  if ((_DAT_140800f00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800f20 = wglGetProcAddress("glUniform3i64NV");
  if ((_DAT_140800f20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f28 = wglGetProcAddress("glUniform3i64vNV");
  if ((_DAT_140800f28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800f38 = wglGetProcAddress("glUniform3ui64NV");
  if ((_DAT_140800f38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f50 = wglGetProcAddress("glUniform3ui64vNV");
  if ((_DAT_140800f50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800f58 = wglGetProcAddress("glUniform4i64NV");
  if ((_DAT_140800f58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f68 = wglGetProcAddress("glUniform4i64vNV");
  if ((_DAT_140800f68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800f80 = wglGetProcAddress("glUniform4ui64NV");
  if ((_DAT_140800f80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f90 = wglGetProcAddress("glUniform4ui64vNV");
  if ((_DAT_140800f90 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b27c0  FUN_1400b27c0  size=1441 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1441 bytes, 374 instrs, 90 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColor3hNV, glColor3hvNV, glColor4hNV, glColor4hvNV, glFogCoordhNV,
   glFogCoordhvNV; text: "glColor3hNV" "glColor3hvNV" "glColor4hNV" "glColor4hvNV" "glFogCoordhNV"
   "glFogCoordhvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b27c0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800fa0 = wglGetProcAddress("glColor3hNV");
  bVar2 = _DAT_140800fa0 == (PROC)0x0;
  _DAT_140800fb8 = wglGetProcAddress("glColor3hvNV");
  if ((_DAT_140800fb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800fc8 = wglGetProcAddress("glColor4hNV");
  if ((_DAT_140800fc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800fd0 = wglGetProcAddress("glColor4hvNV");
  if ((_DAT_140800fd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800fe0 = wglGetProcAddress("glFogCoordhNV");
  if ((_DAT_140800fe0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ff8 = wglGetProcAddress("glFogCoordhvNV");
  if ((_DAT_140800ff8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801000 = wglGetProcAddress("glMultiTexCoord1hNV");
  if ((_DAT_140801000 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801018 = wglGetProcAddress("glMultiTexCoord1hvNV");
  if ((_DAT_140801018 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801028 = wglGetProcAddress("glMultiTexCoord2hNV");
  if ((_DAT_140801028 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801038 = wglGetProcAddress("glMultiTexCoord2hvNV");
  if ((_DAT_140801038 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801048 = wglGetProcAddress("glMultiTexCoord3hNV");
  if ((_DAT_140801048 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801060 = wglGetProcAddress("glMultiTexCoord3hvNV");
  if ((_DAT_140801060 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801070 = wglGetProcAddress("glMultiTexCoord4hNV");
  if ((_DAT_140801070 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801078 = wglGetProcAddress("glMultiTexCoord4hvNV");
  if ((_DAT_140801078 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801090 = wglGetProcAddress("glNormal3hNV");
  if ((_DAT_140801090 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408010a0 = wglGetProcAddress("glNormal3hvNV");
  if ((_DAT_1408010a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408010b8 = wglGetProcAddress("glSecondaryColor3hNV");
  if ((_DAT_1408010b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408010c0 = wglGetProcAddress("glSecondaryColor3hvNV");
  if ((_DAT_1408010c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408010d8 = wglGetProcAddress("glTexCoord1hNV");
  if ((_DAT_1408010d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408010e0 = wglGetProcAddress("glTexCoord1hvNV");
  if ((_DAT_1408010e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408010f8 = wglGetProcAddress("glTexCoord2hNV");
  if ((_DAT_1408010f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801108 = wglGetProcAddress("glTexCoord2hvNV");
  if ((_DAT_140801108 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801110 = wglGetProcAddress("glTexCoord3hNV");
  if ((_DAT_140801110 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801120 = wglGetProcAddress("glTexCoord3hvNV");
  if ((_DAT_140801120 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801138 = wglGetProcAddress("glTexCoord4hNV");
  if ((_DAT_140801138 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801148 = wglGetProcAddress("glTexCoord4hvNV");
  if ((_DAT_140801148 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801160 = wglGetProcAddress("glVertex2hNV");
  if ((_DAT_140801160 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801168 = wglGetProcAddress("glVertex2hvNV");
  if ((_DAT_140801168 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801178 = wglGetProcAddress("glVertex3hNV");
  if ((_DAT_140801178 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801188 = wglGetProcAddress("glVertex3hvNV");
  if ((_DAT_140801188 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408011a0 = wglGetProcAddress("glVertex4hNV");
  if ((_DAT_1408011a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408011b0 = wglGetProcAddress("glVertex4hvNV");
  if ((_DAT_1408011b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408011c8 = wglGetProcAddress("glVertexAttrib1hNV");
  if ((_DAT_1408011c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408011d0 = wglGetProcAddress("glVertexAttrib1hvNV");
  if ((_DAT_1408011d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408011e0 = wglGetProcAddress("glVertexAttrib2hNV");
  if ((_DAT_1408011e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408011f0 = wglGetProcAddress("glVertexAttrib2hvNV");
  if ((_DAT_1408011f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801208 = wglGetProcAddress("glVertexAttrib3hNV");
  if ((_DAT_140801208 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801210 = wglGetProcAddress("glVertexAttrib3hvNV");
  if ((_DAT_140801210 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801220 = wglGetProcAddress("glVertexAttrib4hNV");
  if ((_DAT_140801220 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801238 = wglGetProcAddress("glVertexAttrib4hvNV");
  if ((_DAT_140801238 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801250 = wglGetProcAddress("glVertexAttribs1hvNV");
  if ((_DAT_140801250 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801258 = wglGetProcAddress("glVertexAttribs2hvNV");
  if ((_DAT_140801258 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801270 = wglGetProcAddress("glVertexAttribs3hvNV");
  if ((_DAT_140801270 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801278 = wglGetProcAddress("glVertexAttribs4hvNV");
  if ((_DAT_140801278 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801288 = wglGetProcAddress("glVertexWeighthNV");
  if ((_DAT_140801288 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801298 = wglGetProcAddress("glVertexWeighthvNV");
  if ((_DAT_140801298 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b2d70  FUN_1400b2d70  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetInternalformatSampleivNV; text: "glGetInternalformatSampleivNV";
   callers: 1, callees: 0 */

bool FUN_1400b2d70(void)

{
  _DAT_1408012a8 = wglGetProcAddress("glGetInternalformatSampleivNV");
  return _DAT_1408012a8 == (PROC)0x0;
}



/* 1400b2da0  FUN_1400b2da0  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginOcclusionQueryNV, glDeleteOcclusionQueriesNV,
   glEndOcclusionQueryNV, glGenOcclusionQueriesNV, glGetOcclusionQueryivNV,
   glGetOcclusionQueryuivNV; text: "glBeginOcclusionQueryNV" "glDeleteOcclusionQueriesNV"
   "glEndOcclusionQueryNV" "glGenOcclusionQueriesNV" "glGetOcclusionQueryivNV"
   "glGetOcclusionQueryuivNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b2da0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408012c8 = wglGetProcAddress("glBeginOcclusionQueryNV");
  bVar2 = _DAT_1408012c8 == (PROC)0x0;
  _DAT_1408012d8 = wglGetProcAddress("glDeleteOcclusionQueriesNV");
  if ((_DAT_1408012d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408012e0 = wglGetProcAddress("glEndOcclusionQueryNV");
  if ((_DAT_1408012e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408012f8 = wglGetProcAddress("glGenOcclusionQueriesNV");
  if ((_DAT_1408012f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801310 = wglGetProcAddress("glGetOcclusionQueryivNV");
  if ((_DAT_140801310 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801318 = wglGetProcAddress("glGetOcclusionQueryuivNV");
  if ((_DAT_140801318 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801338 = wglGetProcAddress("glIsOcclusionQueryNV");
  if ((_DAT_140801338 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b2e90  FUN_1400b2e90  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glProgramBufferParametersIivNV, glProgramBufferParametersIuivNV,
   glProgramBufferParametersfvNV; text: "glProgramBufferParametersIivNV"
   "glProgramBufferParametersIuivNV" "glProgramBufferParametersfvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b2e90(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801340 = wglGetProcAddress("glProgramBufferParametersIivNV");
  bVar2 = _DAT_140801340 == (PROC)0x0;
  _DAT_140801350 = wglGetProcAddress("glProgramBufferParametersIuivNV");
  if ((_DAT_140801350 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801368 = wglGetProcAddress("glProgramBufferParametersfvNV");
  if ((_DAT_140801368 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b2f00  FUN_1400b2f00  size=1999 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1999 bytes, 518 instrs, 126 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCopyPathNV, glCoverFillPathInstancedNV, glCoverFillPathNV,
   glCoverStrokePathInstancedNV, glCoverStrokePathNV, glDeletePathsNV; text: "glCopyPathNV"
   "glCoverFillPathInstancedNV" "glCoverFillPathNV" "glCoverStrokePathInstancedNV"
   "glCoverStrokePathNV" "glDeletePathsNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b2f00(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801378 = wglGetProcAddress("glCopyPathNV");
  bVar2 = _DAT_140801378 == (PROC)0x0;
  _DAT_140801388 = wglGetProcAddress("glCoverFillPathInstancedNV");
  if ((_DAT_140801388 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801390 = wglGetProcAddress("glCoverFillPathNV");
  if ((_DAT_140801390 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408013a8 = wglGetProcAddress("glCoverStrokePathInstancedNV");
  if ((_DAT_1408013a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408013b0 = wglGetProcAddress("glCoverStrokePathNV");
  if ((_DAT_1408013b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408013c0 = wglGetProcAddress("glDeletePathsNV");
  if ((_DAT_1408013c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408013d0 = wglGetProcAddress("glGenPathsNV");
  if ((_DAT_1408013d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408013e8 = wglGetProcAddress("glGetPathColorGenfvNV");
  if ((_DAT_1408013e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408013f8 = wglGetProcAddress("glGetPathColorGenivNV");
  if ((_DAT_1408013f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801400 = wglGetProcAddress("glGetPathCommandsNV");
  if ((_DAT_140801400 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801410 = wglGetProcAddress("glGetPathCoordsNV");
  if ((_DAT_140801410 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801428 = wglGetProcAddress("glGetPathDashArrayNV");
  if ((_DAT_140801428 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801430 = wglGetProcAddress("glGetPathLengthNV");
  if ((_DAT_140801430 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801448 = wglGetProcAddress("glGetPathMetricRangeNV");
  if ((_DAT_140801448 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801450 = wglGetProcAddress("glGetPathMetricsNV");
  if ((_DAT_140801450 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801468 = wglGetProcAddress("glGetPathParameterfvNV");
  if ((_DAT_140801468 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801478 = wglGetProcAddress("glGetPathParameterivNV");
  if ((_DAT_140801478 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801480 = wglGetProcAddress("glGetPathSpacingNV");
  if ((_DAT_140801480 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801490 = wglGetProcAddress("glGetPathTexGenfvNV");
  if ((_DAT_140801490 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408014a8 = wglGetProcAddress("glGetPathTexGenivNV");
  if ((_DAT_1408014a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408014b8 = wglGetProcAddress("glGetProgramResourcefvNV");
  if ((_DAT_1408014b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408014c0 = wglGetProcAddress("glInterpolatePathsNV");
  if ((_DAT_1408014c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408014d8 = wglGetProcAddress("glIsPathNV");
  if ((_DAT_1408014d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408014e8 = wglGetProcAddress("glIsPointInFillPathNV");
  if ((_DAT_1408014e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408014f0 = wglGetProcAddress("glIsPointInStrokePathNV");
  if ((_DAT_1408014f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801508 = wglGetProcAddress("glMatrixLoad3x2fNV");
  if ((_DAT_140801508 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801518 = wglGetProcAddress("glMatrixLoad3x3fNV");
  if ((_DAT_140801518 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801520 = wglGetProcAddress("glMatrixLoadTranspose3x3fNV");
  if ((_DAT_140801520 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801538 = wglGetProcAddress("glMatrixMult3x2fNV");
  if ((_DAT_140801538 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801540 = wglGetProcAddress("glMatrixMult3x3fNV");
  if ((_DAT_140801540 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801558 = wglGetProcAddress("glMatrixMultTranspose3x3fNV");
  if ((_DAT_140801558 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801560 = wglGetProcAddress("glPathColorGenNV");
  if ((_DAT_140801560 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801570 = wglGetProcAddress("glPathCommandsNV");
  if ((_DAT_140801570 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801580 = wglGetProcAddress("glPathCoordsNV");
  if ((_DAT_140801580 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801590 = wglGetProcAddress("glPathCoverDepthFuncNV");
  if ((_DAT_140801590 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408015a8 = wglGetProcAddress("glPathDashArrayNV");
  if ((_DAT_1408015a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408015b0 = wglGetProcAddress("glPathFogGenNV");
  if ((_DAT_1408015b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408015c8 = wglGetProcAddress("glPathGlyphIndexArrayNV");
  if ((_DAT_1408015c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408015d0 = wglGetProcAddress("glPathGlyphIndexRangeNV");
  if ((_DAT_1408015d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408015e8 = wglGetProcAddress("glPathGlyphRangeNV");
  if ((_DAT_1408015e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408015f0 = wglGetProcAddress("glPathGlyphsNV");
  if ((_DAT_1408015f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801600 = wglGetProcAddress("glPathMemoryGlyphIndexArrayNV");
  if ((_DAT_140801600 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801618 = wglGetProcAddress("glPathParameterfNV");
  if ((_DAT_140801618 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801628 = wglGetProcAddress("glPathParameterfvNV");
  if ((_DAT_140801628 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801638 = wglGetProcAddress("glPathParameteriNV");
  if ((_DAT_140801638 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801648 = wglGetProcAddress("glPathParameterivNV");
  if ((_DAT_140801648 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801650 = wglGetProcAddress("glPathStencilDepthOffsetNV");
  if ((_DAT_140801650 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801660 = wglGetProcAddress("glPathStencilFuncNV");
  if ((_DAT_140801660 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801678 = wglGetProcAddress("glPathStringNV");
  if ((_DAT_140801678 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801688 = wglGetProcAddress("glPathSubCommandsNV");
  if ((_DAT_140801688 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801690 = wglGetProcAddress("glPathSubCoordsNV");
  if ((_DAT_140801690 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408016a0 = wglGetProcAddress("glPathTexGenNV");
  if ((_DAT_1408016a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408016b0 = wglGetProcAddress("glPointAlongPathNV");
  if ((_DAT_1408016b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408016d0 = wglGetProcAddress("glProgramPathFragmentInputGenNV");
  if ((_DAT_1408016d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408016f0 = wglGetProcAddress("glStencilFillPathInstancedNV");
  if ((_DAT_1408016f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801708 = wglGetProcAddress("glStencilFillPathNV");
  if ((_DAT_140801708 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801710 = wglGetProcAddress("glStencilStrokePathInstancedNV");
  if ((_DAT_140801710 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801728 = wglGetProcAddress("glStencilStrokePathNV");
  if ((_DAT_140801728 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801748 = wglGetProcAddress("glStencilThenCoverFillPathInstancedNV");
  if ((_DAT_140801748 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801758 = wglGetProcAddress("glStencilThenCoverFillPathNV");
  if ((_DAT_140801758 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801770 = wglGetProcAddress("glStencilThenCoverStrokePathInstancedNV");
  if ((_DAT_140801770 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801790 = wglGetProcAddress("glStencilThenCoverStrokePathNV");
  if ((_DAT_140801790 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408017a8 = wglGetProcAddress("glTransformPathNV");
  if ((_DAT_1408017a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408017c0 = wglGetProcAddress("glWeightPathsNV");
  if ((_DAT_1408017c0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b36d0  FUN_1400b36d0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFlushPixelDataRangeNV, glPixelDataRangeNV; text:
   "glFlushPixelDataRangeNV" "glPixelDataRangeNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b36d0(void)

{
  bool bVar1;
  
  _DAT_1408017d0 = wglGetProcAddress("glFlushPixelDataRangeNV");
  bVar1 = _DAT_1408017d0 == (PROC)0x0;
  _DAT_1408017e8 = wglGetProcAddress("glPixelDataRangeNV");
  if ((_DAT_1408017e8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3720  FUN_1400b3720  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPointParameteriNV, glPointParameterivNV; text: "glPointParameteriNV"
   "glPointParameterivNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3720(void)

{
  bool bVar1;
  
  _DAT_140801800 = wglGetProcAddress("glPointParameteriNV");
  bVar1 = _DAT_140801800 == (PROC)0x0;
  _DAT_140801828 = wglGetProcAddress("glPointParameterivNV");
  if ((_DAT_140801828 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3770  FUN_1400b3770  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetVideoi64vNV, glGetVideoivNV, glGetVideoui64vNV, glGetVideouivNV,
   glPresentFrameDualFillNV, glPresentFrameKeyedNV; text: "glGetVideoi64vNV" "glGetVideoivNV"
   "glGetVideoui64vNV" "glGetVideouivNV" "glPresentFrameDualFillNV" "glPresentFrameKeyedNV";
   callers: 1, callees: 0 */

undefined1 FUN_1400b3770(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801830 = wglGetProcAddress("glGetVideoi64vNV");
  bVar2 = _DAT_140801830 == (PROC)0x0;
  _DAT_140801858 = wglGetProcAddress("glGetVideoivNV");
  if ((_DAT_140801858 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801860 = wglGetProcAddress("glGetVideoui64vNV");
  if ((_DAT_140801860 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801878 = wglGetProcAddress("glGetVideouivNV");
  if ((_DAT_140801878 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801890 = wglGetProcAddress("glPresentFrameDualFillNV");
  if ((_DAT_140801890 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408018a8 = wglGetProcAddress("glPresentFrameKeyedNV");
  if ((_DAT_1408018a8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b3840  FUN_1400b3840  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPrimitiveRestartIndexNV, glPrimitiveRestartNV; text:
   "glPrimitiveRestartIndexNV" "glPrimitiveRestartNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3840(void)

{
  bool bVar1;
  
  _DAT_1408018d0 = wglGetProcAddress("glPrimitiveRestartIndexNV");
  bVar1 = _DAT_1408018d0 == (PROC)0x0;
  _DAT_1408018e8 = wglGetProcAddress("glPrimitiveRestartNV");
  if ((_DAT_1408018e8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3890  FUN_1400b3890  size=418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 418 bytes, 110 instrs, 24 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCombinerInputNV, glCombinerOutputNV, glCombinerParameterfNV,
   glCombinerParameterfvNV, glCombinerParameteriNV, glCombinerParameterivNV; text:
   "glCombinerInputNV" "glCombinerOutputNV" "glCombinerParameterfNV" "glCombinerParameterfvNV"
   "glCombinerParameteriNV" "glCombinerParameterivNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3890(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408018f8 = wglGetProcAddress("glCombinerInputNV");
  bVar2 = _DAT_1408018f8 == (PROC)0x0;
  _DAT_140801908 = wglGetProcAddress("glCombinerOutputNV");
  if ((_DAT_140801908 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801928 = wglGetProcAddress("glCombinerParameterfNV");
  if ((_DAT_140801928 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801938 = wglGetProcAddress("glCombinerParameterfvNV");
  if ((_DAT_140801938 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801958 = wglGetProcAddress("glCombinerParameteriNV");
  if ((_DAT_140801958 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801970 = wglGetProcAddress("glCombinerParameterivNV");
  if ((_DAT_140801970 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801980 = wglGetProcAddress("glFinalCombinerInputNV");
  if ((_DAT_140801980 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408019a0 = wglGetProcAddress("glGetCombinerInputParameterfvNV");
  if ((_DAT_1408019a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408019c0 = wglGetProcAddress("glGetCombinerInputParameterivNV");
  if ((_DAT_1408019c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408019d0 = wglGetProcAddress("glGetCombinerOutputParameterfvNV");
  if ((_DAT_1408019d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408019e8 = wglGetProcAddress("glGetCombinerOutputParameterivNV");
  if ((_DAT_1408019e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801a00 = wglGetProcAddress("glGetFinalCombinerInputParameterfvNV");
  if ((_DAT_140801a00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801a10 = wglGetProcAddress("glGetFinalCombinerInputParameterivNV");
  if ((_DAT_140801a10 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3a40  FUN_1400b3a40  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCombinerStageParameterfvNV, glGetCombinerStageParameterfvNV; text:
   "glCombinerStageParameterfvNV" "glGetCombinerStageParameterfvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3a40(void)

{
  bool bVar1;
  
  _DAT_140801a28 = wglGetProcAddress("glCombinerStageParameterfvNV");
  bVar1 = _DAT_140801a28 == (PROC)0x0;
  _DAT_140801a48 = wglGetProcAddress("glGetCombinerStageParameterfvNV");
  if ((_DAT_140801a48 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3a90  FUN_1400b3a90  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferSampleLocationsfvNV,
   glNamedFramebufferSampleLocationsfvNV; text: "glFramebufferSampleLocationsfvNV"
   "glNamedFramebufferSampleLocationsfvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3a90(void)

{
  bool bVar1;
  
  _DAT_140801a58 = wglGetProcAddress("glFramebufferSampleLocationsfvNV");
  bVar1 = _DAT_140801a58 == (PROC)0x0;
  _DAT_140801a78 = wglGetProcAddress("glNamedFramebufferSampleLocationsfvNV");
  if ((_DAT_140801a78 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3ae0  FUN_1400b3ae0  size=418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 418 bytes, 110 instrs, 24 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetBufferParameterui64vNV, glGetIntegerui64vNV,
   glGetNamedBufferParameterui64vNV, glIsBufferResidentNV, glIsNamedBufferResidentNV,
   glMakeBufferNonResidentNV; text: "glGetBufferParameterui64vNV" "glGetIntegerui64vNV"
   "glGetNamedBufferParameterui64vNV" "glIsBufferResidentNV" "glIsNamedBufferResidentNV"
   "glMakeBufferNonResidentNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3ae0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801a90 = wglGetProcAddress("glGetBufferParameterui64vNV");
  bVar2 = _DAT_140801a90 == (PROC)0x0;
  _DAT_140801ab0 = wglGetProcAddress("glGetIntegerui64vNV");
  if ((_DAT_140801ab0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ac0 = wglGetProcAddress("glGetNamedBufferParameterui64vNV");
  if ((_DAT_140801ac0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ae0 = wglGetProcAddress("glIsBufferResidentNV");
  if ((_DAT_140801ae0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ae8 = wglGetProcAddress("glIsNamedBufferResidentNV");
  if ((_DAT_140801ae8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b00 = wglGetProcAddress("glMakeBufferNonResidentNV");
  if ((_DAT_140801b00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b18 = wglGetProcAddress("glMakeBufferResidentNV");
  if ((_DAT_140801b18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b30 = wglGetProcAddress("glMakeNamedBufferNonResidentNV");
  if ((_DAT_140801b30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b50 = wglGetProcAddress("glMakeNamedBufferResidentNV");
  if ((_DAT_140801b50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b68 = wglGetProcAddress("glProgramUniformui64NV");
  if ((_DAT_140801b68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b80 = wglGetProcAddress("glProgramUniformui64vNV");
  if ((_DAT_140801b80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b90 = wglGetProcAddress("glUniformui64NV");
  if ((_DAT_140801b90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ba8 = wglGetProcAddress("glUniformui64vNV");
  if ((_DAT_140801ba8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3c90  FUN_1400b3c90  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTextureBarrierNV; text: "glTextureBarrierNV"; callers: 1, callees: 0
    */

bool FUN_1400b3c90(void)

{
  _DAT_140801bc8 = wglGetProcAddress("glTextureBarrierNV");
  return _DAT_140801bc8 == (PROC)0x0;
}



/* 1400b3cc0  FUN_1400b3cc0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexImage2DMultisampleCoverageNV, glTexImage3DMultisampleCoverageNV,
   glTextureImage2DMultisampleCoverageNV, glTextureImage2DMultisampleNV,
   glTextureImage3DMultisampleCoverageNV, glTextureImage3DMultisampleNV; text:
   "glTexImage2DMultisampleCoverageNV" "glTexImage3DMultisampleCoverageNV"
   "glTextureImage2DMultisampleCoverageNV" "glTextureImage2DMultisampleNV"
   "glTextureImage3DMultisampleCoverageNV" "glTextureImage3DMultisampleNV"; callers: 1, callees: 0
    */

undefined1 FUN_1400b3cc0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801be0 = wglGetProcAddress("glTexImage2DMultisampleCoverageNV");
  bVar2 = _DAT_140801be0 == (PROC)0x0;
  _DAT_140801bf8 = wglGetProcAddress("glTexImage3DMultisampleCoverageNV");
  if ((_DAT_140801bf8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c10 = wglGetProcAddress("glTextureImage2DMultisampleCoverageNV");
  if ((_DAT_140801c10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c30 = wglGetProcAddress("glTextureImage2DMultisampleNV");
  if ((_DAT_140801c30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c48 = wglGetProcAddress("glTextureImage3DMultisampleCoverageNV");
  if ((_DAT_140801c48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c50 = wglGetProcAddress("glTextureImage3DMultisampleNV");
  if ((_DAT_140801c50 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b3d90  FUN_1400b3d90  size=356 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 356 bytes, 94 instrs, 20 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glActiveVaryingNV, glBeginTransformFeedbackNV, glBindBufferBaseNV,
   glBindBufferOffsetNV, glBindBufferRangeNV, glEndTransformFeedbackNV; text: "glActiveVaryingNV"
   "glBeginTransformFeedbackNV" "glBindBufferBaseNV" "glBindBufferOffsetNV" "glBindBufferRangeNV"
   "glEndTransformFeedbackNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3d90(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801c78 = wglGetProcAddress("glActiveVaryingNV");
  bVar2 = _DAT_140801c78 == (PROC)0x0;
  _DAT_140801c90 = wglGetProcAddress("glBeginTransformFeedbackNV");
  if ((_DAT_140801c90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c98 = wglGetProcAddress("glBindBufferBaseNV");
  if ((_DAT_140801c98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801cb8 = wglGetProcAddress("glBindBufferOffsetNV");
  if ((_DAT_140801cb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801cd0 = wglGetProcAddress("glBindBufferRangeNV");
  if ((_DAT_140801cd0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801cf0 = wglGetProcAddress("glEndTransformFeedbackNV");
  if ((_DAT_140801cf0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801cf8 = wglGetProcAddress("glGetActiveVaryingNV");
  if ((_DAT_140801cf8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d18 = wglGetProcAddress("glGetTransformFeedbackVaryingNV");
  if ((_DAT_140801d18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d38 = wglGetProcAddress("glGetVaryingLocationNV");
  if ((_DAT_140801d38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d48 = wglGetProcAddress("glTransformFeedbackAttribsNV");
  if ((_DAT_140801d48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d60 = wglGetProcAddress("glTransformFeedbackVaryingsNV");
  if ((_DAT_140801d60 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3f00  FUN_1400b3f00  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindTransformFeedbackNV, glDeleteTransformFeedbacksNV,
   glDrawTransformFeedbackNV, glGenTransformFeedbacksNV, glIsTransformFeedbackNV,
   glPauseTransformFeedbackNV; text: "glBindTransformFeedbackNV" "glDeleteTransformFeedbacksNV"
   "glDrawTransformFeedbackNV" "glGenTransformFeedbacksNV" "glIsTransformFeedbackNV"
   "glPauseTransformFeedbackNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3f00(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801d80 = wglGetProcAddress("glBindTransformFeedbackNV");
  bVar2 = _DAT_140801d80 == (PROC)0x0;
  _DAT_140801d88 = wglGetProcAddress("glDeleteTransformFeedbacksNV");
  if ((_DAT_140801d88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801da0 = wglGetProcAddress("glDrawTransformFeedbackNV");
  if ((_DAT_140801da0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801db8 = wglGetProcAddress("glGenTransformFeedbacksNV");
  if ((_DAT_140801db8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801dd8 = wglGetProcAddress("glIsTransformFeedbackNV");
  if ((_DAT_140801dd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801df8 = wglGetProcAddress("glPauseTransformFeedbackNV");
  if ((_DAT_140801df8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e00 = wglGetProcAddress("glResumeTransformFeedbackNV");
  if ((_DAT_140801e00 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b3ff0  FUN_1400b3ff0  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glVDPAUFiniNV, glVDPAUGetSurfaceivNV, glVDPAUInitNV,
   glVDPAUIsSurfaceNV, glVDPAUMapSurfacesNV, glVDPAURegisterOutputSurfaceNV; text: "glVDPAUFiniNV"
   "glVDPAUGetSurfaceivNV" "glVDPAUInitNV" "glVDPAUIsSurfaceNV" "glVDPAUMapSurfacesNV"
   "glVDPAURegisterOutputSurfaceNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b3ff0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801e20 = wglGetProcAddress("glVDPAUFiniNV");
  bVar2 = _DAT_140801e20 == (PROC)0x0;
  _DAT_140801e30 = wglGetProcAddress("glVDPAUGetSurfaceivNV");
  if ((_DAT_140801e30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e48 = wglGetProcAddress("glVDPAUInitNV");
  if ((_DAT_140801e48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e70 = wglGetProcAddress("glVDPAUIsSurfaceNV");
  if ((_DAT_140801e70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e78 = wglGetProcAddress("glVDPAUMapSurfacesNV");
  if ((_DAT_140801e78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ea0 = wglGetProcAddress("glVDPAURegisterOutputSurfaceNV");
  if ((_DAT_140801ea0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801eb8 = wglGetProcAddress("glVDPAURegisterVideoSurfaceNV");
  if ((_DAT_140801eb8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ec0 = wglGetProcAddress("glVDPAUSurfaceAccessNV");
  if ((_DAT_140801ec0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ee8 = wglGetProcAddress("glVDPAUUnmapSurfacesNV");
  if ((_DAT_140801ee8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f00 = wglGetProcAddress("glVDPAUUnregisterSurfaceNV");
  if ((_DAT_140801f00 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b4140  FUN_1400b4140  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFlushVertexArrayRangeNV, glVertexArrayRangeNV; text:
   "glFlushVertexArrayRangeNV" "glVertexArrayRangeNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b4140(void)

{
  bool bVar1;
  
  _DAT_140801f10 = wglGetProcAddress("glFlushVertexArrayRangeNV");
  bVar1 = _DAT_140801f10 == (PROC)0x0;
  _DAT_140801f30 = wglGetProcAddress("glVertexArrayRangeNV");
  if ((_DAT_140801f30 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b4190  FUN_1400b4190  size=604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 604 bytes, 158 instrs, 36 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetVertexAttribLi64vNV, glGetVertexAttribLui64vNV,
   glVertexAttribL1i64NV, glVertexAttribL1i64vNV, glVertexAttribL1ui64NV, glVertexAttribL1ui64vNV;
   text: "glGetVertexAttribLi64vNV" "glGetVertexAttribLui64vNV" "glVertexAttribL1i64NV"
   "glVertexAttribL1i64vNV" "glVertexAttribL1ui64NV" "glVertexAttribL1ui64vNV"; callers: 1, callees:
   0 */

undefined1 FUN_1400b4190(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801f48 = wglGetProcAddress("glGetVertexAttribLi64vNV");
  bVar2 = _DAT_140801f48 == (PROC)0x0;
  _DAT_140801f50 = wglGetProcAddress("glGetVertexAttribLui64vNV");
  if ((_DAT_140801f50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f70 = wglGetProcAddress("glVertexAttribL1i64NV");
  if ((_DAT_140801f70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f90 = wglGetProcAddress("glVertexAttribL1i64vNV");
  if ((_DAT_140801f90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801fa0 = wglGetProcAddress("glVertexAttribL1ui64NV");
  if ((_DAT_140801fa0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801fb0 = wglGetProcAddress("glVertexAttribL1ui64vNV");
  if ((_DAT_140801fb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801fd8 = wglGetProcAddress("glVertexAttribL2i64NV");
  if ((_DAT_140801fd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ff0 = wglGetProcAddress("glVertexAttribL2i64vNV");
  if ((_DAT_140801ff0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ff8 = wglGetProcAddress("glVertexAttribL2ui64NV");
  if ((_DAT_140801ff8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802020 = wglGetProcAddress("glVertexAttribL2ui64vNV");
  if ((_DAT_140802020 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802028 = wglGetProcAddress("glVertexAttribL3i64NV");
  if ((_DAT_140802028 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802048 = wglGetProcAddress("glVertexAttribL3i64vNV");
  if ((_DAT_140802048 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802060 = wglGetProcAddress("glVertexAttribL3ui64NV");
  if ((_DAT_140802060 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802070 = wglGetProcAddress("glVertexAttribL3ui64vNV");
  if ((_DAT_140802070 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802098 = wglGetProcAddress("glVertexAttribL4i64NV");
  if ((_DAT_140802098 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408020a0 = wglGetProcAddress("glVertexAttribL4i64vNV");
  if ((_DAT_1408020a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408020c8 = wglGetProcAddress("glVertexAttribL4ui64NV");
  if ((_DAT_1408020c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408020d8 = wglGetProcAddress("glVertexAttribL4ui64vNV");
  if ((_DAT_1408020d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408020e8 = wglGetProcAddress("glVertexAttribLFormatNV");
  if ((_DAT_1408020e8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b43f0  FUN_1400b43f0  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBufferAddressRangeNV, glColorFormatNV, glEdgeFlagFormatNV,
   glFogCoordFormatNV, glGetIntegerui64i_vNV, glIndexFormatNV; text: "glBufferAddressRangeNV"
   "glColorFormatNV" "glEdgeFlagFormatNV" "glFogCoordFormatNV" "glGetIntegerui64i_vNV"
   "glIndexFormatNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b43f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802108 = wglGetProcAddress("glBufferAddressRangeNV");
  bVar2 = _DAT_140802108 == (PROC)0x0;
  _DAT_140802118 = wglGetProcAddress("glColorFormatNV");
  if ((_DAT_140802118 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802130 = wglGetProcAddress("glEdgeFlagFormatNV");
  if ((_DAT_140802130 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802158 = wglGetProcAddress("glFogCoordFormatNV");
  if ((_DAT_140802158 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802160 = wglGetProcAddress("glGetIntegerui64i_vNV");
  if ((_DAT_140802160 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802178 = wglGetProcAddress("glIndexFormatNV");
  if ((_DAT_140802178 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802190 = wglGetProcAddress("glNormalFormatNV");
  if ((_DAT_140802190 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408021b8 = wglGetProcAddress("glSecondaryColorFormatNV");
  if ((_DAT_1408021b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408021d0 = wglGetProcAddress("glTexCoordFormatNV");
  if ((_DAT_1408021d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408021e8 = wglGetProcAddress("glVertexAttribFormatNV");
  if ((_DAT_1408021e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802200 = wglGetProcAddress("glVertexAttribIFormatNV");
  if ((_DAT_140802200 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802210 = wglGetProcAddress("glVertexFormatNV");
  if ((_DAT_140802210 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b4580  FUN_1400b4580  size=1999 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1999 bytes, 518 instrs, 126 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAreProgramsResidentNV, glBindProgramNV, glDeleteProgramsNV,
   glExecuteProgramNV, glGenProgramsNV, glGetProgramParameterdvNV; text: "glAreProgramsResidentNV"
   "glBindProgramNV" "glDeleteProgramsNV" "glExecuteProgramNV" "glGenProgramsNV"
   "glGetProgramParameterdvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b4580(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802220 = wglGetProcAddress("glAreProgramsResidentNV");
  bVar2 = _DAT_140802220 == (PROC)0x0;
  _DAT_140802248 = wglGetProcAddress("glBindProgramNV");
  if ((_DAT_140802248 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802260 = wglGetProcAddress("glDeleteProgramsNV");
  if ((_DAT_140802260 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802268 = wglGetProcAddress("glExecuteProgramNV");
  if ((_DAT_140802268 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802288 = wglGetProcAddress("glGenProgramsNV");
  if ((_DAT_140802288 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802298 = wglGetProcAddress("glGetProgramParameterdvNV");
  if ((_DAT_140802298 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408022b8 = wglGetProcAddress("glGetProgramParameterfvNV");
  if ((_DAT_1408022b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408022d0 = wglGetProcAddress("glGetProgramStringNV");
  if ((_DAT_1408022d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408022f0 = wglGetProcAddress("glGetProgramivNV");
  if ((_DAT_1408022f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408022f8 = wglGetProcAddress("glGetTrackMatrixivNV");
  if ((_DAT_1408022f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802318 = wglGetProcAddress("glGetVertexAttribPointervNV");
  if ((_DAT_140802318 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802338 = wglGetProcAddress("glGetVertexAttribdvNV");
  if ((_DAT_140802338 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802350 = wglGetProcAddress("glGetVertexAttribfvNV");
  if ((_DAT_140802350 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802358 = wglGetProcAddress("glGetVertexAttribivNV");
  if ((_DAT_140802358 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802378 = wglGetProcAddress("glIsProgramNV");
  if ((_DAT_140802378 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802388 = wglGetProcAddress("glLoadProgramNV");
  if ((_DAT_140802388 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408023a0 = wglGetProcAddress("glProgramParameter4dNV");
  if ((_DAT_1408023a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408023c8 = wglGetProcAddress("glProgramParameter4dvNV");
  if ((_DAT_1408023c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408023d8 = wglGetProcAddress("glProgramParameter4fNV");
  if ((_DAT_1408023d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408023e8 = wglGetProcAddress("glProgramParameter4fvNV");
  if ((_DAT_1408023e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802408 = wglGetProcAddress("glProgramParameters4dvNV");
  if ((_DAT_140802408 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802418 = wglGetProcAddress("glProgramParameters4fvNV");
  if ((_DAT_140802418 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802430 = wglGetProcAddress("glRequestResidentProgramsNV");
  if ((_DAT_140802430 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802450 = wglGetProcAddress("glTrackMatrixNV");
  if ((_DAT_140802450 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802470 = wglGetProcAddress("glVertexAttrib1dNV");
  if ((_DAT_140802470 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802478 = wglGetProcAddress("glVertexAttrib1dvNV");
  if ((_DAT_140802478 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802490 = wglGetProcAddress("glVertexAttrib1fNV");
  if ((_DAT_140802490 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408024a8 = wglGetProcAddress("glVertexAttrib1fvNV");
  if ((_DAT_1408024a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408024c8 = wglGetProcAddress("glVertexAttrib1sNV");
  if ((_DAT_1408024c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408024e8 = wglGetProcAddress("glVertexAttrib1svNV");
  if ((_DAT_1408024e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408024f8 = wglGetProcAddress("glVertexAttrib2dNV");
  if ((_DAT_1408024f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802510 = wglGetProcAddress("glVertexAttrib2dvNV");
  if ((_DAT_140802510 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802528 = wglGetProcAddress("glVertexAttrib2fNV");
  if ((_DAT_140802528 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802548 = wglGetProcAddress("glVertexAttrib2fvNV");
  if ((_DAT_140802548 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802560 = wglGetProcAddress("glVertexAttrib2sNV");
  if ((_DAT_140802560 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802578 = wglGetProcAddress("glVertexAttrib2svNV");
  if ((_DAT_140802578 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802588 = wglGetProcAddress("glVertexAttrib3dNV");
  if ((_DAT_140802588 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025a8 = wglGetProcAddress("glVertexAttrib3dvNV");
  if ((_DAT_1408025a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408025b8 = wglGetProcAddress("glVertexAttrib3fNV");
  if ((_DAT_1408025b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025c8 = wglGetProcAddress("glVertexAttrib3fvNV");
  if ((_DAT_1408025c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408025e0 = wglGetProcAddress("glVertexAttrib3sNV");
  if ((_DAT_1408025e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025f8 = wglGetProcAddress("glVertexAttrib3svNV");
  if ((_DAT_1408025f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802620 = wglGetProcAddress("glVertexAttrib4dNV");
  if ((_DAT_140802620 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802628 = wglGetProcAddress("glVertexAttrib4dvNV");
  if ((_DAT_140802628 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802640 = wglGetProcAddress("glVertexAttrib4fNV");
  if ((_DAT_140802640 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802658 = wglGetProcAddress("glVertexAttrib4fvNV");
  if ((_DAT_140802658 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802680 = wglGetProcAddress("glVertexAttrib4sNV");
  if ((_DAT_140802680 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802698 = wglGetProcAddress("glVertexAttrib4svNV");
  if ((_DAT_140802698 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408026a8 = wglGetProcAddress("glVertexAttrib4ubNV");
  if ((_DAT_1408026a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408026c8 = wglGetProcAddress("glVertexAttrib4ubvNV");
  if ((_DAT_1408026c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408026e0 = wglGetProcAddress("glVertexAttribPointerNV");
  if ((_DAT_1408026e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408026f0 = wglGetProcAddress("glVertexAttribs1dvNV");
  if ((_DAT_1408026f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802708 = wglGetProcAddress("glVertexAttribs1fvNV");
  if ((_DAT_140802708 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802718 = wglGetProcAddress("glVertexAttribs1svNV");
  if ((_DAT_140802718 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802740 = wglGetProcAddress("glVertexAttribs2dvNV");
  if ((_DAT_140802740 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802750 = wglGetProcAddress("glVertexAttribs2fvNV");
  if ((_DAT_140802750 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802768 = wglGetProcAddress("glVertexAttribs2svNV");
  if ((_DAT_140802768 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802780 = wglGetProcAddress("glVertexAttribs3dvNV");
  if ((_DAT_140802780 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408027a0 = wglGetProcAddress("glVertexAttribs3fvNV");
  if ((_DAT_1408027a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408027a8 = wglGetProcAddress("glVertexAttribs3svNV");
  if ((_DAT_1408027a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408027c8 = wglGetProcAddress("glVertexAttribs4dvNV");
  if ((_DAT_1408027c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408027e0 = wglGetProcAddress("glVertexAttribs4fvNV");
  if ((_DAT_1408027e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408027f0 = wglGetProcAddress("glVertexAttribs4svNV");
  if ((_DAT_1408027f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802818 = wglGetProcAddress("glVertexAttribs4ubvNV");
  if ((_DAT_140802818 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b4d50  FUN_1400b4d50  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginVideoCaptureNV, glBindVideoCaptureStreamBufferNV,
   glBindVideoCaptureStreamTextureNV, glEndVideoCaptureNV, glGetVideoCaptureStreamdvNV,
   glGetVideoCaptureStreamfvNV; text: "glBeginVideoCaptureNV" "glBindVideoCaptureStreamBufferNV"
   "glBindVideoCaptureStreamTextureNV" "glEndVideoCaptureNV" "glGetVideoCaptureStreamdvNV"
   "glGetVideoCaptureStreamfvNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b4d50(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802830 = wglGetProcAddress("glBeginVideoCaptureNV");
  bVar2 = _DAT_140802830 == (PROC)0x0;
  _DAT_140802840 = wglGetProcAddress("glBindVideoCaptureStreamBufferNV");
  if ((_DAT_140802840 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802858 = wglGetProcAddress("glBindVideoCaptureStreamTextureNV");
  if ((_DAT_140802858 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802878 = wglGetProcAddress("glEndVideoCaptureNV");
  if ((_DAT_140802878 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802890 = wglGetProcAddress("glGetVideoCaptureStreamdvNV");
  if ((_DAT_140802890 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408028a8 = wglGetProcAddress("glGetVideoCaptureStreamfvNV");
  if ((_DAT_1408028a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408028c0 = wglGetProcAddress("glGetVideoCaptureStreamivNV");
  if ((_DAT_1408028c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408028d0 = wglGetProcAddress("glGetVideoCaptureivNV");
  if ((_DAT_1408028d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408028e0 = wglGetProcAddress("glVideoCaptureNV");
  if ((_DAT_1408028e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802908 = wglGetProcAddress("glVideoCaptureStreamParameterdvNV");
  if ((_DAT_140802908 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802918 = wglGetProcAddress("glVideoCaptureStreamParameterfvNV");
  if ((_DAT_140802918 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802928 = wglGetProcAddress("glVideoCaptureStreamParameterivNV");
  if ((_DAT_140802928 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b4ee0  FUN_1400b4ee0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glViewportSwizzleNV; text: "glViewportSwizzleNV"; callers: 1, callees:
   0 */

bool FUN_1400b4ee0(void)

{
  _DAT_140802950 = wglGetProcAddress("glViewportSwizzleNV");
  return _DAT_140802950 == (PROC)0x0;
}



/* 1400b4f10  FUN_1400b4f10  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClearDepthfOES, glClipPlanefOES, glDepthRangefOES, glFrustumfOES,
   glGetClipPlanefOES, glOrthofOES; text: "glClearDepthfOES" "glClipPlanefOES" "glDepthRangefOES"
   "glFrustumfOES" "glGetClipPlanefOES" "glOrthofOES"; callers: 1, callees: 0 */

undefined1 FUN_1400b4f10(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802968 = wglGetProcAddress("glClearDepthfOES");
  bVar2 = _DAT_140802968 == (PROC)0x0;
  _DAT_140802970 = wglGetProcAddress("glClipPlanefOES");
  if ((_DAT_140802970 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802998 = wglGetProcAddress("glDepthRangefOES");
  if ((_DAT_140802998 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408029b0 = wglGetProcAddress("glFrustumfOES");
  if ((_DAT_1408029b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408029b8 = wglGetProcAddress("glGetClipPlanefOES");
  if ((_DAT_1408029b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408029d8 = wglGetProcAddress("glOrthofOES");
  if ((_DAT_1408029d8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b4fe0  FUN_1400b4fe0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferTextureMultiviewOVR; text:
   "glFramebufferTextureMultiviewOVR"; callers: 1, callees: 0 */

bool FUN_1400b4fe0(void)

{
  _DAT_1408029f0 = wglGetProcAddress("glFramebufferTextureMultiviewOVR");
  return _DAT_1408029f0 == (PROC)0x0;
}



/* 1400b5010  FUN_1400b5010  size=976 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 976 bytes, 254 instrs, 60 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAlphaFuncx, glClearColorx, glClearDepthx, glColor4x, glDepthRangex,
   glFogx; text: "glAlphaFuncx" "glClearColorx" "glClearDepthx" "glColor4x" "glDepthRangex"
   "glFogx"; callers: 1, callees: 0 */

undefined1 FUN_1400b5010(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802a08 = wglGetProcAddress("glAlphaFuncx");
  bVar2 = _DAT_140802a08 == (PROC)0x0;
  _DAT_140802a28 = wglGetProcAddress("glClearColorx");
  if ((_DAT_140802a28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a40 = wglGetProcAddress("glClearDepthx");
  if ((_DAT_140802a40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a50 = wglGetProcAddress("glColor4x");
  if ((_DAT_140802a50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a70 = wglGetProcAddress("glDepthRangex");
  if ((_DAT_140802a70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a78 = wglGetProcAddress("glFogx");
  if ((_DAT_140802a78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802aa0 = wglGetProcAddress("glFogxv");
  if ((_DAT_140802aa0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ab0 = wglGetProcAddress("glFrustumf");
  if ((_DAT_140802ab0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ad0 = wglGetProcAddress("glFrustumx");
  if ((_DAT_140802ad0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ad8 = wglGetProcAddress("glLightModelx");
  if ((_DAT_140802ad8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b00 = wglGetProcAddress("glLightModelxv");
  if ((_DAT_140802b00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b18 = wglGetProcAddress("glLightx");
  if ((_DAT_140802b18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b30 = wglGetProcAddress("glLightxv");
  if ((_DAT_140802b30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b38 = wglGetProcAddress("glLineWidthx");
  if ((_DAT_140802b38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b58 = wglGetProcAddress("glLoadMatrixx");
  if ((_DAT_140802b58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b78 = wglGetProcAddress("glMaterialx");
  if ((_DAT_140802b78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b90 = wglGetProcAddress("glMaterialxv");
  if ((_DAT_140802b90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ba0 = wglGetProcAddress("glMultMatrixx");
  if ((_DAT_140802ba0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802bb8 = wglGetProcAddress("glMultiTexCoord4x");
  if ((_DAT_140802bb8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802bd0 = wglGetProcAddress("glNormal3x");
  if ((_DAT_140802bd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802be0 = wglGetProcAddress("glOrthof");
  if ((_DAT_140802be0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c08 = wglGetProcAddress("glOrthox");
  if ((_DAT_140802c08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c18 = wglGetProcAddress("glPointSizex");
  if ((_DAT_140802c18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c38 = wglGetProcAddress("glPolygonOffsetx");
  if ((_DAT_140802c38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c48 = wglGetProcAddress("glRotatex");
  if ((_DAT_140802c48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c58 = wglGetProcAddress("glSampleCoveragex");
  if ((_DAT_140802c58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c70 = wglGetProcAddress("glScalex");
  if ((_DAT_140802c70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c98 = wglGetProcAddress("glTexEnvx");
  if ((_DAT_140802c98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ca0 = wglGetProcAddress("glTexEnvxv");
  if ((_DAT_140802ca0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802cb8 = wglGetProcAddress("glTexParameterx");
  if ((_DAT_140802cb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802cd8 = wglGetProcAddress("glTranslatex");
  if ((_DAT_140802cd8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b53e0  FUN_1400b53e0  size=418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 418 bytes, 110 instrs, 24 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClipPlanef, glClipPlanex, glGetClipPlanef, glGetClipPlanex,
   glGetFixedv, glGetLightxv; text: "glClipPlanef" "glClipPlanex" "glGetClipPlanef"
   "glGetClipPlanex" "glGetFixedv" "glGetLightxv"; callers: 1, callees: 0 */

undefined1 FUN_1400b53e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802ce8 = wglGetProcAddress("glClipPlanef");
  bVar2 = _DAT_140802ce8 == (PROC)0x0;
  _DAT_140802d10 = wglGetProcAddress("glClipPlanex");
  if ((_DAT_140802d10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d20 = wglGetProcAddress("glGetClipPlanef");
  if ((_DAT_140802d20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d30 = wglGetProcAddress("glGetClipPlanex");
  if ((_DAT_140802d30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d58 = wglGetProcAddress("glGetFixedv");
  if ((_DAT_140802d58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d68 = wglGetProcAddress("glGetLightxv");
  if ((_DAT_140802d68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d88 = wglGetProcAddress("glGetMaterialxv");
  if ((_DAT_140802d88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d98 = wglGetProcAddress("glGetTexEnvxv");
  if ((_DAT_140802d98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802db0 = wglGetProcAddress("glGetTexParameterxv");
  if ((_DAT_140802db0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802dc8 = wglGetProcAddress("glPointParameterx");
  if ((_DAT_140802dc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802dd8 = wglGetProcAddress("glPointParameterxv");
  if ((_DAT_140802dd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e00 = wglGetProcAddress("glPointSizePointerOES");
  if ((_DAT_140802e00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e10 = wglGetProcAddress("glTexParameterxv");
  if ((_DAT_140802e10 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5590  FUN_1400b5590  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glErrorStringREGAL; text: "glErrorStringREGAL"; callers: 1, callees: 0
    */

bool FUN_1400b5590(void)

{
  _DAT_140802e20 = wglGetProcAddress("glErrorStringREGAL");
  return _DAT_140802e20 == (PROC)0x0;
}



/* 1400b55c0  FUN_1400b55c0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetExtensionREGAL, glIsSupportedREGAL; text: "glGetExtensionREGAL"
   "glIsSupportedREGAL"; callers: 1, callees: 0 */

undefined1 FUN_1400b55c0(void)

{
  bool bVar1;
  
  _DAT_140802e40 = wglGetProcAddress("glGetExtensionREGAL");
  bVar1 = _DAT_140802e40 == (PROC)0x0;
  _DAT_140802e60 = wglGetProcAddress("glIsSupportedREGAL");
  if ((_DAT_140802e60 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5610  FUN_1400b5610  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glLogMessageCallbackREGAL; text: "glLogMessageCallbackREGAL"; callers:
   1, callees: 0 */

bool FUN_1400b5610(void)

{
  _DAT_140802e70 = wglGetProcAddress("glLogMessageCallbackREGAL");
  return _DAT_140802e70 == (PROC)0x0;
}



/* 1400b5640  FUN_1400b5640  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetProcAddressREGAL; text: "glGetProcAddressREGAL"; callers: 1,
   callees: 0 */

bool FUN_1400b5640(void)

{
  _DAT_140802e80 = wglGetProcAddress("glGetProcAddressREGAL");
  return _DAT_140802e80 == (PROC)0x0;
}



/* 1400b5670  FUN_1400b5670  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDetailTexFuncSGIS, glGetDetailTexFuncSGIS; text:
   "glDetailTexFuncSGIS" "glGetDetailTexFuncSGIS"; callers: 1, callees: 0 */

undefined1 FUN_1400b5670(void)

{
  bool bVar1;
  
  _DAT_140802e98 = wglGetProcAddress("glDetailTexFuncSGIS");
  bVar1 = _DAT_140802e98 == (PROC)0x0;
  _DAT_140802eb8 = wglGetProcAddress("glGetDetailTexFuncSGIS");
  if ((_DAT_140802eb8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b56c0  FUN_1400b56c0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFogFuncSGIS, glGetFogFuncSGIS; text: "glFogFuncSGIS"
   "glGetFogFuncSGIS"; callers: 1, callees: 0 */

undefined1 FUN_1400b56c0(void)

{
  bool bVar1;
  
  _DAT_140802ed8 = wglGetProcAddress("glFogFuncSGIS");
  bVar1 = _DAT_140802ed8 == (PROC)0x0;
  _DAT_140802ee8 = wglGetProcAddress("glGetFogFuncSGIS");
  if ((_DAT_140802ee8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5710  FUN_1400b5710  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSampleMaskSGIS, glSamplePatternSGIS; text: "glSampleMaskSGIS"
   "glSamplePatternSGIS"; callers: 1, callees: 0 */

undefined1 FUN_1400b5710(void)

{
  bool bVar1;
  
  _DAT_140802f08 = wglGetProcAddress("glSampleMaskSGIS");
  bVar1 = _DAT_140802f08 == (PROC)0x0;
  _DAT_140802f20 = wglGetProcAddress("glSamplePatternSGIS");
  if ((_DAT_140802f20 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5760  FUN_1400b5760  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetSharpenTexFuncSGIS, glSharpenTexFuncSGIS; text:
   "glGetSharpenTexFuncSGIS" "glSharpenTexFuncSGIS"; callers: 1, callees: 0 */

undefined1 FUN_1400b5760(void)

{
  bool bVar1;
  
  _DAT_140802f28 = wglGetProcAddress("glGetSharpenTexFuncSGIS");
  bVar1 = _DAT_140802f28 == (PROC)0x0;
  _DAT_140802f48 = wglGetProcAddress("glSharpenTexFuncSGIS");
  if ((_DAT_140802f48 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b57b0  FUN_1400b57b0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexImage4DSGIS, glTexSubImage4DSGIS; text: "glTexImage4DSGIS"
   "glTexSubImage4DSGIS"; callers: 1, callees: 0 */

undefined1 FUN_1400b57b0(void)

{
  bool bVar1;
  
  _DAT_140802f68 = wglGetProcAddress("glTexImage4DSGIS");
  bVar1 = _DAT_140802f68 == (PROC)0x0;
  _DAT_140802f70 = wglGetProcAddress("glTexSubImage4DSGIS");
  if ((_DAT_140802f70 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5800  FUN_1400b5800  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetTexFilterFuncSGIS, glTexFilterFuncSGIS; text:
   "glGetTexFilterFuncSGIS" "glTexFilterFuncSGIS"; callers: 1, callees: 0 */

undefined1 FUN_1400b5800(void)

{
  bool bVar1;
  
  _DAT_140802f90 = wglGetProcAddress("glGetTexFilterFuncSGIS");
  bVar1 = _DAT_140802f90 == (PROC)0x0;
  _DAT_140802fa0 = wglGetProcAddress("glTexFilterFuncSGIS");
  if ((_DAT_140802fa0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5850  FUN_1400b5850  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAsyncMarkerSGIX, glDeleteAsyncMarkersSGIX, glFinishAsyncSGIX,
   glGenAsyncMarkersSGIX, glIsAsyncMarkerSGIX, glPollAsyncSGIX; text: "glAsyncMarkerSGIX"
   "glDeleteAsyncMarkersSGIX" "glFinishAsyncSGIX" "glGenAsyncMarkersSGIX" "glIsAsyncMarkerSGIX"
   "glPollAsyncSGIX"; callers: 1, callees: 0 */

undefined1 FUN_1400b5850(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802fc0 = wglGetProcAddress("glAsyncMarkerSGIX");
  bVar2 = _DAT_140802fc0 == (PROC)0x0;
  _DAT_140802fd0 = wglGetProcAddress("glDeleteAsyncMarkersSGIX");
  if ((_DAT_140802fd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ff8 = wglGetProcAddress("glFinishAsyncSGIX");
  if ((_DAT_140802ff8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803008 = wglGetProcAddress("glGenAsyncMarkersSGIX");
  if ((_DAT_140803008 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803020 = wglGetProcAddress("glIsAsyncMarkerSGIX");
  if ((_DAT_140803020 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803038 = wglGetProcAddress("glPollAsyncSGIX");
  if ((_DAT_140803038 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b5920  FUN_1400b5920  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFlushRasterSGIX; text: "glFlushRasterSGIX"; callers: 1, callees: 0 */

bool FUN_1400b5920(void)

{
  _DAT_140803048 = wglGetProcAddress("glFlushRasterSGIX");
  return _DAT_140803048 == (PROC)0x0;
}



/* 1400b5950  FUN_1400b5950  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTextureFogSGIX; text: "glTextureFogSGIX"; callers: 1, callees: 0 */

bool FUN_1400b5950(void)

{
  _DAT_140803070 = wglGetProcAddress("glTextureFogSGIX");
  return _DAT_140803070 == (PROC)0x0;
}



/* 1400b5980  FUN_1400b5980  size=542 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 542 bytes, 142 instrs, 32 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFragmentColorMaterialSGIX, glFragmentLightModelfSGIX,
   glFragmentLightModelfvSGIX, glFragmentLightModeliSGIX, glFragmentLightModelivSGIX,
   glFragmentLightfSGIX; text: "glFragmentColorMaterialSGIX" "glFragmentLightModelfSGIX"
   "glFragmentLightModelfvSGIX" "glFragmentLightModeliSGIX" "glFragmentLightModelivSGIX"
   "glFragmentLightfSGIX"; callers: 1, callees: 0 */

undefined1 FUN_1400b5980(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803088 = wglGetProcAddress("glFragmentColorMaterialSGIX");
  bVar2 = _DAT_140803088 == (PROC)0x0;
  _DAT_140803090 = wglGetProcAddress("glFragmentLightModelfSGIX");
  if ((_DAT_140803090 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408030b8 = wglGetProcAddress("glFragmentLightModelfvSGIX");
  if ((_DAT_1408030b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408030c0 = wglGetProcAddress("glFragmentLightModeliSGIX");
  if ((_DAT_1408030c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408030d8 = wglGetProcAddress("glFragmentLightModelivSGIX");
  if ((_DAT_1408030d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803100 = wglGetProcAddress("glFragmentLightfSGIX");
  if ((_DAT_140803100 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803108 = wglGetProcAddress("glFragmentLightfvSGIX");
  if ((_DAT_140803108 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803130 = wglGetProcAddress("glFragmentLightiSGIX");
  if ((_DAT_140803130 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803140 = wglGetProcAddress("glFragmentLightivSGIX");
  if ((_DAT_140803140 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803160 = wglGetProcAddress("glFragmentMaterialfSGIX");
  if ((_DAT_140803160 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803178 = wglGetProcAddress("glFragmentMaterialfvSGIX");
  if ((_DAT_140803178 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803180 = wglGetProcAddress("glFragmentMaterialiSGIX");
  if ((_DAT_140803180 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803198 = wglGetProcAddress("glFragmentMaterialivSGIX");
  if ((_DAT_140803198 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408031c0 = wglGetProcAddress("glGetFragmentLightfvSGIX");
  if ((_DAT_1408031c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408031d0 = wglGetProcAddress("glGetFragmentLightivSGIX");
  if ((_DAT_1408031d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408031e0 = wglGetProcAddress("glGetFragmentMaterialfvSGIX");
  if ((_DAT_1408031e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408031f8 = wglGetProcAddress("glGetFragmentMaterialivSGIX");
  if ((_DAT_1408031f8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5ba0  FUN_1400b5ba0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFrameZoomSGIX; text: "glFrameZoomSGIX"; callers: 1, callees: 0 */

bool FUN_1400b5ba0(void)

{
  _DAT_140803210 = wglGetProcAddress("glFrameZoomSGIX");
  return _DAT_140803210 == (PROC)0x0;
}



/* 1400b5bd0  FUN_1400b5bd0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPixelTexGenSGIX; text: "glPixelTexGenSGIX"; callers: 1, callees: 0 */

bool FUN_1400b5bd0(void)

{
  _DAT_140803238 = wglGetProcAddress("glPixelTexGenSGIX");
  return _DAT_140803238 == (PROC)0x0;
}



/* 1400b5c00  FUN_1400b5c00  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glReferencePlaneSGIX; text: "glReferencePlaneSGIX"; callers: 1,
   callees: 0 */

bool FUN_1400b5c00(void)

{
  _DAT_140803250 = wglGetProcAddress("glReferencePlaneSGIX");
  return _DAT_140803250 == (PROC)0x0;
}



/* 1400b5c30  FUN_1400b5c30  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSpriteParameterfSGIX, glSpriteParameterfvSGIX,
   glSpriteParameteriSGIX, glSpriteParameterivSGIX; text: "glSpriteParameterfSGIX"
   "glSpriteParameterfvSGIX" "glSpriteParameteriSGIX" "glSpriteParameterivSGIX"; callers: 1,
   callees: 0 */

undefined1 FUN_1400b5c30(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803258 = wglGetProcAddress("glSpriteParameterfSGIX");
  bVar2 = _DAT_140803258 == (PROC)0x0;
  _DAT_140803278 = wglGetProcAddress("glSpriteParameterfvSGIX");
  if ((_DAT_140803278 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803288 = wglGetProcAddress("glSpriteParameteriSGIX");
  if ((_DAT_140803288 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408032a0 = wglGetProcAddress("glSpriteParameterivSGIX");
  if ((_DAT_1408032a0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b5cc0  FUN_1400b5cc0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTagSampleBufferSGIX; text: "glTagSampleBufferSGIX"; callers: 1,
   callees: 0 */

bool FUN_1400b5cc0(void)

{
  _DAT_1408032c8 = wglGetProcAddress("glTagSampleBufferSGIX");
  return _DAT_1408032c8 == (PROC)0x0;
}



/* 1400b5cf0  FUN_1400b5cf0  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorTableParameterfvSGI, glColorTableParameterivSGI,
   glColorTableSGI, glCopyColorTableSGI, glGetColorTableParameterfvSGI,
   glGetColorTableParameterivSGI; text: "glColorTableParameterfvSGI" "glColorTableParameterivSGI"
   "glColorTableSGI" "glCopyColorTableSGI" "glGetColorTableParameterfvSGI"
   "glGetColorTableParameterivSGI"; callers: 1, callees: 0 */

undefined1 FUN_1400b5cf0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408032e0 = wglGetProcAddress("glColorTableParameterfvSGI");
  bVar2 = _DAT_1408032e0 == (PROC)0x0;
  _DAT_1408032f8 = wglGetProcAddress("glColorTableParameterivSGI");
  if ((_DAT_1408032f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803300 = wglGetProcAddress("glColorTableSGI");
  if ((_DAT_140803300 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803328 = wglGetProcAddress("glCopyColorTableSGI");
  if ((_DAT_140803328 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803340 = wglGetProcAddress("glGetColorTableParameterfvSGI");
  if ((_DAT_140803340 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803358 = wglGetProcAddress("glGetColorTableParameterivSGI");
  if ((_DAT_140803358 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803360 = wglGetProcAddress("glGetColorTableSGI");
  if ((_DAT_140803360 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b5de0  FUN_1400b5de0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFinishTextureSUNX; text: "glFinishTextureSUNX"; callers: 1, callees:
   0 */

bool FUN_1400b5de0(void)

{
  _DAT_140803380 = wglGetProcAddress("glFinishTextureSUNX");
  return _DAT_140803380 == (PROC)0x0;
}



/* 1400b5e10  FUN_1400b5e10  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGlobalAlphaFactorbSUN, glGlobalAlphaFactordSUN,
   glGlobalAlphaFactorfSUN, glGlobalAlphaFactoriSUN, glGlobalAlphaFactorsSUN,
   glGlobalAlphaFactorubSUN; text: "glGlobalAlphaFactorbSUN" "glGlobalAlphaFactordSUN"
   "glGlobalAlphaFactorfSUN" "glGlobalAlphaFactoriSUN" "glGlobalAlphaFactorsSUN"
   "glGlobalAlphaFactorubSUN"; callers: 1, callees: 0 */

undefined1 FUN_1400b5e10(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803390 = wglGetProcAddress("glGlobalAlphaFactorbSUN");
  bVar2 = _DAT_140803390 == (PROC)0x0;
  _DAT_1408033b8 = wglGetProcAddress("glGlobalAlphaFactordSUN");
  if ((_DAT_1408033b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408033d0 = wglGetProcAddress("glGlobalAlphaFactorfSUN");
  if ((_DAT_1408033d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408033e8 = wglGetProcAddress("glGlobalAlphaFactoriSUN");
  if ((_DAT_1408033e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803400 = wglGetProcAddress("glGlobalAlphaFactorsSUN");
  if ((_DAT_140803400 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803418 = wglGetProcAddress("glGlobalAlphaFactorubSUN");
  if ((_DAT_140803418 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803420 = wglGetProcAddress("glGlobalAlphaFactoruiSUN");
  if ((_DAT_140803420 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803448 = wglGetProcAddress("glGlobalAlphaFactorusSUN");
  if ((_DAT_140803448 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b5f20  FUN_1400b5f20  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glReadVideoPixelsSUN; text: "glReadVideoPixelsSUN"; callers: 1,
   callees: 0 */

bool FUN_1400b5f20(void)

{
  _DAT_140803460 = wglGetProcAddress("glReadVideoPixelsSUN");
  return _DAT_140803460 == (PROC)0x0;
}



/* 1400b5f50  FUN_1400b5f50  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glReplacementCodePointerSUN, glReplacementCodeubSUN,
   glReplacementCodeubvSUN, glReplacementCodeuiSUN, glReplacementCodeuivSUN, glReplacementCodeusSUN;
   text: "glReplacementCodePointerSUN" "glReplacementCodeubSUN" "glReplacementCodeubvSUN"
   "glReplacementCodeuiSUN" "glReplacementCodeuivSUN" "glReplacementCodeusSUN"; callers: 1, callees:
   0 */

undefined1 FUN_1400b5f50(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803478 = wglGetProcAddress("glReplacementCodePointerSUN");
  bVar2 = _DAT_140803478 == (PROC)0x0;
  _DAT_140803490 = wglGetProcAddress("glReplacementCodeubSUN");
  if ((_DAT_140803490 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803498 = wglGetProcAddress("glReplacementCodeubvSUN");
  if ((_DAT_140803498 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408034c0 = wglGetProcAddress("glReplacementCodeuiSUN");
  if ((_DAT_1408034c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408034d0 = wglGetProcAddress("glReplacementCodeuivSUN");
  if ((_DAT_1408034d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408034e0 = wglGetProcAddress("glReplacementCodeusSUN");
  if ((_DAT_1408034e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803500 = wglGetProcAddress("glReplacementCodeusvSUN");
  if ((_DAT_140803500 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b6040  FUN_1400b6040  size=1255 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1255 bytes, 326 instrs, 78 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColor3fVertex3fSUN, glColor3fVertex3fvSUN,
   glColor4fNormal3fVertex3fSUN, glColor4fNormal3fVertex3fvSUN, glColor4ubVertex2fSUN,
   glColor4ubVertex2fvSUN; text: "glColor3fVertex3fSUN" "glColor3fVertex3fvSUN"
   "glColor4fNormal3fVertex3fSUN" "glColor4fNormal3fVertex3fvSUN" "glColor4ubVertex2fSUN"
   "glColor4ubVertex2fvSUN"; callers: 1, callees: 0 */

undefined1 FUN_1400b6040(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803520 = wglGetProcAddress("glColor3fVertex3fSUN");
  bVar2 = _DAT_140803520 == (PROC)0x0;
  _DAT_140803528 = wglGetProcAddress("glColor3fVertex3fvSUN");
  if ((_DAT_140803528 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803540 = wglGetProcAddress("glColor4fNormal3fVertex3fSUN");
  if ((_DAT_140803540 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803568 = wglGetProcAddress("glColor4fNormal3fVertex3fvSUN");
  if ((_DAT_140803568 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803580 = wglGetProcAddress("glColor4ubVertex2fSUN");
  if ((_DAT_140803580 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803590 = wglGetProcAddress("glColor4ubVertex2fvSUN");
  if ((_DAT_140803590 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408035b0 = wglGetProcAddress("glColor4ubVertex3fSUN");
  if ((_DAT_1408035b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408035b8 = wglGetProcAddress("glColor4ubVertex3fvSUN");
  if ((_DAT_1408035b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408035d0 = wglGetProcAddress("glNormal3fVertex3fSUN");
  if ((_DAT_1408035d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408035e8 = wglGetProcAddress("glNormal3fVertex3fvSUN");
  if ((_DAT_1408035e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803608 = wglGetProcAddress("glReplacementCodeuiColor3fVertex3fSUN");
  if ((_DAT_140803608 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803628 = wglGetProcAddress("glReplacementCodeuiColor3fVertex3fvSUN");
  if ((_DAT_140803628 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803640 = wglGetProcAddress("glReplacementCodeuiColor4fNormal3fVertex3fSUN");
  if ((_DAT_140803640 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803648 = wglGetProcAddress("glReplacementCodeuiColor4fNormal3fVertex3fvSUN");
  if ((_DAT_140803648 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803670 = wglGetProcAddress("glReplacementCodeuiColor4ubVertex3fSUN");
  if ((_DAT_140803670 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803678 = wglGetProcAddress("glReplacementCodeuiColor4ubVertex3fvSUN");
  if ((_DAT_140803678 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408036a0 = wglGetProcAddress("glReplacementCodeuiNormal3fVertex3fSUN");
  if ((_DAT_1408036a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408036b8 = wglGetProcAddress("glReplacementCodeuiNormal3fVertex3fvSUN");
  if ((_DAT_1408036b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408036d0 = wglGetProcAddress("glReplacementCodeuiTexCoord2fColor4fNormal3fVertex3fSUN");
  if ((_DAT_1408036d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408036e8 = wglGetProcAddress("glReplacementCodeuiTexCoord2fColor4fNormal3fVertex3fvSUN");
  if ((_DAT_1408036e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408036f8 = wglGetProcAddress("glReplacementCodeuiTexCoord2fNormal3fVertex3fSUN");
  if ((_DAT_1408036f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803718 = wglGetProcAddress("glReplacementCodeuiTexCoord2fNormal3fVertex3fvSUN");
  if ((_DAT_140803718 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803730 = wglGetProcAddress("glReplacementCodeuiTexCoord2fVertex3fSUN");
  if ((_DAT_140803730 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803738 = wglGetProcAddress("glReplacementCodeuiTexCoord2fVertex3fvSUN");
  if ((_DAT_140803738 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803750 = wglGetProcAddress("glReplacementCodeuiVertex3fSUN");
  if ((_DAT_140803750 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803768 = wglGetProcAddress("glReplacementCodeuiVertex3fvSUN");
  if ((_DAT_140803768 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803780 = wglGetProcAddress("glTexCoord2fColor3fVertex3fSUN");
  if ((_DAT_140803780 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408037a8 = wglGetProcAddress("glTexCoord2fColor3fVertex3fvSUN");
  if ((_DAT_1408037a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408037c0 = wglGetProcAddress("glTexCoord2fColor4fNormal3fVertex3fSUN");
  if ((_DAT_1408037c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408037d0 = wglGetProcAddress("glTexCoord2fColor4fNormal3fVertex3fvSUN");
  if ((_DAT_1408037d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408037e8 = wglGetProcAddress("glTexCoord2fColor4ubVertex3fSUN");
  if ((_DAT_1408037e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803800 = wglGetProcAddress("glTexCoord2fColor4ubVertex3fvSUN");
  if ((_DAT_140803800 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803820 = wglGetProcAddress("glTexCoord2fNormal3fVertex3fSUN");
  if ((_DAT_140803820 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803838 = wglGetProcAddress("glTexCoord2fNormal3fVertex3fvSUN");
  if ((_DAT_140803838 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803848 = wglGetProcAddress("glTexCoord2fVertex3fSUN");
  if ((_DAT_140803848 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803868 = wglGetProcAddress("glTexCoord2fVertex3fvSUN");
  if ((_DAT_140803868 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803878 = wglGetProcAddress("glTexCoord4fColor4fNormal3fVertex4fSUN");
  if ((_DAT_140803878 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803888 = wglGetProcAddress("glTexCoord4fColor4fNormal3fVertex4fvSUN");
  if ((_DAT_140803888 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408038a0 = wglGetProcAddress("glTexCoord4fVertex4fSUN");
  if ((_DAT_1408038a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408038c8 = wglGetProcAddress("glTexCoord4fVertex4fvSUN");
  if ((_DAT_1408038c8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b6530  FUN_1400b6530  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCopyTexSubImage3D, glDrawRangeElements, glTexImage3D,
   glTexSubImage3D; text: "glCopyTexSubImage3D" "glDrawRangeElements" "glTexImage3D"
   "glTexSubImage3D"; callers: 1, callees: 0 */

undefined1 FUN_1400b6530(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408016c0 = wglGetProcAddress("glCopyTexSubImage3D");
  bVar2 = _DAT_1408016c0 == (PROC)0x0;
  _DAT_1408016c8 = wglGetProcAddress("glDrawRangeElements");
  if ((_DAT_1408016c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408016e0 = wglGetProcAddress("glTexImage3D");
  if ((DAT_1408016e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408016f8 = wglGetProcAddress("glTexSubImage3D");
  if ((DAT_1408016f8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b65c0  FUN_1400b65c0  size=1441 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1441 bytes, 374 instrs, 90 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glActiveTexture, glClientActiveTexture, glCompressedTexImage1D,
   glCompressedTexImage2D, glCompressedTexImage3D, glCompressedTexSubImage1D; text:
   "glActiveTexture" "glClientActiveTexture" "glCompressedTexImage1D" "glCompressedTexImage2D"
   "glCompressedTexImage3D" "glCompressedTexSubImage1D"; callers: 1, callees: 0 */

undefined1 FUN_1400b65c0(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_140801718 = wglGetProcAddress("glActiveTexture");
  bVar2 = DAT_140801718 == (PROC)0x0;
  _DAT_140801730 = wglGetProcAddress("glClientActiveTexture");
  if ((_DAT_140801730 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140801740 = wglGetProcAddress("glCompressedTexImage1D");
  if ((DAT_140801740 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140801768 = wglGetProcAddress("glCompressedTexImage2D");
  if ((DAT_140801768 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140801778 = wglGetProcAddress("glCompressedTexImage3D");
  if ((DAT_140801778 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140801788 = wglGetProcAddress("glCompressedTexSubImage1D");
  if ((DAT_140801788 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408017b0 = wglGetProcAddress("glCompressedTexSubImage2D");
  if ((DAT_1408017b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408017c8 = wglGetProcAddress("glCompressedTexSubImage3D");
  if ((DAT_1408017c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408017d8 = wglGetProcAddress("glGetCompressedTexImage");
  if ((_DAT_1408017d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408017f0 = wglGetProcAddress("glLoadTransposeMatrixd");
  if ((_DAT_1408017f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801808 = wglGetProcAddress("glLoadTransposeMatrixf");
  if ((_DAT_140801808 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801820 = wglGetProcAddress("glMultTransposeMatrixd");
  if ((_DAT_140801820 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801840 = wglGetProcAddress("glMultTransposeMatrixf");
  if ((_DAT_140801840 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801848 = wglGetProcAddress("glMultiTexCoord1d");
  if ((_DAT_140801848 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801868 = wglGetProcAddress("glMultiTexCoord1dv");
  if ((_DAT_140801868 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801888 = wglGetProcAddress("glMultiTexCoord1f");
  if ((_DAT_140801888 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801898 = wglGetProcAddress("glMultiTexCoord1fv");
  if ((_DAT_140801898 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408018b0 = wglGetProcAddress("glMultiTexCoord1i");
  if ((_DAT_1408018b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408018c0 = wglGetProcAddress("glMultiTexCoord1iv");
  if ((_DAT_1408018c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408018e0 = wglGetProcAddress("glMultiTexCoord1s");
  if ((_DAT_1408018e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408018f0 = wglGetProcAddress("glMultiTexCoord1sv");
  if ((_DAT_1408018f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801910 = wglGetProcAddress("glMultiTexCoord2d");
  if ((_DAT_140801910 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801930 = wglGetProcAddress("glMultiTexCoord2dv");
  if ((_DAT_140801930 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801940 = wglGetProcAddress("glMultiTexCoord2f");
  if ((_DAT_140801940 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801950 = wglGetProcAddress("glMultiTexCoord2fv");
  if ((_DAT_140801950 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801968 = wglGetProcAddress("glMultiTexCoord2i");
  if ((_DAT_140801968 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801988 = wglGetProcAddress("glMultiTexCoord2iv");
  if ((_DAT_140801988 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801998 = wglGetProcAddress("glMultiTexCoord2s");
  if ((_DAT_140801998 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408019b8 = wglGetProcAddress("glMultiTexCoord2sv");
  if ((_DAT_1408019b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408019c8 = wglGetProcAddress("glMultiTexCoord3d");
  if ((_DAT_1408019c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408019f0 = wglGetProcAddress("glMultiTexCoord3dv");
  if ((_DAT_1408019f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801a08 = wglGetProcAddress("glMultiTexCoord3f");
  if ((_DAT_140801a08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801a18 = wglGetProcAddress("glMultiTexCoord3fv");
  if ((_DAT_140801a18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801a30 = wglGetProcAddress("glMultiTexCoord3i");
  if ((_DAT_140801a30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801a50 = wglGetProcAddress("glMultiTexCoord3iv");
  if ((_DAT_140801a50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801a68 = wglGetProcAddress("glMultiTexCoord3s");
  if ((_DAT_140801a68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801a80 = wglGetProcAddress("glMultiTexCoord3sv");
  if ((_DAT_140801a80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801a88 = wglGetProcAddress("glMultiTexCoord4d");
  if ((_DAT_140801a88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801aa0 = wglGetProcAddress("glMultiTexCoord4dv");
  if ((_DAT_140801aa0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ac8 = wglGetProcAddress("glMultiTexCoord4f");
  if ((_DAT_140801ac8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ad8 = wglGetProcAddress("glMultiTexCoord4fv");
  if ((_DAT_140801ad8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801af0 = wglGetProcAddress("glMultiTexCoord4i");
  if ((_DAT_140801af0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b08 = wglGetProcAddress("glMultiTexCoord4iv");
  if ((_DAT_140801b08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b20 = wglGetProcAddress("glMultiTexCoord4s");
  if ((_DAT_140801b20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b38 = wglGetProcAddress("glMultiTexCoord4sv");
  if ((_DAT_140801b38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b48 = wglGetProcAddress("glSampleCoverage");
  if ((_DAT_140801b48 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b6b70  FUN_1400b6b70  size=1472 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1472 bytes, 382 instrs, 92 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendColor, glBlendEquation, glBlendFuncSeparate, glFogCoordPointer,
   glFogCoordd, glFogCoorddv; text: "glBlendColor" "glBlendEquation" "glBlendFuncSeparate"
   "glFogCoordPointer" "glFogCoordd" "glFogCoorddv"; callers: 1, callees: 0 */

undefined1 FUN_1400b6b70(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801b70 = wglGetProcAddress("glBlendColor");
  bVar2 = _DAT_140801b70 == (PROC)0x0;
  DAT_140801b88 = wglGetProcAddress("glBlendEquation");
  if ((DAT_140801b88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140801ba0 = wglGetProcAddress("glBlendFuncSeparate");
  if ((DAT_140801ba0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801bb0 = wglGetProcAddress("glFogCoordPointer");
  if ((_DAT_140801bb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801bd0 = wglGetProcAddress("glFogCoordd");
  if ((_DAT_140801bd0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801be8 = wglGetProcAddress("glFogCoorddv");
  if ((_DAT_140801be8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c00 = wglGetProcAddress("glFogCoordf");
  if ((_DAT_140801c00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c18 = wglGetProcAddress("glFogCoordfv");
  if ((_DAT_140801c18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c20 = wglGetProcAddress("glMultiDrawArrays");
  if ((_DAT_140801c20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c40 = wglGetProcAddress("glMultiDrawElements");
  if ((_DAT_140801c40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c60 = wglGetProcAddress("glPointParameterf");
  if ((_DAT_140801c60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c68 = wglGetProcAddress("glPointParameterfv");
  if ((_DAT_140801c68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c88 = wglGetProcAddress("glPointParameteri");
  if ((_DAT_140801c88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ca8 = wglGetProcAddress("glPointParameteriv");
  if ((_DAT_140801ca8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801cb0 = wglGetProcAddress("glSecondaryColor3b");
  if ((_DAT_140801cb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801cd8 = wglGetProcAddress("glSecondaryColor3bv");
  if ((_DAT_140801cd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ce0 = wglGetProcAddress("glSecondaryColor3d");
  if ((_DAT_140801ce0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d08 = wglGetProcAddress("glSecondaryColor3dv");
  if ((_DAT_140801d08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d10 = wglGetProcAddress("glSecondaryColor3f");
  if ((_DAT_140801d10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d28 = wglGetProcAddress("glSecondaryColor3fv");
  if ((_DAT_140801d28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d50 = wglGetProcAddress("glSecondaryColor3i");
  if ((_DAT_140801d50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d68 = wglGetProcAddress("glSecondaryColor3iv");
  if ((_DAT_140801d68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d78 = wglGetProcAddress("glSecondaryColor3s");
  if ((_DAT_140801d78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d98 = wglGetProcAddress("glSecondaryColor3sv");
  if ((_DAT_140801d98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801da8 = wglGetProcAddress("glSecondaryColor3ub");
  if ((_DAT_140801da8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801dc8 = wglGetProcAddress("glSecondaryColor3ubv");
  if ((_DAT_140801dc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801de0 = wglGetProcAddress("glSecondaryColor3ui");
  if ((_DAT_140801de0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801df0 = wglGetProcAddress("glSecondaryColor3uiv");
  if ((_DAT_140801df0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e10 = wglGetProcAddress("glSecondaryColor3us");
  if ((_DAT_140801e10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e18 = wglGetProcAddress("glSecondaryColor3usv");
  if ((_DAT_140801e18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e38 = wglGetProcAddress("glSecondaryColorPointer");
  if ((_DAT_140801e38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e50 = wglGetProcAddress("glWindowPos2d");
  if ((_DAT_140801e50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e60 = wglGetProcAddress("glWindowPos2dv");
  if ((_DAT_140801e60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e80 = wglGetProcAddress("glWindowPos2f");
  if ((_DAT_140801e80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e90 = wglGetProcAddress("glWindowPos2fv");
  if ((_DAT_140801e90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801eb0 = wglGetProcAddress("glWindowPos2i");
  if ((_DAT_140801eb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ec8 = wglGetProcAddress("glWindowPos2iv");
  if ((_DAT_140801ec8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ed8 = wglGetProcAddress("glWindowPos2s");
  if ((_DAT_140801ed8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ef8 = wglGetProcAddress("glWindowPos2sv");
  if ((_DAT_140801ef8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f08 = wglGetProcAddress("glWindowPos3d");
  if ((_DAT_140801f08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f28 = wglGetProcAddress("glWindowPos3dv");
  if ((_DAT_140801f28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f38 = wglGetProcAddress("glWindowPos3f");
  if ((_DAT_140801f38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f60 = wglGetProcAddress("glWindowPos3fv");
  if ((_DAT_140801f60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f68 = wglGetProcAddress("glWindowPos3i");
  if ((_DAT_140801f68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f80 = wglGetProcAddress("glWindowPos3iv");
  if ((_DAT_140801f80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f98 = wglGetProcAddress("glWindowPos3s");
  if ((_DAT_140801f98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801fb8 = wglGetProcAddress("glWindowPos3sv");
  if ((_DAT_140801fb8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b7130  FUN_1400b7130  size=604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 604 bytes, 158 instrs, 36 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginQuery, glBindBuffer, glBufferData, glBufferSubData,
   glDeleteBuffers, glDeleteQueries; text: "glBeginQuery" "glBindBuffer" "glBufferData"
   "glBufferSubData" "glDeleteBuffers" "glDeleteQueries"; callers: 1, callees: 0 */

undefined1 FUN_1400b7130(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801fd0 = wglGetProcAddress("glBeginQuery");
  bVar2 = _DAT_140801fd0 == (PROC)0x0;
  DAT_140801fe0 = wglGetProcAddress("glBindBuffer");
  if ((DAT_140801fe0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802000 = wglGetProcAddress("glBufferData");
  if ((DAT_140802000 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802010 = wglGetProcAddress("glBufferSubData");
  if ((DAT_140802010 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802030 = wglGetProcAddress("glDeleteBuffers");
  if ((DAT_140802030 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802050 = wglGetProcAddress("glDeleteQueries");
  if ((DAT_140802050 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802058 = wglGetProcAddress("glEndQuery");
  if ((_DAT_140802058 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802078 = wglGetProcAddress("glGenBuffers");
  if ((DAT_140802078 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802088 = wglGetProcAddress("glGenQueries");
  if ((DAT_140802088 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408020a8 = wglGetProcAddress("glGetBufferParameteriv");
  if ((_DAT_1408020a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408020c0 = wglGetProcAddress("glGetBufferPointerv");
  if ((_DAT_1408020c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408020d0 = wglGetProcAddress("glGetBufferSubData");
  if ((_DAT_1408020d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408020f0 = wglGetProcAddress("glGetQueryObjectiv");
  if ((_DAT_1408020f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802110 = wglGetProcAddress("glGetQueryObjectuiv");
  if ((_DAT_140802110 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802128 = wglGetProcAddress("glGetQueryiv");
  if ((_DAT_140802128 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802140 = wglGetProcAddress("glIsBuffer");
  if ((_DAT_140802140 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802148 = wglGetProcAddress("glIsQuery");
  if ((_DAT_140802148 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802168 = wglGetProcAddress("glMapBuffer");
  if ((DAT_140802168 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802180 = wglGetProcAddress("glUnmapBuffer");
  if ((DAT_140802180 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b7390  FUN_1400b7390  size=2898 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2898 bytes, 750 instrs, 184 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAttachShader, glBindAttribLocation, glBlendEquationSeparate,
   glCompileShader, glCreateProgram, glCreateShader; text: "glAttachShader" "glBindAttribLocation"
   "glBlendEquationSeparate" "glCompileShader" "glCreateProgram" "glCreateShader"; callers: 1,
   callees: 0 */

undefined1 FUN_1400b7390(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_1408021a0 = wglGetProcAddress("glAttachShader");
  bVar2 = DAT_1408021a0 == (PROC)0x0;
  _DAT_1408021a8 = wglGetProcAddress("glBindAttribLocation");
  if ((_DAT_1408021a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408021c0 = wglGetProcAddress("glBlendEquationSeparate");
  if ((DAT_1408021c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408021e0 = wglGetProcAddress("glCompileShader");
  if ((DAT_1408021e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408021f8 = wglGetProcAddress("glCreateProgram");
  if ((DAT_1408021f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802208 = wglGetProcAddress("glCreateShader");
  if ((DAT_140802208 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802230 = wglGetProcAddress("glDeleteProgram");
  if ((DAT_140802230 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802238 = wglGetProcAddress("glDeleteShader");
  if ((DAT_140802238 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802250 = wglGetProcAddress("glDetachShader");
  if ((_DAT_140802250 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802278 = wglGetProcAddress("glDisableVertexAttribArray");
  if ((_DAT_140802278 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802280 = wglGetProcAddress("glDrawBuffers");
  if ((DAT_140802280 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408022a8 = wglGetProcAddress("glEnableVertexAttribArray");
  if ((DAT_1408022a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408022c0 = wglGetProcAddress("glGetActiveAttrib");
  if ((_DAT_1408022c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408022c8 = wglGetProcAddress("glGetActiveUniform");
  if ((_DAT_1408022c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408022e8 = wglGetProcAddress("glGetAttachedShaders");
  if ((_DAT_1408022e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802300 = wglGetProcAddress("glGetAttribLocation");
  if ((_DAT_140802300 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802320 = wglGetProcAddress("glGetProgramInfoLog");
  if ((DAT_140802320 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802330 = wglGetProcAddress("glGetProgramiv");
  if ((DAT_140802330 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802340 = wglGetProcAddress("glGetShaderInfoLog");
  if ((DAT_140802340 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802360 = wglGetProcAddress("glGetShaderSource");
  if ((_DAT_140802360 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802380 = wglGetProcAddress("glGetShaderiv");
  if ((DAT_140802380 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802398 = wglGetProcAddress("glGetUniformLocation");
  if ((DAT_140802398 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408023a8 = wglGetProcAddress("glGetUniformfv");
  if ((_DAT_1408023a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408023c0 = wglGetProcAddress("glGetUniformiv");
  if ((_DAT_1408023c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408023d0 = wglGetProcAddress("glGetVertexAttribPointerv");
  if ((_DAT_1408023d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408023f0 = wglGetProcAddress("glGetVertexAttribdv");
  if ((_DAT_1408023f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802410 = wglGetProcAddress("glGetVertexAttribfv");
  if ((_DAT_140802410 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802420 = wglGetProcAddress("glGetVertexAttribiv");
  if ((_DAT_140802420 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802438 = wglGetProcAddress("glIsProgram");
  if ((_DAT_140802438 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802448 = wglGetProcAddress("glIsShader");
  if ((_DAT_140802448 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802460 = wglGetProcAddress("glLinkProgram");
  if ((DAT_140802460 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802488 = wglGetProcAddress("glShaderSource");
  if ((DAT_140802488 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408024a0 = wglGetProcAddress("glStencilFuncSeparate");
  if ((_DAT_1408024a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408024b0 = wglGetProcAddress("glStencilMaskSeparate");
  if ((_DAT_1408024b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408024c0 = wglGetProcAddress("glStencilOpSeparate");
  if ((_DAT_1408024c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408024e0 = wglGetProcAddress("glUniform1f");
  if ((_DAT_1408024e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802500 = wglGetProcAddress("glUniform1fv");
  if ((_DAT_140802500 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802518 = wglGetProcAddress("glUniform1i");
  if ((DAT_140802518 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802530 = wglGetProcAddress("glUniform1iv");
  if ((_DAT_140802530 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802540 = wglGetProcAddress("glUniform2f");
  if ((_DAT_140802540 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802550 = wglGetProcAddress("glUniform2fv");
  if ((_DAT_140802550 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802570 = wglGetProcAddress("glUniform2i");
  if ((_DAT_140802570 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802590 = wglGetProcAddress("glUniform2iv");
  if ((_DAT_140802590 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025a0 = wglGetProcAddress("glUniform3f");
  if ((_DAT_1408025a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408025c0 = wglGetProcAddress("glUniform3fv");
  if ((_DAT_1408025c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025d8 = wglGetProcAddress("glUniform3i");
  if ((_DAT_1408025d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408025f0 = wglGetProcAddress("glUniform3iv");
  if ((_DAT_1408025f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802600 = wglGetProcAddress("glUniform4f");
  if ((_DAT_140802600 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802618 = wglGetProcAddress("glUniform4fv");
  if ((_DAT_140802618 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802638 = wglGetProcAddress("glUniform4i");
  if ((_DAT_140802638 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802648 = wglGetProcAddress("glUniform4iv");
  if ((_DAT_140802648 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802660 = wglGetProcAddress("glUniformMatrix2fv");
  if ((_DAT_140802660 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802670 = wglGetProcAddress("glUniformMatrix3fv");
  if ((_DAT_140802670 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802690 = wglGetProcAddress("glUniformMatrix4fv");
  if ((_DAT_140802690 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408026a0 = wglGetProcAddress("glUseProgram");
  if ((DAT_1408026a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408026b8 = wglGetProcAddress("glValidateProgram");
  if ((_DAT_1408026b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408026d0 = wglGetProcAddress("glVertexAttrib1d");
  if ((_DAT_1408026d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408026e8 = wglGetProcAddress("glVertexAttrib1dv");
  if ((_DAT_1408026e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802710 = wglGetProcAddress("glVertexAttrib1f");
  if ((_DAT_140802710 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802728 = wglGetProcAddress("glVertexAttrib1fv");
  if ((_DAT_140802728 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802730 = wglGetProcAddress("glVertexAttrib1s");
  if ((_DAT_140802730 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802758 = wglGetProcAddress("glVertexAttrib1sv");
  if ((_DAT_140802758 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802770 = wglGetProcAddress("glVertexAttrib2d");
  if ((_DAT_140802770 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802778 = wglGetProcAddress("glVertexAttrib2dv");
  if ((_DAT_140802778 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802790 = wglGetProcAddress("glVertexAttrib2f");
  if ((_DAT_140802790 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408027b8 = wglGetProcAddress("glVertexAttrib2fv");
  if ((_DAT_1408027b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408027d0 = wglGetProcAddress("glVertexAttrib2s");
  if ((_DAT_1408027d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408027d8 = wglGetProcAddress("glVertexAttrib2sv");
  if ((_DAT_1408027d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802800 = wglGetProcAddress("glVertexAttrib3d");
  if ((_DAT_140802800 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802808 = wglGetProcAddress("glVertexAttrib3dv");
  if ((_DAT_140802808 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802828 = wglGetProcAddress("glVertexAttrib3f");
  if ((_DAT_140802828 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802848 = wglGetProcAddress("glVertexAttrib3fv");
  if ((_DAT_140802848 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802850 = wglGetProcAddress("glVertexAttrib3s");
  if ((_DAT_140802850 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802870 = wglGetProcAddress("glVertexAttrib3sv");
  if ((_DAT_140802870 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802880 = wglGetProcAddress("glVertexAttrib4Nbv");
  if ((_DAT_140802880 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802898 = wglGetProcAddress("glVertexAttrib4Niv");
  if ((_DAT_140802898 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408028b0 = wglGetProcAddress("glVertexAttrib4Nsv");
  if ((_DAT_1408028b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408028d8 = wglGetProcAddress("glVertexAttrib4Nub");
  if ((_DAT_1408028d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408028f0 = wglGetProcAddress("glVertexAttrib4Nubv");
  if ((_DAT_1408028f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408028f8 = wglGetProcAddress("glVertexAttrib4Nuiv");
  if ((_DAT_1408028f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802910 = wglGetProcAddress("glVertexAttrib4Nusv");
  if ((_DAT_140802910 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802938 = wglGetProcAddress("glVertexAttrib4bv");
  if ((_DAT_140802938 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802948 = wglGetProcAddress("glVertexAttrib4d");
  if ((_DAT_140802948 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802960 = wglGetProcAddress("glVertexAttrib4dv");
  if ((_DAT_140802960 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802980 = wglGetProcAddress("glVertexAttrib4f");
  if ((_DAT_140802980 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802990 = wglGetProcAddress("glVertexAttrib4fv");
  if ((_DAT_140802990 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408029a8 = wglGetProcAddress("glVertexAttrib4iv");
  if ((_DAT_1408029a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408029c0 = wglGetProcAddress("glVertexAttrib4s");
  if ((_DAT_1408029c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408029d0 = wglGetProcAddress("glVertexAttrib4sv");
  if ((_DAT_1408029d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408029f8 = wglGetProcAddress("glVertexAttrib4ubv");
  if ((_DAT_1408029f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a10 = wglGetProcAddress("glVertexAttrib4uiv");
  if ((_DAT_140802a10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a20 = wglGetProcAddress("glVertexAttrib4usv");
  if ((_DAT_140802a20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140802a38 = wglGetProcAddress("glVertexAttribPointer");
  if ((DAT_140802a38 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b7ef0  FUN_1400b7ef0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glUniformMatrix2x3fv, glUniformMatrix2x4fv, glUniformMatrix3x2fv,
   glUniformMatrix3x4fv, glUniformMatrix4x2fv, glUniformMatrix4x3fv; text: "glUniformMatrix2x3fv"
   "glUniformMatrix2x4fv" "glUniformMatrix3x2fv" "glUniformMatrix3x4fv" "glUniformMatrix4x2fv"
   "glUniformMatrix4x3fv"; callers: 1, callees: 0 */

undefined1 FUN_1400b7ef0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802a58 = wglGetProcAddress("glUniformMatrix2x3fv");
  bVar2 = _DAT_140802a58 == (PROC)0x0;
  _DAT_140802a60 = wglGetProcAddress("glUniformMatrix2x4fv");
  if ((_DAT_140802a60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a88 = wglGetProcAddress("glUniformMatrix3x2fv");
  if ((_DAT_140802a88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a98 = wglGetProcAddress("glUniformMatrix3x4fv");
  if ((_DAT_140802a98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802aa8 = wglGetProcAddress("glUniformMatrix4x2fv");
  if ((_DAT_140802aa8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ac0 = wglGetProcAddress("glUniformMatrix4x3fv");
  if ((_DAT_140802ac0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b7fc0  FUN_1400b7fc0  size=1780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1780 bytes, 470 instrs, 116 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginConditionalRender, glBeginTransformFeedback,
   glBindFragDataLocation, glClampColor, glClearBufferfi, glClearBufferfv; text:
   "glBeginConditionalRender" "glBeginTransformFeedback" "glBindFragDataLocation" "glClampColor"
   "glClearBufferfi" "glClearBufferfv"; callers: 1, callees: 4 */

undefined1 FUN_1400b7fc0(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  
  cVar3 = FUN_1400a6fb0();
  cVar4 = FUN_1400a8060();
  if ((cVar4 != '\0') || (bVar1 = false, cVar3 != '\0')) {
    bVar1 = true;
  }
  cVar3 = FUN_1400aa550();
  if ((cVar3 != '\0') || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  cVar3 = FUN_1400aa6a0();
  if ((cVar3 != '\0') || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ae8 = wglGetProcAddress("glBeginConditionalRender");
  if ((_DAT_140802ae8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802af0 = wglGetProcAddress("glBeginTransformFeedback");
  if ((_DAT_140802af0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b10 = wglGetProcAddress("glBindFragDataLocation");
  if ((_DAT_140802b10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b28 = wglGetProcAddress("glClampColor");
  if ((_DAT_140802b28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b48 = wglGetProcAddress("glClearBufferfi");
  if ((_DAT_140802b48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b60 = wglGetProcAddress("glClearBufferfv");
  if ((_DAT_140802b60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b70 = wglGetProcAddress("glClearBufferiv");
  if ((_DAT_140802b70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b88 = wglGetProcAddress("glClearBufferuiv");
  if ((_DAT_140802b88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b98 = wglGetProcAddress("glColorMaski");
  if ((_DAT_140802b98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802bc0 = wglGetProcAddress("glDisablei");
  if ((_DAT_140802bc0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802bd8 = wglGetProcAddress("glEnablei");
  if ((_DAT_140802bd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802bf0 = wglGetProcAddress("glEndConditionalRender");
  if ((_DAT_140802bf0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c00 = wglGetProcAddress("glEndTransformFeedback");
  if ((_DAT_140802c00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c10 = wglGetProcAddress("glGetBooleani_v");
  if ((_DAT_140802c10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c30 = wglGetProcAddress("glGetFragDataLocation");
  if ((_DAT_140802c30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140802c40 = wglGetProcAddress("glGetStringi");
  if ((DAT_140802c40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c68 = wglGetProcAddress("glGetTexParameterIiv");
  if ((_DAT_140802c68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c78 = wglGetProcAddress("glGetTexParameterIuiv");
  if ((_DAT_140802c78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c88 = wglGetProcAddress("glGetTransformFeedbackVarying");
  if ((_DAT_140802c88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802cb0 = wglGetProcAddress("glGetUniformuiv");
  if ((_DAT_140802cb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802cc0 = wglGetProcAddress("glGetVertexAttribIiv");
  if ((_DAT_140802cc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ce0 = wglGetProcAddress("glGetVertexAttribIuiv");
  if ((_DAT_140802ce0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802cf8 = wglGetProcAddress("glIsEnabledi");
  if ((_DAT_140802cf8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d00 = wglGetProcAddress("glTexParameterIiv");
  if ((_DAT_140802d00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d28 = wglGetProcAddress("glTexParameterIuiv");
  if ((_DAT_140802d28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d40 = wglGetProcAddress("glTransformFeedbackVaryings");
  if ((_DAT_140802d40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d50 = wglGetProcAddress("glUniform1ui");
  if ((_DAT_140802d50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d70 = wglGetProcAddress("glUniform1uiv");
  if ((_DAT_140802d70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d80 = wglGetProcAddress("glUniform2ui");
  if ((_DAT_140802d80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d90 = wglGetProcAddress("glUniform2uiv");
  if ((_DAT_140802d90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802da8 = wglGetProcAddress("glUniform3ui");
  if ((_DAT_140802da8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802dd0 = wglGetProcAddress("glUniform3uiv");
  if ((_DAT_140802dd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802de8 = wglGetProcAddress("glUniform4ui");
  if ((_DAT_140802de8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802df0 = wglGetProcAddress("glUniform4uiv");
  if ((_DAT_140802df0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e18 = wglGetProcAddress("glVertexAttribI1i");
  if ((_DAT_140802e18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e30 = wglGetProcAddress("glVertexAttribI1iv");
  if ((_DAT_140802e30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e38 = wglGetProcAddress("glVertexAttribI1ui");
  if ((_DAT_140802e38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e50 = wglGetProcAddress("glVertexAttribI1uiv");
  if ((_DAT_140802e50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e68 = wglGetProcAddress("glVertexAttribI2i");
  if ((_DAT_140802e68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e90 = wglGetProcAddress("glVertexAttribI2iv");
  if ((_DAT_140802e90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ea8 = wglGetProcAddress("glVertexAttribI2ui");
  if ((_DAT_140802ea8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ec0 = wglGetProcAddress("glVertexAttribI2uiv");
  if ((_DAT_140802ec0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ec8 = wglGetProcAddress("glVertexAttribI3i");
  if ((_DAT_140802ec8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ee0 = wglGetProcAddress("glVertexAttribI3iv");
  if ((_DAT_140802ee0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f00 = wglGetProcAddress("glVertexAttribI3ui");
  if ((_DAT_140802f00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802f10 = wglGetProcAddress("glVertexAttribI3uiv");
  if ((_DAT_140802f10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f30 = wglGetProcAddress("glVertexAttribI4bv");
  if ((_DAT_140802f30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802f40 = wglGetProcAddress("glVertexAttribI4i");
  if ((_DAT_140802f40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f60 = wglGetProcAddress("glVertexAttribI4iv");
  if ((_DAT_140802f60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802f78 = wglGetProcAddress("glVertexAttribI4sv");
  if ((_DAT_140802f78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f98 = wglGetProcAddress("glVertexAttribI4ubv");
  if ((_DAT_140802f98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802fb0 = wglGetProcAddress("glVertexAttribI4ui");
  if ((_DAT_140802fb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802fb8 = wglGetProcAddress("glVertexAttribI4uiv");
  if ((_DAT_140802fb8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802fe0 = wglGetProcAddress("glVertexAttribI4usv");
  if ((_DAT_140802fe0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ff0 = wglGetProcAddress("glVertexAttribIPointer");
  if ((_DAT_140802ff0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b86c0  FUN_1400b86c0  size=154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 154 bytes, 44 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawArraysInstanced, glDrawElementsInstanced,
   glPrimitiveRestartIndex, glTexBuffer; text: "glDrawArraysInstanced" "glDrawElementsInstanced"
   "glPrimitiveRestartIndex" "glTexBuffer"; callers: 1, callees: 1 */

undefined1 FUN_1400b86c0(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  
  cVar3 = FUN_1400a60c0();
  _DAT_140803010 = wglGetProcAddress("glDrawArraysInstanced");
  if ((_DAT_140803010 == (PROC)0x0) || (bVar1 = false, cVar3 != '\0')) {
    bVar1 = true;
  }
  _DAT_140803028 = wglGetProcAddress("glDrawElementsInstanced");
  if ((_DAT_140803028 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140803040 = wglGetProcAddress("glPrimitiveRestartIndex");
  if ((DAT_140803040 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803058 = wglGetProcAddress("glTexBuffer");
  if ((_DAT_140803058 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8760  FUN_1400b8760  size=168 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 168 bytes, 54 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferTexture, glGetBufferParameteri64v, glGetInteger64i_v;
   text: "glFramebufferTexture" "glGetBufferParameteri64v" "glGetInteger64i_v"; callers: 1, callees:
   4 */

undefined1 FUN_1400b8760(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  
  cVar3 = FUN_1400a6e40();
  cVar4 = FUN_1400a8940();
  if ((cVar4 != '\0') || (bVar1 = false, cVar3 != '\0')) {
    bVar1 = true;
  }
  cVar3 = FUN_1400a9d80();
  if ((cVar3 != '\0') || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  cVar3 = FUN_1400aa060();
  if ((cVar3 != '\0') || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140803068 = wglGetProcAddress("glFramebufferTexture");
  if ((DAT_140803068 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803078 = wglGetProcAddress("glGetBufferParameteri64v");
  if ((_DAT_140803078 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408030a0 = wglGetProcAddress("glGetInteger64i_v");
  if ((_DAT_1408030a0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8810  FUN_1400b8810  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glVertexAttribDivisor; text: "glVertexAttribDivisor"; callers: 1,
   callees: 0 */

bool FUN_1400b8810(void)

{
  _DAT_1408030b0 = wglGetProcAddress("glVertexAttribDivisor");
  return _DAT_1408030b0 == (PROC)0x0;
}



/* 1400b8840  FUN_1400b8840  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendEquationSeparatei, glBlendEquationi, glBlendFuncSeparatei,
   glBlendFunci, glMinSampleShading; text: "glBlendEquationSeparatei" "glBlendEquationi"
   "glBlendFuncSeparatei" "glBlendFunci" "glMinSampleShading"; callers: 1, callees: 0 */

undefined1 FUN_1400b8840(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408030d0 = wglGetProcAddress("glBlendEquationSeparatei");
  bVar2 = _DAT_1408030d0 == (PROC)0x0;
  _DAT_1408030e0 = wglGetProcAddress("glBlendEquationi");
  if ((_DAT_1408030e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408030f0 = wglGetProcAddress("glBlendFuncSeparatei");
  if ((_DAT_1408030f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803110 = wglGetProcAddress("glBlendFunci");
  if ((_DAT_140803110 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803128 = wglGetProcAddress("glMinSampleShading");
  if ((_DAT_140803128 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b88f0  FUN_1400b88f0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetGraphicsResetStatus, glGetnCompressedTexImage, glGetnTexImage,
   glGetnUniformdv; text: "glGetGraphicsResetStatus" "glGetnCompressedTexImage" "glGetnTexImage"
   "glGetnUniformdv"; callers: 1, callees: 0 */

undefined1 FUN_1400b88f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803148 = wglGetProcAddress("glGetGraphicsResetStatus");
  bVar2 = _DAT_140803148 == (PROC)0x0;
  _DAT_140803158 = wglGetProcAddress("glGetnCompressedTexImage");
  if ((_DAT_140803158 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803170 = wglGetProcAddress("glGetnTexImage");
  if ((_DAT_140803170 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803190 = wglGetProcAddress("glGetnUniformdv");
  if ((_DAT_140803190 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b8980  FUN_1400b8980  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAddSwapHintRectWIN; text: "glAddSwapHintRectWIN"; callers: 1,
   callees: 0 */

bool FUN_1400b8980(void)

{
  _DAT_1408038d0 = wglGetProcAddress("glAddSwapHintRectWIN");
  return _DAT_1408038d0 == (PROC)0x0;
}



/* 1400b89b0  FUN_1400b89b0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglSetStereoEmitterState3DL; text: "wglSetStereoEmitterState3DL";
   callers: 1, callees: 0 */

bool FUN_1400b89b0(void)

{
  _DAT_140804810 = wglGetProcAddress("wglSetStereoEmitterState3DL");
  return _DAT_140804810 == (PROC)0x0;
}



/* 1400b89e0  FUN_1400b89e0  size=294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 294 bytes, 78 instrs, 16 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBlitContextFramebufferAMD, wglCreateAssociatedContextAMD,
   wglCreateAssociatedContextAttribsAMD, wglDeleteAssociatedContextAMD, wglGetContextGPUIDAMD,
   wglGetCurrentAssociatedContextAMD; text: "wglBlitContextFramebufferAMD"
   "wglCreateAssociatedContextAMD" "wglCreateAssociatedContextAttribsAMD"
   "wglDeleteAssociatedContextAMD" "wglGetContextGPUIDAMD" "wglGetCurrentAssociatedContextAMD";
   callers: 1, callees: 0 */

undefined1 FUN_1400b89e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804830 = wglGetProcAddress("wglBlitContextFramebufferAMD");
  bVar2 = _DAT_140804830 == (PROC)0x0;
  _DAT_140804840 = wglGetProcAddress("wglCreateAssociatedContextAMD");
  if ((_DAT_140804840 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804860 = wglGetProcAddress("wglCreateAssociatedContextAttribsAMD");
  if ((_DAT_140804860 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804878 = wglGetProcAddress("wglDeleteAssociatedContextAMD");
  if ((_DAT_140804878 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804890 = wglGetProcAddress("wglGetContextGPUIDAMD");
  if ((_DAT_140804890 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408048b8 = wglGetProcAddress("wglGetCurrentAssociatedContextAMD");
  if ((_DAT_1408048b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408048c0 = wglGetProcAddress("wglGetGPUIDsAMD");
  if ((DAT_1408048c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408048e0 = wglGetProcAddress("wglGetGPUInfoAMD");
  if ((DAT_1408048e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408048f8 = wglGetProcAddress("wglMakeAssociatedContextCurrentAMD");
  if ((_DAT_1408048f8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8b10  FUN_1400b8b10  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglCreateBufferRegionARB, wglDeleteBufferRegionARB,
   wglRestoreBufferRegionARB, wglSaveBufferRegionARB; text: "wglCreateBufferRegionARB"
   "wglDeleteBufferRegionARB" "wglRestoreBufferRegionARB" "wglSaveBufferRegionARB"; callers: 1,
   callees: 0 */

undefined1 FUN_1400b8b10(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804910 = wglGetProcAddress("wglCreateBufferRegionARB");
  bVar2 = _DAT_140804910 == (PROC)0x0;
  _DAT_140804928 = wglGetProcAddress("wglDeleteBufferRegionARB");
  if ((_DAT_140804928 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804948 = wglGetProcAddress("wglRestoreBufferRegionARB");
  if ((_DAT_140804948 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804960 = wglGetProcAddress("wglSaveBufferRegionARB");
  if ((_DAT_140804960 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b8ba0  FUN_1400b8ba0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglCreateContextAttribsARB; text: "wglCreateContextAttribsARB";
   callers: 1, callees: 0 */

bool FUN_1400b8ba0(void)

{
  _DAT_140804970 = wglGetProcAddress("wglCreateContextAttribsARB");
  return _DAT_140804970 == (PROC)0x0;
}



/* 1400b8bd0  FUN_1400b8bd0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetExtensionsStringARB; text: "wglGetExtensionsStringARB"; callers:
   1, callees: 0 */

bool FUN_1400b8bd0(void)

{
  _DAT_140804990 = wglGetProcAddress("wglGetExtensionsStringARB");
  return _DAT_140804990 == (PROC)0x0;
}



/* 1400b8c00  FUN_1400b8c00  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetCurrentReadDCARB, wglMakeContextCurrentARB; text:
   "wglGetCurrentReadDCARB" "wglMakeContextCurrentARB"; callers: 1, callees: 0 */

undefined1 FUN_1400b8c00(void)

{
  bool bVar1;
  
  _DAT_1408049b0 = wglGetProcAddress("wglGetCurrentReadDCARB");
  bVar1 = _DAT_1408049b0 == (PROC)0x0;
  _DAT_1408049c8 = wglGetProcAddress("wglMakeContextCurrentARB");
  if ((_DAT_1408049c8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8c50  FUN_1400b8c50  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglCreatePbufferARB, wglDestroyPbufferARB, wglGetPbufferDCARB,
   wglQueryPbufferARB, wglReleasePbufferDCARB; text: "wglCreatePbufferARB" "wglDestroyPbufferARB"
   "wglGetPbufferDCARB" "wglQueryPbufferARB" "wglReleasePbufferDCARB"; callers: 1, callees: 0 */

undefined1 FUN_1400b8c50(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408049d0 = wglGetProcAddress("wglCreatePbufferARB");
  bVar2 = _DAT_1408049d0 == (PROC)0x0;
  _DAT_1408049e8 = wglGetProcAddress("wglDestroyPbufferARB");
  if ((_DAT_1408049e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804a10 = wglGetProcAddress("wglGetPbufferDCARB");
  if ((_DAT_140804a10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804a30 = wglGetProcAddress("wglQueryPbufferARB");
  if ((_DAT_140804a30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804a40 = wglGetProcAddress("wglReleasePbufferDCARB");
  if ((_DAT_140804a40 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8d00  FUN_1400b8d00  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglChoosePixelFormatARB, wglGetPixelFormatAttribfvARB,
   wglGetPixelFormatAttribivARB; text: "wglChoosePixelFormatARB" "wglGetPixelFormatAttribfvARB"
   "wglGetPixelFormatAttribivARB"; callers: 1, callees: 0 */

undefined1 FUN_1400b8d00(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804a58 = wglGetProcAddress("wglChoosePixelFormatARB");
  bVar2 = _DAT_140804a58 == (PROC)0x0;
  _DAT_140804a70 = wglGetProcAddress("wglGetPixelFormatAttribfvARB");
  if ((_DAT_140804a70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804a90 = wglGetProcAddress("wglGetPixelFormatAttribivARB");
  if ((_DAT_140804a90 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8d70  FUN_1400b8d70  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBindTexImageARB, wglReleaseTexImageARB, wglSetPbufferAttribARB;
   text: "wglBindTexImageARB" "wglReleaseTexImageARB" "wglSetPbufferAttribARB"; callers: 1, callees:
   0 */

undefined1 FUN_1400b8d70(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804aa0 = wglGetProcAddress("wglBindTexImageARB");
  bVar2 = _DAT_140804aa0 == (PROC)0x0;
  _DAT_140804ab0 = wglGetProcAddress("wglReleaseTexImageARB");
  if ((_DAT_140804ab0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ad0 = wglGetProcAddress("wglSetPbufferAttribARB");
  if ((_DAT_140804ad0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8de0  FUN_1400b8de0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBindDisplayColorTableEXT, wglCreateDisplayColorTableEXT,
   wglDestroyDisplayColorTableEXT, wglLoadDisplayColorTableEXT; text: "wglBindDisplayColorTableEXT"
   "wglCreateDisplayColorTableEXT" "wglDestroyDisplayColorTableEXT" "wglLoadDisplayColorTableEXT";
   callers: 1, callees: 0 */

undefined1 FUN_1400b8de0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804ae8 = wglGetProcAddress("wglBindDisplayColorTableEXT");
  bVar2 = _DAT_140804ae8 == (PROC)0x0;
  _DAT_140804b10 = wglGetProcAddress("wglCreateDisplayColorTableEXT");
  if ((_DAT_140804b10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b28 = wglGetProcAddress("wglDestroyDisplayColorTableEXT");
  if ((_DAT_140804b28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804b38 = wglGetProcAddress("wglLoadDisplayColorTableEXT");
  if ((_DAT_140804b38 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b8e70  FUN_1400b8e70  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetExtensionsStringEXT; text: "wglGetExtensionsStringEXT"; callers:
   1, callees: 0 */

bool FUN_1400b8e70(void)

{
  _DAT_140804b48 = wglGetProcAddress("wglGetExtensionsStringEXT");
  return _DAT_140804b48 == (PROC)0x0;
}



/* 1400b8ea0  FUN_1400b8ea0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetCurrentReadDCEXT, wglMakeContextCurrentEXT; text:
   "wglGetCurrentReadDCEXT" "wglMakeContextCurrentEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b8ea0(void)

{
  bool bVar1;
  
  _DAT_140804b70 = wglGetProcAddress("wglGetCurrentReadDCEXT");
  bVar1 = _DAT_140804b70 == (PROC)0x0;
  _DAT_140804b88 = wglGetProcAddress("wglMakeContextCurrentEXT");
  if ((_DAT_140804b88 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8ef0  FUN_1400b8ef0  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglCreatePbufferEXT, wglDestroyPbufferEXT, wglGetPbufferDCEXT,
   wglQueryPbufferEXT, wglReleasePbufferDCEXT; text: "wglCreatePbufferEXT" "wglDestroyPbufferEXT"
   "wglGetPbufferDCEXT" "wglQueryPbufferEXT" "wglReleasePbufferDCEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b8ef0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804b90 = wglGetProcAddress("wglCreatePbufferEXT");
  bVar2 = _DAT_140804b90 == (PROC)0x0;
  _DAT_140804bb8 = wglGetProcAddress("wglDestroyPbufferEXT");
  if ((_DAT_140804bb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804bd8 = wglGetProcAddress("wglGetPbufferDCEXT");
  if ((_DAT_140804bd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804bf0 = wglGetProcAddress("wglQueryPbufferEXT");
  if ((_DAT_140804bf0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c00 = wglGetProcAddress("wglReleasePbufferDCEXT");
  if ((_DAT_140804c00 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b8fa0  FUN_1400b8fa0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglChoosePixelFormatEXT, wglGetPixelFormatAttribfvEXT,
   wglGetPixelFormatAttribivEXT; text: "wglChoosePixelFormatEXT" "wglGetPixelFormatAttribfvEXT"
   "wglGetPixelFormatAttribivEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b8fa0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804c10 = wglGetProcAddress("wglChoosePixelFormatEXT");
  bVar2 = _DAT_140804c10 == (PROC)0x0;
  _DAT_140804c38 = wglGetProcAddress("wglGetPixelFormatAttribfvEXT");
  if ((_DAT_140804c38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c48 = wglGetProcAddress("wglGetPixelFormatAttribivEXT");
  if ((_DAT_140804c48 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b9010  FUN_1400b9010  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetSwapIntervalEXT, wglSwapIntervalEXT; text:
   "wglGetSwapIntervalEXT" "wglSwapIntervalEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400b9010(void)

{
  bool bVar1;
  
  _DAT_140804c58 = wglGetProcAddress("wglGetSwapIntervalEXT");
  bVar1 = _DAT_140804c58 == (PROC)0x0;
  DAT_140804c80 = wglGetProcAddress("wglSwapIntervalEXT");
  if ((DAT_140804c80 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b9060  FUN_1400b9060  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetDigitalVideoParametersI3D, wglSetDigitalVideoParametersI3D; text:
   "wglGetDigitalVideoParametersI3D" "wglSetDigitalVideoParametersI3D"; callers: 1, callees: 0 */

undefined1 FUN_1400b9060(void)

{
  bool bVar1;
  
  _DAT_140804c98 = wglGetProcAddress("wglGetDigitalVideoParametersI3D");
  bVar1 = _DAT_140804c98 == (PROC)0x0;
  _DAT_140804cb8 = wglGetProcAddress("wglSetDigitalVideoParametersI3D");
  if ((_DAT_140804cb8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b90b0  FUN_1400b90b0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetGammaTableI3D, wglGetGammaTableParametersI3D,
   wglSetGammaTableI3D, wglSetGammaTableParametersI3D; text: "wglGetGammaTableI3D"
   "wglGetGammaTableParametersI3D" "wglSetGammaTableI3D" "wglSetGammaTableParametersI3D"; callers:
   1, callees: 0 */

undefined1 FUN_1400b90b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804cc0 = wglGetProcAddress("wglGetGammaTableI3D");
  bVar2 = _DAT_140804cc0 == (PROC)0x0;
  _DAT_140804ce8 = wglGetProcAddress("wglGetGammaTableParametersI3D");
  if ((_DAT_140804ce8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804cf0 = wglGetProcAddress("wglSetGammaTableI3D");
  if ((_DAT_140804cf0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804d18 = wglGetProcAddress("wglSetGammaTableParametersI3D");
  if ((_DAT_140804d18 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b9140  FUN_1400b9140  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglDisableGenlockI3D, wglEnableGenlockI3D, wglGenlockSampleRateI3D,
   wglGenlockSourceDelayI3D, wglGenlockSourceEdgeI3D, wglGenlockSourceI3D; text:
   "wglDisableGenlockI3D" "wglEnableGenlockI3D" "wglGenlockSampleRateI3D" "wglGenlockSourceDelayI3D"
   "wglGenlockSourceEdgeI3D" "wglGenlockSourceI3D"; callers: 1, callees: 0 */

undefined1 FUN_1400b9140(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804d20 = wglGetProcAddress("wglDisableGenlockI3D");
  bVar2 = _DAT_140804d20 == (PROC)0x0;
  _DAT_140804d48 = wglGetProcAddress("wglEnableGenlockI3D");
  if ((_DAT_140804d48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d68 = wglGetProcAddress("wglGenlockSampleRateI3D");
  if ((_DAT_140804d68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804d70 = wglGetProcAddress("wglGenlockSourceDelayI3D");
  if ((_DAT_140804d70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d98 = wglGetProcAddress("wglGenlockSourceEdgeI3D");
  if ((_DAT_140804d98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804da0 = wglGetProcAddress("wglGenlockSourceI3D");
  if ((_DAT_140804da0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804db8 = wglGetProcAddress("wglGetGenlockSampleRateI3D");
  if ((_DAT_140804db8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804dd0 = wglGetProcAddress("wglGetGenlockSourceDelayI3D");
  if ((_DAT_140804dd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e00 = wglGetProcAddress("wglGetGenlockSourceEdgeI3D");
  if ((_DAT_140804e00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e08 = wglGetProcAddress("wglGetGenlockSourceI3D");
  if ((_DAT_140804e08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e20 = wglGetProcAddress("wglIsEnabledGenlockI3D");
  if ((_DAT_140804e20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e38 = wglGetProcAddress("wglQueryGenlockMaxSourceDelayI3D");
  if ((_DAT_140804e38 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b92d0  FUN_1400b92d0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglAssociateImageBufferEventsI3D, wglCreateImageBufferI3D,
   wglDestroyImageBufferI3D, wglReleaseImageBufferEventsI3D; text:
   "wglAssociateImageBufferEventsI3D" "wglCreateImageBufferI3D" "wglDestroyImageBufferI3D"
   "wglReleaseImageBufferEventsI3D"; callers: 1, callees: 0 */

undefined1 FUN_1400b92d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804e60 = wglGetProcAddress("wglAssociateImageBufferEventsI3D");
  bVar2 = _DAT_140804e60 == (PROC)0x0;
  _DAT_140804e78 = wglGetProcAddress("wglCreateImageBufferI3D");
  if ((_DAT_140804e78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e88 = wglGetProcAddress("wglDestroyImageBufferI3D");
  if ((_DAT_140804e88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ea0 = wglGetProcAddress("wglReleaseImageBufferEventsI3D");
  if ((_DAT_140804ea0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b9360  FUN_1400b9360  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglDisableFrameLockI3D, wglEnableFrameLockI3D,
   wglIsEnabledFrameLockI3D, wglQueryFrameLockMasterI3D; text: "wglDisableFrameLockI3D"
   "wglEnableFrameLockI3D" "wglIsEnabledFrameLockI3D" "wglQueryFrameLockMasterI3D"; callers: 1,
   callees: 0 */

undefined1 FUN_1400b9360(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804ec8 = wglGetProcAddress("wglDisableFrameLockI3D");
  bVar2 = _DAT_140804ec8 == (PROC)0x0;
  _DAT_140804ed8 = wglGetProcAddress("wglEnableFrameLockI3D");
  if ((_DAT_140804ed8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ee8 = wglGetProcAddress("wglIsEnabledFrameLockI3D");
  if ((_DAT_140804ee8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804f00 = wglGetProcAddress("wglQueryFrameLockMasterI3D");
  if ((_DAT_140804f00 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b93f0  FUN_1400b93f0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBeginFrameTrackingI3D, wglEndFrameTrackingI3D, wglGetFrameUsageI3D,
   wglQueryFrameTrackingI3D; text: "wglBeginFrameTrackingI3D" "wglEndFrameTrackingI3D"
   "wglGetFrameUsageI3D" "wglQueryFrameTrackingI3D"; callers: 1, callees: 0 */

undefined1 FUN_1400b93f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804f20 = wglGetProcAddress("wglBeginFrameTrackingI3D");
  bVar2 = _DAT_140804f20 == (PROC)0x0;
  _DAT_140804f30 = wglGetProcAddress("wglEndFrameTrackingI3D");
  if ((_DAT_140804f30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f50 = wglGetProcAddress("wglGetFrameUsageI3D");
  if ((_DAT_140804f50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804f70 = wglGetProcAddress("wglQueryFrameTrackingI3D");
  if ((_DAT_140804f70 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b9480  FUN_1400b9480  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglDXCloseDeviceNV, wglDXLockObjectsNV, wglDXObjectAccessNV,
   wglDXOpenDeviceNV, wglDXRegisterObjectNV, wglDXSetResourceShareHandleNV; text:
   "wglDXCloseDeviceNV" "wglDXLockObjectsNV" "wglDXObjectAccessNV" "wglDXOpenDeviceNV"
   "wglDXRegisterObjectNV" "wglDXSetResourceShareHandleNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b9480(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804f88 = wglGetProcAddress("wglDXCloseDeviceNV");
  bVar2 = _DAT_140804f88 == (PROC)0x0;
  _DAT_140804f98 = wglGetProcAddress("wglDXLockObjectsNV");
  if ((_DAT_140804f98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804fc0 = wglGetProcAddress("wglDXObjectAccessNV");
  if ((_DAT_140804fc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804fd8 = wglGetProcAddress("wglDXOpenDeviceNV");
  if ((_DAT_140804fd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804fe8 = wglGetProcAddress("wglDXRegisterObjectNV");
  if ((_DAT_140804fe8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ff8 = wglGetProcAddress("wglDXSetResourceShareHandleNV");
  if ((_DAT_140804ff8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805018 = wglGetProcAddress("wglDXUnlockObjectsNV");
  if ((_DAT_140805018 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805028 = wglGetProcAddress("wglDXUnregisterObjectNV");
  if ((_DAT_140805028 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b9590  FUN_1400b9590  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglCopyImageSubDataNV; text: "wglCopyImageSubDataNV"; callers: 1,
   callees: 0 */

bool FUN_1400b9590(void)

{
  _DAT_140805058 = wglGetProcAddress("wglCopyImageSubDataNV");
  return _DAT_140805058 == (PROC)0x0;
}



/* 1400b95c0  FUN_1400b95c0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglDelayBeforeSwapNV; text: "wglDelayBeforeSwapNV"; callers: 1,
   callees: 0 */

bool FUN_1400b95c0(void)

{
  _DAT_140805060 = wglGetProcAddress("wglDelayBeforeSwapNV");
  return _DAT_140805060 == (PROC)0x0;
}



/* 1400b95f0  FUN_1400b95f0  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglCreateAffinityDCNV, wglDeleteDCNV, wglEnumGpuDevicesNV,
   wglEnumGpusFromAffinityDCNV, wglEnumGpusNV; text: "wglCreateAffinityDCNV" "wglDeleteDCNV"
   "wglEnumGpuDevicesNV" "wglEnumGpusFromAffinityDCNV" "wglEnumGpusNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b95f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805080 = wglGetProcAddress("wglCreateAffinityDCNV");
  bVar2 = _DAT_140805080 == (PROC)0x0;
  _DAT_140805090 = wglGetProcAddress("wglDeleteDCNV");
  if ((_DAT_140805090 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050a8 = wglGetProcAddress("wglEnumGpuDevicesNV");
  if ((_DAT_1408050a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408050d0 = wglGetProcAddress("wglEnumGpusFromAffinityDCNV");
  if ((_DAT_1408050d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050d8 = wglGetProcAddress("wglEnumGpusNV");
  if ((_DAT_1408050d8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b96a0  FUN_1400b96a0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBindVideoDeviceNV, wglEnumerateVideoDevicesNV,
   wglQueryCurrentContextNV; text: "wglBindVideoDeviceNV" "wglEnumerateVideoDevicesNV"
   "wglQueryCurrentContextNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b96a0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805100 = wglGetProcAddress("wglBindVideoDeviceNV");
  bVar2 = _DAT_140805100 == (PROC)0x0;
  _DAT_140805108 = wglGetProcAddress("wglEnumerateVideoDevicesNV");
  if ((_DAT_140805108 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805130 = wglGetProcAddress("wglQueryCurrentContextNV");
  if ((_DAT_140805130 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b9710  FUN_1400b9710  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBindSwapBarrierNV, wglJoinSwapGroupNV, wglQueryFrameCountNV,
   wglQueryMaxSwapGroupsNV, wglQuerySwapGroupNV, wglResetFrameCountNV; text: "wglBindSwapBarrierNV"
   "wglJoinSwapGroupNV" "wglQueryFrameCountNV" "wglQueryMaxSwapGroupsNV" "wglQuerySwapGroupNV"
   "wglResetFrameCountNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b9710(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805150 = wglGetProcAddress("wglBindSwapBarrierNV");
  bVar2 = _DAT_140805150 == (PROC)0x0;
  _DAT_140805160 = wglGetProcAddress("wglJoinSwapGroupNV");
  if ((_DAT_140805160 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805170 = wglGetProcAddress("wglQueryFrameCountNV");
  if ((_DAT_140805170 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805188 = wglGetProcAddress("wglQueryMaxSwapGroupsNV");
  if ((_DAT_140805188 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408051a0 = wglGetProcAddress("wglQuerySwapGroupNV");
  if ((_DAT_1408051a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408051b8 = wglGetProcAddress("wglResetFrameCountNV");
  if ((_DAT_1408051b8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b97e0  FUN_1400b97e0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglAllocateMemoryNV, wglFreeMemoryNV; text: "wglAllocateMemoryNV"
   "wglFreeMemoryNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b97e0(void)

{
  bool bVar1;
  
  _DAT_1408051e8 = wglGetProcAddress("wglAllocateMemoryNV");
  bVar1 = _DAT_1408051e8 == (PROC)0x0;
  _DAT_140805200 = wglGetProcAddress("wglFreeMemoryNV");
  if ((_DAT_140805200 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b9830  FUN_1400b9830  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBindVideoCaptureDeviceNV, wglEnumerateVideoCaptureDevicesNV,
   wglLockVideoCaptureDeviceNV, wglQueryVideoCaptureDeviceNV, wglReleaseVideoCaptureDeviceNV; text:
   "wglBindVideoCaptureDeviceNV" "wglEnumerateVideoCaptureDevicesNV" "wglLockVideoCaptureDeviceNV"
   "wglQueryVideoCaptureDeviceNV" "wglReleaseVideoCaptureDeviceNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b9830(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805210 = wglGetProcAddress("wglBindVideoCaptureDeviceNV");
  bVar2 = _DAT_140805210 == (PROC)0x0;
  _DAT_140805228 = wglGetProcAddress("wglEnumerateVideoCaptureDevicesNV");
  if ((_DAT_140805228 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805248 = wglGetProcAddress("wglLockVideoCaptureDeviceNV");
  if ((_DAT_140805248 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805258 = wglGetProcAddress("wglQueryVideoCaptureDeviceNV");
  if ((_DAT_140805258 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805268 = wglGetProcAddress("wglReleaseVideoCaptureDeviceNV");
  if ((_DAT_140805268 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400b98e0  FUN_1400b98e0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglBindVideoImageNV, wglGetVideoDeviceNV, wglGetVideoInfoNV,
   wglReleaseVideoDeviceNV, wglReleaseVideoImageNV, wglSendPbufferToVideoNV; text:
   "wglBindVideoImageNV" "wglGetVideoDeviceNV" "wglGetVideoInfoNV" "wglReleaseVideoDeviceNV"
   "wglReleaseVideoImageNV" "wglSendPbufferToVideoNV"; callers: 1, callees: 0 */

undefined1 FUN_1400b98e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805288 = wglGetProcAddress("wglBindVideoImageNV");
  bVar2 = _DAT_140805288 == (PROC)0x0;
  _DAT_1408052a0 = wglGetProcAddress("wglGetVideoDeviceNV");
  if ((_DAT_1408052a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408052c8 = wglGetProcAddress("wglGetVideoInfoNV");
  if ((_DAT_1408052c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408052d0 = wglGetProcAddress("wglReleaseVideoDeviceNV");
  if ((_DAT_1408052d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408052f8 = wglGetProcAddress("wglReleaseVideoImageNV");
  if ((_DAT_1408052f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805310 = wglGetProcAddress("wglSendPbufferToVideoNV");
  if ((_DAT_140805310 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b99b0  FUN_1400b99b0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: wglGetMscRateOML, wglGetSyncValuesOML, wglSwapBuffersMscOML,
   wglSwapLayerBuffersMscOML, wglWaitForMscOML, wglWaitForSbcOML; text: "wglGetMscRateOML"
   "wglGetSyncValuesOML" "wglSwapBuffersMscOML" "wglSwapLayerBuffersMscOML" "wglWaitForMscOML"
   "wglWaitForSbcOML"; callers: 1, callees: 0 */

undefined1 FUN_1400b99b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805320 = wglGetProcAddress("wglGetMscRateOML");
  bVar2 = _DAT_140805320 == (PROC)0x0;
  _DAT_140805330 = wglGetProcAddress("wglGetSyncValuesOML");
  if ((_DAT_140805330 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805350 = wglGetProcAddress("wglSwapBuffersMscOML");
  if ((_DAT_140805350 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805360 = wglGetProcAddress("wglSwapLayerBuffersMscOML");
  if ((_DAT_140805360 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805390 = wglGetProcAddress("wglWaitForMscOML");
  if ((_DAT_140805390 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408053a8 = wglGetProcAddress("wglWaitForSbcOML");
  if ((_DAT_1408053a8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400b9a80  FUN_1400b9a80  size=28 */

/* [analysis] engine; 28 bytes, 10 instrs, 3 branches; callers: 1, callees: 0 */

char * FUN_1400b9a80(char *param_1)

{
  char cVar1;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 == ' ') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
  }
  return param_1;
}



/* 1400b9aa0  FUN_1400b9aa0  size=35 */

/* [analysis] engine; 35 bytes, 14 instrs, 4 branches; callers: 1, callees: 0 */

char * FUN_1400b9aa0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    while ((cVar2 != ' ' && (cVar2 != '\0'))) {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  return param_1;
}



/* 1400b9ad0  FUN_1400b9ad0  size=128 */

/* [analysis] engine; 128 bytes, 41 instrs, 5 branches; callers: 54, callees: 3 */

undefined8 FUN_1400b9ad0(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = param_2;
  uVar5 = param_3;
  iVar2 = FUN_1400b9bc0();
  if (uVar4 < uVar5) {
    do {
      iVar3 = FUN_1400b9b50(param_2,0x20);
      if ((iVar2 == iVar3) && (cVar1 = FUN_1400b9be0(param_1,param_2,iVar3), cVar1 != '\0')) {
        return 1;
      }
      param_2 = param_2 + (iVar3 + 1);
    } while (param_2 < param_3);
  }
  return 0;
}



/* 1400b9b50  FUN_1400b9b50  size=35 */

/* [analysis] engine; 35 bytes, 15 instrs, 4 branches; callers: 2, callees: 0 */

void FUN_1400b9b50(char *param_1,char param_2)

{
  char cVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while ((cVar1 != '\0' && (cVar1 != param_2))) {
      uVar2 = (ulonglong)((int)uVar2 + 1);
      cVar1 = param_1[uVar2];
    }
  }
  return;
}



/* 1400b9b80  FUN_1400b9b80  size=52 */

/* [analysis] engine; 52 bytes, 20 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_1400b9b80(longlong param_1,char *param_2,char param_3)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  uVar1 = 0;
  if (param_2 != (char *)0x0) {
    cVar3 = *param_2;
    if (cVar3 != '\0') {
      uVar4 = 0;
      do {
        uVar1 = (uint)uVar2;
        if (cVar3 == param_3) break;
        uVar1 = uVar1 + 1;
        uVar2 = (ulonglong)uVar1;
        *(char *)(uVar4 + param_1) = cVar3;
        cVar3 = param_2[uVar2];
        uVar4 = (ulonglong)uVar1;
      } while (cVar3 != '\0');
    }
    *(undefined1 *)((ulonglong)uVar1 + param_1) = 0;
  }
  return;
}



/* 1400b9bc0  FUN_1400b9bc0  size=25 */

/* [analysis] engine; 25 bytes, 10 instrs, 3 branches; callers: 4, callees: 0 */

void FUN_1400b9bc0(char *param_1)

{
  char cVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      uVar2 = (ulonglong)((int)uVar2 + 1);
      cVar1 = param_1[uVar2];
    }
  }
  return;
}



/* 1400b9be0  FUN_1400b9be0  size=93 */

/* [analysis] engine; 93 bytes, 34 instrs, 9 branches; callers: 1, callees: 0 */

undefined8 FUN_1400b9be0(longlong param_1,char *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (param_1 == 0) {
    if ((param_2 == (char *)0x0) && (param_3 == 0)) {
      uVar3 = 1;
    }
  }
  else if (param_2 != (char *)0x0) {
    if (param_3 != 0) {
      param_1 = param_1 - (longlong)param_2;
      do {
        if (((param_2[param_1] == '\0') || (*param_2 == '\0')) || (param_2[param_1] != *param_2))
        break;
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        param_2 = param_2 + 1;
      } while (uVar1 < param_3);
    }
    return CONCAT71((int7)(uVar2 >> 8),(uint)uVar2 == param_3);
  }
  return uVar3;
}



/* 1400b9c40  FUN_1400b9c40  size=155 */

/* [analysis] engine; 155 bytes, 51 instrs, 11 branches; callers: 1, callees: 0 */

ulonglong FUN_1400b9c40(longlong *param_1,uint *param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  byte *in_RAX;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = *param_2;
  while (uVar2 != 0) {
    bVar1 = *(byte *)*param_1;
    in_RAX = (byte *)0x0;
    if ((0x20 < bVar1) ||
       (in_RAX = (byte *)(ulonglong)bVar1, (0x100002600U >> ((ulonglong)in_RAX & 0x3f) & 1) == 0))
    break;
    in_RAX = (byte *)*param_1 + 1;
    *param_1 = (longlong)in_RAX;
    *param_2 = *param_2 - 1;
    uVar2 = *param_2;
  }
  if (param_4 <= *param_2) {
    pbVar3 = (byte *)0x0;
    if (param_4 != 0) {
      do {
        in_RAX = pbVar3;
        if (((pbVar3 + *param_1 == (byte *)0x0) || (pbVar3 + param_3 == (byte *)0x0)) ||
           (in_RAX = (byte *)0x0, pbVar3[*param_1] != pbVar3[param_3])) break;
        uVar2 = (int)pbVar3 + 1;
        pbVar3 = (byte *)(ulonglong)uVar2;
      } while (uVar2 < param_4);
    }
    if ((uint)pbVar3 == param_4) {
      *param_1 = *param_1 + (ulonglong)param_4;
      *param_2 = *param_2 - param_4;
      return CONCAT71((uint7)(uint3)(param_4 >> 8),1);
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 1400b9ce0  FUN_1400b9ce0  size=108 */

/* [analysis] engine; 108 bytes, 36 instrs, 7 branches; callers: 34, callees: 0 */

ulonglong FUN_1400b9ce0(longlong *param_1,uint *param_2,longlong param_3,uint param_4)

{
  ulonglong in_RAX;
  uint uVar1;
  ulonglong uVar2;
  
  if (param_4 <= *param_2) {
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        in_RAX = uVar2;
        if ((((char *)(uVar2 + *param_1) == (char *)0x0) ||
            ((char *)(uVar2 + param_3) == (char *)0x0)) ||
           (in_RAX = 0, *(char *)(uVar2 + *param_1) != *(char *)(uVar2 + param_3))) break;
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < param_4);
    }
    if ((uint)uVar2 == param_4) {
      *param_1 = *param_1 + (ulonglong)param_4;
      *param_2 = *param_2 - param_4;
      return CONCAT71((uint7)(uint3)(param_4 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1400b9d50  FUN_1400b9d50  size=132 */

/* [analysis] engine; 132 bytes, 46 instrs, 10 branches; callers: 603, callees: 0 */

ulonglong FUN_1400b9d50(ulonglong *param_1,uint *param_2,longlong param_3,uint param_4)

{
  ulonglong in_RAX;
  uint uVar1;
  ulonglong uVar2;
  
  if (param_4 <= *param_2) {
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        in_RAX = uVar2;
        if ((((char *)(uVar2 + *param_1) == (char *)0x0) ||
            ((char *)(uVar2 + param_3) == (char *)0x0)) ||
           (in_RAX = 0, *(char *)(uVar2 + *param_1) != *(char *)(uVar2 + param_3))) break;
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < param_4);
    }
    if ((uint)uVar2 == param_4) {
      if (*param_2 != param_4) {
        in_RAX = *param_1;
        if ((0x20 < *(byte *)(uVar2 + in_RAX)) ||
           (in_RAX = (ulonglong)*(byte *)(uVar2 + in_RAX),
           (0x100002600U >> (in_RAX & 0x3f) & 1) == 0)) goto LAB_1400b9dd0;
      }
      *param_1 = *param_1 + (ulonglong)param_4;
      *param_2 = *param_2 - param_4;
      return CONCAT71((uint7)(uint3)(param_4 >> 8),1);
    }
  }
LAB_1400b9dd0:
  return in_RAX & 0xffffffffffffff00;
}



/* 1400b9de0  FUN_1400b9de0  size=10238 */

/* [analysis] opengl-renderer; 10238 bytes, 2257 instrs, 628 branches; api: glGetString
   (OPENGL32.DLL), glGetIntegerv (OPENGL32.DLL), wglGetProcAddress (OPENGL32.DLL); resolves:
   glGetStringi; text: "glGetStringi"; callers: 1, callees: 294 */

undefined8 FUN_1400b9de0(void)

{
  bool bVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  PROC pPVar7;
  INT_PTR IVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  int local_res8 [2];
  undefined1 local_88 [128];
  
  lVar5 = glGetString(0x1f02);
  iVar4 = FUN_1400b9b50(lVar5,0x2e);
  if (iVar4 == 0) {
    return 1;
  }
  uVar10 = 0;
  uVar12 = *(byte *)((ulonglong)(iVar4 - 1) + lVar5) - 0x30;
  uVar14 = *(byte *)((ulonglong)(iVar4 + 1) + lVar5) - 0x30;
  if (9 < uVar14) {
    uVar14 = 0;
  }
  if (9 < uVar12) {
    return 1;
  }
  if (uVar12 == 1) {
    if (uVar14 == 0) {
      return 2;
    }
LAB_1400b9e77:
    DAT_140803a01 = '\0';
    if ((uVar12 == 4) && (3 < (int)uVar14)) goto LAB_1400b9f8c;
    DAT_140803a00 = 0;
    if ((uVar12 == 4) && (2 < (int)uVar14)) goto LAB_1400b9f93;
    DAT_140803977 = 0;
    if ((uVar12 == 4) && (1 < (int)uVar14)) goto LAB_1400b9f9a;
    DAT_140803976 = 0;
    if ((uVar12 == 4) && (0 < (int)uVar14)) goto LAB_1400b9fa1;
    DAT_140803975 = 0;
    if (uVar12 == 4) goto LAB_1400b9fa8;
    DAT_140803974 = '\0';
    if ((uVar12 == 3) && (2 < (int)uVar14)) goto LAB_1400b9faf;
    DAT_140803973 = '\0';
    if ((uVar12 == 3) && (1 < (int)uVar14)) goto LAB_1400b9fb6;
    DAT_140803972 = '\0';
    if ((uVar12 == 3) && (0 < (int)uVar14)) goto LAB_1400b9fbd;
    DAT_140803971 = '\0';
    if (uVar12 == 3) goto LAB_1400b9fc4;
    bVar1 = false;
    DAT_140803970 = '\0';
    if ((uVar12 == 2) && (0 < (int)uVar14)) goto LAB_1400b9fce;
    DAT_1408038f7 = '\0';
    if (uVar12 == 2) goto LAB_1400b9fd5;
    DAT_1408038f6 = '\0';
    if ((uVar12 == 1) && (4 < (int)uVar14)) goto LAB_1400b9fdc;
    DAT_1408038f5 = '\0';
    if ((uVar12 == 1) && (3 < (int)uVar14)) goto LAB_1400b9fe3;
    DAT_1408038f4 = '\0';
    if ((uVar12 == 1) && (2 < (int)uVar14)) goto LAB_1400b9fea;
    DAT_1408038f3 = '\0';
  }
  else {
    if (((int)uVar12 < 5) && ((uVar12 != 4 || ((int)uVar14 < 5)))) goto LAB_1400b9e77;
    DAT_140803a01 = '\x01';
LAB_1400b9f8c:
    DAT_140803a00 = 1;
LAB_1400b9f93:
    DAT_140803977 = 1;
LAB_1400b9f9a:
    DAT_140803976 = 1;
LAB_1400b9fa1:
    DAT_140803975 = 1;
LAB_1400b9fa8:
    DAT_140803974 = '\x01';
LAB_1400b9faf:
    DAT_140803973 = '\x01';
LAB_1400b9fb6:
    DAT_140803972 = '\x01';
LAB_1400b9fbd:
    DAT_140803971 = '\x01';
LAB_1400b9fc4:
    bVar1 = true;
    DAT_140803970 = '\x01';
LAB_1400b9fce:
    DAT_1408038f7 = '\x01';
LAB_1400b9fd5:
    DAT_1408038f6 = '\x01';
LAB_1400b9fdc:
    DAT_1408038f5 = '\x01';
LAB_1400b9fe3:
    DAT_1408038f4 = '\x01';
LAB_1400b9fea:
    DAT_1408038f3 = '\x01';
  }
  DAT_1408038f2 = DAT_1408038f3 == '\x01';
  if (((bool)DAT_1408038f2) || ((uVar12 == 1 && (1 < (int)uVar14)))) {
    DAT_1408038f1 = '\x01';
LAB_1400ba02b:
    DAT_1408038f0 = 1;
  }
  else {
    DAT_1408038f1 = '\0';
    if ((uVar12 == 1) && (0 < (int)uVar14)) goto LAB_1400ba02b;
    DAT_1408038f0 = 0;
  }
  lVar5 = 9;
  puVar2 = &DAT_140805640;
  do {
    puVar6 = puVar2;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    lVar5 = lVar5 + -1;
    puVar2 = puVar6 + 8;
  } while (lVar5 != 0);
  puVar6[8] = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  *(undefined2 *)(puVar6 + 0xb) = 0;
  *(undefined1 *)((longlong)puVar6 + 0x5a) = 0;
  if (bVar1) {
    local_res8[0] = 0;
    if (glGetIntegerv_exref != (code *)0x0) {
      glGetIntegerv(0x821d,local_res8);
    }
    pPVar7 = wglGetProcAddress("glGetStringi");
    if ((pPVar7 != (PROC)0x0) && (0 < local_res8[0])) {
      do {
        IVar8 = (*pPVar7)(0x1f03,uVar10);
        puVar9 = (undefined1 *)FUN_1400a4e70(IVar8);
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 1;
        }
        puVar9 = (undefined1 *)FUN_1400a4e40(IVar8);
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 1;
        }
        uVar12 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar12;
      } while ((int)uVar12 < local_res8[0]);
    }
  }
  else {
    uVar10 = glGetString(0x1f03);
    if (uVar10 != 0) {
      uVar12 = FUN_1400b9bc0();
      uVar13 = uVar12 + uVar10;
      while (uVar10 < uVar13) {
        lVar5 = FUN_1400b9a80();
        lVar11 = FUN_1400b9aa0(lVar5);
        if (lVar11 - lVar5 < 0x80) {
          FUN_1400b9b80(local_88);
          puVar9 = (undefined1 *)FUN_1400a4e70(local_88);
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 1;
          }
          puVar9 = (undefined1 *)FUN_1400a4e40(local_88);
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 1;
          }
        }
        uVar10 = lVar11 + 1;
      }
    }
  }
  if ((DAT_1408012c7 == '\0') && (DAT_1408038f1 == '\0')) {
LAB_1400ba1d5:
    if (DAT_1408038f3 != '\0') goto LAB_1400ba1de;
LAB_1400ba1f5:
    if (DAT_1408038f4 != '\0') goto LAB_1400ba1fe;
LAB_1400ba215:
    if (DAT_1408038f5 != '\0') goto LAB_1400ba21e;
LAB_1400ba235:
    if (DAT_1408038f6 != '\0') goto LAB_1400ba23e;
LAB_1400ba255:
    if (DAT_1408038f7 != '\0') goto LAB_1400ba25e;
LAB_1400ba275:
    if (DAT_140803970 != '\0') goto LAB_1400ba27e;
LAB_1400ba295:
    if (DAT_140803971 != '\0') goto LAB_1400ba29e;
LAB_1400ba2b5:
    if (DAT_140803972 != '\0') goto LAB_1400ba2be;
LAB_1400ba2d5:
    if (DAT_140803973 != '\0') goto LAB_1400ba2de;
LAB_1400ba2f5:
    if (DAT_140803974 != '\0') goto LAB_1400ba2fe;
LAB_1400ba315:
    if (DAT_140803a01 != '\0') goto LAB_1400ba31e;
LAB_1400ba335:
    if (DAT_140803a03 != '\0') goto LAB_1400ba33e;
LAB_1400ba355:
    if (DAT_140803a07 != '\0') goto LAB_1400ba35e;
LAB_1400ba375:
    if (DAT_140803a81 != '\0') goto LAB_1400ba37e;
LAB_1400ba395:
    if (DAT_140803a84 != '\0') goto LAB_1400ba39e;
LAB_1400ba3b5:
    if (DAT_140803a85 != '\0') goto LAB_1400ba3be;
LAB_1400ba3d5:
    if (DAT_140803a86 != '\0') goto LAB_1400ba3de;
LAB_1400ba3f5:
    if (DAT_140803a87 != '\0') goto LAB_1400ba3fe;
LAB_1400ba415:
    if (DAT_140803b08 != '\0') goto LAB_1400ba41e;
LAB_1400ba435:
    if (DAT_140803b0b != '\0') goto LAB_1400ba43e;
LAB_1400ba455:
    if (DAT_140803ba2 != '\0') goto LAB_1400ba45e;
LAB_1400ba475:
    if (DAT_140803ba3 != '\0') goto LAB_1400ba47e;
LAB_1400ba495:
    if (DAT_140803c18 != '\0') goto LAB_1400ba49e;
LAB_1400ba4b5:
    if (DAT_140803c1b != '\0') goto LAB_1400ba4be;
LAB_1400ba4d5:
    if (DAT_140803c1c != '\0') goto LAB_1400ba4de;
LAB_1400ba4f5:
    if (DAT_140803c1d != '\0') goto LAB_1400ba4fe;
LAB_1400ba515:
    if (DAT_140803cb4 != '\0') goto LAB_1400ba51e;
LAB_1400ba535:
    if (DAT_140803cb5 != '\0') goto LAB_1400ba53e;
LAB_1400ba555:
    if (DAT_140803d28 != '\0') goto LAB_1400ba55e;
LAB_1400ba575:
    if (DAT_140803d29 != '\0') goto LAB_1400ba57e;
LAB_1400ba595:
    if (DAT_140803d2b != '\0') goto LAB_1400ba59e;
LAB_1400ba5b5:
    if (DAT_140803d2c != '\0') goto LAB_1400ba5be;
LAB_1400ba5d5:
    if (DAT_140803db1 != '\0') goto LAB_1400ba5de;
LAB_1400ba5f5:
    if (DAT_140803db3 != '\0') goto LAB_1400ba5fe;
LAB_1400ba615:
    if (DAT_140803db4 != '\0') goto LAB_1400ba61e;
LAB_1400ba635:
    if (DAT_140803db5 != '\0') goto LAB_1400ba63e;
LAB_1400ba655:
    if (DAT_140803db7 != '\0') goto LAB_1400ba65e;
LAB_1400ba675:
    if (DAT_140803e38 != '\0') goto LAB_1400ba67e;
LAB_1400ba695:
    if (DAT_140803e39 != '\0') goto LAB_1400ba69e;
LAB_1400ba6b5:
    if (DAT_140803e3c != '\0') goto LAB_1400ba6be;
LAB_1400ba6d5:
    if (DAT_140803e3d != '\0') goto LAB_1400ba6de;
LAB_1400ba6f5:
    if (DAT_140803e3e != '\0') goto LAB_1400ba6fe;
LAB_1400ba715:
    if (DAT_140803e3f != '\0') goto LAB_1400ba71e;
LAB_1400ba735:
    if (DAT_140803ed0 != '\0') goto LAB_1400ba73e;
LAB_1400ba755:
    if (DAT_140803ed1 != '\0') goto LAB_1400ba75e;
LAB_1400ba775:
    if (DAT_140803ed2 != '\0') goto LAB_1400ba77e;
LAB_1400ba795:
    if (DAT_140803ed3 != '\0') goto LAB_1400ba79e;
LAB_1400ba7b5:
    if (DAT_140803ed4 != '\0') goto LAB_1400ba7be;
LAB_1400ba7d5:
    if (DAT_140803ed7 != '\0') goto LAB_1400ba7de;
LAB_1400ba7f5:
    if (DAT_140803f48 != '\0') goto LAB_1400ba7fe;
LAB_1400ba815:
    if (DAT_140803f4b != '\0') goto LAB_1400ba81e;
LAB_1400ba835:
    if (DAT_140803f4c != '\0') goto LAB_1400ba83e;
LAB_1400ba855:
    if (DAT_140803f4e != '\0') goto LAB_1400ba85e;
LAB_1400ba875:
    if (DAT_140803fdb != '\0') goto LAB_1400ba87e;
LAB_1400ba895:
    if (DAT_140803fdc != '\0') goto LAB_1400ba89e;
LAB_1400ba8b5:
    if (DAT_140803fdd != '\0') goto LAB_1400ba8be;
LAB_1400ba8d5:
    if (DAT_140803fde != '\0') goto LAB_1400ba8de;
LAB_1400ba8f5:
    if (DAT_140803fdf != '\0') goto LAB_1400ba8fe;
LAB_1400ba915:
    if (DAT_1408040ea != '\0') goto LAB_1400ba91e;
LAB_1400ba935:
    if (DAT_1408040eb != '\0') goto LAB_1400ba93e;
LAB_1400ba955:
    if (DAT_1408040ed != '\0') goto LAB_1400ba95e;
LAB_1400ba975:
    if (DAT_1408040ee != '\0') goto LAB_1400ba97e;
LAB_1400ba995:
    if (DAT_1408040ef != '\0') goto LAB_1400ba99e;
LAB_1400ba9b5:
    if (DAT_140804178 != '\0') goto LAB_1400ba9be;
LAB_1400ba9d5:
    if (DAT_14080417a != '\0') goto LAB_1400ba9de;
LAB_1400ba9f5:
    if (DAT_14080417b != '\0') goto LAB_1400ba9fe;
LAB_1400baa15:
    if (DAT_14080417e != '\0') goto LAB_1400baa1e;
LAB_1400baa35:
    if (DAT_14080417f != '\0') goto LAB_1400baa3e;
LAB_1400baa55:
    if (DAT_1408041f0 != '\0') goto LAB_1400baa5e;
LAB_1400baa75:
    if (DAT_1408041f1 != '\0') goto LAB_1400baa7e;
LAB_1400baa95:
    if (DAT_1408041f2 != '\0') goto LAB_1400baa9e;
LAB_1400baab5:
    if (DAT_1408041f3 != '\0') goto LAB_1400baabe;
LAB_1400baad5:
    if (DAT_1408041f5 != '\0') goto LAB_1400baade;
LAB_1400baaf5:
    if (DAT_1408041f6 != '\0') goto LAB_1400baafe;
LAB_1400bab15:
    if (DAT_1408041f7 != '\0') goto LAB_1400bab1e;
LAB_1400bab35:
    if (DAT_140804280 != '\0') goto LAB_1400bab3e;
LAB_1400bab55:
    if (DAT_140804281 != '\0') goto LAB_1400bab5e;
LAB_1400bab75:
    if (DAT_140804282 != '\0') goto LAB_1400bab7e;
LAB_1400bab95:
    if (DAT_140804283 != '\0') goto LAB_1400bab9e;
LAB_1400babb5:
    if (DAT_140804285 != '\0') goto LAB_1400babbe;
LAB_1400babd5:
    if (DAT_140804310 != '\0') goto LAB_1400babde;
LAB_1400babf5:
    if (DAT_140804313 != '\0') goto LAB_1400babfe;
LAB_1400bac15:
    if (DAT_140804314 != '\0') goto LAB_1400bac1e;
LAB_1400bac35:
    if (DAT_140804317 != '\0') goto LAB_1400bac3e;
LAB_1400bac55:
    if (DAT_14080438a != '\0') goto LAB_1400bac5e;
LAB_1400bac75:
    if (DAT_14080438b != '\0') goto LAB_1400bac7e;
LAB_1400bac95:
    if (DAT_14080438c != '\0') goto LAB_1400bac9e;
LAB_1400bacb5:
    if (DAT_14080438f != '\0') goto LAB_1400bacbe;
LAB_1400bacd5:
    if (DAT_140804419 != '\0') goto LAB_1400bacde;
LAB_1400bacf5:
    if (DAT_14080441f != '\0') goto LAB_1400bacfe;
LAB_1400bad15:
    if (DAT_1408044a1 != '\0') goto LAB_1400bad1e;
LAB_1400bad35:
    if (DAT_1408044a4 != '\0') goto LAB_1400bad3e;
LAB_1400bad55:
    if (DAT_1408044a5 != '\0') goto LAB_1400bad5e;
LAB_1400bad75:
    if (DAT_140804533 != '\0') goto LAB_1400bad7e;
LAB_1400bad95:
    if (DAT_140804537 != '\0') goto LAB_1400bad9e;
LAB_1400badb5:
    if (DAT_1408045a8 != '\0') goto LAB_1400badbe;
LAB_1400badd5:
    if (DAT_1408045ac != '\0') goto LAB_1400badde;
LAB_1400badf5:
    if (DAT_1408045ad != '\0') goto LAB_1400badfe;
LAB_1400bae15:
    if (DAT_1408045ae != '\0') goto LAB_1400bae1e;
LAB_1400bae35:
    if (DAT_140804640 != '\0') goto LAB_1400bae3e;
LAB_1400bae55:
    if (DAT_140804642 != '\0') goto LAB_1400bae5e;
LAB_1400bae75:
    if (DAT_140804643 != '\0') goto LAB_1400bae7e;
LAB_1400bae95:
    if (DAT_140804741 != '\0') goto LAB_1400bae9e;
LAB_1400baeb5:
    if (DAT_1408047d9 != '\0') goto LAB_1400baebe;
LAB_1400baed5:
    if (DAT_1408047da != '\0') goto LAB_1400baede;
LAB_1400baef5:
    if (DAT_1408047dc != '\0') goto LAB_1400baefe;
LAB_1400baf15:
    if (DAT_1408047dd != '\0') goto LAB_1400baf1e;
LAB_1400baf35:
    if (DAT_1408047de != '\0') goto LAB_1400baf3e;
LAB_1400baf55:
    if (DAT_1408047df != '\0') goto LAB_1400baf5e;
LAB_1400baf75:
    if (DAT_140804880 != '\0') goto LAB_1400baf7e;
LAB_1400baf95:
    if (DAT_140804882 != '\0') goto LAB_1400baf9e;
LAB_1400bafb5:
    if (DAT_140804883 != '\0') goto LAB_1400bafbe;
LAB_1400bafd5:
    if (DAT_140804885 != '\0') goto LAB_1400bafde;
LAB_1400baff5:
    if (DAT_140804886 != '\0') goto LAB_1400baffe;
LAB_1400bb015:
    if (DAT_140804887 != '\0') goto LAB_1400bb01e;
LAB_1400bb035:
    if (DAT_140804950 != '\0') goto LAB_1400bb03e;
LAB_1400bb055:
    if (DAT_140804951 != '\0') goto LAB_1400bb05e;
LAB_1400bb075:
    if (DAT_140804952 != '\0') goto LAB_1400bb07e;
LAB_1400bb095:
    if (DAT_140804953 != '\0') goto LAB_1400bb09e;
LAB_1400bb0ba:
    if (DAT_140804955 != '\0') goto LAB_1400bb0c3;
LAB_1400bb0da:
    if (DAT_140804956 != '\0') goto LAB_1400bb0e3;
LAB_1400bb0fa:
    if (DAT_140804957 != '\0') goto LAB_1400bb103;
LAB_1400bb11a:
    if (DAT_140804a04 != '\0') goto LAB_1400bb123;
LAB_1400bb13a:
    if (DAT_140804a05 != '\0') goto LAB_1400bb143;
LAB_1400bb15a:
    if (DAT_140804a06 != '\0') goto LAB_1400bb163;
LAB_1400bb17a:
    if (DAT_140804a07 != '\0') goto LAB_1400bb183;
LAB_1400bb19a:
    if (DAT_140804ae0 != '\0') goto LAB_1400bb1a3;
LAB_1400bb1ba:
    if (DAT_140804ae2 != '\0') goto LAB_1400bb1c3;
LAB_1400bb1da:
    if (DAT_140804ae3 != '\0') goto LAB_1400bb1e3;
LAB_1400bb1fa:
    if (DAT_140804baa != '\0') goto LAB_1400bb203;
LAB_1400bb21a:
    if (DAT_140804bab != '\0') goto LAB_1400bb223;
LAB_1400bb23a:
    if (DAT_140804bac != '\0') goto LAB_1400bb243;
LAB_1400bb25a:
    if (DAT_140804c6a != '\0') goto LAB_1400bb263;
LAB_1400bb27a:
    if (DAT_140804c6b != '\0') goto LAB_1400bb283;
LAB_1400bb29a:
    if (DAT_140804c6c != '\0') goto LAB_1400bb2a3;
LAB_1400bb2ba:
    if (DAT_140804c6d != '\0') goto LAB_1400bb2c3;
LAB_1400bb2da:
    if (DAT_140804c6f != '\0') goto LAB_1400bb2e3;
LAB_1400bb2fa:
    if (DAT_140804d3b != '\0') goto LAB_1400bb303;
LAB_1400bb31a:
    if (DAT_140804d3c != '\0') goto LAB_1400bb323;
LAB_1400bb33a:
    if (DAT_140804d3d != '\0') goto LAB_1400bb343;
LAB_1400bb35a:
    if (DAT_140804d3e != '\0') goto LAB_1400bb363;
LAB_1400bb37a:
    if (DAT_140804d3f != '\0') goto LAB_1400bb383;
LAB_1400bb39a:
    if (DAT_140804de8 != '\0') goto LAB_1400bb3a3;
LAB_1400bb3ba:
    if (DAT_140804de9 != '\0') goto LAB_1400bb3c3;
LAB_1400bb3da:
    if (DAT_140804dea != '\0') goto LAB_1400bb3e3;
LAB_1400bb3fa:
    if (DAT_140804deb != '\0') goto LAB_1400bb403;
LAB_1400bb41a:
    if (DAT_140804dec != '\0') goto LAB_1400bb423;
LAB_1400bb43a:
    if (DAT_140804ded != '\0') goto LAB_1400bb443;
LAB_1400bb45a:
    if (DAT_140804dee != '\0') goto LAB_1400bb463;
LAB_1400bb47a:
    if (DAT_140804def != '\0') goto LAB_1400bb483;
LAB_1400bb49a:
    if (DAT_140804eb8 != '\0') goto LAB_1400bb4a3;
LAB_1400bb4ba:
    if (DAT_140804eb9 != '\0') goto LAB_1400bb4c3;
LAB_1400bb4da:
    if (DAT_140804eba != '\0') goto LAB_1400bb4e3;
LAB_1400bb4fa:
    if (DAT_140804ebb != '\0') goto LAB_1400bb503;
LAB_1400bb51a:
    if (DAT_140804ebd != '\0') goto LAB_1400bb523;
LAB_1400bb53a:
    if (DAT_140804ebf != '\0') goto LAB_1400bb543;
LAB_1400bb55a:
    if (DAT_140804f80 != '\0') goto LAB_1400bb563;
LAB_1400bb57a:
    if (DAT_140804f81 != '\0') goto LAB_1400bb583;
LAB_1400bb59a:
    if (DAT_140804f82 != '\0') goto LAB_1400bb5a3;
LAB_1400bb5ba:
    if (DAT_140804f84 != '\0') goto LAB_1400bb5c3;
LAB_1400bb5da:
    if (DAT_140804f85 != '\0') goto LAB_1400bb5e3;
LAB_1400bb5fa:
    if (DAT_140804f87 != '\0') goto LAB_1400bb603;
LAB_1400bb61a:
    if (DAT_140805041 != '\0') goto LAB_1400bb623;
LAB_1400bb63a:
    if (DAT_140805042 != '\0') goto LAB_1400bb643;
LAB_1400bb65a:
    if (DAT_140805046 != '\0') goto LAB_1400bb663;
LAB_1400bb67a:
    if (DAT_140805120 != '\0') goto LAB_1400bb683;
LAB_1400bb69a:
    if (DAT_140805122 != '\0') goto LAB_1400bb6a3;
LAB_1400bb6ba:
    if (DAT_140805123 != '\0') goto LAB_1400bb6c3;
LAB_1400bb6da:
    if (DAT_140805124 != '\0') goto LAB_1400bb6e3;
LAB_1400bb6fa:
    if (DAT_140805126 != '\0') goto LAB_1400bb703;
LAB_1400bb71a:
    if (DAT_140805127 != '\0') goto LAB_1400bb723;
LAB_1400bb73a:
    if (DAT_1408051d9 != '\0') goto LAB_1400bb743;
LAB_1400bb75a:
    if (DAT_1408051da != '\0') goto LAB_1400bb763;
LAB_1400bb77a:
    if (DAT_1408051db != '\0') goto LAB_1400bb783;
LAB_1400bb79a:
    if (DAT_1408051de != '\0') goto LAB_1400bb7a3;
LAB_1400bb7ba:
    if (DAT_1408052b4 != '\0') goto LAB_1400bb7c3;
LAB_1400bb7da:
    if (DAT_1408052b6 != '\0') goto LAB_1400bb7e3;
LAB_1400bb7fa:
    if (DAT_140805368 != '\0') goto LAB_1400bb803;
LAB_1400bb81a:
    if (DAT_140805369 != '\0') goto LAB_1400bb823;
LAB_1400bb83a:
    if (DAT_14080536a != '\0') goto LAB_1400bb843;
LAB_1400bb85a:
    if (DAT_14080546c != '\0') goto LAB_1400bb863;
LAB_1400bb87a:
    if (DAT_1408054ba != '\0') goto LAB_1400bb883;
LAB_1400bb89a:
    if (DAT_1408054bc != '\0') goto LAB_1400bb8a3;
LAB_1400bb8ba:
    if (DAT_140805541 != '\0') goto LAB_1400bb8c3;
LAB_1400bb8da:
    if (DAT_140805543 != '\0') goto LAB_1400bb8e3;
LAB_1400bb8fa:
    if (DAT_140805546 != '\0') goto LAB_1400bb903;
LAB_1400bb91a:
    if (DAT_140805591 != '\0') goto LAB_1400bb923;
LAB_1400bb93a:
    if (DAT_140805594 != '\0') goto LAB_1400bb943;
LAB_1400bb95a:
    if (DAT_140805596 != '\0') goto LAB_1400bb963;
LAB_1400bb97a:
    if (DAT_140805597 != '\0') goto LAB_1400bb983;
LAB_1400bb99a:
    if (DAT_1408055d1 != '\0') goto LAB_1400bb9a3;
LAB_1400bb9ba:
    if (DAT_1408055d3 != '\0') goto LAB_1400bb9c3;
LAB_1400bb9da:
    if (DAT_1408055d5 != '\0') goto LAB_1400bb9e3;
LAB_1400bb9fa:
    if (DAT_140805619 != '\0') goto LAB_1400bba03;
LAB_1400bba1a:
    if (DAT_140800476 != '\0') goto LAB_1400bba23;
LAB_1400bba3a:
    if (DAT_1408004bf != '\0') goto LAB_1400bba43;
LAB_1400bba5a:
    if (DAT_140800553 != '\0') goto LAB_1400bba63;
LAB_1400bba7a:
    if (DAT_140800555 != '\0') goto LAB_1400bba83;
LAB_1400bba9a:
    if (DAT_140800557 != '\0') goto LAB_1400bbaa3;
LAB_1400bbaba:
    if (DAT_140800590 != '\0') goto LAB_1400bbac3;
LAB_1400bbada:
    if (DAT_140800592 != '\0') goto LAB_1400bbae3;
LAB_1400bbafa:
    if (DAT_140800596 != '\0') goto LAB_1400bbb03;
LAB_1400bbb1a:
    if (DAT_140800609 != '\0') goto LAB_1400bbb23;
LAB_1400bbb3a:
    if (DAT_14080060d != '\0') goto LAB_1400bbb43;
LAB_1400bbb5a:
    if (DAT_140800680 != '\0') goto LAB_1400bbb63;
LAB_1400bbb7a:
    if (DAT_140800682 != '\0') goto LAB_1400bbb83;
LAB_1400bbb9a:
    if (DAT_140800685 != '\0') goto LAB_1400bbba3;
LAB_1400bbbba:
    if (DAT_140800687 != '\0') goto LAB_1400bbbc3;
LAB_1400bbbda:
    if (DAT_140800710 != '\0') goto LAB_1400bbbe3;
LAB_1400bbbfa:
    if (DAT_140800711 != '\0') goto LAB_1400bbc03;
LAB_1400bbc1a:
    if (DAT_140800712 != '\0') goto LAB_1400bbc23;
LAB_1400bbc3a:
    if (DAT_140800713 != '\0') goto LAB_1400bbc43;
LAB_1400bbc5a:
    if (DAT_140800716 != '\0') goto LAB_1400bbc63;
LAB_1400bbc7a:
    if (DAT_140800717 != '\0') goto LAB_1400bbc83;
LAB_1400bbc9a:
    if (DAT_140800799 != '\0') goto LAB_1400bbca3;
LAB_1400bbcba:
    if (DAT_14080079a != '\0') goto LAB_1400bbcc3;
LAB_1400bbcda:
    if (DAT_14080079b != '\0') goto LAB_1400bbce3;
LAB_1400bbcfa:
    if (DAT_14080079c != '\0') goto LAB_1400bbd03;
LAB_1400bbd1a:
    if (DAT_14080079e != '\0') goto LAB_1400bbd23;
LAB_1400bbd3a:
    if (DAT_140800828 != '\0') goto LAB_1400bbd43;
LAB_1400bbd5a:
    if (DAT_14080082b != '\0') goto LAB_1400bbd63;
LAB_1400bbd7a:
    if (DAT_14080082c != '\0') goto LAB_1400bbd83;
LAB_1400bbd9a:
    if (DAT_14080082d != '\0') goto LAB_1400bbda3;
LAB_1400bbdba:
    if (DAT_14080082e != '\0') goto LAB_1400bbdc3;
LAB_1400bbdda:
    if (DAT_14080082f != '\0') goto LAB_1400bbde3;
LAB_1400bbdfa:
    if (DAT_1408008a3 != '\0') goto LAB_1400bbe03;
LAB_1400bbe1a:
    if (DAT_1408008a4 != '\0') goto LAB_1400bbe23;
LAB_1400bbe3a:
    if (DAT_14080092a != '\0') goto LAB_1400bbe43;
LAB_1400bbe5a:
    if (DAT_14080092b != '\0') goto LAB_1400bbe63;
LAB_1400bbe7a:
    if (DAT_14080092e != '\0') goto LAB_1400bbe83;
LAB_1400bbe9a:
    if (DAT_14080092f != '\0') goto LAB_1400bbea3;
LAB_1400bbeba:
    if (DAT_1408009c3 != '\0') goto LAB_1400bbec3;
LAB_1400bbeda:
    if (DAT_1408009c4 != '\0') goto LAB_1400bbee3;
LAB_1400bbefa:
    if (DAT_1408009c5 != '\0') goto LAB_1400bbf03;
LAB_1400bbf1a:
    if (DAT_140800a49 != '\0') goto LAB_1400bbf23;
LAB_1400bbf3a:
    if (DAT_140800a4b != '\0') goto LAB_1400bbf43;
LAB_1400bbf5a:
    if (DAT_140800a4d != '\0') goto LAB_1400bbf63;
LAB_1400bbf7a:
    if (DAT_140800a4f != '\0') goto LAB_1400bbf83;
LAB_1400bbf9a:
    if (DAT_140800ac0 != '\0') goto LAB_1400bbfa3;
LAB_1400bbfba:
    if (DAT_140800ac1 != '\0') goto LAB_1400bbfc3;
LAB_1400bbfda:
    if (DAT_140800ac2 != '\0') goto LAB_1400bbfe3;
LAB_1400bbffa:
    if (DAT_140800ac3 != '\0') goto LAB_1400bc003;
LAB_1400bc01a:
    if (DAT_140800ac4 != '\0') goto LAB_1400bc023;
LAB_1400bc03a:
    if (DAT_140800ac6 != '\0') goto LAB_1400bc043;
LAB_1400bc05a:
    if (DAT_140800b55 != '\0') goto LAB_1400bc063;
LAB_1400bc07a:
    if (DAT_140800bdd != '\0') goto LAB_1400bc083;
LAB_1400bc09a:
    if (DAT_140800c61 != '\0') goto LAB_1400bc0a3;
LAB_1400bc0ba:
    if (DAT_140800c66 != '\0') goto LAB_1400bc0c3;
LAB_1400bc0da:
    if (DAT_140800c67 != '\0') goto LAB_1400bc0e3;
LAB_1400bc0fa:
    if (DAT_140800ce9 != '\0') goto LAB_1400bc103;
LAB_1400bc11a:
    if (DAT_140800cea != '\0') goto LAB_1400bc123;
LAB_1400bc13a:
    if (DAT_140800cec != '\0') goto LAB_1400bc143;
LAB_1400bc15a:
    if (DAT_140800ced != '\0') goto LAB_1400bc163;
LAB_1400bc17a:
    if (DAT_140800cee != '\0') goto LAB_1400bc183;
LAB_1400bc19a:
    if (DAT_140800d7c != '\0') goto LAB_1400bc1a3;
LAB_1400bc1ba:
    if (DAT_140800d7e != '\0') goto LAB_1400bc1c3;
LAB_1400bc1da:
    if (DAT_140800e02 != '\0') goto LAB_1400bc1e3;
LAB_1400bc1fa:
    if (DAT_140800e06 != '\0') goto LAB_1400bc203;
LAB_1400bc21a:
    if (DAT_140800e82 != '\0') goto LAB_1400bc223;
LAB_1400bc23a:
    if (DAT_140800e83 != '\0') goto LAB_1400bc243;
LAB_1400bc25a:
    if (DAT_140800e85 != '\0') goto LAB_1400bc263;
LAB_1400bc27a:
    if (DAT_140800e86 != '\0') goto LAB_1400bc283;
LAB_1400bc29a:
    if (DAT_140800e87 != '\0') goto LAB_1400bc2a3;
LAB_1400bc2ba:
    if (DAT_140800f08 != '\0') goto LAB_1400bc2c3;
LAB_1400bc2da:
    if (DAT_140800f0c != '\0') goto LAB_1400bc2e3;
LAB_1400bc2fa:
    if (DAT_140800f0d != '\0') goto LAB_1400bc303;
LAB_1400bc31a:
    if (DAT_140800f0f != '\0') goto LAB_1400bc323;
LAB_1400bc33a:
    if (DAT_140800f8a != '\0') goto LAB_1400bc343;
LAB_1400bc35a:
    if (DAT_140800f8b != '\0') goto LAB_1400bc363;
LAB_1400bc37a:
    if (DAT_140800f8e != '\0') goto LAB_1400bc383;
LAB_1400bc39a:
    if (DAT_140801011 != '\0') goto LAB_1400bc3a3;
LAB_1400bc3ba:
    if (DAT_1408010a8 != '\0') goto LAB_1400bc3c3;
LAB_1400bc3da:
    if (DAT_1408010aa != '\0') goto LAB_1400bc3e3;
LAB_1400bc3fa:
    if (DAT_1408010ab != '\0') goto LAB_1400bc403;
LAB_1400bc41a:
    if (DAT_1408010ac != '\0') goto LAB_1400bc423;
LAB_1400bc43a:
    if (DAT_140801128 != '\0') goto LAB_1400bc443;
LAB_1400bc45a:
    if (DAT_14080112a != '\0') goto LAB_1400bc463;
LAB_1400bc47a:
    if (DAT_14080112e != '\0') goto LAB_1400bc483;
LAB_1400bc49a:
    if (DAT_14080112f != '\0') goto LAB_1400bc4a3;
LAB_1400bc4ba:
    if (DAT_140801242 != '\0') goto LAB_1400bc4c3;
LAB_1400bc4da:
    if (DAT_140801244 != '\0') goto LAB_1400bc4e3;
LAB_1400bc4fa:
    if (DAT_140801246 != '\0') goto LAB_1400bc503;
LAB_1400bc51a:
    if (DAT_1408012c0 != '\0') goto LAB_1400bc523;
LAB_1400bc53a:
    if (DAT_1408012c2 != '\0') goto LAB_1400bc543;
LAB_1400bc55a:
    if (DAT_1408012c3 != '\0') goto LAB_1400bc563;
  }
  else {
    cVar3 = FUN_1400b6530();
    DAT_1408038f1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba1d5;
LAB_1400ba1de:
    cVar3 = FUN_1400b65c0();
    DAT_1408038f3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba1f5;
LAB_1400ba1fe:
    cVar3 = FUN_1400b6b70();
    DAT_1408038f4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba215;
LAB_1400ba21e:
    cVar3 = FUN_1400b7130();
    DAT_1408038f5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba235;
LAB_1400ba23e:
    cVar3 = FUN_1400b7390();
    DAT_1408038f6 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba255;
LAB_1400ba25e:
    cVar3 = FUN_1400b7ef0();
    DAT_1408038f7 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba275;
LAB_1400ba27e:
    cVar3 = FUN_1400b7fc0();
    DAT_140803970 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba295;
LAB_1400ba29e:
    cVar3 = FUN_1400b86c0();
    DAT_140803971 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba2b5;
LAB_1400ba2be:
    cVar3 = FUN_1400b8760();
    DAT_140803972 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba2d5;
LAB_1400ba2de:
    cVar3 = FUN_1400b8810();
    DAT_140803973 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba2f5;
LAB_1400ba2fe:
    cVar3 = FUN_1400b8840();
    DAT_140803974 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba315;
LAB_1400ba31e:
    cVar3 = FUN_1400b88f0();
    DAT_140803a01 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba335;
LAB_1400ba33e:
    cVar3 = FUN_1400a4ea0();
    DAT_140803a03 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba355;
LAB_1400ba35e:
    cVar3 = FUN_1400a4ed0();
    DAT_140803a07 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba375;
LAB_1400ba37e:
    cVar3 = FUN_1400a4f60();
    DAT_140803a81 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba395;
LAB_1400ba39e:
    cVar3 = FUN_1400a4ff0();
    DAT_140803a84 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba3b5;
LAB_1400ba3be:
    cVar3 = FUN_1400a5020();
    DAT_140803a85 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba3d5;
LAB_1400ba3de:
    cVar3 = FUN_1400a5070();
    DAT_140803a86 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba3f5;
LAB_1400ba3fe:
    cVar3 = FUN_1400a50e0();
    DAT_140803a87 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba415;
LAB_1400ba41e:
    cVar3 = FUN_1400a5110();
    DAT_140803b08 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba435;
LAB_1400ba43e:
    cVar3 = FUN_1400a5280();
    DAT_140803b0b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba455;
LAB_1400ba45e:
    cVar3 = FUN_1400a52b0();
    DAT_140803ba2 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba475;
LAB_1400ba47e:
    cVar3 = FUN_1400a5300();
    DAT_140803ba3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba495;
LAB_1400ba49e:
    cVar3 = FUN_1400a5330();
    DAT_140803c18 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba4b5;
LAB_1400ba4be:
    cVar3 = FUN_1400a5380();
    DAT_140803c1b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba4d5;
LAB_1400ba4de:
    cVar3 = FUN_1400a53b0();
    DAT_140803c1c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba4f5;
LAB_1400ba4fe:
    cVar3 = FUN_1400a53e0();
    DAT_140803c1d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba515;
LAB_1400ba51e:
    cVar3 = FUN_1400a5450();
    DAT_140803cb4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba535;
LAB_1400ba53e:
    cVar3 = FUN_1400a55c0();
    DAT_140803cb5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba555;
LAB_1400ba55e:
    cVar3 = FUN_1400a55f0();
    DAT_140803d28 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba575;
LAB_1400ba57e:
    cVar3 = FUN_1400a56a0();
    DAT_140803d29 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba595;
LAB_1400ba59e:
    cVar3 = FUN_1400a57b0();
    DAT_140803d2b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba5b5;
LAB_1400ba5be:
    cVar3 = FUN_1400a5800();
    DAT_140803d2c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba5d5;
LAB_1400ba5de:
    cVar3 = FUN_1400a5870();
    DAT_140803db1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba5f5;
LAB_1400ba5fe:
    cVar3 = FUN_1400a58c0();
    DAT_140803db3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba615;
LAB_1400ba61e:
    cVar3 = FUN_1400a5950();
    DAT_140803db4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba635;
LAB_1400ba63e:
    cVar3 = FUN_1400a59c0();
    DAT_140803db5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba655;
LAB_1400ba65e:
    cVar3 = FUN_1400a5ab0();
    DAT_140803db7 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba675;
LAB_1400ba67e:
    cVar3 = FUN_1400a5b60();
    DAT_140803e38 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba695;
LAB_1400ba69e:
    cVar3 = FUN_1400a5b90();
    DAT_140803e39 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba6b5;
LAB_1400ba6be:
    cVar3 = FUN_1400a5bc0();
    DAT_140803e3c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba6d5;
LAB_1400ba6de:
    cVar3 = FUN_1400a5c30();
    DAT_140803e3d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba6f5;
LAB_1400ba6fe:
    cVar3 = FUN_1400a5e30();
    DAT_140803e3e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba715;
LAB_1400ba71e:
    cVar3 = FUN_1400a5e80();
    DAT_140803e3f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba735;
LAB_1400ba73e:
    cVar3 = FUN_1400a5ed0();
    DAT_140803ed0 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba755;
LAB_1400ba75e:
    cVar3 = FUN_1400a5f00();
    DAT_140803ed1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba775;
LAB_1400ba77e:
    cVar3 = FUN_1400a5f90();
    DAT_140803ed2 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba795;
LAB_1400ba79e:
    cVar3 = FUN_1400a5fe0();
    DAT_140803ed3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba7b5;
LAB_1400ba7be:
    cVar3 = FUN_1400a6010();
    DAT_140803ed4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba7d5;
LAB_1400ba7de:
    cVar3 = FUN_1400a6040();
    DAT_140803ed7 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba7f5;
LAB_1400ba7fe:
    cVar3 = FUN_1400a6090();
    DAT_140803f48 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba815;
LAB_1400ba81e:
    cVar3 = FUN_1400a60c0();
    DAT_140803f4b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba835;
LAB_1400ba83e:
    cVar3 = FUN_1400a60f0();
    DAT_140803f4c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba855;
LAB_1400ba85e:
    cVar3 = FUN_1400a6120();
    DAT_140803f4e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba875;
LAB_1400ba87e:
    cVar3 = FUN_1400a61b0();
    DAT_140803fdb = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba895;
LAB_1400ba89e:
    cVar3 = FUN_1400a6d80();
    DAT_140803fdc = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba8b5;
LAB_1400ba8be:
    cVar3 = FUN_1400a6db0();
    DAT_140803fdd = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba8d5;
LAB_1400ba8de:
    cVar3 = FUN_1400a6e40();
    DAT_140803fde = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba8f5;
LAB_1400ba8fe:
    cVar3 = FUN_1400a6ed0();
    DAT_140803fdf = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba915;
LAB_1400ba91e:
    cVar3 = FUN_1400a6f20();
    DAT_1408040ea = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba935;
LAB_1400ba93e:
    cVar3 = FUN_1400a6fb0();
    DAT_1408040eb = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba955;
LAB_1400ba95e:
    cVar3 = FUN_1400a7230();
    DAT_1408040ed = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba975;
LAB_1400ba97e:
    cVar3 = FUN_1400a72c0();
    DAT_1408040ee = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba995;
LAB_1400ba99e:
    cVar3 = FUN_1400a7330();
    DAT_1408040ef = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba9b5;
LAB_1400ba9be:
    cVar3 = FUN_1400a7380();
    DAT_140804178 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba9d5;
LAB_1400ba9de:
    cVar3 = FUN_1400a73b0();
    DAT_14080417a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400ba9f5;
LAB_1400ba9fe:
    cVar3 = FUN_1400a75f0();
    DAT_14080417b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baa15;
LAB_1400baa1e:
    cVar3 = FUN_1400a7a60();
    DAT_14080417e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baa35;
LAB_1400baa3e:
    cVar3 = FUN_1400a7e70();
    DAT_14080417f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baa55;
LAB_1400baa5e:
    cVar3 = FUN_1400a7ec0();
    DAT_1408041f0 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baa75;
LAB_1400baa7e:
    cVar3 = FUN_1400a7f30();
    DAT_1408041f1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baa95;
LAB_1400baa9e:
    cVar3 = FUN_1400a7f60();
    DAT_1408041f2 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baab5;
LAB_1400baabe:
    cVar3 = FUN_1400a7f90();
    DAT_1408041f3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baad5;
LAB_1400baade:
    cVar3 = FUN_1400a8060();
    DAT_1408041f5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baaf5;
LAB_1400baafe:
    cVar3 = FUN_1400a80b0();
    DAT_1408041f6 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bab15;
LAB_1400bab1e:
    cVar3 = FUN_1400a8160();
    DAT_1408041f7 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bab35;
LAB_1400bab3e:
    cVar3 = FUN_1400a8230();
    DAT_140804280 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bab55;
LAB_1400bab5e:
    cVar3 = FUN_1400a8280();
    DAT_140804281 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bab75;
LAB_1400bab7e:
    cVar3 = FUN_1400a82b0();
    DAT_140804282 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bab95;
LAB_1400bab9e:
    cVar3 = FUN_1400a86e0();
    DAT_140804283 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400babb5;
LAB_1400babbe:
    cVar3 = FUN_1400a87f0();
    DAT_140804285 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400babd5;
LAB_1400babde:
    cVar3 = FUN_1400a8820();
    DAT_140804310 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400babf5;
LAB_1400babfe:
    cVar3 = FUN_1400a8870();
    DAT_140804313 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bac15;
LAB_1400bac1e:
    cVar3 = FUN_1400a8940();
    DAT_140804314 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bac35;
LAB_1400bac3e:
    cVar3 = FUN_1400a8970();
    DAT_140804317 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bac55;
LAB_1400bac5e:
    cVar3 = FUN_1400a8bf0();
    DAT_14080438a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bac75;
LAB_1400bac7e:
    cVar3 = FUN_1400a8c40();
    DAT_14080438b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bac95;
LAB_1400bac9e:
    cVar3 = FUN_1400a8c70();
    DAT_14080438c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bacb5;
LAB_1400bacbe:
    cVar3 = FUN_1400a8e40();
    DAT_14080438f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bacd5;
LAB_1400bacde:
    cVar3 = FUN_1400a95a0();
    DAT_140804419 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bacf5;
LAB_1400bacfe:
    cVar3 = FUN_1400a95d0();
    DAT_14080441f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bad15;
LAB_1400bad1e:
    cVar3 = FUN_1400a9620();
    DAT_1408044a1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bad35;
LAB_1400bad3e:
    cVar3 = FUN_1400a9af0();
    DAT_1408044a4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bad55;
LAB_1400bad5e:
    cVar3 = FUN_1400a9b20();
    DAT_1408044a5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bad75;
LAB_1400bad7e:
    cVar3 = FUN_1400a9c30();
    DAT_140804533 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bad95;
LAB_1400bad9e:
    cVar3 = FUN_1400a9d00();
    DAT_140804537 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400badb5;
LAB_1400badbe:
    cVar3 = FUN_1400a9d30();
    DAT_1408045a8 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400badd5;
LAB_1400badde:
    cVar3 = FUN_1400a9d80();
    DAT_1408045ac = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400badf5;
LAB_1400badfe:
    cVar3 = FUN_1400a9e70();
    DAT_1408045ad = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bae15;
LAB_1400bae1e:
    cVar3 = FUN_1400a9ec0();
    DAT_1408045ae = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bae35;
LAB_1400bae3e:
    cVar3 = FUN_1400a9ef0();
    DAT_140804640 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bae55;
LAB_1400bae5e:
    cVar3 = FUN_1400a9f20();
    DAT_140804642 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bae75;
LAB_1400bae7e:
    cVar3 = FUN_1400a9f70();
    DAT_140804643 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bae95;
LAB_1400bae9e:
    cVar3 = FUN_1400aa060();
    DAT_140804741 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baeb5;
LAB_1400baebe:
    cVar3 = FUN_1400aa0f0();
    DAT_1408047d9 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baed5;
LAB_1400baede:
    cVar3 = FUN_1400aa1c0();
    DAT_1408047da = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baef5;
LAB_1400baefe:
    cVar3 = FUN_1400aa250();
    DAT_1408047dc = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baf15;
LAB_1400baf1e:
    cVar3 = FUN_1400aa280();
    DAT_1408047dd = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baf35;
LAB_1400baf3e:
    cVar3 = FUN_1400aa2f0();
    DAT_1408047de = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baf55;
LAB_1400baf5e:
    cVar3 = FUN_1400aa3e0();
    DAT_1408047df = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baf75;
LAB_1400baf7e:
    cVar3 = FUN_1400aa470();
    DAT_140804880 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baf95;
LAB_1400baf9e:
    cVar3 = FUN_1400aa4c0();
    DAT_140804882 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bafb5;
LAB_1400bafbe:
    cVar3 = FUN_1400aa550();
    DAT_140804883 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bafd5;
LAB_1400bafde:
    cVar3 = FUN_1400aa6a0();
    DAT_140804885 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400baff5;
LAB_1400baffe:
    cVar3 = FUN_1400aa730();
    DAT_140804886 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb015;
LAB_1400bb01e:
    cVar3 = FUN_1400aa880();
    DAT_140804887 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb035;
LAB_1400bb03e:
    cVar3 = FUN_1400aaa10();
    DAT_140804950 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb055;
LAB_1400bb05e:
    cVar3 = FUN_1400aab60();
    DAT_140804951 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb075;
LAB_1400bb07e:
    cVar3 = FUN_1400aacd0();
    DAT_140804952 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb095;
LAB_1400bb09e:
    cVar3 = FUN_1400ab470();
    DAT_140804953 = cVar3 == '\0';
    FUN_1400aacd0();
    if (DAT_1408012c7 == '\0') goto LAB_1400bb0ba;
LAB_1400bb0c3:
    cVar3 = FUN_1400ab4e0();
    DAT_140804955 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb0da;
LAB_1400bb0e3:
    cVar3 = FUN_1400ab990();
    DAT_140804956 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb0fa;
LAB_1400bb103:
    cVar3 = FUN_1400abae0();
    DAT_140804957 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb11a;
LAB_1400bb123:
    cVar3 = FUN_1400abce0();
    DAT_140804a04 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb13a;
LAB_1400bb143:
    cVar3 = FUN_1400abd10();
    DAT_140804a05 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb15a;
LAB_1400bb163:
    cVar3 = FUN_1400abd80();
    DAT_140804a06 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb17a;
LAB_1400bb183:
    cVar3 = FUN_1400abe10();
    DAT_140804a07 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb19a;
LAB_1400bb1a3:
    cVar3 = FUN_1400abfe0();
    DAT_140804ae0 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb1ba;
LAB_1400bb1c3:
    cVar3 = FUN_1400ac030();
    DAT_140804ae2 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb1da;
LAB_1400bb1e3:
    cVar3 = FUN_1400ac080();
    DAT_140804ae3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb1fa;
LAB_1400bb203:
    cVar3 = FUN_1400ac0d0();
    DAT_140804baa = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb21a;
LAB_1400bb223:
    cVar3 = FUN_1400ac260();
    DAT_140804bab = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb23a;
LAB_1400bb243:
    cVar3 = FUN_1400ac2d0();
    DAT_140804bac = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb25a;
LAB_1400bb263:
    cVar3 = FUN_1400ac860();
    DAT_140804c6a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb27a;
LAB_1400bb283:
    cVar3 = FUN_1400ac8d0();
    DAT_140804c6b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb29a;
LAB_1400bb2a3:
    cVar3 = FUN_1400ac900();
    DAT_140804c6c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb2ba;
LAB_1400bb2c3:
    cVar3 = FUN_1400ac930();
    DAT_140804c6d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb2da;
LAB_1400bb2e3:
    cVar3 = FUN_1400ac960();
    DAT_140804c6f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb2fa;
LAB_1400bb303:
    cVar3 = FUN_1400ac990();
    DAT_140804d3b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb31a;
LAB_1400bb323:
    cVar3 = FUN_1400ac9e0();
    DAT_140804d3c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb33a;
LAB_1400bb343:
    cVar3 = FUN_1400aca30();
    DAT_140804d3d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb35a;
LAB_1400bb363:
    cVar3 = FUN_1400acbe0();
    DAT_140804d3e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb37a;
LAB_1400bb383:
    cVar3 = FUN_1400acc30();
    DAT_140804d3f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb39a;
LAB_1400bb3a3:
    cVar3 = FUN_1400acce0();
    DAT_140804de8 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb3ba;
LAB_1400bb3c3:
    cVar3 = FUN_1400acd30();
    DAT_140804de9 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb3da;
LAB_1400bb3e3:
    cVar3 = FUN_1400acd80();
    DAT_140804dea = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb3fa;
LAB_1400bb403:
    cVar3 = FUN_1400acdf0();
    DAT_140804deb = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb41a;
LAB_1400bb423:
    cVar3 = FUN_1400ace20();
    DAT_140804dec = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb43a;
LAB_1400bb443:
    cVar3 = FUN_1400ae820();
    DAT_140804ded = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb45a;
LAB_1400bb463:
    cVar3 = FUN_1400ae8f0();
    DAT_140804dee = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb47a;
LAB_1400bb483:
    cVar3 = FUN_1400ae940();
    DAT_140804def = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb49a;
LAB_1400bb4a3:
    cVar3 = FUN_1400ae970();
    DAT_140804eb8 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb4ba;
LAB_1400bb4c3:
    cVar3 = FUN_1400aea20();
    DAT_140804eb9 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb4da;
LAB_1400bb4e3:
    cVar3 = FUN_1400aec60();
    DAT_140804eba = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb4fa;
LAB_1400bb503:
    cVar3 = FUN_1400aec90();
    DAT_140804ebb = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb51a;
LAB_1400bb523:
    cVar3 = FUN_1400aecc0();
    DAT_140804ebd = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb53a;
LAB_1400bb543:
    cVar3 = FUN_1400aeee0();
    DAT_140804ebf = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb55a;
LAB_1400bb563:
    cVar3 = FUN_1400aef50();
    DAT_140804f80 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb57a;
LAB_1400bb583:
    cVar3 = FUN_1400aefa0();
    DAT_140804f81 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb59a;
LAB_1400bb5a3:
    cVar3 = FUN_1400af3d0();
    DAT_140804f82 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb5ba;
LAB_1400bb5c3:
    cVar3 = FUN_1400af520();
    DAT_140804f84 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb5da;
LAB_1400bb5e3:
    cVar3 = FUN_1400af550();
    DAT_140804f85 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb5fa;
LAB_1400bb603:
    cVar3 = FUN_1400af580();
    DAT_140804f87 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb61a;
LAB_1400bb623:
    cVar3 = FUN_1400af5f0();
    DAT_140805041 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb63a;
LAB_1400bb643:
    cVar3 = FUN_1400af640();
    DAT_140805042 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb65a;
LAB_1400bb663:
    cVar3 = FUN_1400af690();
    DAT_140805046 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb67a;
LAB_1400bb683:
    cVar3 = FUN_1400af720();
    DAT_140805120 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb69a;
LAB_1400bb6a3:
    cVar3 = FUN_1400af7f0();
    DAT_140805122 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb6ba;
LAB_1400bb6c3:
    cVar3 = FUN_1400af840();
    DAT_140805123 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb6da;
LAB_1400bb6e3:
    cVar3 = FUN_1400af870();
    DAT_140805124 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb6fa;
LAB_1400bb703:
    cVar3 = FUN_1400af8a0();
    DAT_140805126 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb71a;
LAB_1400bb723:
    cVar3 = FUN_1400af8d0();
    DAT_140805127 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb73a;
LAB_1400bb743:
    cVar3 = FUN_1400af960();
    DAT_1408051d9 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb75a;
LAB_1400bb763:
    cVar3 = FUN_1400af9b0();
    DAT_1408051da = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb77a;
LAB_1400bb783:
    cVar3 = FUN_1400afbd0();
    DAT_1408051db = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb79a;
LAB_1400bb7a3:
    cVar3 = FUN_1400afc40();
    DAT_1408051de = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb7ba;
LAB_1400bb7c3:
    cVar3 = FUN_1400afc90();
    DAT_1408052b4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb7da;
LAB_1400bb7e3:
    cVar3 = FUN_1400afcc0();
    DAT_1408052b6 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb7fa;
LAB_1400bb803:
    cVar3 = FUN_1400afd30();
    DAT_140805368 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb81a;
LAB_1400bb823:
    cVar3 = FUN_1400afd60();
    DAT_140805369 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb83a;
LAB_1400bb843:
    cVar3 = FUN_1400afd90();
    DAT_14080536a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb85a;
LAB_1400bb863:
    cVar3 = FUN_1400afdc0();
    DAT_14080546c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb87a;
LAB_1400bb883:
    cVar3 = FUN_1400afe90();
    DAT_1408054ba = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb89a;
LAB_1400bb8a3:
    cVar3 = FUN_1400aff60();
    DAT_1408054bc = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb8ba;
LAB_1400bb8c3:
    cVar3 = FUN_1400aff90();
    DAT_140805541 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb8da;
LAB_1400bb8e3:
    cVar3 = FUN_1400affe0();
    DAT_140805543 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb8fa;
LAB_1400bb903:
    cVar3 = FUN_1400b00d0();
    DAT_140805546 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb91a;
LAB_1400bb923:
    cVar3 = FUN_1400b01e0();
    DAT_140805591 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb93a;
LAB_1400bb943:
    cVar3 = FUN_1400b0350();
    DAT_140805594 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb95a;
LAB_1400bb963:
    cVar3 = FUN_1400b0880();
    DAT_140805596 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb97a;
LAB_1400bb983:
    cVar3 = FUN_1400b08f0();
    DAT_140805597 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb99a;
LAB_1400bb9a3:
    cVar3 = FUN_1400b0920();
    DAT_1408055d1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb9ba;
LAB_1400bb9c3:
    cVar3 = FUN_1400b0950();
    DAT_1408055d3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb9da;
LAB_1400bb9e3:
    cVar3 = FUN_1400b0980();
    DAT_1408055d5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bb9fa;
LAB_1400bba03:
    cVar3 = FUN_1400b09b0();
    DAT_140805619 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bba1a;
LAB_1400bba23:
    cVar3 = FUN_1400b0a80();
    DAT_140800476 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bba3a;
LAB_1400bba43:
    cVar3 = FUN_1400b0ad0();
    DAT_1408004bf = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bba5a;
LAB_1400bba63:
    cVar3 = FUN_1400b0be0();
    DAT_140800553 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bba7a;
LAB_1400bba83:
    cVar3 = FUN_1400b0c50();
    DAT_140800555 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bba9a;
LAB_1400bbaa3:
    cVar3 = FUN_1400b0ce0();
    DAT_140800557 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbaba;
LAB_1400bbac3:
    cVar3 = FUN_1400b0e30();
    DAT_140800590 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbada;
LAB_1400bbae3:
    cVar3 = FUN_1400b0e80();
    DAT_140800592 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbafa;
LAB_1400bbb03:
    cVar3 = FUN_1400b0eb0();
    DAT_140800596 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbb1a;
LAB_1400bbb23:
    cVar3 = FUN_1400b1000();
    DAT_140800609 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbb3a;
LAB_1400bbb43:
    cVar3 = FUN_1400b1090();
    DAT_14080060d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbb5a;
LAB_1400bbb63:
    cVar3 = FUN_1400b1140();
    DAT_140800680 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbb7a;
LAB_1400bbb83:
    cVar3 = FUN_1400b1170();
    DAT_140800682 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbb9a;
LAB_1400bbba3:
    cVar3 = FUN_1400b1470();
    DAT_140800685 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbbba;
LAB_1400bbbc3:
    cVar3 = FUN_1400b14c0();
    DAT_140800687 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbbda;
LAB_1400bbbe3:
    cVar3 = FUN_1400b1530();
    DAT_140800710 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbbfa;
LAB_1400bbc03:
    cVar3 = FUN_1400b1580();
    DAT_140800711 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbc1a;
LAB_1400bbc23:
    cVar3 = FUN_1400b15d0();
    DAT_140800712 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbc3a;
LAB_1400bbc43:
    cVar3 = FUN_1400b1780();
    DAT_140800713 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbc5a;
LAB_1400bbc63:
    cVar3 = FUN_1400b17d0();
    DAT_140800716 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbc7a;
LAB_1400bbc83:
    cVar3 = FUN_1400b1800();
    DAT_140800717 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbc9a;
LAB_1400bbca3:
    cVar3 = FUN_1400b1a20();
    DAT_140800799 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbcba;
LAB_1400bbcc3:
    cVar3 = FUN_1400b1a70();
    DAT_14080079a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbcda;
LAB_1400bbce3:
    cVar3 = FUN_1400b1aa0();
    DAT_14080079b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbcfa;
LAB_1400bbd03:
    cVar3 = FUN_1400b1ad0();
    DAT_14080079c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbd1a;
LAB_1400bbd23:
    cVar3 = FUN_1400b1b00();
    DAT_14080079e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbd3a;
LAB_1400bbd43:
    cVar3 = FUN_1400b1b30();
    DAT_140800828 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbd5a;
LAB_1400bbd63:
    cVar3 = FUN_1400b1ba0();
    DAT_14080082b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbd7a;
LAB_1400bbd83:
    cVar3 = FUN_1400b1bd0();
    DAT_14080082c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbd9a;
LAB_1400bbda3:
    cVar3 = FUN_1400b1c80();
    DAT_14080082d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbdba;
LAB_1400bbdc3:
    cVar3 = FUN_1400b1db0();
    DAT_14080082e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbdda;
LAB_1400bbde3:
    cVar3 = FUN_1400b1e20();
    DAT_14080082f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbdfa;
LAB_1400bbe03:
    cVar3 = FUN_1400b1f10();
    DAT_1408008a3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbe1a;
LAB_1400bbe23:
    cVar3 = FUN_1400b1f40();
    DAT_1408008a4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbe3a;
LAB_1400bbe43:
    cVar3 = FUN_1400b2010();
    DAT_14080092a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbe5a;
LAB_1400bbe63:
    cVar3 = FUN_1400b2040();
    DAT_14080092b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbe7a;
LAB_1400bbe83:
    cVar3 = FUN_1400b2070();
    DAT_14080092e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbe9a;
LAB_1400bbea3:
    cVar3 = FUN_1400b2200();
    DAT_14080092f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbeba;
LAB_1400bbec3:
    cVar3 = FUN_1400b2390();
    DAT_1408009c3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbeda;
LAB_1400bbee3:
    cVar3 = FUN_1400b27c0();
    DAT_1408009c4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbefa;
LAB_1400bbf03:
    cVar3 = FUN_1400b2d70();
    DAT_1408009c5 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbf1a;
LAB_1400bbf23:
    cVar3 = FUN_1400b2da0();
    DAT_140800a49 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbf3a;
LAB_1400bbf43:
    cVar3 = FUN_1400b2e90();
    DAT_140800a4b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbf5a;
LAB_1400bbf63:
    cVar3 = FUN_1400b2f00();
    DAT_140800a4d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbf7a;
LAB_1400bbf83:
    cVar3 = FUN_1400b36d0();
    DAT_140800a4f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbf9a;
LAB_1400bbfa3:
    cVar3 = FUN_1400b3720();
    DAT_140800ac0 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbfba;
LAB_1400bbfc3:
    cVar3 = FUN_1400b3770();
    DAT_140800ac1 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbfda;
LAB_1400bbfe3:
    cVar3 = FUN_1400b3840();
    DAT_140800ac2 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bbffa;
LAB_1400bc003:
    cVar3 = FUN_1400b3890();
    DAT_140800ac3 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc01a;
LAB_1400bc023:
    cVar3 = FUN_1400b3a40();
    DAT_140800ac4 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc03a;
LAB_1400bc043:
    cVar3 = FUN_1400b3a90();
    DAT_140800ac6 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc05a;
LAB_1400bc063:
    cVar3 = FUN_1400b3ae0();
    DAT_140800b55 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc07a;
LAB_1400bc083:
    cVar3 = FUN_1400b3c90();
    DAT_140800bdd = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc09a;
LAB_1400bc0a3:
    cVar3 = FUN_1400b3cc0();
    DAT_140800c61 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc0ba;
LAB_1400bc0c3:
    cVar3 = FUN_1400b3d90();
    DAT_140800c66 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc0da;
LAB_1400bc0e3:
    cVar3 = FUN_1400b3f00();
    DAT_140800c67 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc0fa;
LAB_1400bc103:
    cVar3 = FUN_1400b3ff0();
    DAT_140800ce9 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc11a;
LAB_1400bc123:
    cVar3 = FUN_1400b4140();
    DAT_140800cea = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc13a;
LAB_1400bc143:
    cVar3 = FUN_1400b4190();
    DAT_140800cec = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc15a;
LAB_1400bc163:
    cVar3 = FUN_1400b43f0();
    DAT_140800ced = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc17a;
LAB_1400bc183:
    cVar3 = FUN_1400b4580();
    DAT_140800cee = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc19a;
LAB_1400bc1a3:
    cVar3 = FUN_1400b4d50();
    DAT_140800d7c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc1ba;
LAB_1400bc1c3:
    cVar3 = FUN_1400b4ee0();
    DAT_140800d7e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc1da;
LAB_1400bc1e3:
    cVar3 = FUN_1400b4f10();
    DAT_140800e02 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc1fa;
LAB_1400bc203:
    cVar3 = FUN_1400b4fe0();
    DAT_140800e06 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc21a;
LAB_1400bc223:
    cVar3 = FUN_1400b5010();
    DAT_140800e82 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc23a;
LAB_1400bc243:
    cVar3 = FUN_1400b53e0();
    DAT_140800e83 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc25a;
LAB_1400bc263:
    cVar3 = FUN_1400b5590();
    DAT_140800e85 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc27a;
LAB_1400bc283:
    cVar3 = FUN_1400b55c0();
    DAT_140800e86 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc29a;
LAB_1400bc2a3:
    cVar3 = FUN_1400b5610();
    DAT_140800e87 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc2ba;
LAB_1400bc2c3:
    cVar3 = FUN_1400b5640();
    DAT_140800f08 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc2da;
LAB_1400bc2e3:
    cVar3 = FUN_1400b5670();
    DAT_140800f0c = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc2fa;
LAB_1400bc303:
    cVar3 = FUN_1400b56c0();
    DAT_140800f0d = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc31a;
LAB_1400bc323:
    cVar3 = FUN_1400b5710();
    DAT_140800f0f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc33a;
LAB_1400bc343:
    cVar3 = FUN_1400b5760();
    DAT_140800f8a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc35a;
LAB_1400bc363:
    cVar3 = FUN_1400b57b0();
    DAT_140800f8b = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc37a;
LAB_1400bc383:
    cVar3 = FUN_1400b5800();
    DAT_140800f8e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc39a;
LAB_1400bc3a3:
    cVar3 = FUN_1400b5850();
    DAT_140801011 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc3ba;
LAB_1400bc3c3:
    cVar3 = FUN_1400b5920();
    DAT_1408010a8 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc3da;
LAB_1400bc3e3:
    cVar3 = FUN_1400b5950();
    DAT_1408010aa = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc3fa;
LAB_1400bc403:
    cVar3 = FUN_1400b5980();
    DAT_1408010ab = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc41a;
LAB_1400bc423:
    cVar3 = FUN_1400b5ba0();
    DAT_1408010ac = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc43a;
LAB_1400bc443:
    cVar3 = FUN_1400b5bd0();
    DAT_140801128 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc45a;
LAB_1400bc463:
    cVar3 = FUN_1400b5c00();
    DAT_14080112a = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc47a;
LAB_1400bc483:
    cVar3 = FUN_1400b5c30();
    DAT_14080112e = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc49a;
LAB_1400bc4a3:
    cVar3 = FUN_1400b5cc0();
    DAT_14080112f = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc4ba;
LAB_1400bc4c3:
    cVar3 = FUN_1400b5cf0();
    DAT_140801242 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc4da;
LAB_1400bc4e3:
    cVar3 = FUN_1400b5de0();
    DAT_140801244 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc4fa;
LAB_1400bc503:
    cVar3 = FUN_1400b5e10();
    DAT_140801246 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc51a;
LAB_1400bc523:
    cVar3 = FUN_1400b5f20();
    DAT_1408012c0 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc53a;
LAB_1400bc543:
    cVar3 = FUN_1400b5f50();
    DAT_1408012c2 = cVar3 == '\0';
    if (DAT_1408012c7 == '\0') goto LAB_1400bc55a;
LAB_1400bc563:
    cVar3 = FUN_1400b6040();
    DAT_1408012c3 = cVar3 == '\0';
    if (DAT_1408012c7 != '\0') goto LAB_1400bc583;
  }
  if (DAT_1408012c6 == '\0') {
    DAT_1408008a6 = DAT_14080092f;
    DAT_14080092b = DAT_14080092f;
    DAT_140800bda = DAT_1408009c0;
    DAT_140800d7b = DAT_14080092f;
    return 0;
  }
LAB_1400bc583:
  cVar3 = FUN_1400b8980();
  DAT_1408012c6 = cVar3 == '\0';
  DAT_140800bda = DAT_1408009c0;
  DAT_1408008a6 = DAT_14080092f;
  DAT_14080092b = DAT_14080092f;
  DAT_140800d7b = DAT_14080092f;
  return 0;
}



/* 1400bc5e0  FUN_1400bc5e0  size=25 */

/* [analysis] engine; 25 bytes, 7 instrs, 0 branches; callers: 2, callees: 0 */

undefined * FUN_1400bc5e0(ulonglong param_1)

{
  param_1 = param_1 & 0xffffffff;
  if (4 < param_1) {
    param_1 = 4;
  }
  return (&PTR_s_No_error_1407583b0)[param_1];
}



/* 1400bc600  FUN_1400bc600  size=27 */

/* [analysis] engine; 27 bytes, 8 instrs, 1 branches; callers: 2, callees: 2 */

void FUN_1400bc600(void)

{
  int iVar1;
  
  iVar1 = FUN_1400b9de0();
  if (iVar1 == 0) {
    FUN_1400c2cc0();
    return;
  }
  return;
}



/* 1400bc620  FUN_1400bc620  size=26271 */

/* [analysis] opengl-renderer; 26271 bytes, 5660 instrs, 1243 branches; resolves: gl_spirv,
   global_alpha; text: "VERSION_" "1_2_1" "3DFX_" "multisample" "tbuffer"
   "texture_compression_FXT1"; callers: 35, callees: 4 */

char FUN_1400bc620(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int local_res8 [2];
  undefined8 local_res10;
  
  local_res10 = param_1;
  local_res8[0] = FUN_1400b9bc0();
  cVar7 = DAT_1408038f7;
  cVar6 = DAT_1408038f6;
  cVar5 = DAT_1408038f5;
  cVar4 = DAT_1408038f4;
  cVar3 = DAT_1408038f3;
  cVar2 = DAT_1408038f2;
  cVar1 = DAT_1408038f1;
  cVar8 = '\x01';
  do {
    if (local_res8[0] == 0) {
      return cVar8;
    }
    cVar8 = FUN_1400b9c40(&local_res10,local_res8,&DAT_140645900,3);
    if (cVar8 == '\0') goto LAB_1400c2c9b;
    cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"VERSION_",8);
    if (cVar8 == '\0') {
LAB_1400bc92e:
      cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"3DFX_",5);
      if (cVar8 == '\0') {
LAB_1400bc9ca:
        cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_14064599c,4);
        if (cVar8 == '\0') {
LAB_1400bcea8:
          cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"ANGLE_",6);
          if (cVar8 == '\0') {
LAB_1400bd0b6:
            cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"APPLE_",6);
            if (cVar8 == '\0') {
LAB_1400bd3a2:
              cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_140645eec,4);
              if (cVar8 == '\0') {
LAB_1400bef3c:
                cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"ATIX_",5);
                if (cVar8 == '\0') {
LAB_1400bf006:
                  cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_140646d40,4);
                  if (cVar8 == '\0') {
LAB_1400bf2ec:
                    cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_140646e18,4);
                    if ((cVar8 == '\0') ||
                       (cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                              "NV_robustness_video_memory_purge",0x20),
                       cVar8 == '\0')) {
                      cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_140646e44,4);
                      if (cVar8 == '\0') {
LAB_1400c0508:
                        cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"GREMEDY_",8);
                        if (cVar8 == '\0') {
LAB_1400c057a:
                          cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_1406474c0,3);
                          if (cVar8 == '\0') {
LAB_1400c0644:
                            cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_14064751c,4);
                            if (cVar8 == '\0') {
LAB_1400c0762:
                              cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"INGR_",5);
                              if (cVar8 == '\0') {
LAB_1400c07d4:
                                cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"INTEL_",6);
                                if (cVar8 == '\0') {
LAB_1400c091c:
                                  cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_140647648,4);
                                  if (cVar8 == '\0') {
LAB_1400c0adc:
                                    cVar8 = FUN_1400b9ce0(&local_res10,local_res8,&DAT_140647724,4);
                                    if ((cVar8 == '\0') ||
                                       (cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "buffer_region",0xd), cVar8 == '\0'))
                                    {
                                      cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"MESAX_",6);
                                      if ((cVar8 == '\0') ||
                                         (cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "texture_stack",0xd), cVar8 == '\0')
                                         ) {
                                        cVar8 = FUN_1400b9ce0(&local_res10,local_res8,"MESA_",5);
                                        if (cVar8 == '\0') {
LAB_1400c0c60:
                                          cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                &DAT_1406477b0,4);
                                          if (cVar8 == '\0') {
LAB_1400c0d2a:
                                            cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                  &DAT_140647828,3);
                                            if (cVar8 == '\0') {
LAB_1400c1e02:
                                              cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                    &DAT_140647f64,4);
                                              if (cVar8 == '\0') {
LAB_1400c1ecc:
                                                cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                      &DAT_140647fcc,4);
                                                if (cVar8 == '\0') {
LAB_1400c1f68:
                                                  cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                        &DAT_140648004,4);
                                                  if (cVar8 == '\0') {
LAB_1400c1fda:
                                                    cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                          &DAT_14064802c,4);
                                                    if (cVar8 == '\0') {
LAB_1400c204c:
                                                      cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                            "REGAL_",6);
                                                      if (cVar8 == '\0') {
LAB_1400c218e:
                                                        cVar8 = FUN_1400b9ce0(&local_res10,
                                                                              local_res8,"REND_",5);
                                                        if ((cVar8 == '\0') ||
                                                           (cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "screen_coordinates",0x12), cVar8 == '\0')) {
                                                    cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                          &DAT_1406480ec,3);
                                                    if ((cVar8 == '\0') ||
                                                       (cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              &DAT_1406480f0,4),
                                                       cVar8 == '\0')) {
                                                      cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                            "SGIS_",5);
                                                      if (cVar8 == '\0') {
LAB_1400c248c:
                                                        cVar8 = FUN_1400b9ce0(&local_res10,
                                                                              local_res8,"SGIX_",5);
                                                        if (cVar8 == '\0') {
LAB_1400c29dc:
                                                          cVar8 = FUN_1400b9ce0(&local_res10,
                                                                                local_res8,
                                                                                &DAT_140648374,4);
                                                          if (cVar8 == '\0') {
LAB_1400c2a78:
                                                            cVar8 = FUN_1400b9ce0(&local_res10,
                                                                                  local_res8,"SUNX_"
                                                                                  ,5);
                                                            if ((cVar8 == '\0') ||
                                                               (cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                                                                                                            
                                                  "constant_data",0xd), cVar8 == '\0')) {
                                                    cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                          &DAT_1406483d0,4);
                                                    if (cVar8 == '\0') {
LAB_1400c2c08:
                                                      cVar8 = FUN_1400b9ce0(&local_res10,local_res8,
                                                                            &DAT_140648438,4);
                                                      if (cVar8 == '\0') {
LAB_1400c2c9b:
                                                        cVar8 = local_res8[0] == 0;
                                                      }
                                                      else {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "phong_shading",0xd);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "specular_fog",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "swap_hint",9);
                                                            if (cVar8 == '\0') goto LAB_1400c2c9b;
                                                            cVar8 = DAT_1408012c6;
                                                          }
                                                          else {
                                                            cVar8 = DAT_1408012c5;
                                                          }
                                                        }
                                                        else {
                                                          cVar8 = DAT_1408012c4;
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "convolution_border_modes",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "global_alpha",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "mesh_array",10);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "read_video_pixels",
                                                                              0x11);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "slice_accum",0xb);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "triangle_list",
                                                                                  0xd);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "vertex",6);
                                                              if (cVar8 == '\0') goto LAB_1400c2c08;
                                                              cVar8 = DAT_1408012c3;
                                                            }
                                                            else {
                                                              cVar8 = DAT_1408012c2;
                                                            }
                                                          }
                                                          else {
                                                            cVar8 = DAT_1408012c1;
                                                          }
                                                        }
                                                        else {
                                                          cVar8 = DAT_1408012c0;
                                                        }
                                                      }
                                                      else {
                                                        cVar8 = DAT_140801247;
                                                      }
                                                    }
                                                    else {
                                                      cVar8 = DAT_140801246;
                                                    }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801245;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801244;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "color_matrix",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "color_table",0xb);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_color_table",
                                                                              0x13);
                                                        if (cVar8 == '\0') goto LAB_1400c2a78;
                                                        cVar8 = DAT_140801243;
                                                      }
                                                      else {
                                                        cVar8 = DAT_140801242;
                                                      }
                                                    }
                                                    else {
                                                      cVar8 = DAT_140801241;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "async");
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "async_histogram",0xf);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "async_pixel",0xb);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "blend_alpha_minmax"
                                                                                ,0x12);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "clipmap",7);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "convolution_accuracy",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "depth_texture",0xd);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "flush_raster",0xc);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "fog_offset",10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "fog_texture",0xb);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "fragment_specular_lighting",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "framezoom",9);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "interlace");
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "ir_instrument1",0xe);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "list_priority",0xd)
                                                          ;
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "pixel_texture");
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "pixel_texture_bits",0x12);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "reference_plane",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "resample",8);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,"shadow",6)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "shadow_ambient",0xe
                                                                               );
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "sprite",6);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "tag_sample_buffer",0x11);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_add_env",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "texture_coordinate_clamp",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_lod_bias",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_multi_buffer",
                                                                            0x14);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_range",0xd);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_scale_bias"
                                                                                ,0x12);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "vertex_preclip",
                                                                                  0xe);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "vertex_preclip_hint",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "ycrcb",5);
                                                    if (cVar8 == '\0') goto LAB_1400c29dc;
                                                    cVar8 = DAT_140801240;
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011af;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011ae;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011ad;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011ac;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011ab;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011aa;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011a9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408011a8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080112f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080112e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080112d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080112c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080112b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080112a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801129;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801128;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010af;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010ae;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010ad;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010ac;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010ab;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010aa;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010a9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408010a8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801017;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801016;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801015;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801014;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801013;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801012;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140801011;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "color_range",0xb);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "detail_texture",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "fog_function",0xc);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "generate_mipmap",
                                                                                0xf);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "multisample",0xb)
                                                            ;
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "pixel_texture",
                                                                                    0xd);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                                                                                                            
                                                  "point_line_texgen",0x11);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "sharpen_texture",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture4D",9);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_border_clamp"
                                                                              ,0x14);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_edge_clamp"
                                                                                ,0x12);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "texture_filter4",
                                                                                  0xf);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "texture_lod",
                                                                                    0xb);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                                                                                                            
                                                  "texture_select",0xe);
                                                  if (cVar8 == '\0') goto LAB_1400c248c;
                                                  cVar8 = DAT_140801010;
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f8f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f8e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f8d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f8c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f8b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f8a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f89;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f88;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f0f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f0e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f0d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f0c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f0b;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f0a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800f09;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "ES1_0_compatibility",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "ES1_1_compatibility");
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,"enable",6)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "error_string",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "extension_query",
                                                                                  0xf);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    &DAT_1406480b8,3
                                                                                   );
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                      "proc_address"
                                                                                      ,0xc);
                                                                if (cVar8 == '\0')
                                                                goto LAB_1400c218e;
                                                                cVar8 = DAT_140800f08;
                                                              }
                                                              else {
                                                                cVar8 = DAT_140800e87;
                                                              }
                                                            }
                                                            else {
                                                              cVar8 = DAT_140800e86;
                                                            }
                                                          }
                                                          else {
                                                            cVar8 = DAT_140800e85;
                                                          }
                                                        }
                                                        else {
                                                          cVar8 = DAT_140800e84;
                                                        }
                                                      }
                                                      else {
                                                        cVar8 = DAT_140800e83;
                                                      }
                                                    }
                                                    else {
                                                      cVar8 = DAT_140800e82;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "misc_hints",10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_hints",0xc);
                                                      if (cVar8 == '\0') goto LAB_1400c204c;
                                                      cVar8 = DAT_140800e81;
                                                    }
                                                    else {
                                                      cVar8 = DAT_140800e80;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "multiview",9);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "multiview2",10);
                                                      if (cVar8 == '\0') goto LAB_1400c1fda;
                                                      cVar8 = DAT_140800e07;
                                                    }
                                                    else {
                                                      cVar8 = DAT_140800e06;
                                                    }
                                                  }
                                                }
                                                else {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "interlace",9);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "resample",8);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "subsample",9);
                                                      if (cVar8 == '\0') goto LAB_1400c1f68;
                                                      cVar8 = DAT_140800e05;
                                                    }
                                                    else {
                                                      cVar8 = DAT_140800e04;
                                                    }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800e03;
                                                  }
                                                }
                                              }
                                              else {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "byte_coordinates",0x10);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                
                                                  "compressed_paletted_texture",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "read_format",0xb);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "single_precision",0x10)
                                                      ;
                                                      if (cVar8 == '\0') goto LAB_1400c1ecc;
                                                      cVar8 = DAT_140800e02;
                                                    }
                                                    else {
                                                      cVar8 = DAT_140800e01;
                                                    }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800e00;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140800d7f;
                                                }
                                              }
                                            }
                                            else {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "bindless_multi_draw_indirect",
                                                                    0x1c);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                            
                                                  "bindless_multi_draw_indirect_count",0x22);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "bindless_texture",0x10);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "blend_equation_advanced",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "blend_equation_advanced_coherent",0x20);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "blend_square",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "clip_space_w_scaling",
                                                                            0x14);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "command_list",0xc);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "compute_program5",
                                                                                0x10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "conditional_render",0x12);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "conservative_raster",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "conservative_raster_dilate",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "conservative_raster_pre_snap_triangles",0x26);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "copy_depth_to_color",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "copy_image",10);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "deep_texture3D",0xe);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "depth_buffer_float"
                                                                                ,0x12);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "depth_clamp",0xb)
                                                            ;
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "depth_range_unclamped",0x15);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "draw_texture",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "draw_vulkan_image",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "evaluators",10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "explicit_multisample",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "fence",5);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "fill_rectangle",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "float_buffer",0xc);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "fog_distance");
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "fragment_coverage_to_color",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "fragment_program",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "fragment_program2",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "fragment_program4");
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "fragment_program_option",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "fragment_shader_interlock",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "framebuffer_mixed_samples");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "framebuffer_multisample_coverage",0x20);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "geometry_program4",0x11);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "geometry_shader4",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "geometry_shader_passthrough",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "gpu_multicast",0xd);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "gpu_program4",0xc);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "gpu_program5");
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "gpu_program5_mem_extended",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "gpu_program_fp64",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "gpu_shader5",0xb);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "half_float",10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "internalformat_sample_query",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "light_max_exponent",0x12)
                                                    ;
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "multisample_coverage",
                                                                            0x14);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "multisample_filter_hint",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "occlusion_query",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "packed_depth_stencil",
                                                                            0x14);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "parameter_buffer_object",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "parameter_buffer_object2"
                                                                          ,0x18);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "path_rendering",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "path_rendering_shared_edge",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "pixel_data_range",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "point_sprite",0xc);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "present_video",0xd);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "primitive_restart",
                                                                                0x11);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "register_combiners",0x12);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "register_combiners2",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "robustness_video_memory_purge",0x1d);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "sample_locations",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "sample_mask_override_coverage",0x1d);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_atomic_counters",
                                                                          0x16);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shader_atomic_float",
                                                                            0x13);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "shader_atomic_float64",0x15);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "shader_atomic_fp16_vector",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_atomic_int64",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shader_buffer_load",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "shader_storage_buffer_object",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_thread_group",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shader_thread_shuffle",
                                                                            0x15);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "stereo_view_rendering");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "tessellation_program5");
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texgen_emboss",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texgen_reflection",
                                                                              0x11);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_barrier",
                                                                                0xf);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "texture_compression_vtc",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_env_combine4",
                                                                          0x14);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_expand_normal",
                                                                            0x15);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_multisample",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_rectangle",
                                                                                0x11);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "texture_shader",
                                                                                  0xe);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "texture_shader2",0xf);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_shader3");
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "transform_feedback",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "transform_feedback2",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "uniform_buffer_unified_memory",0x1d);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vdpau_interop",0xd);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_array_range",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "vertex_array_range2",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "vertex_attrib_integer_64bit",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "vertex_buffer_unified_memory",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vertex_program",0xe);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_program1_1",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "vertex_program2",0xf)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "vertex_program2_option",0x16);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vertex_program3",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_program4");
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "video_capture",0xd);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "viewport_array2",
                                                                                0xf);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "viewport_swizzle"
                                                                                  ,0x10);
                                                            if (cVar8 == '\0') goto LAB_1400c1e02;
                                                            cVar8 = DAT_140800d7e;
                                                          }
                                                          else {
                                                            cVar8 = DAT_140800d7d;
                                                          }
                                                        }
                                                        else {
                                                          cVar8 = DAT_140800d7c;
                                                        }
                                                      }
                                                      else {
                                                        cVar8 = DAT_140800d7b;
                                                      }
                                                    }
                                                    else {
                                                      cVar8 = DAT_140800d7a;
                                                    }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800d79;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800d78;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800cef;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800cee;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ced;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800cec;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ceb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800cea;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ce9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ce8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c67;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c66;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c65;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c64;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c63;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c62;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c61;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800c60;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bdf;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bde;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bdd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bdc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bdb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bda;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bd9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800bd8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b57;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b56;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b55;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b54;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b53;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b52;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b51;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800b50;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800ac0;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a4f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a4e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a4d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a4c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a4b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a4a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a49;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800a48;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408009c0;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080092f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080092e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080092d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080092c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080092b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080092a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800929;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800928;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408008a0;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080082f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080082e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080082d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080082c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080082b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080082a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800829;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800828;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080079f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080079e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080079d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080079c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080079b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080079a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800799;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800798;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800717;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800716;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800715;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800714;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800713;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140800712;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140800711;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140800710;
                                              }
                                            }
                                          }
                                          else {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                    
                                                  "blend_equation_advanced_multi_draw_buffers",0x2a)
                                            ;
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "conditional_render",0x12);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "gpu_memory_info",0xf);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "linked_gpu_multicast",0x14)
                                                  ;
                                                  if (cVar8 == '\0') goto LAB_1400c0d2a;
                                                  cVar8 = DAT_140800687;
                                                }
                                                else {
                                                  cVar8 = DAT_140800686;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140800685;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140800684;
                                            }
                                          }
                                        }
                                        else {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "pack_invert",0xb);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "resize_buffers",0xe);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "shader_integer_functions",0x18)
                                              ;
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "window_pos",10);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "ycbcr_texture",0xd);
                                                  if (cVar8 == '\0') goto LAB_1400c0c60;
                                                  cVar8 = DAT_140800683;
                                                }
                                                else {
                                                  cVar8 = DAT_140800682;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140800681;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140800680;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_14080060f;
                                          }
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_14080060e;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_14080060d;
                                    }
                                  }
                                  else {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                          "blend_equation_advanced",0x17);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                            "blend_equation_advanced_coherent",0x20)
                                      ;
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "context_flush_control",0x15);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"debug",5);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"no_error"
                                                                  ,8);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "robust_buffer_access_behavior",
                                                                    0x1d);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "robustness",10);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                
                                                  "texture_compression_astc_hdr",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "texture_compression_astc_ldr");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "texture_compression_astc_sliced_3d",0x22);
                                                  if (cVar8 == '\0') goto LAB_1400c0adc;
                                                  cVar8 = DAT_14080060c;
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080060b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080060a;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140800609;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140800608;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140800597;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140800596;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140800595;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140800594;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140800592;
                                    }
                                  }
                                }
                                else {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                        "conservative_rasterization",0x1a);
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                          "fragment_shader_ordering",0x18);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                            "framebuffer_CMAA",0x10);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"map_texture",
                                                              0xb);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "parallel_arrays",0xf);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "performance_query",0x11);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "texture_scissor",0xf);
                                              if (cVar8 == '\0') goto LAB_1400c091c;
                                              cVar8 = DAT_140800590;
                                            }
                                            else {
                                              cVar8 = DAT_140800557;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140800555;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140800553;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140800550;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140800507;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140800505;
                                  }
                                }
                              }
                              else {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"color_clamp",0xb);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"interlace_read",0xe
                                                       );
                                  if (cVar8 == '\0') goto LAB_1400c07d4;
                                  cVar8 = DAT_140800503;
                                }
                                else {
                                  cVar8 = DAT_140800501;
                                }
                              }
                            }
                            else {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"cull_vertex",0xb);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                      "multimode_draw_arrays",0x15);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"rasterpos_clip",0xe
                                                       );
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"static_data",0xb)
                                    ;
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                            "texture_mirrored_repeat",0x17);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "vertex_array_lists",0x12);
                                        if (cVar8 == '\0') goto LAB_1400c0762;
                                        cVar8 = DAT_1408004bf;
                                      }
                                      else {
                                        cVar8 = DAT_1408004bd;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_1408004bb;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_1408004b9;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140800476;
                                }
                              }
                              else {
                                cVar8 = DAT_140800474;
                              }
                            }
                          }
                          else {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"convolution_border_modes"
                                                  ,0x18);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"image_transform",0xf);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"occlusion_test",0xe);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_lighting",
                                                        0x10);
                                  if (cVar8 == '\0') goto LAB_1400c0644;
                                  cVar8 = DAT_140800473;
                                }
                                else {
                                  cVar8 = DAT_140800470;
                                }
                              }
                              else {
                                cVar8 = DAT_140805619;
                              }
                            }
                            else {
                              cVar8 = DAT_1408055d7;
                            }
                          }
                        }
                        else {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"frame_terminator",0x10);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"string_marker",0xd);
                            if (cVar8 == '\0') goto LAB_1400c057a;
                            cVar8 = DAT_1408055d5;
                          }
                          else {
                            cVar8 = DAT_1408055d3;
                          }
                        }
                      }
                      else {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"422_pixels",10);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"Cg_shader",9);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140646e6c,4);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140646e74);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"bindable_uniform",
                                                      0x10);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"blend_color",0xb);
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                          "blend_equation_separate",0x17);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                            "blend_func_separate",0x13);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "blend_logic_op",0xe);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "blend_minmax",0xc);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "blend_subtract",0xe);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "clip_volume_hint",0x10);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "cmyka",5);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "color_subtable",0xe);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "compiled_vertex_array",
                                                                          0x15);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "convolution",0xb);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "coordinate_frame",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "copy_texture",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "cull_vertex",0xb)
                                                            ;
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "debug_label");
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                      "debug_marker"
                                                                                      ,0xc);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = FUN_1400b9d50(&local_res10
                                                                                        ,local_res8,
                                                                                                                                                                                
                                                  "depth_bounds_test",0x11);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "direct_state_access",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "draw_buffers2",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "draw_instanced",0xe);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "draw_range_elements",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "fog_coord",9);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "fragment_lighting",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "framebuffer_blit",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "framebuffer_multisample",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "framebuffer_multisample_blit_scaled",0x23);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "framebuffer_object",0x12)
                                                    ;
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "framebuffer_sRGB",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "geometry_shader4");
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "gpu_program_parameters",0x16);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "gpu_shader4",0xb);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "histogram",9);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "index_array_formats",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "index_func",10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "index_material",
                                                                                  0xe);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "index_texture",
                                                                                    0xd);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                                                                                                            
                                                  "light_texture");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "misc_attribute",0xe);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "multi_draw_arrays",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "multisample",0xb);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "packed_depth_stencil",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "packed_float",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "packed_pixels",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "paletted_texture",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "pixel_buffer_object",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "pixel_transform",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "pixel_transform_color_table",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "point_parameters",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "polygon_offset",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "polygon_offset_clamp"
                                                                              ,0x14);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "post_depth_coverage",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "provoking_vertex",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "raster_multisample",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "rescale_normal",0xe);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "scene_marker",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "secondary_color",
                                                                                  0xf);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "separate_shader_objects",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "separate_specular_color")
                                                    ;
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shader_image_load_formatted",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_image_load_store",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shader_integer_mix",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "shadow_funcs",0xc);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "shared_texture_palette",0x16);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "sparse_texture2",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "stencil_clear_tag",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "stencil_two_side",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "stencil_wrap",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "subtexture",10);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "texture",7);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                      "texture3D",9)
                                                                ;
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = FUN_1400b9d50(&local_res10
                                                                                        ,local_res8,
                                                                                                                                                                                
                                                  "texture_array",0xd);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_buffer_object",
                                                                          0x15);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "texture_compression_dxt1",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_compression_latc"
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "texture_compression_rgtc");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_compression_s3tc"
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_cube_map",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_edge_clamp",
                                                                              0x12);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_env",0xb);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "texture_env_add",
                                                                                  0xf);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "texture_env_combine",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_env_dot3",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "texture_filter_anisotropic",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_filter_minmax",
                                                                          0x15);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_integer",0xf);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_lod_bias",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "texture_mirror_clamp",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_object",0xe);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_perturb_normal"
                                                                            ,0x16);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_rectangle",
                                                                              0x11);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_sRGB",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "texture_sRGB_decode",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_shared_exponent",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_snorm",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_swizzle",0xf)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "timer_query",0xb);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "transform_feedback",0x12);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vertex_array",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_array_bgra",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "vertex_attrib_64bit",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "vertex_shader",0xd)
                                                          ;
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "vertex_weighting"
                                                                                  ,0x10);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "window_rectangles",0x11);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "x11_sync_object",0xf);
                                                    if (cVar8 == '\0') goto LAB_1400c0508;
                                                    cVar8 = DAT_1408055d1;
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805597;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805596;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805594;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805591;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805590;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805546;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805543;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805541;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805540;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805505;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805503;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805501;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408054bf;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408054bd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408054bc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408054ba;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408054b8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080546e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080546c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080546a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805468;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080542d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080542b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805429;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408053e7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408053e6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408053e4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408053e1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080536f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080536e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080536b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080536a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805369;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805368;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408052b0;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051df;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051de;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051dd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051dc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051db;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051da;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051d9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408051d8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805127;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805126;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805125;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805124;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805123;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805122;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805121;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805120;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805047;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805046;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805045;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805044;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805043;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805042;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805041;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140805040;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f87;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f86;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f85;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f84;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f83;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f82;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f81;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804f80;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804ebf;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804ebe;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804ebd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804ebc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804ebb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804eba;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804eb9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804eb8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804def;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804dee;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804ded;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804dec;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804deb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804dea;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804de9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804de8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804d3f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804d3e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804d3d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804d3c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804d3b;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140804d3a;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140804d39;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140804d38;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140804c6f;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140804c6e;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140804c6d;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140804c6c;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140804c6b;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140804c6a;
                                }
                              }
                              else {
                                cVar8 = DAT_140804c69;
                              }
                            }
                            else {
                              cVar8 = DAT_140804c68;
                            }
                          }
                          else {
                            cVar8 = DAT_140804baf;
                          }
                        }
                        else {
                          cVar8 = DAT_140804bae;
                        }
                      }
                    }
                    else {
                      cVar8 = DAT_140804bad;
                    }
                  }
                  else {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"draw_buffers",0xc);
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"element_array",0xd);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"envmap_bumpmap",0xe);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"fragment_shader",0xf);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"map_object_buffer",0x11);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"meminfo",7);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"pn_triangles",0xc);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"separate_stencil",
                                                        0x10);
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                          "shader_texture_lod",0x12);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                            "text_fragment_shader",0x14);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "texture_compression_3dc",0x17);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "texture_env_combine3",0x14);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "texture_float",0xd);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "texture_mirror_once",0x13);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "vertex_array_object");
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "vertex_attrib_array_object"
                                                                        ,0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vertex_streams",0xe);
                                                    if (cVar8 == '\0') goto LAB_1400bf2ec;
                                                    cVar8 = DAT_140804bac;
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804bab;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140804baa;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140804ba9;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140804ba8;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140804ae7;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140804ae6;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140804ae5;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140804ae4;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140804ae3;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140804ae2;
                                }
                              }
                              else {
                                cVar8 = DAT_140804ae1;
                              }
                            }
                            else {
                              cVar8 = DAT_140804ae0;
                            }
                          }
                          else {
                            cVar8 = DAT_140804a07;
                          }
                        }
                        else {
                          cVar8 = DAT_140804a06;
                        }
                      }
                      else {
                        cVar8 = DAT_140804a05;
                      }
                    }
                    else {
                      cVar8 = DAT_140804a04;
                    }
                  }
                }
                else {
                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"point_sprites",0xd);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_env_combine3",0x14);
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_env_route",0x11);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                              "vertex_shader_output_point_size",0x1f);
                        if (cVar8 == '\0') goto LAB_1400bf006;
                        cVar8 = DAT_140804a03;
                      }
                      else {
                        cVar8 = DAT_140804a02;
                      }
                    }
                    else {
                      cVar8 = DAT_140804a01;
                    }
                  }
                  else {
                    cVar8 = DAT_140804a00;
                  }
                }
              }
              else {
                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"ES2_compatibility",0x11);
                if (cVar8 == '\0') {
                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"ES3_1_compatibility",0x13);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"ES3_2_compatibility");
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"ES3_compatibility",0x11);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"arrays_of_arrays",0x10);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"base_instance",0xd);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"bindless_texture",0x10);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"blend_func_extended",
                                                    0x13);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"buffer_storage",0xe);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"cl_event",8);
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                          "clear_buffer_object",0x13);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"clear_texture",
                                                            0xd);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"clip_control"
                                                              ,0xc);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "color_buffer_float",0x12);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "compatibility",0xd);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                        
                                                  "compressed_texture_pixel_storage",0x20);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "compute_shader",0xe);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                
                                                  "compute_variable_group_size",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "conditional_render_inverted");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "conservative_depth",0x12)
                                                    ;
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "copy_buffer",0xb);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "copy_image",10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "cull_distance",0xd)
                                                          ;
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "debug_output",0xc
                                                                                 );
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "depth_buffer_float",0x12);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "depth_clamp",0xb);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "depth_texture",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "derivative_control",
                                                                              0x12);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "direct_state_access",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "draw_buffers",0xc);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "draw_buffers_blend",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "draw_elements_base_vertex",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "draw_indirect",0xd);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "draw_instanced",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "enhanced_layouts",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "explicit_attrib_location",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "explicit_uniform_location",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "fragment_coord_conventions",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "fragment_layer_viewport",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "fragment_program",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "fragment_program_shadow",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "fragment_shader",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "fragment_shader_interlock",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "framebuffer_no_attachments",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "framebuffer_object",0x12)
                                                    ;
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "framebuffer_sRGB",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "geometry_shader4");
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "get_program_binary"
                                                                                ,0x12);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "get_texture_sub_image",0x15);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "gl_spirv",8);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "gpu_shader5",0xb);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "gpu_shader_fp64",0xf)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "gpu_shader_int64",
                                                                                0x10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "half_float_pixel"
                                                                                 );
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "half_float_vertex",0x11);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "imaging",7);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "indirect_parameters",
                                                                            0x13);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "instanced_arrays",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "internalformat_query",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "internalformat_query2",
                                                                          0x15);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "invalidate_subdata",
                                                                            0x12);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "map_buffer_alignment"
                                                                              ,0x14);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "map_buffer_range",
                                                                                0x10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "matrix_palette",
                                                                                  0xe);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                    "multi_bind",10)
                                                              ;
                                                              if (cVar8 == '\0') {
                                                                cVar8 = FUN_1400b9d50(&local_res10,
                                                                                      local_res8,
                                                                                                                                                                            
                                                  "multi_draw_indirect",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "multisample",0xb);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "multitexture",0xc);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "occlusion_query",0xf)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "occlusion_query2",
                                                                                0x10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "parallel_shader_compile",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "pipeline_statistics_query",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "pixel_buffer_object",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "point_parameters",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "point_sprite",0xc);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "post_depth_coverage",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "program_interface_query",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "provoking_vertex",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "query_buffer_object",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "robust_buffer_access_behavior",0x1d);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "robustness",10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "robustness_application_isolation",0x20);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "robustness_share_group_isolation");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "sample_locations",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "sample_shading",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "sampler_objects",0xf)
                                                        ;
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "seamless_cube_map",
                                                                                0x11);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "seamless_cubemap_per_texture",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "separate_shader_objects",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shader_atomic_counter_ops",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_atomic_counters",
                                                                          0x16);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shader_ballot",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "shader_bit_encoding",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "shader_clock",0xc);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "shader_draw_parameters",0x16);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_group_vote",0x11);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shader_image_load_store",0x17);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_image_size",0x11);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shader_objects",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "shader_precision",
                                                                              0x10);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "shader_stencil_export",0x15);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "shader_storage_buffer_object",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_subroutine",0x11);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shader_texture_image_samples",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shader_texture_lod",0x12)
                                                    ;
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shader_viewport_layer_array",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shading_language_100",
                                                                          0x14);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shading_language_420pack",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shading_language_include"
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "shading_language_packing");
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "shadow",6);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "shadow_ambient",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "sparse_buffer",0xd);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "sparse_texture",0xe
                                                                               );
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                  "sparse_texture2",
                                                                                  0xf);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = FUN_1400b9d50(&local_res10,
                                                                                    local_res8,
                                                                                                                                                                        
                                                  "sparse_texture_clamp",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "stencil_texturing",0x11);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            &DAT_140646844,4);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "tessellation_shader",
                                                                              0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_barrier",
                                                                                0xf);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "texture_border_clamp",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_buffer_object",
                                                                          0x15);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "texture_buffer_object_rgb32",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_buffer_range",
                                                                          0x14);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_compression",
                                                                            0x13);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "texture_compression_bptc",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_compression_rgtc"
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_cube_map",0x10)
                                                      ;
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "texture_cube_map_array",0x16);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_env_add",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_env_combine",
                                                                            0x13);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_env_crossbar"
                                                                              ,0x14);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_env_dot3",
                                                                                0x10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "texture_filter_minmax",0x15);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_float",0xd);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_gather",0xe);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "texture_mirror_clamp_to_edge",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_mirrored_repeat",
                                                                          0x17);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_multisample",
                                                                            0x13);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "texture_non_power_of_two",0x18);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_query_levels",
                                                                          0x14);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_query_lod",0x11
                                                                           );
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "texture_rectangle");
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                "texture_rg",10);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = FUN_1400b9d50(&local_res10,
                                                                                  local_res8,
                                                                                                                                                                    
                                                  "texture_rgb10_a2ui",0x12);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_stencil8",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_storage",0xf);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "texture_storage_multisample",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_swizzle",0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "texture_view",0xc);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "timer_query",0xb);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "transform_feedback2",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "transform_feedback3");
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "transform_feedback_instanced",0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "transform_feedback_overflow_query",0x21);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "transpose_matrix",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "uniform_buffer_object",
                                                                            0x15);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "vertex_array_bgra",
                                                                              0x11);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "vertex_array_object",0x13);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vertex_attrib_64bit");
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_attrib_binding",
                                                                            0x15);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                              "vertex_blend",0xc);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = FUN_1400b9d50(&local_res10,
                                                                                local_res8,
                                                                                                                                                                
                                                  "vertex_buffer_object",0x14);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "vertex_program",0xe);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_shader",0xd);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "vertex_type_10f_11f_11f_rev",0x1b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "vertex_type_2_10_10_10_rev",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "viewport_array",0xe);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "window_pos",10);
                                                      if (cVar8 == '\0') goto LAB_1400bef3c;
                                                      cVar8 = DAT_140804957;
                                                    }
                                                    else {
                                                      cVar8 = DAT_140804956;
                                                    }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804955;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804954;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804953;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804952;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804951;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804950;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804887;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804886;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804885;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804884;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804883;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804882;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804881;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804880;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047df;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047de;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047dd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047dc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047db;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047da;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047d9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408047d8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804747;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804746;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804745;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804744;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804743;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804742;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804741;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804740;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046cf;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046ce;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046cd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046cc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046cb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046ca;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046c9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408046c8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804647;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804646;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804645;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804644;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804643;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804642;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804641;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804640;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045af;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045ae;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045ad;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045ac;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045ab;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045aa;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045a9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408045a8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804537;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804536;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804535;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804534;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804533;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804532;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804531;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804530;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408044a0;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080441f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080441e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080441d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080441c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080441b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080441a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804419;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804418;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080438f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080438e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080438d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080438c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080438b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080438a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804389;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804388;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804317;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804316;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804315;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804314;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804313;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804312;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804311;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804310;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804287;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804286;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804285;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804284;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804283;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804282;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804281;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804280;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f1;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408041f0;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080417f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080417e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080417d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080417c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080417b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080417a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804179;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804178;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040ef;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040ee;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040ed;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040ec;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040eb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040ea;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040e9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_1408040e8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080405f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080405e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080405d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080405c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080405b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_14080405a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804059;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140804058;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fdf;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fde;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fdd;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fdc;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fdb;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fda;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fd9;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803fd8;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f4f;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f4e;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f4d;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f4c;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f4b;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f4a;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f49;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803f48;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140803ed7;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140803ed6;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140803ed5;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140803ed4;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140803ed3;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140803ed2;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140803ed1;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140803ed0;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140803e3f;
                                }
                              }
                              else {
                                cVar8 = DAT_140803e3e;
                              }
                            }
                            else {
                              cVar8 = DAT_140803e3d;
                            }
                          }
                          else {
                            cVar8 = DAT_140803e3c;
                          }
                        }
                        else {
                          cVar8 = DAT_140803e3b;
                        }
                      }
                      else {
                        cVar8 = DAT_140803e3a;
                      }
                    }
                    else {
                      cVar8 = DAT_140803e39;
                    }
                  }
                  else {
                    cVar8 = DAT_140803e38;
                  }
                }
                else {
                  cVar8 = DAT_140803db7;
                }
              }
            }
            else {
              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"aux_depth_stencil",0x11);
              if (cVar8 == '\0') {
                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"client_storage",0xe);
                if (cVar8 == '\0') {
                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"element_array",0xd);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"fence",5);
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"float_pixels",0xc);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"flush_buffer_range",0x12);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"object_purgeable",0x10);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"pixel_buffer",0xc);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"rgb_422",7);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"row_bytes",9);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"specular_vector",
                                                        0xf);
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_range",
                                                          0xd);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"transform_hint"
                                                            ,0xe);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "vertex_array_object",0x13);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "vertex_array_range",0x12);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "vertex_program_evaluators",0x19);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "ycbcr_422",9);
                                              if (cVar8 == '\0') goto LAB_1400bd3a2;
                                              cVar8 = DAT_140803db6;
                                            }
                                            else {
                                              cVar8 = DAT_140803db5;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140803db4;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140803db3;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140803db2;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140803db1;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140803db0;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140803d2f;
                                }
                              }
                              else {
                                cVar8 = DAT_140803d2e;
                              }
                            }
                            else {
                              cVar8 = DAT_140803d2d;
                            }
                          }
                          else {
                            cVar8 = DAT_140803d2c;
                          }
                        }
                        else {
                          cVar8 = DAT_140803d2b;
                        }
                      }
                      else {
                        cVar8 = DAT_140803d2a;
                      }
                    }
                    else {
                      cVar8 = DAT_140803d29;
                    }
                  }
                  else {
                    cVar8 = DAT_140803d28;
                  }
                }
                else {
                  cVar8 = DAT_140803cb7;
                }
              }
              else {
                cVar8 = DAT_140803cb6;
              }
            }
          }
          else {
            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"depth_texture",0xd);
            if (cVar8 == '\0') {
              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"framebuffer_blit",0x10);
              if (cVar8 == '\0') {
                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"framebuffer_multisample",0x17);
                if (cVar8 == '\0') {
                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"instanced_arrays",0x10);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"pack_reverse_row_order",0x16);
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"program_binary",0xe);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_compression_dxt1",
                                              0x18);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_compression_dxt3");
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_compression_dxt5"
                                                 );
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_usage",0xd);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"timer_query",0xb);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                        "translated_shader_source",0x18);
                                  if (cVar8 == '\0') goto LAB_1400bd0b6;
                                  cVar8 = DAT_140803cb5;
                                }
                                else {
                                  cVar8 = DAT_140803cb4;
                                }
                              }
                              else {
                                cVar8 = DAT_140803cb3;
                              }
                            }
                            else {
                              cVar8 = DAT_140803cb2;
                            }
                          }
                          else {
                            cVar8 = DAT_140803cb1;
                          }
                        }
                        else {
                          cVar8 = DAT_140803cb0;
                        }
                      }
                      else {
                        cVar8 = DAT_140803c1f;
                      }
                    }
                    else {
                      cVar8 = DAT_140803c1e;
                    }
                  }
                  else {
                    cVar8 = DAT_140803c1d;
                  }
                }
                else {
                  cVar8 = DAT_140803c1c;
                }
              }
              else {
                cVar8 = DAT_140803c1b;
              }
            }
            else {
              cVar8 = DAT_140803c1a;
            }
          }
        }
        else {
          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"blend_minmax_factor",0x13);
          if (cVar8 == '\0') {
            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"conservative_depth",0x12);
            if (cVar8 == '\0') {
              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"debug_output",0xc);
              if (cVar8 == '\0') {
                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"depth_clamp_separate",0x14);
                if (cVar8 == '\0') {
                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"draw_buffers_blend",0x12);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,"gcn_shader",10);
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,"gpu_shader_int64",0x10);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"interleaved_elements",0x14);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"multi_draw_indirect",0x13);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"name_gen_delete",0xf);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,"occlusion_query_event",
                                                    0x15);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,"performance_monitor",
                                                      0x13);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,"pinned_memory",0xd)
                                  ;
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                          "query_buffer_object",0x13);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                            "sample_positions",0x10);
                                      if (cVar8 == '\0') {
                                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                              "seamless_cubemap_per_texture",0x1c);
                                        if (cVar8 == '\0') {
                                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                "shader_atomic_counter_ops",0x19);
                                          if (cVar8 == '\0') {
                                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                  "shader_explicit_vertex_parameter"
                                                                  ,0x20);
                                            if (cVar8 == '\0') {
                                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                    "shader_stencil_export",0x15);
                                              if (cVar8 == '\0') {
                                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                      "shader_stencil_value_export",
                                                                      0x1b);
                                                if (cVar8 == '\0') {
                                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                        "shader_trinary_minmax",0x15
                                                                       );
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "sparse_texture",0xe);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "stencil_operation_extended",0x1a);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "texture_texture4",0x10);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                        
                                                  "transform_feedback3_lines_triangles",0x23);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                          "transform_feedback4",0x13
                                                                         );
                                                    if (cVar8 == '\0') {
                                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                            "vertex_shader_layer");
                                                      if (cVar8 == '\0') {
                                                        cVar8 = FUN_1400b9d50(&local_res10,
                                                                              local_res8,
                                                                                                                                                            
                                                  "vertex_shader_tessellator",0x19);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,
                                                                                                                                                    
                                                  "vertex_shader_viewport_index",0x1c);
                                                  if (cVar8 == '\0') goto LAB_1400bcea8;
                                                  cVar8 = DAT_140803c19;
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803c18;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba7;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba6;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba5;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba4;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba3;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba2;
                                                  }
                                                  }
                                                  else {
                                                    cVar8 = DAT_140803ba1;
                                                  }
                                                }
                                                else {
                                                  cVar8 = DAT_140803ba0;
                                                }
                                              }
                                              else {
                                                cVar8 = DAT_140803b0f;
                                              }
                                            }
                                            else {
                                              cVar8 = DAT_140803b0e;
                                            }
                                          }
                                          else {
                                            cVar8 = DAT_140803b0d;
                                          }
                                        }
                                        else {
                                          cVar8 = DAT_140803b0c;
                                        }
                                      }
                                      else {
                                        cVar8 = DAT_140803b0b;
                                      }
                                    }
                                    else {
                                      cVar8 = DAT_140803b0a;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140803b09;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140803b08;
                                }
                              }
                              else {
                                cVar8 = DAT_140803a87;
                              }
                            }
                            else {
                              cVar8 = DAT_140803a86;
                            }
                          }
                          else {
                            cVar8 = DAT_140803a85;
                          }
                        }
                        else {
                          cVar8 = DAT_140803a84;
                        }
                      }
                      else {
                        cVar8 = DAT_140803a83;
                      }
                    }
                    else {
                      cVar8 = DAT_140803a82;
                    }
                  }
                  else {
                    cVar8 = DAT_140803a81;
                  }
                }
                else {
                  cVar8 = DAT_140803a80;
                }
              }
              else {
                cVar8 = DAT_140803a07;
              }
            }
            else {
              cVar8 = DAT_140803a06;
            }
          }
          else {
            cVar8 = DAT_140803a05;
          }
        }
      }
      else {
        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"multisample",0xb);
        if (cVar8 == '\0') {
          cVar8 = FUN_1400b9d50(&local_res10,local_res8,"tbuffer",7);
          if (cVar8 == '\0') {
            cVar8 = FUN_1400b9d50(&local_res10,local_res8,"texture_compression_FXT1",0x18);
            if (cVar8 == '\0') goto LAB_1400bc9ca;
            cVar8 = DAT_140803a04;
          }
          else {
            cVar8 = DAT_140803a03;
          }
        }
        else {
          cVar8 = DAT_140803a02;
        }
      }
    }
    else {
      cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645914,3);
      if (cVar8 == '\0') {
        cVar8 = FUN_1400b9d50(&local_res10,local_res8,"1_2_1",5);
        if (cVar8 == '\0') {
          cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645920,3);
          if (cVar8 == '\0') {
            cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645924);
            if (cVar8 == '\0') {
              cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645928);
              if (cVar8 == '\0') {
                cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_14064592c);
                if (cVar8 == '\0') {
                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645930);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645934);
                    if (cVar8 == '\0') {
                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645938);
                      if (cVar8 == '\0') {
                        cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_14064593c);
                        if (cVar8 == '\0') {
                          cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645940);
                          if (cVar8 == '\0') {
                            cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645944);
                            if (cVar8 == '\0') {
                              cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645948);
                              if (cVar8 == '\0') {
                                cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_14064594c);
                                if (cVar8 == '\0') {
                                  cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645950);
                                  if (cVar8 == '\0') {
                                    cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645954);
                                    if (cVar8 == '\0') {
                                      cVar8 = FUN_1400b9d50(&local_res10,local_res8,&DAT_140645958);
                                      if (cVar8 == '\0') goto LAB_1400bc92e;
                                      cVar8 = DAT_140803a01;
                                    }
                                    else {
                                      cVar8 = DAT_140803a00;
                                    }
                                  }
                                  else {
                                    cVar8 = DAT_140803977;
                                  }
                                }
                                else {
                                  cVar8 = DAT_140803976;
                                }
                              }
                              else {
                                cVar8 = DAT_140803975;
                              }
                            }
                            else {
                              cVar8 = DAT_140803974;
                            }
                          }
                          else {
                            cVar8 = DAT_140803973;
                          }
                        }
                        else {
                          cVar8 = DAT_140803972;
                        }
                      }
                      else {
                        cVar8 = DAT_140803971;
                      }
                    }
                    else {
                      cVar8 = DAT_140803970;
                    }
                  }
                  else {
                    cVar8 = cVar7;
                  }
                }
                else {
                  cVar8 = cVar6;
                }
              }
              else {
                cVar8 = cVar5;
              }
            }
            else {
              cVar8 = cVar4;
            }
          }
          else {
            cVar8 = cVar3;
          }
        }
        else {
          cVar8 = cVar2;
        }
      }
      else {
        cVar8 = cVar1;
      }
    }
    if (cVar8 == '\0') {
      return '\0';
    }
  } while( true );
}



