/* SpaceEngine decompilation, addresses 0x1400c0000-0x1400cffff */

/* 1400c2cc0  FUN_1400c2cc0  size=2533 */

/* [analysis] opengl-renderer; 2533 bytes, 623 instrs, 100 branches; api: wglGetProcAddress
   (OPENGL32.DLL), wglGetCurrentDC (OPENGL32.DLL); resolves: wglGetExtensionsStringARB,
   wglGetExtensionsStringEXT, WGL_3DFX_multisample, WGL_3DL_stereo_control, WGL_AMD_gpu_association,
   WGL_ARB_buffer_region; text: "wglGetExtensionsStringARB" "wglGetExtensionsStringEXT"
   "WGL_3DFX_multisample" "WGL_3DL_stereo_control" "WGL_AMD_gpu_association"
   "WGL_ARB_buffer_region"; callers: 1, callees: 33 */

undefined8 FUN_1400c2cc0(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  HDC pHVar4;
  PROC pPVar5;
  char cVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  DAT_140801308 = wglGetProcAddress("wglGetExtensionsStringARB");
  DAT_140801328 = wglGetProcAddress("wglGetExtensionsStringEXT");
  if (DAT_140801308 == (PROC)0x0) {
    if (DAT_140801328 == (PROC)0x0) {
      puVar8 = &DAT_1406452f1;
    }
    else {
      puVar8 = (undefined *)(*DAT_140801328)();
    }
  }
  else {
    pHVar4 = wglGetCurrentDC();
    puVar8 = (undefined *)(*DAT_140801308)(pHVar4);
  }
  pPVar5 = DAT_140801328;
  uVar3 = FUN_1400b9bc0(puVar8);
  puVar7 = puVar8 + uVar3;
  if ((DAT_140801308 == (PROC)0x0) && (pPVar5 == (PROC)0x0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  DAT_14080536c = FUN_1400b9ad0("WGL_3DFX_multisample",puVar8,puVar7);
  DAT_14080536d = FUN_1400b9ad0("WGL_3DL_stereo_control",puVar8,puVar7);
  if (((DAT_1408012c7 != '\0') || (DAT_14080536d != '\0')) || (cVar2 = '\0', bVar1)) {
    cVar2 = FUN_1400b89b0();
    cVar2 = cVar2 == '\0';
  }
  DAT_14080536d = cVar2;
  cVar2 = DAT_1408012c7;
  DAT_1408053e0 = FUN_1400b9ad0("WGL_AMD_gpu_association",puVar8,puVar7);
  if ((cVar2 == '\0') && (DAT_1408053e0 == '\0')) {
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2dda;
  }
  else {
LAB_1400c2dda:
    cVar2 = FUN_1400b89e0();
    cVar6 = cVar2 == '\0';
    cVar2 = DAT_1408012c7;
  }
  DAT_1408053e0 = cVar6;
  DAT_1408053e2 = FUN_1400b9ad0("WGL_ARB_buffer_region",puVar8,puVar7);
  if ((cVar2 == '\0') && (DAT_1408053e2 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2e14;
  }
  else {
LAB_1400c2e14:
    cVar2 = FUN_1400b8b10();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408053e2 = cVar2;
  DAT_1408053e3 = FUN_1400b9ad0("WGL_ARB_context_flush_control",puVar8,puVar7);
  DAT_1408053e5 = FUN_1400b9ad0("WGL_ARB_create_context",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_1408053e5 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2e66;
  }
  else {
LAB_1400c2e66:
    cVar2 = FUN_1400b8ba0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408053e5 = cVar2;
  DAT_140805428 = FUN_1400b9ad0("WGL_ARB_create_context_profile",puVar8,puVar7);
  DAT_14080542a = FUN_1400b9ad0("WGL_ARB_create_context_robustness",puVar8,puVar7);
  DAT_14080542c = FUN_1400b9ad0("WGL_ARB_extensions_string",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_14080542c == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2ed0;
  }
  else {
LAB_1400c2ed0:
    cVar2 = FUN_1400b8bd0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_14080542c = cVar2;
  DAT_14080542e = FUN_1400b9ad0("WGL_ARB_framebuffer_sRGB",puVar8,puVar7);
  DAT_14080542f = FUN_1400b9ad0("WGL_ARB_make_current_read",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_14080542f == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2f22;
  }
  else {
LAB_1400c2f22:
    cVar2 = FUN_1400b8c00();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_14080542f = cVar2;
  DAT_140805469 = FUN_1400b9ad0("WGL_ARB_multisample",puVar8,puVar7);
  DAT_14080546b = FUN_1400b9ad0("WGL_ARB_pbuffer",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_14080546b == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2f74;
  }
  else {
LAB_1400c2f74:
    cVar2 = FUN_1400b8c50();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_14080546b = cVar2;
  DAT_14080546d = FUN_1400b9ad0("WGL_ARB_pixel_format",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_14080546d == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c2fae;
  }
  else {
LAB_1400c2fae:
    cVar2 = FUN_1400b8d00();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_14080546d = cVar2;
  DAT_14080546f = FUN_1400b9ad0("WGL_ARB_pixel_format_float",puVar8,puVar7);
  DAT_1408054b9 = FUN_1400b9ad0("WGL_ARB_render_texture",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_1408054b9 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c3000;
  }
  else {
LAB_1400c3000:
    cVar2 = FUN_1400b8d70();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408054b9 = cVar2;
  DAT_1408054bb = FUN_1400b9ad0("WGL_ARB_robustness_application_isolation",puVar8,puVar7);
  DAT_1408054be = FUN_1400b9ad0("WGL_ARB_robustness_share_group_isolation",puVar8,puVar7);
  DAT_140805500 = FUN_1400b9ad0("WGL_ATI_pixel_format_float",puVar8,puVar7);
  DAT_140805502 = FUN_1400b9ad0("WGL_ATI_render_texture_rectangle",puVar8,puVar7);
  DAT_140805504 = FUN_1400b9ad0("WGL_EXT_create_context_es2_profile",puVar8,puVar7);
  DAT_140805506 = FUN_1400b9ad0("WGL_EXT_create_context_es_profile",puVar8,puVar7);
  DAT_140805507 = FUN_1400b9ad0("WGL_EXT_depth_float",puVar8,puVar7);
  DAT_140805542 = FUN_1400b9ad0("WGL_EXT_display_color_table",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140805542 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c30e2;
  }
  else {
LAB_1400c30e2:
    cVar2 = FUN_1400b8de0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140805542 = cVar2;
  DAT_140805544 = FUN_1400b9ad0("WGL_EXT_extensions_string",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140805544 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c311c;
  }
  else {
LAB_1400c311c:
    cVar2 = FUN_1400b8e70();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140805544 = cVar2;
  DAT_140805545 = FUN_1400b9ad0("WGL_EXT_framebuffer_sRGB",puVar8,puVar7);
  DAT_140805547 = FUN_1400b9ad0("WGL_EXT_make_current_read",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140805547 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c316e;
  }
  else {
LAB_1400c316e:
    cVar2 = FUN_1400b8ea0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140805547 = cVar2;
  DAT_140805592 = FUN_1400b9ad0("WGL_EXT_multisample",puVar8,puVar7);
  DAT_140805593 = FUN_1400b9ad0("WGL_EXT_pbuffer",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140805593 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c31c0;
  }
  else {
LAB_1400c31c0:
    cVar2 = FUN_1400b8ef0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140805593 = cVar2;
  DAT_140805595 = FUN_1400b9ad0("WGL_EXT_pixel_format",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140805595 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c31fa;
  }
  else {
LAB_1400c31fa:
    cVar2 = FUN_1400b8fa0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140805595 = cVar2;
  DAT_1408055d0 = FUN_1400b9ad0("WGL_EXT_pixel_format_packed_float",puVar8,puVar7);
  DAT_1408055d2 = FUN_1400b9ad0("WGL_EXT_swap_control",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_1408055d2 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c324c;
  }
  else {
LAB_1400c324c:
    cVar2 = FUN_1400b9010();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408055d2 = cVar2;
  DAT_1408055d4 = FUN_1400b9ad0("WGL_EXT_swap_control_tear",puVar8,puVar7);
  DAT_1408055d6 = FUN_1400b9ad0("WGL_I3D_digital_video_control",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_1408055d6 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c329e;
  }
  else {
LAB_1400c329e:
    cVar2 = FUN_1400b9060();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408055d6 = cVar2;
  DAT_140805618 = FUN_1400b9ad0("WGL_I3D_gamma",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140805618 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c32d8;
  }
  else {
LAB_1400c32d8:
    cVar2 = FUN_1400b90b0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140805618 = cVar2;
  DAT_14080561a = FUN_1400b9ad0("WGL_I3D_genlock",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_14080561a == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c3312;
  }
  else {
LAB_1400c3312:
    cVar2 = FUN_1400b9140();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_14080561a = cVar2;
  DAT_140800471 = FUN_1400b9ad0("WGL_I3D_image_buffer",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800471 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c334c;
  }
  else {
LAB_1400c334c:
    cVar2 = FUN_1400b92d0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800471 = cVar2;
  DAT_140800472 = FUN_1400b9ad0("WGL_I3D_swap_frame_lock",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800472 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c3386;
  }
  else {
LAB_1400c3386:
    cVar2 = FUN_1400b9360();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800472 = cVar2;
  DAT_140800475 = FUN_1400b9ad0("WGL_I3D_swap_frame_usage",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800475 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c33c0;
  }
  else {
LAB_1400c33c0:
    cVar2 = FUN_1400b93f0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800475 = cVar2;
  DAT_140800477 = FUN_1400b9ad0("WGL_NV_DX_interop",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800477 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c33fa;
  }
  else {
LAB_1400c33fa:
    cVar2 = FUN_1400b9480();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800477 = cVar2;
  DAT_1408004b8 = FUN_1400b9ad0("WGL_NV_DX_interop2",puVar8,puVar7);
  DAT_1408004ba = FUN_1400b9ad0("WGL_NV_copy_image",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_1408004ba == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c344c;
  }
  else {
LAB_1400c344c:
    cVar2 = FUN_1400b9590();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408004ba = cVar2;
  DAT_1408004bc = FUN_1400b9ad0("WGL_NV_delay_before_swap",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_1408004bc == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c3486;
  }
  else {
LAB_1400c3486:
    cVar2 = FUN_1400b95c0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_1408004bc = cVar2;
  DAT_1408004be = FUN_1400b9ad0("WGL_NV_float_buffer",puVar8,puVar7);
  DAT_140800500 = FUN_1400b9ad0("WGL_NV_gpu_affinity",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800500 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c34d8;
  }
  else {
LAB_1400c34d8:
    cVar2 = FUN_1400b95f0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800500 = cVar2;
  DAT_140800502 = FUN_1400b9ad0("WGL_NV_multisample_coverage",puVar8,puVar7);
  DAT_140800504 = FUN_1400b9ad0("WGL_NV_present_video",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800504 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c352a;
  }
  else {
LAB_1400c352a:
    cVar2 = FUN_1400b96a0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800504 = cVar2;
  DAT_140800506 = FUN_1400b9ad0("WGL_NV_render_depth_texture",puVar8,puVar7);
  DAT_140800551 = FUN_1400b9ad0("WGL_NV_render_texture_rectangle",puVar8,puVar7);
  DAT_140800552 = FUN_1400b9ad0("WGL_NV_swap_group",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800552 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c3594;
  }
  else {
LAB_1400c3594:
    cVar2 = FUN_1400b9710();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800552 = cVar2;
  DAT_140800554 = FUN_1400b9ad0("WGL_NV_vertex_array_range",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800554 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c35ce;
  }
  else {
LAB_1400c35ce:
    cVar2 = FUN_1400b97e0();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800554 = cVar2;
  DAT_140800556 = FUN_1400b9ad0("WGL_NV_video_capture",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800556 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (bVar1) goto LAB_1400c3608;
  }
  else {
LAB_1400c3608:
    cVar2 = FUN_1400b9830();
    cVar2 = cVar2 == '\0';
    cVar6 = DAT_1408012c7;
  }
  DAT_140800556 = cVar2;
  DAT_140800591 = FUN_1400b9ad0("WGL_NV_video_output",puVar8,puVar7);
  if ((cVar6 == '\0') && (DAT_140800591 == '\0')) {
    cVar2 = '\0';
    cVar6 = '\0';
    if (!bVar1) goto LAB_1400c3657;
  }
  cVar2 = FUN_1400b98e0();
  cVar2 = cVar2 == '\0';
  cVar6 = DAT_1408012c7;
LAB_1400c3657:
  DAT_140800591 = cVar2;
  DAT_140800593 = FUN_1400b9ad0("WGL_OML_sync_control",puVar8,puVar7);
  if (((cVar6 != '\0') || (DAT_140800593 != '\0')) || (cVar2 = '\0', bVar1)) {
    cVar2 = FUN_1400b99b0();
    cVar2 = cVar2 == '\0';
  }
  DAT_140800593 = cVar2;
  return 0;
}



/* 1400c36b0  FUN_1400c36b0  size=930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 930 bytes, 223 instrs, 32 branches; api: common_getenv<>, SearchPathW
   (KERNEL32.DLL), GetFullPathNameW (KERNEL32.DLL), CreateFileW (KERNEL32.DLL), CloseHandle
   (KERNEL32.DLL), LoadLibraryW (KERNEL32.DLL); text: "LIBOVR_DLL_DIR" "%lsLibOVRRT%hs_%d.dll";
   callers: 1, callees: 5 */

HMODULE FUN_1400c36b0(undefined8 param_1,undefined8 param_2,LPCWSTR param_3,ulonglong param_4,
                     undefined4 *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  ushort *puVar5;
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  int iVar46;
  DWORD DVar47;
  char *pcVar48;
  char *pcVar49;
  HANDLE hObject;
  HMODULE pHVar50;
  longlong lVar51;
  ulonglong uVar52;
  char *pcVar53;
  longlong lVar54;
  ulonglong uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auStackY_6d8 [32];
  ushort *local_690 [2];
  char acStack_67a [2];
  undefined1 local_678 [8];
  ulonglong auStack_670 [31];
  undefined1 local_575;
  ushort local_468 [8];
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [480];
  WCHAR local_258 [259];
  undefined2 local_52;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_6d8;
  FUN_1405f43a0(local_468,0,0x208);
  uVar55 = 0;
  *param_5 = 0xfffff447;
  if (param_4 != 0) {
    *param_3 = L'\0';
  }
  pcVar48 = (char *)common_getenv<>("LIBOVR_DLL_DIR");
  if (pcVar48 != (char *)0x0) {
    pcVar53 = local_678;
    lVar54 = 0x103;
    pcVar49 = pcVar48;
    do {
      cVar4 = *pcVar49;
      pcVar49 = pcVar49 + 1;
      *pcVar53 = cVar4;
      pcVar53 = pcVar53 + 1;
      if (cVar4 == '\0') {
        if (lVar54 != 0) goto LAB_1400c377a;
        break;
      }
      lVar54 = lVar54 + -1;
    } while (lVar54 != 0);
    *pcVar53 = '\0';
    do {
      cVar4 = *pcVar49;
      pcVar49 = pcVar49 + 1;
    } while (cVar4 != '\0');
LAB_1400c377a:
    if ((pcVar49 + (-2 - (longlong)pcVar48) < (char *)0x103) &&
       (pcVar49[(longlong)(acStack_67a + -(longlong)pcVar48)] != '\\')) {
      lVar54 = -1;
      do {
        lVar51 = lVar54;
        lVar54 = lVar51 + 1;
      } while (local_678[lVar51 + 1] != '\0');
      uVar1 = lVar51 + 2;
      if (uVar1 < 0x104) {
        *(undefined2 *)(local_678 + lVar51 + 1) = 0x5c;
        uVar52 = 0;
        if (0x1f < lVar51 + 3U) {
          do {
            uVar2 = *(ulonglong *)(local_678 + uVar52);
            uVar3 = *(ulonglong *)((longlong)auStack_670 + uVar52);
            auVar6._8_6_ = 0;
            auVar6._0_8_ = uVar2;
            auVar6[0xe] = (char)(uVar2 >> 0x38);
            auVar10._8_4_ = 0;
            auVar10._0_8_ = uVar2;
            auVar10[0xc] = (char)(uVar2 >> 0x30);
            auVar10._13_2_ = auVar6._13_2_;
            auVar14._8_4_ = 0;
            auVar14._0_8_ = uVar2;
            auVar14._12_3_ = auVar10._12_3_;
            auVar18._8_2_ = 0;
            auVar18._0_8_ = uVar2;
            auVar18[10] = (char)(uVar2 >> 0x28);
            auVar18._11_4_ = auVar14._11_4_;
            auVar22._8_2_ = 0;
            auVar22._0_8_ = uVar2;
            auVar22._10_5_ = auVar18._10_5_;
            auVar26[8] = (char)(uVar2 >> 0x20);
            auVar26._0_8_ = uVar2;
            auVar26._9_6_ = auVar22._9_6_;
            auVar34._7_8_ = 0;
            auVar34._0_7_ = auVar26._8_7_;
            auVar35._1_8_ = SUB158(auVar34 << 0x40,7);
            auVar35[0] = (char)(uVar2 >> 0x18);
            auVar35._9_6_ = 0;
            auVar36._1_10_ = SUB1510(auVar35 << 0x30,5);
            auVar36[0] = (char)(uVar2 >> 0x10);
            auVar36._11_4_ = 0;
            auVar30[2] = (char)(uVar2 >> 8);
            auVar30._0_2_ = (ushort)uVar2;
            auVar30._3_12_ = SUB1512(auVar36 << 0x20,3);
            auVar56._0_2_ = (ushort)uVar2 & 0xff;
            auVar56._2_13_ = auVar30._2_13_;
            auVar56[0xf] = 0;
            *(undefined1 (*) [16])(local_468 + uVar52) = auVar56;
            uVar2 = *(ulonglong *)((longlong)auStack_670 + uVar52 + 8);
            auVar7._8_6_ = 0;
            auVar7._0_8_ = uVar3;
            auVar7[0xe] = (char)(uVar3 >> 0x38);
            auVar11._8_4_ = 0;
            auVar11._0_8_ = uVar3;
            auVar11[0xc] = (char)(uVar3 >> 0x30);
            auVar11._13_2_ = auVar7._13_2_;
            auVar15._8_4_ = 0;
            auVar15._0_8_ = uVar3;
            auVar15._12_3_ = auVar11._12_3_;
            auVar19._8_2_ = 0;
            auVar19._0_8_ = uVar3;
            auVar19[10] = (char)(uVar3 >> 0x28);
            auVar19._11_4_ = auVar15._11_4_;
            auVar23._8_2_ = 0;
            auVar23._0_8_ = uVar3;
            auVar23._10_5_ = auVar19._10_5_;
            auVar27[8] = (char)(uVar3 >> 0x20);
            auVar27._0_8_ = uVar3;
            auVar27._9_6_ = auVar23._9_6_;
            auVar37._7_8_ = 0;
            auVar37._0_7_ = auVar27._8_7_;
            auVar38._1_8_ = SUB158(auVar37 << 0x40,7);
            auVar38[0] = (char)(uVar3 >> 0x18);
            auVar38._9_6_ = 0;
            auVar39._1_10_ = SUB1510(auVar38 << 0x30,5);
            auVar39[0] = (char)(uVar3 >> 0x10);
            auVar39._11_4_ = 0;
            auVar31[2] = (char)(uVar3 >> 8);
            auVar31._0_2_ = (ushort)uVar3;
            auVar31._3_12_ = SUB1512(auVar39 << 0x20,3);
            auVar58._0_2_ = (ushort)uVar3 & 0xff;
            auVar58._2_13_ = auVar31._2_13_;
            auVar58[0xf] = 0;
            *(undefined1 (*) [16])(auStack_458 + uVar52 * 2) = auVar58;
            uVar3 = *(ulonglong *)((longlong)auStack_670 + uVar52 + 0x10);
            auVar8._8_6_ = 0;
            auVar8._0_8_ = uVar2;
            auVar8[0xe] = (char)(uVar2 >> 0x38);
            auVar12._8_4_ = 0;
            auVar12._0_8_ = uVar2;
            auVar12[0xc] = (char)(uVar2 >> 0x30);
            auVar12._13_2_ = auVar8._13_2_;
            auVar16._8_4_ = 0;
            auVar16._0_8_ = uVar2;
            auVar16._12_3_ = auVar12._12_3_;
            auVar20._8_2_ = 0;
            auVar20._0_8_ = uVar2;
            auVar20[10] = (char)(uVar2 >> 0x28);
            auVar20._11_4_ = auVar16._11_4_;
            auVar24._8_2_ = 0;
            auVar24._0_8_ = uVar2;
            auVar24._10_5_ = auVar20._10_5_;
            auVar28[8] = (char)(uVar2 >> 0x20);
            auVar28._0_8_ = uVar2;
            auVar28._9_6_ = auVar24._9_6_;
            auVar40._7_8_ = 0;
            auVar40._0_7_ = auVar28._8_7_;
            auVar41._1_8_ = SUB158(auVar40 << 0x40,7);
            auVar41[0] = (char)(uVar2 >> 0x18);
            auVar41._9_6_ = 0;
            auVar42._1_10_ = SUB1510(auVar41 << 0x30,5);
            auVar42[0] = (char)(uVar2 >> 0x10);
            auVar42._11_4_ = 0;
            auVar32[2] = (char)(uVar2 >> 8);
            auVar32._0_2_ = (ushort)uVar2;
            auVar32._3_12_ = SUB1512(auVar42 << 0x20,3);
            auVar57._0_2_ = (ushort)uVar2 & 0xff;
            auVar57._2_13_ = auVar32._2_13_;
            auVar57[0xf] = 0;
            *(undefined1 (*) [16])(auStack_448 + uVar52 * 2) = auVar57;
            auVar9._8_6_ = 0;
            auVar9._0_8_ = uVar3;
            auVar9[0xe] = (char)(uVar3 >> 0x38);
            auVar13._8_4_ = 0;
            auVar13._0_8_ = uVar3;
            auVar13[0xc] = (char)(uVar3 >> 0x30);
            auVar13._13_2_ = auVar9._13_2_;
            auVar17._8_4_ = 0;
            auVar17._0_8_ = uVar3;
            auVar17._12_3_ = auVar13._12_3_;
            auVar21._8_2_ = 0;
            auVar21._0_8_ = uVar3;
            auVar21[10] = (char)(uVar3 >> 0x28);
            auVar21._11_4_ = auVar17._11_4_;
            auVar25._8_2_ = 0;
            auVar25._0_8_ = uVar3;
            auVar25._10_5_ = auVar21._10_5_;
            auVar29[8] = (char)(uVar3 >> 0x20);
            auVar29._0_8_ = uVar3;
            auVar29._9_6_ = auVar25._9_6_;
            auVar43._7_8_ = 0;
            auVar43._0_7_ = auVar29._8_7_;
            auVar44._1_8_ = SUB158(auVar43 << 0x40,7);
            auVar44[0] = (char)(uVar3 >> 0x18);
            auVar44._9_6_ = 0;
            auVar45._1_10_ = SUB1510(auVar44 << 0x30,5);
            auVar45[0] = (char)(uVar3 >> 0x10);
            auVar45._11_4_ = 0;
            auVar33[2] = (char)(uVar3 >> 8);
            auVar33._0_2_ = (ushort)uVar3;
            auVar33._3_12_ = SUB1512(auVar45 << 0x20,3);
            auVar59._0_2_ = (ushort)uVar3 & 0xff;
            auVar59._2_13_ = auVar33._2_13_;
            auVar59[0xf] = 0;
            *(undefined1 (*) [16])(auStack_438 + uVar52 * 2) = auVar59;
            uVar52 = uVar52 + 0x20;
          } while (uVar52 <= uVar1 - ((uint)(lVar51 + 3U) & 0x1f));
          if (uVar1 < uVar52) goto LAB_1400c3885;
        }
        do {
          local_468[uVar52] = (ushort)(byte)local_678[uVar52];
          uVar52 = uVar52 + 1;
        } while (uVar52 <= uVar1);
      }
      else {
        FUN_1405f3b80(local_678 + lVar51 + 1,&DAT_140648c08,0x103 - (lVar51 + 1));
        local_575 = 0;
      }
    }
  }
LAB_1400c3885:
  local_690[0] = local_468;
  local_690[1] = &DAT_14064851c;
  do {
    puVar5 = local_690[uVar55];
    iVar46 = FUN_1400c9ea0(param_3,param_4,L"%lsLibOVRRT%hs_%d.dll",puVar5);
    if (*puVar5 == 0) {
      FUN_1405f43a0(local_258,0,0x208);
      DVar47 = SearchPathW((LPCWSTR)0x0,param_3,(LPCWSTR)0x0,0x104,local_258,(LPWSTR *)0x0);
      if ((DVar47 != 0) && (DVar47 < param_4)) {
        local_52 = 0;
        FUN_1405f3b80(param_3,local_258,0x208);
        goto LAB_1400c393f;
      }
    }
    else {
LAB_1400c393f:
      if ((-1 < iVar46) && (iVar46 < (int)param_4)) {
        FUN_1405f43a0(local_678,0,0x208);
        *param_5 = 0;
        DVar47 = GetFullPathNameW(param_3,0x104,(LPWSTR)local_678,(LPWSTR *)0x0);
        if ((DVar47 - 1 < 0x103) &&
           (hObject = CreateFileW((LPCWSTR)local_678,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,1,
                                  (HANDLE)0x0), hObject != (HANDLE)0xffffffffffffffff)) {
          iVar46 = FUN_1400c9270(local_678,hObject);
          if (iVar46 == 0) {
            *param_5 = 0xfffff433;
            CloseHandle(hObject);
          }
          else {
            pHVar50 = LoadLibraryW((LPCWSTR)local_678);
            CloseHandle(hObject);
            if (pHVar50 != (HMODULE)0x0) {
              return pHVar50;
            }
            *param_5 = 0xfffff447;
          }
        }
        else {
          *param_5 = 0xfffff432;
        }
      }
    }
    uVar55 = uVar55 + 1;
    if (1 < uVar55) {
      return (HMODULE)0x0;
    }
  } while( true );
}



/* 1400c3a60  FUN_1400c3a60  size=22479 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 22479 bytes, 4972 instrs, 968 branches; api: GetProcAddress
   (KERNEL32.DLL); text: "ovr_Initialize never called" "Unable to load LibOVRRT DLL"
   "ovr_Initialize" "Unable to locate LibOVRRT symbol: " "ovr_Shutdown" "ovr_GetVersionString";
   callers: 1, callees: 5 */

undefined4 FUN_1400c3a60(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  HMODULE hModule;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 auStack_268 [32];
  undefined4 *local_248;
  undefined4 local_238 [4];
  undefined1 local_228 [528];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_268;
  local_238[0] = 0;
  if (DAT_1408068a0 != (HMODULE)0x0) {
    return 0;
  }
  local_248 = local_238;
  hModule = (HMODULE)FUN_1400c36b0(param_1,param_2,local_228,0x104);
  if (hModule == (HMODULE)0x0) {
    pcVar3 = s_ovr_Initialize_never_called_140759724;
    _DAT_140759720 = local_238[0];
    pcVar5 = "Unable to load LibOVRRT DLL";
    lVar4 = 0x1ff;
    DAT_1408068a0 = (HMODULE)0x0;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') {
        if (lVar4 != 0) {
          return local_238[0];
        }
        break;
      }
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    *pcVar3 = '\0';
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    return local_238[0];
  }
  DAT_1408068a0 = hModule;
  FUN_1405f43a0(&DAT_140806580,0,0x300);
  DAT_140806580 = GetProcAddress(hModule,"ovr_Initialize");
  if (DAT_140806580 == (FARPROC)0x0) {
    _DAT_140759720 = 0xfffff431;
    pcVar5 = "Unable to locate LibOVRRT symbol: ";
    pcVar3 = s_ovr_Initialize_never_called_140759724;
    lVar4 = 0x1ff;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') {
        if (lVar4 != 0) goto LAB_1400c3bbd;
        break;
      }
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    *pcVar3 = '\0';
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
LAB_1400c3bbd:
    lVar4 = -1;
    do {
      lVar2 = lVar4;
      lVar4 = lVar2 + 1;
    } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
    if (lVar2 + 0xfU < 0x200) {
      builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_Init",8);
      builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"iali",4);
      (s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd)[0] = 'z';
      (s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd)[1] = 'e';
      s_ovr_Initialize_never_called_140759724[lVar2 + 0xf] = '\0';
      FUN_1400c9230();
      return 0xfffff431;
    }
    lVar4 = 0x1ff - (lVar2 + 1);
    pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
    pcVar5 = "ovr_Initialize";
  }
  else {
    DAT_140806588 = GetProcAddress(DAT_1408068a0,"ovr_Shutdown");
    if (DAT_140806588 == (FARPROC)0x0) {
      _DAT_140759720 = 0xfffff431;
      pcVar5 = "Unable to locate LibOVRRT symbol: ";
      pcVar3 = s_ovr_Initialize_never_called_140759724;
      lVar4 = 0x1ff;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') {
          if (lVar4 != 0) goto LAB_1400c3cad;
          break;
        }
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      *pcVar3 = '\0';
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
LAB_1400c3cad:
      lVar4 = -1;
      do {
        lVar2 = lVar4;
        lVar4 = lVar2 + 1;
      } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
      if (lVar2 + 0xdU < 0x200) {
        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_Shut",8);
        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"down",4);
        s_ovr_Initialize_never_called_140759724[lVar2 + 0xd] = '\0';
        FUN_1400c9230();
        return 0xfffff431;
      }
      lVar4 = 0x1ff - (lVar2 + 1);
      pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
      pcVar5 = "ovr_Shutdown";
    }
    else {
      DAT_140806590 = GetProcAddress(DAT_1408068a0,"ovr_GetVersionString");
      if (DAT_140806590 == (FARPROC)0x0) {
        _DAT_140759720 = 0xfffff431;
        pcVar5 = "Unable to locate LibOVRRT symbol: ";
        pcVar3 = s_ovr_Initialize_never_called_140759724;
        lVar4 = 0x1ff;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          if (cVar1 == '\0') {
            if (lVar4 != 0) goto LAB_1400c3d8d;
            break;
          }
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
        *pcVar3 = '\0';
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
LAB_1400c3d8d:
        lVar4 = -1;
        do {
          lVar2 = lVar4;
          lVar4 = lVar2 + 1;
        } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
        if (lVar2 + 0x15U < 0x200) {
          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_",4);
          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,"GetV",4);
          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"ersi",4);
          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,"onSt",4);
          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11,"ring",4);
          s_ovr_Initialize_never_called_140759724[lVar2 + 0x15] = '\0';
          FUN_1400c9230();
          return 0xfffff431;
        }
        lVar4 = 0x1ff - (lVar2 + 1);
        pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
        pcVar5 = "ovr_GetVersionString";
      }
      else {
        DAT_140806598 = GetProcAddress(DAT_1408068a0,"ovr_GetLastErrorInfo");
        if (DAT_140806598 == (FARPROC)0x0) {
          _DAT_140759720 = 0xfffff431;
          pcVar5 = "Unable to locate LibOVRRT symbol: ";
          pcVar3 = s_ovr_Initialize_never_called_140759724;
          lVar4 = 0x1ff;
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            *pcVar3 = cVar1;
            pcVar3 = pcVar3 + 1;
            if (cVar1 == '\0') {
              if (lVar4 != 0) goto LAB_1400c3e6d;
              break;
            }
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          *pcVar3 = '\0';
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
LAB_1400c3e6d:
          lVar4 = -1;
          do {
            lVar2 = lVar4;
            lVar4 = lVar2 + 1;
          } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
          if (lVar2 + 0x15U < 0x200) {
            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_",4);
            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,"GetL",4);
            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"astE",4);
            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,"rror",4);
            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11,"Info",4);
            s_ovr_Initialize_never_called_140759724[lVar2 + 0x15] = '\0';
            FUN_1400c9230();
            return 0xfffff431;
          }
          lVar4 = 0x1ff - (lVar2 + 1);
          pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
          pcVar5 = "ovr_GetLastErrorInfo";
        }
        else {
          DAT_1408065a0 = GetProcAddress(DAT_1408068a0,"ovr_GetHmdDesc");
          if (DAT_1408065a0 == (FARPROC)0x0) {
            _DAT_140759720 = 0xfffff431;
            pcVar5 = "Unable to locate LibOVRRT symbol: ";
            pcVar3 = s_ovr_Initialize_never_called_140759724;
            lVar4 = 0x1ff;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              if (cVar1 == '\0') {
                if (lVar4 != 0) goto LAB_1400c3f4d;
                break;
              }
              lVar4 = lVar4 + -1;
            } while (lVar4 != 0);
            *pcVar3 = '\0';
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
LAB_1400c3f4d:
            lVar4 = -1;
            do {
              lVar2 = lVar4;
              lVar4 = lVar2 + 1;
            } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
            if (lVar2 + 0xfU < 0x200) {
              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_GetH",8);
              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"mdDe",4);
              (s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd)[0] = 's';
              (s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd)[1] = 'c';
              s_ovr_Initialize_never_called_140759724[lVar2 + 0xf] = '\0';
              FUN_1400c9230();
              return 0xfffff431;
            }
            lVar4 = 0x1ff - (lVar2 + 1);
            pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
            pcVar5 = "ovr_GetHmdDesc";
          }
          else {
            _DAT_1408065a8 = GetProcAddress(DAT_1408068a0,"ovr_GetTrackerCount");
            if (_DAT_1408065a8 == (FARPROC)0x0) {
              _DAT_140759720 = 0xfffff431;
              pcVar5 = "Unable to locate LibOVRRT symbol: ";
              pcVar3 = s_ovr_Initialize_never_called_140759724;
              lVar4 = 0x1ff;
              do {
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
                *pcVar3 = cVar1;
                pcVar3 = pcVar3 + 1;
                if (cVar1 == '\0') {
                  if (lVar4 != 0) goto LAB_1400c403d;
                  break;
                }
                lVar4 = lVar4 + -1;
              } while (lVar4 != 0);
              *pcVar3 = '\0';
              do {
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
LAB_1400c403d:
              lVar4 = -1;
              do {
                lVar2 = lVar4;
                lVar4 = lVar2 + 1;
              } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
              if (lVar2 + 0x14U < 0x200) {
                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_",4);
                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,"GetT",4);
                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"rack",4);
                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,"erCo",4);
                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11,"unt",4);
                FUN_1400c9230();
                return 0xfffff431;
              }
              lVar4 = 0x1ff - (lVar2 + 1);
              pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
              pcVar5 = "ovr_GetTrackerCount";
            }
            else {
              _DAT_1408065b0 = GetProcAddress(DAT_1408068a0,"ovr_GetTrackerDesc");
              if (_DAT_1408065b0 == (FARPROC)0x0) {
                _DAT_140759720 = 0xfffff431;
                pcVar5 = "Unable to locate LibOVRRT symbol: ";
                pcVar3 = s_ovr_Initialize_never_called_140759724;
                lVar4 = 0x1ff;
                do {
                  cVar1 = *pcVar5;
                  pcVar5 = pcVar5 + 1;
                  *pcVar3 = cVar1;
                  pcVar3 = pcVar3 + 1;
                  if (cVar1 == '\0') {
                    if (lVar4 != 0) goto LAB_1400c411d;
                    break;
                  }
                  lVar4 = lVar4 + -1;
                } while (lVar4 != 0);
                *pcVar3 = '\0';
                do {
                  cVar1 = *pcVar5;
                  pcVar5 = pcVar5 + 1;
                } while (cVar1 != '\0');
LAB_1400c411d:
                lVar4 = -1;
                do {
                  lVar2 = lVar4;
                  lVar4 = lVar2 + 1;
                } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                if (lVar2 + 0x13U < 0x200) {
                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_",4);
                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,"GetT",4);
                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"rack",4);
                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,"erDe",4);
                  (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11)[0] = 's';
                  (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11)[1] = 'c';
                  s_ovr_Initialize_never_called_140759724[lVar2 + 0x13] = '\0';
                  FUN_1400c9230();
                  return 0xfffff431;
                }
                lVar4 = 0x1ff - (lVar2 + 1);
                pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                pcVar5 = "ovr_GetTrackerDesc";
              }
              else {
                DAT_1408065b8 = GetProcAddress(DAT_1408068a0,"ovr_Create");
                if (DAT_1408065b8 == (FARPROC)0x0) {
                  _DAT_140759720 = 0xfffff431;
                  pcVar5 = "Unable to locate LibOVRRT symbol: ";
                  pcVar3 = s_ovr_Initialize_never_called_140759724;
                  lVar4 = 0x1ff;
                  do {
                    cVar1 = *pcVar5;
                    pcVar5 = pcVar5 + 1;
                    *pcVar3 = cVar1;
                    pcVar3 = pcVar3 + 1;
                    if (cVar1 == '\0') {
                      if (lVar4 != 0) goto LAB_1400c41fd;
                      break;
                    }
                    lVar4 = lVar4 + -1;
                  } while (lVar4 != 0);
                  *pcVar3 = '\0';
                  do {
                    cVar1 = *pcVar5;
                    pcVar5 = pcVar5 + 1;
                  } while (cVar1 != '\0');
LAB_1400c41fd:
                  lVar4 = -1;
                  do {
                    lVar2 = lVar4;
                    lVar4 = lVar2 + 1;
                  } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                  if (lVar2 + 0xbU < 0x200) {
                    builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_Crea",8
                                   );
                    (s_ovr_Initialize_never_called_140759724 + lVar2 + 9)[0] = 't';
                    (s_ovr_Initialize_never_called_140759724 + lVar2 + 9)[1] = 'e';
                    s_ovr_Initialize_never_called_140759724[lVar2 + 0xb] = '\0';
                    FUN_1400c9230();
                    return 0xfffff431;
                  }
                  lVar4 = 0x1ff - (lVar2 + 1);
                  pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                  pcVar5 = "ovr_Create";
                }
                else {
                  DAT_1408065c0 = GetProcAddress(DAT_1408068a0,"ovr_Destroy");
                  if (DAT_1408065c0 == (FARPROC)0x0) {
                    _DAT_140759720 = 0xfffff431;
                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                    pcVar3 = s_ovr_Initialize_never_called_140759724;
                    lVar4 = 0x1ff;
                    do {
                      cVar1 = *pcVar5;
                      pcVar5 = pcVar5 + 1;
                      *pcVar3 = cVar1;
                      pcVar3 = pcVar3 + 1;
                      if (cVar1 == '\0') {
                        if (lVar4 != 0) goto LAB_1400c42ed;
                        break;
                      }
                      lVar4 = lVar4 + -1;
                    } while (lVar4 != 0);
                    *pcVar3 = '\0';
                    do {
                      cVar1 = *pcVar5;
                      pcVar5 = pcVar5 + 1;
                    } while (cVar1 != '\0');
LAB_1400c42ed:
                    lVar4 = -1;
                    do {
                      lVar2 = lVar4;
                      lVar4 = lVar2 + 1;
                    } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                    if (lVar2 + 0xcU < 0x200) {
                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_Dest"
                                      ,8);
                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"roy",4);
                      FUN_1400c9230();
                      return 0xfffff431;
                    }
                    lVar4 = 0x1ff - (lVar2 + 1);
                    pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                    pcVar5 = "ovr_Destroy";
                  }
                  else {
                    DAT_1408065c8 = GetProcAddress(DAT_1408068a0,"ovr_GetSessionStatus");
                    if (DAT_1408065c8 == (FARPROC)0x0) {
                      _DAT_140759720 = 0xfffff431;
                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                      pcVar3 = s_ovr_Initialize_never_called_140759724;
                      lVar4 = 0x1ff;
                      do {
                        cVar1 = *pcVar5;
                        pcVar5 = pcVar5 + 1;
                        *pcVar3 = cVar1;
                        pcVar3 = pcVar3 + 1;
                        if (cVar1 == '\0') {
                          if (lVar4 != 0) goto LAB_1400c43cd;
                          break;
                        }
                        lVar4 = lVar4 + -1;
                      } while (lVar4 != 0);
                      *pcVar3 = '\0';
                      do {
                        cVar1 = *pcVar5;
                        pcVar5 = pcVar5 + 1;
                      } while (cVar1 != '\0');
LAB_1400c43cd:
                      lVar4 = -1;
                      do {
                        lVar2 = lVar4;
                        lVar4 = lVar2 + 1;
                      } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                      if (lVar2 + 0x15U < 0x200) {
                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_",4
                                       );
                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,"GetS",4
                                       );
                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"essi",4
                                       );
                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,"onSt"
                                        ,4);
                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11,
                                        "atus",4);
                        s_ovr_Initialize_never_called_140759724[lVar2 + 0x15] = '\0';
                        FUN_1400c9230();
                        return 0xfffff431;
                      }
                      lVar4 = 0x1ff - (lVar2 + 1);
                      pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                      pcVar5 = "ovr_GetSessionStatus";
                    }
                    else {
                      _DAT_1408065d0 = GetProcAddress(DAT_1408068a0,"ovr_IsExtensionSupported");
                      if (_DAT_1408065d0 == (FARPROC)0x0) {
                        _DAT_140759720 = 0xfffff431;
                        pcVar5 = "Unable to locate LibOVRRT symbol: ";
                        pcVar3 = s_ovr_Initialize_never_called_140759724;
                        lVar4 = 0x1ff;
                        do {
                          cVar1 = *pcVar5;
                          pcVar5 = pcVar5 + 1;
                          *pcVar3 = cVar1;
                          pcVar3 = pcVar3 + 1;
                          if (cVar1 == '\0') {
                            if (lVar4 != 0) goto LAB_1400c44ad;
                            break;
                          }
                          lVar4 = lVar4 + -1;
                        } while (lVar4 != 0);
                        *pcVar3 = '\0';
                        do {
                          cVar1 = *pcVar5;
                          pcVar5 = pcVar5 + 1;
                        } while (cVar1 != '\0');
LAB_1400c44ad:
                        lVar4 = -1;
                        do {
                          lVar2 = lVar4;
                          lVar4 = lVar2 + 1;
                        } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                        if (lVar2 + 0x19U < 0x200) {
                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,"ovr_"
                                          ,4);
                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,"IsEx"
                                          ,4);
                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,"tens"
                                          ,4);
                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,
                                          "ionS",4);
                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11,
                                          "upported",8);
                          s_ovr_Initialize_never_called_140759724[lVar2 + 0x19] = '\0';
                          FUN_1400c9230();
                          return 0xfffff431;
                        }
                        lVar4 = 0x1ff - (lVar2 + 1);
                        pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                        pcVar5 = "ovr_IsExtensionSupported";
                      }
                      else {
                        _DAT_1408065d8 = GetProcAddress(DAT_1408068a0,"ovr_EnableExtension");
                        if (_DAT_1408065d8 == (FARPROC)0x0) {
                          _DAT_140759720 = 0xfffff431;
                          pcVar5 = "Unable to locate LibOVRRT symbol: ";
                          pcVar3 = s_ovr_Initialize_never_called_140759724;
                          lVar4 = 0x1ff;
                          do {
                            cVar1 = *pcVar5;
                            pcVar5 = pcVar5 + 1;
                            *pcVar3 = cVar1;
                            pcVar3 = pcVar3 + 1;
                            if (cVar1 == '\0') {
                              if (lVar4 != 0) goto LAB_1400c459d;
                              break;
                            }
                            lVar4 = lVar4 + -1;
                          } while (lVar4 != 0);
                          *pcVar3 = '\0';
                          do {
                            cVar1 = *pcVar5;
                            pcVar5 = pcVar5 + 1;
                          } while (cVar1 != '\0');
LAB_1400c459d:
                          lVar4 = -1;
                          do {
                            lVar2 = lVar4;
                            lVar4 = lVar2 + 1;
                          } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                          if (lVar2 + 0x14U < 0x200) {
                            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,
                                            "ovr_",4);
                            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,
                                            "Enab",4);
                            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,
                                            "leEx",4);
                            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,
                                            "tens",4);
                            builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11,
                                            "ion",4);
                            FUN_1400c9230();
                            return 0xfffff431;
                          }
                          lVar4 = 0x1ff - (lVar2 + 1);
                          pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                          pcVar5 = "ovr_EnableExtension";
                        }
                        else {
                          _DAT_1408065e0 = GetProcAddress(DAT_1408068a0,"ovr_SetTrackingOriginType")
                          ;
                          if (_DAT_1408065e0 == (FARPROC)0x0) {
                            _DAT_140759720 = 0xfffff431;
                            pcVar5 = "Unable to locate LibOVRRT symbol: ";
                            pcVar3 = s_ovr_Initialize_never_called_140759724;
                            lVar4 = 0x1ff;
                            do {
                              cVar1 = *pcVar5;
                              pcVar5 = pcVar5 + 1;
                              *pcVar3 = cVar1;
                              pcVar3 = pcVar3 + 1;
                              if (cVar1 == '\0') {
                                if (lVar4 != 0) goto LAB_1400c467d;
                                break;
                              }
                              lVar4 = lVar4 + -1;
                            } while (lVar4 != 0);
                            *pcVar3 = '\0';
                            do {
                              cVar1 = *pcVar5;
                              pcVar5 = pcVar5 + 1;
                            } while (cVar1 != '\0');
LAB_1400c467d:
                            lVar4 = -1;
                            do {
                              lVar2 = lVar4;
                              lVar4 = lVar2 + 1;
                            } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                            if (lVar2 + 0x1aU < 0x200) {
                              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,
                                              "ovr_",4);
                              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,
                                              "SetT",4);
                              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,
                                              "rack",4);
                              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0xd,
                                              "ingO",4);
                              builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11
                                              ,"riginTyp",8);
                              (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[0] = 'e';
                              (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[1] = '\0';
                              FUN_1400c9230();
                              return 0xfffff431;
                            }
                            lVar4 = 0x1ff - (lVar2 + 1);
                            pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                            pcVar5 = "ovr_SetTrackingOriginType";
                          }
                          else {
                            _DAT_1408065e8 =
                                 GetProcAddress(DAT_1408068a0,"ovr_GetTrackingOriginType");
                            if (_DAT_1408065e8 == (FARPROC)0x0) {
                              _DAT_140759720 = 0xfffff431;
                              pcVar5 = "Unable to locate LibOVRRT symbol: ";
                              pcVar3 = s_ovr_Initialize_never_called_140759724;
                              lVar4 = 0x1ff;
                              do {
                                cVar1 = *pcVar5;
                                pcVar5 = pcVar5 + 1;
                                *pcVar3 = cVar1;
                                pcVar3 = pcVar3 + 1;
                                if (cVar1 == '\0') {
                                  if (lVar4 != 0) goto LAB_1400c476d;
                                  break;
                                }
                                lVar4 = lVar4 + -1;
                              } while (lVar4 != 0);
                              *pcVar3 = '\0';
                              do {
                                cVar1 = *pcVar5;
                                pcVar5 = pcVar5 + 1;
                              } while (cVar1 != '\0');
LAB_1400c476d:
                              lVar4 = -1;
                              do {
                                lVar2 = lVar4;
                                lVar4 = lVar2 + 1;
                              } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0');
                              if (lVar2 + 0x1aU < 0x200) {
                                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 1,
                                                "ovr_",4);
                                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 5,
                                                "GetT",4);
                                builtin_strncpy(s_ovr_Initialize_never_called_140759724 + lVar2 + 9,
                                                "rack",4);
                                builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                lVar2 + 0xd,"ingO",4);
                                builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                lVar2 + 0x11,"riginTyp",8);
                                (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[0] = 'e';
                                (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[1] = '\0';
                                FUN_1400c9230();
                                return 0xfffff431;
                              }
                              lVar4 = 0x1ff - (lVar2 + 1);
                              pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                              pcVar5 = "ovr_GetTrackingOriginType";
                            }
                            else {
                              DAT_1408065f0 =
                                   GetProcAddress(DAT_1408068a0,"ovr_RecenterTrackingOrigin");
                              if (DAT_1408065f0 == (FARPROC)0x0) {
                                _DAT_140759720 = 0xfffff431;
                                pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                pcVar3 = s_ovr_Initialize_never_called_140759724;
                                lVar4 = 0x1ff;
                                do {
                                  cVar1 = *pcVar5;
                                  pcVar5 = pcVar5 + 1;
                                  *pcVar3 = cVar1;
                                  pcVar3 = pcVar3 + 1;
                                  if (cVar1 == '\0') {
                                    if (lVar4 != 0) goto LAB_1400c485d;
                                    break;
                                  }
                                  lVar4 = lVar4 + -1;
                                } while (lVar4 != 0);
                                *pcVar3 = '\0';
                                do {
                                  cVar1 = *pcVar5;
                                  pcVar5 = pcVar5 + 1;
                                } while (cVar1 != '\0');
LAB_1400c485d:
                                lVar4 = -1;
                                do {
                                  lVar2 = lVar4;
                                  lVar4 = lVar2 + 1;
                                } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] != '\0')
                                ;
                                if (lVar2 + 0x1bU < 0x200) {
                                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Rece",4);
                                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"nter",4);
                                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Trac",4);
                                  builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"kingOrig",8);
                                  (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[0] = 'i';
                                  (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[1] = 'n';
                                  s_ovr_Initialize_never_called_140759724[lVar2 + 0x1b] = '\0';
                                  FUN_1400c9230();
                                  return 0xfffff431;
                                }
                                lVar4 = 0x1ff - (lVar2 + 1);
                                pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                                pcVar5 = "ovr_RecenterTrackingOrigin";
                              }
                              else {
                                _DAT_1408065f8 =
                                     GetProcAddress(DAT_1408068a0,"ovr_SpecifyTrackingOrigin");
                                if (_DAT_1408065f8 == (FARPROC)0x0) {
                                  _DAT_140759720 = 0xfffff431;
                                  pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                  pcVar3 = s_ovr_Initialize_never_called_140759724;
                                  lVar4 = 0x1ff;
                                  do {
                                    cVar1 = *pcVar5;
                                    pcVar5 = pcVar5 + 1;
                                    *pcVar3 = cVar1;
                                    pcVar3 = pcVar3 + 1;
                                    if (cVar1 == '\0') {
                                      if (lVar4 != 0) goto LAB_1400c494d;
                                      break;
                                    }
                                    lVar4 = lVar4 + -1;
                                  } while (lVar4 != 0);
                                  *pcVar3 = '\0';
                                  do {
                                    cVar1 = *pcVar5;
                                    pcVar5 = pcVar5 + 1;
                                  } while (cVar1 != '\0');
LAB_1400c494d:
                                  lVar4 = -1;
                                  do {
                                    lVar2 = lVar4;
                                    lVar4 = lVar2 + 1;
                                  } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] !=
                                           '\0');
                                  if (lVar2 + 0x1aU < 0x200) {
                                    builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                    lVar2 + 1,"ovr_",4);
                                    builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                    lVar2 + 5,"Spec",4);
                                    builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                    lVar2 + 9,"ifyT",4);
                                    builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                    lVar2 + 0xd,"rack",4);
                                    builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                    lVar2 + 0x11,"ingOrigi",8);
                                    (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[0] =
                                         'n';
                                    (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x19)[1] =
                                         '\0';
                                    FUN_1400c9230();
                                    return 0xfffff431;
                                  }
                                  lVar4 = 0x1ff - (lVar2 + 1);
                                  pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                                  pcVar5 = "ovr_SpecifyTrackingOrigin";
                                }
                                else {
                                  _DAT_140806600 =
                                       GetProcAddress(DAT_1408068a0,"ovr_ClearShouldRecenterFlag");
                                  if (_DAT_140806600 == (FARPROC)0x0) {
                                    _DAT_140759720 = 0xfffff431;
                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                    pcVar3 = s_ovr_Initialize_never_called_140759724;
                                    lVar4 = 0x1ff;
                                    do {
                                      cVar1 = *pcVar5;
                                      pcVar5 = pcVar5 + 1;
                                      *pcVar3 = cVar1;
                                      pcVar3 = pcVar3 + 1;
                                      if (cVar1 == '\0') {
                                        if (lVar4 != 0) goto LAB_1400c4a3d;
                                        break;
                                      }
                                      lVar4 = lVar4 + -1;
                                    } while (lVar4 != 0);
                                    *pcVar3 = '\0';
                                    do {
                                      cVar1 = *pcVar5;
                                      pcVar5 = pcVar5 + 1;
                                    } while (cVar1 != '\0');
LAB_1400c4a3d:
                                    lVar4 = -1;
                                    do {
                                      lVar2 = lVar4;
                                      lVar4 = lVar2 + 1;
                                    } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] !=
                                             '\0');
                                    if (lVar2 + 0x1cU < 0x200) {
                                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                      lVar2 + 1,"ovr_",4);
                                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                      lVar2 + 5,"Clea",4);
                                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                      lVar2 + 9,"rSho",4);
                                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                      lVar2 + 0xd,"uldR",4);
                                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                      lVar2 + 0x11,"ecenterF",8);
                                      builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                      lVar2 + 0x19,"lag",4);
                                      FUN_1400c9230();
                                      return 0xfffff431;
                                    }
                                    lVar4 = 0x1ff - (lVar2 + 1);
                                    pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                                    pcVar5 = "ovr_ClearShouldRecenterFlag";
                                  }
                                  else {
                                    DAT_140806608 =
                                         GetProcAddress(DAT_1408068a0,"ovr_GetTrackingState");
                                    if (DAT_140806608 == (FARPROC)0x0) {
                                      _DAT_140759720 = 0xfffff431;
                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                      pcVar3 = s_ovr_Initialize_never_called_140759724;
                                      lVar4 = 0x1ff;
                                      do {
                                        cVar1 = *pcVar5;
                                        pcVar5 = pcVar5 + 1;
                                        *pcVar3 = cVar1;
                                        pcVar3 = pcVar3 + 1;
                                        if (cVar1 == '\0') {
                                          if (lVar4 != 0) goto LAB_1400c4b1e;
                                          break;
                                        }
                                        lVar4 = lVar4 + -1;
                                      } while (lVar4 != 0);
                                      *pcVar3 = '\0';
                                      do {
                                        cVar1 = *pcVar5;
                                        pcVar5 = pcVar5 + 1;
                                      } while (cVar1 != '\0');
LAB_1400c4b1e:
                                      lVar4 = -1;
                                      do {
                                        lVar2 = lVar4;
                                        lVar4 = lVar2 + 1;
                                      } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1] !=
                                               '\0');
                                      if (lVar2 + 0x15U < 0x200) {
                                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                        lVar2 + 1,"ovr_",4);
                                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                        lVar2 + 5,"GetT",4);
                                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                        lVar2 + 9,"rack",4);
                                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                        lVar2 + 0xd,"ingS",4);
                                        builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                        lVar2 + 0x11,"tate",4);
                                        s_ovr_Initialize_never_called_140759724[lVar2 + 0x15] = '\0'
                                        ;
                                        FUN_1400c9230();
                                        return 0xfffff431;
                                      }
                                      lVar4 = 0x1ff - (lVar2 + 1);
                                      pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1;
                                      pcVar5 = "ovr_GetTrackingState";
                                    }
                                    else {
                                      _DAT_140806610 =
                                           GetProcAddress(DAT_1408068a0,"ovr_GetTrackerPose");
                                      if (_DAT_140806610 == (FARPROC)0x0) {
                                        _DAT_140759720 = 0xfffff431;
                                        pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                        pcVar3 = s_ovr_Initialize_never_called_140759724;
                                        lVar4 = 0x1ff;
                                        do {
                                          cVar1 = *pcVar5;
                                          pcVar5 = pcVar5 + 1;
                                          *pcVar3 = cVar1;
                                          pcVar3 = pcVar3 + 1;
                                          if (cVar1 == '\0') {
                                            if (lVar4 != 0) goto LAB_1400c4bfd;
                                            break;
                                          }
                                          lVar4 = lVar4 + -1;
                                        } while (lVar4 != 0);
                                        *pcVar3 = '\0';
                                        do {
                                          cVar1 = *pcVar5;
                                          pcVar5 = pcVar5 + 1;
                                        } while (cVar1 != '\0');
LAB_1400c4bfd:
                                        lVar4 = -1;
                                        do {
                                          lVar2 = lVar4;
                                          lVar4 = lVar2 + 1;
                                        } while (s_ovr_Initialize_never_called_140759724[lVar2 + 1]
                                                 != '\0');
                                        if (lVar2 + 0x13U < 0x200) {
                                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                          lVar2 + 1,"ovr_",4);
                                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                          lVar2 + 5,"GetT",4);
                                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                          lVar2 + 9,"rack",4);
                                          builtin_strncpy(s_ovr_Initialize_never_called_140759724 +
                                                          lVar2 + 0xd,"erPo",4);
                                          (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11)
                                          [0] = 's';
                                          (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11)
                                          [1] = 'e';
                                          s_ovr_Initialize_never_called_140759724[lVar2 + 0x13] =
                                               '\0';
                                          FUN_1400c9230();
                                          return 0xfffff431;
                                        }
                                        lVar4 = 0x1ff - (lVar2 + 1);
                                        pcVar3 = s_ovr_Initialize_never_called_140759724 + lVar2 + 1
                                        ;
                                        pcVar5 = "ovr_GetTrackerPose";
                                      }
                                      else {
                                        DAT_140806618 =
                                             GetProcAddress(DAT_1408068a0,"ovr_GetInputState");
                                        if (DAT_140806618 == (FARPROC)0x0) {
                                          _DAT_140759720 = 0xfffff431;
                                          pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                          pcVar3 = s_ovr_Initialize_never_called_140759724;
                                          lVar4 = 0x1ff;
                                          do {
                                            cVar1 = *pcVar5;
                                            pcVar5 = pcVar5 + 1;
                                            *pcVar3 = cVar1;
                                            pcVar3 = pcVar3 + 1;
                                            if (cVar1 == '\0') {
                                              if (lVar4 != 0) goto LAB_1400c4cdd;
                                              break;
                                            }
                                            lVar4 = lVar4 + -1;
                                          } while (lVar4 != 0);
                                          *pcVar3 = '\0';
                                          do {
                                            cVar1 = *pcVar5;
                                            pcVar5 = pcVar5 + 1;
                                          } while (cVar1 != '\0');
LAB_1400c4cdd:
                                          lVar4 = -1;
                                          do {
                                            lVar2 = lVar4;
                                            lVar4 = lVar2 + 1;
                                          } while (s_ovr_Initialize_never_called_140759724
                                                   [lVar2 + 1] != '\0');
                                          if (lVar2 + 0x12U < 0x200) {
                                            builtin_strncpy(s_ovr_Initialize_never_called_140759724
                                                            + lVar2 + 1,"ovr_",4);
                                            builtin_strncpy(s_ovr_Initialize_never_called_140759724
                                                            + lVar2 + 5,"GetI",4);
                                            builtin_strncpy(s_ovr_Initialize_never_called_140759724
                                                            + lVar2 + 9,"nput",4);
                                            builtin_strncpy(s_ovr_Initialize_never_called_140759724
                                                            + lVar2 + 0xd,"Stat",4);
                                            (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11)
                                            [0] = 'e';
                                            (s_ovr_Initialize_never_called_140759724 + lVar2 + 0x11)
                                            [1] = '\0';
                                            FUN_1400c9230();
                                            return 0xfffff431;
                                          }
                                          lVar4 = 0x1ff - (lVar2 + 1);
                                          pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                   lVar2 + 1;
                                          pcVar5 = "ovr_GetInputState";
                                        }
                                        else {
                                          _DAT_140806620 =
                                               GetProcAddress(DAT_1408068a0,
                                                              "ovr_GetConnectedControllerTypes");
                                          if (_DAT_140806620 == (FARPROC)0x0) {
                                            _DAT_140759720 = 0xfffff431;
                                            pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                            pcVar3 = s_ovr_Initialize_never_called_140759724;
                                            lVar4 = 0x1ff;
                                            do {
                                              cVar1 = *pcVar5;
                                              pcVar5 = pcVar5 + 1;
                                              *pcVar3 = cVar1;
                                              pcVar3 = pcVar3 + 1;
                                              if (cVar1 == '\0') {
                                                if (lVar4 != 0) goto LAB_1400c4dbd;
                                                break;
                                              }
                                              lVar4 = lVar4 + -1;
                                            } while (lVar4 != 0);
                                            *pcVar3 = '\0';
                                            do {
                                              cVar1 = *pcVar5;
                                              pcVar5 = pcVar5 + 1;
                                            } while (cVar1 != '\0');
LAB_1400c4dbd:
                                            lVar4 = -1;
                                            do {
                                              lVar2 = lVar4;
                                              lVar4 = lVar2 + 1;
                                            } while (s_ovr_Initialize_never_called_140759724
                                                     [lVar2 + 1] != '\0');
                                            if (lVar2 + 0x20U < 0x200) {
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetC",4);
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"onne",4);
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"cted",4);
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"Cont",4);
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"roll",4);
                                              builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"erTy",4);
                                              builtin_strncpy(&DAT_140759741 + lVar2,"pes",4);
                                              FUN_1400c9230();
                                              return 0xfffff431;
                                            }
                                            lVar4 = 0x1ff - (lVar2 + 1);
                                            pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                     lVar2 + 1;
                                            pcVar5 = "ovr_GetConnectedControllerTypes";
                                          }
                                          else {
                                            DAT_140806628 =
                                                 GetProcAddress(DAT_1408068a0,
                                                                "ovr_GetFovTextureSize");
                                            if (DAT_140806628 == (FARPROC)0x0) {
                                              _DAT_140759720 = 0xfffff431;
                                              pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                              pcVar3 = s_ovr_Initialize_never_called_140759724;
                                              lVar4 = 0x1ff;
                                              do {
                                                cVar1 = *pcVar5;
                                                pcVar5 = pcVar5 + 1;
                                                *pcVar3 = cVar1;
                                                pcVar3 = pcVar3 + 1;
                                                if (cVar1 == '\0') {
                                                  if (lVar4 != 0) goto LAB_1400c4e9d;
                                                  break;
                                                }
                                                lVar4 = lVar4 + -1;
                                              } while (lVar4 != 0);
                                              *pcVar3 = '\0';
                                              do {
                                                cVar1 = *pcVar5;
                                                pcVar5 = pcVar5 + 1;
                                              } while (cVar1 != '\0');
LAB_1400c4e9d:
                                              lVar4 = -1;
                                              do {
                                                lVar2 = lVar4;
                                                lVar4 = lVar2 + 1;
                                              } while (s_ovr_Initialize_never_called_140759724
                                                       [lVar2 + 1] != '\0');
                                              if (lVar2 + 0x16U < 0x200) {
                                                builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetF",4);
                                                builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ovTe",4);
                                                builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"xtur",4);
                                                builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"eSiz",4);
                                                (s_ovr_Initialize_never_called_140759724 +
                                                lVar2 + 0x15)[0] = 'e';
                                                (s_ovr_Initialize_never_called_140759724 +
                                                lVar2 + 0x15)[1] = '\0';
                                                FUN_1400c9230();
                                                return 0xfffff431;
                                              }
                                              lVar4 = 0x1ff - (lVar2 + 1);
                                              pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                       lVar2 + 1;
                                              pcVar5 = "ovr_GetFovTextureSize";
                                            }
                                            else {
                                              _DAT_140806630 =
                                                   GetProcAddress(DAT_1408068a0,"ovr_GetFovStencil")
                                              ;
                                              if (_DAT_140806630 == (FARPROC)0x0) {
                                                _DAT_140759720 = 0xfffff431;
                                                pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                pcVar3 = s_ovr_Initialize_never_called_140759724;
                                                lVar4 = 0x1ff;
                                                do {
                                                  cVar1 = *pcVar5;
                                                  pcVar5 = pcVar5 + 1;
                                                  *pcVar3 = cVar1;
                                                  pcVar3 = pcVar3 + 1;
                                                  if (cVar1 == '\0') {
                                                    if (lVar4 != 0) goto LAB_1400c4f7d;
                                                    break;
                                                  }
                                                  lVar4 = lVar4 + -1;
                                                } while (lVar4 != 0);
                                                *pcVar3 = '\0';
                                                do {
                                                  cVar1 = *pcVar5;
                                                  pcVar5 = pcVar5 + 1;
                                                } while (cVar1 != '\0');
LAB_1400c4f7d:
                                                lVar4 = -1;
                                                do {
                                                  lVar2 = lVar4;
                                                  lVar4 = lVar2 + 1;
                                                } while (s_ovr_Initialize_never_called_140759724
                                                         [lVar2 + 1] != '\0');
                                                if (lVar2 + 0x12U < 0x200) {
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetF",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ovSt",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"enci",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 'l';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                }
                                                lVar4 = 0x1ff - (lVar2 + 1);
                                                pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                         lVar2 + 1;
                                                pcVar5 = "ovr_GetFovStencil";
                                              }
                                              else {
                                                DAT_140806638 =
                                                     GetProcAddress(DAT_1408068a0,
                                                                    "ovr_WaitToBeginFrame");
                                                if (DAT_140806638 == (FARPROC)0x0) {
                                                  _DAT_140759720 = 0xfffff431;
                                                  pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c505d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c505d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x15U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Wait",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ToBe",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ginF",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"rame",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x15] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_WaitToBeginFrame";
                                                }
                                                else {
                                                  DAT_140806640 =
                                                       GetProcAddress(DAT_1408068a0,"ovr_BeginFrame"
                                                                     );
                                                  if (DAT_140806640 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c513d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c513d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0xfU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_Begi",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"nFra",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd)[0] = 'm';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd)[1] = 'e';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xf] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_BeginFrame";
                                                  }
                                                  else {
                                                    DAT_140806648 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_EndFrame"
                                                                       );
                                                    if (DAT_140806648 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c522d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c522d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xdU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_EndF",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"rame",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xd] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_EndFrame";
                                                  }
                                                  else {
                                                    _DAT_140806650 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_SubmitFrame2");
                                                    if (_DAT_140806650 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c530d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c530d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x11U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Subm",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"itFr",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ame2",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x11] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SubmitFrame2";
                                                  }
                                                  else {
                                                    DAT_140806658 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetRenderDesc2");
                                                    if (DAT_140806658 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c53ed;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c53ed:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x13U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetR",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ende",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rDes",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 'c';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = '2';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x13] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetRenderDesc2";
                                                  }
                                                  else {
                                                    DAT_140806660 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetPredictedDisplayTime");
                                                  if (DAT_140806660 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c54cd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c54cd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1cU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetP",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"redi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"cted",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"DisplayT",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"ime",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetPredictedDisplayTime";
                                                  }
                                                  else {
                                                    _DAT_140806668 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetTimeInSeconds");
                                                    if (_DAT_140806668 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c55ae;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c55ae:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x15U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"imeI",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"nSec",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"onds",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x15] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTimeInSeconds";
                                                  }
                                                  else {
                                                    _DAT_140806670 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_GetBool")
                                                    ;
                                                    if (_DAT_140806670 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c568d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c568d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xcU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_GetB",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ool",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetBool";
                                                  }
                                                  else {
                                                    _DAT_140806678 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_SetBool")
                                                    ;
                                                    if (_DAT_140806678 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c576d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c576d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xcU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_SetB",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ool",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetBool";
                                                  }
                                                  else {
                                                    _DAT_140806680 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_GetInt");
                                                    if (_DAT_140806680 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c584d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c584d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xbU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_GetI",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9)[0] = 'n';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9)[1] = 't';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xb] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetInt";
                                                  }
                                                  else {
                                                    _DAT_140806688 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_SetInt");
                                                    if (_DAT_140806688 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c593d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c593d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xbU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_SetI",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9)[0] = 'n';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9)[1] = 't';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xb] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetInt";
                                                  }
                                                  else {
                                                    _DAT_140806690 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_GetFloat"
                                                                       );
                                                    if (_DAT_140806690 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5a2d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5a2d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xdU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_GetF",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"loat",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xd] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetFloat";
                                                  }
                                                  else {
                                                    _DAT_140806698 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_SetFloat"
                                                                       );
                                                    if (_DAT_140806698 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5b0d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5b0d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xdU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_SetF",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"loat",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xd] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetFloat";
                                                  }
                                                  else {
                                                    _DAT_1408066a0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetFloatArray");
                                                    if (_DAT_1408066a0 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5bed;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5bed:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x12U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetF",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"loat",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Arra",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 'y';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetFloatArray";
                                                  }
                                                  else {
                                                    _DAT_1408066a8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_SetFloatArray");
                                                    if (_DAT_1408066a8 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5ccd;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5ccd:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x12U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"SetF",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"loat",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Arra",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 'y';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetFloatArray";
                                                  }
                                                  else {
                                                    _DAT_1408066b0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetString");
                                                    if (_DAT_1408066b0 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5dad;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5dad:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xeU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_GetS",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"trin",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd)[0] = 'g';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetString";
                                                  }
                                                  else {
                                                    _DAT_1408066b8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_SetString");
                                                    if (_DAT_1408066b8 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5e8e;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5e8e:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xeU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_SetS",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"trin",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd)[0] = 'g';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetString";
                                                  }
                                                  else {
                                                    _DAT_1408066c0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_TraceMessage");
                                                    if (_DAT_1408066c0 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c5f7d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c5f7d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x11U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Trac",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"eMes",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"sage",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x11] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_TraceMessage";
                                                  }
                                                  else {
                                                    _DAT_1408066c8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_IdentifyClient");
                                                    if (_DAT_1408066c8 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c605d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c605d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x13U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Iden",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"tify",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Clie",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 'n';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = 't';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x13] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_IdentifyClient";
                                                  }
                                                  else {
                                                    DAT_1408066d0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_CreateTextureSwapChainGL");
                                                  if (DAT_1408066d0 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c613d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c613d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teTe",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"xtur",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"eSwapCha",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"inGL",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateTextureSwapChainGL";
                                                  }
                                                  else {
                                                    DAT_1408066d8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_CreateMirrorTextureGL")
                                                    ;
                                                    if (DAT_1408066d8 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c622d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c622d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1aU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teMi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rror",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"TextureG",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'L';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateMirrorTextureGL";
                                                  }
                                                  else {
                                                    _DAT_1408066e0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_CreateMirrorTextureWithOptionsGL");
                                                  if (_DAT_1408066e0 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c631d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c631d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x25U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teMi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rror",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"Text",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ureW",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"ithO",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"ptio",4);
                                                  *(undefined4 *)((longlong)&DAT_140759745 + lVar2)
                                                       = 0x4c47736e;
                                                  (&DAT_140759749)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateMirrorTextureWithOptionsGL";
                                                  }
                                                  else {
                                                    DAT_1408066e8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTextureSwapChainBufferGL");
                                                  if (DAT_1408066e8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c640d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c640d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x20U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"reSw",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"apCh",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ainB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"uffe",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"rGL",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTextureSwapChainBufferGL";
                                                  }
                                                  else {
                                                    DAT_1408066f0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetMirrorTextureBufferGL");
                                                  if (DAT_1408066f0 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c64ed;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c64ed:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetM",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"irro",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rTex",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"tureBuff",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"erGL",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetMirrorTextureBufferGL";
                                                  }
                                                  else {
                                                    _DAT_1408066f8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTextureSwapChainLength");
                                                  if (_DAT_1408066f8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c65dd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c65dd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1eU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"reSw",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"apChainL",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"engt",4);
                                                  *(undefined2 *)(&DAT_140759741 + lVar2) = 0x68;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTextureSwapChainLength";
                                                  }
                                                  else {
                                                    DAT_140806700 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTextureSwapChainCurrentIndex");
                                                  if (DAT_140806700 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c66cd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c66cd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x24U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"reSw",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"apCh",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ainC",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"urre",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"ntIn",4);
                                                  *(undefined4 *)((longlong)&DAT_140759745 + lVar2)
                                                       = 0x786564;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTextureSwapChainCurrentIndex";
                                                  }
                                                  else {
                                                    _DAT_140806708 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTextureSwapChainDesc");
                                                  if (_DAT_140806708 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c67ad;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c67ad:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1cU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"reSw",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"apChainD",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"esc",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTextureSwapChainDesc";
                                                  }
                                                  else {
                                                    DAT_140806710 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_CommitTextureSwapChain"
                                                                       );
                                                    if (DAT_140806710 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c688e;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c688e:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1bU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Comm",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"itTe",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"xtur",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"eSwapCha",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'i';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = 'n';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x1b] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CommitTextureSwapChain";
                                                  }
                                                  else {
                                                    DAT_140806718 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_DestroyTextureSwapChain");
                                                  if (DAT_140806718 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c697d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c697d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1cU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Dest",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"royT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"reSwapCh",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"ain",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_DestroyTextureSwapChain";
                                                  }
                                                  else {
                                                    DAT_140806720 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_DestroyMirrorTexture");
                                                    if (DAT_140806720 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c6a5e;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c6a5e:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x19U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Dest",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"royM",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"irro",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"rTexture",8);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x19] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_DestroyMirrorTexture";
                                                  }
                                                  else {
                                                    _DAT_140806728 =
                                                         GetProcAddress(DAT_1408068a0,"ovr_Lookup");
                                                    if (_DAT_140806728 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c6b4d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c6b4d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0xbU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_Look",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9)[0] = 'u';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9)[1] = 'p';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0xb] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_Lookup";
                                                  }
                                                  else {
                                                    _DAT_140806730 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetTouchHapticsDesc");
                                                    if (_DAT_140806730 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c6c3d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c6c3d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x18U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ouch",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Hapt",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"icsDesc",8);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTouchHapticsDesc";
                                                  }
                                                  else {
                                                    _DAT_140806738 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_SetControllerVibration"
                                                                       );
                                                    if (_DAT_140806738 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c6d1d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c6d1d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1bU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"SetC",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ontr",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"olle",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"rVibrati",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'o';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = 'n';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x1b] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetControllerVibration";
                                                  }
                                                  else {
                                                    _DAT_140806740 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_SubmitControllerVibration");
                                                  if (_DAT_140806740 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c6e0d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c6e0d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1eU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Subm",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"itCo",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ntro",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"llerVibr",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"atio",4);
                                                  *(undefined2 *)(&DAT_140759741 + lVar2) = 0x6e;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SubmitControllerVibration";
                                                  }
                                                  else {
                                                    _DAT_140806748 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetControllerVibrationState");
                                                  if (_DAT_140806748 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c6efd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c6efd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x20U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetC",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ontr",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"olle",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"rVib",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"rati",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"onSt",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"ate",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetControllerVibrationState";
                                                  }
                                                  else {
                                                    _DAT_140806750 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_TestBoundary");
                                                    if (_DAT_140806750 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c6fdd;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c6fdd:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x11U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Test",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"Boun",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"dary",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x11] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_TestBoundary";
                                                  }
                                                  else {
                                                    _DAT_140806758 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_TestBoundaryPoint");
                                                    if (_DAT_140806758 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c70bd;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c70bd:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x16U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Test",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"Boun",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"dary",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"Poin",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[0] = 't';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_TestBoundaryPoint";
                                                  }
                                                  else {
                                                    _DAT_140806760 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_SetBoundaryLookAndFeel"
                                                                       );
                                                    if (_DAT_140806760 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c719d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c719d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1bU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"SetB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ound",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"aryL",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ookAndFe",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'e';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = 'l';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x1b] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetBoundaryLookAndFeel";
                                                  }
                                                  else {
                                                    _DAT_140806768 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_ResetBoundaryLookAndFeel");
                                                  if (_DAT_140806768 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c728d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c728d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Rese",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"tBou",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ndar",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"yLookAnd",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"Feel",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_ResetBoundaryLookAndFeel";
                                                  }
                                                  else {
                                                    _DAT_140806770 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetBoundaryGeometry");
                                                    if (_DAT_140806770 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c737d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c737d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x18U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ound",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"aryG",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"eometry",8);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetBoundaryGeometry";
                                                  }
                                                  else {
                                                    _DAT_140806778 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetBoundaryDimensions")
                                                    ;
                                                    if (_DAT_140806778 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c745d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c745d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1aU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ound",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"aryD",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"imension",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 's';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetBoundaryDimensions";
                                                  }
                                                  else {
                                                    _DAT_140806780 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetBoundaryVisible");
                                                    if (_DAT_140806780 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c754d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c754d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x17U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ound",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"aryV",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"isib",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[0] = 'l';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[1] = 'e';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x17] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetBoundaryVisible";
                                                  }
                                                  else {
                                                    _DAT_140806788 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_RequestBoundaryVisible"
                                                                       );
                                                    if (_DAT_140806788 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c763d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c763d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1bU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Requ",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"estB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ound",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"aryVisib",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'l';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = 'e';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x1b] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_RequestBoundaryVisible";
                                                  }
                                                  else {
                                                    _DAT_140806790 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetPerfStats");
                                                    if (_DAT_140806790 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c772d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c772d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x11U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetP",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"erfS",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"tats",4);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x11] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetPerfStats";
                                                  }
                                                  else {
                                                    _DAT_140806798 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_ResetPerfStats");
                                                    if (_DAT_140806798 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c780d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c780d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x13U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Rese",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"tPer",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"fSta",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 't';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = 's';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x13] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_ResetPerfStats";
                                                  }
                                                  else {
                                                    _DAT_1408067a0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetExternalCameras");
                                                    if (_DAT_1408067a0 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c78ed;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c78ed:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x17U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetE",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"xter",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"nalC",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"amer",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[0] = 'a';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[1] = 's';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x17] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetExternalCameras";
                                                  }
                                                  else {
                                                    _DAT_1408067a8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_SetExternalCameraProperties");
                                                  if (_DAT_1408067a8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c79dd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c79dd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x20U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"SetE",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"xter",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"nalC",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"amer",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"aPro",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"pert",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"ies",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetExternalCameraProperties";
                                                  }
                                                  else {
                                                    _DAT_1408067b0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_CreateTextureSwapChainDX");
                                                  if (_DAT_1408067b0 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c7abd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c7abd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teTe",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"xtur",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"eSwapCha",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"inDX",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateTextureSwapChainDX";
                                                  }
                                                  else {
                                                    _DAT_1408067b8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_CreateMirrorTextureDX")
                                                    ;
                                                    if (_DAT_1408067b8 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c7bad;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c7bad:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1aU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teMi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rror",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"TextureD",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'X';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateMirrorTextureDX";
                                                  }
                                                  else {
                                                    _DAT_1408067c0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_CreateMirrorTextureWithOptionsDX");
                                                  if (_DAT_1408067c0 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c7c9d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c7c9d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x25U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teMi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rror",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"Text",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ureW",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"ithO",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"ptio",4);
                                                  *(undefined4 *)((longlong)&DAT_140759745 + lVar2)
                                                       = 0x5844736e;
                                                  (&DAT_140759749)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateMirrorTextureWithOptionsDX";
                                                  }
                                                  else {
                                                    _DAT_1408067c8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTextureSwapChainBufferDX");
                                                  if (_DAT_1408067c8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c7d8d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c7d8d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x20U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"reSw",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"apCh",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ainB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"uffe",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"rDX",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTextureSwapChainBufferDX";
                                                  }
                                                  else {
                                                    _DAT_1408067d0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetMirrorTextureBufferDX");
                                                  if (_DAT_1408067d0 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c7e6d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c7e6d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetM",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"irro",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rTex",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"tureBuff",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"erDX",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetMirrorTextureBufferDX";
                                                  }
                                                  else {
                                                    _DAT_1408067d8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetAudioDeviceOutWaveId");
                                                  if (_DAT_1408067d8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c7f5d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c7f5d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1cU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetA",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"udio",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Devi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ceOutWav",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"eId",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetAudioDeviceOutWaveId";
                                                  }
                                                  else {
                                                    _DAT_1408067e0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetAudioDeviceInWaveId"
                                                                       );
                                                    if (_DAT_1408067e0 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c803e;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c803e:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1bU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetA",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"udio",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Devi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ceInWave",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'I';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = 'd';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x1b] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetAudioDeviceInWaveId";
                                                  }
                                                  else {
                                                    _DAT_1408067e8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetAudioDeviceOutGuidStr");
                                                  if (_DAT_1408067e8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c812d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c812d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetA",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"udio",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Devi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ceOutGui",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"dStr",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetAudioDeviceOutGuidStr";
                                                  }
                                                  else {
                                                    _DAT_1408067f0 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetAudioDeviceOutGuid")
                                                    ;
                                                    if (_DAT_1408067f0 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c821d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c821d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1aU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetA",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"udio",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Devi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ceOutGui",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'd';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetAudioDeviceOutGuid";
                                                  }
                                                  else {
                                                    _DAT_1408067f8 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetAudioDeviceInGuidStr");
                                                  if (_DAT_1408067f8 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c830d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c830d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1cU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetA",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"udio",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Devi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ceInGuid",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"Str",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetAudioDeviceInGuidStr";
                                                  }
                                                  else {
                                                    _DAT_140806800 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetAudioDeviceInGuid");
                                                    if (_DAT_140806800 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c83ee;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c83ee:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x19U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetA",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"udio",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"Devi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ceInGuid",8);
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x19] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetAudioDeviceInGuid";
                                                  }
                                                  else {
                                                    _DAT_140806808 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetInstanceExtensionsVk");
                                                  if (_DAT_140806808 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c84dd;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c84dd:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1cU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetI",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"nsta",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"nceE",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"xtension",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"sVk",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetInstanceExtensionsVk";
                                                  }
                                                  else {
                                                    _DAT_140806810 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetDeviceExtensionsVk")
                                                    ;
                                                    if (_DAT_140806810 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c85be;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c85be:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x1aU < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetD",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"evic",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"eExt",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ensionsV",8);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[0] = 'k';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetDeviceExtensionsVk";
                                                  }
                                                  else {
                                                    _DAT_140806818 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetSessionPhysicalDeviceVk");
                                                  if (_DAT_140806818 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c86ad;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c86ad:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1fU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetS",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"essi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"onPh",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"ysicalDe",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"vice",4);
                                                  *(undefined2 *)(&DAT_140759741 + lVar2) = 0x6b56;
                                                  (&DAT_140759743)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetSessionPhysicalDeviceVk";
                                                  }
                                                  else {
                                                    _DAT_140806820 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_SetSynchronizationQueueVk");
                                                  if (_DAT_140806820 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c87ad;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c87ad:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1eU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"SetS",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ynch",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"roni",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"zationQu",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"eueV",4);
                                                  *(undefined2 *)(&DAT_140759741 + lVar2) = 0x6b;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_SetSynchronizationQueueVk";
                                                  }
                                                  else {
                                                    _DAT_140806828 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_CreateTextureSwapChainVk");
                                                  if (_DAT_140806828 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c889d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c889d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teTe",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"xtur",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"eSwapCha",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"inVk",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateTextureSwapChainVk";
                                                  }
                                                  else {
                                                    _DAT_140806830 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTextureSwapChainBufferVk");
                                                  if (_DAT_140806830 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c898d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c898d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x20U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"extu",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"reSw",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"apCh",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ainB",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"uffe",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"rVk",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTextureSwapChainBufferVk";
                                                  }
                                                  else {
                                                    _DAT_140806838 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_CreateMirrorTextureWithOptionsVk");
                                                  if (_DAT_140806838 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c8a6d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c8a6d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x25U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Crea",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"teMi",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rror",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"Text",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"ureW",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"ithO",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"ptio",4);
                                                  *(undefined4 *)((longlong)&DAT_140759745 + lVar2)
                                                       = 0x6b56736e;
                                                  (&DAT_140759749)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_CreateMirrorTextureWithOptionsVk";
                                                  }
                                                  else {
                                                    _DAT_140806840 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetMirrorTextureBufferVk");
                                                  if (_DAT_140806840 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c8b5d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c8b5d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x1dU < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetM",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"irro",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"rTex",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"tureBuff",8);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"erVk",4);
                                                  (&DAT_140759741)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetMirrorTextureBufferVk";
                                                  }
                                                  else {
                                                    _DAT_140806848 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                                                                                                
                                                  "ovr_GetTrackingStateWithSensorData");
                                                  if (_DAT_140806848 == (FARPROC)0x0) {
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c8c4d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c8c4d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x23U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetT",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"rack",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ingS",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"tate",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15,"With",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x19,"Sens",4);
                                                  builtin_strncpy(&DAT_140759741 + lVar2,"orDa",4);
                                                  *(undefined2 *)((longlong)&DAT_140759745 + lVar2)
                                                       = 0x6174;
                                                  (&DAT_140759747)[lVar2] = 0;
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetTrackingStateWithSensorData";
                                                  }
                                                  else {
                                                    _DAT_140806850 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetDevicePoses");
                                                    if (_DAT_140806850 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c8d3d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c8d3d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x13U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetD",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"evic",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"ePos",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[0] = 'e';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11)[1] = 's';
                                                  s_ovr_Initialize_never_called_140759724
                                                  [lVar2 + 0x13] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetDevicePoses";
                                                  }
                                                  else {
                                                    _DAT_140806858 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_InitDesktopWindow");
                                                    if (_DAT_140806858 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c8e1d;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c8e1d:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x16U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Init",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"Desk",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"topW",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"indo",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[0] = 'w';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_InitDesktopWindow";
                                                  }
                                                  else {
                                                    _DAT_140806860 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_ShowDesktopWindow");
                                                    if (_DAT_140806860 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c8efd;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c8efd:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x16U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Show",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"Desk",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"topW",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"indo",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[0] = 'w';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_ShowDesktopWindow";
                                                  }
                                                  else {
                                                    _DAT_140806868 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_HideDesktopWindow");
                                                    if (_DAT_140806868 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c8fdd;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c8fdd:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x16U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Hide",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"Desk",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"topW",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"indo",4);
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[0] = 'w';
                                                  (s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x15)[1] = '\0';
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_HideDesktopWindow";
                                                  }
                                                  else {
                                                    _DAT_140806870 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_GetHybridInputFocus");
                                                    if (_DAT_140806870 == (FARPROC)0x0) {
                                                      _DAT_140759720 = 0xfffff431;
                                                      pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                      pcVar3 = 
                                                  s_ovr_Initialize_never_called_140759724;
                                                  lVar4 = 0x1ff;
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                    *pcVar3 = cVar1;
                                                    pcVar3 = pcVar3 + 1;
                                                    if (cVar1 == '\0') {
                                                      if (lVar4 != 0) goto LAB_1400c90bd;
                                                      break;
                                                    }
                                                    lVar4 = lVar4 + -1;
                                                  } while (lVar4 != 0);
                                                  *pcVar3 = '\0';
                                                  do {
                                                    cVar1 = *pcVar5;
                                                    pcVar5 = pcVar5 + 1;
                                                  } while (cVar1 != '\0');
LAB_1400c90bd:
                                                  lVar4 = -1;
                                                  do {
                                                    lVar2 = lVar4;
                                                    lVar4 = lVar2 + 1;
                                                  } while (s_ovr_Initialize_never_called_140759724
                                                           [lVar2 + 1] != '\0');
                                                  if (lVar2 + 0x18U < 0x200) {
                                                    builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"GetH",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"ybri",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"dInp",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"utFocus",8);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_GetHybridInputFocus";
                                                  }
                                                  else {
                                                    _DAT_140806878 =
                                                         GetProcAddress(DAT_1408068a0,
                                                                        "ovr_ShowAvatarHands");
                                                    if (_DAT_140806878 != (FARPROC)0x0) {
                                                      return local_238[0];
                                                    }
                                                    _DAT_140759720 = 0xfffff431;
                                                    pcVar5 = "Unable to locate LibOVRRT symbol: ";
                                                    pcVar3 = s_ovr_Initialize_never_called_140759724
                                                    ;
                                                    lVar4 = 0x1ff;
                                                    _DAT_140806878 = (FARPROC)0x0;
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                      *pcVar3 = cVar1;
                                                      pcVar3 = pcVar3 + 1;
                                                      if (cVar1 == '\0') {
                                                        if (lVar4 != 0) goto LAB_1400c919d;
                                                        break;
                                                      }
                                                      lVar4 = lVar4 + -1;
                                                    } while (lVar4 != 0);
                                                    *pcVar3 = '\0';
                                                    do {
                                                      cVar1 = *pcVar5;
                                                      pcVar5 = pcVar5 + 1;
                                                    } while (cVar1 != '\0');
LAB_1400c919d:
                                                    lVar4 = -1;
                                                    do {
                                                      lVar2 = lVar4;
                                                      lVar4 = lVar2 + 1;
                                                    } while (s_ovr_Initialize_never_called_140759724
                                                             [lVar2 + 1] != '\0');
                                                    if (lVar2 + 0x14U < 0x200) {
                                                      builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 1,"ovr_",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 5,"Show",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 9,"Avat",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0xd,"arHa",4);
                                                  builtin_strncpy(
                                                  s_ovr_Initialize_never_called_140759724 +
                                                  lVar2 + 0x11,"nds",4);
                                                  FUN_1400c9230();
                                                  return 0xfffff431;
                                                  }
                                                  lVar4 = 0x1ff - (lVar2 + 1);
                                                  pcVar3 = s_ovr_Initialize_never_called_140759724 +
                                                           lVar2 + 1;
                                                  pcVar5 = "ovr_ShowAvatarHands";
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
  FUN_1405f3b80(pcVar3,pcVar5,lVar4);
  DAT_140759923 = 0;
  FUN_1400c9230();
  return 0xfffff431;
}



/* 1400c9230  FUN_1400c9230  size=58 */

/* [analysis] win32-platform; 58 bytes, 12 instrs, 1 branches; api: FreeLibrary (KERNEL32.DLL);
   callers: 97, callees: 1 */

void FUN_1400c9230(void)

{
  FUN_1405f43a0(&DAT_140806580,0,0x300);
  if (DAT_1408068a0 != (HMODULE)0x0) {
    FreeLibrary(DAT_1408068a0);
  }
  DAT_1408068a0 = (HMODULE)0x0;
  return;
}



/* 1400c9270  FUN_1400c9270  size=921 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 921 bytes, 197 instrs, 28 branches; api: LoadLibraryW (KERNEL32.DLL),
   GetProcAddress (KERNEL32.DLL); text: "wintrust" "crypt32" "CertGetNameStringW" "WinVerifyTrust"
   "WTHelperProvDataFromStateData" "WTHelperGetProvSignerFromChain"; callers: 1, callees: 2 */

undefined4 FUN_1400c9270(longlong param_1,longlong param_2)

{
  short sVar1;
  short sVar2;
  FARPROC pFVar3;
  HMODULE hModule;
  HMODULE hModule_00;
  INT_PTR IVar4;
  short *psVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined1 auStack_748 [32];
  short *local_728;
  undefined4 local_720;
  undefined8 local_718;
  longlong local_710;
  longlong local_708;
  undefined8 local_700;
  undefined4 local_6f8 [6];
  undefined8 local_6e0;
  undefined4 local_6d8;
  undefined8 *local_6d0;
  undefined4 local_6c8;
  longlong local_6c0;
  undefined8 local_6b0;
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  short local_688 [400];
  short local_368 [400];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_748;
  local_698 = 0xaac56b;
  local_694 = 0x11d0cd44;
  local_690 = 0xc000c28c;
  local_68c = 0xee95c24f;
  uVar9 = 0;
  hModule = LoadLibraryW(L"wintrust");
  hModule_00 = LoadLibraryW(L"crypt32");
  if ((hModule != (HMODULE)0x0) && (hModule_00 != (HMODULE)0x0)) {
    DAT_140806880 = GetProcAddress(hModule_00,"CertGetNameStringW");
    DAT_140806888 = GetProcAddress(hModule,"WinVerifyTrust");
    DAT_140806890 = GetProcAddress(hModule,"WTHelperProvDataFromStateData");
    DAT_140806898 = GetProcAddress(hModule,"WTHelperGetProvSignerFromChain");
    pFVar3 = DAT_140806888;
    if (((DAT_140806880 != (FARPROC)0x0) &&
        (((DAT_140806888 != (FARPROC)0x0 && (DAT_140806890 != (FARPROC)0x0)) &&
         (DAT_140806898 != (FARPROC)0x0)))) && ((param_2 != -1 && (param_1 != 0)))) {
      local_718 = 0x20;
      local_700 = 0;
      local_710 = param_1;
      local_708 = param_2;
      FUN_1405f43a0(local_6f8,0,0x58);
      local_6d0 = &local_718;
      local_6f8[0] = 0x58;
      local_6d8 = 1;
      local_6e0 = 2;
      local_6b0 = 0x10;
      local_6c8 = 1;
      local_6c0 = 0;
      IVar4 = (*pFVar3)(0xffffffffffffffff,&local_698,local_6f8);
      if (((int)IVar4 == 0) &&
         (((local_6c0 - 1U < 0xfffffffffffffffe && (IVar4 = (*DAT_140806890)(), IVar4 != 0)) &&
          (*(int *)(IVar4 + 0x78) == 1)))) {
        IVar4 = (*DAT_140806898)(IVar4,0,0,0);
        ppuVar10 = &PTR_PTR_140759958;
        do {
          plVar7 = (longlong *)*ppuVar10;
          if (((IVar4 != 0) && (*(longlong *)(IVar4 + 0x10) != 0)) && (*(int *)(IVar4 + 0xc) == 3))
          {
            lVar8 = 0;
            while( true ) {
              lVar6 = *(longlong *)(IVar4 + 0x10) + lVar8;
              FUN_1405f43a0(local_688,0,800);
              FUN_1405f43a0(local_368,0,800);
              if (((*(int *)(lVar6 + 0x18) != 0) && (*(int *)(lVar6 + 0x14) == 0)) ||
                 (*(int *)(lVar6 + 0x1c) != 0)) break;
              local_728 = local_688;
              local_720 = 400;
              (*DAT_140806880)(*(undefined8 *)(lVar6 + 8),3,0,"2.5.4.3");
              local_728 = local_368;
              local_720 = 400;
              (*DAT_140806880)(*(undefined8 *)(lVar6 + 8),3,1);
              psVar5 = local_688;
              lVar6 = plVar7[1] - (longlong)psVar5;
              do {
                sVar1 = *psVar5;
                sVar2 = *(short *)((longlong)psVar5 + lVar6);
                if (sVar1 != sVar2) break;
                psVar5 = psVar5 + 1;
              } while (sVar2 != 0);
              if (sVar1 != sVar2) break;
              psVar5 = local_368;
              lVar6 = *plVar7 - (longlong)psVar5;
              do {
                sVar1 = *psVar5;
                sVar2 = *(short *)((longlong)psVar5 + lVar6);
                if (sVar1 != sVar2) break;
                psVar5 = psVar5 + 1;
              } while (sVar2 != 0);
              if (sVar1 != sVar2) break;
              lVar8 = lVar8 + 0x58;
              plVar7 = plVar7 + 2;
              if (0x107 < lVar8) {
                uVar9 = 1;
                goto LAB_1400c95b9;
              }
            }
          }
          ppuVar10 = ppuVar10 + 1;
        } while ((longlong)ppuVar10 < 0x140759960);
      }
LAB_1400c95b9:
      local_6c8 = 2;
      (*DAT_140806888)(0xffffffffffffffff,&local_698,local_6f8);
      return uVar9;
    }
  }
  return 0;
}



/* 1400c9610  FUN_1400c9610  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9610(void)

{
  undefined8 uVar1;
  
  if (DAT_140806640 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9622. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140806640)();
  return uVar1;
}



/* 1400c9630  FUN_1400c9630  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9630(void)

{
  undefined8 uVar1;
  
  if (DAT_140806710 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9642. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140806710)();
  return uVar1;
}



/* 1400c9650  FUN_1400c9650  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9650(void)

{
  undefined8 uVar1;
  
  if (DAT_1408065b8 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9662. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1408065b8)();
  return uVar1;
}



/* 1400c9670  FUN_1400c9670  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9670(void)

{
  undefined8 uVar1;
  
  if (DAT_1408066d8 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1408066d8)();
  return uVar1;
}



/* 1400c9690  FUN_1400c9690  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9690(void)

{
  undefined8 uVar1;
  
  if (DAT_1408066d0 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c96a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1408066d0)();
  return uVar1;
}



/* 1400c96b0  FUN_1400c96b0  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_1400c96b0(void)

{
  if (DAT_1408065c0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c96bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1408065c0)();
  return;
}



/* 1400c96c0  FUN_1400c96c0  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_1400c96c0(void)

{
  if (DAT_140806720 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c96cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140806720)();
  return;
}



/* 1400c96d0  FUN_1400c96d0  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 2 branches; callers: 5, callees: 0 */

void FUN_1400c96d0(void)

{
  if (DAT_140806718 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c96dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140806718)();
  return;
}



/* 1400c96e0  FUN_1400c96e0  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c96e0(void)

{
  undefined8 uVar1;
  
  if (DAT_140806648 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c96f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140806648)();
  return uVar1;
}



/* 1400c9700  FUN_1400c9700  size=42 */

/* [analysis] engine; 42 bytes, 12 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_1400c9700(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_140806628 == (code *)0x0) {
    return;
  }
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  (*DAT_140806628)(local_18,param_2,&local_18);
  return;
}



/* 1400c9730  FUN_1400c9730  size=293 */

/* [analysis] engine; 293 bytes, 71 instrs, 3 branches; callers: 1, callees: 1 */

undefined8 * FUN_1400c9730(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 local_118 [34];
  
  if (DAT_1408065a0 == (code *)0x0) {
    FUN_1405f43a0(local_118,0,0x108);
    local_118[0]._0_4_ = 0;
    lVar9 = 2;
    puVar7 = local_118;
    puVar8 = param_1;
    do {
      puVar1 = puVar8 + 0x10;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      puVar2 = puVar7 + 0x10;
      *puVar8 = *puVar7;
      puVar8[1] = uVar3;
      uVar3 = puVar7[4];
      uVar6 = puVar7[5];
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      uVar4 = puVar7[6];
      uVar5 = puVar7[7];
      puVar8[4] = uVar3;
      puVar8[5] = uVar6;
      uVar3 = puVar7[8];
      uVar6 = puVar7[9];
      puVar8[6] = uVar4;
      puVar8[7] = uVar5;
      uVar4 = puVar7[10];
      uVar5 = puVar7[0xb];
      puVar8[8] = uVar3;
      puVar8[9] = uVar6;
      uVar3 = puVar7[0xc];
      uVar6 = puVar7[0xd];
      puVar8[10] = uVar4;
      puVar8[0xb] = uVar5;
      uVar4 = puVar7[0xe];
      uVar5 = puVar7[0xf];
      puVar8[0xc] = uVar3;
      puVar8[0xd] = uVar6;
      puVar8[0xe] = uVar4;
      puVar8[0xf] = uVar5;
      lVar9 = lVar9 + -1;
      puVar7 = puVar2;
      puVar8 = puVar1;
    } while (lVar9 != 0);
    *puVar1 = *puVar2;
    return param_1;
  }
  puVar7 = (undefined8 *)(*DAT_1408065a0)(local_118);
  lVar9 = 2;
  puVar8 = param_1;
  do {
    puVar1 = puVar8 + 0x10;
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    puVar2 = puVar7 + 0x10;
    *puVar8 = *puVar7;
    puVar8[1] = uVar3;
    uVar3 = puVar7[4];
    uVar6 = puVar7[5];
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    uVar4 = puVar7[6];
    uVar5 = puVar7[7];
    puVar8[4] = uVar3;
    puVar8[5] = uVar6;
    uVar3 = puVar7[8];
    uVar6 = puVar7[9];
    puVar8[6] = uVar4;
    puVar8[7] = uVar5;
    uVar4 = puVar7[10];
    uVar5 = puVar7[0xb];
    puVar8[8] = uVar3;
    puVar8[9] = uVar6;
    uVar3 = puVar7[0xc];
    uVar6 = puVar7[0xd];
    puVar8[10] = uVar4;
    puVar8[0xb] = uVar5;
    uVar4 = puVar7[0xe];
    uVar5 = puVar7[0xf];
    puVar8[0xc] = uVar3;
    puVar8[0xd] = uVar6;
    puVar8[0xe] = uVar4;
    puVar8[0xf] = uVar5;
    lVar9 = lVar9 + -1;
    puVar7 = puVar2;
    puVar8 = puVar1;
  } while (lVar9 != 0);
  *puVar1 = *puVar2;
  return param_1;
}



/* 1400c9860  FUN_1400c9860  size=55 */

/* [analysis] engine; 55 bytes, 16 instrs, 3 branches; callers: 1, callees: 1 */

undefined8 FUN_1400c9860(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if (DAT_140806618 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400c9894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_140806618)();
    return uVar1;
  }
  if (param_3 != 0) {
    FUN_1405f43a0(param_3,0,0x78);
  }
  return 0xfffffc14;
}



/* 1400c98a0  FUN_1400c98a0  size=123 */

/* [analysis] engine; 123 bytes, 30 instrs, 3 branches; text: "ovr_Initialize never called";
   callers: 5, callees: 0 */

void FUN_1400c98a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (DAT_140806598 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400c9918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_140806598)();
    return;
  }
  lVar5 = 4;
  puVar4 = (undefined8 *)&DAT_140759720;
  do {
    puVar1 = param_1 + 0x10;
    uVar3 = puVar4[1];
    puVar2 = puVar4 + 0x10;
    *param_1 = *puVar4;
    param_1[1] = uVar3;
    uVar3 = puVar4[3];
    param_1[2] = puVar4[2];
    param_1[3] = uVar3;
    uVar3 = puVar4[5];
    param_1[4] = puVar4[4];
    param_1[5] = uVar3;
    uVar3 = puVar4[7];
    param_1[6] = puVar4[6];
    param_1[7] = uVar3;
    uVar3 = puVar4[9];
    param_1[8] = puVar4[8];
    param_1[9] = uVar3;
    uVar3 = puVar4[0xb];
    param_1[10] = puVar4[10];
    param_1[0xb] = uVar3;
    uVar3 = puVar4[0xd];
    param_1[0xc] = puVar4[0xc];
    param_1[0xd] = uVar3;
    uVar3 = puVar4[0xf];
    param_1[0xe] = puVar4[0xe];
    param_1[0xf] = uVar3;
    lVar5 = lVar5 + -1;
    puVar4 = puVar2;
    param_1 = puVar1;
  } while (lVar5 != 0);
  *(undefined4 *)puVar1 = *(undefined4 *)puVar2;
  return;
}



/* 1400c9920  FUN_1400c9920  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9920(void)

{
  undefined8 uVar1;
  
  if (DAT_1408066f0 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1408066f0)();
  return uVar1;
}



/* 1400c9940  FUN_1400c9940  size=19 */

/* [analysis] engine; 19 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9940(void)

{
  undefined8 uVar1;
  
  if (DAT_140806660 == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140806660)();
  return uVar1;
}



/* 1400c9960  FUN_1400c9960  size=193 */

/* [analysis] engine; 193 bytes, 49 instrs, 1 branches; callers: 1, callees: 0 */

undefined8 *
FUN_1400c9960(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [80];
  
  if (DAT_140806658 == (code *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    return param_1;
  }
  local_68 = *param_4;
  uStack_64 = param_4[1];
  uStack_60 = param_4[2];
  uStack_5c = param_4[3];
  puVar5 = (undefined8 *)(*DAT_140806658)(local_58,param_2,param_3,&local_68);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_1 = *puVar5;
  param_1[1] = uVar1;
  uVar1 = puVar5[4];
  uVar4 = puVar5[5];
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar2 = puVar5[6];
  uVar3 = puVar5[7];
  param_1[4] = uVar1;
  param_1[5] = uVar4;
  uVar1 = puVar5[8];
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = uVar1;
  return param_1;
}



/* 1400c9a30  FUN_1400c9a30  size=32 */

/* [analysis] engine; 32 bytes, 10 instrs, 3 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9a30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (DAT_1408065c8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400c9a4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_1408065c8)();
    return uVar1;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return 0xfffffc14;
}



/* 1400c9a50  FUN_1400c9a50  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 3, callees: 0 */

undefined8 FUN_1400c9a50(void)

{
  undefined8 uVar1;
  
  if (DAT_1408066e8 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9a62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1408066e8)();
  return uVar1;
}



/* 1400c9a70  FUN_1400c9a70  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 3, callees: 0 */

undefined8 FUN_1400c9a70(void)

{
  undefined8 uVar1;
  
  if (DAT_140806700 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9a82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140806700)();
  return uVar1;
}



/* 1400c9a90  FUN_1400c9a90  size=333 */

/* [analysis] engine; 333 bytes, 82 instrs, 3 branches; callers: 1, callees: 1 */

undefined8 * FUN_1400c9a90(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 local_148 [40];
  
  if (DAT_140806608 == (code *)0x0) {
    FUN_1405f43a0(local_148,0,0x138);
    lVar10 = 2;
    puVar7 = local_148;
    puVar6 = param_1;
    do {
      puVar9 = puVar6;
      puVar8 = puVar7;
      uVar1 = puVar8[1];
      uVar2 = puVar8[2];
      uVar3 = puVar8[3];
      *puVar9 = *puVar8;
      puVar9[1] = uVar1;
      uVar1 = puVar8[4];
      uVar4 = puVar8[5];
      puVar9[2] = uVar2;
      puVar9[3] = uVar3;
      uVar2 = puVar8[6];
      uVar3 = puVar8[7];
      puVar9[4] = uVar1;
      puVar9[5] = uVar4;
      uVar1 = puVar8[8];
      uVar4 = puVar8[9];
      puVar9[6] = uVar2;
      puVar9[7] = uVar3;
      uVar2 = puVar8[10];
      uVar3 = puVar8[0xb];
      puVar9[8] = uVar1;
      puVar9[9] = uVar4;
      uVar1 = puVar8[0xc];
      uVar4 = puVar8[0xd];
      puVar9[10] = uVar2;
      puVar9[0xb] = uVar3;
      uVar2 = puVar8[0xe];
      uVar3 = puVar8[0xf];
      puVar9[0xc] = uVar1;
      puVar9[0xd] = uVar4;
      puVar9[0xe] = uVar2;
      puVar9[0xf] = uVar3;
      lVar10 = lVar10 + -1;
      puVar7 = puVar8 + 0x10;
      puVar6 = puVar9 + 0x10;
    } while (lVar10 != 0);
    uVar1 = puVar8[0x11];
    uVar2 = puVar8[0x12];
    uVar3 = puVar8[0x13];
    puVar9[0x10] = puVar8[0x10];
    puVar9[0x11] = uVar1;
    uVar4 = puVar8[0x14];
    uVar5 = puVar8[0x15];
    uVar1 = puVar8[0x16];
    puVar9[0x12] = uVar2;
    puVar9[0x13] = uVar3;
    puVar9[0x14] = uVar4;
    puVar9[0x15] = uVar5;
    puVar9[0x16] = uVar1;
    return param_1;
  }
  puVar7 = (undefined8 *)(*DAT_140806608)(local_148);
  lVar10 = 2;
  puVar6 = param_1;
  do {
    puVar9 = puVar6;
    puVar8 = puVar7;
    uVar1 = puVar8[1];
    uVar2 = puVar8[2];
    uVar3 = puVar8[3];
    *puVar9 = *puVar8;
    puVar9[1] = uVar1;
    uVar1 = puVar8[4];
    uVar4 = puVar8[5];
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
    uVar2 = puVar8[6];
    uVar3 = puVar8[7];
    puVar9[4] = uVar1;
    puVar9[5] = uVar4;
    uVar1 = puVar8[8];
    uVar4 = puVar8[9];
    puVar9[6] = uVar2;
    puVar9[7] = uVar3;
    uVar2 = puVar8[10];
    uVar3 = puVar8[0xb];
    puVar9[8] = uVar1;
    puVar9[9] = uVar4;
    uVar1 = puVar8[0xc];
    uVar4 = puVar8[0xd];
    puVar9[10] = uVar2;
    puVar9[0xb] = uVar3;
    uVar2 = puVar8[0xe];
    uVar3 = puVar8[0xf];
    puVar9[0xc] = uVar1;
    puVar9[0xd] = uVar4;
    puVar9[0xe] = uVar2;
    puVar9[0xf] = uVar3;
    lVar10 = lVar10 + -1;
    puVar7 = puVar8 + 0x10;
    puVar6 = puVar9 + 0x10;
  } while (lVar10 != 0);
  uVar1 = puVar8[0x11];
  uVar2 = puVar8[0x12];
  uVar3 = puVar8[0x13];
  puVar9[0x10] = puVar8[0x10];
  puVar9[0x11] = uVar1;
  uVar4 = puVar8[0x14];
  uVar5 = puVar8[0x15];
  uVar1 = puVar8[0x16];
  puVar9[0x12] = uVar2;
  puVar9[0x13] = uVar3;
  puVar9[0x14] = uVar4;
  puVar9[0x15] = uVar5;
  puVar9[0x16] = uVar1;
  return param_1;
}



/* 1400c9be0  FUN_1400c9be0  size=108 */

/* [analysis] engine; 108 bytes, 32 instrs, 6 branches; text: "(Unable to load LibOVR)"; callers: 1,
   callees: 0 */

char * FUN_1400c9be0(void)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  
  if (DAT_140806590 == (code *)0x0) {
    return "(Unable to load LibOVR)";
  }
  pcVar4 = &DAT_1408068a8;
  pcVar2 = (char *)(*DAT_140806590)();
  lVar3 = 0x1f;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') {
      if (lVar3 != 0) goto LAB_1400c9c3b;
      break;
    }
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *pcVar4 = '\0';
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
LAB_1400c9c3b:
  return &DAT_1408068a8;
}



/* 1400c9c50  FUN_1400c9c50  size=443 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 443 bytes, 105 instrs, 11 branches; api: FreeLibrary (KERNEL32.DLL),
   GetProcAddress (KERNEL32.DLL); text: "ovr_ReportClientInfo"; callers: 1, callees: 3 */

ulonglong FUN_1400c9c50(uint *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  FARPROC pFVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined4 local_40;
  ulonglong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_68;
  auVar4 = _DAT_140648b30 ^ _DAT_140648b20 ^ (_DAT_140648b30 ^ _DAT_140648b20) >> 0x40;
  auVar4 = auVar4 ^ auVar4 >> 0x20;
  auVar4 = auVar4 ^ auVar4 >> 0x10;
  if ((byte)(auVar4[0] ^ auVar4[1]) != 0xcb) {
    return 0xfffff448;
  }
  if (param_1 == (uint *)0x0) {
    uVar1 = 0x23;
    uStack_30 = 0;
    local_38._0_4_ = 4;
    local_28 = 0;
    uStack_20 = 0;
  }
  else {
    local_38._0_4_ = *param_1;
    uVar1 = param_1[1];
    uStack_30 = *(undefined8 *)(param_1 + 2);
    local_28 = *(undefined8 *)(param_1 + 4);
    uStack_20 = *(undefined8 *)(param_1 + 6);
    if (((uint)local_38 & 4) == 0) {
      local_38._0_4_ = (uint)local_38 | 4;
      uVar1 = 0x23;
    }
  }
  local_38 = CONCAT44(uVar1,(uint)local_38) & 0xffffffff00ffffff;
  if (uVar1 < 0x11) {
    return 0xfffff446;
  }
  uVar2 = FUN_1400c3a60(1);
  if ((int)uVar2 == 0) {
    uVar1 = (*DAT_140806580)(&local_38);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) {
      if (DAT_140806598 != (code *)0x0) {
        (*DAT_140806598)(&DAT_140759720);
      }
      FUN_1405f43a0(&DAT_140806580,0,0x300);
      if (DAT_1408068a0 != (HMODULE)0x0) {
        FreeLibrary(DAT_1408068a0);
      }
      DAT_1408068a0 = (HMODULE)0x0;
    }
    pFVar3 = GetProcAddress(DAT_1408068a0,"ovr_ReportClientInfo");
    if (pFVar3 != (FARPROC)0x0) {
      local_40 = 0;
      local_48 = 0;
      (*pFVar3)(0xb6767b1,1,1,0x23);
    }
  }
  return uVar2;
}



/* 1400c9e30  FUN_1400c9e30  size=72 */

/* [analysis] win32-platform; 72 bytes, 16 instrs, 2 branches; api: FreeLibrary (KERNEL32.DLL);
   callers: 1, callees: 1 */

void FUN_1400c9e30(void)

{
  if (DAT_140806588 != (code *)0x0) {
    (*DAT_140806588)();
    FUN_1405f43a0(&DAT_140806580,0,0x300);
    if (DAT_1408068a0 != (HMODULE)0x0) {
      FreeLibrary(DAT_1408068a0);
    }
    DAT_1408068a0 = (HMODULE)0x0;
  }
  return;
}



/* 1400c9e80  FUN_1400c9e80  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1400c9e80(void)

{
  undefined8 uVar1;
  
  if (DAT_140806638 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140806638)();
  return uVar1;
}



/* 1400c9ea0  FUN_1400c9ea0  size=87 */

/* [analysis] engine; 87 bytes, 28 instrs, 0 branches; callers: 1, callees: 2 */

int FUN_1400c9ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_14013563c(*puVar2,param_1,param_2,param_3,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 1400c9f00  FUN_1400c9f00  size=616 */

/* [analysis] engine; 616 bytes, 137 instrs, 0 branches; callers: 2, callees: 0 */

float * FUN_1400c9f00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar1 = param_3[6];
  fVar2 = param_3[5];
  fVar3 = param_3[4];
  fVar4 = param_3[3];
  fVar5 = param_1[3];
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar8 = param_1[2];
  fVar15 = fVar7 * fVar1 - fVar8 * fVar2;
  fVar14 = fVar8 * fVar3 - fVar6 * fVar1;
  fVar15 = fVar15 + fVar15;
  fVar13 = fVar6 * fVar2 - fVar7 * fVar3;
  fVar14 = fVar14 + fVar14;
  fVar13 = fVar13 + fVar13;
  fVar9 = param_3[1];
  fVar10 = *param_3;
  fVar11 = param_3[2];
  fVar12 = param_1[6];
  *(ulonglong *)(param_2 + 4) =
       CONCAT44(((fVar5 * fVar14 + fVar2 + fVar8 * fVar15) - fVar6 * fVar13) + param_1[5],
                ((fVar5 * fVar15 + fVar3 + fVar7 * fVar13) - fVar8 * fVar14) + param_1[4]);
  param_2[6] = ((fVar5 * fVar13 + fVar1 + fVar6 * fVar14) - fVar7 * fVar15) + fVar12;
  *param_2 = (fVar10 * fVar5 + fVar4 * fVar6 + fVar11 * fVar7) - fVar9 * fVar8;
  param_2[1] = (fVar9 * fVar5 - fVar11 * fVar6) + fVar4 * fVar7 + fVar10 * fVar8;
  param_2[2] = ((fVar11 * fVar5 + fVar9 * fVar6) - fVar10 * fVar7) + fVar4 * fVar8;
  param_2[3] = ((fVar4 * fVar5 - fVar10 * fVar6) - fVar9 * fVar7) - fVar11 * fVar8;
  return param_2;
}



/* 1400ca170  FUN_1400ca170  size=314 */

/* [analysis] engine; 314 bytes, 74 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_1400ca170(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [40];
  
  if ((param_2 != (undefined8 *)0x0) && (param_3 != (undefined8 *)0x0)) {
    local_68 = *param_2;
    uStack_60 = param_2[1];
    local_54 = *(undefined4 *)((longlong)param_2 + 0x14);
    local_58 = *(undefined4 *)(param_2 + 2);
    local_50 = *(undefined4 *)(param_2 + 3);
    local_4c = *param_1;
    uStack_44 = param_1[1];
    local_3c = *(undefined4 *)(param_1 + 2);
    local_34 = *(undefined4 *)(param_1 + 3);
    local_38 = *(undefined4 *)((longlong)param_1 + 0x14);
    puVar4 = (undefined8 *)FUN_1400c9f00(&local_4c,local_30,&local_68);
    uVar3 = puVar4[1];
    uVar1 = puVar4[2];
    uVar2 = *(undefined4 *)(puVar4 + 3);
    *param_3 = *puVar4;
    param_3[1] = uVar3;
    param_3[2] = uVar1;
    *(undefined4 *)(param_3 + 3) = uVar2;
    local_38 = *(undefined4 *)(param_2 + 6);
    local_4c = *(undefined8 *)((longlong)param_2 + 0x1c);
    uStack_44 = *(undefined8 *)((longlong)param_2 + 0x24);
    local_68 = *param_1;
    uStack_60 = param_1[1];
    local_3c = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_34 = *(undefined4 *)((longlong)param_2 + 0x34);
    local_58 = *(undefined4 *)(param_1 + 2);
    local_54 = *(undefined4 *)((longlong)param_1 + 0x14);
    local_50 = *(undefined4 *)(param_1 + 3);
    puVar4 = (undefined8 *)FUN_1400c9f00(&local_68,local_30,&local_4c);
    uVar3 = puVar4[1];
    uVar1 = puVar4[2];
    uVar2 = *(undefined4 *)(puVar4 + 3);
    *(undefined8 *)((longlong)param_3 + 0x1c) = *puVar4;
    *(undefined8 *)((longlong)param_3 + 0x24) = uVar3;
    *(undefined8 *)((longlong)param_3 + 0x2c) = uVar1;
    *(undefined4 *)((longlong)param_3 + 0x34) = uVar2;
  }
  return;
}



/* 1400ca2b0  FUN_1400ca2b0  size=119 */

/* [analysis] win32-platform; 119 bytes, 31 instrs, 1 branches; api: OpenEventW (KERNEL32.DLL),
   WaitForSingleObject (KERNEL32.DLL), CloseHandle (KERNEL32.DLL); text: "OculusHMDConnected";
   callers: 2, callees: 0 */

undefined8 FUN_1400ca2b0(DWORD param_1)

{
  DWORD DVar1;
  HANDLE hHandle;
  bool bStackX_11;
  undefined6 uStackX_12;
  
  bStackX_11 = false;
  hHandle = OpenEventW(0x100000,0,L"OculusHMDConnected");
  if (hHandle != (HANDLE)0x0) {
    DVar1 = WaitForSingleObject(hHandle,param_1);
    bStackX_11 = DVar1 == 0;
    CloseHandle(hHandle);
  }
  return CONCAT62(uStackX_12,CONCAT11(bStackX_11,hHandle != (HANDLE)0x0));
}



/* 1400ca340  __security_check_cookie  size=30 */

/* WARNING: This is an inlined function */
/* [analysis] engine; 30 bytes, 8 instrs, 2 branches; callers: 1673, callees: 1 */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie == DAT_140759980) && ((short)(_StackCookie >> 0x30) == 0)) {
    return;
  }
  FUN_1400ca8c4(_StackCookie);
  return;
}



/* 1400ca368  __scrt_acquire_startup_lock  size=57 */

/* [analysis] engine; 57 bytes, 17 instrs, 5 branches; callers: 1, callees: 1 */

undefined8 __scrt_acquire_startup_lock(void)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  bool bVar4;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if (iVar1 == 0) {
LAB_1400ca396:
    uVar3 = 0;
  }
  else {
    do {
      pvVar2 = (void *)0x0;
      LOCK();
      bVar4 = DAT_1408068d0 == (void *)0x0;
      if (bVar4) {
        DAT_1408068d0 = StackBase;
      }
      else {
        pvVar2 = DAT_1408068d0;
      }
      UNLOCK();
      if (bVar4) goto LAB_1400ca396;
    } while (StackBase != pvVar2);
    uVar3 = 1;
  }
  return uVar3;
}



/* 1400ca3a4  FUN_1400ca3a4  size=58 */

/* [analysis] engine; 58 bytes, 19 instrs, 5 branches; callers: 1, callees: 4 */

undefined1 FUN_1400ca3a4(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    DAT_1408068d8 = 1;
  }
  FUN_1400cafa4();
  cVar1 = __vcrt_initialize();
  if (cVar1 != '\0') {
    cVar1 = FUN_1401465b8();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_uninitialize(0);
  }
  return 0;
}



/* 1400ca3e0  __scrt_initialize_onexit_tables  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 139 bytes, 36 instrs, 7 branches; callers: 1, callees: 3 */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_1408068d9 == '\0') {
    if (1 < param_1) {
      FUN_1400cb2c0(5);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    iVar2 = __scrt_is_ucrt_dll_in_use();
    if ((iVar2 == 0) || (param_1 != 0)) {
      DAT_1408068e0 = 0xffffffffffffffff;
      uRam00000001408068e8 = 0xffffffffffffffff;
      _DAT_1408068f0 = 0xffffffffffffffff;
      _DAT_1408068f8 = 0xffffffffffffffff;
      uRam0000000140806900 = 0xffffffffffffffff;
      _DAT_140806908 = 0xffffffffffffffff;
    }
    else {
      iVar2 = _initialize_onexit_table(&DAT_1408068e0);
      if ((iVar2 != 0) || (iVar2 = _initialize_onexit_table(&DAT_1408068f8), iVar2 != 0)) {
        return 0;
      }
    }
    DAT_1408068d9 = '\x01';
  }
  return 1;
}



/* 1400ca46c  FUN_1400ca46c  size=150 */

/* WARNING: Removing unreachable block (ram,0x0001400ca4f9) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */
/* [analysis] engine; 150 bytes, 47 instrs, 13 branches; callers: 2, callees: 0 */

ulonglong FUN_1400ca46c(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_140000270; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_140000388;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x140000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x140000000U < uVar1)) goto LAB_1400ca4e2;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_1400ca4e2:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}



/* 1400ca504  __scrt_release_startup_lock  size=36 */

/* [analysis] engine; 36 bytes, 13 instrs, 2 branches; callers: 1, callees: 1 */

void __scrt_release_startup_lock(char param_1)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if ((iVar1 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_1408068d0 = 0;
    UNLOCK();
  }
  return;
}



/* 1400ca528  __scrt_uninitialize_crt  size=41 */

/* [analysis] engine; 41 bytes, 14 instrs, 2 branches; callers: 1, callees: 2 */

undefined1 __scrt_uninitialize_crt(undefined1 param_1,char param_2)

{
  if ((DAT_1408068d8 == '\0') || (param_2 == '\0')) {
    __acrt_uninitialize();
    __vcrt_uninitialize(param_1);
  }
  return 1;
}



/* 1400ca554  _onexit  size=58 */

/* [analysis] engine; 58 bytes, 17 instrs, 2 branches; callers: 1, callees: 2 */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1408068e0 == -1) {
    iVar1 = FUN_1401463c8();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_1408068e0);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}



/* 1400ca590  atexit  size=23 */

/* [analysis] engine; 23 bytes, 8 instrs, 0 branches; callers: 754, callees: 1 */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



/* 1400ca5a8  `eh_vector_destructor_iterator'  size=107 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 107 bytes, 36 instrs, 2 branches; callers: 324, callees: 1 */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
  while( true ) {
    if (param_3 == 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
    param_3 = param_3 - 1;
  }
  return;
}



/* 1400ca614  FUN_1400ca614  size=90 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 90 bytes, 29 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_1400ca614(longlong param_1,longlong param_2,longlong param_3,code *param_4)

{
  longlong lVar1;
  
  for (lVar1 = 0; lVar1 != param_3; lVar1 = lVar1 + 1) {
    param_1 = param_1 - param_2;
    (*param_4)(param_1);
  }
  return;
}



/* 1400ca670  `eh_vector_constructor_iterator'  size=112 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 112 bytes, 35 instrs, 2 branches; callers: 225, callees: 1 */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}



/* 1400ca6e0  operator_new  size=60 */

/* [analysis] engine; 60 bytes, 21 instrs, 4 branches; api: _malloc_base; callers: 439, callees: 3
    */

void * __cdecl operator_new(__uint64 param_1)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  
  do {
    pvVar3 = (void *)_malloc_base(param_1);
    if (pvVar3 != (void *)0x0) {
      return pvVar3;
    }
    iVar2 = FUN_140146610(param_1);
  } while (iVar2 != 0);
  if (param_1 == 0xffffffffffffffff) {
    FUN_1400cb518();
    pcVar1 = (code *)swi(3);
    pvVar3 = (void *)(*pcVar1)();
    return pvVar3;
  }
  FUN_1400a2aa4();
  pcVar1 = (code *)swi(3);
  pvVar3 = (void *)(*pcVar1)();
  return pvVar3;
}



/* 1400ca71c  type_info::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

type_info * __thiscall type_info::scalar_deleting_destructor(type_info *this,ulonglong param_1)

{
                    /* inlined destructor: type_info::~type_info */
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x18);
  }
  return this;
}



/* 1400ca748  FUN_1400ca748  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 1 branches; api: operator_new; callers: 434, callees: 0 */

void FUN_1400ca748(__uint64 param_1)

{
  operator_new(param_1);
  return;
}



/* 1400ca76c  FUN_1400ca76c  size=60 */

/* [analysis] win32-platform; 60 bytes, 12 instrs, 1 branches; api: AcquireSRWLockExclusive
   (KERNEL32.DLL), ReleaseSRWLockExclusive (KERNEL32.DLL), WakeAllConditionVariable (KERNEL32.DLL);
   callers: 0, callees: 0 */

void FUN_1400ca76c(undefined4 *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_140806918);
  *param_1 = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_140806918);
                    /* WARNING: Could not recover jumptable at 0x0001400ca7a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable((PCONDITION_VARIABLE)&DAT_140806910);
  return;
}



/* 1400ca7a8  _Init_thread_footer  size=105 */

/* [analysis] win32-platform; 105 bytes, 21 instrs, 1 branches; api: AcquireSRWLockExclusive
   (KERNEL32.DLL), ReleaseSRWLockExclusive (KERNEL32.DLL), WakeAllConditionVariable (KERNEL32.DLL);
   callers: 31, callees: 0 */

void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_140806918);
  uVar1 = (ulonglong)_tls_index;
  DAT_140759960._4_4_ = DAT_140759960._4_4_ + 1;
  *param_1 = DAT_140759960._4_4_;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 0x10) =
       DAT_140759960._4_4_;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_140806918);
                    /* WARNING: Could not recover jumptable at 0x0001400ca80a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable((PCONDITION_VARIABLE)&DAT_140806910);
  return;
}



/* 1400ca814  FUN_1400ca814  size=123 */

/* [analysis] win32-platform; 123 bytes, 27 instrs, 5 branches; api: AcquireSRWLockExclusive
   (KERNEL32.DLL), SleepConditionVariableSRW (KERNEL32.DLL), ReleaseSRWLockExclusive (KERNEL32.DLL);
   callers: 31, callees: 0 */

void FUN_1400ca814(int *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_140806918);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1400ca87c:
                    /* WARNING: Could not recover jumptable at 0x0001400ca888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_140806918);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10) =
           DAT_140759960._4_4_;
      goto LAB_1400ca87c;
    }
    SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)&DAT_140806910,(PSRWLOCK)&DAT_140806918,0xffffffff,0);
  } while( true );
}



/* 1400ca890  __raise_securityfailure  size=52 */

/* [analysis] win32-platform; 52 bytes, 13 instrs, 1 branches; api: SetUnhandledExceptionFilter
   (KERNEL32.DLL), UnhandledExceptionFilter (KERNEL32.DLL), GetCurrentProcess (KERNEL32.DLL),
   TerminateProcess (KERNEL32.DLL); callers: 2, callees: 0 */

void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  hProcess = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x0001400ca8bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(hProcess,0xc0000409);
  return;
}



/* 1400ca8c4  FUN_1400ca8c4  size=211 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 211 bytes, 39 instrs, 1 branches; api: IsProcessorFeaturePresent
   (KERNEL32.DLL); callers: 1, callees: 2 */

void FUN_1400ca8c4(void)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1400ca8ef;
  FUN_1400caabc(&DAT_1408069c0);
  _DAT_140806930 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_140806a58 = puVar3 + 0x40;
  _DAT_140806a40 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_140806920 = 0xc0000409;
  _DAT_140806924 = 1;
  _DAT_140806938 = 1;
  DAT_140806940 = 2;
  *(undefined8 *)(puVar3 + 0x20) = DAT_140759980;
  *(undefined8 *)(puVar3 + 0x28) = DAT_1407599c0;
  *(undefined8 *)(puVar3 + -8) = 0x1400ca991;
  DAT_140806ab8 = _DAT_140806930;
  __raise_securityfailure(&PTR_DAT_140649710);
  return;
}



/* 1400ca998  FUN_1400ca998  size=20 */

/* [analysis] engine; 20 bytes, 6 instrs, 0 branches; callers: 43, callees: 1 */

void FUN_1400ca998(void)

{
  FUN_1400ca9ac(8);
  return;
}



/* 1400ca9ac  FUN_1400ca9ac  size=157 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 157 bytes, 31 instrs, 1 branches; api: IsProcessorFeaturePresent
   (KERNEL32.DLL); callers: 1, callees: 2 */

void FUN_1400ca9ac(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_28;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1400ca9d7;
  FUN_1400caa4c(&DAT_1408069c0);
  _DAT_140806930 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_140806a58 = puVar3 + 0x30;
  _DAT_140806920 = 0xc0000409;
  _DAT_140806924 = 1;
  _DAT_140806938 = 1;
  DAT_140806940 = (ulonglong)*(uint *)(puVar3 + 0x30);
  *(undefined8 *)(puVar3 + -8) = 0x1400caa43;
  DAT_140806ab8 = _DAT_140806930;
  __raise_securityfailure(&PTR_DAT_140649710);
  return;
}



/* 1400caa4c  FUN_1400caa4c  size=112 */

/* [analysis] win32-platform; 112 bytes, 27 instrs, 1 branches; api: RtlCaptureContext
   (KERNEL32.DLL), RtlLookupFunctionEntry (KERNEL32.DLL), RtlVirtualUnwind (KERNEL32.DLL); callers:
   1, callees: 0 */

void FUN_1400caa4c(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  DWORD64 local_res8;
  ulonglong local_res10;
  PVOID local_res18;
  
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  FunctionEntry = RtlLookupFunctionEntry(ControlPc,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_res8,ControlPc,FunctionEntry,param_1,&local_res18,&local_res10,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  return;
}



/* 1400caabc  FUN_1400caabc  size=116 */

/* [analysis] win32-platform; 116 bytes, 33 instrs, 2 branches; api: RtlCaptureContext
   (KERNEL32.DLL), RtlLookupFunctionEntry (KERNEL32.DLL), RtlVirtualUnwind (KERNEL32.DLL); callers:
   1, callees: 0 */

void FUN_1400caabc(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  DWORD64 local_res8;
  ulonglong local_res10;
  PVOID local_res18 [2];
  
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8,ControlPc,FunctionEntry,param_1,local_res18,&local_res10,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



/* 1400cab38  FUN_1400cab38  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 1 branches; callers: 17, callees: 1 */

void FUN_1400cab38(__uint64 param_1)

{
  operator_new(param_1);
  return;
}



/* 1400cab4c  `eh_vector_copy_constructor_iterator'  size=115 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 115 bytes, 38 instrs, 2 branches; callers: 4, callees: 1 */

void __cdecl
_eh_vector_copy_constructor_iterator_
          (void *param_1,void *param_2,__uint64 param_3,__uint64 param_4,
          _func_void_void_ptr_void_ptr *param_5,_func_void_void_ptr *param_6)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_4; _Var1 = _Var1 + 1) {
    (*param_5)(param_1,param_2);
    param_1 = (void *)((longlong)param_1 + param_3);
    param_2 = (void *)((longlong)param_2 + param_3);
  }
  return;
}



/* 1400cabc0  tls_callback_0  size=102 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 102 bytes, 26 instrs, 5 branches; callers: 1, callees: 1 */

void tls_callback_0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if ((param_2 == 2) &&
     (lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8),
     *(char *)(lVar1 + 0x14) != '\x01')) {
    *(undefined1 *)(lVar1 + 0x14) = 1;
    for (puVar2 = &DAT_14062d748; puVar2 != &DAT_14062d748; puVar2 = puVar2 + 1) {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
    }
  }
  return;
}



/* 1400cac28  __dyn_tls_on_demand_init  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 0 branches; callers: 44, callees: 1 */

void __dyn_tls_on_demand_init(void)

{
  tls_callback_0(0,2);
  return;
}



/* 1400cac38  FUN_1400cac38  size=182 */

/* [analysis] engine; 182 bytes, 48 instrs, 5 branches; api: FUN_140145b08, FUN_14007cd20; callers:
   0, callees: 17 */

void FUN_1400cac38(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_140146714(2);
  iVar4 = FUN_1400cb5e8();
  _set_fmode(iVar4);
  uVar5 = FUN_14007cd20();
  puVar2 = (undefined4 *)FUN_14014830c();
  *puVar2 = uVar5;
  cVar3 = __scrt_initialize_onexit_tables(1);
  if (cVar3 != '\0') {
    FUN_1400cb63c();
    atexit(FUN_1400cb678);
    uVar5 = FUN_1400cb2a0();
    iVar4 = FUN_140145918(uVar5);
    if (iVar4 == 0) {
      FUN_1400cb5f0();
      iVar4 = FUN_1400cb620();
      if (iVar4 != 0) {
        FUN_140146780(FUN_14007cd20);
      }
      _guard_check_icall();
      _guard_check_icall();
      iVar4 = FUN_14007cd20();
      _configthreadlocale(iVar4);
      cVar3 = FUN_1400cb600();
      if (cVar3 != '\0') {
        thunk_FUN_140145b08();
      }
      FUN_14007cd20();
      iVar4 = thunk_FUN_14007cd20();
      if (iVar4 == 0) {
        return;
      }
    }
  }
  FUN_1400cb2c0(7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* 1400cacf0  FUN_1400cacf0  size=16 */

/* [analysis] engine; 16 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1400cacf0(void)

{
  FUN_1400cb604();
  return 0;
}



/* 1400cad00  FUN_1400cad00  size=25 */

/* [analysis] engine; 25 bytes, 6 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1400cad00(void)

{
  undefined4 uVar1;
  
  FUN_1400cb4a4();
  uVar1 = FUN_14007cd20();
  FUN_1401482e0(uVar1);
  return;
}



/* 1400cad1c  __scrt_common_main_seh  size=343 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 343 bytes, 90 instrs, 13 branches; callers: 1, callees: 19 */

int __cdecl __scrt_common_main_seh(void)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  ulonglong unaff_RBX;
  
  cVar2 = FUN_1400ca3a4(1);
  if (cVar2 == '\0') {
    FUN_1400cb2c0(7);
  }
  else {
    bVar1 = false;
    uVar3 = __scrt_acquire_startup_lock();
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),uVar3);
    if (DAT_1408068c8 != 1) {
      if (DAT_1408068c8 == 0) {
        DAT_1408068c8 = 1;
        iVar5 = FUN_140146830(&DAT_14062d750,&DAT_14062d798);
        if (iVar5 != 0) {
          return 0xff;
        }
        FUN_1401467f8(&DAT_14062bd28,&DAT_14062d738);
        DAT_1408068c8 = 2;
      }
      else {
        bVar1 = true;
      }
      __scrt_release_startup_lock(uVar3);
      plVar7 = (longlong *)FUN_1400cb62c();
      if ((*plVar7 != 0) && (cVar2 = FUN_1400ca46c(plVar7), cVar2 != '\0')) {
        (*(code *)*plVar7)(0,2);
      }
      plVar7 = (longlong *)FUN_1400cb634();
      if ((*plVar7 != 0) && (cVar2 = FUN_1400ca46c(plVar7), cVar2 != '\0')) {
        FUN_1401456cc(*plVar7);
      }
      uVar4 = __scrt_get_show_window_mode();
      uVar8 = _get_wide_winmain_command_line();
      uVar6 = FUN_1405d30b0(&IMAGE_DOS_HEADER_140000000,0,uVar8,uVar4);
      unaff_RBX = (ulonglong)uVar6;
      cVar2 = FUN_1400cb450();
      if (cVar2 != '\0') {
        if (!bVar1) {
          _cexit();
        }
        __scrt_uninitialize_crt(1,0);
        return uVar6;
      }
      goto LAB_1400cae7d;
    }
  }
  FUN_1400cb2c0(7);
LAB_1400cae7d:
  FUN_140145708(unaff_RBX & 0xffffffff);
                    /* WARNING: Subroutine does not return */
  FUN_1401456c0(unaff_RBX & 0xffffffff);
}



/* 1400cae90  entry  size=18 */

/* [analysis] engine; 18 bytes, 4 instrs, 0 branches; callers: 0, callees: 2 */

void entry(void)

{
  FUN_1400cb538();
  __scrt_common_main_seh();
  return;
}



/* 1400caea4  FUN_1400caea4  size=29 */

/* [analysis] engine; 29 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1400caea4(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  FUN_1400caec4(param_2,param_4,*(undefined8 *)(param_4 + 0x38));
  return 1;
}



/* 1400caec4  FUN_1400caec4  size=96 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 96 bytes, 29 instrs, 2 branches; callers: 4, callees: 1 */

ulonglong FUN_1400caec4(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0;
  }
  return uVar1;
}



/* 1400caf24  FUN_1400caf24  size=127 */

/* [analysis] engine; 127 bytes, 37 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1400caf24(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  FUN_1400caec4(param_2,param_4,lVar1 + 4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    FUN_14012b1b0(param_1,param_2,param_3,param_4);
  }
  return;
}



/* 1400cafa4  FUN_1400cafa4  size=661 */

/* WARNING: Removing unreachable block (ram,0x0001400cb095) */
/* WARNING: Removing unreachable block (ram,0x0001400cb085) */
/* WARNING: Removing unreachable block (ram,0x0001400cb060) */
/* WARNING: Removing unreachable block (ram,0x0001400cafde) */
/* WARNING: Removing unreachable block (ram,0x0001400cafbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 661 bytes, 155 instrs, 25 branches; callers: 1, callees: 0 */

undefined8 FUN_1400cafa4(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar5 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    uVar8 = *puVar2 & 0xfff3ff0;
    DAT_1407599d8 = 0x8000;
    DAT_1407599e0 = 0xffffffffffffffff;
    if ((((uVar8 == 0x106c0) || (uVar8 == 0x20660)) || (uVar8 == 0x20670)) ||
       ((uVar8 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar8 - 0x30650) & 0x3f) & 1) != 0)))) {
      DAT_140806e94 = DAT_140806e94 | 1;
    }
  }
  uVar8 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar12 = 0;
  if (6 < *piVar1) {
    piVar3 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = piVar3[1];
    uVar10 = piVar3[2];
    if ((uVar8 >> 9 & 1) != 0) {
      DAT_140806e94 = DAT_140806e94 | 2;
    }
    if (0 < *piVar3) {
      lVar4 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar11 = *(uint *)(lVar4 + 8);
    }
    if (0x23 < *piVar1) {
      lVar4 = cpuid(0x24);
      uVar12 = *(uint *)(lVar4 + 4);
    }
  }
  DAT_1407599d0 = 1;
  DAT_1407599d4 = 2;
  uVar9 = DAT_1407599c8 & 0xfffffffffffffffe;
  if ((uVar5 >> 0x14 & 1) != 0) {
    DAT_1407599d0 = 2;
    DAT_1407599d4 = 6;
    uVar9 = DAT_1407599c8 & 0xffffffffffffffee;
  }
  DAT_1407599c8 = uVar9;
  if ((uVar5 >> 0x1b & 1) == 0) {
    return 0;
  }
  uVar9 = xinuse(0);
  uVar9 = in_XCR0 & uVar9 & 0xffffffff;
  if (((uVar5 >> 0x1c & 1) == 0) || (bVar6 = (byte)uVar9, (bVar6 & 6) != 6)) goto LAB_1400cb206;
  DAT_1407599d0 = 3;
  uVar7 = DAT_1407599c8;
  uVar5 = DAT_1407599d4 | 8;
  if ((uVar8 & 0x20) == 0) {
LAB_1400cb19c:
    DAT_1407599d4 = uVar5;
    DAT_1407599c8 = uVar7;
    uVar7 = DAT_1407599c8;
    uVar5 = DAT_1407599d4;
  }
  else {
    DAT_1407599d0 = 5;
    uVar7 = DAT_1407599c8 & 0xfffffffffffffffd;
    uVar5 = DAT_1407599d4 | 0x28;
    if ((uVar8 & 0xd0030000) == 0xd0030000) {
      if ((bVar6 & 0xe0) != 0xe0) goto LAB_1400cb19c;
      DAT_1407599d4 = DAT_1407599d4 | 0x68;
      DAT_1407599d0 = 6;
      uVar7 = DAT_1407599c8 & 0xffffffffffffffd9;
      uVar5 = DAT_1407599d4;
    }
  }
  DAT_1407599d4 = uVar5;
  DAT_1407599c8 = uVar7;
  if ((uVar10 >> 0x17 & 1) != 0) {
    DAT_1407599c8 = DAT_1407599c8 & 0xfffffffffeffffff;
  }
  if (((uVar11 >> 0x13 & 1) != 0) && ((bVar6 & 0xe0) == 0xe0)) {
    _DAT_140806e90 = uVar12 & 0x400ff;
    DAT_1407599c8 = ~((ulonglong)(uVar12 >> 0x10 & 6) | 0x1000029) & DAT_1407599c8;
    if (1 < (byte)_DAT_140806e90) {
      DAT_1407599c8 = DAT_1407599c8 & 0xffffffffffffffbf;
    }
  }
LAB_1400cb206:
  if (((uVar11 >> 0x15 & 1) != 0) && ((uVar9 >> 0x13 & 1) != 0)) {
    DAT_1407599c8 = DAT_1407599c8 & 0xffffffffffffff7f;
  }
  return 0;
}



/* 1400cb250  __chkstk  size=78 */

/* WARNING: This is an inlined function */
/* [analysis] engine; 78 bytes, 19 instrs, 2 branches; callers: 48, callees: 0 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



/* 1400cb2a0  FUN_1400cb2a0  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 FUN_1400cb2a0(void)

{
  return 1;
}



/* 1400cb2a8  __scrt_is_ucrt_dll_in_use  size=12 */

/* [analysis] engine; 12 bytes, 4 instrs, 0 branches; callers: 3, callees: 0 */

bool __scrt_is_ucrt_dll_in_use(void)

{
  return DAT_141a0ece8 != 0;
}



/* 1400cb2b4  FUN_1400cb2b4  size=11 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 11 bytes, 2 instrs, 0 branches; callers: 4, callees: 0 */

void FUN_1400cb2b4(void)

{
  _DAT_140806e98 = 0;
  return;
}



/* 1400cb2c0  FUN_1400cb2c0  size=331 */

/* [analysis] win32-platform; 331 bytes, 71 instrs, 4 branches; api: IsProcessorFeaturePresent
   (KERNEL32.DLL), RtlCaptureContext (KERNEL32.DLL), RtlLookupFunctionEntry (KERNEL32.DLL),
   RtlVirtualUnwind (KERNEL32.DLL), IsDebuggerPresent (KERNEL32.DLL), SetUnhandledExceptionFilter
   (KERNEL32.DLL), UnhandledExceptionFilter (KERNEL32.DLL); callers: 4, callees: 2 */

void FUN_1400cb2c0(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar4 = auStack_5c8;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x1400cb2f4;
  FUN_1400cb2b4(3);
  *(undefined8 *)(puVar4 + -8) = 0x1400cb305;
  FUN_1405f43a0(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x1400cb30f;
  RtlCaptureContext(local_4d8);
  *(undefined8 *)(puVar4 + -8) = 0x1400cb329;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    *(undefined1 **)(puVar4 + 0x30) = local_res18;
    *(undefined1 **)(puVar4 + 0x28) = local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x1400cb36d;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = local_res18 + -0x10;
  *(undefined8 *)(puVar4 + -8) = 0x1400cb39f;
  FUN_1405f43a0(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x1400cb3c1;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x1400cb3de;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x1400cb3e9;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x1400cb3fa;
    FUN_1400cb2b4(3);
  }
  return;
}



/* 1400cb40c  __scrt_get_show_window_mode  size=58 */

/* [analysis] win32-platform; 58 bytes, 12 instrs, 0 branches; api: GetStartupInfoW (KERNEL32.DLL);
   callers: 1, callees: 1 */

WORD __scrt_get_show_window_mode(void)

{
  WORD WVar1;
  _STARTUPINFOW local_78;
  
  FUN_1405f43a0(&local_78,0,0x68);
  GetStartupInfoW(&local_78);
  WVar1 = 10;
  if (((byte)local_78.dwFlags & 1) != 0) {
    WVar1 = local_78.wShowWindow;
  }
  return WVar1;
}



/* 1400cb450  FUN_1400cb450  size=82 */

/* [analysis] win32-platform; 82 bytes, 22 instrs, 6 branches; api: GetModuleHandleW (KERNEL32.DLL);
   callers: 1, callees: 0 */

bool FUN_1400cb450(void)

{
  HMODULE pHVar1;
  longlong lVar2;
  bool bVar3;
  
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  if ((((pHVar1 == (HMODULE)0x0) || ((short)pHVar1->unused != 0x5a4d)) ||
      (lVar2 = (longlong)pHVar1[0xf].unused, *(int *)((longlong)&pHVar1->unused + lVar2) != 0x4550))
     || ((*(short *)((longlong)&pHVar1[6].unused + lVar2) != 0x20b ||
         (*(uint *)((longlong)&pHVar1[0x21].unused + lVar2) < 0xf)))) {
    bVar3 = false;
  }
  else {
    bVar3 = *(int *)((longlong)&pHVar1[0x3e].unused + lVar2) != 0;
  }
  return bVar3;
}



/* 1400cb4a4  FUN_1400cb4a4  size=14 */

/* [analysis] win32-platform; 14 bytes, 2 instrs, 1 branches; api: SetUnhandledExceptionFilter
   (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_1400cb4a4(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001400cb4ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetUnhandledExceptionFilter(FUN_1400cb4b4);
  return;
}



/* 1400cb4b4  FUN_1400cb4b4  size=98 */

/* [analysis] engine; 98 bytes, 28 instrs, 5 branches; callers: 0, callees: 3 */

undefined8 FUN_1400cb4b4(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  piVar2 = (int *)*param_1;
  if ((*piVar2 == -0x1f928c9d) && (piVar2[6] == 4)) {
    iVar1 = piVar2[8];
    if ((iVar1 == 0x19930520) || ((iVar1 + 0xe66cfadfU < 2 || (iVar1 == 0x1994000)))) {
      puVar4 = (undefined8 *)FUN_14012b3ac();
      *puVar4 = piVar2;
      uVar3 = param_1[1];
      puVar4 = (undefined8 *)FUN_14012b3c0();
      *puVar4 = uVar3;
                    /* WARNING: Subroutine does not return */
      FUN_14013e748();
    }
  }
  return 0;
}



/* 1400cb518  FUN_1400cb518  size=31 */

/* [analysis] engine; 31 bytes, 6 instrs, 0 branches; callers: 1, callees: 2 */

void FUN_1400cb518(void)

{
  bad_array_new_length local_28;
  
  std::bad_array_new_length::bad_array_new_length(&local_28);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(&local_28,&DAT_140753570);
}



/* 1400cb538  FUN_1400cb538  size=175 */

/* [analysis] win32-platform; 175 bytes, 39 instrs, 1 branches; api: GetSystemTimeAsFileTime
   (KERNEL32.DLL), GetCurrentThreadId (KERNEL32.DLL), GetCurrentProcessId (KERNEL32.DLL),
   QueryPerformanceCounter (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_1400cb538(void)

{
  DWORD DVar1;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  _FILETIME local_18 [2];
  
  if (DAT_140759980 == 0x2b992ddfa232) {
    local_res8.dwLowDateTime = 0;
    local_res8.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_res8);
    local_18[0] = local_res8;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res10);
    DAT_140759980 =
         ((ulonglong)local_res10.s.LowPart << 0x20 ^
          CONCAT44(local_res10.s.HighPart,local_res10.s.LowPart) ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (DAT_140759980 == 0x2b992ddfa232) {
      DAT_140759980 = 0x2b992ddfa233;
    }
  }
  DAT_1407599c0 = ~DAT_140759980;
  return;
}



/* 1400cb5e8  FUN_1400cb5e8  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 FUN_1400cb5e8(void)

{
  return 0x4000;
}



/* 1400cb5f0  FUN_1400cb5f0  size=14 */

/* [analysis] win32-platform; 14 bytes, 2 instrs, 1 branches; api: InitializeSListHead
   (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_1400cb5f0(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001400cb5f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&DAT_140806ea0);
  return;
}



/* 1400cb600  FUN_1400cb600  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined1 FUN_1400cb600(void)

{
  return 1;
}



/* 1400cb604  FUN_1400cb604  size=27 */

/* [analysis] engine; 27 bytes, 7 instrs, 0 branches; callers: 1, callees: 2 */

void FUN_1400cb604(void)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)FUN_14001af90();
  *puVar1 = *puVar1 | 0x24;
  puVar1 = (ulonglong *)FUN_140022210();
  *puVar1 = *puVar1 | 2;
  return;
}



/* 1400cb620  FUN_1400cb620  size=12 */

/* [analysis] engine; 12 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

bool FUN_1400cb620(void)

{
  return DAT_1407599f0 == 0;
}



/* 1400cb62c  FUN_1400cb62c  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined ** FUN_1400cb62c(void)

{
  return &PTR_tls_callback_0_140649720;
}



/* 1400cb634  FUN_1400cb634  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined * FUN_1400cb634(void)

{
  return &DAT_141a0ece0;
}



/* 1400cb63c  FUN_1400cb63c  size=60 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 60 bytes, 17 instrs, 3 branches; callers: 1, callees: 1 */

void FUN_1400cb63c(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_1406ea360; puVar1 < &DAT_1406ea360; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



/* 1400cb678  FUN_1400cb678  size=60 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 60 bytes, 17 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1400cb678(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_1406ea370; puVar1 < &DAT_1406ea370; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



/* 1400cb6c0  FUN_1400cb6c0  size=50 */

/* [analysis] engine; 50 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

undefined4 FUN_1400cb6c0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  uVar1 = *param_1;
  FUN_1400cc690();
  thunk_FUN_14014aa00(uVar1);
  return 0;
}



/* 1400cb700  FUN_1400cb700  size=154 */

/* [analysis] engine; 154 bytes, 45 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

int FUN_1400cb700(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  lVar3 = FUN_1401266b0();
  if (lVar3 == 0) {
    return 7;
  }
  iVar2 = FUN_1400cece0(lVar3,param_1);
  if (iVar2 == 0) {
    puVar4 = &DAT_14064c098;
    ppuVar5 = &PTR_DAT_140649730;
    uVar1 = *param_1;
    do {
      FUN_1400cc040(uVar1,puVar4);
      puVar4 = ppuVar5[1];
      ppuVar5 = ppuVar5 + 1;
    } while (puVar4 != (undefined *)0x0);
  }
  else {
    thunk_FUN_14014aa00(lVar3);
  }
  FUN_1400cb7a0(*param_1);
  return iVar2;
}



/* 1400cb7a0  FUN_1400cb7a0  size=690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 690 bytes, 193 instrs, 55 branches; api: common_getenv<>; text:
   "FREETYPE_PROPERTIES"; callers: 1, callees: 3 */

void FUN_1400cb7a0(undefined8 param_1)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 auStack_1e8 [32];
  byte local_1c8 [144];
  byte local_138 [144];
  byte local_a8 [144];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  pbVar2 = (byte *)common_getenv<>("FREETYPE_PROPERTIES");
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    while (bVar1 != 0) {
      if ((bVar1 != 0x20) && (bVar1 != 9)) {
        uVar3 = 0;
        pbVar4 = pbVar2;
        do {
          bVar1 = *pbVar4;
          if ((bVar1 == 0) || (bVar1 == 0x3a)) break;
          local_a8[uVar3] = bVar1;
          bVar1 = pbVar4[1];
          if ((bVar1 == 0) || (bVar1 == 0x3a)) {
            uVar3 = uVar3 + 1;
            pbVar4 = pbVar4 + 1;
            break;
          }
          local_a8[uVar3 + 1] = bVar1;
          bVar1 = pbVar4[2];
          if ((bVar1 == 0) || (bVar1 == 0x3a)) {
            uVar3 = uVar3 + 2;
            pbVar4 = pbVar4 + 2;
            break;
          }
          local_a8[uVar3 + 2] = bVar1;
          bVar1 = pbVar4[3];
          if ((bVar1 == 0) || (bVar1 == 0x3a)) {
            uVar3 = uVar3 + 3;
            pbVar4 = pbVar4 + 3;
            break;
          }
          local_a8[uVar3 + 3] = bVar1;
          pbVar4 = pbVar4 + 4;
          uVar3 = uVar3 + 4;
        } while ((longlong)uVar3 < 0x80);
        if (0x80 < uVar3) {
LAB_1400cba4d:
                    /* WARNING: Subroutine does not return */
          FUN_1400ca998();
        }
        local_a8[uVar3] = 0;
        if (*pbVar4 != 0x3a) {
          return;
        }
        if (pbVar4 == pbVar2) {
          return;
        }
        uVar3 = 0;
        pbVar5 = pbVar4 + 1;
        do {
          bVar1 = *pbVar5;
          if ((bVar1 == 0) || (bVar1 == 0x3d)) break;
          local_138[uVar3] = bVar1;
          bVar1 = pbVar5[1];
          if ((bVar1 == 0) || (bVar1 == 0x3d)) {
            uVar3 = uVar3 + 1;
            pbVar5 = pbVar5 + 1;
            break;
          }
          local_138[uVar3 + 1] = bVar1;
          bVar1 = pbVar5[2];
          if ((bVar1 == 0) || (bVar1 == 0x3d)) {
            uVar3 = uVar3 + 2;
            pbVar5 = pbVar5 + 2;
            break;
          }
          local_138[uVar3 + 2] = bVar1;
          bVar1 = pbVar5[3];
          if ((bVar1 == 0) || (bVar1 == 0x3d)) {
            uVar3 = uVar3 + 3;
            pbVar5 = pbVar5 + 3;
            break;
          }
          local_138[uVar3 + 3] = bVar1;
          pbVar5 = pbVar5 + 4;
          uVar3 = uVar3 + 4;
        } while ((longlong)uVar3 < 0x80);
        if (0x80 < uVar3) goto LAB_1400cba4d;
        local_138[uVar3] = 0;
        if (*pbVar5 != 0x3d) {
          return;
        }
        if (pbVar5 == pbVar4 + 1) {
          return;
        }
        uVar3 = 0;
        pbVar2 = pbVar5 + 1;
        do {
          bVar1 = *pbVar2;
          if ((bVar1 < 0x21) && ((0x100000201U >> ((longlong)(char)bVar1 & 0x3fU) & 1) != 0)) break;
          local_1c8[uVar3] = bVar1;
          bVar1 = pbVar2[1];
          if ((bVar1 == 0) || ((bVar1 == 0x20 || (bVar1 == 9)))) {
            uVar3 = uVar3 + 1;
            pbVar2 = pbVar2 + 1;
            break;
          }
          local_1c8[uVar3 + 1] = bVar1;
          bVar1 = pbVar2[2];
          if (((bVar1 == 0) || (bVar1 == 0x20)) || (bVar1 == 9)) {
            uVar3 = uVar3 + 2;
            pbVar2 = pbVar2 + 2;
            break;
          }
          local_1c8[uVar3 + 2] = bVar1;
          bVar1 = pbVar2[3];
          if (((bVar1 == 0) || (bVar1 == 0x20)) || (bVar1 == 9)) {
            uVar3 = uVar3 + 3;
            pbVar2 = pbVar2 + 3;
            break;
          }
          local_1c8[uVar3 + 3] = bVar1;
          pbVar2 = pbVar2 + 4;
          uVar3 = uVar3 + 4;
        } while ((longlong)uVar3 < 0x80);
        if (0x80 < uVar3) goto LAB_1400cba4d;
        local_1c8[uVar3] = 0;
        if (0x20 < *pbVar2) {
          return;
        }
        if ((0x100000201U >> ((longlong)(char)*pbVar2 & 0x3fU) & 1) == 0) {
          return;
        }
        if (pbVar2 == pbVar5 + 1) {
          return;
        }
        FUN_1400d4690(param_1,local_a8,local_138,local_1c8);
        if (*pbVar2 == 0) {
          return;
        }
      }
      pbVar4 = pbVar2 + 1;
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar4;
    }
  }
  return;
}



/* 1400cba60  FUN_1400cba60  size=29 */

/* [analysis] engine; 29 bytes, 7 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 FUN_1400cba60(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  uVar1 = FUN_1400d5730();
  return uVar1;
}



/* 1400cba80  FUN_1400cba80  size=29 */

/* [analysis] engine; 29 bytes, 7 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 FUN_1400cba80(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  uVar1 = FUN_1400d5730();
  return uVar1;
}



/* 1400cbaa0  FUN_1400cbaa0  size=121 */

/* [analysis] engine; 121 bytes, 36 instrs, 4 branches; callers: 0, callees: 2 */

int FUN_1400cbaa0(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                 undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  lVar3 = FUN_1400d59b0(lVar1,param_3,&DAT_140649918);
  if (lVar3 == 0) {
    iVar2 = 0x40;
  }
  else {
    iVar2 = FUN_1400d5900(param_1,lVar3,param_5);
    if (iVar2 == 0) {
      *param_4 = lVar3;
    }
    else {
      (**(code **)(lVar1 + 0x10))(lVar1,lVar3);
    }
  }
  return iVar2;
}



/* 1400cbb20  FUN_1400cbb20  size=196 */

/* [analysis] engine; 196 bytes, 53 instrs, 6 branches; text: "/..namedfork/rsrc"; callers: 0,
   callees: 2 */

undefined4
FUN_1400cbb20(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
             undefined4 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = -1;
  do {
    lVar1 = lVar2;
    lVar2 = lVar1 + 1;
  } while (*(char *)(param_3 + lVar2) != '\0');
  iVar3 = (int)lVar1 + 0x13;
  lVar1 = 0;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      return 6;
    }
  }
  else {
    lVar1 = (**(code **)(*param_1 + 8))(*param_1,iVar3);
    if (lVar1 == 0) {
      return 0x40;
    }
    FUN_1405f43a0(lVar1,0,(longlong)iVar3);
  }
  lVar2 = (longlong)(int)lVar2;
  FUN_1405f3b80(lVar1,param_3,lVar2);
  builtin_strncpy((char *)(lVar2 + lVar1),"/..namedfork/rsr",0x10);
  *(undefined2 *)(lVar2 + 0x10 + lVar1) = 99;
  *param_4 = lVar1;
  *param_5 = 0;
  return 0;
}



/* 1400cbbf0  FUN_1400cbbf0  size=194 */

/* [analysis] engine; 194 bytes, 53 instrs, 6 branches; callers: 0, callees: 2 */

undefined4
FUN_1400cbbf0(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
             undefined4 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = -1;
  do {
    lVar1 = lVar2;
    lVar2 = lVar1 + 1;
  } while (*(char *)(param_3 + lVar2) != '\0');
  iVar3 = (int)lVar1 + 7;
  lVar1 = 0;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      return 6;
    }
  }
  else {
    lVar1 = (**(code **)(*param_1 + 8))(*param_1,iVar3);
    if (lVar1 == 0) {
      return 0x40;
    }
    FUN_1405f43a0(lVar1,0,(longlong)iVar3);
  }
  lVar2 = (longlong)(int)lVar2;
  FUN_1405f3b80(lVar1,param_3,lVar2);
  *(undefined4 *)(lVar2 + lVar1) = 0x7273722f;
  *(undefined2 *)(lVar2 + 4 + lVar1) = 99;
  *param_4 = lVar1;
  *param_5 = 0;
  return 0;
}



/* 1400cbcc0  FUN_1400cbcc0  size=65 */

/* [analysis] engine; 65 bytes, 20 instrs, 1 branches; text: "resource.frk/"; callers: 0, callees: 1
    */

undefined8
FUN_1400cbcc0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
             undefined4 *param_5)

{
  longlong lVar1;
  
  lVar1 = FUN_1400d59b0(*param_1,param_3,"resource.frk/");
  if (lVar1 == 0) {
    return 0x40;
  }
  *param_4 = lVar1;
  *param_5 = 0;
  return 0;
}



/* 1400cbd10  FUN_1400cbd10  size=65 */

/* [analysis] engine; 65 bytes, 20 instrs, 1 branches; text: ".resource/"; callers: 0, callees: 1 */

undefined8
FUN_1400cbd10(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
             undefined4 *param_5)

{
  longlong lVar1;
  
  lVar1 = FUN_1400d59b0(*param_1,param_3,".resource/");
  if (lVar1 == 0) {
    return 0x40;
  }
  *param_4 = lVar1;
  *param_5 = 0;
  return 0;
}



/* 1400cbd60  FUN_1400cbd60  size=121 */

/* [analysis] engine; 121 bytes, 36 instrs, 4 branches; callers: 0, callees: 2 */

int FUN_1400cbd60(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                 undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  lVar3 = FUN_1400d59b0(lVar1,param_3,&DAT_14064995c);
  if (lVar3 == 0) {
    iVar2 = 0x40;
  }
  else {
    iVar2 = FUN_1400d5900(param_1,lVar3,param_5);
    if (iVar2 == 0) {
      *param_4 = lVar3;
    }
    else {
      (**(code **)(lVar1 + 0x10))(lVar1,lVar3);
    }
  }
  return iVar2;
}



/* 1400cbde0  FUN_1400cbde0  size=121 */

/* [analysis] engine; 121 bytes, 36 instrs, 4 branches; text: ".AppleDouble/"; callers: 0, callees:
   2 */

int FUN_1400cbde0(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                 undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  lVar3 = FUN_1400d59b0(lVar1,param_3,".AppleDouble/");
  if (lVar3 == 0) {
    iVar2 = 0x40;
  }
  else {
    iVar2 = FUN_1400d5900(param_1,lVar3,param_5);
    if (iVar2 == 0) {
      *param_4 = lVar3;
    }
    else {
      (**(code **)(lVar1 + 0x10))(lVar1,lVar3);
    }
  }
  return iVar2;
}



/* 1400cbe60  FUN_1400cbe60  size=431 */

/* [analysis] engine; 431 bytes, 120 instrs, 27 branches; callers: 1, callees: 1 */

void FUN_1400cbe60(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  byte *pbVar8;
  longlong lVar9;
  
  lVar2 = param_1[2];
  pbVar3 = (byte *)*param_1;
  lVar4 = param_1[1];
  pbVar8 = pbVar3;
  if ((lVar4 != 0) && (*(undefined8 **)(lVar4 + 0x130) == param_1)) {
    *(undefined8 *)(lVar4 + 0x130) = 0;
    pbVar8 = (byte *)*param_1;
  }
  if (((*pbVar8 & 2) != 0) && (plVar5 = (longlong *)param_1[1], plVar5 != (longlong *)0x0)) {
    lVar4 = *plVar5;
    plVar1 = plVar5 + 0x23;
    if (plVar1 != (longlong *)0x0) {
      for (plVar6 = (longlong *)*plVar1; plVar6 != (longlong *)0x0; plVar6 = (longlong *)plVar6[1])
      {
        if ((undefined8 *)plVar6[2] == param_1) {
          if ((*(int *)(param_1[3] + 0x38) == 0x6f75746c) && (param_1[0xc] != 0)) {
            (**(code **)(*(longlong *)(param_1[3] + 0x60) + 0x28))();
          }
          if (plVar1 != (longlong *)0x0) {
            lVar9 = *plVar6;
            plVar6 = (longlong *)plVar6[1];
            if (lVar9 == 0) {
              *plVar1 = (longlong)plVar6;
            }
            else {
              *(longlong **)(lVar9 + 8) = plVar6;
            }
            if (plVar6 == (longlong *)0x0) {
              plVar5[0x24] = lVar9;
            }
            else {
              *plVar6 = lVar9;
            }
          }
          (**(code **)(lVar4 + 0x10))(lVar4);
          lVar4 = *plVar1;
          while ((lVar9 = 0, lVar4 != 0 &&
                 (lVar9 = *(longlong *)(lVar4 + 0x10), *(int *)(lVar9 + 0x20) != 0x6f75746c))) {
            lVar4 = *(longlong *)(lVar4 + 8);
          }
          plVar5[0x25] = lVar9;
          break;
        }
      }
    }
  }
  if ((*(byte *)*param_1 & 1) != 0) {
    lVar4 = param_1[2];
    plVar5 = param_1 + 4;
    if ((plVar5 != (longlong *)0x0) && (lVar4 != 0)) {
      lVar9 = *plVar5;
      while (lVar9 != 0) {
        lVar7 = *(longlong *)(lVar9 + 8);
        FUN_1400d2a70(lVar4,*(undefined8 *)(lVar9 + 0x10),param_1);
        (**(code **)(lVar4 + 0x10))(lVar4,lVar9);
        lVar9 = lVar7;
      }
      *plVar5 = 0;
      param_1[5] = 0;
    }
  }
  if (*(code **)(pbVar3 + 0x28) != (code *)0x0) {
    (**(code **)(pbVar3 + 0x28))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001400cc00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x10))(lVar2,param_1);
  return;
}



/* 1400cc010  FUN_1400cc010  size=45 */

/* [analysis] engine; 45 bytes, 14 instrs, 3 branches; callers: 3, callees: 0 */

undefined8 FUN_1400cc010(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1 == (longlong *)0x0) {
    return 0x24;
  }
  lVar1 = *param_1;
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x90) == 0)) {
    return 0x23;
  }
  *(longlong **)(lVar1 + 0x80) = param_1;
  return 0;
}



/* 1400cc040  FUN_1400cc040  size=755 */

/* [analysis] engine; 755 bytes, 230 instrs, 44 branches; callers: 1, callees: 2 */

int FUN_1400cc040(longlong *param_1,byte *param_2)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  char *pcVar6;
  longlong *plVar7;
  uint *puVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  
  if (param_1 == (longlong *)0x0) {
    return 0x21;
  }
  if (param_2 == (byte *)0x0) {
    return 6;
  }
  if (0x2000a < *(int *)(param_2 + 0x14)) {
    return 4;
  }
  uVar16 = *(uint *)((longlong)param_1 + 0x14);
  uVar15 = 0;
  if (uVar16 != 0) {
    do {
      lVar4 = *(longlong *)param_1[uVar15 + 3];
      pcVar6 = *(char **)(lVar4 + 8);
      lVar13 = *(longlong *)(param_2 + 8) - (longlong)pcVar6;
      do {
        cVar2 = *pcVar6;
        cVar3 = pcVar6[lVar13];
        if (cVar2 != cVar3) break;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      if (cVar2 == cVar3) {
        if (*(int *)(param_2 + 0x10) <= *(int *)(lVar4 + 0x10)) {
          return 5;
        }
        FUN_1400d0290(param_1,(longlong *)param_1[uVar15 + 3]);
        uVar16 = *(uint *)((longlong)param_1 + 0x14);
        break;
      }
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while (uVar14 < uVar16);
  }
  lVar4 = *param_1;
  if (0x1f < uVar16) {
    return 0x30;
  }
  iVar11 = 0;
  iVar12 = *(int *)(param_2 + 4);
  plVar10 = (longlong *)0x0;
  if (iVar12 < 1) {
    if (iVar12 < 0) {
      iVar11 = 6;
    }
  }
  else {
    plVar10 = (longlong *)(**(code **)(lVar4 + 8))(lVar4,iVar12);
    if (plVar10 == (longlong *)0x0) {
      iVar11 = 0x40;
    }
    else {
      FUN_1405f43a0(plVar10,0,(longlong)iVar12);
    }
  }
  if (iVar11 != 0) {
    return iVar11;
  }
  plVar10[1] = (longlong)param_1;
  plVar10[2] = lVar4;
  *plVar10 = (longlong)param_2;
  if ((*param_2 & 2) != 0) {
    iVar12 = 0;
    lVar13 = *param_1;
    plVar7 = (longlong *)(**(code **)(lVar13 + 8))(lVar13);
    if (plVar7 == (longlong *)0x0) {
      iVar12 = 0x40;
    }
    else {
      *plVar7 = 0;
      plVar7[1] = 0;
      plVar7[2] = 0;
    }
    if (iVar12 == 0) {
      lVar9 = *plVar10;
      plVar10[3] = lVar9;
      *(undefined4 *)(plVar10 + 4) = *(undefined4 *)(lVar9 + 0x38);
      if ((*(int *)(lVar9 + 0x38) == 0x6f75746c) &&
         (pcVar5 = *(code **)(*(longlong *)(lVar9 + 0x60) + 8), pcVar5 != (code *)0x0)) {
        iVar12 = (*pcVar5)(lVar13);
        if (iVar12 != 0) {
          if (plVar7 != (longlong *)0x0) {
            (**(code **)(lVar13 + 0x10))(lVar13,plVar7);
          }
          goto LAB_1400cc292;
        }
        plVar10[0xd] = *(longlong *)(*(longlong *)(lVar9 + 0x60) + 0x20);
        plVar10[0xe] = *(longlong *)(lVar9 + 0x40);
      }
      plVar1 = param_1 + 0x23;
      plVar7[2] = (longlong)plVar10;
      if (plVar1 != (longlong *)0x0) {
        lVar13 = param_1[0x24];
        plVar7[1] = 0;
        *plVar7 = lVar13;
        if (lVar13 == 0) {
          *plVar1 = (longlong)plVar7;
        }
        else {
          *(longlong **)(lVar13 + 8) = plVar7;
        }
        param_1[0x24] = (longlong)plVar7;
      }
      lVar13 = *plVar1;
      while ((lVar9 = 0, lVar13 != 0 &&
             (lVar9 = *(longlong *)(lVar13 + 0x10), *(int *)(lVar9 + 0x20) != 0x6f75746c))) {
        lVar13 = *(longlong *)(lVar13 + 8);
      }
      param_1[0x25] = lVar9;
    }
LAB_1400cc292:
    if (iVar12 != 0) goto LAB_1400cc2d3;
  }
  puVar8 = (uint *)*plVar10;
  uVar16 = *puVar8;
  if ((uVar16 & 4) != 0) {
    param_1[0x26] = (longlong)plVar10;
    puVar8 = (uint *)*plVar10;
    uVar16 = *puVar8;
  }
  if ((uVar16 & 1) != 0) {
    plVar10[3] = (longlong)puVar8;
  }
  if ((*(code **)(param_2 + 0x20) == (code *)0x0) ||
     (iVar12 = (**(code **)(param_2 + 0x20))(plVar10), iVar12 == 0)) {
    param_1[(ulonglong)*(uint *)((longlong)param_1 + 0x14) + 3] = (longlong)plVar10;
    *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
    return 0;
  }
LAB_1400cc2d3:
  if (((((*(byte *)*plVar10 & 2) != 0) && (lVar13 = plVar10[3], lVar13 != 0)) &&
      (*(int *)(lVar13 + 0x38) == 0x6f75746c)) && (plVar10[0xc] != 0)) {
    (**(code **)(*(longlong *)(lVar13 + 0x60) + 0x28))();
  }
  (**(code **)(lVar4 + 0x10))(lVar4,plVar10);
  return iVar12;
}



/* 1400cc340  FUN_1400cc340  size=284 */

/* [analysis] engine; 284 bytes, 86 instrs, 9 branches; callers: 13, callees: 3 */

int FUN_1400cc340(undefined4 *param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int local_res8 [2];
  
  local_res8[0] = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_3 == (longlong *)0x0)) ||
     (lVar1 = *param_3, lVar1 == 0)) {
    return 6;
  }
  uVar2 = *(undefined8 *)(lVar1 + 0x98);
  puVar7 = (undefined4 *)FUN_1400d3b20(uVar2,*param_1,local_res8);
  if (local_res8[0] != 0) goto LAB_1400cc423;
  lVar8 = *param_3;
  uVar3 = *(undefined4 *)((longlong)param_3 + 4);
  lVar5 = param_3[1];
  uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined4 **)(puVar7 + 4) = param_1;
  *puVar7 = (int)lVar8;
  puVar7[1] = uVar3;
  puVar7[2] = (int)lVar5;
  puVar7[3] = uVar4;
  if (*(code **)(param_1 + 2) == (code *)0x0) {
LAB_1400cc3d5:
    lVar8 = FUN_1400d3cc0(uVar2,8,*(int *)(lVar1 + 0x38),*(int *)(lVar1 + 0x38) + 1,
                          *(undefined8 *)(lVar1 + 0x40),local_res8);
    *(longlong *)(lVar1 + 0x40) = lVar8;
    if (local_res8[0] == 0) {
      *(undefined4 **)(lVar8 + (longlong)*(int *)(lVar1 + 0x38) * 8) = puVar7;
      *(int *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) + 1;
      goto LAB_1400cc423;
    }
  }
  else {
    local_res8[0] = (**(code **)(param_1 + 2))(puVar7,param_2);
    if (local_res8[0] == 0) goto LAB_1400cc3d5;
  }
  iVar6 = local_res8[0];
  FUN_1400d2d10(puVar7);
  puVar7 = (undefined4 *)0x0;
  local_res8[0] = iVar6;
LAB_1400cc423:
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = puVar7;
  }
  return local_res8[0];
}



/* 1400cc460  FUN_1400cc460  size=169 */

/* [analysis] engine; 169 bytes, 64 instrs, 2 branches; callers: 122, callees: 1 */

ulonglong FUN_1400cc460(uint param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar4 = (int)param_1 >> 0x1f;
  uVar7 = (param_1 ^ uVar4) - uVar4;
  iVar3 = (uVar4 & 0xfffffffe) + 1;
  iVar6 = -iVar3;
  if (-1 < (int)param_2) {
    iVar6 = iVar3;
  }
  uVar4 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  if (uVar4 == 0) {
    uVar1 = 0x80000001;
    if (-1 < iVar6) {
      uVar1 = 0x7fffffff;
    }
    return uVar1;
  }
  if (0xffff - (uVar4 >> 0x11) < uVar7) {
    uVar5 = (uVar4 >> 1) + uVar7 * 0x10000;
    uVar7 = FUN_1400d2f30((uVar7 >> 0x10) + (uint)(uVar5 < uVar7 * 0x10000),uVar5,uVar4);
    uVar4 = -uVar7;
    if (-1 < iVar6) {
      uVar4 = uVar7;
    }
    return (ulonglong)uVar4;
  }
  uVar1 = (ulonglong)((uVar4 >> 1) + uVar7 * 0x10000) / (ulonglong)uVar4;
  uVar2 = (ulonglong)(uint)-(int)uVar1;
  if (-1 < iVar6) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* 1400cc510  FUN_1400cc510  size=226 */

/* [analysis] engine; 226 bytes, 67 instrs, 12 branches; callers: 9, callees: 1 */

undefined8 FUN_1400cc510(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0x90) == 0)) {
    return 0x23;
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 0xd0) + 0x60);
  *piVar1 = *piVar1 + -1;
  if (0 < *(int *)(*(longlong *)(param_1 + 0xd0) + 0x60)) {
    return 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x90);
  lVar4 = *(longlong *)(lVar3 + 0x10);
  puVar2 = (undefined8 *)(lVar3 + 0x20);
  if (puVar2 != (undefined8 *)0x0) {
    for (plVar5 = (longlong *)*puVar2; plVar5 != (longlong *)0x0; plVar5 = (longlong *)plVar5[1]) {
      if (plVar5[2] == param_1) {
        if (puVar2 != (undefined8 *)0x0) {
          lVar6 = *plVar5;
          plVar5 = (longlong *)plVar5[1];
          if (lVar6 == 0) {
            *puVar2 = plVar5;
          }
          else {
            *(longlong **)(lVar6 + 8) = plVar5;
          }
          if (plVar5 == (longlong *)0x0) {
            *(longlong *)(lVar3 + 0x28) = lVar6;
          }
          else {
            *plVar5 = lVar6;
          }
        }
        (**(code **)(lVar4 + 0x10))(lVar4);
        FUN_1400d2a70(lVar4,param_1,lVar3);
        return 0;
      }
    }
  }
  return 0x23;
}



/* 1400cc600  FUN_1400cc600  size=136 */

/* [analysis] engine; 136 bytes, 43 instrs, 7 branches; callers: 3, callees: 1 */

void FUN_1400cc600(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x90) + 0x10);
    lVar3 = *(longlong *)(lVar1 + 0x78);
    lVar5 = 0;
    if (*(longlong *)(lVar1 + 0x78) != 0) {
      while (lVar4 = lVar3, lVar3 = *(longlong *)(lVar4 + 0x10), lVar4 != param_1) {
        lVar5 = lVar4;
        if (lVar3 == 0) {
          return;
        }
      }
      if (lVar5 == 0) {
        *(longlong *)(lVar1 + 0x78) = lVar3;
      }
      else {
        *(longlong *)(lVar5 + 0x10) = lVar3;
      }
      if (*(code **)(param_1 + 0x28) != (code *)0x0) {
        (**(code **)(param_1 + 0x28))(param_1);
      }
      FUN_1400d3090(param_1);
      (**(code **)(lVar2 + 0x10))(lVar2,param_1);
    }
  }
  return;
}



/* 1400cc690  FUN_1400cc690  size=336 */

/* [analysis] engine; 336 bytes, 90 instrs, 14 branches; text: "type42"; callers: 1, callees: 2 */

undefined4 FUN_1400cc690(longlong *param_1)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  longlong *plVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  char **ppcVar11;
  longlong lVar12;
  char *local_28 [2];
  
  if (param_1 == (longlong *)0x0) {
    return 0x21;
  }
  *(int *)(param_1 + 0x2e) = (int)param_1[0x2e] + -1;
  if ((int)param_1[0x2e] < 1) {
    lVar3 = *param_1;
    ppcVar11 = local_28;
    lVar12 = 2;
    local_28[0] = "type42";
    local_28[1] = (char *)0x0;
    do {
      uVar9 = 0;
      uVar6 = 0;
      if (*(int *)((longlong)param_1 + 0x14) != 0) {
        pcVar4 = *ppcVar11;
        do {
          plVar5 = (longlong *)param_1[uVar9 + 3];
          if (pcVar4 == (char *)0x0) {
LAB_1400cc747:
            if ((*(byte *)*plVar5 & 1) != 0) {
              lVar10 = plVar5[4];
              while (lVar10 != 0) {
                FUN_1400cc510(*(undefined8 *)(lVar10 + 0x10));
                lVar10 = plVar5[4];
              }
            }
          }
          else {
            pcVar7 = *(char **)(*plVar5 + 8);
            lVar10 = (longlong)pcVar4 - (longlong)pcVar7;
            do {
              cVar1 = *pcVar7;
              cVar2 = pcVar7[lVar10];
              if (cVar1 != cVar2) break;
              pcVar7 = pcVar7 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) goto LAB_1400cc747;
          }
          uVar6 = *(uint *)((longlong)param_1 + 0x14);
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < uVar6);
      }
      ppcVar11 = ppcVar11 + 1;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    while (uVar6 != 0) {
      FUN_1400d0290(param_1,param_1[(ulonglong)(*(int *)((longlong)param_1 + 0x14) - 1) + 3]);
      uVar6 = *(uint *)((longlong)param_1 + 0x14);
    }
    (**(code **)(lVar3 + 0x10))(lVar3,param_1);
  }
  return 0;
}



/* 1400cc7e0  FUN_1400cc7e0  size=282 */

/* [analysis] engine; 282 bytes, 83 instrs, 15 branches; callers: 2, callees: 1 */

undefined4 FUN_1400cc7e0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  if (param_1 == (longlong *)0x0) {
    return 0x24;
  }
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return 0x23;
  }
  lVar3 = *(longlong *)(lVar2 + 0x90);
  if (lVar3 == 0) {
    return 0x22;
  }
  plVar1 = (longlong *)(lVar2 + 0xa8);
  lVar4 = *(longlong *)(lVar3 + 0x10);
  if (plVar1 != (longlong *)0x0) {
    for (plVar5 = (longlong *)*plVar1; plVar5 != (longlong *)0x0; plVar5 = (longlong *)plVar5[1]) {
      if ((longlong *)plVar5[2] == param_1) {
        if (plVar1 != (longlong *)0x0) {
          lVar6 = *plVar5;
          plVar5 = (longlong *)plVar5[1];
          if (lVar6 == 0) {
            *plVar1 = (longlong)plVar5;
          }
          else {
            *(longlong **)(lVar6 + 8) = plVar5;
          }
          if (plVar5 == (longlong *)0x0) {
            *(longlong *)(lVar2 + 0xb0) = lVar6;
          }
          else {
            *plVar5 = lVar6;
          }
        }
        (**(code **)(lVar4 + 0x10))(lVar4);
        if (*(longlong **)(lVar2 + 0x80) == param_1) {
          *(undefined8 *)(lVar2 + 0x80) = 0;
          if (*plVar1 != 0) {
            *(undefined8 *)(lVar2 + 0x80) = *(undefined8 *)(*plVar1 + 0x10);
          }
        }
        FUN_1400d2c10(lVar4,param_1,lVar3);
        return 0;
      }
    }
  }
  return 0x24;
}



/* 1400cc900  FUN_1400cc900  size=800 */

/* [analysis] engine; 800 bytes, 198 instrs, 3 branches; text: "no error" "cannot open resource"
   "unknown file format" "broken file" "invalid FreeType version" "module version is too low";
   callers: 4, callees: 0 */

char * FUN_1400cc900(uint param_1)

{
  if (param_1 < 0xbb) {
    switch(param_1 & 0xff) {
    case 0:
      return "no error";
    case 1:
      return "cannot open resource";
    case 2:
      return "unknown file format";
    case 3:
      return "broken file";
    case 4:
      return "invalid FreeType version";
    case 5:
      return "module version is too low";
    case 6:
      return "invalid argument";
    case 7:
      return "unimplemented feature";
    case 8:
      return "broken table";
    case 9:
      return "broken offset within table";
    case 10:
      return "array allocation size too large";
    case 0xb:
      return "missing module";
    case 0xc:
      return "missing property";
    case 0x10:
      return "invalid glyph index";
    case 0x11:
      return "invalid character code";
    case 0x12:
      return "unsupported glyph image format";
    case 0x13:
      return "cannot render this glyph format";
    case 0x14:
      return "invalid outline";
    case 0x15:
      return "invalid composite glyph";
    case 0x16:
      return "too many hints";
    case 0x17:
      return "invalid pixel size";
    case 0x20:
      return "invalid object handle";
    case 0x21:
      return "invalid library handle";
    case 0x22:
      return "invalid module handle";
    case 0x23:
      return "invalid face handle";
    case 0x24:
      return "invalid size handle";
    case 0x25:
      return "invalid glyph slot handle";
    case 0x26:
      return "invalid charmap handle";
    case 0x27:
      return "invalid cache manager handle";
    case 0x28:
      return "invalid stream handle";
    case 0x30:
      return "too many modules";
    case 0x31:
      return "too many extensions";
    case 0x40:
      return "out of memory";
    case 0x41:
      return "unlisted object";
    case 0x51:
      return "cannot open stream";
    case 0x52:
      return "invalid stream seek";
    case 0x53:
      return "invalid stream skip";
    case 0x54:
      return "invalid stream read";
    case 0x55:
      return "invalid stream operation";
    case 0x56:
      return "invalid frame operation";
    case 0x57:
      return "nested frame access";
    case 0x58:
      return "invalid frame read";
    case 0x60:
      return "raster uninitialized";
    case 0x61:
      return "raster corrupted";
    case 0x62:
      return "raster overflow";
    case 99:
      return "negative height while rastering";
    case 0x70:
      return "too many registered caches";
    case 0x80:
      return "invalid opcode";
    case 0x81:
      return "too few arguments";
    case 0x82:
      return "stack overflow";
    case 0x83:
      return "code overflow";
    case 0x84:
      return "bad argument";
    case 0x85:
      return "division by zero";
    case 0x86:
      return "invalid reference";
    case 0x87:
      return "found debug opcode";
    case 0x88:
      return "found ENDF opcode in execution stream";
    case 0x89:
      return "nested DEFS";
    case 0x8a:
      return "invalid code range";
    case 0x8b:
      return "execution context too long";
    case 0x8c:
      return "too many function definitions";
    case 0x8d:
      return "too many instruction definitions";
    case 0x8e:
      return "SFNT font table missing";
    case 0x8f:
      return "horizontal header (hhea) table missing";
    case 0x90:
      return "locations (loca) table missing";
    case 0x91:
      return "name table missing";
    case 0x92:
      return "character map (cmap) table missing";
    case 0x93:
      return "horizontal metrics (hmtx) table missing";
    case 0x94:
      return "PostScript (post) table missing";
    case 0x95:
      return "invalid horizontal metrics";
    case 0x96:
      return "invalid character map (cmap) format";
    case 0x97:
      return "invalid ppem value";
    case 0x98:
      return "invalid vertical metrics";
    case 0x99:
      return "could not find context";
    case 0x9a:
      return "invalid PostScript (post) table format";
    case 0x9b:
      return "invalid PostScript (post) table";
    case 0x9c:
      return "found FDEF or IDEF opcode in glyf bytecode";
    case 0x9d:
      return "missing bitmap in strike";
    case 0xa0:
      return "opcode syntax error";
    case 0xa1:
      return "argument stack underflow";
    case 0xa2:
      return "ignore";
    case 0xa3:
      return "no Unicode glyph name found";
    case 0xa4:
      return "glyph too big for hinting";
    case 0xb0:
      return "`STARTFONT\' field missing";
    case 0xb1:
      return "`FONT\' field missing";
    case 0xb2:
      return "`SIZE\' field missing";
    case 0xb3:
      return "`FONTBOUNDINGBOX\' field missing";
    case 0xb4:
      return "`CHARS\' field missing";
    case 0xb5:
      return "`STARTCHAR\' field missing";
    case 0xb6:
      return "`ENCODING\' field missing";
    case 0xb7:
      return "`BBX\' field missing";
    case 0xb8:
      return "`BBX\' too big";
    case 0xb9:
      return "Font header corrupted or missing fields";
    case 0xba:
      return "Font glyphs corrupted or missing fields";
    }
  }
  return (char *)0x0;
}



/* 1400cce60  FUN_1400cce60  size=458 */

/* [analysis] engine; 458 bytes, 143 instrs, 25 branches; callers: 2, callees: 2 */

ulonglong FUN_1400cce60(longlong param_1,ulonglong param_2,uint param_3,int *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_4 == (int *)0x0) {
    return 6;
  }
  uVar3 = (uint)param_2;
  if (*(uint *)(param_1 + 0x10) <= uVar3) {
    return 0x10;
  }
  pcVar1 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0x90);
  if ((pcVar1 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xf0000) == 0x10000)))) {
    uVar4 = (*pcVar1)(param_1,param_2,1,param_3,param_4);
    if ((int)uVar4 == 0) {
      uVar4 = FUN_1400d2860(param_1,param_4,1,param_3);
      return uVar4;
    }
    if ((char)uVar4 != '\a') {
      return uVar4;
    }
  }
  if (((*(uint *)(param_1 + 0x10) <= uVar3) || (uVar3 + 1 < uVar3)) ||
     (*(uint *)(param_1 + 0x10) < uVar3 + 1)) {
    return 0x10;
  }
  pcVar1 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0x90);
  if ((pcVar1 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xf0000) == 0x10000)))) {
    uVar2 = (*pcVar1)(param_1,param_2 & 0xffffffff,1,param_3,param_4);
    if (uVar2 == 0) {
      uVar3 = FUN_1400d2860(param_1,param_4,1,param_3);
      return (ulonglong)uVar3;
    }
    if ((char)uVar2 != '\a') {
      return (ulonglong)uVar2;
    }
  }
  if ((param_3 >> 0x1d & 1) == 0) {
    iVar6 = 0x400;
    if ((param_3 & 1) != 0) {
      iVar6 = 1;
    }
    uVar3 = FUN_1400cdd80(param_1,uVar3,param_3 | 0x100);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      if ((param_3 & 0x10) == 0) {
        iVar5 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x58);
      }
      else {
        iVar5 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x5c);
      }
      *param_4 = iVar6 * iVar5;
    }
  }
  else {
    uVar4 = 7;
  }
  return uVar4;
}



/* 1400cd030  FUN_1400cd030  size=85 */

/* [analysis] engine; 85 bytes, 27 instrs, 5 branches; text: "tt-cmaps"; callers: 1, callees: 0 */

undefined4 FUN_1400cd030(longlong *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 local_res8 [4];
  undefined4 local_resc;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    plVar1 = *(longlong **)(*param_1 + 0x90);
    pcVar2 = *(code **)(*plVar1 + 0x30);
    if ((pcVar2 != (code *)0x0) &&
       ((puVar4 = (undefined8 *)(*pcVar2)(plVar1,"tt-cmaps"), puVar4 != (undefined8 *)0x0 &&
        (iVar3 = (*(code *)*puVar4)(param_1,local_res8), iVar3 == 0)))) {
      return local_resc;
    }
  }
  return 0xffffffff;
}



/* 1400cd090  FUN_1400cd090  size=69 */

/* [analysis] engine; 69 bytes, 23 instrs, 2 branches; callers: 9, callees: 0 */

uint FUN_1400cd090(longlong param_1)

{
  uint uVar1;
  
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0x88) == 0)) {
    return 0;
  }
  uVar1 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x10) + 0x18))();
  if (*(uint *)(param_1 + 0x10) <= uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}



/* 1400cd0e0  FUN_1400cd0e0  size=216 */

/* [analysis] opengl-renderer; 216 bytes, 60 instrs, 13 branches; resolves: glyph-dict; text:
   "glyph-dict"; callers: 1, callees: 0 */

undefined8 FUN_1400cd0e0(longlong param_1,int param_2,undefined1 *param_3,int param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    *param_3 = 0;
    if (*(int *)(param_1 + 0x10) <= param_2) {
      return 0x10;
    }
    if ((*(uint *)(param_1 + 8) & 0x200) != 0) {
      lVar5 = *(longlong *)(param_1 + 0xd0);
      puVar2 = *(undefined8 **)(lVar5 + 0x38);
      if (puVar2 != (undefined8 *)0xfffffffffffffffe) {
        if (puVar2 == (undefined8 *)0x0) {
          pcVar1 = *(code **)(**(longlong **)(param_1 + 0x90) + 0x30);
          if (pcVar1 != (code *)0x0) {
            puVar2 = (undefined8 *)(*pcVar1)(*(longlong **)(param_1 + 0x90),"glyph-dict");
            lVar5 = *(longlong *)(param_1 + 0xd0);
          }
          puVar4 = (undefined8 *)0xfffffffffffffffe;
          if (puVar2 != (undefined8 *)0x0) {
            puVar4 = puVar2;
          }
          *(undefined8 **)(lVar5 + 0x38) = puVar4;
          if (puVar2 == (undefined8 *)0x0) {
            return 6;
          }
        }
        if ((code *)*puVar2 != (code *)0x0) {
          uVar3 = (*(code *)*puVar2)(param_1,param_2,param_3,param_4);
          return uVar3;
        }
      }
    }
  }
  return 6;
}



/* 1400cd1c0  FUN_1400cd1c0  size=140 */

/* [analysis] engine; 140 bytes, 44 instrs, 7 branches; callers: 26, callees: 0 */

longlong * FUN_1400cd1c0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return (longlong *)0x0;
  }
  puVar5 = (undefined8 *)(param_1 + 0x18);
  puVar1 = puVar5 + *(uint *)(param_1 + 0x14);
  if (puVar1 <= puVar5) {
    return (longlong *)0x0;
  }
  do {
    pcVar4 = *(char **)(*(longlong *)*puVar5 + 8);
    lVar6 = param_2 - (longlong)pcVar4;
    do {
      cVar2 = *pcVar4;
      cVar3 = pcVar4[lVar6];
      if (cVar2 != cVar3) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    if (cVar2 == cVar3) {
      return (longlong *)*puVar5;
    }
    puVar5 = puVar5 + 1;
    if (puVar1 <= puVar5) {
      return (longlong *)0x0;
    }
  } while( true );
}



/* 1400cd250  FUN_1400cd250  size=31 */

/* [analysis] engine; 31 bytes, 10 instrs, 1 branches; callers: 10, callees: 1 */

undefined8 FUN_1400cd250(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_1400cd1c0();
  if (plVar1 == (longlong *)0x0) {
    return 0;
  }
  return *(undefined8 *)(*plVar1 + 0x18);
}



/* 1400cd270  FUN_1400cd270  size=127 */

/* [analysis] engine; 127 bytes, 38 instrs, 5 branches; callers: 4, callees: 0 */

undefined4 FUN_1400cd270(longlong param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0;
  uVar2 = 0;
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x88);
    uVar2 = 0;
    if ((lVar1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
      local_res8[0] = param_2;
      do {
        uVar2 = (**(code **)(*(longlong *)(lVar1 + 0x10) + 0x20))(lVar1,local_res8);
      } while (*(uint *)(param_1 + 0x10) <= uVar2);
      if (uVar2 == 0) {
        local_res8[0] = 0;
      }
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  return local_res8[0];
}



/* 1400cd2f0  FUN_1400cd2f0  size=434 */

/* [analysis] engine; 434 bytes, 103 instrs, 10 branches; callers: 5, callees: 0 */

void FUN_1400cd2f0(longlong param_1)

{
  longlong lVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  ulonglong uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  
  if (param_1 != 0) {
    sVar4 = *(short *)(param_1 + 0x60);
    sVar5 = *(short *)(param_1 + 0x1a);
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x62) + sVar5;
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + *(short *)(param_1 + 0x60);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x98);
    iVar17 = 0;
    if ((0 < sVar4) && (uVar18 = (uint)sVar4, 0x1f < uVar18)) {
      uVar6 = *(ulonglong *)(param_1 + 0x78);
      if ((param_1 + 0x78U < uVar6) || (uVar6 + (longlong)(sVar4 + -1) * 2 < param_1 + 0x78U)) {
        uVar14 = uVar18 & 0x8000001f;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xffffffe0) + 1;
        }
        lVar15 = 0;
        lVar16 = 0x20;
        do {
          psVar2 = (short *)((uVar6 - 0x20) + lVar16);
          sVar7 = psVar2[1];
          sVar8 = psVar2[2];
          sVar9 = psVar2[3];
          sVar10 = psVar2[4];
          sVar11 = psVar2[5];
          sVar12 = psVar2[6];
          sVar13 = psVar2[7];
          lVar1 = lVar16 + 0x40;
          iVar17 = iVar17 + 0x20;
          lVar15 = lVar15 + 0x20;
          psVar3 = (short *)((uVar6 - 0x60) + lVar1);
          *psVar3 = *psVar2 + sVar5;
          psVar3[1] = sVar7 + sVar5;
          psVar3[2] = sVar8 + sVar5;
          psVar3[3] = sVar9 + sVar5;
          psVar3[4] = sVar10 + sVar5;
          psVar3[5] = sVar11 + sVar5;
          psVar3[6] = sVar12 + sVar5;
          psVar3[7] = sVar13 + sVar5;
          psVar2 = (short *)((uVar6 - 0x50) + lVar1);
          sVar7 = psVar2[1];
          sVar8 = psVar2[2];
          sVar9 = psVar2[3];
          sVar10 = psVar2[4];
          sVar11 = psVar2[5];
          sVar12 = psVar2[6];
          sVar13 = psVar2[7];
          psVar3 = (short *)((uVar6 - 0x50) + lVar1);
          *psVar3 = *psVar2 + sVar5;
          psVar3[1] = sVar7 + sVar5;
          psVar3[2] = sVar8 + sVar5;
          psVar3[3] = sVar9 + sVar5;
          psVar3[4] = sVar10 + sVar5;
          psVar3[5] = sVar11 + sVar5;
          psVar3[6] = sVar12 + sVar5;
          psVar3[7] = sVar13 + sVar5;
          psVar2 = (short *)(lVar16 + uVar6);
          sVar7 = psVar2[1];
          sVar8 = psVar2[2];
          sVar9 = psVar2[3];
          sVar10 = psVar2[4];
          sVar11 = psVar2[5];
          sVar12 = psVar2[6];
          sVar13 = psVar2[7];
          psVar3 = (short *)(lVar16 + uVar6);
          *psVar3 = *psVar2 + sVar5;
          psVar3[1] = sVar7 + sVar5;
          psVar3[2] = sVar8 + sVar5;
          psVar3[3] = sVar9 + sVar5;
          psVar3[4] = sVar10 + sVar5;
          psVar3[5] = sVar11 + sVar5;
          psVar3[6] = sVar12 + sVar5;
          psVar3[7] = sVar13 + sVar5;
          psVar2 = (short *)((uVar6 - 0x30) + lVar1);
          sVar7 = psVar2[1];
          sVar8 = psVar2[2];
          sVar9 = psVar2[3];
          sVar10 = psVar2[4];
          sVar11 = psVar2[5];
          sVar12 = psVar2[6];
          sVar13 = psVar2[7];
          psVar3 = (short *)((uVar6 - 0x30) + lVar1);
          *psVar3 = sVar5 + *psVar2;
          psVar3[1] = sVar5 + sVar7;
          psVar3[2] = sVar5 + sVar8;
          psVar3[3] = sVar5 + sVar9;
          psVar3[4] = sVar5 + sVar10;
          psVar3[5] = sVar5 + sVar11;
          psVar3[6] = sVar5 + sVar12;
          psVar3[7] = sVar5 + sVar13;
          lVar16 = lVar1;
        } while (lVar15 < (int)(uVar18 - uVar14));
      }
    }
    for (lVar16 = (longlong)iVar17; lVar16 < sVar4; lVar16 = lVar16 + 1) {
      psVar2 = (short *)(*(longlong *)(param_1 + 0x78) + lVar16 * 2);
      *psVar2 = *psVar2 + sVar5;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(longlong *)(param_1 + 0x68) =
         *(longlong *)(param_1 + 0x20) + (longlong)*(short *)(param_1 + 0x1a) * 8;
    *(longlong *)(param_1 + 0x70) =
         (longlong)*(short *)(param_1 + 0x1a) + *(longlong *)(param_1 + 0x28);
    *(longlong *)(param_1 + 0x78) =
         *(longlong *)(param_1 + 0x30) + (longlong)*(short *)(param_1 + 0x18) * 2;
    if (*(char *)(param_1 + 0x14) != '\0') {
      *(longlong *)(param_1 + 0x88) =
           *(longlong *)(param_1 + 0x40) + (longlong)*(short *)(param_1 + 0x1a) * 8;
      *(longlong *)(param_1 + 0x90) =
           *(longlong *)(param_1 + 0x48) + (longlong)*(short *)(param_1 + 0x1a) * 8;
    }
    *(ulonglong *)(param_1 + 0xa0) =
         (ulonglong)*(uint *)(param_1 + 0x50) * 0x20 + *(longlong *)(param_1 + 0x58);
  }
  return;
}



/* 1400cd4b0  FUN_1400cd4b0  size=97 */

/* [analysis] engine; 97 bytes, 23 instrs, 1 branches; callers: 3, callees: 0 */

void FUN_1400cd4b0(longlong param_1)

{
  *(longlong *)(param_1 + 0x68) =
       *(longlong *)(param_1 + 0x20) + (longlong)*(short *)(param_1 + 0x1a) * 8;
  *(longlong *)(param_1 + 0x70) =
       (longlong)*(short *)(param_1 + 0x1a) + *(longlong *)(param_1 + 0x28);
  *(longlong *)(param_1 + 0x78) =
       *(longlong *)(param_1 + 0x30) + (longlong)*(short *)(param_1 + 0x18) * 2;
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(longlong *)(param_1 + 0x88) =
         *(longlong *)(param_1 + 0x40) + (longlong)*(short *)(param_1 + 0x1a) * 8;
    *(longlong *)(param_1 + 0x90) =
         *(longlong *)(param_1 + 0x48) + (longlong)*(short *)(param_1 + 0x1a) * 8;
  }
  return;
}



/* 1400cd520  FUN_1400cd520  size=717 */

/* [analysis] engine; 717 bytes, 208 instrs, 43 branches; callers: 17, callees: 5 */

int FUN_1400cd520(longlong *param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int local_res10 [2];
  
  lVar5 = *param_1;
  iVar6 = 0;
  bVar2 = false;
  uVar1 = *(uint *)(param_1 + 1);
  uVar7 = (int)*(short *)((longlong)param_1 + 0x1a) + *(short *)((longlong)param_1 + 0x62) + param_2
  ;
  if (uVar1 < uVar7) {
    uVar7 = uVar7 + 7 & 0xfffffff8;
    if (0x7fff < uVar7) {
      return 10;
    }
    lVar4 = param_1[4];
    if (((int)uVar1 < 0) || ((int)uVar7 < 0)) {
      iVar6 = 6;
    }
    else if (uVar7 == 0) {
      if (lVar4 != 0) {
        (**(code **)(lVar5 + 0x10))(lVar5,lVar4);
      }
      lVar4 = 0;
    }
    else if ((int)uVar7 < 0x10000000) {
      if (uVar1 == 0) {
        lVar3 = (**(code **)(lVar5 + 8))(lVar5,uVar7 * 8);
        if (lVar3 != 0) goto LAB_1400cd5f0;
        iVar6 = 0x40;
        lVar4 = lVar3;
      }
      else {
        lVar3 = (**(code **)(lVar5 + 0x18))(lVar5,uVar1 * 8,uVar7 * 8,lVar4);
        if (lVar3 == 0) {
          iVar6 = 0x40;
        }
        else {
LAB_1400cd5f0:
          lVar4 = lVar3;
          if ((int)uVar1 < (int)uVar7) {
            FUN_1405f43a0((int)(uVar1 * 8) + lVar3,0,(longlong)(int)((uVar7 - uVar1) * 8));
          }
        }
      }
    }
    else {
      iVar6 = 10;
    }
    param_1[4] = lVar4;
    local_res10[0] = iVar6;
    if (iVar6 != 0) goto LAB_1400cd7c6;
    lVar4 = FUN_1400d3cc0(lVar5,1,uVar1,uVar7,param_1[5],local_res10);
    param_1[5] = lVar4;
    iVar6 = local_res10[0];
    if (local_res10[0] != 0) goto LAB_1400cd7c6;
    if (*(char *)((longlong)param_1 + 0x14) != '\0') {
      lVar4 = FUN_1400d3cc0(lVar5,8,uVar1 * 2,uVar7 * 2,param_1[8],local_res10);
      iVar6 = local_res10[0];
      param_1[8] = lVar4;
      if (local_res10[0] != 0) goto LAB_1400cd7c6;
      FUN_1405f3b80(lVar4 + (ulonglong)uVar7 * 8,(ulonglong)uVar1 * 8 + lVar4);
      param_1[9] = param_1[8] + (ulonglong)uVar7 * 8;
    }
    bVar2 = true;
    *(uint *)(param_1 + 1) = uVar7;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar7 = (int)(short)param_1[3] + (short)param_1[0xc] + param_3;
  if (uVar1 < uVar7) {
    uVar7 = uVar7 + 3 & 0xfffffffc;
    if (0x7fff < uVar7) {
      return 10;
    }
    lVar4 = param_1[6];
    iVar6 = 0;
    if (((int)uVar1 < 0) || ((int)uVar7 < 0)) {
      iVar6 = 6;
    }
    else if (uVar7 == 0) {
      if (lVar4 != 0) {
        (**(code **)(lVar5 + 0x10))(lVar5,lVar4);
      }
      lVar4 = 0;
    }
    else if ((int)uVar7 < 0x40000000) {
      if (uVar1 == 0) {
        lVar5 = (**(code **)(lVar5 + 8))(lVar5,uVar7 * 2);
        if (lVar5 != 0) goto LAB_1400cd773;
        iVar6 = 0x40;
        lVar4 = lVar5;
      }
      else {
        lVar5 = (**(code **)(lVar5 + 0x18))(lVar5,uVar1 * 2,uVar7 * 2,lVar4);
        if (lVar5 == 0) {
          iVar6 = 0x40;
        }
        else {
LAB_1400cd773:
          lVar4 = lVar5;
          if ((int)uVar1 < (int)uVar7) {
            FUN_1405f43a0((int)(uVar1 * 2) + lVar5,0,(longlong)(int)((uVar7 - uVar1) * 2));
          }
        }
      }
    }
    else {
      iVar6 = 10;
    }
    param_1[6] = lVar4;
    if (iVar6 != 0) goto LAB_1400cd7c6;
    *(uint *)((longlong)param_1 + 0xc) = uVar7;
  }
  else if (!bVar2) {
    return iVar6;
  }
  FUN_1400cd4b0(param_1);
  if (iVar6 == 0) {
    return 0;
  }
LAB_1400cd7c6:
  FUN_1400cd9f0(param_1);
  return iVar6;
}



/* 1400cd7f0  FUN_1400cd7f0  size=280 */

/* [analysis] engine; 280 bytes, 89 instrs, 17 branches; callers: 2, callees: 1 */

int FUN_1400cd7f0(longlong *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  
  iVar3 = 0;
  uVar1 = *(uint *)(param_1 + 2);
  uVar5 = (int)param_1[0x13] + (int)param_1[10] + param_2;
  lVar2 = *param_1;
  if (uVar5 <= uVar1) {
    return 0;
  }
  lVar4 = param_1[0xb];
  uVar5 = uVar5 + 1 & 0xfffffffe;
  if (((int)uVar1 < 0) || ((int)uVar5 < 0)) {
    iVar3 = 6;
  }
  else if (uVar5 == 0) {
    if (lVar4 != 0) {
      (**(code **)(lVar2 + 0x10))(lVar2,lVar4);
    }
    lVar4 = 0;
  }
  else if ((int)uVar5 < 0x4000000) {
    if (uVar1 == 0) {
      lVar2 = (**(code **)(lVar2 + 8))(lVar2,uVar5 << 5);
      if (lVar2 == 0) {
        iVar3 = 0x40;
        lVar4 = lVar2;
        goto LAB_1400cd8d1;
      }
    }
    else {
      lVar2 = (**(code **)(lVar2 + 0x18))(lVar2,uVar1 << 5,uVar5 << 5,lVar4);
      if (lVar2 == 0) {
        iVar3 = 0x40;
        goto LAB_1400cd8d1;
      }
    }
    lVar4 = lVar2;
    if ((int)uVar1 < (int)uVar5) {
      FUN_1405f43a0((int)(uVar1 << 5) + lVar2,0,(longlong)(int)((uVar5 - uVar1) * 0x20));
    }
  }
  else {
    iVar3 = 10;
  }
LAB_1400cd8d1:
  param_1[0xb] = lVar4;
  if (iVar3 == 0) {
    *(uint *)(param_1 + 2) = uVar5;
    param_1[0x14] = (ulonglong)*(uint *)(param_1 + 10) * 0x20 + param_1[0xb];
  }
  return iVar3;
}



/* 1400cd910  FUN_1400cd910  size=175 */

/* [analysis] engine; 175 bytes, 53 instrs, 9 branches; callers: 1, callees: 2 */

int FUN_1400cd910(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  iVar2 = (int)param_1[1] * 2;
  if (iVar2 < 0) {
    iVar3 = 6;
  }
  else if (iVar2 != 0) {
    if (iVar2 < 0x10000000) {
      iVar1 = (int)param_1[1] << 4;
      lVar4 = (**(code **)(*param_1 + 8))(*param_1,iVar1);
      if (lVar4 == 0) {
        iVar3 = 0x40;
      }
      else if (0 < iVar2) {
        FUN_1405f43a0(lVar4,0,(longlong)iVar1);
      }
    }
    else {
      iVar3 = 10;
    }
  }
  param_1[8] = lVar4;
  if (iVar3 == 0) {
    *(undefined1 *)((longlong)param_1 + 0x14) = 1;
    param_1[9] = lVar4 + (ulonglong)*(uint *)(param_1 + 1) * 8;
    FUN_1400cd4b0(param_1);
  }
  return iVar3;
}



/* 1400cd9c0  FUN_1400cd9c0  size=47 */

/* [analysis] engine; 47 bytes, 12 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1400cd9c0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_1400cd4b0();
  *(ulonglong *)(param_1 + 0xa0) =
       (ulonglong)*(uint *)(param_1 + 0x50) * 0x20 + *(longlong *)(param_1 + 0x58);
  return;
}



/* 1400cd9f0  FUN_1400cd9f0  size=202 */

/* [analysis] engine; 202 bytes, 57 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_1400cd9f0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (param_1[4] != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  param_1[4] = 0;
  if (param_1[5] != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  param_1[5] = 0;
  if (param_1[6] != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  param_1[6] = 0;
  if (param_1[8] != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  param_1[8] = 0;
  if (param_1[0xb] != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xc] = param_1[3];
  param_1[0xd] = param_1[4];
  param_1[0xe] = param_1[5];
  param_1[0xf] = param_1[6];
  param_1[0x10] = param_1[7];
  param_1[0x11] = param_1[8];
  param_1[0x12] = param_1[9];
  param_1[0x13] = param_1[10];
  param_1[0x14] = param_1[0xb];
  return;
}



/* 1400cdac0  FUN_1400cdac0  size=60 */

/* [analysis] engine; 60 bytes, 14 instrs, 0 branches; callers: 9, callees: 0 */

void FUN_1400cdac0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x58);
  return;
}



/* 1400cdb00  FUN_1400cdb00  size=206 */

/* [analysis] engine; 206 bytes, 70 instrs, 5 branches; callers: 3, callees: 2 */

uint FUN_1400cdb00(uint param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_res18;
  int iStackX_1c;
  
  uVar4 = (int)param_2 >> 0x1f;
  if (param_1 == 0) {
    return (param_2 ^ uVar4) - uVar4;
  }
  uVar3 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  if (param_2 == 0) {
    return uVar3;
  }
  uVar3 = (param_2 ^ uVar4) - uVar4 | uVar3;
  iVar5 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  if (iVar5 < 0x1e) {
    iVar5 = 0x1d - iVar5;
    local_res18 = param_1 << ((byte)iVar5 & 0x1f);
    iStackX_1c = param_2 << ((byte)iVar5 & 0x1f);
  }
  else {
    bVar2 = (byte)(iVar5 + -0x1d);
    local_res18 = (int)param_1 >> (bVar2 & 0x1f);
    iStackX_1c = (int)param_2 >> (bVar2 & 0x1f);
    iVar5 = -(iVar5 + -0x1d);
  }
  FUN_1400d4820(&local_res18);
  iVar1 = FUN_1400d47a0(local_res18);
  bVar2 = (byte)iVar5;
  if (iVar5 < 1) {
    return iVar1 << (-bVar2 & 0x1f);
  }
  return (1 << (bVar2 - 1 & 0x1f)) + iVar1 >> (bVar2 & 0x1f);
}



/* 1400cdbd0  FUN_1400cdbd0  size=47 */

/* [analysis] engine; 47 bytes, 15 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_1400cdbd0(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((param_1 != (undefined8 *)0x0) && (param_2 != (longlong *)0x0)) {
    lVar1 = param_1[1];
    param_2[1] = 0;
    *param_2 = lVar1;
    if (lVar1 != 0) {
      *(longlong **)(lVar1 + 8) = param_2;
      param_1[1] = param_2;
      return;
    }
    *param_1 = param_2;
    param_1[1] = param_2;
  }
  return;
}



/* 1400cdc00  FUN_1400cdc00  size=126 */

/* [analysis] engine; 126 bytes, 42 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_1400cdc00(longlong *param_1,code *param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((param_1 != (longlong *)0x0) && (param_3 != 0)) {
    lVar2 = *param_1;
    while (lVar2 != 0) {
      lVar1 = *(longlong *)(lVar2 + 8);
      if (param_2 != (code *)0x0) {
        (*param_2)(param_3,*(undefined8 *)(lVar2 + 0x10),param_4);
      }
      (**(code **)(param_3 + 0x10))(param_3,lVar2);
      lVar2 = lVar1;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}



/* 1400cdc80  FUN_1400cdc80  size=34 */

/* [analysis] engine; 34 bytes, 13 instrs, 4 branches; callers: 2, callees: 0 */

longlong FUN_1400cdc80(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_1 != (longlong *)0x0) {
    for (lVar1 = *param_1; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 8)) {
      if (*(longlong *)(lVar1 + 0x10) == param_2) {
        return lVar1;
      }
    }
  }
  return 0;
}



/* 1400cdcb0  FUN_1400cdcb0  size=101 */

/* [analysis] engine; 101 bytes, 33 instrs, 5 branches; callers: 3, callees: 0 */

undefined8 FUN_1400cdcb0(longlong *param_1,code *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if ((param_1 == (longlong *)0x0) || (param_2 == (code *)0x0)) {
    uVar2 = 6;
  }
  else {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      do {
        lVar1 = *(longlong *)(lVar3 + 8);
        uVar2 = (*param_2)(lVar3,param_3);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        lVar3 = lVar1;
      } while (lVar1 != 0);
      return uVar2;
    }
  }
  return uVar2;
}



/* 1400cdd20  FUN_1400cdd20  size=85 */

/* [analysis] engine; 85 bytes, 27 instrs, 2 branches; callers: 1, callees: 1 */

undefined8 FUN_1400cdd20(longlong param_1,ulonglong param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(longlong *)(param_1 + 0x88) != 0) {
    uVar1 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x10) + 0x18))();
    param_2 = (ulonglong)uVar1;
    if (*(uint *)(param_1 + 0x10) <= uVar1) {
      param_2 = 0;
    }
  }
  uVar2 = FUN_1400cdd80(param_1,param_2,param_3);
  return uVar2;
}



/* 1400cdd80  FUN_1400cdd80  size=1586 */

/* [analysis] engine; 1586 bytes, 426 instrs, 81 branches; text: "font-format" "Type 1"; callers: 8,
   callees: 5 */

int FUN_1400cdd80(longlong param_1,undefined4 param_2,uint param_3)

{
  short *psVar1;
  ulonglong uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  code *pcVar10;
  int iVar11;
  undefined4 uVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  ushort uVar21;
  uint uVar22;
  ulonglong uVar23;
  int *piVar24;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  
  if (((param_1 == 0) || (*(longlong *)(param_1 + 0x80) == 0)) ||
     (lVar6 = *(longlong *)(param_1 + 0x78), lVar6 == 0)) {
    return 0x23;
  }
  lVar20 = *(longlong *)(lVar6 + 0xf0);
  if ((lVar20 == 0) || ((*(byte *)(lVar20 + 8) & 1) == 0)) {
    *(undefined8 *)(lVar6 + 0x78) = 0;
  }
  else {
    lVar7 = *(longlong *)(*(longlong *)(lVar6 + 8) + 0x98);
    if (*(longlong *)(lVar6 + 0x78) != 0) {
      (**(code **)(lVar7 + 0x10))(lVar7);
      lVar20 = *(longlong *)(lVar6 + 0xf0);
    }
    *(undefined8 *)(lVar6 + 0x78) = 0;
    *(uint *)(lVar20 + 8) = *(uint *)(lVar20 + 8) & 0xfffffffe;
  }
  uVar21 = 0;
  psVar1 = (short *)(lVar6 + 0x98);
  *(undefined8 *)(lVar6 + 0x30) = 0;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  *(undefined8 *)(lVar6 + 0x40) = 0;
  *(undefined8 *)(lVar6 + 0x48) = 0;
  psVar1[0] = 0;
  psVar1[1] = 0;
  psVar1[2] = 0;
  psVar1[3] = 0;
  *(undefined8 *)(lVar6 + 0xa0) = 0;
  *(undefined8 *)(lVar6 + 0xa8) = 0;
  *(undefined8 *)(lVar6 + 0xb0) = 0;
  *(undefined8 *)(lVar6 + 0xb8) = 0;
  *(undefined8 *)(lVar6 + 0x68) = 0;
  *(undefined1 *)(lVar6 + 0x82) = 0;
  *(undefined8 *)(lVar6 + 0x90) = 0;
  *(undefined8 *)(lVar6 + 0xd8) = 0;
  *(undefined8 *)(lVar6 + 0x50) = 0;
  *(undefined4 *)(lVar6 + 0x70) = 0;
  *(undefined4 *)(lVar6 + 0xc0) = 0;
  *(undefined8 *)(lVar6 + 200) = 0;
  *(undefined8 *)(lVar6 + 0xd0) = 0;
  *(undefined8 *)(lVar6 + 0xe8) = 0;
  *(undefined4 *)(lVar6 + 0x60) = 0;
  *(undefined4 *)(lVar6 + 0xe0) = 0;
  puVar8 = *(undefined8 **)(param_1 + 0x90);
  plVar9 = *(longlong **)(puVar8[1] + 0x130);
  uVar14 = param_3 | 0x801;
  if ((param_3 & 0x400) == 0) {
    uVar14 = param_3;
  }
  if ((uVar14 & 1) != 0) {
    uVar14 = uVar14 & 0xfffffffb | 10;
  }
  uVar28 = uVar14 & 0xfffffffb;
  if ((uVar14 & 0x400000) == 0) {
    uVar28 = uVar14;
  }
  if (((plVar9 == (longlong *)0x0) || ((uVar28 & 0x8002) != 0)) ||
     ((*(uint *)(param_1 + 8) & 0x2001) != 1)) {
LAB_1400cdf00:
    iVar11 = (**(code **)(puVar8[3] + 0x78))(lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar28);
    if (iVar11 != 0) {
      return iVar11;
    }
    iVar11 = 0;
    if (*(int *)(lVar6 + 0x60) == 0x6f75746c) {
      if (psVar1 == (short *)0x0) {
        return 6;
      }
      iVar11 = (int)*(short *)(lVar6 + 0x9a);
      sVar3 = *psVar1;
      if (iVar11 == 0) {
        bVar29 = sVar3 == 0;
      }
      else {
        if (iVar11 < 1) {
          return 6;
        }
        if (sVar3 < 1) {
          return 6;
        }
        psVar13 = *(short **)(lVar6 + 0xb0);
        lVar20 = 0;
        iVar17 = -1;
        do {
          iVar15 = (int)*psVar13;
          if (iVar15 <= iVar17) {
            return 6;
          }
          if (iVar11 <= iVar15) {
            return 6;
          }
          lVar20 = lVar20 + 1;
          psVar13 = psVar13 + 1;
          iVar17 = iVar15;
        } while (lVar20 < sVar3);
        bVar29 = iVar15 == iVar11 + -1;
      }
      if (!bVar29) {
        return 6;
      }
      iVar11 = 0;
      if ((uVar28 & 2) == 0) {
        uVar14 = *(uint *)(lVar6 + 0x38);
        uVar4 = *(uint *)(lVar6 + 0x44);
        iVar11 = *(int *)(lVar6 + 0x3c);
        uVar22 = uVar14 & 0xffffffc0;
        uVar25 = uVar4 & 0xffffffc0;
        *(uint *)(lVar6 + 0x44) = uVar25;
        uVar5 = *(uint *)(lVar6 + 0x48);
        uVar16 = iVar11 + 0x3fU & 0xffffffc0;
        *(uint *)(lVar6 + 0x38) = uVar22;
        uVar27 = uVar5 & 0xffffffc0;
        *(uint *)(lVar6 + 0x3c) = uVar16;
        *(uint *)(lVar6 + 0x48) = uVar27;
        if ((uVar28 >> 4 & 1) == 0) {
          iVar17 = uVar16 - (iVar11 - *(int *)(lVar6 + 0x34) & 0xffffffc0U);
          iVar11 = (uVar14 + 0x3f + *(int *)(lVar6 + 0x30) & 0xffffffc0) - uVar22;
        }
        else {
          iVar17 = (uVar5 + 0x3f + *(int *)(lVar6 + 0x34) & 0xffffffc0) - uVar27;
          iVar11 = (uVar4 + 0x3f + *(int *)(lVar6 + 0x30) & 0xffffffc0) - uVar25;
        }
        *(int *)(lVar6 + 0x30) = iVar11;
        iVar11 = 0;
        *(int *)(lVar6 + 0x34) = iVar17;
        *(uint *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 0x20U & 0xffffffc0;
        *(uint *)(lVar6 + 0x4c) = *(int *)(lVar6 + 0x4c) + 0x20U & 0xffffffc0;
      }
    }
  }
  else {
    if ((uVar28 >> 0xb & 1) == 0) {
      iVar11 = (*(int **)(param_1 + 0xd0))[2];
      iVar17 = **(int **)(param_1 + 0xd0);
      if (((iVar11 != 0) && (bVar29 = iVar17 != 0, iVar17 = iVar11, bVar29)) || (iVar17 == 0))
      goto LAB_1400cdf00;
    }
    if (((uVar28 & 0x20) == 0) && ((*(uint *)*puVar8 & 0x400) != 0)) {
      pcVar10 = *(code **)((uint *)*puVar8 + 0xc);
      uVar19 = 0;
      if (pcVar10 != (code *)0x0) {
        uVar19 = (*pcVar10)(puVar8,"font-format");
      }
      lVar20 = FUN_14012bc68(uVar19,"Type 1");
      if ((lVar20 == 0) || (*(int *)(puVar8 + 7) != 1)) {
        bVar29 = false;
      }
      else {
        bVar29 = true;
      }
      if (((((uVar28 & 0xf0000) != 0x10000) || ((*(uint *)*puVar8 & 0x800) != 0)) || (bVar29)) &&
         ((((*(byte *)(param_1 + 8) & 8) == 0 || (*(int *)(param_1 + 0x434) == 0)) ||
          ((*(short *)(param_1 + 0x18a) != 0 ||
           ((*(int *)(param_1 + 0x3b0) != 0 || (*(int *)(param_1 + 0x3c0) != 0))))))))
      goto LAB_1400cdf00;
    }
    if (((((*(byte *)(param_1 + 8) & 2) == 0) || ((uVar28 & 8) != 0)) ||
        (iVar11 = (**(code **)(puVar8[3] + 0x78))
                            (lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar28 | 0x4000),
        iVar11 != 0)) || (iVar11 = 0, *(int *)(lVar6 + 0x60) != 0x62697473)) {
      lVar20 = *(longlong *)(param_1 + 0xd0);
      uVar12 = *(undefined4 *)(lVar20 + 0x18);
      *(undefined4 *)(lVar20 + 0x18) = 0;
      iVar11 = (**(code **)(*(longlong *)(*plVar9 + 0x18) + 0x18))
                         (plVar9,lVar6,*(undefined8 *)(param_1 + 0x80),param_2,uVar28);
      *(undefined4 *)(lVar20 + 0x18) = uVar12;
    }
  }
  if ((uVar28 & 0x10) == 0) {
    uVar18 = *(undefined4 *)(lVar6 + 0x40);
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined4 *)(lVar6 + 0x4c);
    uVar18 = 0;
  }
  *(undefined4 *)(lVar6 + 0x58) = uVar18;
  *(undefined4 *)(lVar6 + 0x5c) = uVar12;
  if (((uVar28 >> 0xd & 1) == 0) && ((*(byte *)(param_1 + 8) & 1) != 0)) {
    lVar20 = *(longlong *)(param_1 + 0x80);
    uVar12 = FUN_1400ce830(*(undefined4 *)(lVar6 + 0x50),*(undefined4 *)(lVar20 + 0x1c),0x40);
    *(undefined4 *)(lVar6 + 0x50) = uVar12;
    uVar12 = FUN_1400ce830(*(undefined4 *)(lVar6 + 0x54),*(undefined4 *)(lVar20 + 0x20),0x40);
    *(undefined4 *)(lVar6 + 0x54) = uVar12;
  }
  if ((uVar28 >> 0xb & 1) != 0) goto LAB_1400ce2fa;
  lVar20 = *(longlong *)(param_1 + 0xd0);
  uVar14 = *(uint *)(lVar20 + 0x18);
  if (uVar14 == 0) goto LAB_1400ce2fa;
  lVar7 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 8) + 0x90) + 8);
  lVar26 = *(longlong *)(lVar7 + 0x128);
  if (lVar26 == 0) {
LAB_1400ce223:
    iVar17 = *(int *)(lVar6 + 0x60);
    lVar7 = *(longlong *)(lVar7 + 0x118);
    while ((lVar26 = 0, lVar7 != 0 &&
           (lVar26 = *(longlong *)(lVar7 + 0x10), *(int *)(lVar26 + 0x20) != iVar17))) {
      lVar7 = *(longlong *)(lVar7 + 8);
    }
  }
  else {
    iVar17 = *(int *)(lVar6 + 0x60);
    if (*(int *)(lVar26 + 0x20) != iVar17) goto LAB_1400ce223;
  }
  if (lVar26 == 0) {
    if (iVar17 == 0x6f75746c) {
      if (((uVar14 & 1) != 0) && (psVar1 != (short *)0x0)) {
        uVar23 = *(ulonglong *)(lVar6 + 0xa0);
        uVar2 = uVar23 + (longlong)*(short *)(lVar6 + 0x9a) * 8;
        if (uVar23 < uVar2) {
          do {
            FUN_1400d1d10(uVar23,lVar20);
            uVar23 = uVar23 + 8;
          } while (uVar23 < uVar2);
          uVar14 = *(uint *)(lVar20 + 0x18);
        }
      }
      if ((uVar14 & 2) != 0) {
        iVar17 = *(int *)(lVar20 + 0x14);
        iVar15 = *(int *)(lVar20 + 0x10);
        if ((psVar1 != (short *)0x0) &&
           (piVar24 = *(int **)(lVar6 + 0xa0), 0 < *(short *)(lVar6 + 0x9a))) {
          do {
            *piVar24 = *piVar24 + iVar15;
            uVar21 = uVar21 + 1;
            piVar24[1] = piVar24[1] + iVar17;
            piVar24 = piVar24 + 2;
          } while ((int)(uint)uVar21 < (int)*(short *)(lVar6 + 0x9a));
        }
      }
    }
  }
  else {
    iVar11 = (**(code **)(*(longlong *)(lVar26 + 0x18) + 0x48))(lVar26,lVar6,lVar20,lVar20 + 0x10);
  }
  FUN_1400d1d10(lVar6 + 0x58,lVar20);
LAB_1400ce2fa:
  *(undefined4 *)(lVar6 + 0x18) = param_2;
  *(uint *)(*(longlong *)(lVar6 + 0xf0) + 0x30) = uVar28;
  if (iVar11 != 0) {
    return iVar11;
  }
  if ((uVar28 & 1) != 0) {
    return 0;
  }
  if (*(int *)(lVar6 + 0x60) == 0x62697473) {
    return 0;
  }
  if (*(int *)(lVar6 + 0x60) == 0x636f6d70) {
    return 0;
  }
  uVar14 = (int)uVar28 >> 0x10 & 0xf;
  if ((uVar14 == 0) && (uVar14 = 0, (uVar28 >> 0xc & 1) != 0)) {
    uVar14 = 2;
  }
  if ((uVar28 & 4) == 0) {
    FUN_1400d31f0(lVar6,uVar14,0);
    return 0;
  }
  if (*(longlong *)(lVar6 + 8) == 0) {
    return 6;
  }
  iVar11 = FUN_1400d0330(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar6 + 8) + 0x90) + 8),lVar6,
                         uVar14);
  return iVar11;
}



/* 1400ce3c0  FUN_1400ce3c0  size=336 */

/* [analysis] engine; 336 bytes, 105 instrs, 17 branches; callers: 1, callees: 0 */

undefined8 FUN_1400ce3c0(longlong param_1,int *param_2,char param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    return 0x23;
  }
  if (*param_2 != 0) {
    return 7;
  }
  iVar6 = param_2[1];
  if (param_2[3] == 0) {
    iVar5 = iVar6;
  }
  else {
    iVar5 = (iVar6 * param_2[3] + 0x24) / 0x48;
  }
  iVar1 = param_2[2];
  if (param_2[4] == 0) {
    iVar3 = iVar1;
  }
  else {
    iVar3 = (iVar1 * param_2[4] + 0x24) / 0x48;
  }
  if (iVar6 == 0) {
    if (iVar1 != 0) {
      iVar5 = iVar3;
    }
  }
  else if (iVar1 == 0) {
    iVar3 = iVar5;
  }
  uVar7 = iVar3 + 0x20U & 0xffffffc0;
  uVar8 = iVar5 + 0x20U & 0xffffffc0;
  if ((uVar8 != 0) && (uVar7 != 0)) {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x28)) {
      piVar2 = (int *)(*(longlong *)(param_1 + 0x30) + 8);
      lVar4 = 0;
      do {
        if ((uVar7 == (piVar2[1] + 0x20U & 0xffffffc0)) &&
           ((uVar8 == (*piVar2 + 0x20U & 0xffffffc0) || (param_3 != '\0')))) {
          if (param_4 != (int *)0x0) {
            *param_4 = iVar6;
          }
          return 0;
        }
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + 1;
        piVar2 = piVar2 + 4;
      } while (lVar4 < *(int *)(param_1 + 0x28));
    }
  }
  return 0x17;
}



/* 1400ce510  FUN_1400ce510  size=370 */

/* [analysis] engine; 370 bytes, 123 instrs, 11 branches; callers: 4, callees: 1 */

ulonglong FUN_1400ce510(uint *param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong in_RAX;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 local_18;
  longlong lStack_10;
  
  if (param_1 != (uint *)0x0) {
    uVar7 = (int)*param_1 >> 0x1f;
    iVar10 = (*param_1 ^ uVar7) - uVar7;
    uVar7 = (int)param_1[1] >> 0x1f;
    iVar9 = (param_1[1] ^ uVar7) - uVar7;
    uVar7 = (int)param_1[2] >> 0x1f;
    iVar6 = (param_1[2] ^ uVar7) - uVar7;
    uVar7 = (int)param_1[3] >> 0x1f;
    iVar2 = (param_1[3] ^ uVar7) - uVar7;
    iVar5 = iVar10;
    if (iVar10 < 1) {
      iVar5 = 0;
    }
    iVar8 = 0x7fffffff;
    if ((iVar10 != 0) && (iVar8 = 0x7fffffff, iVar10 < 0x7fffffff)) {
      iVar8 = iVar10;
    }
    iVar10 = iVar9;
    if (iVar9 <= iVar5) {
      iVar10 = iVar5;
    }
    if ((iVar9 != 0) && (iVar9 < iVar8)) {
      iVar8 = iVar9;
    }
    iVar5 = iVar6;
    if (iVar6 <= iVar10) {
      iVar5 = iVar10;
    }
    if ((iVar6 != 0) && (iVar6 < iVar8)) {
      iVar8 = iVar6;
    }
    iVar6 = iVar2;
    if (iVar2 <= iVar5) {
      iVar6 = iVar5;
    }
    if ((iVar2 != 0) && (iVar2 < iVar8)) {
      iVar8 = iVar2;
    }
    if (iVar6 < 0x5a83) {
      local_18 = *(undefined8 *)param_1;
      lStack_10 = *(longlong *)(param_1 + 2);
      iVar5 = (int)lStack_10;
      iVar2 = (int)local_18;
    }
    else {
      uVar3 = FUN_1400cc460(iVar6,0x5a82);
      in_RAX = FUN_1400cc460(iVar8,uVar3);
      if ((int)in_RAX == 0) goto LAB_1400ce66b;
      iVar2 = FUN_1400cc460(*param_1,uVar3);
      uVar4 = FUN_1400cc460(param_1[1],uVar3);
      local_18 = CONCAT44(uVar4,iVar2);
      iVar5 = FUN_1400cc460(param_1[2],uVar3);
      uVar7 = FUN_1400cc460(param_1[3],uVar3);
      lStack_10 = (ulonglong)uVar7 << 0x20;
    }
    iVar10 = (int)((ulonglong)local_18 >> 0x20);
    iVar9 = (int)((ulonglong)lStack_10 >> 0x20);
    uVar7 = iVar9 * iVar2 - iVar10 * iVar5;
    in_RAX = (ulonglong)uVar7;
    iVar6 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
    if ((iVar6 != 0) &&
       (uVar1 = (longlong)(iVar10 * iVar10 + iVar9 * iVar9 + iVar5 * iVar5 + iVar2 * iVar2) /
                (longlong)iVar6, in_RAX = uVar1 & 0xffffffff, (int)uVar1 < 0x33)) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
LAB_1400ce66b:
  return in_RAX & 0xffffffffffffff00;
}



/* 1400ce690  FUN_1400ce690  size=147 */

/* [analysis] engine; 147 bytes, 48 instrs, 2 branches; callers: 1, callees: 2 */

undefined8 FUN_1400ce690(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_1400cea40(param_1[1],param_1[2]);
    iVar2 = FUN_1400cea40(*param_1,param_1[3]);
    iVar2 = iVar2 - iVar1;
    if (iVar2 != 0) {
      iVar1 = FUN_1400cc460(param_1[1],iVar2);
      param_1[1] = -iVar1;
      iVar1 = FUN_1400cc460(param_1[2],iVar2);
      uVar4 = *param_1;
      param_1[2] = -iVar1;
      uVar3 = FUN_1400cc460(param_1[3],iVar2);
      *param_1 = uVar3;
      uVar4 = FUN_1400cc460(uVar4,iVar2);
      param_1[3] = uVar4;
      return 0;
    }
  }
  return 6;
}



/* 1400ce730  FUN_1400ce730  size=252 */

/* [analysis] engine; 252 bytes, 69 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_1400ce730(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_1 != (undefined4 *)0x0) && (param_3 = param_3 << 0x10, param_2 != (int *)0x0)) {
    iVar1 = FUN_1400ce830(*param_1,*param_2,param_3);
    iVar2 = FUN_1400ce830(param_1[1],param_2[2],param_3);
    iVar3 = FUN_1400ce830(*param_1,param_2[1],param_3);
    iVar4 = FUN_1400ce830(param_1[1],param_2[3],param_3);
    iVar5 = FUN_1400ce830(param_1[3],param_2[2],param_3);
    iVar6 = FUN_1400ce830(param_1[2],*param_2,param_3);
    iVar7 = FUN_1400ce830(param_1[3],param_2[3],param_3);
    iVar8 = FUN_1400ce830(param_1[2],param_2[1],param_3);
    *param_2 = iVar1 + iVar2;
    param_2[3] = iVar7 + iVar8;
    param_2[1] = iVar3 + iVar4;
    param_2[2] = iVar5 + iVar6;
  }
  return;
}



/* 1400ce830  FUN_1400ce830  size=269 */

/* [analysis] engine; 269 bytes, 92 instrs, 6 branches; callers: 96, callees: 1 */

uint FUN_1400ce830(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = (int)param_1 >> 0x1f;
  uVar6 = (param_1 ^ uVar3) - uVar3;
  iVar4 = (uVar3 & 0xfffffffe) + 1;
  uVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  iVar7 = -iVar4;
  if (-1 < (int)param_2) {
    iVar7 = iVar4;
  }
  iVar4 = -iVar7;
  if (-1 < (int)param_3) {
    iVar4 = iVar7;
  }
  uVar9 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if (uVar9 == 0) {
    uVar9 = 0x7fffffff;
  }
  else if (0x1fb66 - (uVar9 >> 0x11) < uVar3 + uVar6) {
    uVar2 = (uVar3 & 0xffff) * (uVar6 >> 0x10);
    uVar5 = (uVar3 >> 0x10) * (uVar6 & 0xffff) + uVar2;
    uVar8 = (uVar3 & 0xffff) * (uVar6 & 0xffff) + uVar5 * 0x10000;
    uVar1 = (uVar9 >> 1) + uVar8;
    iVar7 = (-(uint)(uVar5 < uVar2) & 0x10000) + (uVar3 >> 0x10) * (uVar6 >> 0x10) + (uVar5 >> 0x10)
            + (uint)(uVar1 < uVar8) + (uint)(uVar8 < uVar5 * 0x10000);
    if (iVar7 == 0) {
      uVar9 = uVar1 / uVar9;
    }
    else {
      uVar9 = FUN_1400d2f30(iVar7,uVar1,uVar9);
    }
  }
  else {
    uVar9 = ((uVar9 >> 1) + uVar3 * uVar6) / uVar9;
  }
  uVar3 = -uVar9;
  if (-1 < iVar4) {
    uVar3 = uVar9;
  }
  return uVar3;
}



/* 1400ce940  FUN_1400ce940  size=243 */

/* [analysis] engine; 243 bytes, 84 instrs, 6 branches; callers: 3, callees: 1 */

uint FUN_1400ce940(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar2 = (int)param_1 >> 0x1f;
  uVar5 = (param_1 ^ uVar2) - uVar2;
  iVar3 = (uVar2 & 0xfffffffe) + 1;
  uVar2 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  iVar8 = -iVar3;
  if (-1 < (int)param_2) {
    iVar8 = iVar3;
  }
  iVar3 = -iVar8;
  if (-1 < (int)param_3) {
    iVar3 = iVar8;
  }
  uVar6 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if (uVar6 == 0) {
    uVar6 = 0x7fffffff;
  }
  else if (uVar2 + uVar5 < 0x20000) {
    uVar6 = (uVar2 * uVar5) / uVar6;
  }
  else {
    uVar1 = (uVar2 & 0xffff) * (uVar5 >> 0x10);
    uVar4 = (uVar2 >> 0x10) * (uVar5 & 0xffff) + uVar1;
    uVar7 = (uVar2 & 0xffff) * (uVar5 & 0xffff) + uVar4 * 0x10000;
    iVar8 = (-(uint)(uVar4 < uVar1) & 0x10000) + (uVar2 >> 0x10) * (uVar5 >> 0x10) + (uVar4 >> 0x10)
            + (uint)(uVar7 < uVar4 * 0x10000);
    if (iVar8 == 0) {
      uVar6 = uVar7 / uVar6;
    }
    else {
      uVar6 = FUN_1400d2f30(iVar8,uVar7,uVar6);
    }
  }
  uVar2 = -uVar6;
  if (-1 < iVar3) {
    uVar2 = uVar6;
  }
  return uVar2;
}



/* 1400cea40  FUN_1400cea40  size=149 */

/* [analysis] engine; 149 bytes, 47 instrs, 1 branches; callers: 207, callees: 0 */

uint FUN_1400cea40(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = (int)param_1 >> 0x1f;
  uVar3 = (param_1 ^ uVar1) - uVar1;
  iVar2 = (uVar1 & 0xfffffffe) + 1;
  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  iVar4 = -iVar2;
  if (-1 < (int)param_2) {
    iVar4 = iVar2;
  }
  if ((uVar1 >> 8) + uVar3 < 0x1fff) {
    uVar3 = uVar1 * uVar3 + 0x8000 >> 0x10;
    uVar1 = -uVar3;
    if (-1 < iVar4) {
      uVar1 = uVar3;
    }
    return uVar1;
  }
  uVar3 = (uVar1 >> 0x10) * (uVar3 & 0xffff) +
          ((uVar1 & 0xffff) * (uVar3 & 0xffff) + 0x8000 >> 0x10) + (uVar3 >> 0x10) * uVar1;
  uVar1 = -uVar3;
  if (-1 < iVar4) {
    uVar1 = uVar3;
  }
  return uVar1;
}



/* 1400ceae0  FUN_1400ceae0  size=59 */

/* [analysis] engine; 59 bytes, 14 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 FUN_1400ceae0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 local_48 [6];
  longlong local_30;
  undefined8 local_28;
  
  if (param_2 == 0) {
    return 6;
  }
  local_48[0] = 4;
  local_28 = 0;
  local_30 = param_2;
  uVar1 = FUN_1400d3f50(param_1,local_48,param_3,param_4,1);
  return uVar1;
}



/* 1400ceb20  FUN_1400ceb20  size=440 */

/* [analysis] engine; 440 bytes, 132 instrs, 21 branches; callers: 3, callees: 2 */

int FUN_1400ceb20(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  int iVar9;
  
  if (param_1 == 0) {
    return 0x23;
  }
  lVar2 = *(longlong *)(param_1 + 0x90);
  if (lVar2 == 0) {
    return 6;
  }
  iVar9 = 0;
  puVar6 = (undefined8 *)0x0;
  lVar3 = *(longlong *)(lVar2 + 0x10);
  iVar1 = *(int *)(*(longlong *)(lVar2 + 0x18) + 0x40);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      iVar9 = 6;
    }
  }
  else {
    puVar6 = (undefined8 *)(**(code **)(lVar3 + 8))(lVar3,iVar1);
    if (puVar6 == (undefined8 *)0x0) {
      iVar9 = 0x40;
    }
    else {
      FUN_1405f43a0(puVar6,0,(longlong)iVar1);
    }
  }
  if (iVar9 == 0) {
    puVar6[1] = param_1;
    puVar4 = *(undefined8 **)(param_1 + 0x90);
    lVar2 = puVar4[3];
    lVar5 = puVar4[2];
    *puVar6 = puVar4[1];
    puVar7 = (undefined8 *)(**(code **)(lVar5 + 8))(lVar5,0x38);
    if (puVar7 == (undefined8 *)0x0) {
      iVar9 = 0x40;
    }
    else {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
    }
    if (iVar9 == 0) {
      puVar6[0x1e] = puVar7;
      if ((*(uint *)*puVar4 & 0x200) == 0) {
        plVar8 = (longlong *)(**(code **)(lVar5 + 8))(lVar5,0xb0);
        if (plVar8 == (longlong *)0x0) {
          iVar9 = 0x40;
        }
        else {
          FUN_1405f43a0(plVar8 + 1,0,0xa8);
          *plVar8 = lVar5;
          *puVar7 = plVar8;
        }
      }
      if ((iVar9 == 0) && (*(code **)(lVar2 + 0x68) != (code *)0x0)) {
        iVar9 = (**(code **)(lVar2 + 0x68))(puVar6);
      }
    }
    if (iVar9 == 0) {
      puVar6[2] = *(undefined8 *)(param_1 + 0x78);
      *(undefined8 **)(param_1 + 0x78) = puVar6;
      if (param_2 != (undefined8 *)0x0) {
        *param_2 = puVar6;
      }
    }
    else {
      FUN_1400d3090(puVar6);
      (**(code **)(lVar3 + 0x10))(lVar3,puVar6);
    }
  }
  else if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  return iVar9;
}



/* 1400cece0  FUN_1400cece0  size=157 */

/* [analysis] engine; 157 bytes, 42 instrs, 3 branches; callers: 1, callees: 1 */

undefined8 FUN_1400cece0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if ((param_1 == 0) || (param_2 == (longlong *)0x0)) {
    return 6;
  }
  plVar1 = (longlong *)(**(code **)(param_1 + 8))(param_1,0x178);
  if (plVar1 == (longlong *)0x0) {
    return 0x40;
  }
  FUN_1405f43a0((longlong)plVar1 + 0x14,0,0x15c);
  plVar1[0x2e] = 1;
  *plVar1 = param_1;
  *(undefined4 *)(plVar1 + 1) = 2;
  *(undefined4 *)((longlong)plVar1 + 0xc) = 10;
  *(undefined4 *)(plVar1 + 2) = 1;
  *param_2 = (longlong)plVar1;
  return 0;
}



/* 1400ced80  FUN_1400ced80  size=349 */

/* [analysis] engine; 349 bytes, 108 instrs, 15 branches; callers: 1, callees: 2 */

int FUN_1400ced80(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int local_res8 [2];
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == (longlong *)0x0) {
    return 6;
  }
  if (*(longlong *)(param_1 + 0x90) == 0) {
    return 0x22;
  }
  *param_2 = 0;
  lVar1 = *(longlong *)(param_1 + 0x98);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18);
  plVar4 = (longlong *)FUN_1400d3b20(lVar1,*(undefined4 *)(lVar2 + 0x3c),local_res8);
  iVar7 = local_res8[0];
  if (local_res8[0] == 0) {
    puVar5 = (undefined8 *)(**(code **)(lVar1 + 8))(lVar1,0x18);
    if (puVar5 == (undefined8 *)0x0) {
      iVar7 = 0x40;
    }
    else {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    if (iVar7 == 0) {
      *plVar4 = param_1;
      puVar6 = (undefined8 *)(**(code **)(lVar1 + 8))(lVar1,0x28);
      if (puVar6 == (undefined8 *)0x0) {
        iVar7 = 0x40;
      }
      else {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
      }
      if (iVar7 == 0) {
        plVar4[7] = (longlong)puVar6;
        pcVar3 = *(code **)(lVar2 + 0x58);
        if (pcVar3 != (code *)0x0) {
          iVar7 = (*pcVar3)(plVar4);
        }
        if (iVar7 == 0) {
          *param_2 = (longlong)plVar4;
          puVar5[2] = plVar4;
          FUN_1400cdbd0(param_1 + 0xa8,puVar5);
          return 0;
        }
      }
    }
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)(lVar1 + 0x10))(lVar1,puVar5);
    }
  }
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(lVar1 + 0x10))(lVar1,plVar4);
  }
  return iVar7;
}



/* 1400ceee0  FUN_1400ceee0  size=19 */

/* [analysis] engine; 19 bytes, 5 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1400ceee0(void)

{
  FUN_1400d3f50();
  return;
}



/* 1400cef00  FUN_1400cef00  size=913 */

/* [analysis] engine; 913 bytes, 270 instrs, 29 branches; callers: 1, callees: 0 */

undefined8 FUN_1400cef00(short *param_1,undefined8 *param_2,undefined8 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  int local_res20;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  undefined4 local_88;
  int local_80;
  int iStack_7c;
  int local_78;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  longlong local_40;
  
  if (param_1 == (short *)0x0) {
    return 0x14;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  local_88 = *(undefined4 *)(param_2 + 4);
  iVar2 = *(int *)((longlong)param_2 + 0x24);
  uVar6 = 0;
  local_res20 = 0;
  if (*param_1 < 1) {
    return 0;
  }
  local_40 = 0;
LAB_1400cef90:
  sVar1 = *(short *)(local_40 + *(longlong *)(param_1 + 0xc));
  local_78 = (int)sVar1;
  if (-1 < local_78) {
    iVar11 = 1 << ((byte)local_88 & 0x1f);
    pbVar9 = (byte *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar6);
    piVar7 = (int *)(*(longlong *)(param_1 + 4) + (ulonglong)uVar6 * 8);
    piVar12 = (int *)(*(longlong *)(param_1 + 4) + (longlong)sVar1 * 8);
    iStack_94 = (int)((ulonglong)*(undefined8 *)piVar7 >> 0x20);
    iStack_8c = iVar11 * iStack_94 - iVar2;
    local_90 = iVar11 * (int)*(undefined8 *)piVar7 - iVar2;
    iStack_7c = (int)((ulonglong)*(undefined8 *)piVar12 >> 0x20);
    iStack_7c = iVar11 * iStack_7c - iVar2;
    local_80 = iVar11 * (int)*(undefined8 *)piVar12 - iVar2;
    if ((*pbVar9 & 3) != 2) {
      local_98 = local_90;
      iStack_94 = iStack_8c;
      if ((*pbVar9 & 3) == 0) {
        if ((*(byte *)(*(longlong *)(param_1 + 8) + (longlong)sVar1) & 3) == 1) {
          piVar12 = piVar12 + -2;
          local_98 = local_80;
          iStack_94 = iStack_7c;
        }
        else {
          local_98 = (local_90 + local_80) / 2;
          iStack_94 = (iStack_7c + iStack_8c) / 2;
        }
        piVar7 = piVar7 + -2;
        pbVar9 = pbVar9 + -1;
      }
      uVar4 = (*(code *)*param_2)(&local_98,param_3);
      iVar3 = (int)uVar4;
      do {
        if (iVar3 != 0) {
          return uVar4;
        }
        if (piVar12 <= piVar7) {
          uVar4 = (*(code *)param_2[1])(&local_98,param_3);
          goto LAB_1400cf205;
        }
        pbVar10 = pbVar9 + 1;
        piVar8 = piVar7 + 2;
        if ((pbVar9[1] & 3) == 0) {
          local_90 = iVar11 * *piVar8 - iVar2;
          iStack_8c = piVar7[3] * iVar11 - iVar2;
          while( true ) {
            if (piVar12 <= piVar8) {
              uVar4 = (*(code *)param_2[2])(&local_90,&local_98,param_3);
              goto LAB_1400cf205;
            }
            piVar7 = piVar8 + 3;
            piVar8 = piVar8 + 2;
            pbVar9 = pbVar10 + 1;
            pbVar10 = pbVar10 + 1;
            iStack_6c = *piVar7 * iVar11 - iVar2;
            local_70 = iVar11 * *piVar8 - iVar2;
            if ((*pbVar9 & 3) == 1) break;
            if ((*pbVar9 & 3) != 0) {
              return 0x14;
            }
            local_48 = (local_70 + local_90) / 2;
            local_44 = (iStack_6c + iStack_8c) / 2;
            uVar4 = (*(code *)param_2[2])(&local_90,&local_48,param_3);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            local_90 = local_70;
            iStack_8c = iStack_6c;
          }
          uVar4 = (*(code *)param_2[2])(&local_90,&local_70,param_3);
        }
        else if ((pbVar9[1] & 3) == 1) {
          local_50 = iVar11 * *piVar8 - iVar2;
          local_4c = piVar7[3] * iVar11 - iVar2;
          uVar4 = (*(code *)param_2[1])(&local_50,param_3);
        }
        else {
          if (piVar12 < piVar7 + 4) {
            return 0x14;
          }
          if ((pbVar9[2] & 3) != 2) {
            return 0x14;
          }
          iVar3 = *piVar8;
          piVar8 = piVar7 + 6;
          bVar5 = (byte)local_88;
          pbVar10 = pbVar9 + 3;
          local_60 = (iVar3 << (bVar5 & 0x1f)) - iVar2;
          local_5c = (piVar7[3] << (bVar5 & 0x1f)) - iVar2;
          local_68 = (piVar7[4] << (bVar5 & 0x1f)) - iVar2;
          local_64 = (piVar7[5] << (bVar5 & 0x1f)) - iVar2;
          if (piVar12 < piVar8) goto LAB_1400cf268;
          local_58 = (*piVar8 << (bVar5 & 0x1f)) - iVar2;
          local_54 = (piVar7[7] << (bVar5 & 0x1f)) - iVar2;
          uVar4 = (*(code *)param_2[3])(&local_60,&local_68,&local_58);
        }
        iVar3 = (int)uVar4;
        piVar7 = piVar8;
        pbVar9 = pbVar10;
      } while( true );
    }
  }
  return 0x14;
LAB_1400cf268:
  uVar4 = (*(code *)param_2[3])(&local_60,&local_68,&local_98,param_3);
LAB_1400cf205:
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  local_res20 = local_res20 + 1;
  local_40 = local_40 + 2;
  uVar6 = local_78 + 1;
  if (*param_1 <= local_res20) {
    return 0;
  }
  goto LAB_1400cef90;
}



/* 1400cf2a0  FUN_1400cf2a0  size=1059 */

/* [analysis] engine; 1059 bytes, 257 instrs, 21 branches; callers: 1, callees: 4 */

undefined4 FUN_1400cf2a0(short *param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  ulonglong uVar16;
  int local_res20;
  undefined8 local_a8;
  int local_94;
  int local_90;
  int local_8c;
  undefined8 local_88;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  ulonglong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  if (param_1 == (short *)0x0) {
    return 0x14;
  }
  param_2 = param_2 / 2;
  param_3 = param_3 / 2;
  if ((param_2 != 0) || (param_3 != 0)) {
    iVar4 = FUN_1400cf780(param_1);
    if (iVar4 == 2) {
      if (*param_1 != 0) {
        return 6;
      }
    }
    else {
      lVar9 = *(longlong *)(param_1 + 4);
      local_60 = (longlong)iVar4;
      local_78 = 0;
      local_74 = 0;
      if (0 < *param_1) {
        local_48 = 0;
        local_50 = lVar9;
        do {
          local_8c = 0;
          local_res20 = 0;
          local_68 = 0;
          iVar4 = -1;
          local_7c = (int)*(short *)(local_48 + *(longlong *)(param_1 + 0xc));
          local_a8 = 0;
          if (local_78 != local_7c) {
            uVar12 = 0;
            uVar13 = 0;
            lVar15 = (longlong)local_78;
            iVar14 = local_78;
            local_90 = local_78;
            local_58 = lVar15;
            iVar11 = local_7c;
            iVar5 = 0;
            do {
              if (iVar11 == iVar4) break;
              if (local_90 == iVar4) {
                local_94 = local_8c;
                local_88 = uVar13;
LAB_1400cf446:
                uVar10 = local_88;
                if (local_res20 == 0) {
                  iVar11 = local_90;
                }
                else {
                  local_70 = iVar4;
                  if (iVar4 < 0) {
                    local_8c = local_res20;
                    uVar13 = uVar12;
                    local_70 = iVar11;
                  }
                  uVar12 = local_88 >> 0x20;
                  local_68 = uVar13;
                  iVar4 = FUN_1400cea40(iVar5,local_88 >> 0x20);
                  iVar5 = FUN_1400cea40(local_a8 & 0xffffffff,local_88 & 0xffffffff);
                  if (iVar4 + iVar5 < -0xefff) {
                    iVar5 = 0;
                    iVar4 = 0;
                  }
                  else {
                    iVar14 = iVar4 + iVar5 + 0x10000;
                    uVar16 = local_88 & 0xffffffff;
                    local_80 = (int)(uVar10 >> 0x20) + local_a8._4_4_;
                    local_a8._0_4_ = (int)local_88 + (int)local_a8;
                    if (local_60 == 0) {
                      local_80 = -local_80;
                    }
                    else {
                      local_a8._0_4_ = -(int)local_a8;
                    }
                    iVar4 = FUN_1400cea40(uVar12);
                    iVar6 = FUN_1400cea40(uVar16,local_a8._4_4_);
                    iVar5 = iVar4 - iVar6;
                    if (local_60 != 0) {
                      iVar5 = iVar6 - iVar4;
                    }
                    iVar6 = local_94;
                    if (local_res20 < local_94) {
                      iVar6 = local_res20;
                    }
                    iVar7 = FUN_1400cea40(param_2,iVar5);
                    iVar8 = FUN_1400cea40(iVar6,iVar14);
                    iVar4 = param_2;
                    iVar3 = iVar14;
                    if (iVar8 < iVar7) {
                      iVar4 = iVar6;
                      iVar3 = iVar5;
                    }
                    iVar4 = FUN_1400ce830(local_80,iVar4,iVar3);
                    iVar7 = FUN_1400cea40(param_3,iVar5);
                    iVar3 = param_3;
                    if (iVar8 < iVar7) {
                      iVar3 = iVar6;
                      iVar14 = iVar5;
                    }
                    iVar5 = FUN_1400ce830((int)local_a8,iVar3,iVar14);
                    iVar14 = local_78;
                  }
                  lVar9 = (longlong)iVar11;
                  if (lVar9 != lVar15) {
                    do {
                      piVar1 = (int *)(local_50 + lVar9 * 8);
                      *piVar1 = *piVar1 + iVar4 + param_2;
                      piVar1 = (int *)(local_50 + 4 + lVar9 * 8);
                      *piVar1 = *piVar1 + iVar5 + param_3;
                      bVar2 = local_7c <= lVar9;
                      iVar11 = iVar11 + 1;
                      lVar9 = lVar9 + 1;
                      if (bVar2) {
                        iVar11 = iVar14;
                        lVar9 = local_58;
                      }
                    } while (lVar9 != lVar15);
                    uVar10 = local_88;
                  }
                  local_88 = uVar10;
                  iVar4 = local_70;
                }
                local_res20 = local_94;
                uVar12 = local_88;
                local_a8 = local_88;
              }
              else {
                piVar1 = (int *)(lVar9 + (longlong)iVar11 * 8);
                local_88 = CONCAT44(*(int *)(lVar9 + 4 + lVar15 * 8) - piVar1[1],
                                    *(int *)(lVar9 + lVar15 * 8) - *piVar1);
                local_94 = FUN_1400d1b40(&local_88);
                if (local_94 != 0) {
                  iVar5 = local_a8._4_4_;
                  goto LAB_1400cf446;
                }
              }
              bVar2 = local_7c <= local_90;
              local_90 = local_90 + 1;
              lVar15 = lVar15 + 1;
              if (bVar2) {
                local_90 = iVar14;
                lVar15 = local_58;
              }
              lVar9 = local_50;
              iVar5 = local_a8._4_4_;
            } while (local_90 != iVar11);
          }
          local_78 = local_7c + 1;
          local_48 = local_48 + 2;
          local_74 = local_74 + 1;
        } while (local_74 < *param_1);
      }
    }
  }
  return 0;
}



/* 1400cf6d0  FUN_1400cf6d0  size=174 */

/* [analysis] engine; 174 bytes, 57 instrs, 5 branches; callers: 7, callees: 0 */

void FUN_1400cf6d0(longlong param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*(short *)(param_1 + 2) == 0) {
      *param_2 = 0;
      param_2[2] = 0;
      param_2[1] = 0;
      param_2[3] = 0;
      return;
    }
    piVar2 = *(int **)(param_1 + 8);
    iVar3 = *piVar2;
    iVar4 = *piVar2;
    iVar5 = piVar2[1];
    iVar1 = piVar2[1];
    piVar8 = piVar2;
    while (iVar6 = iVar1, piVar7 = piVar8 + 2,
          piVar7 < piVar2 + (longlong)*(short *)(param_1 + 2) * 2) {
      iVar11 = *piVar7;
      iVar9 = iVar11;
      if (iVar3 <= iVar11) {
        iVar9 = iVar3;
      }
      if (iVar11 <= iVar4) {
        iVar11 = iVar4;
      }
      iVar1 = piVar8[3];
      iVar10 = iVar1;
      if (iVar5 <= iVar1) {
        iVar10 = iVar5;
      }
      iVar3 = iVar9;
      iVar4 = iVar11;
      iVar5 = iVar10;
      piVar8 = piVar7;
      if (iVar1 <= iVar6) {
        iVar1 = iVar6;
      }
    }
    *param_2 = iVar3;
    param_2[2] = iVar4;
    param_2[1] = iVar5;
    param_2[3] = iVar6;
  }
  return;
}



/* 1400cf780  FUN_1400cf780  size=387 */

/* [analysis] engine; 387 bytes, 122 instrs, 14 branches; callers: 2, callees: 0 */

ulonglong FUN_1400cf780(short *param_1)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  int iVar20;
  short *psVar21;
  
  iVar11 = 0;
  if ((param_1 == (short *)0x0) || (param_1[1] < 1)) {
LAB_1400cf8ea:
    uVar18 = 0;
  }
  else {
    puVar2 = *(uint **)(param_1 + 4);
    uVar8 = *puVar2;
    puVar9 = puVar2 + 2;
    uVar12 = puVar2[1];
    uVar16 = uVar8;
    uVar15 = uVar12;
    if (puVar9 < puVar2 + (longlong)param_1[1] * 2) {
      do {
        uVar5 = *puVar9;
        uVar4 = uVar5;
        if ((int)uVar16 <= (int)uVar5) {
          uVar4 = uVar16;
        }
        if ((int)uVar5 <= (int)uVar8) {
          uVar5 = uVar8;
        }
        uVar8 = uVar5;
        uVar16 = puVar9[1];
        uVar5 = uVar16;
        if ((int)uVar15 <= (int)uVar16) {
          uVar5 = uVar15;
        }
        if ((int)uVar16 <= (int)uVar12) {
          uVar16 = uVar12;
        }
        uVar12 = uVar16;
        puVar9 = puVar9 + 2;
        uVar16 = uVar4;
        uVar15 = uVar5;
      } while (puVar9 < puVar2 + (longlong)param_1[1] * 2);
      if ((uVar4 != uVar8) && (uVar5 != uVar12)) {
        uVar8 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f) |
                (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
        iVar6 = 0x1f;
        if (uVar8 != 0) {
          for (; uVar8 >> iVar6 == 0; iVar6 = iVar6 + -1) {
          }
        }
        iVar10 = 0;
        if (0 < iVar6 + -0xe) {
          iVar10 = iVar6 + -0xe;
        }
        iVar6 = 0x1f;
        if (uVar12 - uVar5 != 0) {
          for (; uVar12 - uVar5 >> iVar6 == 0; iVar6 = iVar6 + -1) {
          }
        }
        iVar20 = 0;
        if (0 < iVar6 + -0xe) {
          iVar20 = iVar6 + -0xe;
        }
        iVar6 = 0;
        if (0 < (longlong)*param_1) {
          psVar21 = *(short **)(param_1 + 0xc);
          uVar18 = (longlong)*param_1;
          do {
            uVar17 = uVar18;
            sVar1 = *psVar21;
            lVar19 = (longlong)sVar1;
            lVar7 = (longlong)iVar6;
            iVar6 = (int)puVar2[lVar19 * 2] >> ((byte)iVar10 & 0x1f);
            iVar3 = (int)puVar2[lVar19 * 2 + 1] >> ((byte)iVar20 & 0x1f);
            for (; lVar7 <= lVar19; lVar7 = lVar7 + 1) {
              iVar14 = (int)puVar2[lVar7 * 2] >> ((byte)iVar10 & 0x1f);
              iVar13 = (int)puVar2[lVar7 * 2 + 1] >> ((byte)iVar20 & 0x1f);
              iVar11 = iVar11 + (iVar13 - iVar3) * (iVar14 + iVar6);
              iVar6 = iVar14;
              iVar3 = iVar13;
            }
            psVar21 = psVar21 + 1;
            iVar6 = sVar1 + 1;
            uVar18 = uVar17 - 1;
          } while (uVar18 != 0);
          if (0 < iVar11) {
            return uVar17 & 0xffffffff;
          }
          if (iVar11 < 0) goto LAB_1400cf8ea;
        }
      }
    }
    uVar18 = 2;
  }
  return uVar18;
}



/* 1400cf910  FUN_1400cf910  size=174 */

/* [analysis] engine; 174 bytes, 48 instrs, 5 branches; callers: 7, callees: 1 */

void FUN_1400cf910(longlong param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    piVar6 = *(int **)(param_1 + 8);
    piVar1 = piVar6 + (longlong)*(short *)(param_1 + 2) * 2;
    for (; piVar6 < piVar1; piVar6 = piVar6 + 2) {
      if (piVar6 != (int *)0x0) {
        iVar2 = FUN_1400cea40(*piVar6,param_2[2]);
        iVar3 = FUN_1400cea40(piVar6[1],param_2[3]);
        iVar4 = FUN_1400cea40(piVar6[1],param_2[1]);
        iVar5 = FUN_1400cea40(*piVar6,*param_2);
        piVar6[1] = iVar2 + iVar3;
        *piVar6 = iVar4 + iVar5;
      }
    }
  }
  return;
}



/* 1400cf9c0  FUN_1400cf9c0  size=61 */

/* [analysis] engine; 61 bytes, 18 instrs, 3 branches; callers: 18, callees: 0 */

void FUN_1400cf9c0(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    uVar2 = 0;
    if (0 < *(short *)(param_1 + 2)) {
      do {
        *piVar1 = *piVar1 + param_2;
        uVar2 = uVar2 + 1;
        piVar1[1] = piVar1[1] + param_3;
        piVar1 = piVar1 + 2;
      } while ((int)(uint)uVar2 < (int)*(short *)(param_1 + 2));
    }
  }
  return;
}



/* 1400cfa00  FUN_1400cfa00  size=1112 */

/* [analysis] engine; 1112 bytes, 317 instrs, 60 branches; callers: 2, callees: 6 */

int FUN_1400cfa00(longlong *param_1,longlong *param_2,uint param_3,int param_4,int param_5,
                 char param_6,longlong *param_7,int *param_8)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined2 *puVar16;
  undefined1 local_res8 [8];
  int local_res10 [2];
  undefined1 local_48 [8];
  longlong local_40;
  
  local_40 = *param_1;
  uVar15 = (ulonglong)param_3;
  if ((code *)param_2[4] == (code *)0x0) {
    if (*(uint *)(param_2 + 1) < param_3) {
      return 0x55;
    }
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,uVar15,0);
    if (iVar2 != 0) {
      return 0x55;
    }
  }
  *(uint *)((longlong)param_2 + 0xc) = param_3;
  sVar9 = 0;
  if (*(uint *)(param_2 + 1) <= param_3 + 1) {
    return 0x55;
  }
  if ((code *)param_2[4] == (code *)0x0) {
    puVar6 = (undefined1 *)(uVar15 + *param_2);
    if (puVar6 == (undefined1 *)0x0) goto LAB_1400cfaa0;
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,uVar15,local_res8);
    if (iVar2 != 2) {
      return 0x55;
    }
    param_3 = *(uint *)((longlong)param_2 + 0xc);
    puVar6 = local_res8;
  }
  sVar9 = CONCAT11(*puVar6,puVar6[1]);
LAB_1400cfaa0:
  iVar2 = sVar9 + 1;
  *(uint *)((longlong)param_2 + 0xc) = param_3 + 2;
  if (iVar2 < 0xff0) {
    iVar11 = 0;
    if (0 < iVar2) {
      do {
        uVar5 = *(uint *)((longlong)param_2 + 0xc);
        iVar3 = 0;
        uVar12 = *(uint *)(param_2 + 1);
        if (uVar12 <= uVar5 + 3) {
          return 0x55;
        }
        if ((code *)param_2[4] == (code *)0x0) {
          puVar6 = (undefined1 *)((ulonglong)uVar5 + *param_2);
          if (puVar6 != (undefined1 *)0x0) goto LAB_1400cfb43;
        }
        else {
          iVar3 = (*(code *)param_2[4])(param_2,uVar5,local_48);
          if (iVar3 != 4) {
            return 0x55;
          }
          uVar5 = *(uint *)((longlong)param_2 + 0xc);
          puVar6 = local_48;
          uVar12 = *(uint *)(param_2 + 1);
LAB_1400cfb43:
          iVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        }
        uVar10 = uVar5 + 4;
        local_res10[0] = 0;
        *(uint *)((longlong)param_2 + 0xc) = uVar10;
        sVar9 = 0;
        if (uVar12 <= uVar5 + 5) {
          return 0x55;
        }
        if ((code *)param_2[4] == (code *)0x0) {
          puVar6 = (undefined1 *)((ulonglong)uVar10 + *param_2);
          if (puVar6 != (undefined1 *)0x0) goto LAB_1400cfbb1;
        }
        else {
          iVar4 = (*(code *)param_2[4])(param_2,uVar10,local_res8);
          if (iVar4 != 2) {
            return 0x55;
          }
          uVar10 = *(uint *)((longlong)param_2 + 0xc);
          puVar6 = local_res8;
LAB_1400cfbb1:
          sVar9 = CONCAT11(*puVar6,puVar6[1]);
        }
        *(uint *)((longlong)param_2 + 0xc) = uVar10 + 2;
        FUN_1400d1880(param_2,local_res10);
        if (local_res10[0] != 0) {
          return local_res10[0];
        }
        if (iVar3 == param_5) {
          *param_8 = (int)sVar9 + 1;
          if (0xaa6 < (uint)(int)sVar9) goto LAB_1400cfe51;
          iVar2 = FUN_1400d19f0(param_2);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = *param_8;
          puVar7 = (undefined2 *)0x0;
          if (iVar2 < 0) {
            iVar11 = 6;
LAB_1400cfc8a:
            local_res10[0] = iVar11;
            if (iVar11 != 0) {
              return iVar11;
            }
          }
          else {
            iVar11 = 0;
            if (iVar2 != 0) {
              if (0xfffffff < iVar2) {
                return 10;
              }
              puVar7 = (undefined2 *)(**(code **)(local_40 + 8))(local_40);
              if (puVar7 == (undefined2 *)0x0) {
                iVar11 = 0x40;
              }
              else if (0 < iVar2) {
                FUN_1405f43a0(puVar7,0,(longlong)(iVar2 * 8));
              }
              goto LAB_1400cfc8a;
            }
            local_res10[0] = iVar11;
          }
          iVar2 = *param_8;
          iVar11 = 0;
          if (iVar2 < 1) goto LAB_1400cfd39;
          puVar16 = puVar7;
          goto LAB_1400cfcb0;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar2);
    }
    iVar2 = 1;
  }
  else {
LAB_1400cfe51:
    iVar2 = 8;
  }
  return iVar2;
  while( true ) {
    iVar11 = iVar11 + 1;
    *(uint *)(puVar16 + 2) = uVar5 & 0xffffff;
    puVar16 = puVar16 + 4;
    iVar2 = *param_8;
    if (iVar2 <= iVar11) break;
LAB_1400cfcb0:
    uVar1 = FUN_1400d1880(param_2,local_res10);
    *puVar16 = uVar1;
    iVar3 = local_res10[0];
    if ((((local_res10[0] != 0) ||
         (local_res10[0] = FUN_1400d1a40(param_2,2), iVar3 = local_res10[0], local_res10[0] != 0))
        || (uVar5 = FUN_1400d16b0(param_2,local_res10), iVar3 = local_res10[0], local_res10[0] != 0)
        ) || (local_res10[0] = FUN_1400d1a40(param_2), iVar3 = local_res10[0], local_res10[0] != 0))
    goto LAB_1400cfe05;
    if ((int)uVar5 < 0) {
      iVar3 = 8;
      goto LAB_1400cfe05;
    }
  }
LAB_1400cfd39:
  if (param_6 != '\0') {
    FUN_140148820(puVar7,(longlong)iVar2,8,&LAB_1400d46b0);
    iVar2 = *param_8;
    if (0 < iVar2) {
    }
  }
  piVar8 = (int *)0x0;
  iVar3 = 0;
  if (iVar2 < 0) {
    iVar3 = 6;
LAB_1400cfdc0:
    if (iVar3 != 0) goto LAB_1400cfe05;
  }
  else if (iVar2 != 0) {
    if (0x1fffffff < iVar2) {
      iVar3 = 10;
      goto LAB_1400cfe05;
    }
    piVar8 = (int *)(**(code **)(local_40 + 8))(local_40);
    if (piVar8 == (int *)0x0) {
      iVar3 = 0x40;
    }
    else if (0 < iVar2) {
      FUN_1405f43a0(piVar8,0,(longlong)(iVar2 * 4));
    }
    goto LAB_1400cfdc0;
  }
  iVar2 = 0;
  if (0 < *param_8) {
    piVar14 = (int *)(puVar7 + 2);
    piVar13 = piVar8;
    do {
      iVar11 = *piVar14;
      piVar14 = piVar14 + 2;
      iVar2 = iVar2 + 1;
      *piVar13 = iVar11 + param_4;
      piVar13 = piVar13 + 1;
    } while (iVar2 < *param_8);
  }
  iVar3 = 0;
  *param_7 = (longlong)piVar8;
LAB_1400cfe05:
  if (puVar7 != (undefined2 *)0x0) {
    (**(code **)(local_40 + 0x10))(local_40,puVar7);
  }
  return iVar3;
}



/* 1400cfe60  FUN_1400cfe60  size=1069 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1069 bytes, 326 instrs, 31 branches; callers: 1, callees: 6 */

ulonglong FUN_1400cfe60(undefined8 param_1,longlong *param_2,uint param_3,int *param_4,int *param_5)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_98 [32];
  longlong *local_78;
  int local_70;
  int *local_68;
  byte local_60;
  char local_5f;
  char local_5e;
  char local_5d;
  byte local_5c;
  byte bStack_5b;
  byte bStack_5a;
  byte bStack_59;
  byte bStack_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_55;
  byte local_54;
  char local_53;
  char local_52;
  char local_51;
  byte local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  char local_43;
  char local_42;
  char local_41;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_98;
  uVar6 = (ulonglong)param_3;
  local_78 = param_2;
  local_68 = param_4;
  if ((code *)param_2[4] == (code *)0x0) {
    if (*(uint *)(param_2 + 1) < param_3) {
      return 0x55;
    }
  }
  else {
    iVar3 = (*(code *)param_2[4])(param_2,uVar6,0,0);
    if (iVar3 != 0) {
      return 0x55;
    }
  }
  *(uint *)((longlong)param_2 + 0xc) = param_3;
  if (*(uint *)(param_2 + 1) <= param_3) {
    return 0x55;
  }
  if ((code *)param_2[4] == (code *)0x0) {
    uVar4 = *(uint *)(param_2 + 1) - param_3;
    if (0x10 < uVar4) {
      uVar4 = 0x10;
    }
    FUN_1405f3b80(&local_60,uVar6 + *param_2,uVar4);
  }
  else {
    uVar4 = (*(code *)param_2[4])(param_2,uVar6,&local_60,0x10);
  }
  *(uint *)((longlong)param_2 + 0xc) = uVar4 + param_3;
  if (uVar4 < 0x10) {
    return (ulonglong)(-(uint)(uVar4 < 0x10) & 0x55);
  }
  if ((((local_60 < 0x80) && (local_5c < 0x80)) && (bStack_58 < 0x80)) && (local_54 < 0x80)) {
    iVar3 = CONCAT31(CONCAT21(CONCAT11(local_60,local_5f),local_5e),local_5d);
    *param_5 = iVar3;
    uVar4 = (((CONCAT12(bStack_5a,CONCAT11(bStack_5b,local_5c)) & 0xff) << 8 | (uint)bStack_5b) << 8
            | (uint)bStack_5a) << 8 | (uint)bStack_59;
    uVar7 = (((CONCAT12(bStack_56,CONCAT11(bStack_57,bStack_58)) & 0xff) << 8 | (uint)bStack_57) <<
             8 | (uint)bStack_56) << 8 | (uint)bStack_55;
    iVar8 = CONCAT31(CONCAT21(CONCAT11(local_54,local_53),local_52),local_51);
    if (uVar4 != 0) {
      if (iVar3 < (int)uVar4) {
        if ((int)(uVar4 - uVar7) < iVar3) {
          return 2;
        }
      }
      else if (iVar3 - iVar8 < (int)uVar4) {
        return 2;
      }
      if (((iVar3 <= (int)(0x7fffffff - uVar7)) && ((int)uVar4 <= 0x7fffffff - iVar8)) &&
         (((int)param_3 <= (int)((0x7fffffff - iVar3) - uVar7) &&
          ((int)param_3 <= (int)((0x7fffffff - iVar8) - uVar4))))) {
        if ((iVar3 + param_3 + uVar7 <= *(uint *)(param_2 + 1)) &&
           (param_3 + iVar8 + uVar4 <= *(uint *)(param_2 + 1))) {
          local_70 = uVar4 + param_3;
          *param_5 = iVar3 + param_3;
          uVar6 = FUN_1400d19f0(param_2,local_70);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          local_41 = local_51 + '\x01';
          uVar6 = FUN_1400d1280(param_2,&local_50);
          plVar1 = local_78;
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          if ((local_41 == '\0' &&
               (local_42 == '\0' &&
               (local_43 == '\0' &&
               (local_44 == 0 &&
               (local_45 == 0 &&
               (local_46 == 0 &&
               (local_47 == 0 &&
               (local_48 == 0 &&
               (local_49 == 0 &&
               (local_4a == 0 &&
               (local_4b == 0 &&
               (local_4c == 0 &&
               (local_4d == '\0' && (local_4e == '\0' && (local_4f == '\0' && local_50 == 0)))))))))
               )))))) ||
             (local_41 == local_51 &&
              (local_42 == local_52 &&
              (local_43 == local_53 &&
              (local_44 == local_54 &&
              (local_45 == bStack_55 &&
              (local_46 == bStack_56 &&
              (local_47 == bStack_57 &&
              (local_48 == bStack_58 &&
              (local_49 == bStack_59 &&
              (local_4a == bStack_5a &&
              (local_4b == bStack_5b &&
              (local_4c == local_5c &&
              (local_4d == local_5d &&
              (local_4e == local_5e && (local_4f == local_5f && local_50 == local_60))))))))))))))))
          {
            uVar5 = FUN_1400d1a40(local_78,8);
            local_78 = (longlong *)CONCAT44(local_78._4_4_,uVar5);
            sVar2 = FUN_1400d1880(plVar1,&local_78);
            if ((int)local_78 != 0) {
              return (ulonglong)local_78 & 0xffffffff;
            }
            if (-1 < sVar2) {
              iVar3 = local_70 + sVar2;
              uVar6 = FUN_1400d19f0(plVar1,iVar3);
              if ((int)uVar6 == 0) {
                *local_68 = iVar3;
                return 0;
              }
              return uVar6;
            }
          }
        }
      }
    }
  }
  return 2;
}



